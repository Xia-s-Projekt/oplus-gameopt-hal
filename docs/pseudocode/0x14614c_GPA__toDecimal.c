
/* GPA::toDecimal(std::string) */

int GPA::toDecimal(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
    uVar3 = (ulong)(*param_1 >> 1);
  }
  else {
    uVar3 = *(ulong *)(param_1 + 8);
    pbVar1 = *(byte **)(param_1 + 0x10);
  }
  iVar2 = 0;
  do {
    if (uVar3 == 0) {
      return iVar2;
    }
    uVar4 = (uint)*pbVar1;
    if (uVar4 - 0x30 < 10) {
      iVar5 = -0x30;
    }
    else if (uVar4 - 0x41 < 6) {
      iVar5 = -0x37;
    }
    else {
      if (5 < uVar4 - 0x61) {
        return 0;
      }
      iVar5 = -0x57;
    }
    iVar2 = uVar4 + iVar5 + iVar2 * 0x10;
    pbVar1 = pbVar1 + 1;
    uVar3 = uVar3 - 1;
  } while( true );
}


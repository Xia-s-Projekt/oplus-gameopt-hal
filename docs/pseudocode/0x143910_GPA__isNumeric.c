
/* GPA::isNumeric(std::string const&) */

bool GPA::isNumeric(string *param_1)

{
  string sVar1;
  string *psVar2;
  ulong uVar3;
  
  sVar1 = *param_1;
  if (((byte)sVar1 & 1) == 0) {
    if ((byte)sVar1 < 2) {
      return false;
    }
    psVar2 = param_1 + 1;
    uVar3 = (ulong)((byte)sVar1 >> 1);
  }
  else {
    uVar3 = *(ulong *)(param_1 + 8);
    if (uVar3 == 0) {
      return false;
    }
    psVar2 = *(string **)(param_1 + 0x10);
  }
  do {
    uVar3 = uVar3 - 1;
    sVar1 = *psVar2;
    if (uVar3 == 0) break;
    psVar2 = psVar2 + 1;
  } while ((byte)sVar1 - 0x30 < 10);
  return (byte)sVar1 - 0x30 < 10;
}


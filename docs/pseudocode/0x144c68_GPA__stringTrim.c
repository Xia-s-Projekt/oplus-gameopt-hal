
/* GPA::stringTrim(std::string&) */

string * GPA::stringTrim(string *param_1)

{
  string sVar1;
  ulong uVar2;
  ulong uVar3;
  string *psVar4;
  
  sVar1 = *param_1;
  if (((byte)sVar1 & 1) == 0) {
    if ((byte)sVar1 < 2) {
      return param_1;
    }
    psVar4 = param_1 + 1;
    uVar3 = (ulong)((byte)sVar1 >> 1);
  }
  else {
    uVar3 = *(ulong *)(param_1 + 8);
    if (uVar3 == 0) {
      return param_1;
    }
    psVar4 = *(string **)(param_1 + 0x10);
  }
  uVar2 = 0;
  do {
    if (psVar4[uVar2] != (string)0x20) break;
    uVar2 = uVar2 + 1;
  } while (uVar3 != uVar2);
  std::string::erase((ulong)param_1,0);
  psVar4 = *(string **)(param_1 + 0x10);
  uVar3 = *(ulong *)(param_1 + 8);
  if (((byte)*param_1 & 1) == 0) {
    psVar4 = param_1 + 1;
    uVar3 = (ulong)((byte)*param_1 >> 1);
  }
  do {
    uVar2 = uVar3;
    if (uVar2 == 0) {
      uVar2 = 0;
      break;
    }
    uVar3 = uVar2 - 1;
  } while (psVar4[uVar2 - 1] == (string)0x20);
  std::string::erase((ulong)param_1,uVar2);
  return param_1;
}


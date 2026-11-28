
/* GPA::isFileExist(char const*) */

bool GPA::isFileExist(char *param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if (param_1 != (char *)0x0) {
    iVar2 = access(param_1,0);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


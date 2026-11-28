
/* PartialControl::partialCtrlRead(int) */

int __thiscall PartialControl::partialCtrlRead(PartialControl *this,int param_1)

{
  long lVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  char local_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  sVar3 = read(param_1,local_40,7);
  if ((int)sVar3 < 1) {
    if (-1 < DAT_001f0800) {
      piVar4 = (int *)__errno();
      pcVar5 = strerror(*piVar4);
      __android_log_print(5,"gameoptHal","read partial control failed %s",pcVar5);
    }
    iVar2 = -1;
  }
  else {
    iVar2 = atoi(local_40);
    lseek(param_1,0,0);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


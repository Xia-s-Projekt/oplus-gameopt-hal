
/* Boost::calculateWaitTime(float, int, int&) */

long __thiscall Boost::calculateWaitTime(Boost *this,float param_1,int param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  timespec local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  if (this[0x390] == (Boost)0x0) {
    if (param_1 < 0.0) {
      lVar3 = (ulong)(*(uint *)(this + 0x224) & ((int)*(uint *)(this + 0x224) >> 0x1f ^ 0xffffffffU)
                     ) * 1000;
      goto LAB_00186fc8;
    }
    iVar1 = (int)(param_1 * 1000.0) - *param_3;
    if (iVar1 < 0x1f5) {
      iVar1 = 500;
    }
    lVar3 = (long)(iVar1 + -500);
    if (param_2 == 0) {
      local_68.tv_sec = 0;
      local_68.tv_nsec = 0;
      clock_gettime(1,&local_68);
      lVar3 = (lVar3 - (ulong)((local_68.tv_nsec + local_68.tv_sec * 1000000000) -
                              *(long *)(this + 0x428)) / 1000) + -100;
    }
    *param_3 = (int)(param_1 * 1000.0);
    if (this[0x390] == (Boost)0x0) goto LAB_00186fc8;
    lVar3 = 0;
  }
  else {
    lVar3 = -1;
  }
  this[0x390] = (Boost)0x0;
LAB_00186fc8:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


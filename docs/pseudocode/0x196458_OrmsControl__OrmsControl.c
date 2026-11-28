
/* OrmsControl::OrmsControl() */

void __thiscall OrmsControl::OrmsControl(OrmsControl *this)

{
  long lVar1;
  InfoReader *this_00;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *this = (OrmsControl)0x14;
  *(undefined2 *)(this + 9) = 0x6c61;
  *(undefined8 *)(this + 1) = 0x4874706f656d6167;
  *(undefined8 *)(this + 0x10) = 0;
  this[0xb] = (OrmsControl)0x0;
  *(undefined8 *)(this + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x28) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_00 = operator_new(0x130);
    InfoReader::InfoReader(this_00);
    DAT_001f1a90 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuClustersOrigin();
  iVar2 = (int)((ulong)(local_48 - (long)local_50) >> 2);
  *(int *)(this + 0xd8) = iVar2;
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
    iVar2 = *(int *)(this + 0xd8);
  }
  *(int *)(this + 0x50) = iVar2;
  *(undefined4 *)(this + 0x54) = 1;
  if (0 < iVar2) {
    lVar4 = 0;
    lVar5 = 0x58;
    do {
      *(undefined8 *)(this + lVar5) = 0xffffffffffffffff;
      *(undefined8 *)(this + lVar5 + 8) = 0xffffffffffffffff;
      iVar2 = *(int *)(this + 0xd8);
      if (lVar4 < (long)iVar2 + -1) {
        *(undefined8 *)(this + lVar4 * 8 + 0xbc) = 0xffffffffffffffff;
        iVar2 = *(int *)(this + 0xd8);
      }
      lVar4 = lVar4 + 1;
      lVar5 = lVar5 + 0x14;
    } while (lVar4 < iVar2);
  }
  *(undefined8 *)(this + 0xa8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0xb0) = 0xffffffffffffffff;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


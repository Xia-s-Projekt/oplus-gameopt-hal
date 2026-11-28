
/* GameoptIoctl::getCurrentRunningTime() */

undefined4 __thiscall GameoptIoctl::getCurrentRunningTime(GameoptIoctl *this)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  if (this[0x88] == (GameoptIoctl)0x0) {
    std::condition_variable::wait((unique_lock *)(this + 0xdc));
    uVar3 = *(undefined4 *)(this + 0x68);
  }
  else {
    uVar3 = *(undefined4 *)(this + 0x68);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}


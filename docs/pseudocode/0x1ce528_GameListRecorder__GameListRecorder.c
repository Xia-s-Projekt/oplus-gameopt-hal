
/* GameListRecorder::GameListRecorder() */

void __thiscall GameListRecorder::GameListRecorder(GameListRecorder *this)

{
  long lVar1;
  code *pcVar2;
  undefined **local_90;
  GameListRecorder *pGStack_88;
  long *local_70;
  undefined **local_60;
  GameListRecorder *pGStack_58;
  undefined ***local_40;
  long local_28;
  
  local_70 = (long *)&local_90;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(GameListRecorder **)this = this + 8;
  pGStack_88 = this + 0x20;
  *(undefined8 *)pGStack_88 = 10;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(GameListRecorder **)(this + 0x60) = this + 0x60;
  *(GameListRecorder **)(this + 0x68) = this + 0x60;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 0x3f800000;
  local_90 = &PTR___on_zero_shared_001edfd0;
  local_60 = &PTR___on_zero_shared_001edfd0;
  pGStack_58 = pGStack_88;
  local_40 = &local_60;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)&local_60,(__value_func *)(this + 0x30));
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
LAB_001ce5d0:
    (*pcVar2)();
  }
  else if (local_40 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_40)[5];
    goto LAB_001ce5d0;
  }
  if (&local_90 == (undefined ***)local_70) {
    pcVar2 = *(code **)(*local_70 + 0x20);
  }
  else {
    if (local_70 == (long *)0x0) goto LAB_001ce600;
    pcVar2 = *(code **)(*local_70 + 0x28);
  }
  (*pcVar2)();
LAB_001ce600:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


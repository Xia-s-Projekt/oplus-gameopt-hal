
/* GameInfoCenter::GameInfoCenter() */

void __thiscall GameInfoCenter::GameInfoCenter(GameInfoCenter *this)

{
  long lVar1;
  code *pcVar2;
  undefined **local_90;
  GameInfoCenter *pGStack_88;
  long *local_70;
  undefined **local_60;
  GameInfoCenter *pGStack_58;
  undefined ***local_40;
  long local_28;
  
  local_70 = (long *)&local_90;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x48) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined2 *)(this + 0x68) = 0;
  pGStack_88 = this + 0xa0;
  *(undefined8 *)pGStack_88 = 10;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(GameInfoCenter **)(this + 0xe0) = this + 0xe0;
  *(GameInfoCenter **)(this + 0xe8) = this + 0xe0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x118) = 0x3f800000;
  local_90 = &PTR___on_zero_shared_001eae78;
  local_60 = &PTR___on_zero_shared_001eae78;
  pGStack_58 = pGStack_88;
  local_40 = &local_60;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)&local_60,(__value_func *)(this + 0xb0));
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
LAB_00148338:
    (*pcVar2)();
  }
  else if (local_40 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_40)[5];
    goto LAB_00148338;
  }
  if (&local_90 == (undefined ***)local_70) {
    pcVar2 = *(code **)(*local_70 + 0x20);
  }
  else {
    if (local_70 == (long *)0x0) goto LAB_00148368;
    pcVar2 = *(code **)(*local_70 + 0x28);
  }
  (*pcVar2)();
LAB_00148368:
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","GameInfoCenter structed");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


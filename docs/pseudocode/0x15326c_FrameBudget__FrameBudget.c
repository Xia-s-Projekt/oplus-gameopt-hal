
/* FrameBudget::FrameBudget() */

void __thiscall FrameBudget::FrameBudget(FrameBudget *this)

{
  long lVar1;
  GpaCore *pGVar2;
  code *pcVar3;
  undefined **local_70;
  FrameBudget *pFStack_68;
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0xa0000001e;
  *(undefined8 *)(this + 8) = 0x3fb333333f333333;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined8 *)(this + 0x18) = 0;
  this[0x20] = (FrameBudget)0x0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x70));
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
  if (DAT_001f1a00 == (GpaCore *)0x0) {
    pGVar2 = operator_new(0xf0);
    GpaCore::GpaCore(pGVar2);
    DAT_001f1a00 = pGVar2;
  }
  pGVar2 = DAT_001f1a00;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
  local_70 = &PTR___on_zero_shared_001eb3d0;
  pFStack_68 = this;
  local_50 = (long *)&local_70;
  GpaCore::setFrameBudgetCallback(pGVar2,&local_70);
  if (&local_70 == (undefined ***)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0015335c;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_0015335c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


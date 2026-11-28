
/* Boost::setSysrecorderCallBack(std::function<int ()>&&) */

void __thiscall Boost::setSysrecorderCallBack(Boost *this,function *param_1)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  __value_func<void()> a_Stack_60 [32];
  long *local_40;
  long local_28;
  
  local_40 = (long *)a_Stack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if ((long *)param_1 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,a_Stack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  std::__function::__value_func<void()>::swap(a_Stack_60,(__value_func *)(this + 0x300));
  if (a_Stack_60 == (__value_func<void()> *)local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_001877a8;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_001877a8:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


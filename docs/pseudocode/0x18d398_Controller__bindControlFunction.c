
/* Controller::bindControlFunction(std::function<bool (unsigned long, CLUSTERS)>, std::function<bool
   (CLUSTERS)>) */

void __thiscall Controller::bindControlFunction(Controller *this,long *param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  __value_func<void()> a_Stack_70 [32];
  long *local_50;
  long local_38;
  
  local_50 = (long *)a_Stack_70;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,a_Stack_70);
  }
  else {
    local_50 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  std::__function::__value_func<void()>::swap(a_Stack_70,(__value_func *)(this + 0x30));
  if (a_Stack_70 == (__value_func<void()> *)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
LAB_0018d440:
    (*pcVar3)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar3 = *(code **)(*local_50 + 0x28);
    goto LAB_0018d440;
  }
  plVar2 = (long *)param_3[4];
  if (plVar2 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_3 == plVar2) {
    local_50 = (long *)a_Stack_70;
    (**(code **)(*plVar2 + 0x18))(plVar2,a_Stack_70);
  }
  else {
    local_50 = (long *)(**(code **)(*plVar2 + 0x10))();
  }
  std::__function::__value_func<void()>::swap(a_Stack_70,(__value_func *)(this + 0x60));
  if (a_Stack_70 == (__value_func<void()> *)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0018d4c0;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_0018d4c0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


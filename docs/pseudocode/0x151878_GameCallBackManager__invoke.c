
/* GameCallBackManager::invoke(std::string const&, int) */

undefined8 __thiscall
GameCallBackManager::invoke(GameCallBackManager *this,string *param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  string local_58 [16];
  void *local_48;
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  if (param_2 < 8) {
    invoke(this,param_1,param_2);
  }
  else if (*(long *)(this + 0x60) != 0) {
    std::string::string(local_58,param_1);
    plVar2 = *(long **)(this + 0x60);
    local_3c = param_2;
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(*plVar2 + 0x30))(plVar2,local_58,&local_3c);
    if (((byte)local_58[0] & 1) != 0) {
      operator_delete(local_48);
    }
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


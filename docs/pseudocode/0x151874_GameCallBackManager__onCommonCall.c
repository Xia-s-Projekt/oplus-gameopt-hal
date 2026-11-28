
/* GameCallBackManager::onCommonCall(std::string const&, int) */

undefined8 __thiscall
GameCallBackManager::onCommonCall(GameCallBackManager *this,string *param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  string asStack_58 [16];
  void *pvStack_48;
  int iStack_3c;
  long lStack_38;
  
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  if (param_2 < 8) {
    invoke(this,param_1,param_2);
  }
  else if (*(long *)(this + 0x60) != 0) {
    std::string::string(asStack_58,param_1);
    plVar2 = *(long **)(this + 0x60);
    iStack_3c = param_2;
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(*plVar2 + 0x30))(plVar2,asStack_58,&iStack_3c);
    if (((byte)asStack_58[0] & 1) != 0) {
      operator_delete(pvStack_48);
    }
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == lStack_38) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


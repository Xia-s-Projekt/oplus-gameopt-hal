
/* BaseStrategy::update(std::string) */

void __thiscall BaseStrategy::update(BaseStrategy *this,string *param_2)

{
  long lVar1;
  long lVar2;
  string local_68 [16];
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(this + 8);
  if (lVar2 != 0) {
    std::string::string(local_50,param_2);
    update((BaseStrategy *)lVar2,local_50);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  std::string::string(local_68,param_2);
  (**(code **)(*(long *)this + 0x10))(this,local_68);
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


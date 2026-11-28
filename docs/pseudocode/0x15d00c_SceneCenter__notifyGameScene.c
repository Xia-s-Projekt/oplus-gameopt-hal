
/* SceneCenter::notifyGameScene(std::string) */

void __thiscall SceneCenter::notifyGameScene(SceneCenter *this,string *param_2)

{
  long lVar1;
  __tree_node_base *p_Var2;
  BaseStrategy *pBVar3;
  string local_78 [16];
  void *local_68;
  __tree_node_base *local_60;
  __tree_node_base *local_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_58 = (__tree_node_base *)0x0;
  local_50 = 0;
  local_60 = (__tree_node_base *)&local_58;
  p_Var2 = operator_new(0x28);
  *(undefined4 *)(p_Var2 + 0x1c) = 1;
  p_Var2[0x20] = (__tree_node_base)0x0;
  *(undefined8 *)p_Var2 = 0;
  *(undefined8 *)(p_Var2 + 8) = 0;
  *(__tree_node_base ***)(p_Var2 + 0x10) = &local_58;
  local_60 = p_Var2;
  local_58 = p_Var2;
  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(p_Var2,p_Var2);
  local_50 = local_50 + 1;
  p_Var2[0x20] = (__tree_node_base)0x1;
  pBVar3 = *(BaseStrategy **)(this + 0x1b8);
  std::string::string(local_78,param_2);
  BaseStrategy::update(pBVar3,local_78);
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  updateModel(this,(map *)&local_60);
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_60,(__tree_node *)local_58);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


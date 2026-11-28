
/* WARNING: Removing unreachable block (ram,0x00162dec) */
/* WARNING: Removing unreachable block (ram,0x00162e28) */
/* WARNING: Removing unreachable block (ram,0x00162ca0) */
/* WARNING: Removing unreachable block (ram,0x00162ce4) */
/* WARNING: Removing unreachable block (ram,0x00162d60) */
/* WARNING: Removing unreachable block (ram,0x00162cfc) */
/* WARNING: Removing unreachable block (ram,0x00162d88) */
/* WARNING: Removing unreachable block (ram,0x00162d1c) */
/* WARNING: Removing unreachable block (ram,0x00162d24) */
/* WARNING: Removing unreachable block (ram,0x00162d30) */
/* WARNING: Removing unreachable block (ram,0x00162dd0) */
/* WARNING: Removing unreachable block (ram,0x00162ddc) */
/* WARNING: Removing unreachable block (ram,0x00162d38) */
/* WARNING: Removing unreachable block (ram,0x00162d44) */
/* WARNING: Removing unreachable block (ram,0x00162d4c) */
/* WARNING: Removing unreachable block (ram,0x00162d90) */
/* WARNING: Removing unreachable block (ram,0x00162d98) */
/* WARNING: Removing unreachable block (ram,0x00162cb4) */
/* WARNING: Removing unreachable block (ram,0x00162dc8) */
/* WARNING: Removing unreachable block (ram,0x00162cbc) */
/* WARNING: Removing unreachable block (ram,0x00162cd0) */
/* WARNING: Removing unreachable block (ram,0x00162cd8) */
/* WARNING: Removing unreachable block (ram,0x00162de0) */
/* WARNING: Removing unreachable block (ram,0x00162d58) */
/* WARNING: Removing unreachable block (ram,0x00162df8) */
/* WARNING: Removing unreachable block (ram,0x00162e0c) */
/* WARNING: Removing unreachable block (ram,0x00162e14) */
/* WARNING: Removing unreachable block (ram,0x00162e00) */
/* WARNING: Removing unreachable block (ram,0x00162e20) */
/* WARNING: Removing unreachable block (ram,0x00162e2c) */
/* SceneCenter::getParseArray(Json::Value&, std::map<CONFIGNAME, bool, std::less<CONFIGNAME>,
   std::allocator<std::pair<CONFIGNAME const, bool> > >&, Json::Value&) */

void __thiscall
SceneCenter::getParseArray(SceneCenter *this,Value *param_1,map *param_2,Value *param_3)

{
  long lVar1;
  long lVar2;
  map *pmVar3;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  pmVar3 = param_2 + 8;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)param_2,*(__tree_node **)pmVar3);
  *(map **)param_2 = pmVar3;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)pmVar3 = 0;
  Json::Value::clear(param_3);
  Json::Value::getMemberNames();
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


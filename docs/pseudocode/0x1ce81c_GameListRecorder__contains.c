
/* GameListRecorder::contains(std::string const&) */

bool __thiscall GameListRecorder::contains(GameListRecorder *this,string *param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  GameListRecorder *pGVar4;
  string asStack_88 [16];
  void *pvStack_78;
  string asStack_70 [16];
  void *pvStack_60;
  string *psStack_50;
  long lStack_48;
  
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  std::string::string(asStack_70,param_1);
  if (*(long *)(this + 0x70) != 0) {
    lVar3 = std::
            __hash_table<std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>>>
            ::find<std::string>((__hash_table<std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>>>
                                 *)(this + 0x78),asStack_70);
    if (lVar3 != 0) {
      psStack_50 = asStack_70;
      lVar3 = std::
              __hash_table<std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::__list_iterator<std::pair<std::string,bool>,void*>>>>
              ::
              __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                        ((string *)(this + 0x78),(piecewise_construct_t *)asStack_70,
                         (tuple *)&DAT_0011148c,(tuple *)&psStack_50);
      pGVar4 = *(GameListRecorder **)(lVar3 + 0x28);
      goto joined_r0x001ce250;
    }
  }
  pGVar4 = this + 0x60;
joined_r0x001ce250:
  if (((byte)asStack_70[0] & 1) != 0) {
    operator_delete(pvStack_60);
  }
  if (pGVar4 == this + 0x60) {
    lVar3 = std::set<std::string,std::less<std::string>,std::allocator<std::string>>::count
                      ((set<std::string,std::less<std::string>,std::allocator<std::string>> *)this,
                       param_1);
    bVar2 = lVar3 != 0;
    std::string::string(asStack_88,param_1);
    LRUCache<std::string,bool>::push_back
              ((LRUCache<std::string,bool> *)(this + 0x20),asStack_88,bVar2);
    if (((byte)asStack_88[0] & 1) != 0) {
      operator_delete(pvStack_78);
    }
  }
  else {
    bVar2 = pGVar4[0x28] != (GameListRecorder)0x0;
  }
  if (*(long *)(lVar1 + 0x28) == lStack_48) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


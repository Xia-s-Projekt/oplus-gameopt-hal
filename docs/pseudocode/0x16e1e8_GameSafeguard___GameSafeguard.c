
/* GameSafeguard::~GameSafeguard() */

void __thiscall GameSafeguard::~GameSafeguard(GameSafeguard *this)

{
  *(undefined ***)this = &PTR__GameSafeguard_001eb8a0;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 8),*(__tree_node **)(this + 0x10));
  operator_delete(this);
  return;
}


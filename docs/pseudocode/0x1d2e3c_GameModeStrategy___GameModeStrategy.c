
/* GameModeStrategy::~GameModeStrategy() */

void __thiscall GameModeStrategy::~GameModeStrategy(GameModeStrategy *this)

{
  *(undefined ***)this = &PTR__GameModeStrategy_001ee0b8;
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0x18),*(__tree_node **)(this + 0x20));
  BaseStrategy::~BaseStrategy((BaseStrategy *)this);
  operator_delete(this);
  return;
}


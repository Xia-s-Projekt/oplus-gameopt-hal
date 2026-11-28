
/* BaseFeature::~BaseFeature() */

void __thiscall BaseFeature::~BaseFeature(BaseFeature *this)

{
  *(undefined ***)this = &PTR__BaseFeature_001ecda0;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x20),*(__tree_node **)(this + 0x28));
  std::__tree<BaseFeature,std::less<BaseFeature>,std::allocator<BaseFeature>>::destroy
            ((__tree<BaseFeature,std::less<BaseFeature>,std::allocator<BaseFeature>> *)(this + 8),
             *(__tree_node **)(this + 0x10));
  operator_delete(this);
  return;
}


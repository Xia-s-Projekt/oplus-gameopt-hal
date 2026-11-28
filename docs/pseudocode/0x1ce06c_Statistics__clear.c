
/* Statistics::clear() */

void __thiscall Statistics::clear(Statistics *this)

{
  Statistics *pSVar1;
  
  std::recursive_mutex::lock();
  pSVar1 = this + 8;
  std::
  __tree<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>>>
  ::destroy((__tree<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>>>
             *)this,*(__tree_node **)pSVar1);
  *(Statistics **)this = pSVar1;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)pSVar1 = 0;
  pSVar1 = this + 0x20;
  std::
  __tree<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>>>
  ::destroy((__tree<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>>>
             *)(this + 0x18),*(__tree_node **)pSVar1);
  *(Statistics **)(this + 0x18) = pSVar1;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)pSVar1 = 0;
  pSVar1 = this + 0x38;
  std::
  __tree<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>>>
  ::destroy((__tree<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>>>>
             *)(this + 0x30),*(__tree_node **)pSVar1);
  *(Statistics **)(this + 0x30) = pSVar1;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)pSVar1 = 0;
  pSVar1 = this + 0x50;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x48),*(__tree_node **)pSVar1);
  *(Statistics **)(this + 0x48) = pSVar1;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)pSVar1 = 0;
  pSVar1 = this + 0x68;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x60),*(__tree_node **)pSVar1);
  *(Statistics **)(this + 0x60) = pSVar1;
  *(undefined8 *)pSVar1 = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x110) = *(undefined8 *)(this + 0x108);
  pSVar1 = this + 0x98;
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x90)
             ,*(__tree_node **)pSVar1);
  *(Statistics **)(this + 0x90) = pSVar1;
  *(undefined8 *)pSVar1 = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  std::
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
             *)(this + 0x78),*(__tree_node **)(this + 0x80));
  *(Statistics **)(this + 0x78) = this + 0x80;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x100) = 0xffffffff;
  std::recursive_mutex::unlock();
  return;
}


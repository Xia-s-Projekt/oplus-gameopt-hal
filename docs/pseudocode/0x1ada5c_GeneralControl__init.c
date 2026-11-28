
/* GeneralControl::init(CommonModel&) */

void __thiscall GeneralControl::init(GeneralControl *this,CommonModel *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)this = uVar1;
  if (this != (GeneralControl *)param_1) {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x10),*(int **)(param_1 + 0x10),
               *(int **)(param_1 + 0x18));
    std::vector<std::string,std::allocator<std::string>>::assign<std::string*>
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x28),
               *(string **)(param_1 + 0x28),*(string **)(param_1 + 0x30));
    std::
    __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<OPLUS_CGROUP,std::string>,std::__tree_node<std::__value_type<OPLUS_CGROUP,std::string>,void*>*,long>>
              ((__tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
                *)(this + 0x40),*(undefined8 *)(param_1 + 0x40),param_1 + 0x48);
    return;
  }
  return;
}


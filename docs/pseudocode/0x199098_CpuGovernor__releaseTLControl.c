
/* CpuGovernor::releaseTLControl() */

void __thiscall CpuGovernor::releaseTLControl(CpuGovernor *this)

{
  CpuGovernor *pCVar1;
  
  if (*this != (CpuGovernor)0x0) {
    resetTLControl(this);
    pCVar1 = this + 0x28;
    std::
    __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
    ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
               *)(this + 0x20),*(__tree_node **)pCVar1);
    *(CpuGovernor **)(this + 0x20) = pCVar1;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)pCVar1 = 0;
    *this = (CpuGovernor)0x0;
  }
  return;
}


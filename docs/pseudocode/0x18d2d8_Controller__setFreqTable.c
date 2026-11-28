
/* Controller::setFreqTable(std::vector<unsigned long, std::allocator<unsigned long> >&) */

void __thiscall Controller::setFreqTable(Controller *this,vector *param_1)

{
  if ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x10) !=
      (vector<unsigned_long,std::allocator<unsigned_long>> *)param_1) {
    std::vector<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long*>
              ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x10),
               *(ulong **)param_1,*(ulong **)(param_1 + 8));
    return;
  }
  return;
}


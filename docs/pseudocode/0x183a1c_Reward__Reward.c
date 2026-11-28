
/* Reward::Reward() */

void __thiscall Reward::Reward(Reward *this)

{
  long lVar1;
  undefined4 *puVar2;
  vector<unsigned_int,std::allocator<unsigned_int>> *this_00;
  Reward *pRVar3;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *this = (Reward)0x0;
  this_00 = (vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 8);
  *(undefined8 *)this_00 = 0;
  pRVar3 = this + 0x10;
  *(long *)pRVar3 = 0;
  *(undefined8 *)(this + 0x18) = 0;
  local_3c = 0;
  std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
            (this_00,&local_3c);
  local_3c = 3;
  if (*(undefined4 **)pRVar3 < *(undefined4 **)(this + 0x18)) {
    **(undefined4 **)pRVar3 = 3;
    puVar2 = (undefined4 *)(*(long *)pRVar3 + 4);
    *(undefined4 **)pRVar3 = puVar2;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,&local_3c);
    puVar2 = *(undefined4 **)pRVar3;
  }
  local_3c = 5;
  if (puVar2 < *(undefined4 **)(this + 0x18)) {
    *puVar2 = 5;
    puVar2 = (undefined4 *)(*(long *)pRVar3 + 4);
    *(undefined4 **)pRVar3 = puVar2;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,&local_3c);
    puVar2 = *(undefined4 **)pRVar3;
  }
  local_3c = 2;
  if (puVar2 < *(undefined4 **)(this + 0x18)) {
    *puVar2 = 2;
    puVar2 = (undefined4 *)(*(long *)pRVar3 + 4);
    *(undefined4 **)pRVar3 = puVar2;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,&local_3c);
    puVar2 = *(undefined4 **)pRVar3;
  }
  local_3c = 4;
  if (puVar2 < *(undefined4 **)(this + 0x18)) {
    *puVar2 = 4;
    puVar2 = (undefined4 *)(*(long *)pRVar3 + 4);
    *(undefined4 **)pRVar3 = puVar2;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,&local_3c);
    puVar2 = *(undefined4 **)pRVar3;
  }
  local_3c = 6;
  if (puVar2 < *(undefined4 **)(this + 0x18)) {
    *puVar2 = 6;
    puVar2 = (undefined4 *)(*(long *)pRVar3 + 4);
    *(undefined4 **)pRVar3 = puVar2;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,&local_3c);
    puVar2 = *(undefined4 **)pRVar3;
  }
  local_3c = 7;
  if (puVar2 < *(undefined4 **)(this + 0x18)) {
    *puVar2 = 7;
    puVar2 = (undefined4 *)(*(long *)pRVar3 + 4);
    *(undefined4 **)pRVar3 = puVar2;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,&local_3c);
    puVar2 = *(undefined4 **)pRVar3;
  }
  local_3c = 9;
  if (puVar2 < *(undefined4 **)(this + 0x18)) {
    *puVar2 = 9;
    puVar2 = (undefined4 *)(*(long *)pRVar3 + 4);
    *(undefined4 **)pRVar3 = puVar2;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,&local_3c);
    puVar2 = *(undefined4 **)pRVar3;
  }
  local_3c = 10;
  if (puVar2 < *(undefined4 **)(this + 0x18)) {
    *puVar2 = 10;
    *(long *)pRVar3 = *(long *)pRVar3 + 4;
  }
  else {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
              (this_00,&local_3c);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


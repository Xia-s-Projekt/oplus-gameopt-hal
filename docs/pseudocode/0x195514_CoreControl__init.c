
/* CoreControl::init() */

void __thiscall CoreControl::init(CoreControl *this)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  byte *pbVar4;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pbVar1 = *(byte **)(this + 0x58);
  pbVar2 = *(byte **)(this + 0x60);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
  for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 0x18) {
    local_5c = 0;
    if ((*pbVar1 & 1) == 0) {
      pbVar4 = pbVar1 + 1;
    }
    else {
      pbVar4 = *(byte **)(pbVar1 + 0x10);
    }
    local_5c = __open_2(pbVar4,2);
    if (((int)local_5c < 0) && (-1 < DAT_001f0800)) {
      if ((*pbVar1 & 1) == 0) {
        pbVar4 = pbVar1 + 1;
      }
      else {
        pbVar4 = *(byte **)(pbVar1 + 0x10);
      }
      __android_log_print(6,"gameoptHal","open node %s failed",pbVar4);
    }
    if (*(uint **)(this + 0x48) == *(uint **)(this + 0x50)) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x40),&local_5c);
    }
    else {
      **(uint **)(this + 0x48) = local_5c;
      *(long *)(this + 0x48) = *(long *)(this + 0x48) + 4;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


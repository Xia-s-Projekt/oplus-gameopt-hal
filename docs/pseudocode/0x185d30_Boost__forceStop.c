
/* Boost::forceStop() */

void __thiscall Boost::forceStop(Boost *this)

{
  long lVar1;
  Boost *pBVar2;
  string local_60;
  undefined7 uStack_5f;
  undefined1 uStack_58;
  undefined2 local_57;
  undefined5 uStack_55;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_55 = 0;
  local_60 = (string)0x12;
  local_57 = 0x65;
  local_50 = (void *)0x0;
  uStack_5f = 0x656373656d6167;
  uStack_58 = 0x6e;
  pBVar2 = (Boost *)std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                    find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                       *)(this + 0xe0),&local_60);
  if (((byte)local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (this + 0xe8 != pBVar2) {
    uStack_55 = 0;
    local_50 = (void *)0x0;
    local_60 = (string)0x12;
    local_57 = 0x65;
    uStack_5f = 0x656373656d6167;
    uStack_58 = 0x6e;
    std::
    map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
    ::erase((map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
             *)(this + 0xe0),&local_60);
    if (((byte)local_60 & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","boost state switch");
  }
  if (*(long *)(this + 0xf0) == 0) {
    if (this[0xf8] == (Boost)0x0) {
      stopBoost(this);
    }
  }
  else if (this[0xf8] != (Boost)0x0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal","boost enable");
    }
    this[0xf8] = (Boost)0x0;
    *(undefined8 *)(this + 0x398) = 10;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


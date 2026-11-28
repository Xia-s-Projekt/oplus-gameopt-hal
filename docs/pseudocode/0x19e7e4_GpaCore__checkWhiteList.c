
/* GpaCore::checkWhiteList() */

void __thiscall GpaCore::checkWhiteList(GpaCore *this)

{
  long lVar1;
  string *psVar2;
  GpaCore GVar3;
  GameInfoCenter *this_00;
  undefined8 *puVar4;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this_00 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this_00);
    DAT_001f0ad8 = (string *)this_00;
  }
  psVar2 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string(local_50,psVar2);
  puVar4 = (undefined8 *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                              *)&DAT_001f19c0,local_50);
  GVar3 = (GpaCore)(puVar4 == &DAT_001f19c8);
  this[0x1d] = GVar3;
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
    GVar3 = this[0x1d];
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(GVar3 != (GpaCore)0x0);
}



/* GameoptIoctl::useFbg() */

bool GameoptIoctl::useFbg(void)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  InfoReader *this;
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this = operator_new(0x130);
    InfoReader::InfoReader(this);
    DAT_001f1a90 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::readSoCVendor();
  uVar1 = (ulong)(local_50[0] >> 1);
  if ((local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 3) {
    iVar4 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x10c174);
    bVar3 = iVar4 == 0;
  }
  else {
    bVar3 = false;
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


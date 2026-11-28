
/* GpaCore::notifyTopApp(std::string) */

void __thiscall GpaCore::notifyTopApp(GpaCore *this,byte *param_2)

{
  size_t __n;
  size_t sVar1;
  byte bVar2;
  long lVar3;
  string *psVar4;
  bool bVar5;
  int iVar6;
  GameInfoCenter *this_00;
  byte *__s2;
  ulong uVar7;
  byte *__s1;
  string local_60 [8];
  size_t local_58;
  byte *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  std::recursive_mutex::lock();
  if (this[0x19] == (GpaCore)0x0) goto LAB_0019f878;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this_00 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this_00);
    DAT_001f0ad8 = (string *)this_00;
  }
  psVar4 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string(local_60,psVar4);
  bVar2 = *param_2;
  uVar7 = (ulong)(bVar2 >> 1);
  __n = uVar7;
  if ((bVar2 & 1) != 0) {
    __n = *(size_t *)(param_2 + 8);
  }
  sVar1 = (ulong)((byte)local_60[0] >> 1);
  if (((byte)local_60[0] & 1) != 0) {
    sVar1 = local_58;
  }
  if (__n == sVar1) {
    __s1 = *(byte **)(param_2 + 0x10);
    if ((bVar2 & 1) == 0) {
      __s1 = param_2 + 1;
    }
    __s2 = (byte *)((ulong)local_60 | 1);
    if (((byte)local_60[0] & 1) != 0) {
      __s2 = local_50;
    }
    if ((bVar2 & 1) == 0) {
      if (__n != 0) {
        do {
          param_2 = param_2 + 1;
          bVar2 = *__s2;
          if (*param_2 != bVar2) break;
          uVar7 = uVar7 - 1;
          __s2 = __s2 + 1;
        } while (uVar7 != 0);
        bVar5 = *param_2 == bVar2;
LAB_0019f8b4:
        bVar5 = !bVar5;
        goto joined_r0x0019f8c4;
      }
    }
    else if (__n != 0) {
      iVar6 = memcmp(__s1,__s2,__n);
      bVar5 = iVar6 == 0;
      goto LAB_0019f8b4;
    }
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
joined_r0x0019f8c4:
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (bVar5) {
    stopCoreService(this);
  }
LAB_0019f878:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


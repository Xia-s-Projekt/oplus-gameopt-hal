
/* WARNING: Removing unreachable block (ram,0x0014a544) */
/* WARNING: Removing unreachable block (ram,0x0014a550) */
/* WARNING: Removing unreachable block (ram,0x0014a560) */
/* WARNING: Removing unreachable block (ram,0x0014a580) */
/* WARNING: Removing unreachable block (ram,0x0014a588) */
/* WARNING: Removing unreachable block (ram,0x0014a5a8) */
/* WARNING: Removing unreachable block (ram,0x0014a5b0) */
/* WARNING: Removing unreachable block (ram,0x0014a5bc) */
/* WARNING: Removing unreachable block (ram,0x0014a594) */
/* WARNING: Removing unreachable block (ram,0x0014a610) */
/* WARNING: Removing unreachable block (ram,0x0014a61c) */
/* WARNING: Removing unreachable block (ram,0x0014a5d4) */
/* WARNING: Removing unreachable block (ram,0x0014a620) */
/* WARNING: Removing unreachable block (ram,0x0014a604) */
/* WARNING: Removing unreachable block (ram,0x0014a624) */
/* WARNING: Removing unreachable block (ram,0x0014a638) */
/* WARNING: Removing unreachable block (ram,0x0014a648) */
/* WARNING: Removing unreachable block (ram,0x0014a658) */
/* WARNING: Removing unreachable block (ram,0x0014a66c) */
/* WARNING: Removing unreachable block (ram,0x0014a684) */
/* WARNING: Removing unreachable block (ram,0x0014a69c) */
/* WARNING: Removing unreachable block (ram,0x0014a6cc) */
/* WARNING: Removing unreachable block (ram,0x0014a6b0) */
/* WARNING: Removing unreachable block (ram,0x0014a6c8) */
/* WARNING: Removing unreachable block (ram,0x0014a68c) */
/* WARNING: Removing unreachable block (ram,0x0014a698) */
/* WARNING: Removing unreachable block (ram,0x0014a6d0) */
/* WARNING: Removing unreachable block (ram,0x0014a6dc) */
/* WARNING: Removing unreachable block (ram,0x0014a6e8) */
/* WARNING: Removing unreachable block (ram,0x0014a5c4) */
/* WARNING: Removing unreachable block (ram,0x0014a5cc) */
/* WARNING: Removing unreachable block (ram,0x0014a59c) */
/* WARNING: Removing unreachable block (ram,0x0014a6ec) */
/* MultipleThreadPool::setUxTask() */

void __thiscall MultipleThreadPool::setUxTask(MultipleThreadPool *this)

{
  long lVar1;
  bool bVar2;
  GameoptUx *pGVar3;
  InfoReader *this_00;
  MultipleThreadPool *pMVar4;
  long lVar5;
  MultipleThreadPool *pMVar6;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pMVar6 = *(MultipleThreadPool **)(this + 0x58);
  while (pMVar6 != this + 0x60) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b9c);
    if (DAT_001f0bc8 == (GameoptUx *)0x0) {
      pGVar3 = operator_new(0x20);
      GameoptUx::GameoptUx(pGVar3);
      DAT_001f0bc8 = pGVar3;
    }
    pGVar3 = DAT_001f0bc8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b9c);
    std::string::string(local_80,(string *)(DAT_001f0af8 + (long)*(int *)(pMVar6 + 0x1c) * 0x18));
    GameoptUx::setUxTask(pGVar3,local_80,*(undefined4 *)(pMVar6 + 0x20),2);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    pMVar4 = *(MultipleThreadPool **)(pMVar6 + 8);
    if (*(MultipleThreadPool **)(pMVar6 + 8) == (MultipleThreadPool *)0x0) {
      pMVar4 = pMVar6 + 0x10;
      bVar2 = *(MultipleThreadPool **)*(MultipleThreadPool **)pMVar4 != pMVar6;
      pMVar6 = *(MultipleThreadPool **)pMVar4;
      if (bVar2) {
        do {
          lVar5 = *(long *)pMVar4;
          pMVar4 = (MultipleThreadPool *)(lVar5 + 0x10);
          pMVar6 = *(MultipleThreadPool **)pMVar4;
        } while (*(long *)pMVar6 != lVar5);
      }
    }
    else {
      do {
        pMVar6 = pMVar4;
        pMVar4 = *(MultipleThreadPool **)pMVar6;
      } while (*(MultipleThreadPool **)pMVar6 != (MultipleThreadPool *)0x0);
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_00 = operator_new(0x130);
    InfoReader::InfoReader(this_00);
    DAT_001f1a90 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuClustersOrigin();
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


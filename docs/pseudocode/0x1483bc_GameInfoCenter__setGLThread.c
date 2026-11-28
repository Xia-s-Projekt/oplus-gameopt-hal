
/* GameInfoCenter::setGLThread(std::string) */

void __thiscall GameInfoCenter::setGLThread(GameInfoCenter *this,string *param_2)

{
  LRUCache<int,std::pair<int,long>> *this_00;
  int iVar1;
  long lVar2;
  string *psVar3;
  string *psVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  GameInfoCenter *pGVar9;
  long lVar10;
  TargetFpsDecider *pTVar11;
  TaskManager *pTVar12;
  string *psVar13;
  timespec local_88;
  void *local_78;
  string *local_70;
  string *local_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  local_70 = (string *)0x0;
  local_68 = (string *)0x0;
  local_60 = 0;
  local_88.tv_nsec = 0;
  local_78 = (void *)0x0;
  local_88.tv_sec = 0x5f02;
  GPA::splitString(param_2,(vector *)&local_70,(string *)&local_88);
  if ((local_88.tv_sec & 1U) != 0) {
    operator_delete(local_78);
  }
  if ((((ulong)(((long)local_68 - (long)local_70 >> 3) * -0x5555555555555555) < 2) ||
      (uVar8 = GPA::isNumeric(local_70), (uVar8 & 1) == 0)) ||
     (uVar8 = GPA::isNumeric(local_70 + 0x18), (uVar8 & 1) == 0)) {
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal","parse gl thread info failed.");
    }
    goto LAB_0014855c;
  }
  uVar5 = std::stoi(local_70,(ulong *)0x0,10);
  iVar6 = std::stoi(local_70 + 0x18,(ulong *)0x0,10);
  local_88.tv_sec = 0;
  local_88.tv_nsec = 0;
  clock_gettime(1,&local_88);
  this_00 = (LRUCache<int,std::pair<int,long>> *)(this + 0xa0);
  pGVar9 = (GameInfoCenter *)LRUCache<int,std::pair<int,long>>::find(this_00,iVar6);
  if (this + 0xe0 == pGVar9) {
LAB_001485ec:
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0a40);
    if (DAT_001f0a68 == (TaskManager *)0x0) {
      pTVar12 = operator_new(0x218);
      TaskManager::TaskManager(pTVar12);
      DAT_001f0a68 = pTVar12;
    }
    pTVar12 = DAT_001f0a68;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0a40);
    TaskManager::setGLThread(pTVar12);
  }
  else {
    lVar10 = LRUCache<int,std::pair<int,long>>::find(this_00,iVar6);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
    if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
      pTVar11 = operator_new(0xe8);
      TargetFpsDecider::TargetFpsDecider(pTVar11);
      DAT_001f0b90 = pTVar11;
    }
    pTVar11 = DAT_001f0b90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
    iVar7 = TargetFpsDecider::getTargetFps(pTVar11);
    iVar1 = 0x3c;
    if (0 < iVar7) {
      iVar1 = iVar7;
    }
    lVar10 = local_88.tv_sec - *(long *)(lVar10 + 0x20);
    if (iVar1 == 0) {
      if (0 < lVar10) goto LAB_001485ec;
    }
    else {
      iVar7 = 0;
      if (iVar1 != 0) {
        iVar7 = 600 / iVar1;
      }
      if (iVar7 < lVar10) goto LAB_001485ec;
    }
  }
  LRUCache<int,std::pair<int,long>>::push_back(this_00,iVar6,uVar5,local_88.tv_sec);
LAB_0014855c:
  psVar4 = local_70;
  psVar13 = local_68;
  if (local_70 != (string *)0x0) {
    while (psVar3 = psVar13, psVar3 != psVar4) {
      psVar13 = psVar3 + -0x18;
      if (((byte)*psVar13 & 1) != 0) {
        operator_delete(*(void **)(psVar3 + -8));
      }
    }
    local_68 = psVar4;
    operator_delete(local_70);
  }
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


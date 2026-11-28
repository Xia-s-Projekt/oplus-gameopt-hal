
/* FreqGovernor::systemContainerConstruction() */

void __thiscall FreqGovernor::systemContainerConstruction(FreqGovernor *this)

{
  long lVar1;
  GameScene *pGVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  GameScene *pGVar6;
  SystemContainer *pSVar7;
  long *plVar8;
  void *local_a0;
  void *local_98;
  undefined8 local_88;
  long *local_80;
  string local_78 [16];
  void *local_68;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  if ((*(long *)(this + 0x390) == 0) || (uVar4 = GPA::Error::checkError(), (uVar4 & 1) != 0)) {
    puVar5 = operator_new(0x108);
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = &PTR____shared_ptr_emplace_001ebc38;
    std::string::string(local_60,(string *)(this + 0x30));
    SystemContainer::SystemContainer((SystemContainer *)(puVar5 + 3),local_60);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
    plVar8 = *(long **)(this + 0x398);
    *(SystemContainer **)(this + 0x390) = (SystemContainer *)(puVar5 + 3);
    *(undefined8 **)(this + 0x398) = puVar5;
    if (plVar8 != (long *)0x0) {
      LOAcquire();
      lVar3 = plVar8[1];
      plVar8[1] = lVar3 + -1;
      LORelease();
      if (lVar3 == 0) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        std::__shared_weak_count::__release_weak();
      }
    }
    GPA::Error::resetError();
  }
  else {
    pSVar7 = *(SystemContainer **)(this + 0x390);
    std::string::string(local_78,(string *)(this + 0x30));
    SystemContainer::refresh(pSVar7,local_78);
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
  }
  SystemContainer::readAllInfo(*(shared_ptr **)(this + 0x390),SUB81((shared_ptr *)(this + 0x360),0))
  ;
  initRecorder(this);
  SystemContainer::setupControllers
            (*(SystemContainer **)(this + 0x390),(shared_ptr *)(this + 0x360));
  SystemContainer::resetControl(*(SystemContainer **)(this + 0x390));
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1db0);
  if (DAT_001f1dd8 == (GameScene *)0x0) {
    pGVar6 = operator_new(0x230);
    GameScene::GameScene(pGVar6);
    DAT_001f1dd8 = pGVar6;
  }
  pGVar2 = DAT_001f1dd8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1db0);
  local_88 = *(undefined8 *)(this + 0x360);
  local_80 = *(long **)(this + 0x368);
  pGVar6 = (GameScene *)0x0;
  if (local_80 != (long *)0x0) {
    pGVar6 = (GameScene *)local_80[1];
    local_80[1] = (long)(pGVar6 + 1);
  }
  GameScene::initRecorder(pGVar6,pGVar2,&local_88);
  if (local_80 != (long *)0x0) {
    LOAcquire();
    lVar3 = local_80[1];
    local_80[1] = lVar3 + -1;
    LORelease();
    if (lVar3 == 0) {
      (**(code **)(*local_80 + 0x10))(local_80);
      std::__shared_weak_count::__release_weak();
    }
  }
  notifyTunningStateChange(this,(bool)this[0xcc]);
  pSVar7 = *(SystemContainer **)(this + 0x390);
  SysRecorder::getCoreControlConfig();
  SystemContainer::doControlCore(pSVar7,&local_a0);
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  this[0x264] = (FreqGovernor)0x1;
  std::condition_variable::notify_all();
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


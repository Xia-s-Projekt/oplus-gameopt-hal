
/* FreqTunning::runControlThread() */

void __thiscall FreqTunning::runControlThread(FreqTunning *this)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 local_98;
  ulong local_90;
  undefined8 uStack_88;
  char *local_80;
  long local_78;
  undefined8 local_70;
  long local_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","start control thread");
  }
  std::mutex::lock();
  local_68 = *(long *)(this + 0x178) + 0x1b4;
  local_60 = 1;
  std::mutex::lock();
  lVar3 = *(long *)(this + 0x178);
  cVar1 = *(char *)(lVar3 + 0x264);
  while (cVar1 == '\0') {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","wait for controller init");
      lVar3 = *(long *)(this + 0x178);
    }
    local_78 = 1000;
    std::condition_variable::wait_for<long_long,std::ratio<1l,1000l>>
              ((condition_variable *)(lVar3 + 0x204),(unique_lock *)&local_68,(duration *)&local_78)
    ;
    lVar3 = *(long *)(this + 0x178);
    cVar1 = *(char *)(lVar3 + 0x264);
  }
  if (*(long *)(lVar3 + 0x390) == 0) {
    GPA::Error::enableError(5);
    local_80 = operator_new(0x30);
    builtin_strncpy(local_80,"systemcontainer cannot be inited",0x21);
    uStack_88 = 0x20;
    local_90 = 0x31;
    GPA::Error::writeMsg(&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
  }
  else {
    local_78 = lVar3 + 0x18c;
    local_70 = 1;
    std::mutex::lock();
    lVar3 = *(long *)(this + 0x178);
    cVar1 = *(char *)(lVar3 + 0x266);
    while (cVar1 != '\0') {
      local_98 = 100;
      std::condition_variable::wait_for<long_long,std::ratio<1l,1000l>>
                ((condition_variable *)(lVar3 + 0x234),(unique_lock *)&local_78,
                 (duration *)&local_98);
      lVar3 = *(long *)(this + 0x178);
      cVar1 = *(char *)(lVar3 + 0x266);
    }
    if (DAT_001f0800 < 1) goto LAB_001b0f9c;
    __android_log_print(3,"gameoptHal","first control");
    while( true ) {
      lVar3 = *(long *)(this + 0x178);
LAB_001b0f9c:
      if (*(char *)(lVar3 + 0x265) == '\0') break;
      SystemContainer::startControl(*(SystemContainer **)(lVar3 + 0x390));
    }
    SystemContainer::resetControl(*(SystemContainer **)(lVar3 + 0x390));
    std::mutex::lock();
    lVar3 = *(long *)(this + 0x178);
    if (*(char *)(lVar3 + 0x188) != '\0') {
      plVar4 = *(long **)(lVar3 + 0x398);
      *(undefined8 *)(lVar3 + 0x390) = 0;
      *(undefined8 *)(lVar3 + 0x398) = 0;
      if (plVar4 != (long *)0x0) {
        LOAcquire();
        lVar3 = plVar4[1];
        plVar4[1] = lVar3 + -1;
        LORelease();
        if (lVar3 == 0) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          std::__shared_weak_count::__release_weak();
        }
      }
      *(undefined1 *)(*(long *)(this + 0x178) + 0x188) = 0;
    }
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","control thread return");
    }
    std::mutex::unlock();
    if ((char)local_70 != '\0') {
      std::mutex::unlock();
    }
  }
  if ((char)local_60 != '\0') {
    std::mutex::unlock();
  }
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


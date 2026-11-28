
/* Boost::notifyFrameProduce() */

void __thiscall Boost::notifyFrameProduce(Boost *this)

{
  long lVar1;
  MultipleThreadPool *pMVar2;
  Boost *pBVar3;
  code *pcVar4;
  undefined **local_d0 [4];
  undefined ***local_b0;
  long alStack_a0 [4];
  long *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  std::mutex::lock();
  std::condition_variable::wait((unique_lock *)(this + 0x3f8));
  std::recursive_mutex::lock();
  if ((this[0x391] == (Boost)0x0) || (*(float *)(this + 0x394) < 0.0)) goto LAB_0018671c;
  *(long *)(this + 0x3a0) = *(long *)(this + 0x3a0) + 1;
  this[0x390] = (Boost)0x1;
  std::condition_variable::notify_all();
  pMVar2 = DAT_001f0ae8;
  pBVar3 = *(Boost **)(this + 0x1d0);
  if (pBVar3 == (Boost *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (this + 0x1b0 == pBVar3) {
    local_80 = alStack_a0;
    (**(code **)(*(long *)pBVar3 + 0x18))(pBVar3,alStack_a0);
  }
  else {
    local_80 = (long *)(**(code **)(*(long *)pBVar3 + 0x10))();
  }
  MultipleThreadPool::submitWorkWithID(pMVar2,alStack_a0,8);
  if (alStack_a0 == local_80) {
    pcVar4 = *(code **)(*local_80 + 0x20);
LAB_00186698:
    (*pcVar4)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar4 = *(code **)(*local_80 + 0x28);
    goto LAB_00186698;
  }
  if ((*(ulong *)(this + 0x398) < *(ulong *)(this + 0x3a0)) && ((DAT_001f1350 & 1) == 0)) {
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal","boost loop start");
    }
    DAT_001f1350 = 1;
    local_d0[0] = &PTR___on_zero_shared_001ec500;
    local_b0 = local_d0;
    MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,local_d0,5);
    if (local_d0 == local_b0) {
      pcVar4 = (code *)(*local_b0)[4];
    }
    else {
      if (local_b0 == (undefined ***)0x0) goto LAB_0018671c;
      pcVar4 = (code *)(*local_b0)[5];
    }
    (*pcVar4)();
  }
LAB_0018671c:
  std::recursive_mutex::unlock();
  std::mutex::unlock();
  std::mutex::~mutex((mutex *)&local_70);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


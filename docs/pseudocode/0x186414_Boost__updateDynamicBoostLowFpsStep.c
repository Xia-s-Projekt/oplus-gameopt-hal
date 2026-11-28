
/* Boost::updateDynamicBoostLowFpsStep(int) */

void __thiscall Boost::updateDynamicBoostLowFpsStep(Boost *this,int param_1)

{
  vector<float,std::allocator<float>> *this_00;
  float *pfVar1;
  MultipleThreadPool *pMVar2;
  long lVar3;
  long *plVar4;
  float *pfVar5;
  code *pcVar6;
  long lVar7;
  ulong uVar8;
  undefined **appuStack_100 [4];
  undefined ***pppuStack_e0;
  long alStack_d0 [4];
  long *plStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  std::mutex::lock();
  lVar7 = *(long *)(this + 0x288);
  if (lVar7 == *(long *)(this + 0x290)) {
LAB_00186558:
    std::mutex::unlock();
    return;
  }
  pfVar5 = *(float **)(this + 0x270);
  *(float **)(this + 0x278) = pfVar5;
  if (param_1 < 0x60) {
    if (param_1 < 0x42) {
      uVar8 = 6;
      if (param_1 < 0x2e) {
        uVar8 = 9;
      }
    }
    else {
      uVar8 = 3;
    }
  }
  else {
    uVar8 = 0;
  }
  if (uVar8 < (ulong)(*(long *)(this + 0x290) - lVar7 >> 2)) {
    this_00 = (vector<float,std::allocator<float>> *)(this + 0x270);
    pfVar1 = (float *)(lVar7 + uVar8 * 4);
    if (pfVar5 == *(float **)(this + 0x280)) {
      std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>(this_00,pfVar1);
    }
    else {
      *pfVar5 = *pfVar1;
      *(long *)(this + 0x278) = *(long *)(this + 0x278) + 4;
    }
    if (uVar8 + 1 < (ulong)(*(long *)(this + 0x290) - *(long *)(this + 0x288) >> 2)) {
      pfVar5 = (float *)(*(long *)(this + 0x288) + (uVar8 + 1) * 4);
      if (*(float **)(this + 0x278) == *(float **)(this + 0x280)) {
        std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>(this_00,pfVar5);
      }
      else {
        **(float **)(this + 0x278) = *pfVar5;
        *(long *)(this + 0x278) = *(long *)(this + 0x278) + 4;
      }
      if (uVar8 + 2 < (ulong)(*(long *)(this + 0x290) - *(long *)(this + 0x288) >> 2)) {
        pfVar5 = (float *)(*(long *)(this + 0x288) + (uVar8 + 2) * 4);
        if (*(float **)(this + 0x278) == *(float **)(this + 0x280)) {
          std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>(this_00,pfVar5)
          ;
        }
        else {
          **(float **)(this + 0x278) = *pfVar5;
          *(long *)(this + 0x278) = *(long *)(this + 0x278) + 4;
        }
        goto LAB_00186558;
      }
    }
  }
  lVar3 = std::__vector_base_common<true>::__throw_out_of_range();
  pcStack_68 = notifyFrameProduce;
  lVar7 = tpidr_el0;
  lStack_78 = *(long *)(lVar7 + 0x28);
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  puStack_70 = &stack0xffffffffffffffd0;
  std::mutex::lock();
  std::condition_variable::wait((unique_lock *)(lVar3 + 0x3f8));
  std::recursive_mutex::lock();
  if ((*(char *)(lVar3 + 0x391) == '\0') || (*(float *)(lVar3 + 0x394) < 0.0)) goto LAB_0018671c;
  *(long *)(lVar3 + 0x3a0) = *(long *)(lVar3 + 0x3a0) + 1;
  *(undefined1 *)(lVar3 + 0x390) = 1;
  std::condition_variable::notify_all();
  pMVar2 = DAT_001f0ae8;
  plVar4 = *(long **)(lVar3 + 0x1d0);
  if (plVar4 == (long *)0x0) {
    plStack_b0 = (long *)0x0;
  }
  else if ((long *)(lVar3 + 0x1b0) == plVar4) {
    plStack_b0 = alStack_d0;
    (**(code **)(*plVar4 + 0x18))(plVar4,alStack_d0);
  }
  else {
    plStack_b0 = (long *)(**(code **)(*plVar4 + 0x10))();
  }
  MultipleThreadPool::submitWorkWithID(pMVar2,alStack_d0,8);
  if (alStack_d0 == plStack_b0) {
    pcVar6 = *(code **)(*plStack_b0 + 0x20);
LAB_00186698:
    (*pcVar6)();
  }
  else if (plStack_b0 != (long *)0x0) {
    pcVar6 = *(code **)(*plStack_b0 + 0x28);
    goto LAB_00186698;
  }
  if ((*(ulong *)(lVar3 + 0x398) < *(ulong *)(lVar3 + 0x3a0)) && ((DAT_001f1350 & 1) == 0)) {
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal","boost loop start");
    }
    DAT_001f1350 = 1;
    appuStack_100[0] = &PTR___on_zero_shared_001ec500;
    pppuStack_e0 = appuStack_100;
    MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,appuStack_100,5);
    if (appuStack_100 == pppuStack_e0) {
      pcVar6 = (code *)(*pppuStack_e0)[4];
    }
    else {
      if (pppuStack_e0 == (undefined ***)0x0) goto LAB_0018671c;
      pcVar6 = (code *)(*pppuStack_e0)[5];
    }
    (*pcVar6)();
  }
LAB_0018671c:
  std::recursive_mutex::unlock();
  std::mutex::unlock();
  std::mutex::~mutex((mutex *)&uStack_a0);
  if (*(long *)(lVar7 + 0x28) != lStack_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


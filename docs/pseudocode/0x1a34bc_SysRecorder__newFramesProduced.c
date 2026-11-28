
/* SysRecorder::newFramesProduced(unsigned long) */

void __thiscall SysRecorder::newFramesProduced(SysRecorder *this,ulong param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  uVar4 = *(ulong *)(this + 600);
  if (param_1 < uVar4) {
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","time seq error %lu  %lu",uVar4,param_1);
      return;
    }
  }
  else {
    if (uVar4 != 0) {
      std::mutex::lock();
      uVar4 = *(ulong *)(this + 0x2c8);
      uVar8 = param_1 - *(long *)(this + 600);
      *(ulong *)(this + 600) = param_1;
      if (uVar4 == 0) {
        std::deque<GPA::timeWrapper<int>,std::allocator<GPA::timeWrapper<int>>>::
        __add_front_capacity
                  ((deque<GPA::timeWrapper<int>,std::allocator<GPA::timeWrapper<int>>> *)
                   (this + 0x2a8));
        uVar4 = *(ulong *)(this + 0x2c8);
      }
      plVar1 = (long *)(*(long *)(this + 0x2b0) + (uVar4 >> 5 & 0x7fffffffffffff8));
      lVar7 = *plVar1;
      lVar5 = 0;
      if (*(long *)(this + 0x2b8) != *(long *)(this + 0x2b0)) {
        lVar5 = lVar7 + (uVar4 & 0xff) * 0x10;
      }
      if (lVar5 == lVar7) {
        lVar5 = plVar1[-1] + 0x1000;
      }
      *(undefined8 *)(lVar5 + -0x10) = 1;
      *(ulong *)(lVar5 + -8) = uVar8;
      *(long *)(this + 0x2d0) = *(long *)(this + 0x2d0) + 1;
      *(long *)(this + 0x2c8) = *(long *)(this + 0x2c8) + -1;
      uVar4 = *(ulong *)(this + 0x308);
      *(int *)(this + 0x2e0) = *(int *)(this + 0x2e0) + 1;
      *(ulong *)(this + 0x2d8) = *(long *)(this + 0x2d8) + uVar8;
      if (uVar4 == 0) {
        std::deque<GPA::timeWrapper<int>,std::allocator<GPA::timeWrapper<int>>>::
        __add_front_capacity
                  ((deque<GPA::timeWrapper<int>,std::allocator<GPA::timeWrapper<int>>> *)
                   (this + 0x2e8));
        uVar4 = *(ulong *)(this + 0x308);
      }
      plVar1 = (long *)(*(long *)(this + 0x2f0) + (uVar4 >> 5 & 0x7fffffffffffff8));
      lVar7 = *plVar1;
      lVar5 = 0;
      if (*(long *)(this + 0x2f8) != *(long *)(this + 0x2f0)) {
        lVar5 = lVar7 + (uVar4 & 0xff) * 0x10;
      }
      if (lVar5 == lVar7) {
        lVar5 = plVar1[-1] + 0x1000;
      }
      *(undefined8 *)(lVar5 + -0x10) = 1;
      *(ulong *)(lVar5 + -8) = uVar8;
      *(long *)(this + 0x310) = *(long *)(this + 0x310) + 1;
      *(long *)(this + 0x308) = *(long *)(this + 0x308) + -1;
      *(int *)(this + 800) = *(int *)(this + 800) + 1;
      *(ulong *)(this + 0x318) = *(long *)(this + 0x318) + uVar8;
      std::mutex::lock();
      iVar2 = 0x5a;
      if (0 < *(int *)(this + 0x224)) {
        iVar2 = *(int *)(this + 0x224);
      }
      std::mutex::unlock();
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = 1000000000 / iVar2;
      }
      uVar4 = *(ulong *)(this + 0x2d8);
      *(float *)(this + 0x23c) = (float)uVar8 / 1e+06;
      *(float *)(this + 0x240) = (float)uVar8 / 1e+06;
      while ((long)(int)((float)iVar3 * 0.5) + 1000000000U < uVar4) {
        if (*(long *)(this + 0x2d0) != 0) {
          lVar6 = *(long *)(this + 0x2d0) + -1;
          uVar8 = *(long *)(this + 0x2c8) + lVar6;
          lVar7 = *(long *)(this + 0x2b8) - *(long *)(this + 0x2b0);
          uVar4 = uVar4 - *(long *)(*(long *)(*(long *)(this + 0x2b0) +
                                             (uVar8 >> 5 & 0x7fffffffffffff8)) +
                                    (uVar8 & 0xff) * 0x10 + 8);
          lVar5 = 0;
          if (lVar7 != 0) {
            lVar5 = lVar7 * 0x20 + -1;
          }
          *(ulong *)(this + 0x2d8) = uVar4;
          *(long *)(this + 0x2d0) = lVar6;
          if (0x1ff < lVar5 - uVar8) {
            operator_delete(*(void **)(*(long *)(this + 0x2b8) + -8));
            uVar4 = *(ulong *)(this + 0x2d8);
            *(long *)(this + 0x2b8) = *(long *)(this + 0x2b8) + -8;
          }
          *(int *)(this + 0x2e0) = *(int *)(this + 0x2e0) + -1;
        }
      }
      uVar4 = *(ulong *)(this + 0x318);
      while ((long)(int)((float)iVar3 * 0.5) + 100000000U < uVar4) {
        if (*(long *)(this + 0x310) != 0) {
          lVar6 = *(long *)(this + 0x310) + -1;
          uVar8 = *(long *)(this + 0x308) + lVar6;
          lVar7 = *(long *)(this + 0x2f8) - *(long *)(this + 0x2f0);
          uVar4 = uVar4 - *(long *)(*(long *)(*(long *)(this + 0x2f0) +
                                             (uVar8 >> 5 & 0x7fffffffffffff8)) +
                                    (uVar8 & 0xff) * 0x10 + 8);
          lVar5 = 0;
          if (lVar7 != 0) {
            lVar5 = lVar7 * 0x20 + -1;
          }
          *(ulong *)(this + 0x318) = uVar4;
          *(long *)(this + 0x310) = lVar6;
          if (0x1ff < lVar5 - uVar8) {
            operator_delete(*(void **)(*(long *)(this + 0x2f8) + -8));
            uVar4 = *(ulong *)(this + 0x318);
            *(long *)(this + 0x2f8) = *(long *)(this + 0x2f8) + -8;
          }
          *(int *)(this + 800) = *(int *)(this + 800) + -1;
        }
      }
      std::mutex::unlock();
      return;
    }
    *(ulong *)(this + 600) = param_1;
  }
  return;
}


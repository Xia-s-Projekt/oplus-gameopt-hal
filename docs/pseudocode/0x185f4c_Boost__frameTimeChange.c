
/* Boost::frameTimeChange(int) */

void __thiscall Boost::frameTimeChange(Boost *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  Boost BVar3;
  long lVar4;
  float *__src;
  int *piVar5;
  ulong uVar6;
  int *local_f0;
  int *local_e8;
  int *local_e0;
  float local_d4;
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  int *local_b8;
  int *local_b0;
  int *local_a8;
  int *local_a0;
  int *local_98;
  int *local_90;
  int *local_88;
  int *local_80;
  int *local_78;
  float *local_70;
  float *local_68;
  float *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (DAT_001f0800 < 0) {
    BVar3 = this[0x391];
  }
  else {
    __android_log_print(4,"gameoptHal","boost target fps update to %d",param_1);
    BVar3 = this[0x391];
  }
  if (BVar3 == (Boost)0x0) goto LAB_00186308;
  iVar1 = 0x5a;
  if (0 < param_1) {
    iVar1 = param_1;
  }
  if (iVar1 == *(int *)(this + 0x1a4)) goto LAB_00186308;
  *(int *)(this + 0x1a4) = iVar1;
  std::recursive_mutex::lock();
  *(float *)(this + 0x394) = 1000.0 / (float)iVar1;
  if (0.0 <= 1000.0 / (float)iVar1) {
    local_70 = (float *)0x0;
    local_68 = (float *)0x0;
    local_60 = (float *)0x0;
    getStandardStage();
    local_68 = local_70;
    if (iVar1 < 0x5b) {
      if (iVar1 < 0x3d) {
        local_a0 = (int *)0x0;
        local_98 = (int *)0x0;
        local_90 = (int *)0x0;
        pvVar2 = *(void **)(this + 0x80);
        uVar6 = *(long *)(this + 0x88) - (long)pvVar2;
        if (uVar6 != 0) {
          if ((long)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          local_a0 = operator_new(uVar6);
          local_90 = local_a0 + ((long)uVar6 >> 2);
          local_98 = local_a0;
          memcpy(local_a0,pvVar2,uVar6);
          local_98 = (int *)((long)local_98 + uVar6);
        }
        std::mutex::lock();
        if ((vector<int,std::allocator<int>> *)(this + 0x330) !=
            (vector<int,std::allocator<int>> *)&local_a0) {
          std::vector<int,std::allocator<int>>::assign<int*>
                    ((vector<int,std::allocator<int>> *)(this + 0x330),local_a0,local_98);
        }
        std::mutex::unlock();
        if (local_a0 != (int *)0x0) {
          local_98 = local_a0;
          piVar5 = local_a0;
LAB_0018618c:
          operator_delete(piVar5);
        }
      }
      else {
        local_b8 = (int *)0x0;
        local_b0 = (int *)0x0;
        local_a8 = (int *)0x0;
        pvVar2 = *(void **)(this + 0x68);
        uVar6 = *(long *)(this + 0x70) - (long)pvVar2;
        if (uVar6 != 0) {
          if ((long)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          local_b8 = operator_new(uVar6);
          local_a8 = local_b8 + ((long)uVar6 >> 2);
          local_b0 = local_b8;
          memcpy(local_b8,pvVar2,uVar6);
          local_b0 = (int *)((long)local_b0 + uVar6);
        }
        std::mutex::lock();
        if ((vector<int,std::allocator<int>> *)(this + 0x330) !=
            (vector<int,std::allocator<int>> *)&local_b8) {
          std::vector<int,std::allocator<int>>::assign<int*>
                    ((vector<int,std::allocator<int>> *)(this + 0x330),local_b8,local_b0);
        }
        std::mutex::unlock();
        if (local_b8 != (int *)0x0) {
          local_b0 = local_b8;
          piVar5 = local_b8;
          goto LAB_0018618c;
        }
      }
    }
    else {
      local_88 = (int *)0x0;
      local_80 = (int *)0x0;
      local_78 = (int *)0x0;
      pvVar2 = *(void **)(this + 0x98);
      uVar6 = *(long *)(this + 0xa0) - (long)pvVar2;
      if (uVar6 != 0) {
        if ((long)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        local_88 = operator_new(uVar6);
        local_78 = local_88 + ((long)uVar6 >> 2);
        local_80 = local_88;
        memcpy(local_88,pvVar2,uVar6);
        local_80 = (int *)((long)local_80 + uVar6);
      }
      std::mutex::lock();
      if ((vector<int,std::allocator<int>> *)(this + 0x330) !=
          (vector<int,std::allocator<int>> *)&local_88) {
        std::vector<int,std::allocator<int>>::assign<int*>
                  ((vector<int,std::allocator<int>> *)(this + 0x330),local_88,local_80);
      }
      std::mutex::unlock();
      if (local_88 != (int *)0x0) {
        local_80 = local_88;
        piVar5 = local_88;
        goto LAB_0018618c;
      }
    }
    if (this[0x1e0] != (Boost)0x0) {
      updateDynamicBoostLowFpsStep(this,iVar1);
    }
    local_d0 = (void *)0x0;
    local_c8 = (void *)0x0;
    local_c0 = 0;
    getFrameStep();
    if (local_c8 != local_d0) {
      uVar6 = 0;
      do {
        local_d4 = *(float *)((long)local_d0 + uVar6 * 4) * *(float *)(this + 0x394);
        if (local_68 < local_60) {
          *local_68 = local_d4;
          local_68 = local_68 + 1;
        }
        else {
          std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>
                    ((vector<float,std::allocator<float>> *)&local_70,&local_d4);
        }
        if (-1 < DAT_001f0800) {
          __android_log_print((double)local_68[-1],4,"gameoptHal","new standard ftstage is %f");
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulong)((long)local_c8 - (long)local_d0 >> 2));
    }
    __src = local_70;
    uVar6 = (long)local_68 - (long)local_70;
    local_f0 = (int *)0x0;
    local_e8 = (int *)0x0;
    local_e0 = (int *)0x0;
    if (uVar6 != 0) {
      if ((long)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_f0 = operator_new(uVar6);
      local_e0 = local_f0 + ((long)uVar6 >> 2);
      local_e8 = local_f0;
      memcpy(local_f0,__src,uVar6);
      local_e8 = (int *)((long)local_e8 + uVar6);
    }
    std::mutex::lock();
    *(undefined8 *)(this + 0x368) = *(undefined8 *)(this + 0x360);
    if ((vector<int,std::allocator<int>> *)(this + 0x360) !=
        (vector<int,std::allocator<int>> *)&local_f0) {
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)(this + 0x360),local_f0,local_e8);
    }
    std::mutex::unlock();
    if (local_f0 != (int *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    if (local_d0 != (void *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    if (local_70 != (float *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
  }
  std::recursive_mutex::unlock();
LAB_00186308:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


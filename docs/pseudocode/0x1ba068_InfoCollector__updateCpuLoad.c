
/* InfoCollector::updateCpuLoad(std::vector<float, std::allocator<float> >) */

void __thiscall InfoCollector::updateCpuLoad(InfoCollector *this,long *param_2)

{
  float *pfVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  float *pfVar7;
  uint local_64;
  uint *local_60;
  uint *local_58;
  uint *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_60 = (uint *)0x0;
  local_58 = (uint *)0x0;
  local_50 = (uint *)0x0;
  pfVar7 = (float *)*param_2;
  pfVar1 = (float *)param_2[1];
  if (pfVar7 != pfVar1) {
    while( true ) {
      local_64 = (int)*pfVar7 * 100;
      if (local_58 < local_50) {
        *local_58 = local_64;
        local_58 = local_58 + 1;
      }
      else {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_60,&local_64);
      }
      if (pfVar1 + -1 == pfVar7) break;
      pfVar7 = pfVar7 + 1;
    }
  }
  std::
  deque<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>::
  push_back((deque<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
             *)(this + 0x110),(vector *)&local_60);
  uVar4 = *(ulong *)(this + 0x138);
  if ((ulong)(long)*(int *)(this + 0xc0) < uVar4) {
    uVar5 = *(ulong *)(this + 0x130);
    lVar6 = *(long *)(*(long *)(this + 0x118) + (uVar5 / 0xaa) * 8);
    pvVar3 = *(void **)(lVar6 + (uVar5 % 0xaa) * 0x18);
    if (pvVar3 != (void *)0x0) {
      *(void **)(lVar6 + (uVar5 % 0xaa) * 0x18 + 8) = pvVar3;
      operator_delete(pvVar3);
      uVar5 = *(ulong *)(this + 0x130);
      uVar4 = *(ulong *)(this + 0x138);
    }
    *(ulong *)(this + 0x130) = uVar5 + 1;
    *(ulong *)(this + 0x138) = uVar4 - 1;
    if (0x153 < uVar5 + 1) {
      operator_delete((void *)**(undefined8 **)(this + 0x118));
      *(long *)(this + 0x118) = *(long *)(this + 0x118) + 8;
      *(long *)(this + 0x130) = *(long *)(this + 0x130) + -0xaa;
    }
  }
  if (local_60 != (uint *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* InfoCollector::updateInputData(std::vector<int, std::allocator<int> >) */

void __thiscall InfoCollector::updateInputData(InfoCollector *this,vector *param_2)

{
  void *__src;
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  vector<int,std::allocator<int>> *this_00;
  void *pvVar6;
  long *plVar7;
  size_t __n;
  void *local_d0;
  void *local_c8;
  void *local_c0;
  void *local_b8;
  void *local_b0;
  void *local_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::
  deque<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>::
  push_back((deque<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
             *)(this + 0x60),param_2);
  this_00 = (vector<int,std::allocator<int>> *)(this + 0x90);
  pvVar6 = *(void **)this_00;
  pvVar2 = *(void **)(this + 0x98);
  if (pvVar6 == pvVar2) {
    if (this_00 != (vector<int,std::allocator<int>> *)param_2) {
      std::vector<int,std::allocator<int>>::assign<int*>
                (this_00,*(int **)param_2,*(int **)(param_2 + 8));
    }
    lVar5 = *(long *)(this + 0xa8);
    uVar3 = *(long *)(param_2 + 8) - *(long *)param_2 >> 2;
    uVar4 = *(long *)(this + 0xb0) - lVar5 >> 2;
    if (uVar3 < uVar4 || uVar3 - uVar4 == 0) {
      if (uVar3 < uVar4) {
        *(ulong *)(this + 0xb0) = lVar5 + uVar3 * 4;
      }
    }
    else {
      std::vector<float,std::allocator<float>>::__append
                ((vector<float,std::allocator<float>> *)(this + 0xa8),uVar3 - uVar4);
    }
  }
  else {
    local_80 = (void *)0x0;
    local_78 = (void *)0x0;
    local_88 = (void *)0x0;
    __src = *(void **)param_2;
    uVar3 = *(long *)(param_2 + 8) - (long)__src;
    if (uVar3 != 0) {
      if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvVar6 = operator_new(uVar3);
      local_78 = (void *)((long)pvVar6 + ((long)uVar3 >> 2) * 4);
      local_88 = pvVar6;
      memcpy(pvVar6,__src,uVar3);
      local_80 = (void *)((long)pvVar6 + uVar3);
      pvVar6 = *(void **)(this + 0x90);
      pvVar2 = *(void **)(this + 0x98);
    }
    uVar3 = (long)pvVar2 - (long)pvVar6;
    local_a0 = (void *)0x0;
    local_98 = (void *)0x0;
    local_90 = (void *)0x0;
    if (uVar3 != 0) {
      if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvVar2 = operator_new(uVar3);
      local_90 = (void *)((long)pvVar2 + ((long)uVar3 >> 2) * 4);
      local_a0 = pvVar2;
      memcpy(pvVar2,pvVar6,uVar3);
      local_98 = (void *)((long)pvVar2 + uVar3);
    }
    GPA::operator+((GPA *)&local_70,&local_88,&local_a0);
    pvVar6 = *(void **)this_00;
    if (pvVar6 != (void *)0x0) {
      *(void **)(this + 0x98) = pvVar6;
      operator_delete(pvVar6);
    }
    *(undefined8 *)(this + 0x98) = uStack_68;
    *(undefined8 *)(this + 0x90) = local_70;
    *(undefined8 *)(this + 0xa0) = local_60;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      operator_delete(local_a0);
    }
    if (local_88 != (void *)0x0) {
      local_80 = local_88;
      operator_delete(local_88);
    }
  }
  if ((ulong)(long)*(int *)(this + 0x58) < *(ulong *)(this + 0x88)) {
    local_b0 = (void *)0x0;
    local_a8 = (void *)0x0;
    local_b8 = (void *)0x0;
    pvVar6 = *(void **)(this + 0x90);
    uVar3 = *(long *)(this + 0x98) - (long)pvVar6;
    if (uVar3 != 0) {
      if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_b8 = operator_new(uVar3);
      local_a8 = (void *)((long)local_b8 + ((long)uVar3 >> 2) * 4);
      local_b0 = local_b8;
      memcpy(local_b8,pvVar6,uVar3);
      local_b0 = (void *)((long)local_b0 + uVar3);
    }
    plVar7 = (long *)(*(long *)(*(long *)(this + 0x68) + (*(ulong *)(this + 0x80) / 0xaa) * 8) +
                     (*(ulong *)(this + 0x80) % 0xaa) * 0x18);
    local_d0 = (void *)0x0;
    local_c8 = (void *)0x0;
    local_c0 = (void *)0x0;
    uVar3 = plVar7[1] - *plVar7;
    if (uVar3 != 0) {
      if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_d0 = operator_new(uVar3);
      local_c0 = (void *)((long)local_d0 + ((long)uVar3 >> 2) * 4);
      __n = plVar7[1] - *plVar7;
      local_c8 = local_d0;
      if (0 < (long)__n) {
        memcpy(local_d0,(void *)*plVar7,__n);
        local_c8 = (void *)((long)local_c8 + __n);
      }
    }
    GPA::operator-((GPA *)&local_70,&local_b8,&local_d0);
    pvVar6 = *(void **)this_00;
    if (pvVar6 != (void *)0x0) {
      *(void **)(this + 0x98) = pvVar6;
      operator_delete(pvVar6);
    }
    *(undefined8 *)(this + 0x98) = uStack_68;
    *(undefined8 *)(this + 0x90) = local_70;
    *(undefined8 *)(this + 0xa0) = local_60;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    if (local_d0 != (void *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
    uVar3 = *(ulong *)(this + 0x80);
    lVar5 = *(long *)(*(long *)(this + 0x68) + (uVar3 / 0xaa) * 8);
    pvVar6 = *(void **)(lVar5 + (uVar3 % 0xaa) * 0x18);
    if (pvVar6 != (void *)0x0) {
      *(void **)(lVar5 + (uVar3 % 0xaa) * 0x18 + 8) = pvVar6;
      operator_delete(pvVar6);
      uVar3 = *(ulong *)(this + 0x80);
    }
    *(ulong *)(this + 0x80) = uVar3 + 1;
    *(long *)(this + 0x88) = *(long *)(this + 0x88) + -1;
    if (0x153 < uVar3 + 1) {
      operator_delete((void *)**(undefined8 **)(this + 0x68));
      *(long *)(this + 0x68) = *(long *)(this + 0x68) + 8;
      *(long *)(this + 0x80) = *(long *)(this + 0x80) + -0xaa;
    }
  }
  lVar5 = *(long *)(this + 0x90);
  if (*(long *)(this + 0x98) != lVar5) {
    uVar3 = 0;
    do {
      if ((ulong)(*(long *)(this + 0xb0) - *(long *)(this + 0xa8) >> 2) <= uVar3) break;
      *(float *)(*(long *)(this + 0xa8) + uVar3 * 4) =
           (float)*(int *)(lVar5 + uVar3 * 4) / (float)*(ulong *)(this + 0x88);
      lVar5 = *(long *)(this + 0x90);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (ulong)(*(long *)(this + 0x98) - lVar5 >> 2));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* DataTracker::output() */

void __thiscall DataTracker::output(DataTracker *this)

{
  vector *pvVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  vector<float,std::allocator<float>> *this_00;
  vector<unsigned_long,std::allocator<unsigned_long>> *this_01;
  vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
  *this_02;
  size_t __n;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  void *pvVar14;
  void *pvVar15;
  void *pvVar16;
  void *local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  void *local_a0;
  void *pvStack_98;
  undefined8 local_90;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal->DataTracker","output");
  }
  *(undefined4 *)(this + 0x28) = 0;
  std::recursive_mutex::lock();
  this_02 = (vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
             *)(this + 0x30);
  puStack_78 = *(undefined8 **)(this + 0x38);
  local_80 = *(undefined8 **)this_02;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)this_02 = 0;
  local_70 = *(undefined8 **)(this + 0x40);
  *(undefined8 *)(this + 0x40) = 0;
  this_01 = (vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x48);
  pvStack_98 = *(void **)(this + 0x50);
  local_a0 = *(void **)this_01;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)this_01 = 0;
  local_90 = *(undefined8 *)(this + 0x58);
  *(undefined8 *)(this + 0x58) = 0;
  this_00 = (vector<float,std::allocator<float>> *)(this + 0x60);
  pvStack_b8 = *(void **)(this + 0x68);
  local_c0 = *(void **)this_00;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)this_00 = 0;
  local_b0 = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(this + 0x70) = 0;
  std::recursive_mutex::unlock();
  if ((1 < DAT_001f0800) && (uVar4 = atrace_get_enabled_tags(), (uVar4 >> 1 & 1) != 0)) {
    atrace_begin_body("OutputData");
  }
  outputData(this,(vector *)&local_80,(vector *)&local_a0,(vector *)&local_c0);
  if ((1 < DAT_001f0800) && (uVar4 = atrace_get_enabled_tags(), (uVar4 >> 1 & 1) != 0)) {
    atrace_end_body();
  }
  std::recursive_mutex::lock();
  puVar10 = *(undefined8 **)(this + 0x30);
  puVar13 = *(undefined8 **)(this + 0x40);
  puVar12 = *(undefined8 **)(this + 0x38);
  *(undefined8 **)(this + 0x30) = local_80;
  *(undefined8 **)(this + 0x38) = puStack_78;
  *(undefined8 **)(this + 0x40) = local_70;
  pvVar15 = *(void **)(this + 0x50);
  pvVar5 = *(void **)(this + 0x48);
  *(void **)(this + 0x50) = pvStack_98;
  *(void **)(this + 0x48) = local_a0;
  uVar7 = *(undefined8 *)(this + 0x58);
  *(undefined8 *)(this + 0x58) = local_90;
  pvVar16 = *(void **)(this + 0x68);
  pvVar14 = *(void **)(this + 0x60);
  *(void **)(this + 0x68) = pvStack_b8;
  *(void **)(this + 0x60) = local_c0;
  uVar8 = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(this + 0x70) = local_b0;
  local_c0 = pvVar14;
  pvStack_b8 = pvVar16;
  local_b0 = uVar8;
  local_a0 = pvVar5;
  pvStack_98 = pvVar15;
  local_90 = uVar7;
  local_80 = puVar10;
  if (puVar12 != puVar10) {
    lVar9 = 0;
    uVar11 = 1;
    puVar6 = local_70;
    puVar10 = puStack_78;
    puStack_78 = puVar12;
    local_70 = puVar13;
    while( true ) {
      puVar12 = local_80;
      pvVar1 = (vector *)((long)local_80 + lVar9);
      if (puVar10 == puVar6) {
        std::
        vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
        ::__push_back_slow_path<std::vector<float,std::allocator<float>>const&>(this_02,pvVar1);
      }
      else {
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        uVar2 = *(long *)(pvVar1 + 8) - *(long *)pvVar1;
        if (uVar2 != 0) {
          if ((long)uVar2 < 0) goto LAB_0016d858;
          pvVar5 = operator_new(uVar2);
          *puVar10 = pvVar5;
          puVar10[1] = pvVar5;
          puVar10[2] = (void *)((long)pvVar5 + ((long)uVar2 >> 2) * 4);
          __n = *(long *)(pvVar1 + 8) - (long)*(void **)((long)puVar12 + lVar9);
          if (0 < (long)__n) {
            memcpy(pvVar5,*(void **)((long)puVar12 + lVar9),__n);
            puVar10[1] = puVar10[1] + __n;
          }
        }
        *(long *)(this + 0x38) = *(long *)(this + 0x38) + 0x18;
      }
      if ((ulong)(((long)puStack_78 - (long)local_80 >> 3) * -0x5555555555555555) <= uVar11) break;
      uVar11 = uVar11 + 1;
      puVar10 = *(undefined8 **)(this + 0x38);
      puVar6 = *(undefined8 **)(this + 0x40);
      lVar9 = lVar9 + 0x18;
    }
    puVar12 = puStack_78;
    puVar13 = local_70;
    if (puStack_78 != local_80) {
      lVar9 = 0;
      uVar11 = 0;
      do {
        if ((ulong)((long)pvStack_98 - (long)local_a0 >> 3) <= uVar11) {
          std::__vector_base_common<true>::__throw_out_of_range();
LAB_0016d858:
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        if (*(ulong **)(this + 0x50) == *(ulong **)(this + 0x58)) {
          std::vector<unsigned_long,std::allocator<unsigned_long>>::
          __emplace_back_slow_path<unsigned_long>(this_01,(ulong *)((long)local_a0 + lVar9));
        }
        else {
          **(ulong **)(this + 0x50) = *(ulong *)((long)local_a0 + lVar9);
          *(long *)(this + 0x50) = *(long *)(this + 0x50) + 8;
        }
        uVar11 = uVar11 + 1;
        lVar9 = lVar9 + 8;
        puVar12 = puStack_78;
        puVar13 = local_70;
      } while (uVar11 < (ulong)(((long)puStack_78 - (long)local_80 >> 3) * -0x5555555555555555));
    }
  }
  local_70 = puVar13;
  puStack_78 = puVar12;
  if (pvStack_b8 != local_c0) {
    lVar9 = 0;
    uVar11 = 0;
    do {
      if (*(float **)(this + 0x68) == *(float **)(this + 0x70)) {
        std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>
                  (this_00,(float *)((long)local_c0 + lVar9));
      }
      else {
        **(float **)(this + 0x68) = *(float *)((long)local_c0 + lVar9);
        *(long *)(this + 0x68) = *(long *)(this + 0x68) + 4;
      }
      uVar11 = uVar11 + 1;
      lVar9 = lVar9 + 4;
    } while (uVar11 < (ulong)((long)pvStack_b8 - (long)local_c0 >> 2));
  }
  std::recursive_mutex::unlock();
  if (local_c0 != (void *)0x0) {
    pvStack_b8 = local_c0;
    operator_delete(local_c0);
  }
  if (local_a0 != (void *)0x0) {
    pvStack_98 = local_a0;
    operator_delete(local_a0);
  }
  puVar12 = local_80;
  puVar13 = puStack_78;
  if (local_80 != (undefined8 *)0x0) {
    while (puVar10 = puVar13, puVar10 != puVar12) {
      puVar13 = puVar10 + -3;
      pvVar5 = (void *)*puVar13;
      if (pvVar5 != (void *)0x0) {
        puVar10[-2] = pvVar5;
        operator_delete(pvVar5);
      }
    }
    puStack_78 = puVar12;
    operator_delete(local_80);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


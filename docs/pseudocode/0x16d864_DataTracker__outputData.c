
/* DataTracker::outputData(std::vector<std::vector<float, std::allocator<float> >,
   std::allocator<std::vector<float, std::allocator<float> > > >&, std::vector<unsigned long,
   std::allocator<unsigned long> >&, std::vector<float, std::allocator<float> >&) */

void __thiscall
DataTracker::outputData(DataTracker *this,vector *param_1,vector *param_2,vector *param_3)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  ulong *puVar4;
  long lVar5;
  DataTracker *this_00;
  DataTracker *extraout_x0;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  void *pvVar12;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = (void *)0x0;
  if (((0 < DAT_001f0800) &&
      (__android_log_print(3,"gameoptHal->DataTracker","loadData size = %llu",
                           (*(long *)(param_1 + 8) - *(long *)param_1 >> 3) * -0x5555555555555555),
      0 < DAT_001f0800)) &&
     (__android_log_print(3,"gameoptHal->DataTracker","utilData size = %llu",
                          *(long *)(param_2 + 8) - *(long *)param_2 >> 3), 0 < DAT_001f0800)) {
    __android_log_print(3,"gameoptHal->DataTracker","timeData size = %llu",
                        *(long *)(param_3 + 8) - *(long *)param_3 >> 2);
  }
  uVar6 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 3) * -0x5555555555555555;
  uVar7 = *(long *)(param_2 + 8) - *(long *)param_2 >> 3;
  uVar9 = *(long *)(param_3 + 8) - *(long *)param_3 >> 2;
  if (uVar6 <= uVar7) {
    uVar7 = uVar6;
  }
  if (uVar7 <= uVar9) {
    uVar9 = uVar7;
  }
  std::string::reserve((ulong)&local_80);
  if (uVar9 != 0) {
    uVar7 = 0;
    pvVar12 = (void *)((ulong)&local_a0 | 1);
    do {
      lVar5 = *(long *)param_1;
      uVar6 = (*(long *)(param_1 + 8) - lVar5 >> 3) * -0x5555555555555555;
      if (uVar6 < uVar7 || uVar6 - uVar7 == 0) {
LAB_0016dcbc:
        std::__vector_base_common<true>::__throw_out_of_range();
        goto LAB_0016dcc0;
      }
      plVar10 = (long *)(lVar5 + uVar7 * 0x18);
      uVar11 = plVar10[1] - *plVar10;
      if (0 < (int)(uVar11 >> 2)) {
        if (uVar6 < uVar7 || uVar6 - uVar7 == 0) goto LAB_0016dcbc;
        uVar6 = 0;
        while( true ) {
          plVar10 = (long *)(lVar5 + uVar7 * 0x18);
          lVar5 = *plVar10;
          if ((ulong)(plVar10[1] - lVar5 >> 2) <= uVar6) goto LAB_0016dcbc;
          std::to_string(*(float *)(lVar5 + uVar6 * 4));
          puVar4 = (ulong *)std::string::append((char *)local_b8);
          uStack_98 = puVar4[1];
          local_a0 = *puVar4;
          local_90 = (void *)puVar4[2];
          puVar4[1] = 0;
          puVar4[2] = 0;
          *puVar4 = 0;
          pvVar2 = pvVar12;
          if ((local_a0 & 1) != 0) {
            pvVar2 = local_90;
          }
          std::string::append((char *)&local_80,(ulong)pvVar2);
          if ((local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
          if ((local_b8[0] & 1) != 0) {
            operator_delete(local_a8);
          }
          uVar6 = uVar6 + 1;
          if ((uVar11 >> 2 & 0xffffffff) == uVar6) break;
          lVar5 = *(long *)param_1;
          uVar8 = (*(long *)(param_1 + 8) - lVar5 >> 3) * -0x5555555555555555;
          if (uVar8 < uVar7 || uVar8 - uVar7 == 0) goto LAB_0016dcbc;
        }
      }
      if ((ulong)(*(long *)(param_2 + 8) - *(long *)param_2 >> 3) <= uVar7) {
        std::__vector_base_common<true>::__throw_out_of_range();
LAB_0016dcec:
        std::__vector_base_common<true>::__throw_out_of_range();
        goto LAB_0016dcf4;
      }
      std::to_string(*(ulong *)(*(long *)param_2 + uVar7 * 8));
      puVar4 = (ulong *)std::string::append((char *)local_b8);
      uStack_98 = puVar4[1];
      local_a0 = *puVar4;
      local_90 = (void *)puVar4[2];
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      pvVar2 = pvVar12;
      if ((local_a0 & 1) != 0) {
        pvVar2 = local_90;
      }
      std::string::append((char *)&local_80,(ulong)pvVar2);
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
      if ((ulong)(*(long *)(param_3 + 8) - *(long *)param_3 >> 2) <= uVar7) goto LAB_0016dcec;
      std::to_string(*(float *)(*(long *)param_3 + uVar7 * 4));
      puVar4 = (ulong *)std::string::append((char *)local_b8);
      uStack_98 = puVar4[1];
      local_a0 = *puVar4;
      local_90 = (void *)puVar4[2];
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      pvVar2 = pvVar12;
      if ((local_a0 & 1) != 0) {
        pvVar2 = local_90;
      }
      std::string::append((char *)&local_80,(ulong)pvVar2);
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar9);
  }
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = (void *)0x0;
  lVar5 = systemTime(0);
  std::to_string(lVar5);
  this_00 = (DataTracker *)std::string::insert((ulong)local_b8,(char *)0x0);
  local_90 = *(void **)(this_00 + 0x10);
  uStack_98 = *(ulong *)(this_00 + 8);
  local_a0 = *(ulong *)this_00;
  *(ulong *)(this_00 + 8) = 0;
  *(ulong *)(this_00 + 0x10) = 0;
  *(ulong *)this_00 = 0;
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
    this_00 = extraout_x0;
  }
  iVar3 = writeData(this_00,(string *)&local_a0,(string *)&local_80);
  if (iVar3 < 0) {
    if (-1 < DAT_001f0800) {
LAB_0016dcc0:
      __android_log_print(5,"gameoptHal->DataTracker","output data failed!");
    }
  }
  else if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal->DataTracker","output data size %llu",uVar9);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_0016dcf4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


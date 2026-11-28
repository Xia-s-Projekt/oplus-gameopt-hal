
/* ControllerBase::getAllowedControlTable(int, int) */

void __thiscall ControllerBase::getAllowedControlTable(ControllerBase *this,int param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  vector<std::vector<ControllerAction,std::allocator<ControllerAction>>,std::allocator<std::vector<ControllerAction,std::allocator<ControllerAction>>>>
  *in_x8;
  int iVar7;
  ulong uVar8;
  size_t sVar9;
  int iVar10;
  int iVar11;
  undefined4 *local_80;
  undefined4 *local_78;
  undefined4 *puStack_70;
  long local_68;
  
  uVar8 = (ulong)this & 0xffffffff;
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  std::
  vector<std::vector<ControllerAction,std::allocator<ControllerAction>>,std::allocator<std::vector<ControllerAction,std::allocator<ControllerAction>>>>
  ::__emplace_back_slow_path<>(in_x8);
  iVar7 = (int)this;
  if (0 < iVar7) {
    iVar10 = param_1 * iVar7;
    iVar11 = iVar7 + 1;
    do {
      local_80 = operator_new(0x10);
      puVar1 = *(undefined8 **)(in_x8 + 8);
      puVar2 = *(undefined8 **)(in_x8 + 0x10);
      local_78 = local_80 + 4;
      *local_80 = 2;
      local_80[1] = iVar10;
      *(undefined8 *)(local_80 + 2) = 0;
      puStack_70 = local_78;
      if (puVar1 < puVar2) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        uVar4 = (long)local_78 - (long)local_80;
        if (uVar4 != 0) {
          if ((long)uVar4 < 0) goto LAB_0018d814;
          pvVar6 = operator_new(uVar4);
          *puVar1 = pvVar6;
          puVar1[1] = pvVar6;
          puVar1[2] = (void *)((long)pvVar6 + ((long)uVar4 >> 4) * 0x10);
          sVar9 = (long)local_78 - (long)local_80;
          if (0 < (long)sVar9) {
            memcpy(pvVar6,local_80,sVar9);
            puVar1[1] = puVar1[1] + sVar9;
          }
        }
        *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 0x18;
      }
      else {
        std::
        vector<std::vector<ControllerAction,std::allocator<ControllerAction>>,std::allocator<std::vector<ControllerAction,std::allocator<ControllerAction>>>>
        ::__emplace_back_slow_path<std::vector<ControllerAction,std::allocator<ControllerAction>>&>
                  (in_x8,(vector *)&local_80);
      }
      if (local_80 != (undefined4 *)0x0) {
        local_78 = local_80;
        operator_delete(local_80);
      }
      iVar11 = iVar11 + -1;
      iVar10 = iVar10 - param_1;
    } while (1 < iVar11);
    iVar7 = -(param_1 * iVar7);
    do {
      local_80 = operator_new(0x10);
      puVar1 = *(undefined8 **)(in_x8 + 8);
      puVar2 = *(undefined8 **)(in_x8 + 0x10);
      local_78 = local_80 + 4;
      *local_80 = 2;
      local_80[1] = iVar7;
      *(undefined8 *)(local_80 + 2) = 0;
      puStack_70 = local_78;
      if (puVar1 < puVar2) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        uVar4 = (long)local_78 - (long)local_80;
        if (uVar4 != 0) {
          if ((long)uVar4 < 0) {
LAB_0018d814:
            local_78 = puStack_70;
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          pvVar6 = operator_new(uVar4);
          *puVar1 = pvVar6;
          puVar1[1] = pvVar6;
          puVar1[2] = (void *)((long)pvVar6 + ((long)uVar4 >> 4) * 0x10);
          sVar9 = (long)local_78 - (long)local_80;
          if (0 < (long)sVar9) {
            memcpy(pvVar6,local_80,sVar9);
            puVar1[1] = puVar1[1] + sVar9;
          }
        }
        *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 0x18;
      }
      else {
        std::
        vector<std::vector<ControllerAction,std::allocator<ControllerAction>>,std::allocator<std::vector<ControllerAction,std::allocator<ControllerAction>>>>
        ::__emplace_back_slow_path<std::vector<ControllerAction,std::allocator<ControllerAction>>&>
                  (in_x8,(vector *)&local_80);
      }
      if (local_80 != (undefined4 *)0x0) {
        local_78 = local_80;
        operator_delete(local_80);
      }
      uVar3 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar3;
      iVar7 = iVar7 + param_1;
    } while (uVar3 != 0);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* EDControl::constructBoostModel(std::vector<int, std::allocator<int> >) */

void __thiscall EDControl::constructBoostModel(EDControl *this,long *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *local_70;
  ulong *local_68;
  ulong *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  puVar6 = (uint *)*param_2;
  if (puVar6 == (uint *)param_2[1]) {
    lVar9 = *(long *)this;
    lVar10 = *(long *)(this + 8);
  }
  else {
    lVar9 = *(long *)this;
    lVar10 = *(long *)(this + 8);
    if ((lVar10 - lVar9 >> 4) * 0x5555555555555556 - (param_2[1] - (long)puVar6 >> 2) == 0) {
      local_70 = (ulong *)0x0;
      local_68 = (ulong *)0x0;
      local_60 = (ulong *)0x0;
      if (lVar10 != lVar9) {
        lVar10 = 0;
        uVar11 = 1;
        uVar12 = 1;
        while( true ) {
          lVar1 = *(long *)(lVar9 + lVar10 + 0x18);
          uVar3 = (int)((ulong)(*(long *)(lVar9 + lVar10 + 0x20) - lVar1) >> 3) - 1;
          uVar2 = *puVar6;
          if ((int)uVar3 <= (int)*puVar6) {
            uVar2 = uVar3;
          }
          puVar5 = (ulong *)(lVar1 + (ulong)(uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) * 8);
          if (local_68 == local_60) {
            std::vector<unsigned_long,std::allocator<unsigned_long>>::
            __emplace_back_slow_path<unsigned_long>
                      ((vector<unsigned_long,std::allocator<unsigned_long>> *)&local_70,puVar5);
          }
          else {
            *local_68 = *puVar5;
            local_68 = local_68 + 1;
          }
          lVar9 = *(long *)(*(long *)this + lVar10 + 0x18);
          uVar2 = *(uint *)(*param_2 + uVar12 * 4);
          uVar3 = (int)((ulong)(*(long *)(*(long *)this + lVar10 + 0x20) - lVar9) >> 3) - 1;
          if ((int)uVar3 <= (int)uVar2) {
            uVar2 = uVar3;
          }
          puVar5 = (ulong *)(lVar9 + (ulong)(uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) * 8);
          if (local_68 == local_60) {
            std::vector<unsigned_long,std::allocator<unsigned_long>>::
            __emplace_back_slow_path<unsigned_long>
                      ((vector<unsigned_long,std::allocator<unsigned_long>> *)&local_70,puVar5);
          }
          else {
            *local_68 = *puVar5;
            local_68 = local_68 + 1;
          }
          uVar7 = (ulong)((int)uVar12 + 1);
          if (((ulong)(param_2[1] - *param_2 >> 2) <= uVar7) ||
             (lVar9 = *(long *)this,
             uVar8 = (*(long *)(this + 8) - lVar9 >> 4) * -0x5555555555555555,
             uVar8 < uVar11 || uVar8 - uVar11 == 0)) break;
          puVar6 = (uint *)(*param_2 + uVar7 * 4);
          uVar12 = (ulong)((int)uVar12 + 2);
          uVar11 = uVar11 + 1;
          lVar10 = lVar10 + 0x30;
        }
      }
      std::vector<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long*>
                ((vector<unsigned_long,std::allocator<unsigned_long>> *)&DAT_001f17e0,local_70,
                 local_68);
      if (local_70 != (ulong *)0x0) {
        local_68 = local_70;
        operator_delete(local_70);
      }
      goto LAB_0019a5a0;
    }
  }
  for (; lVar9 != lVar10; lVar9 = lVar9 + 0x30) {
    puVar5 = (ulong *)(*(long *)(lVar9 + 0x20) + -8);
    if (DAT_001f17e8 == DAT_001f17f0) {
      std::vector<unsigned_long,std::allocator<unsigned_long>>::
      __emplace_back_slow_path<unsigned_long>
                ((vector<unsigned_long,std::allocator<unsigned_long>> *)&DAT_001f17e0,puVar5);
    }
    else {
      *DAT_001f17e8 = *puVar5;
      DAT_001f17e8 = DAT_001f17e8 + 1;
    }
    puVar5 = (ulong *)(*(long *)(lVar9 + 0x20) + -8);
    if (DAT_001f17e8 == DAT_001f17f0) {
      std::vector<unsigned_long,std::allocator<unsigned_long>>::
      __emplace_back_slow_path<unsigned_long>
                ((vector<unsigned_long,std::allocator<unsigned_long>> *)&DAT_001f17e0,puVar5);
    }
    else {
      *DAT_001f17e8 = *puVar5;
      DAT_001f17e8 = DAT_001f17e8 + 1;
    }
  }
LAB_0019a5a0:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* SceneStrategy::constructBoostModel(std::vector<int, std::allocator<int> >) */

void __thiscall SceneStrategy::constructBoostModel(SceneStrategy *this,long *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *local_70;
  ulong *local_68;
  ulong *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  puVar7 = (uint *)*param_2;
  if (puVar7 == (uint *)param_2[1]) {
    lVar10 = *(long *)(this + 0xd8);
    lVar11 = *(long *)(this + 0xe0);
  }
  else {
    lVar10 = *(long *)(this + 0xd8);
    lVar11 = *(long *)(this + 0xe0);
    if ((lVar11 - lVar10 >> 4) * 0x5555555555555556 - (param_2[1] - (long)puVar7 >> 2) == 0) {
      local_70 = (ulong *)0x0;
      local_68 = (ulong *)0x0;
      local_60 = (ulong *)0x0;
      if (lVar11 != lVar10) {
        lVar11 = 0;
        uVar12 = 1;
        uVar13 = 1;
        while( true ) {
          lVar1 = *(long *)(lVar10 + lVar11 + 0x18);
          uVar3 = (int)((ulong)(*(long *)(lVar10 + lVar11 + 0x20) - lVar1) >> 3) - 1;
          uVar2 = *puVar7;
          if ((int)uVar3 <= (int)*puVar7) {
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
          lVar10 = *(long *)(*(long *)(this + 0xd8) + lVar11 + 0x18);
          uVar2 = *(uint *)(*param_2 + uVar13 * 4);
          uVar3 = (int)((ulong)(*(long *)(*(long *)(this + 0xd8) + lVar11 + 0x20) - lVar10) >> 3) -
                  1;
          if ((int)uVar3 <= (int)uVar2) {
            uVar2 = uVar3;
          }
          puVar5 = (ulong *)(lVar10 + (ulong)(uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) * 8);
          if (local_68 == local_60) {
            std::vector<unsigned_long,std::allocator<unsigned_long>>::
            __emplace_back_slow_path<unsigned_long>
                      ((vector<unsigned_long,std::allocator<unsigned_long>> *)&local_70,puVar5);
          }
          else {
            *local_68 = *puVar5;
            local_68 = local_68 + 1;
          }
          uVar8 = (ulong)((int)uVar13 + 1);
          if (((ulong)(param_2[1] - *param_2 >> 2) <= uVar8) ||
             (lVar10 = *(long *)(this + 0xd8),
             uVar9 = (*(long *)(this + 0xe0) - lVar10 >> 4) * -0x5555555555555555,
             uVar9 < uVar12 || uVar9 - uVar12 == 0)) break;
          puVar7 = (uint *)(*param_2 + uVar8 * 4);
          uVar13 = (ulong)((int)uVar13 + 2);
          uVar12 = uVar12 + 1;
          lVar11 = lVar11 + 0x30;
        }
      }
      if ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20) !=
          (vector<unsigned_long,std::allocator<unsigned_long>> *)&local_70) {
        std::vector<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long*>
                  ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20),local_70,
                   local_68);
      }
      if (local_70 != (ulong *)0x0) {
        local_68 = local_70;
        operator_delete(local_70);
      }
      goto LAB_001b4c4c;
    }
  }
  if (lVar10 != lVar11) {
    do {
      puVar5 = (ulong *)(*(long *)(lVar10 + 0x20) + -8);
      if (*(ulong **)(this + 0x28) == *(ulong **)(this + 0x30)) {
        std::vector<unsigned_long,std::allocator<unsigned_long>>::
        __emplace_back_slow_path<unsigned_long>
                  ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20),puVar5);
        puVar5 = *(ulong **)(this + 0x28);
      }
      else {
        **(ulong **)(this + 0x28) = *puVar5;
        puVar5 = (ulong *)(*(long *)(this + 0x28) + 8);
        *(ulong **)(this + 0x28) = puVar5;
      }
      puVar6 = (ulong *)(*(long *)(lVar10 + 0x20) + -8);
      if (puVar5 == *(ulong **)(this + 0x30)) {
        std::vector<unsigned_long,std::allocator<unsigned_long>>::
        __emplace_back_slow_path<unsigned_long>
                  ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20),puVar6);
      }
      else {
        *puVar5 = *puVar6;
        *(long *)(this + 0x28) = *(long *)(this + 0x28) + 8;
      }
      lVar10 = lVar10 + 0x30;
    } while (lVar11 != lVar10);
  }
LAB_001b4c4c:
  this[0x38] = (SceneStrategy)0x1;
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


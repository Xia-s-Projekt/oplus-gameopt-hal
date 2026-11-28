
/* Boost::updateBoostFreq() */

void __thiscall Boost::updateBoostFreq(Boost *this)

{
  Boost *pBVar1;
  Boost *pBVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ulong *puVar9;
  __tree_node_base *p_Var10;
  ulong *puVar11;
  Boost *pBVar12;
  ulong uVar13;
  ulong uVar14;
  Boost *pBVar15;
  __tree_node_base *p_Var16;
  undefined8 *puVar17;
  ulong uVar18;
  Boost *pBVar19;
  Boost *pBVar20;
  ulong *local_80;
  ulong *local_78;
  ulong *local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  std::recursive_mutex::lock();
  getFrameStep();
  uVar13 = (long)local_78 - (long)local_80;
  if (local_80 != (ulong *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (0 < (int)(uVar13 >> 2)) {
    uVar18 = 0;
    pBVar1 = this + 0x210;
    pBVar2 = this + 0x380;
    do {
      local_80 = (ulong *)0x0;
      local_78 = (ulong *)0x0;
      local_70 = (ulong *)0x0;
      puVar4 = *(undefined8 **)(this + 0xb8);
      for (puVar17 = *(undefined8 **)(this + 0xb0); puVar17 != puVar4; puVar17 = puVar17 + 6) {
        iVar5 = *(int *)*puVar17;
        pBVar20 = *(Boost **)pBVar1;
        pBVar15 = pBVar1;
        pBVar12 = pBVar20;
        while (pBVar19 = pBVar15, pBVar12 != (Boost *)0x0) {
          while (pBVar19 = pBVar12, *(int *)(pBVar19 + 0x20) <= iVar5) {
            if (iVar5 <= *(int *)(pBVar19 + 0x20)) goto LAB_001847ac;
            pBVar15 = pBVar19 + 8;
            pBVar12 = *(Boost **)pBVar15;
            if (*(Boost **)pBVar15 == (Boost *)0x0) goto LAB_001847ac;
          }
          pBVar15 = pBVar19;
          pBVar12 = *(Boost **)pBVar19;
        }
LAB_001847ac:
        p_Var16 = *(__tree_node_base **)pBVar15;
        uVar7 = (int)((ulong)(puVar17[4] - puVar17[3]) >> 3) - 1;
        if (p_Var16 == (__tree_node_base *)0x0) {
          p_Var16 = operator_new(0x40);
          *(int *)(p_Var16 + 0x20) = iVar5;
          *(undefined8 *)(p_Var16 + 0x30) = 0;
          *(undefined8 *)(p_Var16 + 0x38) = 0;
          *(undefined8 *)(p_Var16 + 0x28) = 0;
          *(undefined8 *)p_Var16 = 0;
          *(undefined8 *)(p_Var16 + 8) = 0;
          *(Boost **)(p_Var16 + 0x10) = pBVar19;
          *(__tree_node_base **)pBVar15 = p_Var16;
          p_Var10 = p_Var16;
          if (**(long **)(this + 0x208) != 0) {
            *(long *)(this + 0x208) = **(long **)(this + 0x208);
            p_Var10 = *(__tree_node_base **)pBVar15;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x210),p_Var10);
          pBVar20 = *(Boost **)(this + 0x210);
          *(long *)(this + 0x218) = *(long *)(this + 0x218) + 1;
        }
        uVar6 = *(uint *)(*(long *)(p_Var16 + 0x28) + uVar18 * 8 + 4);
        pBVar15 = pBVar1;
        pBVar12 = pBVar1;
        uVar3 = uVar7;
        if ((int)uVar6 <= (int)uVar7) {
          uVar3 = uVar6;
        }
        while (pBVar20 != (Boost *)0x0) {
          while (pBVar12 = pBVar20, iVar5 < *(int *)(pBVar12 + 0x20)) {
            pBVar15 = pBVar12;
            pBVar20 = *(Boost **)pBVar12;
            if (*(Boost **)pBVar12 == (Boost *)0x0) {
              p_Var16 = *(__tree_node_base **)pBVar12;
              goto joined_r0x001848c0;
            }
          }
          if (iVar5 <= *(int *)(pBVar12 + 0x20)) break;
          pBVar20 = *(Boost **)(pBVar12 + 8);
          pBVar15 = pBVar12 + 8;
        }
        p_Var16 = *(__tree_node_base **)pBVar15;
joined_r0x001848c0:
        if (p_Var16 == (__tree_node_base *)0x0) {
          p_Var16 = operator_new(0x40);
          *(int *)(p_Var16 + 0x20) = iVar5;
          *(undefined8 *)(p_Var16 + 0x30) = 0;
          *(undefined8 *)(p_Var16 + 0x38) = 0;
          *(undefined8 *)(p_Var16 + 0x28) = 0;
          *(undefined8 *)p_Var16 = 0;
          *(undefined8 *)(p_Var16 + 8) = 0;
          *(Boost **)(p_Var16 + 0x10) = pBVar12;
          *(__tree_node_base **)pBVar15 = p_Var16;
          p_Var10 = p_Var16;
          if (**(long **)(this + 0x208) != 0) {
            *(long *)(this + 0x208) = **(long **)(this + 0x208);
            p_Var10 = *(__tree_node_base **)pBVar15;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x210),p_Var10);
          *(long *)(this + 0x218) = *(long *)(this + 0x218) + 1;
        }
        uVar6 = *(uint *)(*(long *)(p_Var16 + 0x28) + uVar18 * 8);
        if ((int)uVar6 <= (int)uVar7) {
          uVar7 = uVar6;
        }
        puVar9 = (ulong *)(puVar17[3] + (ulong)(uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU)) * 8);
        if (local_78 == local_70) {
          std::vector<unsigned_long,std::allocator<unsigned_long>>::
          __emplace_back_slow_path<unsigned_long>
                    ((vector<unsigned_long,std::allocator<unsigned_long>> *)&local_80,puVar9);
        }
        else {
          *local_78 = *puVar9;
          local_78 = local_78 + 1;
        }
        puVar9 = (ulong *)(puVar17[3] + (ulong)(uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU)) * 8);
        if (local_78 == local_70) {
          std::vector<unsigned_long,std::allocator<unsigned_long>>::
          __emplace_back_slow_path<unsigned_long>
                    ((vector<unsigned_long,std::allocator<unsigned_long>> *)&local_80,puVar9);
        }
        else {
          *local_78 = *puVar9;
          local_78 = local_78 + 1;
        }
      }
      pBVar12 = *(Boost **)pBVar2;
      pBVar20 = pBVar2;
      pBVar15 = pBVar2;
      while (pBVar12 != (Boost *)0x0) {
        while (pBVar15 = pBVar12, (long)uVar18 < (long)*(int *)(pBVar15 + 0x20)) {
          pBVar20 = pBVar15;
          pBVar12 = *(Boost **)pBVar15;
          if (*(Boost **)pBVar15 == (Boost *)0x0) {
            p_Var16 = *(__tree_node_base **)pBVar15;
            goto joined_r0x00184a0c;
          }
        }
        if ((long)uVar18 <= (long)*(int *)(pBVar15 + 0x20)) break;
        pBVar20 = pBVar15 + 8;
        pBVar12 = *(Boost **)pBVar20;
      }
      p_Var16 = *(__tree_node_base **)pBVar20;
joined_r0x00184a0c:
      if (p_Var16 == (__tree_node_base *)0x0) {
        p_Var16 = operator_new(0x40);
        *(int *)(p_Var16 + 0x20) = (int)uVar18;
        *(undefined8 *)(p_Var16 + 0x30) = 0;
        *(undefined8 *)(p_Var16 + 0x38) = 0;
        *(undefined8 *)(p_Var16 + 0x28) = 0;
        *(undefined8 *)p_Var16 = 0;
        *(undefined8 *)(p_Var16 + 8) = 0;
        *(Boost **)(p_Var16 + 0x10) = pBVar15;
        *(__tree_node_base **)pBVar20 = p_Var16;
        p_Var10 = p_Var16;
        if (**(long **)(this + 0x378) != 0) {
          *(long *)(this + 0x378) = **(long **)(this + 0x378);
          p_Var10 = *(__tree_node_base **)pBVar20;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x380),p_Var10);
        *(long *)(this + 0x388) = *(long *)(this + 0x388) + 1;
      }
      if ((vector<unsigned_long,std::allocator<unsigned_long>> *)(p_Var16 + 0x28) !=
          (vector<unsigned_long,std::allocator<unsigned_long>> *)&local_80) {
        std::vector<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long*>
                  ((vector<unsigned_long,std::allocator<unsigned_long>> *)(p_Var16 + 0x28),local_80,
                   local_78);
      }
      puVar9 = local_78;
      if (local_78 != local_80) {
        uVar14 = 0;
        puVar9 = local_80;
        puVar11 = local_78;
        do {
          if (-1 < DAT_001f0800) {
            __android_log_print(4,"gameoptHal","boost step is %ld",puVar9[uVar14]);
            puVar9 = local_80;
            puVar11 = local_78;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < (ulong)((long)puVar11 - (long)puVar9 >> 3));
      }
      if (puVar9 != (ulong *)0x0) {
        local_78 = puVar9;
        operator_delete(puVar9);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != (uVar13 >> 2 & 0xffffffff));
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


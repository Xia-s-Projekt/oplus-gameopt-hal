
/* GameSceneCenter::notifyGameScene(int, int, int) */

void __thiscall
GameSceneCenter::notifyGameScene(GameSceneCenter *this,int param_1,int param_2,int param_3)

{
  GameSceneCenter *pGVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  bool bVar6;
  uint uVar7;
  ulong *puVar8;
  long *plVar9;
  GameSceneCenter *pGVar10;
  __tree_node_base *p_Var11;
  long lVar12;
  GameSceneCenter *pGVar13;
  GameSceneCenter *pGVar14;
  __tree_node_base *p_Var15;
  GameSceneCenter *pGVar16;
  __tree_node_base *p_Var17;
  uint local_d0 [4];
  void *local_c0;
  uint local_b8 [4];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = (void *)0x0;
  std::to_string(param_1);
  puVar8 = (ulong *)std::string::append((char *)local_b8);
  uStack_98 = puVar8[1];
  local_a0 = *puVar8;
  local_90 = (void *)puVar8[2];
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
  std::to_string(param_2);
  pvVar4 = (void *)((ulong)local_d0 | 1);
  if ((local_d0[0] & 1) != 0) {
    pvVar4 = local_c0;
  }
  puVar8 = (ulong *)std::string::append((char *)&local_a0,(ulong)pvVar4);
  local_70 = (void *)puVar8[2];
  uStack_78 = puVar8[1];
  local_80 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
  if ((local_d0[0] & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  pvVar4 = local_70;
  uVar5 = local_80;
  if ((1 < DAT_001f0800) && (uVar7 = atrace_get_enabled_tags(), (uVar7 >> 1 & 1) != 0)) {
    pvVar2 = (void *)((ulong)&local_80 | 1);
    if ((uVar5 & 1) != 0) {
      pvVar2 = pvVar4;
    }
    atrace_begin_body(pvVar2);
  }
  pGVar10 = this + 0x30;
  pGVar16 = *(GameSceneCenter **)pGVar10;
  pGVar14 = pGVar10;
  pGVar13 = pGVar16;
  if (pGVar16 != (GameSceneCenter *)0x0) {
    do {
      if (param_1 <= *(int *)(pGVar13 + 0x20)) {
        pGVar14 = pGVar13;
      }
      pGVar1 = pGVar13 + (ulong)(*(int *)(pGVar13 + 0x20) < param_1) * 8;
      pGVar13 = *(GameSceneCenter **)pGVar1;
    } while (*(GameSceneCenter **)pGVar1 != (GameSceneCenter *)0x0);
    if ((pGVar14 != pGVar10) && (*(int *)(pGVar14 + 0x20) <= param_1)) {
      pGVar14 = this + 0x30;
      do {
        pGVar13 = pGVar16;
        if (param_1 < *(int *)(pGVar13 + 0x20)) {
          pGVar16 = *(GameSceneCenter **)pGVar13;
          pGVar14 = pGVar13;
        }
        else {
          if (param_1 <= *(int *)(pGVar13 + 0x20)) break;
          pGVar14 = pGVar13 + 8;
          pGVar16 = *(GameSceneCenter **)pGVar14;
        }
      } while (pGVar16 != (GameSceneCenter *)0x0);
      p_Var15 = *(__tree_node_base **)pGVar14;
      if (p_Var15 == (__tree_node_base *)0x0) {
        p_Var15 = operator_new(0x40);
        *(int *)(p_Var15 + 0x20) = param_1;
        *(undefined8 *)(p_Var15 + 0x38) = 0;
        *(undefined8 *)(p_Var15 + 0x30) = 0;
        *(__tree_node_base **)(p_Var15 + 0x28) = p_Var15 + 0x30;
        *(undefined8 *)p_Var15 = 0;
        *(undefined8 *)(p_Var15 + 8) = 0;
        *(GameSceneCenter **)(p_Var15 + 0x10) = pGVar13;
        *(__tree_node_base **)pGVar14 = p_Var15;
        p_Var17 = p_Var15;
        if (**(long **)(this + 0x28) != 0) {
          *(long *)(this + 0x28) = **(long **)(this + 0x28);
          p_Var17 = *(__tree_node_base **)pGVar14;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x30),p_Var17);
        *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
      }
      p_Var17 = *(__tree_node_base **)(p_Var15 + 0x28);
      while (p_Var17 != p_Var15 + 0x30) {
        local_a0 = CONCAT44(local_a0._4_4_,param_2);
        plVar9 = *(long **)(p_Var17 + 0x60);
        local_b8[0] = param_3;
        if (plVar9 == (long *)0x0) goto LAB_00167074;
        (**(code **)(*plVar9 + 0x30))(plVar9,&local_a0,local_b8);
        p_Var11 = *(__tree_node_base **)(p_Var17 + 8);
        if (*(__tree_node_base **)(p_Var17 + 8) == (__tree_node_base *)0x0) {
          p_Var11 = p_Var17 + 0x10;
          bVar6 = *(__tree_node_base **)*(__tree_node_base **)p_Var11 != p_Var17;
          p_Var17 = *(__tree_node_base **)p_Var11;
          if (bVar6) {
            do {
              lVar12 = *(long *)p_Var11;
              p_Var11 = (__tree_node_base *)(lVar12 + 0x10);
              p_Var17 = *(__tree_node_base **)p_Var11;
            } while (*(long *)p_Var17 != lVar12);
          }
        }
        else {
          do {
            p_Var17 = p_Var11;
            p_Var11 = *(__tree_node_base **)p_Var17;
          } while (*(__tree_node_base **)p_Var17 != (__tree_node_base *)0x0);
        }
      }
    }
  }
  pGVar14 = *(GameSceneCenter **)(this + 0x40);
  while( true ) {
    if (pGVar14 == this + 0x48) {
      if ((1 < DAT_001f0800) && (uVar7 = atrace_get_enabled_tags(), (uVar7 >> 1 & 1) != 0)) {
        atrace_end_body();
      }
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    local_a0 = CONCAT44(local_a0._4_4_,param_1);
    plVar9 = *(long **)(pGVar14 + 0x60);
    local_d0[0] = param_3;
    local_b8[0] = param_2;
    if (plVar9 == (long *)0x0) break;
    (**(code **)(*plVar9 + 0x30))(plVar9,&local_a0,local_b8,local_d0);
    pGVar16 = *(GameSceneCenter **)(pGVar14 + 8);
    if (*(GameSceneCenter **)(pGVar14 + 8) == (GameSceneCenter *)0x0) {
      pGVar16 = pGVar14 + 0x10;
      bVar6 = *(GameSceneCenter **)*(GameSceneCenter **)pGVar16 != pGVar14;
      pGVar14 = *(GameSceneCenter **)pGVar16;
      if (bVar6) {
        do {
          lVar12 = *(long *)pGVar16;
          pGVar16 = (GameSceneCenter *)(lVar12 + 0x10);
          pGVar14 = *(GameSceneCenter **)pGVar16;
        } while (*(long *)pGVar14 != lVar12);
      }
    }
    else {
      do {
        pGVar14 = pGVar16;
        pGVar16 = *(GameSceneCenter **)pGVar14;
      } while (*(GameSceneCenter **)pGVar14 != (GameSceneCenter *)0x0);
    }
  }
LAB_00167074:
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_function_call();
}


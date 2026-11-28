
/* GameScene::notifyGameScene(GAMESCENETYPE) */

void __thiscall GameScene::notifyGameScene(GameScene *this,int param_2)

{
  void *pvVar1;
  long lVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  __tree_node_base *p_Var9;
  long lVar10;
  code *pcVar11;
  GameScene *pGVar12;
  __tree_node_base *p_Var13;
  GameScene *pGVar14;
  GameScene *pGVar15;
  GameScene *pGVar16;
  void *local_138;
  void *local_130;
  void *local_120;
  void *local_118;
  undefined8 local_110;
  undefined2 local_104;
  undefined1 local_102;
  undefined **local_100;
  GameScene *local_f8;
  undefined1 uStack_f0;
  undefined2 uStack_ef;
  undefined1 uStack_ed;
  int iStack_ec;
  undefined4 local_e8;
  int iStack_e4;
  undefined ***local_e0;
  undefined **local_d0 [4];
  undefined ***local_b0;
  undefined **local_a0;
  GameScene *local_98;
  void *pvStack_90;
  undefined8 local_88;
  undefined ***local_80;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uVar6 = std::recursive_mutex::lock();
  if ((((this[0xca] == (GameScene)0x0) || (param_2 == 9)) || (param_2 == 0)) &&
     ((this[200] != (GameScene)0x0 && (*(int *)(this + 0x28) != param_2)))) {
    *(int *)(this + 0x28) = param_2;
    if (-1 < DAT_001f0800) {
      getSceneName(&local_a0,uVar6,param_2);
      pvVar1 = (void *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        pvVar1 = pvStack_90;
      }
      __android_log_print(4,"gameoptHal","%s game scene recognized",pvVar1);
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(pvStack_90);
      }
    }
    std::recursive_mutex::lock();
    plVar7 = *(long **)(this + 400);
    if (param_2 != 9) {
      if (plVar7 == (long *)0x0) goto LAB_001bc4c8;
      (**(code **)(*plVar7 + 0x30))();
      std::recursive_mutex::unlock();
      pGVar14 = *(GameScene **)(this + 0x208);
      if (pGVar14 == (GameScene *)0x0) goto LAB_001bbee8;
      pGVar15 = this + 0x208;
      pGVar16 = pGVar15;
      pGVar12 = pGVar14;
      do {
        if (param_2 <= *(int *)(pGVar12 + 0x20)) {
          pGVar16 = pGVar12;
        }
        pGVar12 = *(GameScene **)(pGVar12 + (ulong)(*(int *)(pGVar12 + 0x20) < param_2) * 8);
      } while (pGVar12 != (GameScene *)0x0);
      if ((pGVar16 == pGVar15) || (param_2 < *(int *)(pGVar16 + 0x20))) goto LAB_001bbee8;
      pGVar16 = this + 0x208;
      do {
        pGVar12 = pGVar14;
        if (param_2 < *(int *)(pGVar12 + 0x20)) {
          pGVar14 = *(GameScene **)pGVar12;
          pGVar16 = pGVar12;
        }
        else {
          if (param_2 <= *(int *)(pGVar12 + 0x20)) break;
          pGVar16 = pGVar12 + 8;
          pGVar14 = *(GameScene **)pGVar16;
        }
      } while (pGVar14 != (GameScene *)0x0);
      p_Var13 = *(__tree_node_base **)pGVar16;
      if (p_Var13 == (__tree_node_base *)0x0) {
        p_Var13 = operator_new(0x38);
        *(int *)(p_Var13 + 0x20) = param_2;
        *(undefined8 *)(p_Var13 + 0x28) = 0;
        *(undefined8 *)(p_Var13 + 0x30) = 0;
        *(undefined8 *)p_Var13 = 0;
        *(undefined8 *)(p_Var13 + 8) = 0;
        *(GameScene **)(p_Var13 + 0x10) = pGVar12;
        *(__tree_node_base **)pGVar16 = p_Var13;
        p_Var9 = p_Var13;
        if (**(long **)(this + 0x200) != 0) {
          *(long *)(this + 0x200) = **(long **)(this + 0x200);
          p_Var9 = *(__tree_node_base **)pGVar16;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x208),p_Var9);
        *(long *)(this + 0x210) = *(long *)(this + 0x210) + 1;
      }
      (**(code **)(**(long **)(p_Var13 + 0x28) + 0x10))();
      pGVar12 = *(GameScene **)pGVar15;
      pGVar14 = pGVar15;
      pGVar16 = pGVar15;
      while (pGVar12 != (GameScene *)0x0) {
        while (pGVar16 = pGVar12, param_2 < *(int *)(pGVar16 + 0x20)) {
          pGVar12 = *(GameScene **)pGVar16;
          pGVar14 = pGVar16;
          if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001bc138;
        }
        if (param_2 <= *(int *)(pGVar16 + 0x20)) break;
        pGVar14 = pGVar16 + 8;
        pGVar12 = *(GameScene **)pGVar14;
      }
LAB_001bc138:
      p_Var13 = *(__tree_node_base **)pGVar14;
      if (p_Var13 == (__tree_node_base *)0x0) {
        p_Var13 = operator_new(0x38);
        *(int *)(p_Var13 + 0x20) = param_2;
        *(undefined8 *)(p_Var13 + 0x28) = 0;
        *(undefined8 *)(p_Var13 + 0x30) = 0;
        *(undefined8 *)p_Var13 = 0;
        *(undefined8 *)(p_Var13 + 8) = 0;
        *(GameScene **)(p_Var13 + 0x10) = pGVar16;
        *(__tree_node_base **)pGVar14 = p_Var13;
        p_Var9 = p_Var13;
        if (**(long **)(this + 0x200) != 0) {
          *(long *)(this + 0x200) = **(long **)(this + 0x200);
          p_Var9 = *(__tree_node_base **)pGVar14;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x208),p_Var9);
        *(long *)(this + 0x210) = *(long *)(this + 0x210) + 1;
      }
      uVar4 = (**(code **)(**(long **)(p_Var13 + 0x28) + 0x28))();
      pGVar12 = *(GameScene **)pGVar15;
      pGVar14 = pGVar15;
      pGVar16 = pGVar15;
      while (pGVar12 != (GameScene *)0x0) {
        while (pGVar16 = pGVar12, param_2 < *(int *)(pGVar16 + 0x20)) {
          pGVar12 = *(GameScene **)pGVar16;
          pGVar14 = pGVar16;
          if (*(GameScene **)pGVar16 == (GameScene *)0x0) goto LAB_001bc1f8;
        }
        if (param_2 <= *(int *)(pGVar16 + 0x20)) break;
        pGVar14 = pGVar16 + 8;
        pGVar12 = *(GameScene **)pGVar14;
      }
LAB_001bc1f8:
      p_Var13 = *(__tree_node_base **)pGVar14;
      if (p_Var13 == (__tree_node_base *)0x0) {
        p_Var13 = operator_new(0x38);
        *(int *)(p_Var13 + 0x20) = param_2;
        *(undefined8 *)(p_Var13 + 0x28) = 0;
        *(undefined8 *)(p_Var13 + 0x30) = 0;
        *(undefined8 *)p_Var13 = 0;
        *(undefined8 *)(p_Var13 + 8) = 0;
        *(GameScene **)(p_Var13 + 0x10) = pGVar16;
        *(__tree_node_base **)pGVar14 = p_Var13;
        p_Var9 = p_Var13;
        if (**(long **)(this + 0x200) != 0) {
          *(long *)(this + 0x200) = **(long **)(this + 0x200);
          p_Var9 = *(__tree_node_base **)pGVar14;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x208),p_Var9);
        *(long *)(this + 0x210) = *(long *)(this + 0x210) + 1;
      }
      iVar5 = (**(code **)(**(long **)(p_Var13 + 0x28) + 0x38))();
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = Event::getPeriod(*(Event **)(this + 0x148),uVar4);
        if (((0 < iVar5) &&
            (uVar8 = Event::eraseEvent(*(Event **)(this + 0x148),uVar4), (uVar8 & 1) == 0)) &&
           (-1 < DAT_001f0800)) {
          __android_log_print(6,"gameoptHal","cannot erase event");
        }
      }
      local_120 = (void *)0x0;
      local_118 = (void *)0x0;
      local_110 = 0;
      pGVar16 = *(GameScene **)pGVar15;
      pGVar14 = pGVar15;
      while (pGVar16 != (GameScene *)0x0) {
        while (pGVar14 = pGVar16, param_2 < *(int *)(pGVar14 + 0x20)) {
          pGVar16 = *(GameScene **)pGVar14;
          pGVar15 = pGVar14;
          if (*(GameScene **)pGVar14 == (GameScene *)0x0) goto LAB_001bc318;
        }
        if (param_2 <= *(int *)(pGVar14 + 0x20)) break;
        pGVar15 = pGVar14 + 8;
        pGVar16 = *(GameScene **)pGVar15;
      }
LAB_001bc318:
      p_Var13 = *(__tree_node_base **)pGVar15;
      if (p_Var13 == (__tree_node_base *)0x0) {
        p_Var13 = operator_new(0x38);
        *(int *)(p_Var13 + 0x20) = param_2;
        *(undefined8 *)(p_Var13 + 0x28) = 0;
        *(undefined8 *)(p_Var13 + 0x30) = 0;
        *(undefined8 *)p_Var13 = 0;
        *(undefined8 *)(p_Var13 + 8) = 0;
        *(GameScene **)(p_Var13 + 0x10) = pGVar14;
        *(__tree_node_base **)pGVar15 = p_Var13;
        p_Var9 = p_Var13;
        if (**(long **)(this + 0x200) != 0) {
          *(long *)(this + 0x200) = **(long **)(this + 0x200);
          p_Var9 = *(__tree_node_base **)pGVar15;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x208),p_Var9);
        *(long *)(this + 0x210) = *(long *)(this + 0x210) + 1;
      }
      (**(code **)(**(long **)(p_Var13 + 0x28) + 0x30))(&local_120);
      bVar3 = local_120 != local_118;
      if (bVar3) {
        std::vector<int,std::allocator<int>>::vector
                  ((vector<int,std::allocator<int>> *)&local_138,(vector *)&local_120);
        updateFreqModel(this,&local_138);
        if (local_138 != (void *)0x0) {
          local_130 = local_138;
          operator_delete(local_138);
        }
      }
      uStack_ef = local_104;
      local_100 = &PTR___on_zero_shared_001eda08;
      uStack_ed = local_102;
      local_e0 = &local_100;
      pvStack_90 = (void *)CONCAT44(param_2,CONCAT13(local_102,CONCAT21(local_104,bVar3)));
      local_a0 = &PTR___on_zero_shared_001eda08;
      local_88 = CONCAT44(iVar5,uVar4);
      local_f8 = this;
      uStack_f0 = bVar3;
      iStack_ec = param_2;
      local_e8 = uVar4;
      iStack_e4 = iVar5;
      local_98 = this;
      local_80 = &local_a0;
      std::__function::__value_func<void()>::swap
                ((__value_func<void()> *)&local_a0,(__value_func *)(this + 0x170));
      if (&local_a0 == local_80) {
        pcVar11 = (code *)(*local_80)[4];
LAB_001bc434:
        (*pcVar11)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar11 = (code *)(*local_80)[5];
        goto LAB_001bc434;
      }
      if (&local_100 == local_e0) {
        pcVar11 = (code *)(*local_e0)[4];
LAB_001bc460:
        (*pcVar11)();
      }
      else if (local_e0 != (undefined ***)0x0) {
        pcVar11 = (code *)(*local_e0)[5];
        goto LAB_001bc460;
      }
      if (local_120 != (void *)0x0) {
        local_118 = local_120;
        operator_delete(local_120);
      }
      goto LAB_001bbee8;
    }
    if (plVar7 == (long *)0x0) {
LAB_001bc4c8:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(*plVar7 + 0x30))();
    std::recursive_mutex::unlock();
    local_b0 = local_d0;
    local_d0[0] = &PTR___on_zero_shared_001ed9c0;
    local_a0 = &PTR___on_zero_shared_001ed9c0;
    local_80 = &local_a0;
    std::__function::__value_func<void()>::swap
              ((__value_func<void()> *)&local_a0,(__value_func *)(this + 0x170));
    if (&local_a0 == local_80) {
      pcVar11 = (code *)(*local_80)[4];
LAB_001bc080:
      (*pcVar11)();
    }
    else if (local_80 != (undefined ***)0x0) {
      pcVar11 = (code *)(*local_80)[5];
      goto LAB_001bc080;
    }
    if (local_d0 == local_b0) {
      pcVar11 = (code *)(*local_b0)[4];
LAB_001bc0ac:
      (*pcVar11)();
    }
    else if (local_b0 != (undefined ***)0x0) {
      pcVar11 = (code *)(*local_b0)[5];
      goto LAB_001bc0ac;
    }
    lVar10 = *(long *)(this + 0x158);
    uVar4 = 9;
  }
  else {
    lVar10 = *(long *)(this + 0x158);
    uVar4 = *(undefined4 *)(this + 0x28);
  }
  *(undefined4 *)(lVar10 + 0x170) = uVar4;
LAB_001bbee8:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


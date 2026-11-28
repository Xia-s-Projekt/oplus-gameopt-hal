
/* WARNING: Type propagation algorithm not settling */
/* GameMsgServer::gameMsgInc(int) */

void __thiscall GameMsgServer::gameMsgInc(GameMsgServer *this,int param_1)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  ulong *puVar4;
  __tree_node_base *p_Var5;
  GameMsgServer *pGVar6;
  GameMsgServer *pGVar7;
  long lVar8;
  __tree_node_base *p_Var9;
  GameMsgServer *pGVar10;
  GameMsgServer *pGVar11;
  GameMsgServer *pGVar12;
  byte local_100 [16];
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  undefined8 uStack_68;
  ulong local_60;
  long local_58;
  
  lVar8 = tpidr_el0;
  local_58 = *(long *)(lVar8 + 0x28);
  std::recursive_mutex::lock();
  pGVar10 = this + 0x60;
  pGVar11 = *(GameMsgServer **)pGVar10;
  pGVar12 = pGVar10;
  pGVar6 = pGVar11;
  pGVar7 = pGVar10;
  if (pGVar11 == (GameMsgServer *)0x0) {
LAB_0012f478:
    p_Var9 = *(__tree_node_base **)pGVar7;
  }
  else {
    do {
      if (param_1 <= *(int *)(pGVar6 + 0x20)) {
        pGVar12 = pGVar6;
      }
      pGVar7 = pGVar6 + (ulong)(*(int *)(pGVar6 + 0x20) < param_1) * 8;
      pGVar6 = *(GameMsgServer **)pGVar7;
    } while (*(GameMsgServer **)pGVar7 != (GameMsgServer *)0x0);
    if ((pGVar12 != pGVar10) && (*(int *)(pGVar12 + 0x20) <= param_1)) {
      pGVar12 = this + 0x60;
      do {
        pGVar7 = pGVar11;
        if (param_1 < *(int *)(pGVar7 + 0x20)) {
          pGVar11 = *(GameMsgServer **)pGVar7;
          pGVar12 = pGVar7;
        }
        else {
          if (param_1 <= *(int *)(pGVar7 + 0x20)) break;
          pGVar12 = pGVar7 + 8;
          pGVar11 = *(GameMsgServer **)pGVar12;
        }
      } while (pGVar11 != (GameMsgServer *)0x0);
      p_Var9 = *(__tree_node_base **)pGVar12;
      if (p_Var9 == (__tree_node_base *)0x0) {
        p_Var9 = operator_new(0x38);
        *(int *)(p_Var9 + 0x20) = param_1;
        *(undefined8 *)(p_Var9 + 0x28) = 0;
        *(undefined8 *)(p_Var9 + 0x30) = 0;
        *(undefined8 *)p_Var9 = 0;
        *(undefined8 *)(p_Var9 + 8) = 0;
        *(GameMsgServer **)(p_Var9 + 0x10) = pGVar7;
        *(__tree_node_base **)pGVar12 = p_Var9;
        p_Var5 = p_Var9;
        if (**(long **)(this + 0x58) != 0) {
          *(long *)(this + 0x58) = **(long **)(this + 0x58);
          p_Var5 = *(__tree_node_base **)pGVar12;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x60),p_Var5);
        *(long *)(this + 0x68) = *(long *)(this + 0x68) + 1;
      }
      *(int *)(p_Var9 + 0x28) = *(int *)(p_Var9 + 0x28) + 1;
      goto LAB_0012f564;
    }
    pGVar7 = this + 0x60;
    do {
      while (pGVar12 = pGVar11, *(int *)(pGVar12 + 0x20) <= param_1) {
        if (param_1 <= *(int *)(pGVar12 + 0x20)) goto LAB_0012f478;
        pGVar7 = pGVar12 + 8;
        pGVar11 = *(GameMsgServer **)pGVar7;
        if (*(GameMsgServer **)pGVar7 == (GameMsgServer *)0x0) goto LAB_0012f478;
      }
      pGVar11 = *(GameMsgServer **)pGVar12;
      pGVar7 = pGVar12;
    } while (*(GameMsgServer **)pGVar12 != (GameMsgServer *)0x0);
    p_Var9 = *(__tree_node_base **)pGVar12;
  }
  if (p_Var9 == (__tree_node_base *)0x0) {
    p_Var9 = operator_new(0x38);
    *(int *)(p_Var9 + 0x20) = param_1;
    *(undefined8 *)(p_Var9 + 0x28) = 0;
    *(undefined8 *)(p_Var9 + 0x30) = 0;
    *(undefined8 *)p_Var9 = 0;
    *(undefined8 *)(p_Var9 + 8) = 0;
    *(GameMsgServer **)(p_Var9 + 0x10) = pGVar12;
    *(__tree_node_base **)pGVar7 = p_Var9;
    p_Var5 = p_Var9;
    if (**(long **)(this + 0x58) != 0) {
      *(long *)(this + 0x58) = **(long **)(this + 0x58);
      p_Var5 = *(__tree_node_base **)pGVar7;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x60),p_Var5);
    *(long *)(this + 0x68) = *(long *)(this + 0x68) + 1;
  }
  *(undefined8 *)(p_Var9 + 0x30) = 0;
  *(undefined8 *)(p_Var9 + 0x28) = 1;
LAB_0012f564:
  iVar2 = *(int *)(this + 0x28);
  *(int *)(this + 0x28) = iVar2 + 1;
  if (iVar2 < 0x32) {
    std::recursive_mutex::unlock();
    if (*(long *)(lVar8 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  std::string::string<decltype(nullptr)>((string *)&local_70,"");
  if (*(GameMsgServer **)(this + 0x58) != pGVar10) {
    pGVar12 = *(GameMsgServer **)(this + 0x58);
    do {
      if (0 < *(int *)(pGVar12 + 0x28)) {
        std::to_string(*(int *)(pGVar12 + 0x20));
        puVar4 = (ulong *)std::string::append((char *)local_e8);
        uStack_c8 = puVar4[1];
        local_d0 = *puVar4;
        local_c0 = (void *)puVar4[2];
        puVar4[1] = 0;
        puVar4[2] = 0;
        *puVar4 = 0;
        std::to_string(*(long *)(pGVar12 + 0x30));
        pvVar3 = (void *)((ulong)local_100 | 1);
        if ((local_100[0] & 1) != 0) {
          pvVar3 = local_f0;
        }
        puVar4 = (ulong *)std::string::append((char *)&local_d0,(ulong)pvVar3);
        uStack_a8 = puVar4[1];
        local_b0 = *puVar4;
        local_a0 = (void *)puVar4[2];
        puVar4[1] = 0;
        puVar4[2] = 0;
        *puVar4 = 0;
        puVar4 = (ulong *)std::string::append((char *)&local_b0);
        uStack_88 = puVar4[1];
        local_90 = *puVar4;
        local_80 = (void *)puVar4[2];
        puVar4[1] = 0;
        puVar4[2] = 0;
        *puVar4 = 0;
        pvVar3 = (void *)((ulong)&local_90 | 1);
        if ((local_90 & 1) != 0) {
          pvVar3 = local_80;
        }
        std::string::append((char *)&local_70,(ulong)pvVar3);
        if ((local_90 & 1) != 0) {
          operator_delete(local_80);
        }
        if ((local_b0 & 1) != 0) {
          operator_delete(local_a0);
        }
        if ((local_100[0] & 1) != 0) {
          operator_delete(local_f0);
        }
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
        if ((local_e8[0] & 1) != 0) {
          operator_delete(local_d8);
        }
      }
      pGVar11 = *(GameMsgServer **)(pGVar12 + 8);
      if (*(GameMsgServer **)(pGVar12 + 8) == (GameMsgServer *)0x0) {
        pGVar11 = pGVar12 + 0x10;
        pGVar7 = *(GameMsgServer **)pGVar11;
        if (*(GameMsgServer **)pGVar7 != pGVar12) {
          do {
            lVar8 = *(long *)pGVar11;
            pGVar11 = (GameMsgServer *)(lVar8 + 0x10);
            pGVar7 = *(GameMsgServer **)pGVar11;
          } while (*(long *)pGVar7 != lVar8);
        }
      }
      else {
        do {
          pGVar7 = pGVar11;
          pGVar11 = *(GameMsgServer **)pGVar7;
        } while (*(GameMsgServer **)pGVar7 != (GameMsgServer *)0x0);
      }
      pGVar12 = pGVar7;
    } while (pGVar7 != pGVar10);
  }
  if (-1 < DAT_001f0800) {
    uVar1 = (ulong)&local_70 | 1;
    if ((local_70 & 1) != 0) {
      uVar1 = local_60;
    }
    __android_log_print(6,"gameoptHal","Message looper blocked, last poll info %s",uVar1);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}


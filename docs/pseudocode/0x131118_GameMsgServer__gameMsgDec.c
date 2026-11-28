
/* GameMsgServer::gameMsgDec(int) */

void __thiscall GameMsgServer::gameMsgDec(GameMsgServer *this,int param_1)

{
  GameMsgServer *pGVar1;
  undefined8 uVar2;
  __tree_node_base *p_Var3;
  GameMsgServer *pGVar4;
  __tree_node_base *p_Var5;
  GameMsgServer *pGVar6;
  GameMsgServer *pGVar7;
  GameMsgServer *pGVar8;
  
  std::recursive_mutex::lock();
  pGVar7 = this + 0x60;
  pGVar6 = *(GameMsgServer **)pGVar7;
  pGVar8 = pGVar7;
  pGVar4 = pGVar6;
  if (pGVar6 != (GameMsgServer *)0x0) {
    do {
      if (param_1 <= *(int *)(pGVar4 + 0x20)) {
        pGVar8 = pGVar4;
      }
      pGVar1 = pGVar4 + (ulong)(*(int *)(pGVar4 + 0x20) < param_1) * 8;
      pGVar4 = *(GameMsgServer **)pGVar1;
    } while (*(GameMsgServer **)pGVar1 != (GameMsgServer *)0x0);
    if ((pGVar8 != pGVar7) && (*(int *)(pGVar8 + 0x20) <= param_1)) {
      pGVar8 = this + 0x60;
      do {
        pGVar4 = pGVar6;
        if (param_1 < *(int *)(pGVar4 + 0x20)) {
          pGVar6 = *(GameMsgServer **)pGVar4;
          pGVar8 = pGVar4;
        }
        else {
          if (param_1 <= *(int *)(pGVar4 + 0x20)) break;
          pGVar8 = pGVar4 + 8;
          pGVar6 = *(GameMsgServer **)pGVar8;
        }
      } while (pGVar6 != (GameMsgServer *)0x0);
      p_Var5 = *(__tree_node_base **)pGVar8;
      if (p_Var5 == (__tree_node_base *)0x0) {
        p_Var5 = operator_new(0x38);
        *(int *)(p_Var5 + 0x20) = param_1;
        *(undefined8 *)(p_Var5 + 0x28) = 0;
        *(undefined8 *)(p_Var5 + 0x30) = 0;
        *(undefined8 *)p_Var5 = 0;
        *(undefined8 *)(p_Var5 + 8) = 0;
        *(GameMsgServer **)(p_Var5 + 0x10) = pGVar4;
        *(__tree_node_base **)pGVar8 = p_Var5;
        p_Var3 = p_Var5;
        if (**(long **)(this + 0x58) != 0) {
          *(long *)(this + 0x58) = **(long **)(this + 0x58);
          p_Var3 = *(__tree_node_base **)pGVar8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x60),p_Var3);
        *(long *)(this + 0x68) = *(long *)(this + 0x68) + 1;
      }
      *(int *)(p_Var5 + 0x28) = *(int *)(p_Var5 + 0x28) + -1;
      uVar2 = systemTime(1);
      if (*(GameMsgServer **)pGVar7 == (GameMsgServer *)0x0) {
        p_Var5 = *(__tree_node_base **)pGVar7;
        pGVar8 = pGVar7;
      }
      else {
        pGVar6 = *(GameMsgServer **)pGVar7;
        pGVar8 = this + 0x60;
LAB_00131260:
        do {
          pGVar7 = pGVar6;
          if (*(int *)(pGVar7 + 0x20) <= param_1) {
            if (*(int *)(pGVar7 + 0x20) < param_1) {
              pGVar8 = pGVar7 + 8;
              pGVar6 = *(GameMsgServer **)pGVar8;
              if (*(GameMsgServer **)pGVar8 != (GameMsgServer *)0x0) goto LAB_00131260;
            }
            p_Var5 = *(__tree_node_base **)pGVar8;
            goto joined_r0x001312b8;
          }
          pGVar6 = *(GameMsgServer **)pGVar7;
          pGVar8 = pGVar7;
        } while (*(GameMsgServer **)pGVar7 != (GameMsgServer *)0x0);
        p_Var5 = *(__tree_node_base **)pGVar7;
      }
joined_r0x001312b8:
      if (p_Var5 == (__tree_node_base *)0x0) {
        p_Var5 = operator_new(0x38);
        *(int *)(p_Var5 + 0x20) = param_1;
        *(undefined8 *)(p_Var5 + 0x28) = 0;
        *(undefined8 *)(p_Var5 + 0x30) = 0;
        *(undefined8 *)p_Var5 = 0;
        *(undefined8 *)(p_Var5 + 8) = 0;
        *(GameMsgServer **)(p_Var5 + 0x10) = pGVar7;
        *(__tree_node_base **)pGVar8 = p_Var5;
        p_Var3 = p_Var5;
        if (**(long **)(this + 0x58) != 0) {
          *(long *)(this + 0x58) = **(long **)(this + 0x58);
          p_Var3 = *(__tree_node_base **)pGVar8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x60),p_Var3);
        *(long *)(this + 0x68) = *(long *)(this + 0x68) + 1;
      }
      *(undefined8 *)(p_Var5 + 0x30) = uVar2;
      goto LAB_00131184;
    }
  }
  if (-1 < DAT_001f0800) {
    __android_log_print(5,"gameoptHal","record msg %d error",param_1);
  }
LAB_00131184:
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + -1;
  std::recursive_mutex::unlock();
  return;
}


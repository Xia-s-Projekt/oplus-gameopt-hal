
/* Event::newLoop() */

void __thiscall Event::newLoop(Event *this)

{
  Event *pEVar1;
  ulong uVar2;
  int iVar3;
  __tree_node_base *p_Var4;
  long lVar5;
  ulong uVar6;
  Event *pEVar7;
  Event *pEVar8;
  __tree_node_base *p_Var9;
  Event *pEVar10;
  Event *pEVar11;
  
  if (*(Event **)(this + 0x30) != this + 0x38) {
    pEVar1 = this + 0x50;
    pEVar10 = *(Event **)(this + 0x30);
    while (pEVar11 = *(Event **)pEVar1, pEVar11 != (Event *)0x0) {
      iVar3 = *(int *)(pEVar10 + 0x1c);
      pEVar7 = pEVar1;
      pEVar8 = pEVar11;
      do {
        if (iVar3 <= *(int *)(pEVar8 + 0x1c)) {
          pEVar7 = pEVar8;
        }
        pEVar8 = *(Event **)(pEVar8 + (ulong)(*(int *)(pEVar8 + 0x1c) < iVar3) * 8);
      } while (pEVar8 != (Event *)0x0);
      if (pEVar7 == pEVar1) {
        return;
      }
      pEVar8 = pEVar1;
      if (iVar3 < *(int *)(pEVar7 + 0x1c)) {
        return;
      }
      do {
        pEVar7 = pEVar11;
        if (iVar3 < *(int *)(pEVar7 + 0x1c)) {
          pEVar11 = *(Event **)pEVar7;
          pEVar8 = pEVar7;
        }
        else {
          if (iVar3 <= *(int *)(pEVar7 + 0x1c)) break;
          pEVar8 = pEVar7 + 8;
          pEVar11 = *(Event **)pEVar8;
        }
      } while (pEVar11 != (Event *)0x0);
      p_Var9 = *(__tree_node_base **)pEVar8;
      if (p_Var9 == (__tree_node_base *)0x0) {
        p_Var9 = operator_new(0x28);
        *(undefined4 *)(p_Var9 + 0x1c) = *(undefined4 *)(pEVar10 + 0x1c);
        *(undefined4 *)(p_Var9 + 0x20) = 0;
        *(undefined8 *)p_Var9 = 0;
        *(undefined8 *)(p_Var9 + 8) = 0;
        *(Event **)(p_Var9 + 0x10) = pEVar7;
        *(__tree_node_base **)pEVar8 = p_Var9;
        p_Var4 = p_Var9;
        if (**(long **)(this + 0x48) != 0) {
          *(long *)(this + 0x48) = **(long **)(this + 0x48);
          p_Var4 = *(__tree_node_base **)pEVar8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x50),p_Var4);
        *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
      }
      *(int *)(p_Var9 + 0x20) = *(int *)(p_Var9 + 0x20) + 1;
      pEVar11 = pEVar1;
      pEVar7 = pEVar1;
      if (*(Event **)pEVar1 != (Event *)0x0) {
        pEVar8 = *(Event **)pEVar1;
        do {
          while (pEVar11 = pEVar8, *(int *)(pEVar10 + 0x1c) < *(int *)(pEVar11 + 0x1c)) {
            pEVar8 = *(Event **)pEVar11;
            pEVar7 = pEVar11;
            if (*(Event **)pEVar11 == (Event *)0x0) {
              p_Var9 = *(__tree_node_base **)pEVar11;
              goto joined_r0x0018e78c;
            }
          }
          if (*(int *)(pEVar10 + 0x1c) <= *(int *)(pEVar11 + 0x1c)) break;
          pEVar7 = pEVar11 + 8;
          pEVar8 = *(Event **)pEVar7;
        } while (*(Event **)pEVar7 != (Event *)0x0);
      }
      p_Var9 = *(__tree_node_base **)pEVar7;
joined_r0x0018e78c:
      if (p_Var9 == (__tree_node_base *)0x0) {
        p_Var9 = operator_new(0x28);
        *(undefined4 *)(p_Var9 + 0x1c) = *(undefined4 *)(pEVar10 + 0x1c);
        *(undefined4 *)(p_Var9 + 0x20) = 0;
        *(undefined8 *)p_Var9 = 0;
        *(undefined8 *)(p_Var9 + 8) = 0;
        *(Event **)(p_Var9 + 0x10) = pEVar11;
        *(__tree_node_base **)pEVar7 = p_Var9;
        p_Var4 = p_Var9;
        if (**(long **)(this + 0x48) != 0) {
          *(long *)(this + 0x48) = **(long **)(this + 0x48);
          p_Var4 = *(__tree_node_base **)pEVar7;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x50),p_Var4);
        *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
      }
      if (*(int *)(pEVar10 + 0x20) <= *(int *)(p_Var9 + 0x20)) {
        lVar5 = *(long *)(this + 8);
        uVar2 = 0;
        if (*(long *)(this + 0x10) - lVar5 != 0) {
          uVar2 = (*(long *)(this + 0x10) - lVar5) * 0x80 - 1;
        }
        uVar6 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
        if (uVar2 == uVar6) {
          std::deque<EVENTTYPE,std::allocator<EVENTTYPE>>::__add_back_capacity
                    ((deque<EVENTTYPE,std::allocator<EVENTTYPE>> *)this);
          lVar5 = *(long *)(this + 8);
          uVar6 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
        }
        *(undefined4 *)(*(long *)(lVar5 + (uVar6 >> 7 & 0x1fffffffffffff8)) + (uVar6 & 0x3ff) * 4) =
             *(undefined4 *)(pEVar10 + 0x1c);
        *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
        pEVar11 = pEVar1;
        pEVar7 = pEVar1;
        if (*(Event **)(this + 0x50) != (Event *)0x0) {
          pEVar8 = *(Event **)(this + 0x50);
          do {
            while (pEVar11 = pEVar8, *(int *)(pEVar10 + 0x1c) < *(int *)(pEVar11 + 0x1c)) {
              pEVar8 = *(Event **)pEVar11;
              pEVar7 = pEVar11;
              if (*(Event **)pEVar11 == (Event *)0x0) {
                p_Var9 = *(__tree_node_base **)pEVar11;
                goto joined_r0x0018e8b4;
              }
            }
            if (*(int *)(pEVar10 + 0x1c) <= *(int *)(pEVar11 + 0x1c)) break;
            pEVar7 = pEVar11 + 8;
            pEVar8 = *(Event **)pEVar7;
          } while (*(Event **)pEVar7 != (Event *)0x0);
        }
        p_Var9 = *(__tree_node_base **)pEVar7;
joined_r0x0018e8b4:
        if (p_Var9 == (__tree_node_base *)0x0) {
          p_Var9 = operator_new(0x28);
          *(undefined4 *)(p_Var9 + 0x1c) = *(undefined4 *)(pEVar10 + 0x1c);
          *(undefined4 *)(p_Var9 + 0x20) = 0;
          *(undefined8 *)p_Var9 = 0;
          *(undefined8 *)(p_Var9 + 8) = 0;
          *(Event **)(p_Var9 + 0x10) = pEVar11;
          *(__tree_node_base **)pEVar7 = p_Var9;
          p_Var4 = p_Var9;
          if (**(long **)(this + 0x48) != 0) {
            *(long *)(this + 0x48) = **(long **)(this + 0x48);
            p_Var4 = *(__tree_node_base **)pEVar7;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x50),p_Var4);
          *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
        }
        *(undefined4 *)(p_Var9 + 0x20) = 0;
      }
      pEVar11 = *(Event **)(pEVar10 + 8);
      if (*(Event **)(pEVar10 + 8) == (Event *)0x0) {
        pEVar11 = pEVar10 + 0x10;
        pEVar7 = *(Event **)pEVar11;
        if (*(Event **)pEVar7 != pEVar10) {
          do {
            lVar5 = *(long *)pEVar11;
            pEVar11 = (Event *)(lVar5 + 0x10);
            pEVar7 = *(Event **)pEVar11;
          } while (*(long *)pEVar7 != lVar5);
        }
      }
      else {
        do {
          pEVar7 = pEVar11;
          pEVar11 = *(Event **)pEVar7;
        } while (*(Event **)pEVar7 != (Event *)0x0);
      }
      pEVar10 = pEVar7;
      if (pEVar7 == this + 0x38) {
        return;
      }
    }
  }
  return;
}


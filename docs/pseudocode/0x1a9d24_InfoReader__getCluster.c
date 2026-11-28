
/* InfoReader::getCluster(int) */

undefined4 __thiscall InfoReader::getCluster(InfoReader *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  __tree_node_base *p_Var4;
  InfoReader *pIVar5;
  undefined4 uVar6;
  __tree_node_base *p_Var7;
  InfoReader *pIVar8;
  InfoReader *pIVar9;
  
  std::recursive_mutex::lock();
  pIVar8 = *(InfoReader **)(this + 0x108);
  if (pIVar8 != (InfoReader *)0x0) {
    pIVar9 = this + 0x108;
    pIVar5 = pIVar8;
    do {
      if (param_1 <= *(int *)(pIVar5 + 0x1c)) {
        pIVar9 = pIVar5;
      }
      pIVar5 = *(InfoReader **)(pIVar5 + (ulong)(*(int *)(pIVar5 + 0x1c) < param_1) * 8);
    } while (pIVar5 != (InfoReader *)0x0);
    if ((pIVar9 != this + 0x108) && (*(int *)(pIVar9 + 0x1c) <= param_1)) {
      pIVar9 = this + 0x108;
      do {
        pIVar5 = pIVar8;
        if (param_1 < *(int *)(pIVar5 + 0x1c)) {
          pIVar8 = *(InfoReader **)pIVar5;
          pIVar9 = pIVar5;
        }
        else {
          if (param_1 <= *(int *)(pIVar5 + 0x1c)) break;
          pIVar9 = pIVar5 + 8;
          pIVar8 = *(InfoReader **)pIVar9;
        }
      } while (pIVar8 != (InfoReader *)0x0);
      p_Var7 = *(__tree_node_base **)pIVar9;
      if (p_Var7 == (__tree_node_base *)0x0) {
        p_Var7 = operator_new(0x28);
        *(int *)(p_Var7 + 0x1c) = param_1;
        *(undefined4 *)(p_Var7 + 0x20) = 0;
        *(undefined8 *)p_Var7 = 0;
        *(undefined8 *)(p_Var7 + 8) = 0;
        *(InfoReader **)(p_Var7 + 0x10) = pIVar5;
        *(__tree_node_base **)pIVar9 = p_Var7;
        p_Var4 = p_Var7;
        if (**(long **)(this + 0x100) != 0) {
          *(long *)(this + 0x100) = **(long **)(this + 0x100);
          p_Var4 = *(__tree_node_base **)pIVar9;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x108),p_Var4);
        *(long *)(this + 0x110) = *(long *)(this + 0x110) + 1;
      }
      uVar6 = *(undefined4 *)(p_Var7 + 0x20);
      goto LAB_001a9e4c;
    }
  }
  puVar1 = *(undefined4 **)(this + 0x48);
  puVar2 = *(undefined4 **)(this + 0x40);
  do {
    if (puVar2 == puVar1) {
      uVar6 = 5;
      break;
    }
    uVar6 = *puVar2;
    iVar3 = getLeadingCore(this,uVar6);
    puVar2 = puVar2 + 1;
  } while (iVar3 != param_1);
LAB_001a9e4c:
  std::recursive_mutex::unlock();
  return uVar6;
}


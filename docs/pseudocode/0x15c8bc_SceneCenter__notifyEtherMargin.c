
/* SceneCenter::notifyEtherMargin(std::string) */

void __thiscall SceneCenter::notifyEtherMargin(SceneCenter *this,string *param_2)

{
  SceneCenter *pSVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  __tree_node_base *p_Var6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  int iVar10;
  __tree_node_base *p_Var11;
  ulong uVar12;
  SceneCenter *pSVar13;
  SceneCenter *pSVar14;
  SceneCenter *pSVar15;
  ulong local_98;
  undefined8 uStack_90;
  void *local_88;
  byte *local_80;
  byte *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_80 = (byte *)0x0;
  local_78 = (byte *)0x0;
  local_70 = 0;
  uStack_90 = 0;
  local_88 = (void *)0x0;
  local_98 = 0x3b02;
  GPA::splitString(param_2,(vector *)&local_80,(string *)&local_98);
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if (0 < DAT_001f0800) {
    if (((byte)*param_2 & 1) == 0) {
      param_2 = param_2 + 1;
    }
    else {
      param_2 = *(string **)(param_2 + 0x10);
    }
    __android_log_print(3,"gameoptHal->SceneCenter","ether margin is %s, size is %d",param_2,
                        (int)((ulong)((long)local_78 - (long)local_80) >> 3) * -0x55555555);
  }
  if (5 < (ulong)(((long)local_78 - (long)local_80 >> 3) * -0x5555555555555555)) {
    if (local_78 == local_80) {
      iVar10 = 0;
    }
    else {
      uVar12 = 0;
      iVar10 = 0;
      pSVar1 = this + 400;
      do {
        iVar5 = std::stoi((string *)(local_80 + uVar12 * 0x18),(ulong *)0x0,10);
        pSVar14 = *(SceneCenter **)pSVar1;
        if (iVar5 < -1) {
          iVar5 = -2;
        }
        if (1 < iVar5) {
          iVar5 = 2;
        }
        uVar7 = 8;
        pSVar13 = pSVar1;
        pSVar15 = pSVar1;
        if (uVar12 != 5) {
          uVar7 = 3;
        }
        while (pSVar14 != (SceneCenter *)0x0) {
          while (pSVar15 = pSVar14, (long)uVar12 < (long)*(int *)(pSVar15 + 0x1c)) {
            pSVar13 = pSVar15;
            pSVar14 = *(SceneCenter **)pSVar15;
            if (*(SceneCenter **)pSVar15 == (SceneCenter *)0x0) {
              p_Var11 = *(__tree_node_base **)pSVar15;
              goto joined_r0x0015ca4c;
            }
          }
          if ((long)uVar12 <= (long)*(int *)(pSVar15 + 0x1c)) break;
          pSVar14 = *(SceneCenter **)(pSVar15 + 8);
          pSVar13 = pSVar15 + 8;
        }
        p_Var11 = *(__tree_node_base **)pSVar13;
joined_r0x0015ca4c:
        if (p_Var11 == (__tree_node_base *)0x0) {
          p_Var11 = operator_new(0x28);
          *(int *)(p_Var11 + 0x1c) = (int)uVar12;
          *(undefined4 *)(p_Var11 + 0x20) = 0;
          *(undefined8 *)p_Var11 = 0;
          *(undefined8 *)(p_Var11 + 8) = 0;
          *(SceneCenter **)(p_Var11 + 0x10) = pSVar15;
          *(__tree_node_base **)pSVar13 = p_Var11;
          p_Var6 = p_Var11;
          if (**(long **)(this + 0x188) != 0) {
            *(long *)(this + 0x188) = **(long **)(this + 0x188);
            p_Var6 = *(__tree_node_base **)pSVar13;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 400),p_Var6);
          *(long *)(this + 0x198) = *(long *)(this + 0x198) + 1;
        }
        iVar10 = iVar5 + (iVar10 << (ulong)uVar7);
        *(int *)(p_Var11 + 0x20) = iVar5;
      } while ((uVar12 < 6) &&
              (uVar8 = ((long)local_78 - (long)local_80 >> 3) * -0x5555555555555555,
              uVar12 = uVar12 + 1, uVar12 <= uVar8 && uVar8 - uVar12 != 0));
    }
    notifySceneChange(this,4,iVar10);
  }
  pbVar4 = local_80;
  pbVar9 = local_78;
  if (local_80 != (byte *)0x0) {
    while (pbVar3 = pbVar9, pbVar3 != pbVar4) {
      pbVar9 = pbVar3 + -0x18;
      if ((*pbVar9 & 1) != 0) {
        operator_delete(*(void **)(pbVar3 + -8));
      }
    }
    local_78 = pbVar4;
    operator_delete(local_80);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


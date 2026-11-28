
/* GeneralControl::setCpusCtrl() */

void __thiscall GeneralControl::setCpusCtrl(GeneralControl *this)

{
  GeneralControl *pGVar1;
  GeneralControl *pGVar2;
  uint *puVar3;
  uint uVar4;
  long lVar5;
  __tree_node_base *p_Var6;
  CgroupControl *pCVar7;
  __tree_node_base *p_Var8;
  GeneralControl *pGVar9;
  __tree_node_base *p_Var10;
  __tree_node_base *p_Var11;
  uint *puVar12;
  GeneralControl *pGVar13;
  GeneralControl *pGVar14;
  __tree_node_base *p_Var15;
  uint local_9c;
  uint *local_98;
  uint *local_90;
  uint *local_88;
  __tree_node_base *local_80;
  __tree_node_base *local_78;
  long local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_78 = (__tree_node_base *)0x0;
  local_70 = 0;
  local_88 = (uint *)0x0;
  local_98 = (uint *)0x0;
  local_90 = (uint *)0x0;
  puVar12 = *(uint **)(this + 0x58);
  puVar3 = *(uint **)(this + 0x60);
  local_80 = (__tree_node_base *)&local_78;
  if (puVar12 != puVar3) {
    pGVar2 = this + 0x48;
    do {
      uVar4 = *puVar12;
      pGVar13 = *(GeneralControl **)pGVar2;
      pGVar9 = pGVar2;
      pGVar14 = pGVar13;
      local_9c = uVar4;
      if (pGVar13 == (GeneralControl *)0x0) {
LAB_001ae10c:
        if (local_90 == local_88) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_98,&local_9c);
        }
        else {
          *local_90 = uVar4;
          local_90 = local_90 + 1;
        }
      }
      else {
        do {
          if ((int)uVar4 <= *(int *)(pGVar14 + 0x20)) {
            pGVar9 = pGVar14;
          }
          pGVar1 = pGVar14 + (ulong)(*(int *)(pGVar14 + 0x20) < (int)uVar4) * 8;
          pGVar14 = *(GeneralControl **)pGVar1;
        } while (*(GeneralControl **)pGVar1 != (GeneralControl *)0x0);
        if ((pGVar9 == pGVar2) || (pGVar14 = pGVar2, (int)uVar4 < *(int *)(pGVar9 + 0x20)))
        goto LAB_001ae10c;
        do {
          pGVar9 = pGVar13;
          if ((int)uVar4 < *(int *)(pGVar9 + 0x20)) {
            pGVar13 = *(GeneralControl **)pGVar9;
            pGVar14 = pGVar9;
          }
          else {
            if ((int)uVar4 <= *(int *)(pGVar9 + 0x20)) break;
            pGVar14 = pGVar9 + 8;
            pGVar13 = *(GeneralControl **)pGVar14;
          }
        } while (pGVar13 != (GeneralControl *)0x0);
        p_Var10 = *(__tree_node_base **)pGVar14;
        if (p_Var10 == (__tree_node_base *)0x0) {
          p_Var10 = operator_new(0x40);
          *(uint *)(p_Var10 + 0x20) = uVar4;
          *(undefined8 *)(p_Var10 + 0x30) = 0;
          *(undefined8 *)(p_Var10 + 0x38) = 0;
          *(undefined8 *)(p_Var10 + 0x28) = 0;
          *(undefined8 *)p_Var10 = 0;
          *(undefined8 *)(p_Var10 + 8) = 0;
          *(GeneralControl **)(p_Var10 + 0x10) = pGVar9;
          *(__tree_node_base **)pGVar14 = p_Var10;
          p_Var8 = p_Var10;
          if (**(long **)(this + 0x40) != 0) {
            *(long *)(this + 0x40) = **(long **)(this + 0x40);
            p_Var8 = *(__tree_node_base **)pGVar14;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x48),p_Var8);
          *(long *)(this + 0x50) = *(long *)(this + 0x50) + 1;
        }
        p_Var11 = (__tree_node_base *)0x0;
        p_Var6 = local_78;
        p_Var15 = (__tree_node_base *)&local_78;
        p_Var8 = (__tree_node_base *)&local_78;
        if (local_78 != (__tree_node_base *)0x0) {
          do {
            while (p_Var8 = p_Var6, (int)local_9c < *(int *)(p_Var8 + 0x20)) {
              p_Var6 = *(__tree_node_base **)p_Var8;
              p_Var15 = p_Var8;
              if (*(__tree_node_base **)p_Var8 == (__tree_node_base *)0x0) goto LAB_001ae1f8;
            }
            if ((int)local_9c <= *(int *)(p_Var8 + 0x20)) break;
            p_Var15 = p_Var8 + 8;
            p_Var6 = *(__tree_node_base **)p_Var15;
          } while (*(__tree_node_base **)p_Var15 != (__tree_node_base *)0x0);
LAB_001ae1f8:
          p_Var11 = *(__tree_node_base **)p_Var15;
        }
        if (p_Var11 == (__tree_node_base *)0x0) {
          p_Var11 = operator_new(0x40);
          *(uint *)(p_Var11 + 0x20) = local_9c;
          *(undefined8 *)(p_Var11 + 0x30) = 0;
          *(undefined8 *)(p_Var11 + 0x38) = 0;
          *(undefined8 *)(p_Var11 + 0x28) = 0;
          *(undefined8 *)p_Var11 = 0;
          *(undefined8 *)(p_Var11 + 8) = 0;
          *(__tree_node_base **)(p_Var11 + 0x10) = p_Var8;
          *(__tree_node_base **)p_Var15 = p_Var11;
          p_Var8 = p_Var11;
          if (*(__tree_node_base **)local_80 != (__tree_node_base *)0x0) {
            p_Var8 = *(__tree_node_base **)p_Var15;
            local_80 = *(__tree_node_base **)local_80;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_78,p_Var8);
          local_70 = local_70 + 1;
        }
        std::string::operator=((string *)(p_Var11 + 0x28),(string *)(p_Var10 + 0x28));
      }
      puVar12 = puVar12 + 1;
    } while (puVar12 != puVar3);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1844);
  if (DAT_001f1870 == (CgroupControl *)0x0) {
    pCVar7 = operator_new(0x30);
    CgroupControl::CgroupControl(pCVar7);
    DAT_001f1870 = pCVar7;
  }
  pCVar7 = DAT_001f1870;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1844);
  CgroupControl::applyCpusControl(pCVar7,(map *)&local_80,(vector *)&local_98);
  if (local_98 != (uint *)0x0) {
    local_90 = local_98;
    operator_delete(local_98);
  }
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)&local_80,(__tree_node *)local_78);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


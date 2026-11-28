
/* WARNING: Type propagation algorithm not settling */
/* FreqControl::doCpuMaxControl(unsigned long, std::string const&, CLUSTERS) */

bool __thiscall
FreqControl::doCpuMaxControl(FreqControl *this,ulong param_1,string *param_2,undefined4 param_4)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var1;
  long lVar2;
  void *pvVar3;
  __tree_end_node *p_Var4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  InfoReader *pIVar9;
  __tree_node_base **pp_Var10;
  ulong uVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  OrmsControl *pOVar14;
  void *pvVar15;
  ulong uVar16;
  __tree_node_base *p_Var17;
  FreqControl *pFVar18;
  long lVar19;
  FreqControl *pFVar20;
  __tree_node_base *p_Var21;
  FreqControl *pFVar22;
  __tree_node_base *p_Var23;
  FreqControl *pFVar24;
  FreqControl *pFVar25;
  byte local_e0 [16];
  void *local_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  __tree_node **local_98;
  __tree_node *local_90;
  undefined8 uStack_88;
  __tree_end_node *local_80;
  __tree_node *p_Stack_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar9 = operator_new(0x130);
    InfoReader::InfoReader(pIVar9);
    DAT_001f1a90 = pIVar9;
  }
  pIVar9 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  iVar6 = InfoReader::getLeadingCore(pIVar9,param_4);
  if (iVar6 < 0) {
LAB_00190db0:
    bVar5 = false;
    goto LAB_00191004;
  }
  pFVar20 = this + 0x50;
  pFVar22 = *(FreqControl **)pFVar20;
  pFVar24 = (FreqControl *)0x0;
  pFVar25 = pFVar20;
  pFVar18 = pFVar22;
  if (pFVar22 == (FreqControl *)0x0) {
LAB_001908f8:
    bVar5 = true;
LAB_00190900:
    p_Stack_78 = (__tree_node *)0x0;
    local_70 = (void *)0x0;
    pFVar25 = pFVar20;
    pFVar22 = pFVar20;
    if (!bVar5) {
      pFVar22 = this + 0x50;
      do {
        while (pFVar25 = pFVar24, iVar6 < *(int *)(pFVar25 + 0x20)) {
          pFVar24 = *(FreqControl **)pFVar25;
          pFVar22 = pFVar25;
          if (*(FreqControl **)pFVar25 == (FreqControl *)0x0) goto LAB_00190964;
        }
        if (iVar6 <= *(int *)(pFVar25 + 0x20)) break;
        pFVar22 = pFVar25 + 8;
        pFVar24 = *(FreqControl **)pFVar22;
      } while (*(FreqControl **)pFVar22 != (FreqControl *)0x0);
    }
LAB_00190964:
    p_Var21 = *(__tree_node_base **)pFVar22;
    local_80 = (__tree_end_node *)&p_Stack_78;
    if (p_Var21 == (__tree_node_base *)0x0) {
      p_Var21 = operator_new(0x40);
      *(int *)(p_Var21 + 0x20) = iVar6;
      *(undefined8 *)(p_Var21 + 0x38) = 0;
      *(undefined8 *)(p_Var21 + 0x30) = 0;
      *(__tree_node_base **)(p_Var21 + 0x28) = p_Var21 + 0x30;
      *(undefined8 *)p_Var21 = 0;
      *(undefined8 *)(p_Var21 + 8) = 0;
      *(FreqControl **)(p_Var21 + 0x10) = pFVar25;
      *(__tree_node_base **)pFVar22 = p_Var21;
      p_Var23 = p_Var21;
      if (**(long **)(this + 0x48) != 0) {
        *(long *)(this + 0x48) = **(long **)(this + 0x48);
        p_Var23 = *(__tree_node_base **)pFVar22;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x50),p_Var23);
      *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
    }
    p_Var23 = p_Var21 + 0x30;
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
               (p_Var21 + 0x28),*(__tree_node **)p_Var23);
    *(__tree_end_node **)(p_Var21 + 0x28) = local_80;
    *(__tree_node **)(p_Var21 + 0x30) = p_Stack_78;
    *(void **)(p_Var21 + 0x38) = local_70;
    if (local_70 == (void *)0x0) {
      *(__tree_node_base **)(p_Var21 + 0x28) = p_Var23;
    }
    else {
      *(__tree_node_base **)(p_Stack_78 + 0x10) = p_Var23;
      p_Stack_78 = (__tree_node *)0x0;
      local_70 = (void *)0x0;
      local_80 = (__tree_end_node *)&p_Stack_78;
    }
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_80,
               p_Stack_78);
    pFVar24 = *(FreqControl **)pFVar20;
  }
  else {
    do {
      if (iVar6 <= *(int *)(pFVar18 + 0x20)) {
        pFVar25 = pFVar18;
      }
      pFVar24 = pFVar18 + (ulong)(*(int *)(pFVar18 + 0x20) < iVar6) * 8;
      pFVar18 = *(FreqControl **)pFVar24;
    } while (*(FreqControl **)pFVar24 != (FreqControl *)0x0);
    if ((pFVar25 != pFVar20) && (*(int *)(pFVar25 + 0x20) <= iVar6)) {
      pFVar25 = this + 0x50;
      do {
        pFVar24 = pFVar22;
        if (iVar6 < *(int *)(pFVar24 + 0x20)) {
          pFVar22 = *(FreqControl **)pFVar24;
          pFVar25 = pFVar24;
        }
        else {
          if (iVar6 <= *(int *)(pFVar24 + 0x20)) break;
          pFVar25 = pFVar24 + 8;
          pFVar22 = *(FreqControl **)pFVar25;
        }
      } while (pFVar22 != (FreqControl *)0x0);
      p_Var21 = *(__tree_node_base **)pFVar25;
      if (p_Var21 == (__tree_node_base *)0x0) {
        p_Var21 = operator_new(0x40);
        *(int *)(p_Var21 + 0x20) = iVar6;
        *(undefined8 *)(p_Var21 + 0x38) = 0;
        *(undefined8 *)(p_Var21 + 0x30) = 0;
        *(__tree_node_base **)(p_Var21 + 0x28) = p_Var21 + 0x30;
        *(undefined8 *)p_Var21 = 0;
        *(undefined8 *)(p_Var21 + 8) = 0;
        *(FreqControl **)(p_Var21 + 0x10) = pFVar24;
        *(__tree_node_base **)pFVar25 = p_Var21;
        p_Var23 = p_Var21;
        if (**(long **)(this + 0x48) != 0) {
          *(long *)(this + 0x48) = **(long **)(this + 0x48);
          p_Var23 = *(__tree_node_base **)pFVar25;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x50),p_Var23);
        *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
      }
      p_Var21 = (__tree_node_base *)
                std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                   *)(p_Var21 + 0x28),param_2);
      pFVar25 = pFVar20;
      pFVar22 = pFVar20;
      if (*(FreqControl **)pFVar20 == (FreqControl *)0x0) {
LAB_001906c8:
        p_Var23 = *(__tree_node_base **)pFVar25;
      }
      else {
        pFVar25 = this + 0x50;
        pFVar24 = *(FreqControl **)pFVar20;
        do {
          while (pFVar22 = pFVar24, *(int *)(pFVar22 + 0x20) <= iVar6) {
            if (iVar6 <= *(int *)(pFVar22 + 0x20)) goto LAB_001906c8;
            pFVar25 = pFVar22 + 8;
            pFVar24 = *(FreqControl **)pFVar25;
            if (*(FreqControl **)pFVar25 == (FreqControl *)0x0) goto LAB_001906c8;
          }
          pFVar25 = pFVar22;
          pFVar24 = *(FreqControl **)pFVar22;
        } while (*(FreqControl **)pFVar22 != (FreqControl *)0x0);
        p_Var23 = *(__tree_node_base **)pFVar22;
      }
      if (p_Var23 == (__tree_node_base *)0x0) {
        p_Var23 = operator_new(0x40);
        *(int *)(p_Var23 + 0x20) = iVar6;
        *(undefined8 *)(p_Var23 + 0x38) = 0;
        *(undefined8 *)(p_Var23 + 0x30) = 0;
        *(__tree_node_base **)(p_Var23 + 0x28) = p_Var23 + 0x30;
        *(undefined8 *)p_Var23 = 0;
        *(undefined8 *)(p_Var23 + 8) = 0;
        *(FreqControl **)(p_Var23 + 0x10) = pFVar22;
        *(__tree_node_base **)pFVar25 = p_Var23;
        p_Var17 = p_Var23;
        if (**(long **)(this + 0x48) != 0) {
          *(long *)(this + 0x48) = **(long **)(this + 0x48);
          p_Var17 = *(__tree_node_base **)pFVar25;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x50),p_Var17);
        *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
      }
      if (p_Var23 + 0x30 != p_Var21) {
        pFVar25 = pFVar20;
        pFVar22 = pFVar20;
        if (*(FreqControl **)pFVar20 == (FreqControl *)0x0) {
LAB_0019079c:
          p_Var21 = *(__tree_node_base **)pFVar25;
        }
        else {
          pFVar25 = this + 0x50;
          pFVar24 = *(FreqControl **)pFVar20;
          do {
            while (pFVar22 = pFVar24, *(int *)(pFVar22 + 0x20) <= iVar6) {
              if (iVar6 <= *(int *)(pFVar22 + 0x20)) goto LAB_0019079c;
              pFVar25 = pFVar22 + 8;
              pFVar24 = *(FreqControl **)pFVar25;
              if (*(FreqControl **)pFVar25 == (FreqControl *)0x0) goto LAB_0019079c;
            }
            pFVar25 = pFVar22;
            pFVar24 = *(FreqControl **)pFVar22;
          } while (*(FreqControl **)pFVar22 != (FreqControl *)0x0);
          p_Var21 = *(__tree_node_base **)pFVar22;
        }
        if (p_Var21 == (__tree_node_base *)0x0) {
          p_Var21 = operator_new(0x40);
          *(int *)(p_Var21 + 0x20) = iVar6;
          *(undefined8 *)(p_Var21 + 0x38) = 0;
          *(undefined8 *)(p_Var21 + 0x30) = 0;
          *(__tree_node_base **)(p_Var21 + 0x28) = p_Var21 + 0x30;
          *(undefined8 *)p_Var21 = 0;
          *(undefined8 *)(p_Var21 + 8) = 0;
          *(FreqControl **)(p_Var21 + 0x10) = pFVar22;
          *(__tree_node_base **)pFVar25 = p_Var21;
          p_Var23 = p_Var21;
          if (**(long **)(this + 0x48) != 0) {
            *(long *)(this + 0x48) = **(long **)(this + 0x48);
            p_Var23 = *(__tree_node_base **)pFVar25;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x50),p_Var23);
          *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
        }
        p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                 (p_Var21 + 0x28);
        local_80 = (__tree_end_node *)0x0;
        pp_Var10 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                   __find_equal<std::string>(p_Var1,&local_80,param_2);
        p_Var23 = *pp_Var10;
        if (p_Var23 == (__tree_node_base *)0x0) {
          p_Var23 = operator_new(0x40);
          std::string::string((string *)(p_Var23 + 0x20),param_2);
          *(undefined8 *)(p_Var23 + 0x38) = 0;
          *(undefined8 *)p_Var23 = 0;
          *(undefined8 *)(p_Var23 + 8) = 0;
          *(__tree_end_node **)(p_Var23 + 0x10) = local_80;
          *pp_Var10 = p_Var23;
          p_Var17 = p_Var23;
          if (**(long **)p_Var1 != 0) {
            *(long *)p_Var1 = **(long **)p_Var1;
            p_Var17 = *pp_Var10;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(p_Var21 + 0x30),p_Var17);
          *(long *)(p_Var21 + 0x38) = *(long *)(p_Var21 + 0x38) + 1;
        }
        if (*(ulong *)(p_Var23 + 0x38) == param_1) {
          bVar5 = false;
          goto LAB_00191004;
        }
      }
    }
    pFVar24 = *(FreqControl **)pFVar20;
    pFVar25 = pFVar20;
    pFVar22 = pFVar24;
    if (pFVar24 == (FreqControl *)0x0) goto LAB_001908f8;
    do {
      if (iVar6 <= *(int *)(pFVar22 + 0x20)) {
        pFVar25 = pFVar22;
      }
      pFVar18 = pFVar22 + (ulong)(*(int *)(pFVar22 + 0x20) < iVar6) * 8;
      pFVar22 = *(FreqControl **)pFVar18;
    } while (*(FreqControl **)pFVar18 != (FreqControl *)0x0);
    if ((pFVar25 == pFVar20) || (iVar6 < *(int *)(pFVar25 + 0x20))) {
      bVar5 = false;
      goto LAB_00190900;
    }
  }
  pFVar25 = pFVar20;
  pFVar22 = pFVar20;
  if (pFVar24 == (FreqControl *)0x0) {
LAB_00190a5c:
    p_Var21 = *(__tree_node_base **)pFVar22;
  }
  else {
    pFVar22 = this + 0x50;
    do {
      while (pFVar25 = pFVar24, *(int *)(pFVar25 + 0x20) <= iVar6) {
        if (iVar6 <= *(int *)(pFVar25 + 0x20)) goto LAB_00190a5c;
        pFVar22 = pFVar25 + 8;
        pFVar24 = *(FreqControl **)pFVar22;
        if (*(FreqControl **)pFVar22 == (FreqControl *)0x0) goto LAB_00190a5c;
      }
      pFVar24 = *(FreqControl **)pFVar25;
      pFVar22 = pFVar25;
    } while (*(FreqControl **)pFVar25 != (FreqControl *)0x0);
    p_Var21 = *(__tree_node_base **)pFVar25;
  }
  if (p_Var21 == (__tree_node_base *)0x0) {
    p_Var21 = operator_new(0x40);
    *(int *)(p_Var21 + 0x20) = iVar6;
    *(undefined8 *)(p_Var21 + 0x38) = 0;
    *(undefined8 *)(p_Var21 + 0x30) = 0;
    *(__tree_node_base **)(p_Var21 + 0x28) = p_Var21 + 0x30;
    *(undefined8 *)p_Var21 = 0;
    *(undefined8 *)(p_Var21 + 8) = 0;
    *(FreqControl **)(p_Var21 + 0x10) = pFVar25;
    *(__tree_node_base **)pFVar22 = p_Var21;
    p_Var23 = p_Var21;
    if (**(long **)(this + 0x48) != 0) {
      *(long *)(this + 0x48) = **(long **)(this + 0x48);
      p_Var23 = *(__tree_node_base **)pFVar22;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x50),p_Var23);
    *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
  }
  p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
           (p_Var21 + 0x28);
  local_80 = (__tree_end_node *)0x0;
  pp_Var10 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
             __find_equal<std::string>(p_Var1,&local_80,param_2);
  p_Var23 = *pp_Var10;
  if (p_Var23 == (__tree_node_base *)0x0) {
    p_Var23 = operator_new(0x40);
    std::string::string((string *)(p_Var23 + 0x20),param_2);
    *(undefined8 *)(p_Var23 + 0x38) = 0;
    *(undefined8 *)p_Var23 = 0;
    *(undefined8 *)(p_Var23 + 8) = 0;
    *(__tree_end_node **)(p_Var23 + 0x10) = local_80;
    *pp_Var10 = p_Var23;
    p_Var17 = p_Var23;
    if (**(long **)p_Var1 != 0) {
      *(long *)p_Var1 = **(long **)p_Var1;
      p_Var17 = *pp_Var10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(p_Var21 + 0x30),p_Var17);
    *(long *)(p_Var21 + 0x38) = *(long *)(p_Var21 + 0x38) + 1;
  }
  *(ulong *)(p_Var23 + 0x38) = param_1;
  if (*(FreqControl **)pFVar20 == (FreqControl *)0x0) {
    p_Var21 = *(__tree_node_base **)pFVar20;
    pFVar25 = pFVar20;
  }
  else {
    pFVar22 = *(FreqControl **)pFVar20;
    pFVar25 = this + 0x50;
LAB_00190b80:
    do {
      pFVar20 = pFVar22;
      if (*(int *)(pFVar20 + 0x20) <= iVar6) {
        if (*(int *)(pFVar20 + 0x20) < iVar6) {
          pFVar25 = pFVar20 + 8;
          pFVar22 = *(FreqControl **)pFVar25;
          if (*(FreqControl **)pFVar25 != (FreqControl *)0x0) goto LAB_00190b80;
        }
        p_Var21 = *(__tree_node_base **)pFVar25;
        goto joined_r0x00190ba8;
      }
      pFVar22 = *(FreqControl **)pFVar20;
      pFVar25 = pFVar20;
    } while (*(FreqControl **)pFVar20 != (FreqControl *)0x0);
    p_Var21 = *(__tree_node_base **)pFVar20;
  }
joined_r0x00190ba8:
  if (p_Var21 == (__tree_node_base *)0x0) {
    p_Var21 = operator_new(0x40);
    *(int *)(p_Var21 + 0x20) = iVar6;
    *(undefined8 *)(p_Var21 + 0x38) = 0;
    *(undefined8 *)(p_Var21 + 0x30) = 0;
    *(__tree_node_base **)(p_Var21 + 0x28) = p_Var21 + 0x30;
    *(undefined8 *)p_Var21 = 0;
    *(undefined8 *)(p_Var21 + 8) = 0;
    *(FreqControl **)(p_Var21 + 0x10) = pFVar20;
    *(__tree_node_base **)pFVar25 = p_Var21;
    p_Var23 = p_Var21;
    if (**(long **)(this + 0x48) != 0) {
      *(long *)(this + 0x48) = **(long **)(this + 0x48);
      p_Var23 = *(__tree_node_base **)pFVar25;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x50),p_Var23);
    *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
  }
  local_90 = (__tree_node *)0x0;
  uStack_88 = 0;
  p_Var23 = *(__tree_node_base **)(p_Var21 + 0x28);
  local_98 = &local_90;
  while (p_Var23 != p_Var21 + 0x30) {
    std::
    __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
    ::__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,unsigned_long>const&>
              ((__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                *)&local_98,&local_90,p_Var23 + 0x20,p_Var23 + 0x20);
    p_Var17 = *(__tree_node_base **)(p_Var23 + 8);
    if (*(__tree_node_base **)(p_Var23 + 8) == (__tree_node_base *)0x0) {
      p_Var17 = p_Var23 + 0x10;
      bVar5 = *(__tree_node_base **)*(__tree_node_base **)p_Var17 != p_Var23;
      p_Var23 = *(__tree_node_base **)p_Var17;
      if (bVar5) {
        do {
          lVar19 = *(long *)p_Var17;
          p_Var17 = (__tree_node_base *)(lVar19 + 0x10);
          p_Var23 = *(__tree_node_base **)p_Var17;
        } while (*(long *)p_Var23 != lVar19);
      }
    }
    else {
      do {
        p_Var23 = p_Var17;
        p_Var17 = *(__tree_node_base **)p_Var23;
      } while (*(__tree_node_base **)p_Var23 != (__tree_node_base *)0x0);
    }
  }
  uVar11 = decideMax(this,&local_98);
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_98,
             local_90);
  pFVar20 = this + 0xe0;
  pFVar22 = *(FreqControl **)pFVar20;
  pFVar25 = pFVar20;
  pFVar24 = pFVar22;
  if (pFVar22 != (FreqControl *)0x0) {
    do {
      if (iVar6 <= *(int *)(pFVar24 + 0x20)) {
        pFVar25 = pFVar24;
      }
      pFVar18 = pFVar24 + (ulong)(*(int *)(pFVar24 + 0x20) < iVar6) * 8;
      pFVar24 = *(FreqControl **)pFVar18;
    } while (*(FreqControl **)pFVar18 != (FreqControl *)0x0);
    if ((pFVar25 != pFVar20) && (*(int *)(pFVar25 + 0x20) <= iVar6)) {
      pFVar25 = this + 0xe0;
      do {
        pFVar24 = pFVar22;
        if (iVar6 < *(int *)(pFVar24 + 0x20)) {
          pFVar22 = *(FreqControl **)pFVar24;
          pFVar25 = pFVar24;
        }
        else {
          if (iVar6 <= *(int *)(pFVar24 + 0x20)) break;
          pFVar25 = pFVar24 + 8;
          pFVar22 = *(FreqControl **)pFVar25;
        }
      } while (pFVar22 != (FreqControl *)0x0);
      p_Var21 = *(__tree_node_base **)pFVar25;
      if (p_Var21 == (__tree_node_base *)0x0) {
        p_Var21 = operator_new(0x30);
        *(int *)(p_Var21 + 0x20) = iVar6;
        *(undefined8 *)(p_Var21 + 0x28) = 0;
        *(undefined8 *)p_Var21 = 0;
        *(undefined8 *)(p_Var21 + 8) = 0;
        *(FreqControl **)(p_Var21 + 0x10) = pFVar24;
        *(__tree_node_base **)pFVar25 = p_Var21;
        p_Var23 = p_Var21;
        if (**(long **)(this + 0xd8) != 0) {
          *(long *)(this + 0xd8) = **(long **)(this + 0xd8);
          p_Var23 = *(__tree_node_base **)pFVar25;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xe0),p_Var23);
        *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + 1;
      }
      if (*(ulong *)(p_Var21 + 0x28) == uVar11) goto LAB_00190db0;
    }
  }
  local_80 = (__tree_end_node *)0x0;
  p_Stack_78 = (__tree_node *)0x0;
  local_70 = (void *)0x0;
  uStack_c0 = 0;
  local_b8 = (void *)0x0;
  local_c8 = 0x75704306;
  std::to_string(iVar6);
  pvVar3 = (void *)((ulong)local_e0 | 1);
  if ((local_e0[0] & 1) != 0) {
    pvVar3 = local_d0;
  }
  puVar12 = (ulong *)std::string::append((char *)&local_c8,(ulong)pvVar3);
  uStack_a8 = puVar12[1];
  local_b0 = *puVar12;
  local_a0 = (void *)puVar12[2];
  puVar12[1] = 0;
  puVar12[2] = 0;
  *puVar12 = 0;
  puVar13 = (undefined8 *)std::string::append((char *)&local_b0);
  local_70 = (void *)puVar13[2];
  p_Stack_78 = (__tree_node *)puVar13[1];
  local_80 = (__tree_end_node *)*puVar13;
  puVar13[1] = 0;
  puVar13[2] = 0;
  *puVar13 = 0;
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((local_e0[0] & 1) != 0) {
    operator_delete(local_d0);
  }
  if ((local_c8 & 1) != 0) {
    operator_delete(local_b8);
  }
  pvVar3 = local_70;
  p_Var4 = local_80;
  if (uVar11 == 0x7fffffff) {
    if (DAT_001f0800 < 2) goto LAB_00190f00;
    uVar7 = atrace_get_enabled_tags();
    if ((uVar7 >> 1 & 1) != 0) {
      pvVar15 = (void *)((ulong)&local_80 | 1);
      if (((ulong)p_Var4 & 1) != 0) {
        pvVar15 = pvVar3;
      }
      uVar16 = 0;
LAB_00191054:
      atrace_int_body(pvVar15,uVar16);
    }
LAB_00190ef4:
    if (DAT_001f0800 < 3) goto LAB_00190f00;
    __android_log_print(3,"gameoptHal","set cpu%d max freq %ld",iVar6,uVar11);
    if (this[0x17c] != (FreqControl)0x0) goto LAB_00190f08;
LAB_00190fe0:
    addMaxRequest(this,iVar6,uVar11);
    bVar5 = true;
  }
  else {
    if (1 < DAT_001f0800) {
      uVar7 = atrace_get_enabled_tags();
      if ((uVar7 >> 1 & 1) != 0) {
        pvVar15 = (void *)((ulong)&local_80 | 1);
        if (((ulong)p_Var4 & 1) != 0) {
          pvVar15 = pvVar3;
        }
        uVar16 = uVar11 & 0xffffffff;
        goto LAB_00191054;
      }
      goto LAB_00190ef4;
    }
LAB_00190f00:
    if (this[0x17c] == (FreqControl)0x0) goto LAB_00190fe0;
LAB_00190f08:
    if (this[0x17d] == (FreqControl)0x0) goto LAB_00190fe0;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f14e4);
    if (DAT_001f1510 == (OrmsControl *)0x0) {
      pOVar14 = operator_new(0xe0);
      OrmsControl::OrmsControl(pOVar14);
      DAT_001f1510 = pOVar14;
    }
    pOVar14 = DAT_001f1510;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f14e4);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
    if (DAT_001f1a90 == (InfoReader *)0x0) {
      pIVar9 = operator_new(0x130);
      InfoReader::InfoReader(pIVar9);
      DAT_001f1a90 = pIVar9;
    }
    pIVar9 = DAT_001f1a90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
    uVar8 = InfoReader::getCoreIndex(pIVar9,param_4);
    OrmsControl::freqControlData(pOVar14,uVar8,0,uVar11);
    bVar5 = uVar11 == param_1;
  }
  if (((ulong)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_00191004:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5;
}


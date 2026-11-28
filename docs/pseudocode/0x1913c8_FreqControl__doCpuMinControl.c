
/* WARNING: Type propagation algorithm not settling */
/* FreqControl::doCpuMinControl(unsigned long, std::string const&, CLUSTERS) */

bool __thiscall
FreqControl::doCpuMinControl(FreqControl *this,ulong param_1,string *param_2,undefined4 param_4)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  __tree_end_node *p_Var5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  InfoReader *pIVar10;
  __tree_node_base **pp_Var11;
  ulong uVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  OrmsControl *pOVar15;
  __tree_node_base *p_Var16;
  FreqControl *pFVar17;
  long lVar18;
  FreqControl *pFVar19;
  __tree_node_base *p_Var20;
  FreqControl *pFVar21;
  __tree_node_base *p_Var22;
  FreqControl *pFVar23;
  FreqControl *pFVar24;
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
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  std::recursive_mutex::lock();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar10 = operator_new(0x130);
    InfoReader::InfoReader(pIVar10);
    DAT_001f1a90 = pIVar10;
  }
  pIVar10 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  iVar7 = InfoReader::getLeadingCore(pIVar10,param_4);
  if (iVar7 < 0) {
LAB_00191c90:
    bVar6 = false;
    goto LAB_00191ec4;
  }
  pFVar19 = this + 0x68;
  pFVar21 = *(FreqControl **)pFVar19;
  pFVar23 = (FreqControl *)0x0;
  pFVar24 = pFVar19;
  pFVar17 = pFVar21;
  if (pFVar21 == (FreqControl *)0x0) {
LAB_001917d8:
    bVar6 = true;
LAB_001917e0:
    p_Stack_78 = (__tree_node *)0x0;
    local_70 = (void *)0x0;
    pFVar24 = pFVar19;
    pFVar21 = pFVar19;
    if (!bVar6) {
      pFVar21 = this + 0x68;
      do {
        while (pFVar24 = pFVar23, iVar7 < *(int *)(pFVar24 + 0x20)) {
          pFVar23 = *(FreqControl **)pFVar24;
          pFVar21 = pFVar24;
          if (*(FreqControl **)pFVar24 == (FreqControl *)0x0) goto LAB_00191844;
        }
        if (iVar7 <= *(int *)(pFVar24 + 0x20)) break;
        pFVar21 = pFVar24 + 8;
        pFVar23 = *(FreqControl **)pFVar21;
      } while (*(FreqControl **)pFVar21 != (FreqControl *)0x0);
    }
LAB_00191844:
    p_Var20 = *(__tree_node_base **)pFVar21;
    local_80 = (__tree_end_node *)&p_Stack_78;
    if (p_Var20 == (__tree_node_base *)0x0) {
      p_Var20 = operator_new(0x40);
      *(int *)(p_Var20 + 0x20) = iVar7;
      *(undefined8 *)(p_Var20 + 0x38) = 0;
      *(undefined8 *)(p_Var20 + 0x30) = 0;
      *(__tree_node_base **)(p_Var20 + 0x28) = p_Var20 + 0x30;
      *(undefined8 *)p_Var20 = 0;
      *(undefined8 *)(p_Var20 + 8) = 0;
      *(FreqControl **)(p_Var20 + 0x10) = pFVar24;
      *(__tree_node_base **)pFVar21 = p_Var20;
      p_Var22 = p_Var20;
      if (**(long **)(this + 0x60) != 0) {
        *(long *)(this + 0x60) = **(long **)(this + 0x60);
        p_Var22 = *(__tree_node_base **)pFVar21;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x68),p_Var22);
      *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
    }
    p_Var22 = p_Var20 + 0x30;
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
               (p_Var20 + 0x28),*(__tree_node **)p_Var22);
    *(__tree_end_node **)(p_Var20 + 0x28) = local_80;
    *(__tree_node **)(p_Var20 + 0x30) = p_Stack_78;
    *(void **)(p_Var20 + 0x38) = local_70;
    if (local_70 == (void *)0x0) {
      *(__tree_node_base **)(p_Var20 + 0x28) = p_Var22;
    }
    else {
      *(__tree_node_base **)(p_Stack_78 + 0x10) = p_Var22;
      p_Stack_78 = (__tree_node *)0x0;
      local_70 = (void *)0x0;
      local_80 = (__tree_end_node *)&p_Stack_78;
    }
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_80,
               p_Stack_78);
    pFVar23 = *(FreqControl **)pFVar19;
  }
  else {
    do {
      if (iVar7 <= *(int *)(pFVar17 + 0x20)) {
        pFVar24 = pFVar17;
      }
      pFVar23 = pFVar17 + (ulong)(*(int *)(pFVar17 + 0x20) < iVar7) * 8;
      pFVar17 = *(FreqControl **)pFVar23;
    } while (*(FreqControl **)pFVar23 != (FreqControl *)0x0);
    if ((pFVar24 != pFVar19) && (*(int *)(pFVar24 + 0x20) <= iVar7)) {
      pFVar24 = this + 0x68;
      do {
        pFVar23 = pFVar21;
        if (iVar7 < *(int *)(pFVar23 + 0x20)) {
          pFVar21 = *(FreqControl **)pFVar23;
          pFVar24 = pFVar23;
        }
        else {
          if (iVar7 <= *(int *)(pFVar23 + 0x20)) break;
          pFVar24 = pFVar23 + 8;
          pFVar21 = *(FreqControl **)pFVar24;
        }
      } while (pFVar21 != (FreqControl *)0x0);
      p_Var20 = *(__tree_node_base **)pFVar24;
      if (p_Var20 == (__tree_node_base *)0x0) {
        p_Var20 = operator_new(0x40);
        *(int *)(p_Var20 + 0x20) = iVar7;
        *(undefined8 *)(p_Var20 + 0x38) = 0;
        *(undefined8 *)(p_Var20 + 0x30) = 0;
        *(__tree_node_base **)(p_Var20 + 0x28) = p_Var20 + 0x30;
        *(undefined8 *)p_Var20 = 0;
        *(undefined8 *)(p_Var20 + 8) = 0;
        *(FreqControl **)(p_Var20 + 0x10) = pFVar23;
        *(__tree_node_base **)pFVar24 = p_Var20;
        p_Var22 = p_Var20;
        if (**(long **)(this + 0x60) != 0) {
          *(long *)(this + 0x60) = **(long **)(this + 0x60);
          p_Var22 = *(__tree_node_base **)pFVar24;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x68),p_Var22);
        *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
      }
      p_Var20 = (__tree_node_base *)
                std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                   *)(p_Var20 + 0x28),param_2);
      pFVar24 = pFVar19;
      pFVar21 = pFVar19;
      if (*(FreqControl **)pFVar19 == (FreqControl *)0x0) {
LAB_001915a8:
        p_Var22 = *(__tree_node_base **)pFVar24;
      }
      else {
        pFVar24 = this + 0x68;
        pFVar23 = *(FreqControl **)pFVar19;
        do {
          while (pFVar21 = pFVar23, *(int *)(pFVar21 + 0x20) <= iVar7) {
            if (iVar7 <= *(int *)(pFVar21 + 0x20)) goto LAB_001915a8;
            pFVar24 = pFVar21 + 8;
            pFVar23 = *(FreqControl **)pFVar24;
            if (*(FreqControl **)pFVar24 == (FreqControl *)0x0) goto LAB_001915a8;
          }
          pFVar24 = pFVar21;
          pFVar23 = *(FreqControl **)pFVar21;
        } while (*(FreqControl **)pFVar21 != (FreqControl *)0x0);
        p_Var22 = *(__tree_node_base **)pFVar21;
      }
      if (p_Var22 == (__tree_node_base *)0x0) {
        p_Var22 = operator_new(0x40);
        *(int *)(p_Var22 + 0x20) = iVar7;
        *(undefined8 *)(p_Var22 + 0x38) = 0;
        *(undefined8 *)(p_Var22 + 0x30) = 0;
        *(__tree_node_base **)(p_Var22 + 0x28) = p_Var22 + 0x30;
        *(undefined8 *)p_Var22 = 0;
        *(undefined8 *)(p_Var22 + 8) = 0;
        *(FreqControl **)(p_Var22 + 0x10) = pFVar21;
        *(__tree_node_base **)pFVar24 = p_Var22;
        p_Var16 = p_Var22;
        if (**(long **)(this + 0x60) != 0) {
          *(long *)(this + 0x60) = **(long **)(this + 0x60);
          p_Var16 = *(__tree_node_base **)pFVar24;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x68),p_Var16);
        *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
      }
      if (p_Var22 + 0x30 != p_Var20) {
        pFVar24 = pFVar19;
        pFVar21 = pFVar19;
        if (*(FreqControl **)pFVar19 == (FreqControl *)0x0) {
LAB_0019167c:
          p_Var20 = *(__tree_node_base **)pFVar24;
        }
        else {
          pFVar24 = this + 0x68;
          pFVar23 = *(FreqControl **)pFVar19;
          do {
            while (pFVar21 = pFVar23, *(int *)(pFVar21 + 0x20) <= iVar7) {
              if (iVar7 <= *(int *)(pFVar21 + 0x20)) goto LAB_0019167c;
              pFVar24 = pFVar21 + 8;
              pFVar23 = *(FreqControl **)pFVar24;
              if (*(FreqControl **)pFVar24 == (FreqControl *)0x0) goto LAB_0019167c;
            }
            pFVar24 = pFVar21;
            pFVar23 = *(FreqControl **)pFVar21;
          } while (*(FreqControl **)pFVar21 != (FreqControl *)0x0);
          p_Var20 = *(__tree_node_base **)pFVar21;
        }
        if (p_Var20 == (__tree_node_base *)0x0) {
          p_Var20 = operator_new(0x40);
          *(int *)(p_Var20 + 0x20) = iVar7;
          *(undefined8 *)(p_Var20 + 0x38) = 0;
          *(undefined8 *)(p_Var20 + 0x30) = 0;
          *(__tree_node_base **)(p_Var20 + 0x28) = p_Var20 + 0x30;
          *(undefined8 *)p_Var20 = 0;
          *(undefined8 *)(p_Var20 + 8) = 0;
          *(FreqControl **)(p_Var20 + 0x10) = pFVar21;
          *(__tree_node_base **)pFVar24 = p_Var20;
          p_Var22 = p_Var20;
          if (**(long **)(this + 0x60) != 0) {
            *(long *)(this + 0x60) = **(long **)(this + 0x60);
            p_Var22 = *(__tree_node_base **)pFVar24;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x68),p_Var22);
          *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
        }
        p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                 (p_Var20 + 0x28);
        local_80 = (__tree_end_node *)0x0;
        pp_Var11 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                   __find_equal<std::string>(p_Var1,&local_80,param_2);
        p_Var22 = *pp_Var11;
        if (p_Var22 == (__tree_node_base *)0x0) {
          p_Var22 = operator_new(0x40);
          std::string::string((string *)(p_Var22 + 0x20),param_2);
          *(undefined8 *)(p_Var22 + 0x38) = 0;
          *(undefined8 *)p_Var22 = 0;
          *(undefined8 *)(p_Var22 + 8) = 0;
          *(__tree_end_node **)(p_Var22 + 0x10) = local_80;
          *pp_Var11 = p_Var22;
          p_Var16 = p_Var22;
          if (**(long **)p_Var1 != 0) {
            *(long *)p_Var1 = **(long **)p_Var1;
            p_Var16 = *pp_Var11;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(p_Var20 + 0x30),p_Var16);
          *(long *)(p_Var20 + 0x38) = *(long *)(p_Var20 + 0x38) + 1;
        }
        if (*(ulong *)(p_Var22 + 0x38) == param_1) {
          bVar6 = false;
          goto LAB_00191ec4;
        }
      }
    }
    pFVar23 = *(FreqControl **)pFVar19;
    pFVar24 = pFVar19;
    pFVar21 = pFVar23;
    if (pFVar23 == (FreqControl *)0x0) goto LAB_001917d8;
    do {
      if (iVar7 <= *(int *)(pFVar21 + 0x20)) {
        pFVar24 = pFVar21;
      }
      pFVar17 = pFVar21 + (ulong)(*(int *)(pFVar21 + 0x20) < iVar7) * 8;
      pFVar21 = *(FreqControl **)pFVar17;
    } while (*(FreqControl **)pFVar17 != (FreqControl *)0x0);
    if ((pFVar24 == pFVar19) || (iVar7 < *(int *)(pFVar24 + 0x20))) {
      bVar6 = false;
      goto LAB_001917e0;
    }
  }
  pFVar24 = pFVar19;
  pFVar21 = pFVar19;
  if (pFVar23 == (FreqControl *)0x0) {
LAB_0019193c:
    p_Var20 = *(__tree_node_base **)pFVar21;
  }
  else {
    pFVar21 = this + 0x68;
    do {
      while (pFVar24 = pFVar23, *(int *)(pFVar24 + 0x20) <= iVar7) {
        if (iVar7 <= *(int *)(pFVar24 + 0x20)) goto LAB_0019193c;
        pFVar21 = pFVar24 + 8;
        pFVar23 = *(FreqControl **)pFVar21;
        if (*(FreqControl **)pFVar21 == (FreqControl *)0x0) goto LAB_0019193c;
      }
      pFVar23 = *(FreqControl **)pFVar24;
      pFVar21 = pFVar24;
    } while (*(FreqControl **)pFVar24 != (FreqControl *)0x0);
    p_Var20 = *(__tree_node_base **)pFVar24;
  }
  if (p_Var20 == (__tree_node_base *)0x0) {
    p_Var20 = operator_new(0x40);
    *(int *)(p_Var20 + 0x20) = iVar7;
    *(undefined8 *)(p_Var20 + 0x38) = 0;
    *(undefined8 *)(p_Var20 + 0x30) = 0;
    *(__tree_node_base **)(p_Var20 + 0x28) = p_Var20 + 0x30;
    *(undefined8 *)p_Var20 = 0;
    *(undefined8 *)(p_Var20 + 8) = 0;
    *(FreqControl **)(p_Var20 + 0x10) = pFVar24;
    *(__tree_node_base **)pFVar21 = p_Var20;
    p_Var22 = p_Var20;
    if (**(long **)(this + 0x60) != 0) {
      *(long *)(this + 0x60) = **(long **)(this + 0x60);
      p_Var22 = *(__tree_node_base **)pFVar21;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x68),p_Var22);
    *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
  }
  p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
           (p_Var20 + 0x28);
  local_80 = (__tree_end_node *)0x0;
  pp_Var11 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
             __find_equal<std::string>(p_Var1,&local_80,param_2);
  p_Var22 = *pp_Var11;
  if (p_Var22 == (__tree_node_base *)0x0) {
    p_Var22 = operator_new(0x40);
    std::string::string((string *)(p_Var22 + 0x20),param_2);
    *(undefined8 *)(p_Var22 + 0x38) = 0;
    *(undefined8 *)p_Var22 = 0;
    *(undefined8 *)(p_Var22 + 8) = 0;
    *(__tree_end_node **)(p_Var22 + 0x10) = local_80;
    *pp_Var11 = p_Var22;
    p_Var16 = p_Var22;
    if (**(long **)p_Var1 != 0) {
      *(long *)p_Var1 = **(long **)p_Var1;
      p_Var16 = *pp_Var11;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(p_Var20 + 0x30),p_Var16);
    *(long *)(p_Var20 + 0x38) = *(long *)(p_Var20 + 0x38) + 1;
  }
  *(ulong *)(p_Var22 + 0x38) = param_1;
  if (*(FreqControl **)pFVar19 == (FreqControl *)0x0) {
    p_Var20 = *(__tree_node_base **)pFVar19;
    pFVar24 = pFVar19;
  }
  else {
    pFVar21 = *(FreqControl **)pFVar19;
    pFVar24 = this + 0x68;
LAB_00191a60:
    do {
      pFVar19 = pFVar21;
      if (*(int *)(pFVar19 + 0x20) <= iVar7) {
        if (*(int *)(pFVar19 + 0x20) < iVar7) {
          pFVar24 = pFVar19 + 8;
          pFVar21 = *(FreqControl **)pFVar24;
          if (*(FreqControl **)pFVar24 != (FreqControl *)0x0) goto LAB_00191a60;
        }
        p_Var20 = *(__tree_node_base **)pFVar24;
        goto joined_r0x00191a88;
      }
      pFVar21 = *(FreqControl **)pFVar19;
      pFVar24 = pFVar19;
    } while (*(FreqControl **)pFVar19 != (FreqControl *)0x0);
    p_Var20 = *(__tree_node_base **)pFVar19;
  }
joined_r0x00191a88:
  if (p_Var20 == (__tree_node_base *)0x0) {
    p_Var20 = operator_new(0x40);
    *(int *)(p_Var20 + 0x20) = iVar7;
    *(undefined8 *)(p_Var20 + 0x38) = 0;
    *(undefined8 *)(p_Var20 + 0x30) = 0;
    *(__tree_node_base **)(p_Var20 + 0x28) = p_Var20 + 0x30;
    *(undefined8 *)p_Var20 = 0;
    *(undefined8 *)(p_Var20 + 8) = 0;
    *(FreqControl **)(p_Var20 + 0x10) = pFVar19;
    *(__tree_node_base **)pFVar24 = p_Var20;
    p_Var22 = p_Var20;
    if (**(long **)(this + 0x60) != 0) {
      *(long *)(this + 0x60) = **(long **)(this + 0x60);
      p_Var22 = *(__tree_node_base **)pFVar24;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x68),p_Var22);
    *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
  }
  local_90 = (__tree_node *)0x0;
  uStack_88 = 0;
  p_Var22 = *(__tree_node_base **)(p_Var20 + 0x28);
  local_98 = &local_90;
  while (p_Var22 != p_Var20 + 0x30) {
    std::
    __tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
    ::__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,unsigned_long>const&>
              ((__tree<std::__value_type<std::string,unsigned_long>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned_long>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned_long>>>
                *)&local_98,&local_90,p_Var22 + 0x20,p_Var22 + 0x20);
    p_Var16 = *(__tree_node_base **)(p_Var22 + 8);
    if (*(__tree_node_base **)(p_Var22 + 8) == (__tree_node_base *)0x0) {
      p_Var16 = p_Var22 + 0x10;
      bVar6 = *(__tree_node_base **)*(__tree_node_base **)p_Var16 != p_Var22;
      p_Var22 = *(__tree_node_base **)p_Var16;
      if (bVar6) {
        do {
          lVar18 = *(long *)p_Var16;
          p_Var16 = (__tree_node_base *)(lVar18 + 0x10);
          p_Var22 = *(__tree_node_base **)p_Var16;
        } while (*(long *)p_Var22 != lVar18);
      }
    }
    else {
      do {
        p_Var22 = p_Var16;
        p_Var16 = *(__tree_node_base **)p_Var22;
      } while (*(__tree_node_base **)p_Var22 != (__tree_node_base *)0x0);
    }
  }
  uVar12 = decideMin(this,&local_98);
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_98,
             local_90);
  pFVar19 = this + 0xf8;
  pFVar21 = *(FreqControl **)pFVar19;
  pFVar24 = pFVar19;
  pFVar23 = pFVar21;
  if (pFVar21 != (FreqControl *)0x0) {
    do {
      if (iVar7 <= *(int *)(pFVar23 + 0x20)) {
        pFVar24 = pFVar23;
      }
      pFVar17 = pFVar23 + (ulong)(*(int *)(pFVar23 + 0x20) < iVar7) * 8;
      pFVar23 = *(FreqControl **)pFVar17;
    } while (*(FreqControl **)pFVar17 != (FreqControl *)0x0);
    if ((pFVar24 != pFVar19) && (*(int *)(pFVar24 + 0x20) <= iVar7)) {
      pFVar24 = this + 0xf8;
      do {
        pFVar23 = pFVar21;
        if (iVar7 < *(int *)(pFVar23 + 0x20)) {
          pFVar21 = *(FreqControl **)pFVar23;
          pFVar24 = pFVar23;
        }
        else {
          if (iVar7 <= *(int *)(pFVar23 + 0x20)) break;
          pFVar24 = pFVar23 + 8;
          pFVar21 = *(FreqControl **)pFVar24;
        }
      } while (pFVar21 != (FreqControl *)0x0);
      p_Var20 = *(__tree_node_base **)pFVar24;
      if (p_Var20 == (__tree_node_base *)0x0) {
        p_Var20 = operator_new(0x30);
        *(int *)(p_Var20 + 0x20) = iVar7;
        *(undefined8 *)(p_Var20 + 0x28) = 0;
        *(undefined8 *)p_Var20 = 0;
        *(undefined8 *)(p_Var20 + 8) = 0;
        *(FreqControl **)(p_Var20 + 0x10) = pFVar23;
        *(__tree_node_base **)pFVar24 = p_Var20;
        p_Var22 = p_Var20;
        if (**(long **)(this + 0xf0) != 0) {
          *(long *)(this + 0xf0) = **(long **)(this + 0xf0);
          p_Var22 = *(__tree_node_base **)pFVar24;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xf8),p_Var22);
        *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
      }
      if (*(ulong *)(p_Var20 + 0x28) == uVar12) goto LAB_00191c90;
    }
  }
  local_80 = (__tree_end_node *)0x0;
  p_Stack_78 = (__tree_node *)0x0;
  local_70 = (void *)0x0;
  uStack_c0 = 0;
  local_b8 = (void *)0x0;
  local_c8 = 0x75704306;
  std::to_string(iVar7);
  pvVar4 = (void *)((ulong)local_e0 | 1);
  if ((local_e0[0] & 1) != 0) {
    pvVar4 = local_d0;
  }
  puVar13 = (ulong *)std::string::append((char *)&local_c8,(ulong)pvVar4);
  uStack_a8 = puVar13[1];
  local_b0 = *puVar13;
  local_a0 = (void *)puVar13[2];
  puVar13[1] = 0;
  puVar13[2] = 0;
  *puVar13 = 0;
  puVar14 = (undefined8 *)std::string::append((char *)&local_b0);
  local_70 = (void *)puVar14[2];
  p_Stack_78 = (__tree_node *)puVar14[1];
  local_80 = (__tree_end_node *)*puVar14;
  puVar14[1] = 0;
  puVar14[2] = 0;
  *puVar14 = 0;
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((local_e0[0] & 1) != 0) {
    operator_delete(local_d0);
  }
  if ((local_c8 & 1) != 0) {
    operator_delete(local_b8);
  }
  pvVar4 = local_70;
  p_Var5 = local_80;
  if (DAT_001f0800 < 2) {
LAB_00191d80:
    if (this[0x17c] == (FreqControl)0x0) goto LAB_00191ea0;
LAB_00191d88:
    if (this[0x17d] == (FreqControl)0x0) goto LAB_00191ea0;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f14e4);
    if (DAT_001f1510 == (OrmsControl *)0x0) {
      pOVar15 = operator_new(0xe0);
      OrmsControl::OrmsControl(pOVar15);
      DAT_001f1510 = pOVar15;
    }
    pOVar15 = DAT_001f1510;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f14e4);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
    if (DAT_001f1a90 == (InfoReader *)0x0) {
      pIVar10 = operator_new(0x130);
      InfoReader::InfoReader(pIVar10);
      DAT_001f1a90 = pIVar10;
    }
    pIVar10 = DAT_001f1a90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
    uVar9 = InfoReader::getCoreIndex(pIVar10,param_4);
    OrmsControl::freqControlData(pOVar15,uVar9,1,uVar12);
    bVar6 = uVar12 == param_1;
  }
  else {
    uVar8 = atrace_get_enabled_tags();
    if ((uVar8 >> 1 & 1) != 0) {
      pvVar2 = (void *)((ulong)&local_80 | 1);
      if (((ulong)p_Var5 & 1) != 0) {
        pvVar2 = pvVar4;
      }
      atrace_int_body(pvVar2,uVar12 & 0xffffffff);
    }
    if (DAT_001f0800 < 3) goto LAB_00191d80;
    __android_log_print(3,"gameoptHal","set cpu%d min freq %ld",iVar7,uVar12);
    if (this[0x17c] != (FreqControl)0x0) goto LAB_00191d88;
LAB_00191ea0:
    addMinRequest(this,iVar7,uVar12);
    bVar6 = true;
  }
  if (((ulong)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_00191ec4:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar6;
}


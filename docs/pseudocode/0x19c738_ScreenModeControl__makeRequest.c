
/* ScreenModeControl::makeRequest(std::string const&, int, float) */

undefined8 __thiscall
ScreenModeControl::makeRequest(ScreenModeControl *this,string *param_1,int param_2,float param_3)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  int iVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  __tree_node_base **pp_Var5;
  int iVar6;
  __tree_node_base *p_Var7;
  long lVar8;
  ScreenModeControl *pSVar9;
  string *psVar10;
  ScreenModeControl *pSVar11;
  __tree_node_base *p_Var12;
  __tree_end_node *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (0 < DAT_001f0800) {
    psVar10 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar10 = param_1 + 1;
    }
    __android_log_print((double)param_3,3,"gameoptHal->ScreenModeControl",
                        "make request identifier %s refreshRate %d, temp %f",psVar10,param_2);
  }
  std::recursive_mutex::lock();
  if (param_2 < 1) {
    std::
    map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
    ::erase((map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
             *)(this + 8),param_1);
    lVar8 = *(long *)(this + 0x18);
  }
  else {
    this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 8);
    local_60 = (__tree_end_node *)0x0;
    pp_Var5 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(this_00,&local_60,param_1);
    p_Var12 = *pp_Var5;
    if (p_Var12 == (__tree_node_base *)0x0) {
      p_Var12 = operator_new(0x40);
      std::string::string((string *)(p_Var12 + 0x20),param_1);
      *(undefined4 *)(p_Var12 + 0x38) = 0;
      *(undefined8 *)p_Var12 = 0;
      *(undefined8 *)(p_Var12 + 8) = 0;
      *(__tree_end_node **)(p_Var12 + 0x10) = local_60;
      *pp_Var5 = p_Var12;
      p_Var7 = p_Var12;
      if (**(long **)this_00 != 0) {
        *(long *)this_00 = **(long **)this_00;
        p_Var7 = *pp_Var5;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x10),p_Var7);
      *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
    }
    *(int *)(p_Var12 + 0x38) = param_2;
    lVar8 = *(long *)(this + 0x18);
  }
  if (lVar8 == 0) {
    iVar6 = -1;
  }
  else {
    iVar6 = -1;
    pSVar9 = *(ScreenModeControl **)(this + 8);
    while (pSVar9 != this + 0x10) {
      iVar2 = *(int *)(pSVar9 + 0x38);
      if (0 < iVar2) {
        iVar1 = iVar2;
        if (iVar6 <= iVar2) {
          iVar1 = iVar6;
        }
        bVar4 = 0 < iVar6;
        iVar6 = iVar2;
        if (bVar4) {
          iVar6 = iVar1;
        }
      }
      pSVar11 = *(ScreenModeControl **)(pSVar9 + 8);
      if (*(ScreenModeControl **)(pSVar9 + 8) == (ScreenModeControl *)0x0) {
        pSVar11 = pSVar9 + 0x10;
        bVar4 = *(ScreenModeControl **)*(ScreenModeControl **)pSVar11 != pSVar9;
        pSVar9 = *(ScreenModeControl **)pSVar11;
        if (bVar4) {
          do {
            lVar8 = *(long *)pSVar11;
            pSVar11 = (ScreenModeControl *)(lVar8 + 0x10);
            pSVar9 = *(ScreenModeControl **)pSVar11;
          } while (*(long *)pSVar9 != lVar8);
        }
      }
      else {
        do {
          pSVar9 = pSVar11;
          pSVar11 = *(ScreenModeControl **)pSVar9;
        } while (*(ScreenModeControl **)pSVar9 != (ScreenModeControl *)0x0);
      }
    }
  }
  if (*(int *)this != iVar6) {
    setRefreshRate(this,iVar6);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


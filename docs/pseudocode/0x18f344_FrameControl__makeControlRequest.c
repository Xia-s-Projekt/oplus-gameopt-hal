
/* FrameControl::makeControlRequest(std::string const&, std::string const&, int, float) */

bool __thiscall
FrameControl::makeControlRequest
          (FrameControl *this,string *param_1,string *param_2,int param_3,float param_4)

{
  set<std::string,std::less<std::string>,std::allocator<std::string>> *psVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var7;
  __tree_node_base **pp_Var8;
  undefined8 *puVar9;
  FrameControl *pFVar10;
  FrameControl *extraout_x0;
  TargetFpsDecider *pTVar11;
  __tree_node_base *p_Var12;
  long *plVar13;
  long *plVar14;
  string *psVar15;
  FrameControl *pFVar16;
  string *psVar17;
  int iVar18;
  __tree_node_base *p_Var19;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var20;
  __tree_end_node *local_90;
  __tree_node *local_88;
  long local_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  if (0 < DAT_001f0800) {
    psVar15 = *(string **)(param_1 + 0x10);
    psVar17 = *(string **)(param_2 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar15 = param_1 + 1;
    }
    if (((byte)*param_2 & 1) == 0) {
      psVar17 = param_2 + 1;
    }
    __android_log_print((double)param_4,3,"gameoptHal",
                        "make request identifier %s package %s fps %d, temp %f",psVar15,psVar17,
                        param_3);
  }
  std::recursive_mutex::lock();
  if (0 < param_3) {
    psVar1 = (set<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x18);
    lVar6 = std::set<std::string,std::less<std::string>,std::allocator<std::string>>::count
                      (psVar1,param_2);
    if (lVar6 == 0) {
      local_88 = (__tree_node *)0x0;
      local_80 = 0;
      local_90 = (__tree_end_node *)&local_88;
      p_Var7 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
               std::
               map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
               ::operator[]((map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
                             *)psVar1,param_2);
      p_Var20 = p_Var7 + 8;
      std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
                (p_Var7,*(__tree_node **)p_Var20);
      *(__tree_end_node **)p_Var7 = local_90;
      *(__tree_node **)p_Var20 = local_88;
      *(long *)(p_Var7 + 0x10) = local_80;
      if (local_80 == 0) {
        *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)p_Var7 = p_Var20
        ;
      }
      else {
        *(__tree<std::string,std::less<std::string>,std::allocator<std::string>> **)
         (local_88 + 0x10) = p_Var20;
        local_88 = (__tree_node *)0x0;
        local_80 = 0;
        local_90 = (__tree_end_node *)&local_88;
      }
      std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
                ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_90
                 ,local_88);
    }
    p_Var7 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
             std::
             map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
             ::operator[]((map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
                           *)psVar1,param_2);
    local_90 = (__tree_end_node *)0x0;
    pp_Var8 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var7,&local_90,param_1);
    p_Var19 = *pp_Var8;
    if (p_Var19 == (__tree_node_base *)0x0) {
      p_Var19 = operator_new(0x40);
      std::string::string((string *)(p_Var19 + 0x20),param_1);
      *(undefined4 *)(p_Var19 + 0x38) = 0;
      *(undefined8 *)p_Var19 = 0;
      *(undefined8 *)(p_Var19 + 8) = 0;
      *(__tree_end_node **)(p_Var19 + 0x10) = local_90;
      *pp_Var8 = p_Var19;
      p_Var12 = p_Var19;
      if (**(long **)p_Var7 != 0) {
        *(long *)p_Var7 = **(long **)p_Var7;
        p_Var12 = *pp_Var8;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(p_Var7 + 8),p_Var12);
      *(long *)(p_Var7 + 0x10) = *(long *)(p_Var7 + 0x10) + 1;
    }
    *(int *)(p_Var19 + 0x38) = param_3;
    puVar9 = (undefined8 *)
             std::
             map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
             ::operator[]((map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
                           *)psVar1,param_2);
    if (puVar9[2] == 0) {
      iVar18 = -1;
    }
    else {
      iVar18 = -1;
      plVar13 = (long *)*puVar9;
      while (plVar13 != puVar9 + 1) {
        iVar3 = (int)plVar13[7];
        if (0 < iVar3) {
          iVar2 = iVar3;
          if (iVar18 <= iVar3) {
            iVar2 = iVar18;
          }
          bVar5 = 0 < iVar18;
          iVar18 = iVar3;
          if (bVar5) {
            iVar18 = iVar2;
          }
        }
        plVar14 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) {
          plVar14 = plVar13 + 2;
          bVar5 = *(long **)*plVar14 != plVar13;
          plVar13 = (long *)*plVar14;
          if (bVar5) {
            do {
              lVar6 = *plVar14;
              plVar14 = (long *)(lVar6 + 0x10);
              plVar13 = (long *)*plVar14;
            } while (*plVar13 != lVar6);
          }
        }
        else {
          do {
            plVar13 = plVar14;
            plVar14 = (long *)*plVar13;
          } while ((long *)*plVar13 != (long *)0x0);
        }
      }
    }
    psVar1 = (set<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x30);
    lVar6 = std::set<std::string,std::less<std::string>,std::allocator<std::string>>::count
                      (psVar1,param_2);
    if (lVar6 != 0) {
      local_90 = (__tree_end_node *)0x0;
      pp_Var8 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                __find_equal<std::string>
                          ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *
                           )psVar1,&local_90,param_2);
      p_Var19 = *pp_Var8;
      if (p_Var19 == (__tree_node_base *)0x0) {
        p_Var19 = operator_new(0x40);
        std::string::string((string *)(p_Var19 + 0x20),param_2);
        *(undefined4 *)(p_Var19 + 0x38) = 0;
        *(undefined8 *)p_Var19 = 0;
        *(undefined8 *)(p_Var19 + 8) = 0;
        *(__tree_end_node **)(p_Var19 + 0x10) = local_90;
        *pp_Var8 = p_Var19;
        p_Var12 = p_Var19;
        if (**(long **)psVar1 != 0) {
          *(long *)psVar1 = **(long **)psVar1;
          p_Var12 = *pp_Var8;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x38),p_Var12);
        *(long *)(this + 0x40) = *(long *)(this + 0x40) + 1;
      }
      if (iVar18 == *(int *)(p_Var19 + 0x38)) goto LAB_0018f758;
    }
    local_90 = (__tree_end_node *)0x0;
    pFVar10 = (FrameControl *)
              std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>
                        ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                         psVar1,&local_90,param_2);
    p_Var19 = *(__tree_node_base **)pFVar10;
    if (p_Var19 == (__tree_node_base *)0x0) {
      p_Var19 = operator_new(0x40);
      std::string::string((string *)(p_Var19 + 0x20),param_2);
      *(undefined4 *)(p_Var19 + 0x38) = 0;
      *(undefined8 *)p_Var19 = 0;
      *(undefined8 *)(p_Var19 + 8) = 0;
      *(__tree_end_node **)(p_Var19 + 0x10) = local_90;
      *(__tree_node_base **)pFVar10 = p_Var19;
      p_Var12 = p_Var19;
      if (**(long **)psVar1 != 0) {
        *(long *)psVar1 = **(long **)psVar1;
        p_Var12 = *(__tree_node_base **)pFVar10;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x38),p_Var12);
      *(long *)(this + 0x40) = *(long *)(this + 0x40) + 1;
      pFVar10 = extraout_x0;
    }
    *(int *)(p_Var19 + 0x38) = iVar18;
    setFps(pFVar10,iVar18,param_2,(string *)this,param_4);
    if (*(long *)(this + 0x40) == 0) {
      iVar18 = -1;
    }
    else {
      iVar18 = -1;
      pFVar10 = *(FrameControl **)(this + 0x30);
      while (pFVar10 != this + 0x38) {
        iVar3 = *(int *)(pFVar10 + 0x38);
        if (0 < iVar3) {
          iVar2 = iVar3;
          if (iVar18 <= iVar3) {
            iVar2 = iVar18;
          }
          bVar5 = 0 < iVar18;
          iVar18 = iVar3;
          if (bVar5) {
            iVar18 = iVar2;
          }
        }
        pFVar16 = *(FrameControl **)(pFVar10 + 8);
        if (*(FrameControl **)(pFVar10 + 8) == (FrameControl *)0x0) {
          pFVar16 = pFVar10 + 0x10;
          bVar5 = *(FrameControl **)*(FrameControl **)pFVar16 != pFVar10;
          pFVar10 = *(FrameControl **)pFVar16;
          if (bVar5) {
            do {
              lVar6 = *(long *)pFVar16;
              pFVar16 = (FrameControl *)(lVar6 + 0x10);
              pFVar10 = *(FrameControl **)pFVar16;
            } while (*(long *)pFVar10 != lVar6);
          }
        }
        else {
          do {
            pFVar10 = pFVar16;
            pFVar16 = *(FrameControl **)pFVar10;
          } while (*(FrameControl **)pFVar10 != (FrameControl *)0x0);
        }
      }
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
    if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
      pTVar11 = operator_new(0xe8);
      TargetFpsDecider::TargetFpsDecider(pTVar11);
      DAT_001f0b90 = pTVar11;
    }
    pTVar11 = DAT_001f0b90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
    TargetFpsDecider::updateTargetFps(pTVar11,3,iVar18);
  }
LAB_0018f758:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0 < param_3;
}


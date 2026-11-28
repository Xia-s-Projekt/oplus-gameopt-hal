
/* FrameControl::releaseRequest(std::string const&, std::string const&) */

undefined4 __thiscall
FrameControl::releaseRequest(FrameControl *this,string *param_1,string *param_2)

{
  set<std::string,std::less<std::string>,std::allocator<std::string>> *psVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  set<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
  *this_01;
  long *plVar7;
  __tree_node_base **pp_Var8;
  FrameControl *pFVar9;
  FrameControl *extraout_x0;
  TargetFpsDecider *pTVar10;
  __tree_node_base *p_Var11;
  long *plVar12;
  long *plVar13;
  string *psVar14;
  long *plVar15;
  FrameControl *pFVar16;
  undefined4 uVar17;
  int iVar18;
  __tree_node_base *p_Var19;
  __tree_end_node *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (0 < DAT_001f0800) {
    psVar14 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar14 = param_1 + 1;
    }
    __android_log_print(3,"gameoptHal","release request identifier %s",psVar14);
  }
  std::recursive_mutex::lock();
  psVar1 = (set<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x18);
  lVar6 = std::set<std::string,std::less<std::string>,std::allocator<std::string>>::count
                    (psVar1,param_2);
  if (lVar6 != 0) {
    this_00 = (set<std::string,std::less<std::string>,std::allocator<std::string>> *)
              std::
              map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
              ::operator[]((map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
                            *)psVar1,param_2);
    lVar6 = std::set<std::string,std::less<std::string>,std::allocator<std::string>>::count
                      (this_00,param_1);
    if (lVar6 != 0) {
      this_01 = (map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
                 *)std::
                   map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
                   ::operator[]((map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
                                 *)psVar1,param_2);
      std::
      map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
      ::erase(this_01,param_1);
      plVar7 = (long *)std::
                       map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
                       ::operator[]((map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
                                     *)psVar1,param_2);
      if (plVar7[2] == 0) {
LAB_0018fd3c:
        lVar6 = std::
                map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
                ::operator[]((map<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
                              *)psVar1,param_2);
        if ((*(long *)(lVar6 + 0x10) == 0) &&
           (pFVar9 = (FrameControl *)
                     std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                     find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                        *)psVar1,param_2), this + 0x20 != pFVar9)) {
          std::
          __tree<std::__value_type<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
          ::erase((__tree<std::__value_type<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>>>>
                   *)psVar1,pFVar9);
        }
        pFVar9 = (FrameControl *)
                 std::
                 map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
                 ::erase((map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>
                          *)(this + 0x30),param_2);
        setFps(pFVar9,0,param_2,(string *)this,-1.0);
        if (*(long *)(this + 0x40) == 0) {
LAB_0018feec:
          iVar18 = -1;
        }
        else {
          iVar18 = -1;
          pFVar9 = *(FrameControl **)(this + 0x30);
          while (pFVar9 != this + 0x38) {
            iVar3 = *(int *)(pFVar9 + 0x38);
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
            pFVar16 = *(FrameControl **)(pFVar9 + 8);
            if (*(FrameControl **)(pFVar9 + 8) == (FrameControl *)0x0) {
              pFVar16 = pFVar9 + 0x10;
              bVar5 = *(FrameControl **)*(FrameControl **)pFVar16 != pFVar9;
              pFVar9 = *(FrameControl **)pFVar16;
              if (bVar5) {
                do {
                  lVar6 = *(long *)pFVar16;
                  pFVar16 = (FrameControl *)(lVar6 + 0x10);
                  pFVar9 = *(FrameControl **)pFVar16;
                } while (*(long *)pFVar9 != lVar6);
              }
            }
            else {
              do {
                pFVar9 = pFVar16;
                pFVar16 = *(FrameControl **)pFVar9;
              } while (*(FrameControl **)pFVar9 != (FrameControl *)0x0);
            }
          }
        }
LAB_0018fef0:
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
        if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
          pTVar10 = operator_new(0xe8);
          TargetFpsDecider::TargetFpsDecider(pTVar10);
          DAT_001f0b90 = pTVar10;
        }
        pTVar10 = DAT_001f0b90;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
        TargetFpsDecider::updateTargetFps(pTVar10,3,iVar18);
      }
      else {
        if ((long *)*plVar7 == plVar7 + 1) goto LAB_0018fd3c;
        iVar18 = -1;
        plVar12 = (long *)*plVar7;
        do {
          iVar3 = (int)plVar12[7];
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
          plVar13 = (long *)plVar12[1];
          if ((long *)plVar12[1] == (long *)0x0) {
            plVar13 = plVar12 + 2;
            plVar15 = (long *)*plVar13;
            if ((long *)*plVar15 != plVar12) {
              do {
                lVar6 = *plVar13;
                plVar13 = (long *)(lVar6 + 0x10);
                plVar15 = (long *)*plVar13;
              } while (*plVar15 != lVar6);
            }
          }
          else {
            do {
              plVar15 = plVar13;
              plVar13 = (long *)*plVar15;
            } while ((long *)*plVar15 != (long *)0x0);
          }
          plVar12 = plVar15;
        } while (plVar15 != plVar7 + 1);
        if (iVar18 < 1) goto LAB_0018fd3c;
        psVar1 = (set<std::string,std::less<std::string>,std::allocator<std::string>> *)
                 (this + 0x30);
        lVar6 = std::set<std::string,std::less<std::string>,std::allocator<std::string>>::count
                          (psVar1,param_2);
        if (lVar6 != 0) {
          local_60 = (__tree_end_node *)0x0;
          pp_Var8 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                    __find_equal<std::string>
                              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                *)psVar1,&local_60,param_2);
          p_Var19 = *pp_Var8;
          if (p_Var19 == (__tree_node_base *)0x0) {
            p_Var19 = operator_new(0x40);
            std::string::string((string *)(p_Var19 + 0x20),param_2);
            *(undefined4 *)(p_Var19 + 0x38) = 0;
            *(undefined8 *)p_Var19 = 0;
            *(undefined8 *)(p_Var19 + 8) = 0;
            *(__tree_end_node **)(p_Var19 + 0x10) = local_60;
            *pp_Var8 = p_Var19;
            p_Var11 = p_Var19;
            if (**(long **)psVar1 != 0) {
              *(long *)psVar1 = **(long **)psVar1;
              p_Var11 = *pp_Var8;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x38),p_Var11);
            *(long *)(this + 0x40) = *(long *)(this + 0x40) + 1;
          }
          if (iVar18 <= *(int *)(p_Var19 + 0x38)) goto LAB_0018ff3c;
          local_60 = (__tree_end_node *)0x0;
          pFVar9 = (FrameControl *)
                   std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                   __find_equal<std::string>
                             ((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                               *)psVar1,&local_60,param_2);
          p_Var19 = *(__tree_node_base **)pFVar9;
          if (p_Var19 == (__tree_node_base *)0x0) {
            p_Var19 = operator_new(0x40);
            std::string::string((string *)(p_Var19 + 0x20),param_2);
            *(undefined4 *)(p_Var19 + 0x38) = 0;
            *(undefined8 *)p_Var19 = 0;
            *(undefined8 *)(p_Var19 + 8) = 0;
            *(__tree_end_node **)(p_Var19 + 0x10) = local_60;
            *(__tree_node_base **)pFVar9 = p_Var19;
            p_Var11 = p_Var19;
            if (**(long **)psVar1 != 0) {
              *(long *)psVar1 = **(long **)psVar1;
              p_Var11 = *(__tree_node_base **)pFVar9;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(this + 0x38),p_Var11);
            *(long *)(this + 0x40) = *(long *)(this + 0x40) + 1;
            pFVar9 = extraout_x0;
          }
          *(int *)(p_Var19 + 0x38) = iVar18;
          setFps(pFVar9,iVar18,param_2,(string *)this,-1.0);
          if (*(long *)(this + 0x40) == 0) goto LAB_0018feec;
          iVar18 = -1;
          pFVar9 = *(FrameControl **)(this + 0x30);
          while (pFVar9 != this + 0x38) {
            iVar3 = *(int *)(pFVar9 + 0x38);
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
            pFVar16 = *(FrameControl **)(pFVar9 + 8);
            if (*(FrameControl **)(pFVar9 + 8) == (FrameControl *)0x0) {
              pFVar16 = pFVar9 + 0x10;
              bVar5 = *(FrameControl **)*(FrameControl **)pFVar16 != pFVar9;
              pFVar9 = *(FrameControl **)pFVar16;
              if (bVar5) {
                do {
                  lVar6 = *(long *)pFVar16;
                  pFVar16 = (FrameControl *)(lVar6 + 0x10);
                  pFVar9 = *(FrameControl **)pFVar16;
                } while (*(long *)pFVar9 != lVar6);
              }
            }
            else {
              do {
                pFVar9 = pFVar16;
                pFVar16 = *(FrameControl **)pFVar9;
              } while (*(FrameControl **)pFVar9 != (FrameControl *)0x0);
            }
          }
          goto LAB_0018fef0;
        }
      }
LAB_0018ff3c:
      uVar17 = 1;
      goto LAB_0018ff40;
    }
  }
  uVar17 = 0;
LAB_0018ff40:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar17;
}


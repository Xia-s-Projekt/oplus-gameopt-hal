
/* GameInfoCenter::getGLThread(int, std::map<int, std::string, std::less<int>,
   std::allocator<std::pair<int const, std::string > > >&) */

undefined8 __thiscall GameInfoCenter::getGLThread(GameInfoCenter *this,int param_1,map *param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  map *pmVar4;
  int iVar5;
  TargetFpsDecider *pTVar6;
  __tree_node_base *p_Var7;
  int iVar8;
  GameInfoCenter *pGVar9;
  GameInfoCenter *pGVar10;
  map *pmVar11;
  undefined8 uVar12;
  __tree_node_base *p_Var13;
  map *pmVar14;
  map *pmVar15;
  long lVar16;
  long lVar17;
  GameInfoCenter *pGVar18;
  ulong local_90;
  ulong local_88;
  void *local_80;
  timespec local_78;
  long local_68;
  
  iVar8 = (int)param_2;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  std::mutex::lock();
  pmVar11 = param_2 + 8;
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy((__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)param_2,*(__tree_node **)pmVar11);
  *(map **)param_2 = pmVar11;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)pmVar11 = 0;
  if ((param_1 < 1) || (*(long *)(this + 0xf0) == 0)) {
    uVar12 = 0;
  }
  else {
    local_78.tv_sec = 0;
    local_78.tv_nsec = 0;
    clock_gettime(1,&local_78);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
    if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
      pTVar6 = operator_new(0xe8);
      TargetFpsDecider::TargetFpsDecider(pTVar6);
      DAT_001f0b90 = pTVar6;
    }
    pTVar6 = DAT_001f0b90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
    iVar5 = TargetFpsDecider::getTargetFps(pTVar6);
    iVar2 = 0x3c;
    if (0 < iVar5) {
      iVar2 = iVar5;
    }
    if (iVar2 == 0) {
      lVar16 = 0;
    }
    else {
      iVar5 = 0;
      if (iVar2 != 0) {
        iVar5 = 600 / iVar2;
      }
      lVar16 = (long)iVar5;
    }
    pGVar9 = *(GameInfoCenter **)(this + 0xe8);
    if (this + 0xe0 != pGVar9) {
      pGVar18 = this + 0xe0;
      do {
        pGVar10 = *(GameInfoCenter **)pGVar18;
        if (lVar16 < local_78.tv_sec - *(long *)(pGVar10 + 0x20)) break;
        if (*(int *)(pGVar10 + 0x18) == param_1) {
          if (4 < *(ulong *)(param_2 + 0x10)) break;
          local_90 = 0;
          local_88 = 0;
          local_80 = (void *)0x0;
          GPA::getTaskNameByTid((GPA *)(ulong)(uint)param_1,*(int *)(*(long *)pGVar18 + 0x10),iVar8)
          ;
          uVar1 = (ulong)((byte)local_90._0_1_ >> 1);
          if ((local_90 & 1) != 0) {
            uVar1 = local_88;
          }
          if (uVar1 != 0) {
            lVar17 = *(long *)pGVar18;
            pmVar14 = pmVar11;
            pmVar15 = pmVar11;
            if (*(map **)pmVar11 != (map *)0x0) {
              iVar2 = *(int *)(lVar17 + 0x10);
              pmVar4 = *(map **)pmVar11;
              pmVar15 = param_2 + 8;
              do {
                while (pmVar14 = pmVar4, iVar2 < *(int *)(pmVar14 + 0x20)) {
                  pmVar4 = *(map **)pmVar14;
                  pmVar15 = pmVar14;
                  if (*(map **)pmVar14 == (map *)0x0) {
                    p_Var13 = *(__tree_node_base **)pmVar14;
                    goto joined_r0x00148bec;
                  }
                }
                if (iVar2 <= *(int *)(pmVar14 + 0x20)) break;
                pmVar15 = pmVar14 + 8;
                pmVar4 = *(map **)pmVar15;
              } while (*(map **)pmVar15 != (map *)0x0);
            }
            p_Var13 = *(__tree_node_base **)pmVar15;
joined_r0x00148bec:
            if (p_Var13 == (__tree_node_base *)0x0) {
              p_Var13 = operator_new(0x40);
              *(undefined4 *)(p_Var13 + 0x20) = *(undefined4 *)(lVar17 + 0x10);
              *(undefined8 *)(p_Var13 + 0x30) = 0;
              *(undefined8 *)(p_Var13 + 0x38) = 0;
              *(undefined8 *)(p_Var13 + 0x28) = 0;
              *(undefined8 *)p_Var13 = 0;
              *(undefined8 *)(p_Var13 + 8) = 0;
              *(map **)(p_Var13 + 0x10) = pmVar14;
              *(__tree_node_base **)pmVar15 = p_Var13;
              p_Var7 = p_Var13;
              if (**(long **)param_2 != 0) {
                *(long *)param_2 = **(long **)param_2;
                p_Var7 = *(__tree_node_base **)pmVar15;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(param_2 + 8),p_Var7);
              *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
            }
            std::string::operator=((string *)(p_Var13 + 0x28),(string *)&local_90);
          }
          if (((byte)local_90._0_1_ & 1) != 0) {
            operator_delete(local_80);
          }
          pGVar10 = *(GameInfoCenter **)pGVar18;
          pGVar9 = *(GameInfoCenter **)(this + 0xe8);
        }
        pGVar18 = pGVar10;
      } while (pGVar10 != pGVar9);
    }
    uVar12 = *(undefined8 *)(param_2 + 0x10);
  }
  std::mutex::unlock();
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


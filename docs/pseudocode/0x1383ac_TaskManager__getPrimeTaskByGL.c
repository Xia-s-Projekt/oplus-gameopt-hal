
/* TaskManager::getPrimeTaskByGL() */

void __thiscall TaskManager::getPrimeTaskByGL(TaskManager *this)

{
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  *this_00;
  string *psVar1;
  uint *puVar2;
  long lVar3;
  TaskManager *pTVar4;
  GameInfoCenter *pGVar5;
  long lVar6;
  __tree_node_base *p_Var7;
  TaskManager *pTVar8;
  __tree_node_base *p_Var9;
  string *this_01;
  TaskManager *pTVar10;
  TaskManager *pTVar11;
  TaskManager *pTVar12;
  ulong local_90;
  ulong uStack_88;
  undefined8 uStack_80;
  string *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->TaskManager","get game main task");
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar5 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar5);
    DAT_001f0ad8 = pGVar5;
  }
  pGVar5 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  GameInfoCenter::getGLThread(pGVar5,*(int *)(this + 0x34),(map *)(this + 0x130));
  this_00 = (__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
             *)(this + 0x118);
  pTVar10 = this + 0x120;
  std::
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  ::destroy(this_00,*(__tree_node **)(this + 0x120));
  pTVar11 = *(TaskManager **)(this + 0x130);
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(TaskManager **)(this + 0x118) = pTVar10;
  pTVar8 = pTVar10;
  pTVar12 = pTVar10;
  if (pTVar11 != this + 0x138) {
LAB_001384bc:
    do {
      p_Var9 = *(__tree_node_base **)pTVar12;
      pTVar4 = pTVar11;
      while( true ) {
        if (p_Var9 == (__tree_node_base *)0x0) {
          p_Var9 = operator_new(0x40);
          *(undefined4 *)(p_Var9 + 0x20) = *(undefined4 *)(pTVar4 + 0x20);
          *(undefined8 *)(p_Var9 + 0x30) = 0;
          *(undefined8 *)(p_Var9 + 0x38) = 0;
          *(undefined8 *)(p_Var9 + 0x28) = 0;
          *(undefined8 *)p_Var9 = 0;
          *(undefined8 *)(p_Var9 + 8) = 0;
          *(TaskManager **)(p_Var9 + 0x10) = pTVar8;
          *(__tree_node_base **)pTVar12 = p_Var9;
          p_Var7 = p_Var9;
          if (**(long **)this_00 != 0) {
            *(long *)this_00 = **(long **)this_00;
            p_Var7 = *(__tree_node_base **)pTVar12;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x120),p_Var7);
          *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
        }
        std::string::operator=((string *)(p_Var9 + 0x28),(string *)(pTVar4 + 0x28));
        pTVar8 = *(TaskManager **)(pTVar4 + 8);
        if (*(TaskManager **)(pTVar4 + 8) == (TaskManager *)0x0) {
          pTVar8 = pTVar4 + 0x10;
          pTVar11 = *(TaskManager **)pTVar8;
          if (*(TaskManager **)pTVar11 != pTVar4) {
            do {
              lVar6 = *(long *)pTVar8;
              pTVar8 = (TaskManager *)(lVar6 + 0x10);
              pTVar11 = *(TaskManager **)pTVar8;
            } while (*(long *)pTVar11 != lVar6);
          }
        }
        else {
          do {
            pTVar11 = pTVar8;
            pTVar8 = *(TaskManager **)pTVar11;
          } while (*(TaskManager **)pTVar11 != (TaskManager *)0x0);
        }
        if (pTVar11 == this + 0x138) {
          lVar6 = *(long *)(this + 0x128);
          if ((lVar6 == 0) ||
             (puVar2 = *(uint **)(this + 0x148), puVar2 == *(uint **)(this + 0x150)))
          goto LAB_00138720;
          local_70 = 0;
          uStack_88 = 0;
          local_78 = (string *)0x0;
          uStack_80 = 0;
          this_01 = (string *)((ulong)&local_90 | 8);
          local_90 = (ulong)*puVar2;
          std::string::string(this_01,(string *)(puVar2 + 2));
          local_70 = CONCAT44(local_70._4_4_,puVar2[8]);
          if (DAT_001f0800 < 1) {
            pTVar11 = *(TaskManager **)pTVar10;
          }
          else {
            psVar1 = local_78;
            if ((uStack_88 & 1) == 0) {
              psVar1 = this_01 + 1;
            }
            __android_log_print(3,"gameoptHal->TaskManager",
                                "find prime task by gl, tid = %d, name = %s.",local_90 & 0xffffffff,
                                psVar1);
            pTVar11 = *(TaskManager **)pTVar10;
          }
          pTVar8 = pTVar10;
          if (pTVar11 == (TaskManager *)0x0) goto LAB_001386a0;
          pTVar8 = this + 0x120;
          goto LAB_00138610;
        }
        pTVar8 = pTVar10;
        pTVar12 = pTVar10;
        if (*(TaskManager **)pTVar10 == (TaskManager *)0x0) break;
        pTVar4 = *(TaskManager **)pTVar10;
        do {
          while (pTVar8 = pTVar4, *(int *)(pTVar8 + 0x20) <= *(int *)(pTVar11 + 0x20)) {
            if (*(int *)(pTVar11 + 0x20) <= *(int *)(pTVar8 + 0x20)) goto LAB_001384bc;
            pTVar12 = pTVar8 + 8;
            pTVar4 = *(TaskManager **)pTVar12;
            if (*(TaskManager **)pTVar12 == (TaskManager *)0x0) goto LAB_001384bc;
          }
          pTVar4 = *(TaskManager **)pTVar8;
          pTVar12 = pTVar8;
        } while (*(TaskManager **)pTVar8 != (TaskManager *)0x0);
        p_Var9 = *(__tree_node_base **)pTVar8;
        pTVar4 = pTVar11;
      }
    } while( true );
  }
  lVar6 = 0;
  goto LAB_00138720;
LAB_00138610:
  do {
    pTVar10 = pTVar11;
    if ((int)local_90 < *(int *)(pTVar10 + 0x20)) {
      pTVar11 = *(TaskManager **)pTVar10;
      pTVar8 = pTVar10;
    }
    else {
      if ((int)local_90 <= *(int *)(pTVar10 + 0x20)) break;
      pTVar11 = *(TaskManager **)(pTVar10 + 8);
      pTVar8 = pTVar10 + 8;
    }
  } while (pTVar11 != (TaskManager *)0x0);
LAB_001386a0:
  p_Var9 = *(__tree_node_base **)pTVar8;
  if (p_Var9 == (__tree_node_base *)0x0) {
    p_Var9 = operator_new(0x40);
    *(int *)(p_Var9 + 0x20) = (int)local_90;
    *(undefined8 *)(p_Var9 + 0x30) = 0;
    *(undefined8 *)(p_Var9 + 0x38) = 0;
    *(undefined8 *)(p_Var9 + 0x28) = 0;
    *(undefined8 *)p_Var9 = 0;
    *(undefined8 *)(p_Var9 + 8) = 0;
    *(TaskManager **)(p_Var9 + 0x10) = pTVar10;
    *(__tree_node_base **)pTVar8 = p_Var9;
    p_Var7 = p_Var9;
    if (**(long **)this_00 != 0) {
      *(long *)this_00 = **(long **)this_00;
      p_Var7 = *(__tree_node_base **)pTVar8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x120),p_Var7);
    *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
  }
  std::string::operator=((string *)(p_Var9 + 0x28),this_01);
  if ((uStack_88 & 1) != 0) {
    operator_delete(local_78);
  }
  lVar6 = *(long *)(this + 0x128);
LAB_00138720:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar6);
  }
  return;
}


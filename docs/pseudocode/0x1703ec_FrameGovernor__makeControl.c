
/* FrameGovernor::makeControl(int, float) */

uint __thiscall FrameGovernor::makeControl(FrameGovernor *this,int param_1,float param_2)

{
  FrameGovernor *pFVar1;
  long lVar2;
  string *psVar3;
  uint uVar4;
  GameInfoCenter *this_00;
  FrameControl *pFVar5;
  __tree_node_base *p_Var6;
  undefined4 uVar7;
  FrameGovernor *pFVar8;
  FrameGovernor *pFVar9;
  __tree_node_base *p_Var10;
  FrameGovernor *pFVar11;
  FrameGovernor *pFVar12;
  ulong local_70 [2];
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pFVar8 = this + 0xa8;
  pFVar11 = *(FrameGovernor **)pFVar8;
  pFVar12 = pFVar8;
  pFVar9 = pFVar11;
  if (pFVar11 != (FrameGovernor *)0x0) {
    do {
      if (-1 < (int)*(uint *)(pFVar9 + 0x1c)) {
        pFVar12 = pFVar9;
      }
      pFVar1 = pFVar9 + (ulong)(*(uint *)(pFVar9 + 0x1c) >> 0x1f) * 8;
      pFVar9 = *(FrameGovernor **)pFVar1;
    } while (*(FrameGovernor **)pFVar1 != (FrameGovernor *)0x0);
    if ((pFVar12 != pFVar8) && (*(int *)(pFVar12 + 0x1c) < 1)) {
      pFVar12 = this + 0xa8;
      do {
        pFVar9 = pFVar11;
        if (*(int *)(pFVar9 + 0x1c) < 1) {
          if (-1 < *(int *)(pFVar9 + 0x1c)) break;
          pFVar12 = pFVar9 + 8;
          pFVar11 = *(FrameGovernor **)pFVar12;
        }
        else {
          pFVar11 = *(FrameGovernor **)pFVar9;
          pFVar12 = pFVar9;
        }
      } while (pFVar11 != (FrameGovernor *)0x0);
      p_Var10 = *(__tree_node_base **)pFVar12;
      if (p_Var10 == (__tree_node_base *)0x0) {
        p_Var10 = operator_new(0x28);
        *(undefined4 *)(p_Var10 + 0x1c) = 0;
        *(undefined4 *)(p_Var10 + 0x20) = 0;
        *(undefined8 *)p_Var10 = 0;
        *(undefined8 *)(p_Var10 + 8) = 0;
        *(FrameGovernor **)(p_Var10 + 0x10) = pFVar9;
        *(__tree_node_base **)pFVar12 = p_Var10;
        p_Var6 = p_Var10;
        if (**(long **)(this + 0xa0) != 0) {
          *(long *)(this + 0xa0) = **(long **)(this + 0xa0);
          p_Var6 = *(__tree_node_base **)pFVar12;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xa8),p_Var6);
        *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + 1;
      }
      uVar7 = *(undefined4 *)(p_Var10 + 0x20);
      goto LAB_00170464;
    }
  }
  uVar7 = 0x5a;
LAB_00170464:
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","request is %d, thermal is %d, target is %d",param_1,
                        *(undefined4 *)(this + 0x88),uVar7);
  }
  local_70[0] = 0;
  local_70[1] = 0;
  local_60 = (void *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (string *)0x0) {
    this_00 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(this_00);
    DAT_001f0ad8 = (string *)this_00;
  }
  psVar3 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)local_70,psVar3);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1404);
  if (DAT_001f1430 == (FrameControl *)0x0) {
    pFVar5 = operator_new(0x70);
    FrameControl::FrameControl(pFVar5);
    DAT_001f1430 = pFVar5;
  }
  pFVar5 = DAT_001f1430;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1404);
  uVar4 = FrameControl::makeControlRequest(pFVar5,(string *)this,(string *)local_70,param_1,param_2)
  ;
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


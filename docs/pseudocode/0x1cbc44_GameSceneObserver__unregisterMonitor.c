
/* GameSceneObserver::unregisterMonitor(int) */

void __thiscall GameSceneObserver::unregisterMonitor(GameSceneObserver *this,int param_1)

{
  __tree_node_base *p_Var1;
  long *plVar2;
  GameSceneCenter *pGVar3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  long *plVar6;
  __tree_node_base *p_Var7;
  long lVar8;
  __tree_node_base *p_Var9;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0e2c);
  if (DAT_001f0e58 == (GameSceneCenter *)0x0) {
    pGVar3 = operator_new(0x58);
    GameSceneCenter::GameSceneCenter(pGVar3);
    DAT_001f0e58 = pGVar3;
  }
  pGVar3 = DAT_001f0e58;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0e2c);
  GameSceneCenter::unregisterCallback(pGVar3,param_1,(string *)this);
  p_Var5 = (__tree_node_base *)(this + 0x20);
  p_Var4 = *(__tree_node_base **)p_Var5;
  p_Var7 = p_Var4;
  p_Var9 = p_Var5;
  if (p_Var4 != (__tree_node_base *)0x0) {
    do {
      if (param_1 <= *(int *)(p_Var7 + 0x1c)) {
        p_Var9 = p_Var7;
      }
      p_Var1 = p_Var7 + (ulong)(*(int *)(p_Var7 + 0x1c) < param_1) * 8;
      p_Var7 = *(__tree_node_base **)p_Var1;
    } while (*(__tree_node_base **)p_Var1 != (__tree_node_base *)0x0);
    if ((p_Var9 != p_Var5) && (*(int *)(p_Var9 + 0x1c) <= param_1)) {
      plVar2 = *(long **)(p_Var9 + 8);
      if (*(long **)(p_Var9 + 8) == (long *)0x0) {
        p_Var7 = p_Var9 + 0x10;
        plVar6 = *(long **)p_Var7;
        if ((__tree_node_base *)*plVar6 != p_Var9) {
          do {
            lVar8 = *(long *)p_Var7;
            p_Var7 = (__tree_node_base *)(lVar8 + 0x10);
            plVar6 = *(long **)p_Var7;
          } while (*plVar6 != lVar8);
        }
      }
      else {
        do {
          plVar6 = plVar2;
          plVar2 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      if (*(__tree_node_base **)(this + 0x18) == p_Var9) {
        *(long **)(this + 0x18) = plVar6;
      }
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + -1;
      std::__tree_remove<std::__tree_node_base<void*>*>(p_Var4,p_Var9);
      operator_delete(p_Var9);
      return;
    }
  }
  return;
}


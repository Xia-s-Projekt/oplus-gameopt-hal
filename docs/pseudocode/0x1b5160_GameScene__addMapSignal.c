
/* WARNING: Type propagation algorithm not settling */
/* GameScene::addMapSignal() */

void __thiscall GameScene::addMapSignal(GameScene *this)

{
  __tree_node_base *p_Var1;
  GameScene *pGVar2;
  GameScene *pGVar3;
  GameScene *pGVar4;
  long lVar5;
  GameScene *pGVar6;
  GameScene *pGVar7;
  
  pGVar3 = this + 0x138;
  pGVar2 = *(GameScene **)(this + 0x138);
  pGVar4 = pGVar2;
  pGVar6 = pGVar3;
  pGVar7 = pGVar3;
  while (pGVar4 != (GameScene *)0x0) {
    while (pGVar7 = pGVar4, 0x41a < *(int *)(pGVar7 + 0x1c)) {
      pGVar6 = pGVar7;
      pGVar4 = *(GameScene **)pGVar7;
      if (*(GameScene **)pGVar7 == (GameScene *)0x0) {
        lVar5 = *(long *)pGVar7;
        goto joined_r0x001b51d0;
      }
    }
    if (*(int *)(pGVar7 + 0x1c) == 0x41a) break;
    pGVar6 = pGVar7 + 8;
    pGVar4 = *(GameScene **)pGVar6;
  }
  lVar5 = *(long *)pGVar6;
joined_r0x001b51d0:
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x41a;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
    pGVar7 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    pGVar4 = pGVar2;
    do {
      while (pGVar7 = pGVar4, 0x41b < *(int *)(pGVar7 + 0x1c)) {
        pGVar6 = pGVar7;
        pGVar4 = *(GameScene **)pGVar7;
        if (*(GameScene **)pGVar7 == (GameScene *)0x0) goto LAB_001b5260;
      }
      if (*(int *)(pGVar7 + 0x1c) == 0x41b) break;
      pGVar6 = pGVar7 + 8;
      pGVar4 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
LAB_001b5260:
    lVar5 = *(long *)pGVar6;
  }
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x41b;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
    pGVar7 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    pGVar4 = pGVar2;
    do {
      while (pGVar7 = pGVar4, 0x41d < *(int *)(pGVar7 + 0x1c)) {
        pGVar6 = pGVar7;
        pGVar4 = *(GameScene **)pGVar7;
        if (*(GameScene **)pGVar7 == (GameScene *)0x0) goto LAB_001b52b4;
      }
      if (*(int *)(pGVar7 + 0x1c) == 0x41d) break;
      pGVar6 = pGVar7 + 8;
      pGVar4 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
LAB_001b52b4:
    lVar5 = *(long *)pGVar6;
  }
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x41d;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
    pGVar7 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    pGVar4 = pGVar2;
    do {
      while (pGVar7 = pGVar4, 0x41c < *(int *)(pGVar7 + 0x1c)) {
        pGVar6 = pGVar7;
        pGVar4 = *(GameScene **)pGVar7;
        if (*(GameScene **)pGVar7 == (GameScene *)0x0) goto LAB_001b5308;
      }
      if (*(int *)(pGVar7 + 0x1c) == 0x41c) break;
      pGVar6 = pGVar7 + 8;
      pGVar4 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
LAB_001b5308:
    lVar5 = *(long *)pGVar6;
  }
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x41c;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
    pGVar7 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    pGVar4 = pGVar2;
    do {
      while (pGVar7 = pGVar4, 0x41f < *(int *)(pGVar7 + 0x1c)) {
        pGVar6 = pGVar7;
        pGVar4 = *(GameScene **)pGVar7;
        if (*(GameScene **)pGVar7 == (GameScene *)0x0) goto LAB_001b535c;
      }
      if (*(int *)(pGVar7 + 0x1c) == 0x41f) break;
      pGVar6 = pGVar7 + 8;
      pGVar4 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
LAB_001b535c:
    lVar5 = *(long *)pGVar6;
  }
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x41f;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
    pGVar7 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    pGVar4 = pGVar2;
    do {
      while (pGVar7 = pGVar4, 0x41e < *(int *)(pGVar7 + 0x1c)) {
        pGVar6 = pGVar7;
        pGVar4 = *(GameScene **)pGVar7;
        if (*(GameScene **)pGVar7 == (GameScene *)0x0) goto LAB_001b53b0;
      }
      if (*(int *)(pGVar7 + 0x1c) == 0x41e) break;
      pGVar6 = pGVar7 + 8;
      pGVar4 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
LAB_001b53b0:
    lVar5 = *(long *)pGVar6;
  }
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x41e;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
    pGVar7 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    pGVar4 = pGVar2;
    do {
      while (pGVar7 = pGVar4, 0x421 < *(int *)(pGVar7 + 0x1c)) {
        pGVar6 = pGVar7;
        pGVar4 = *(GameScene **)pGVar7;
        if (*(GameScene **)pGVar7 == (GameScene *)0x0) goto LAB_001b5404;
      }
      if (*(int *)(pGVar7 + 0x1c) == 0x421) break;
      pGVar6 = pGVar7 + 8;
      pGVar4 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
LAB_001b5404:
    lVar5 = *(long *)pGVar6;
  }
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x421;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
    pGVar7 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    pGVar4 = pGVar2;
    do {
      while (pGVar7 = pGVar4, 0x420 < *(int *)(pGVar7 + 0x1c)) {
        pGVar6 = pGVar7;
        pGVar4 = *(GameScene **)pGVar7;
        if (*(GameScene **)pGVar7 == (GameScene *)0x0) goto LAB_001b5458;
      }
      if (*(int *)(pGVar7 + 0x1c) == 0x420) break;
      pGVar6 = pGVar7 + 8;
      pGVar4 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
LAB_001b5458:
    lVar5 = *(long *)pGVar6;
  }
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x420;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
    pGVar7 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    pGVar4 = pGVar2;
    do {
      while (pGVar7 = pGVar4, 0x423 < *(int *)(pGVar7 + 0x1c)) {
        pGVar6 = pGVar7;
        pGVar4 = *(GameScene **)pGVar7;
        if (*(GameScene **)pGVar7 == (GameScene *)0x0) goto LAB_001b54ac;
      }
      if (*(int *)(pGVar7 + 0x1c) == 0x423) break;
      pGVar6 = pGVar7 + 8;
      pGVar4 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
LAB_001b54ac:
    lVar5 = *(long *)pGVar6;
  }
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x423;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
    pGVar7 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    pGVar4 = pGVar2;
    do {
      while (pGVar7 = pGVar4, 0x422 < *(int *)(pGVar7 + 0x1c)) {
        pGVar6 = pGVar7;
        pGVar4 = *(GameScene **)pGVar7;
        if (*(GameScene **)pGVar7 == (GameScene *)0x0) goto LAB_001b5500;
      }
      if (*(int *)(pGVar7 + 0x1c) == 0x422) break;
      pGVar6 = pGVar7 + 8;
      pGVar4 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
LAB_001b5500:
    lVar5 = *(long *)pGVar6;
  }
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x422;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
    pGVar7 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    pGVar4 = pGVar2;
    do {
      while (pGVar7 = pGVar4, 0x424 < *(int *)(pGVar7 + 0x1c)) {
        pGVar6 = pGVar7;
        pGVar4 = *(GameScene **)pGVar7;
        if (*(GameScene **)pGVar7 == (GameScene *)0x0) goto LAB_001b5554;
      }
      if (*(int *)(pGVar7 + 0x1c) == 0x424) break;
      pGVar6 = pGVar7 + 8;
      pGVar4 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
LAB_001b5554:
    lVar5 = *(long *)pGVar6;
  }
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x424;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
    pGVar7 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    pGVar4 = pGVar2;
    do {
      while (pGVar7 = pGVar4, 0x426 < *(int *)(pGVar7 + 0x1c)) {
        pGVar6 = pGVar7;
        pGVar4 = *(GameScene **)pGVar7;
        if (*(GameScene **)pGVar7 == (GameScene *)0x0) goto LAB_001b55a8;
      }
      if (*(int *)(pGVar7 + 0x1c) == 0x426) break;
      pGVar6 = pGVar7 + 8;
      pGVar4 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
LAB_001b55a8:
    lVar5 = *(long *)pGVar6;
  }
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x426;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar7;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    pGVar2 = *(GameScene **)(this + 0x138);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  if (pGVar2 == (GameScene *)0x0) {
    lVar5 = *(long *)pGVar3;
    pGVar6 = pGVar3;
  }
  else {
    pGVar6 = this + 0x138;
    do {
      while (pGVar3 = pGVar2, 0x429 < *(int *)(pGVar3 + 0x1c)) {
        pGVar2 = *(GameScene **)pGVar3;
        pGVar6 = pGVar3;
        if (*(GameScene **)pGVar3 == (GameScene *)0x0) {
          lVar5 = *(long *)pGVar3;
          goto joined_r0x001b560c;
        }
      }
      if (*(int *)(pGVar3 + 0x1c) == 0x429) break;
      pGVar6 = pGVar3 + 8;
      pGVar2 = *(GameScene **)pGVar6;
    } while (*(GameScene **)pGVar6 != (GameScene *)0x0);
    lVar5 = *(long *)pGVar6;
  }
joined_r0x001b560c:
  if (lVar5 == 0) {
    p_Var1 = operator_new(0x20);
    *(undefined4 *)(p_Var1 + 0x1c) = 0x429;
    *(undefined8 *)p_Var1 = 0;
    *(undefined8 *)(p_Var1 + 8) = 0;
    *(GameScene **)(p_Var1 + 0x10) = pGVar3;
    *(__tree_node_base **)pGVar6 = p_Var1;
    if (**(long **)(this + 0x130) != 0) {
      *(long *)(this + 0x130) = **(long **)(this + 0x130);
      p_Var1 = *(__tree_node_base **)pGVar6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0x138),p_Var1);
    *(long *)(this + 0x140) = *(long *)(this + 0x140) + 1;
  }
  return;
}


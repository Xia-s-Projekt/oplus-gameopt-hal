
/* GameScene::start(bool) */

void __thiscall GameScene::start(GameScene *this,bool param_1)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  string *psVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  __tree_node_base **pp_Var6;
  __tree_node_base *p_Var7;
  code *pcVar8;
  long *plVar9;
  __tree_node_base *p_Var10;
  GameSceneRecognition *pGVar11;
  string local_b0 [16];
  void *local_a0;
  __tree_end_node *local_98;
  undefined **local_90;
  GameScene *pGStack_88;
  undefined ***local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  std::mutex::lock();
  if (*(long *)(this + 0x210) == 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","empty game scene map");
    }
    goto LAB_001bdc40;
  }
  puVar5 = operator_new(0x750);
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = &PTR____shared_ptr_emplace_001eda50;
  GameSceneRecognition::GameSceneRecognition((GameSceneRecognition *)(puVar5 + 4));
  plVar9 = *(long **)(this + 0x160);
  *(GameSceneRecognition **)(this + 0x158) = (GameSceneRecognition *)(puVar5 + 4);
  *(undefined8 **)(this + 0x160) = puVar5;
  if (plVar9 != (long *)0x0) {
    LOAcquire();
    lVar4 = plVar9[1];
    plVar9[1] = lVar4 + -1;
    LORelease();
    if (lVar4 == 0) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      std::__shared_weak_count::__release_weak();
    }
  }
  prepare(this,param_1);
  lVar4 = *(long *)(this + 0x158);
  this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0);
  psVar1 = (string *)(this + 0xd0);
  local_98 = (__tree_end_node *)0x0;
  pp_Var6 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __find_equal<std::string>(this_00,&local_98,psVar1);
  p_Var10 = *pp_Var6;
  if (p_Var10 == (__tree_node_base *)0x0) {
    p_Var10 = operator_new(0x40);
    std::string::string((string *)(p_Var10 + 0x20),psVar1);
    *(undefined4 *)(p_Var10 + 0x38) = 0;
    *(undefined8 *)p_Var10 = 0;
    *(undefined8 *)(p_Var10 + 8) = 0;
    *(__tree_end_node **)(p_Var10 + 0x10) = local_98;
    *pp_Var6 = p_Var10;
    p_Var7 = p_Var10;
    if (**(long **)this_00 != 0) {
      *(long *)this_00 = **(long **)this_00;
      p_Var7 = *pp_Var6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0xf8),p_Var7);
    *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
  }
  iVar2 = *(int *)(p_Var10 + 0x38);
  if (0 < iVar2) {
    if (iVar2 == 0x3ec) {
      *(undefined4 *)(lVar4 + 0x90) = 0;
    }
    else if (iVar2 == 0x3f1) {
      *(undefined4 *)(lVar4 + 0x90) = 0;
      goto LAB_001bdba8;
    }
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal","game scene signal changed to %d",iVar2);
    }
    *(int *)(lVar4 + 0x94) = iVar2;
  }
LAB_001bdba8:
  pGVar11 = *(GameSceneRecognition **)(this + 0x158);
  std::string::string(local_b0,psVar1);
  GameSceneRecognition::init(pGVar11,local_b0,*(undefined4 *)(this + 0xe8));
  if (((byte)local_b0[0] & 1) != 0) {
    operator_delete(local_a0);
  }
  if (this[0xc9] != (GameScene)0x0) {
    *(undefined1 *)(*(long *)(this + 0x158) + 0x544) = 1;
  }
  local_90 = &PTR___on_zero_shared_001eda88;
  pGStack_88 = this;
  local_70 = &local_90;
  MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_90,4);
  if (&local_90 == local_70) {
    pcVar8 = (code *)(*local_70)[4];
  }
  else {
    if (local_70 == (undefined ***)0x0) goto LAB_001bdc40;
    pcVar8 = (code *)(*local_70)[5];
  }
  (*pcVar8)();
LAB_001bdc40:
  std::mutex::unlock();
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


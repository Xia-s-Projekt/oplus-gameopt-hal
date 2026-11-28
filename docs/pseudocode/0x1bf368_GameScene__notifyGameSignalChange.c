
/* GameScene::notifyGameSignalChange(int, int, int) */

void __thiscall
GameScene::notifyGameSignalChange(GameScene *this,int param_1,int param_2,int param_3)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *p_Var1;
  long lVar2;
  __tree_node_base **pp_Var3;
  __tree_node_base *p_Var4;
  undefined4 uVar5;
  long lVar6;
  __tree_node_base *p_Var7;
  __tree_end_node *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  switch(param_1) {
  case 0x3ec:
    lVar6 = *(long *)(this + 0x158);
    if (lVar6 != 0) {
      *(undefined4 *)(lVar6 + 0x90) = 0;
      if (-1 < DAT_001f0800) {
        __android_log_print(4,"gameoptHal","game scene signal changed to %d",0x3ec);
      }
      *(undefined4 *)(lVar6 + 0x94) = 0x3ec;
    }
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x3ec;
    break;
  case 0x3ed:
  case 0x3ee:
  case 0x3ef:
  case 0x3f2:
  case 0x3f3:
  case 0x3f4:
  case 0x3f5:
  case 0x3f6:
  case 0x3f7:
  case 0x3f8:
  case 0x3f9:
  case 0x3fa:
  case 0x3fb:
  case 0x3fd:
  case 0x400:
  case 0x401:
  case 0x403:
  case 0x404:
  case 0x405:
  case 0x406:
  case 0x407:
  case 0x408:
  case 0x409:
  case 0x40a:
  case 0x40b:
  case 0x40c:
  case 0x40d:
  case 0x40e:
  case 0x40f:
  case 0x410:
  case 0x411:
  case 0x412:
  case 0x413:
  case 0x414:
  case 0x415:
  case 0x416:
  case 0x417:
  case 0x418:
  case 0x419:
  case 0x425:
  case 0x427:
    goto switchD_001bf3b8_caseD_3ed;
  case 0x3f0:
    lVar6 = *(long *)(this + 0x158);
    if (lVar6 != 0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(4,"gameoptHal","game scene signal changed to %d",0x3f0);
      }
      *(undefined4 *)(lVar6 + 0x94) = 0x3f0;
      GameSceneRecognition::recognizeLoading(*(GameSceneRecognition **)(this + 0x158));
    }
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x3f0;
    break;
  case 0x3f1:
    if (*(long *)(this + 0x158) != 0) {
      *(int *)(*(long *)(this + 0x158) + 0x90) = param_2;
      GameSceneRecognition::recognizeTuanzhan(*(GameSceneRecognition **)(this + 0x158));
    }
    goto switchD_001bf3b8_caseD_3ed;
  case 0x3fc:
    lVar6 = *(long *)(this + 0x158);
    if (lVar6 != 0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(4,"gameoptHal","game scene signal changed to %d",0x3fc);
      }
      *(undefined4 *)(lVar6 + 0x94) = 0x3fc;
      GameSceneRecognition::recognizeLoading(*(GameSceneRecognition **)(this + 0x158));
    }
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x3fc;
    break;
  case 0x3fe:
    if (DAT_001f0800 < 3) {
      lVar6 = *(long *)(this + 0x158);
    }
    else {
      __android_log_print(3,"gameoptHal","%d %d");
      lVar6 = *(long *)(this + 0x158);
    }
    if (lVar6 != 0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(4,"gameoptHal","game scene signal changed to %d",0x3fe);
      }
      *(undefined4 *)(lVar6 + 0x94) = 0x3fe;
      GameSceneRecognition::recognizeParachute(*(GameSceneRecognition **)(this + 0x158));
    }
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x3fe;
    break;
  case 0x3ff:
    if (DAT_001f0800 < 3) {
      lVar6 = *(long *)(this + 0x158);
    }
    else {
      __android_log_print(3,"gameoptHal","%d %d");
      lVar6 = *(long *)(this + 0x158);
    }
    if (lVar6 != 0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(4,"gameoptHal","game scene signal changed to %d",0x3ff);
      }
      *(undefined4 *)(lVar6 + 0x94) = 0x3ff;
      GameSceneRecognition::recognizeLanding(*(GameSceneRecognition **)(this + 0x158));
    }
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x3ff;
    break;
  case 0x402:
    if (DAT_001f0800 < 3) {
      lVar6 = *(long *)(this + 0x158);
    }
    else {
      __android_log_print(3,"gameoptHal",&DAT_001089cc,param_3);
      lVar6 = *(long *)(this + 0x158);
    }
    if (lVar6 != 0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(4,"gameoptHal","game scene signal changed to %d",0x402);
      }
      *(undefined4 *)(lVar6 + 0x94) = 0x402;
      GameSceneRecognition::recognizeDrive(*(GameSceneRecognition **)(this + 0x158));
    }
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x402;
    break;
  case 0x41a:
    notifyMDVillage(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x41a;
    break;
  case 0x41b:
    notifyMDCity(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x41b;
    break;
  case 0x41c:
    notifyLYVillage(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x41c;
    break;
  case 0x41d:
    notifyLYCity(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x41d;
    break;
  case 0x41e:
    notifyDQVillage(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x41e;
    break;
  case 0x41f:
    notifyDQCity(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x41f;
    break;
  case 0x420:
    notifyXMVillage(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x420;
    break;
  case 0x421:
    notifyXMCity(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x421;
    break;
  case 0x422:
    notifyFDVillage(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x422;
    break;
  case 0x423:
    notifyFDCity(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x423;
    break;
  case 0x424:
    notifyYXGVillage(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x424;
    break;
  case 0x426:
    notifyCYJYVillage(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x426;
    break;
  case 0x428:
    notifyTcg(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x428;
    break;
  case 0x429:
    notifyAbypass(this);
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x429;
    break;
  case 0x42a:
    lVar6 = *(long *)(this + 0x158);
    if (lVar6 != 0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(4,"gameoptHal","game scene signal changed to %d",0x42a,param_3);
      }
      *(undefined4 *)(lVar6 + 0x94) = 0x42a;
      GameSceneRecognition::recognizeSceneSwitch(*(GameSceneRecognition **)(this + 0x158));
    }
    p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0xf0)
    ;
    local_50 = (__tree_end_node *)0x0;
    pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
    p_Var7 = *pp_Var3;
    if (p_Var7 == (__tree_node_base *)0x0) {
      p_Var7 = operator_new(0x40);
      std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
      *(undefined4 *)(p_Var7 + 0x38) = 0;
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
      *pp_Var3 = p_Var7;
      p_Var4 = p_Var7;
      if (**(long **)p_Var1 != 0) {
        *(long *)p_Var1 = **(long **)p_Var1;
        p_Var4 = *pp_Var3;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xf8),p_Var4);
      *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
    }
    uVar5 = 0x42a;
    break;
  default:
    if (param_1 == 0x12d) {
      if (DAT_001f0800 < 3) {
        lVar6 = *(long *)(this + 0x158);
      }
      else {
        __android_log_print(3,"gameoptHal","%d %d",param_2,param_3);
        lVar6 = *(long *)(this + 0x158);
      }
      if (lVar6 != 0) {
        if (-1 < DAT_001f0800) {
          __android_log_print(4,"gameoptHal","game scene signal changed to %d",0x12d);
        }
        *(undefined4 *)(lVar6 + 0x94) = 0x12d;
        GameSceneRecognition::recognizeLoading(*(GameSceneRecognition **)(this + 0x158));
      }
      p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
               (this + 0xf0);
      local_50 = (__tree_end_node *)0x0;
      pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
      p_Var7 = *pp_Var3;
      if (p_Var7 == (__tree_node_base *)0x0) {
        p_Var7 = operator_new(0x40);
        std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
        *(undefined4 *)(p_Var7 + 0x38) = 0;
        *(undefined8 *)p_Var7 = 0;
        *(undefined8 *)(p_Var7 + 8) = 0;
        *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
        *pp_Var3 = p_Var7;
        p_Var4 = p_Var7;
        if (**(long **)p_Var1 != 0) {
          *(long *)p_Var1 = **(long **)p_Var1;
          p_Var4 = *pp_Var3;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xf8),p_Var4);
        *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
      }
      uVar5 = 0x12d;
    }
    else {
      if (param_1 != 0x12e) goto switchD_001bf3b8_caseD_3ed;
      lVar6 = *(long *)(this + 0x158);
      if (lVar6 != 0) {
        if (-1 < DAT_001f0800) {
          __android_log_print(4,"gameoptHal","game scene signal changed to %d",0x12e,param_3);
        }
        *(undefined4 *)(lVar6 + 0x94) = 0x12e;
        GameSceneRecognition::recognizeLoading(*(GameSceneRecognition **)(this + 0x158));
      }
      p_Var1 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
               (this + 0xf0);
      local_50 = (__tree_end_node *)0x0;
      pp_Var3 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                __find_equal<std::string>(p_Var1,&local_50,(string *)(this + 0xd0));
      p_Var7 = *pp_Var3;
      if (p_Var7 == (__tree_node_base *)0x0) {
        p_Var7 = operator_new(0x40);
        std::string::string((string *)(p_Var7 + 0x20),(string *)(this + 0xd0));
        *(undefined4 *)(p_Var7 + 0x38) = 0;
        *(undefined8 *)p_Var7 = 0;
        *(undefined8 *)(p_Var7 + 8) = 0;
        *(__tree_end_node **)(p_Var7 + 0x10) = local_50;
        *pp_Var3 = p_Var7;
        p_Var4 = p_Var7;
        if (**(long **)p_Var1 != 0) {
          *(long *)p_Var1 = **(long **)p_Var1;
          p_Var4 = *pp_Var3;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xf8),p_Var4);
        *(long *)(this + 0x100) = *(long *)(this + 0x100) + 1;
      }
      uVar5 = 0x12e;
    }
  }
  *(undefined4 *)(p_Var7 + 0x38) = uVar5;
switchD_001bf3b8_caseD_3ed:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


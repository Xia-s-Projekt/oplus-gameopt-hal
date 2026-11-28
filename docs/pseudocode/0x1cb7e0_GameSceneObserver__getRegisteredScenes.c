
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001cb850 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* GameSceneObserver::getRegisteredScenes() */

void GameSceneObserver::getRegisteredScenes(void)

{
  __tree<int,std::less<int>,std::allocator<int>> *p_Var1;
  long lVar2;
  bool bVar3;
  __tree<int,std::less<int>,std::allocator<int>> *in_x0;
  __tree_node_base *p_Var4;
  long *in_x8;
  __tree<int,std::less<int>,std::allocator<int>> *p_Var5;
  long lVar6;
  long *plVar7;
  __tree<int,std::less<int>,std::allocator<int>> *p_Var8;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  in_x8[2] = 0;
  plVar7 = in_x8 + 1;
  *plVar7 = 0;
  *in_x8 = (long)plVar7;
  p_Var1 = in_x0 + 0x20;
  p_Var8 = *(__tree<int,std::less<int>,std::allocator<int>> **)(in_x0 + 0x18);
  do {
    while( true ) {
      if (p_Var8 == p_Var1) {
        if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      local_68 = 0;
      local_60 = 0;
      in_x0 = (__tree<int,std::less<int>,std::allocator<int>> *)
              std::__tree<int,std::less<int>,std::allocator<int>>::__find_equal<int>
                        (in_x0,plVar7,&local_60,&local_68,p_Var8 + 0x1c);
      if (*(long *)in_x0 == 0) break;
      p_Var5 = *(__tree<int,std::less<int>,std::allocator<int>> **)(p_Var8 + 8);
      if (*(__tree<int,std::less<int>,std::allocator<int>> **)(p_Var8 + 8) !=
          (__tree<int,std::less<int>,std::allocator<int>> *)0x0) goto LAB_001cb8c4;
LAB_001cb8d4:
      p_Var5 = p_Var8 + 0x10;
      bVar3 = *(__tree<int,std::less<int>,std::allocator<int>> **)
               *(__tree<int,std::less<int>,std::allocator<int>> **)p_Var5 != p_Var8;
      p_Var8 = *(__tree<int,std::less<int>,std::allocator<int>> **)p_Var5;
      if (bVar3) {
        do {
          lVar6 = *(long *)p_Var5;
          p_Var5 = (__tree<int,std::less<int>,std::allocator<int>> *)(lVar6 + 0x10);
          p_Var8 = *(__tree<int,std::less<int>,std::allocator<int>> **)p_Var5;
        } while (*(long *)p_Var8 != lVar6);
      }
    }
    p_Var4 = operator_new(0x20);
    *(undefined4 *)(p_Var4 + 0x1c) = *(undefined4 *)(p_Var8 + 0x1c);
    *(undefined8 *)p_Var4 = 0;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(undefined8 *)(p_Var4 + 0x10) = local_60;
    *(__tree_node_base **)in_x0 = p_Var4;
    if (*(long *)*in_x8 != 0) {
      *in_x8 = *(long *)*in_x8;
      p_Var4 = *(__tree_node_base **)in_x0;
    }
    in_x0 = (__tree<int,std::less<int>,std::allocator<int>> *)in_x8[1];
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)in_x0,p_Var4);
    in_x8[2] = in_x8[2] + 1;
    p_Var5 = *(__tree<int,std::less<int>,std::allocator<int>> **)(p_Var8 + 8);
    if (*(__tree<int,std::less<int>,std::allocator<int>> **)(p_Var8 + 8) ==
        (__tree<int,std::less<int>,std::allocator<int>> *)0x0) goto LAB_001cb8d4;
LAB_001cb8c4:
    do {
      p_Var8 = p_Var5;
      p_Var5 = *(__tree<int,std::less<int>,std::allocator<int>> **)p_Var8;
    } while (p_Var5 != (__tree<int,std::less<int>,std::allocator<int>> *)0x0);
  } while( true );
}


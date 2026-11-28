
/* GameSceneRecognition::init(std::string, int) */

void __thiscall
GameSceneRecognition::init(GameSceneRecognition *this,string *param_2,undefined4 param_3)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  long lVar1;
  undefined8 *puVar2;
  GameSceneRecognition *pGVar3;
  __tree_node_base **pp_Var4;
  __tree_node_base *p_Var5;
  __tree_node_base *p_Var6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  string local_68;
  undefined7 uStack_67;
  undefined1 uStack_60;
  undefined6 uStack_5f;
  undefined1 uStack_59;
  undefined1 uStack_58;
  undefined6 uStack_57;
  undefined1 uStack_51;
  __tree_end_node *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this[0x8a] = (GameSceneRecognition)0x0;
  *(undefined2 *)(this + 0x88) = 0;
  std::string::operator=((string *)(this + 0x98),param_2);
  *(undefined4 *)(this + 0x170) = 9;
  *(undefined4 *)(this + 0x8c) = param_3;
  puVar2 = (undefined8 *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                              *)&DAT_001f1d98,(string *)(this + 0x98));
  DAT_001f1df8 = puVar2 != &DAT_001f1da0;
  this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x48);
  *(undefined4 *)(this + 0x90) = 0;
  pGVar3 = (GameSceneRecognition *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>(this_00,param_2);
  if (this + 0x50 == pGVar3) {
    local_68 = (string)0x2c;
    uStack_5f = 0x6d742e746e65;
    uStack_67 = 0x6e65742e6d6f63;
    uStack_60 = 99;
    uStack_59 = 0x67;
    uStack_58 = 0x70;
    uStack_57 = 0x656d6167732e;
    uStack_51 = 0;
    local_50 = (__tree_end_node *)0x0;
    pp_Var4 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(this_00,&local_50,&local_68);
    p_Var6 = *pp_Var4;
    if (p_Var6 == (__tree_node_base *)0x0) {
      p_Var6 = operator_new(200);
      uVar7 = CONCAT17(uStack_59,CONCAT61(uStack_5f,uStack_60));
      uVar8 = CONCAT17(uStack_51,CONCAT61(uStack_57,uStack_58));
      uStack_60 = 0;
      uStack_5f = 0;
      uStack_59 = 0;
      uStack_58 = 0;
      uStack_57 = 0;
      uStack_51 = 0;
      *(undefined8 *)(p_Var6 + 0x28) = uVar7;
      *(ulong *)(p_Var6 + 0x20) = CONCAT71(uStack_67,local_68);
      *(undefined8 *)(p_Var6 + 0x30) = uVar8;
      local_68 = (string)0x0;
      uStack_67 = 0;
      *(undefined8 *)(p_Var6 + 0xbc) = 0;
      *(undefined8 *)(p_Var6 + 0xb4) = 0;
      *(undefined8 *)(p_Var6 + 0xb0) = 0;
      *(undefined8 *)(p_Var6 + 0xa8) = 0;
      *(undefined8 *)(p_Var6 + 0xa0) = 0;
      *(undefined8 *)(p_Var6 + 0x98) = 0;
      *(undefined8 *)(p_Var6 + 0x90) = 0;
      *(undefined8 *)(p_Var6 + 0x88) = 0;
      *(undefined8 *)(p_Var6 + 0x80) = 0;
      *(undefined8 *)(p_Var6 + 0x78) = 0;
      *(undefined8 *)(p_Var6 + 0x70) = 0;
      *(undefined8 *)(p_Var6 + 0x68) = 0;
      *(undefined8 *)(p_Var6 + 0x60) = 0;
      *(undefined8 *)(p_Var6 + 0x58) = 0;
      *(undefined8 *)(p_Var6 + 0x50) = 0;
      *(undefined8 *)(p_Var6 + 0x48) = 0;
      *(undefined8 *)(p_Var6 + 0x40) = 0;
      *(undefined8 *)(p_Var6 + 0x38) = 0;
      *(undefined8 *)p_Var6 = 0;
      *(undefined8 *)(p_Var6 + 8) = 0;
      *(__tree_end_node **)(p_Var6 + 0x10) = local_50;
      *pp_Var4 = p_Var6;
      p_Var5 = p_Var6;
      if (**(long **)this_00 != 0) {
        *(long *)this_00 = **(long **)this_00;
        p_Var5 = *pp_Var4;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x50),p_Var5);
      *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
    }
    uVar7 = *(undefined8 *)(p_Var6 + 0x38);
    *(undefined8 *)(this + 0xb8) = *(undefined8 *)(p_Var6 + 0x40);
    *(undefined8 *)(this + 0xb0) = uVar7;
    uVar8 = *(undefined8 *)(p_Var6 + 0x80);
    uVar7 = *(undefined8 *)(p_Var6 + 0x78);
    uVar9 = *(undefined8 *)(p_Var6 + 0x68);
    uVar11 = *(undefined8 *)(p_Var6 + 0x60);
    uVar10 = *(undefined8 *)(p_Var6 + 0x58);
    uVar13 = *(undefined8 *)(p_Var6 + 0x50);
    uVar12 = *(undefined8 *)(p_Var6 + 0x48);
    *(undefined8 *)(this + 0xe8) = *(undefined8 *)(p_Var6 + 0x70);
    *(undefined8 *)(this + 0xe0) = uVar9;
    *(undefined8 *)(this + 0xf8) = uVar8;
    *(undefined8 *)(this + 0xf0) = uVar7;
    *(undefined8 *)(this + 200) = uVar13;
    *(undefined8 *)(this + 0xc0) = uVar12;
    *(undefined8 *)(this + 0xd8) = uVar11;
    *(undefined8 *)(this + 0xd0) = uVar10;
    uVar7 = *(undefined8 *)(p_Var6 + 0xb4);
    uVar9 = *(undefined8 *)(p_Var6 + 0xb0);
    uVar8 = *(undefined8 *)(p_Var6 + 0xa8);
    uVar11 = *(undefined8 *)(p_Var6 + 0xa0);
    uVar10 = *(undefined8 *)(p_Var6 + 0x98);
    uVar13 = *(undefined8 *)(p_Var6 + 0x90);
    uVar12 = *(undefined8 *)(p_Var6 + 0x88);
    *(undefined8 *)(this + 0x134) = *(undefined8 *)(p_Var6 + 0xbc);
    *(undefined8 *)(this + 300) = uVar7;
    *(undefined8 *)(this + 0x118) = uVar11;
    *(undefined8 *)(this + 0x110) = uVar10;
    *(undefined8 *)(this + 0x128) = uVar9;
    *(undefined8 *)(this + 0x120) = uVar8;
    *(undefined8 *)(this + 0x108) = uVar13;
    *(undefined8 *)(this + 0x100) = uVar12;
    if (((byte)local_68 & 1) != 0) {
      operator_delete((void *)CONCAT17(uStack_51,CONCAT61(uStack_57,uStack_58)));
    }
  }
  else {
    local_68 = (string)0x0;
    uStack_67 = 0;
    pp_Var4 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(this_00,(__tree_end_node **)&local_68,param_2);
    p_Var6 = *pp_Var4;
    if (p_Var6 == (__tree_node_base *)0x0) {
      p_Var6 = operator_new(200);
      std::string::string((string *)(p_Var6 + 0x20),param_2);
      *(undefined8 *)(p_Var6 + 0xbc) = 0;
      *(undefined8 *)(p_Var6 + 0xb4) = 0;
      *(undefined8 *)(p_Var6 + 0xb0) = 0;
      *(undefined8 *)(p_Var6 + 0xa8) = 0;
      *(undefined8 *)(p_Var6 + 0xa0) = 0;
      *(undefined8 *)(p_Var6 + 0x98) = 0;
      *(undefined8 *)(p_Var6 + 0x90) = 0;
      *(undefined8 *)(p_Var6 + 0x88) = 0;
      *(undefined8 *)(p_Var6 + 0x80) = 0;
      *(undefined8 *)(p_Var6 + 0x78) = 0;
      *(undefined8 *)(p_Var6 + 0x70) = 0;
      *(undefined8 *)(p_Var6 + 0x68) = 0;
      *(undefined8 *)(p_Var6 + 0x60) = 0;
      *(undefined8 *)(p_Var6 + 0x58) = 0;
      *(undefined8 *)(p_Var6 + 0x50) = 0;
      *(undefined8 *)(p_Var6 + 0x48) = 0;
      *(undefined8 *)(p_Var6 + 0x40) = 0;
      *(undefined8 *)(p_Var6 + 0x38) = 0;
      *(undefined8 *)p_Var6 = 0;
      *(undefined8 *)(p_Var6 + 8) = 0;
      *(ulong *)(p_Var6 + 0x10) = CONCAT71(uStack_67,local_68);
      *pp_Var4 = p_Var6;
      p_Var5 = p_Var6;
      if (**(long **)this_00 != 0) {
        *(long *)this_00 = **(long **)this_00;
        p_Var5 = *pp_Var4;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x50),p_Var5);
      *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
    }
    uVar7 = *(undefined8 *)(p_Var6 + 0x38);
    *(undefined8 *)(this + 0xb8) = *(undefined8 *)(p_Var6 + 0x40);
    *(undefined8 *)(this + 0xb0) = uVar7;
    uVar8 = *(undefined8 *)(p_Var6 + 0x80);
    uVar7 = *(undefined8 *)(p_Var6 + 0x78);
    uVar9 = *(undefined8 *)(p_Var6 + 0x68);
    uVar11 = *(undefined8 *)(p_Var6 + 0x60);
    uVar10 = *(undefined8 *)(p_Var6 + 0x58);
    uVar13 = *(undefined8 *)(p_Var6 + 0x50);
    uVar12 = *(undefined8 *)(p_Var6 + 0x48);
    *(undefined8 *)(this + 0xe8) = *(undefined8 *)(p_Var6 + 0x70);
    *(undefined8 *)(this + 0xe0) = uVar9;
    *(undefined8 *)(this + 0xf8) = uVar8;
    *(undefined8 *)(this + 0xf0) = uVar7;
    *(undefined8 *)(this + 200) = uVar13;
    *(undefined8 *)(this + 0xc0) = uVar12;
    *(undefined8 *)(this + 0xd8) = uVar11;
    *(undefined8 *)(this + 0xd0) = uVar10;
    uVar7 = *(undefined8 *)(p_Var6 + 0xb4);
    uVar9 = *(undefined8 *)(p_Var6 + 0xb0);
    uVar8 = *(undefined8 *)(p_Var6 + 0xa8);
    uVar11 = *(undefined8 *)(p_Var6 + 0xa0);
    uVar10 = *(undefined8 *)(p_Var6 + 0x98);
    uVar13 = *(undefined8 *)(p_Var6 + 0x90);
    uVar12 = *(undefined8 *)(p_Var6 + 0x88);
    *(undefined8 *)(this + 0x134) = *(undefined8 *)(p_Var6 + 0xbc);
    *(undefined8 *)(this + 300) = uVar7;
    *(undefined8 *)(this + 0x118) = uVar11;
    *(undefined8 *)(this + 0x110) = uVar10;
    *(undefined8 *)(this + 0x128) = uVar9;
    *(undefined8 *)(this + 0x120) = uVar8;
    *(undefined8 *)(this + 0x108) = uVar13;
    *(undefined8 *)(this + 0x100) = uVar12;
  }
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","GameSceneRecognition init success");
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* SceneCenter::parseFrsConfig(Json::Value&, int) */

void __thiscall SceneCenter::parseFrsConfig(SceneCenter *this,Value *param_1,int param_2)

{
  map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *this_00;
  __tree_node_base *p_Var1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  SceneCenter *pSVar6;
  Value *pVVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  __tree_node *p_Var11;
  byte *pbVar12;
  __tree_node *p_Var13;
  __tree_node_base *p_Var14;
  SceneCenter *pSVar15;
  SceneCenter *pSVar16;
  __tree_node_base *p_Var17;
  SceneCenter *pSVar18;
  undefined4 uVar19;
  __tree_node *local_110;
  __tree_node *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  int local_d4 [3];
  int *local_c8;
  undefined8 uStack_c0;
  void *local_b8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  uStack_e8 = 0x3f80000041200000;
  uStack_f0 = 0x42400000423c0000;
  local_f8 = 0x1e3f000000;
  local_e0 = 0x40000000;
  local_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_d4[0] = param_2;
  pSVar6 = (SceneCenter *)Json::Value::Value((Value *)&local_a0,0);
  local_108 = (__tree_node *)0x0;
  local_100 = 0;
  local_110 = (__tree_node *)&local_108;
  getParseArray(pSVar6,param_1,(map *)&local_110,(Value *)&local_a0);
  p_Var13 = local_110;
  iVar4 = local_d4[0];
  while (local_d4[0] = iVar4, p_Var13 != (__tree_node *)&local_108) {
    if (((ulong)*(__tree_node **)(p_Var13 + 0x20) & 1) != 0) {
      switch(*(undefined4 *)(p_Var13 + 0x1c)) {
      case 0x1d:
        uVar8 = Json::Value::isMember(param_1,"tempgap");
        if ((uVar8 & 1) != 0) {
          pVVar7 = (Value *)Json::Value::operator[](param_1,"tempgap");
          uVar19 = Json::Value::asFloat(pVVar7);
          local_f8 = CONCAT44(local_f8._4_4_,uVar19);
        }
        break;
      case 0x1e:
        uVar8 = Json::Value::isMember(param_1,"start");
        if ((uVar8 & 1) != 0) {
          pVVar7 = (Value *)Json::Value::operator[](param_1,"start");
          uVar19 = Json::Value::asFloat(pVVar7);
          uStack_f0 = CONCAT44(uStack_f0._4_4_,uVar19);
        }
        break;
      case 0x1f:
        uVar8 = Json::Value::isMember(param_1,"target");
        if ((uVar8 & 1) != 0) {
          pVVar7 = (Value *)Json::Value::operator[](param_1,"target");
          uVar19 = Json::Value::asFloat(pVVar7);
          uStack_f0 = CONCAT44(uVar19,(undefined4)uStack_f0);
        }
        break;
      case 0x20:
        uVar8 = Json::Value::isMember(param_1,"slop");
        if ((uVar8 & 1) != 0) {
          pVVar7 = (Value *)Json::Value::operator[](param_1,"slop");
          uVar19 = Json::Value::asFloat(pVVar7);
          uStack_e8 = CONCAT44(uStack_e8._4_4_,uVar19);
        }
        break;
      case 0x21:
        uVar8 = Json::Value::isMember(param_1,"minfps");
        if ((uVar8 & 1) != 0) {
          pVVar7 = (Value *)Json::Value::operator[](param_1,"minfps");
          uVar19 = Json::Value::asInt(pVVar7);
          local_f8 = CONCAT44(uVar19,(undefined4)local_f8);
        }
        break;
      case 0x22:
        uVar8 = Json::Value::isMember(param_1,"mid");
        if ((uVar8 & 1) != 0) {
          pVVar7 = (Value *)Json::Value::operator[](param_1,"mid");
          uVar19 = Json::Value::asFloat(pVVar7);
          uStack_e8 = CONCAT44(uVar19,(undefined4)uStack_e8);
        }
        break;
      case 0x23:
        uVar8 = Json::Value::isMember(param_1,"speed");
        if ((uVar8 & 1) != 0) {
          pVVar7 = (Value *)Json::Value::operator[](param_1,"speed");
          uVar19 = Json::Value::asFloat(pVVar7);
          local_e0 = CONCAT44(local_e0._4_4_,uVar19);
        }
      }
    }
    p_Var11 = *(__tree_node **)(p_Var13 + 8);
    iVar4 = local_d4[0];
    if (*(__tree_node **)(p_Var13 + 8) == (__tree_node *)0x0) {
      p_Var11 = p_Var13 + 0x10;
      bVar5 = (__tree_node *)*(__tree_node ***)*(__tree_node **)p_Var11 != p_Var13;
      p_Var13 = *(__tree_node **)p_Var11;
      if (bVar5) {
        do {
          lVar9 = *(long *)p_Var11;
          p_Var11 = (__tree_node *)(lVar9 + 0x10);
          p_Var13 = *(__tree_node **)p_Var11;
        } while (*(long *)p_Var13 != lVar9);
      }
    }
    else {
      do {
        p_Var13 = p_Var11;
        p_Var11 = *(__tree_node **)p_Var13;
      } while (*(__tree_node **)p_Var13 != (__tree_node *)0x0);
    }
  }
  if (0 < DAT_001f0800) {
    FrsModel::toJsonString((FrsModel *)&local_f8);
    pvVar2 = (void *)((ulong)&local_c8 | 1);
    if (((ulong)local_c8 & 1) != 0) {
      pvVar2 = local_b8;
    }
    __android_log_print(3,"gameoptHal->SceneCenter","fps %d frs config: %s",iVar4,pvVar2);
    if (((ulong)local_c8 & 1) != 0) {
      operator_delete(local_b8);
    }
  }
  Json::Value::Value((Value *)&local_c8,0);
  uVar8 = Json::Value::operator!=((Value *)&local_a0,(Value *)&local_c8);
  if ((uVar8 & 1) == 0) {
    Json::Value::~Value((Value *)&local_c8);
  }
  else {
    uVar8 = Json::Value::empty((Value *)&local_a0);
    Json::Value::~Value((Value *)&local_c8);
    if ((uVar8 & 1) == 0) {
      GPA::jsonToString((Value *)&local_a0);
      pSVar6 = this + 0x118;
      pSVar16 = *(SceneCenter **)(this + 0x118);
      pSVar15 = pSVar6;
      while (pSVar18 = pSVar15, pSVar16 != (SceneCenter *)0x0) {
        while (pSVar15 = pSVar16, *(int *)(pSVar15 + 0x20) <= local_d4[0]) {
          if (local_d4[0] <= *(int *)(pSVar15 + 0x20)) goto LAB_00161e1c;
          pSVar18 = pSVar15 + 8;
          pSVar16 = *(SceneCenter **)pSVar18;
          if (*(SceneCenter **)pSVar18 == (SceneCenter *)0x0) goto LAB_00161e1c;
        }
        pSVar16 = *(SceneCenter **)pSVar15;
      }
LAB_00161e1c:
      p_Var14 = *(__tree_node_base **)pSVar18;
      this_00 = (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                 *)(this + 0x110);
      if (p_Var14 == (__tree_node_base *)0x0) {
        p_Var14 = operator_new(0x40);
        *(int *)(p_Var14 + 0x20) = local_d4[0];
        *(undefined8 *)(p_Var14 + 0x30) = 0;
        *(undefined8 *)(p_Var14 + 0x38) = 0;
        *(undefined8 *)(p_Var14 + 0x28) = 0;
        *(undefined8 *)p_Var14 = 0;
        *(undefined8 *)(p_Var14 + 8) = 0;
        *(SceneCenter **)(p_Var14 + 0x10) = pSVar15;
        *(__tree_node_base **)pSVar18 = p_Var14;
        p_Var17 = p_Var14;
        if (**(long **)this_00 != 0) {
          *(long *)this_00 = **(long **)this_00;
          p_Var17 = *(__tree_node_base **)pSVar18;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x118),p_Var17);
        *(long *)(this + 0x120) = *(long *)(this + 0x120) + 1;
      }
      p_Var17 = p_Var14 + 0x28;
      if (((byte)*p_Var17 & 1) == 0) {
        *(undefined2 *)p_Var17 = 0;
      }
      else {
        **(undefined1 **)(p_Var14 + 0x38) = 0;
        *(undefined8 *)(p_Var14 + 0x30) = 0;
        if (((byte)p_Var14[0x28] & 1) != 0) {
          operator_delete(*(void **)(p_Var14 + 0x38));
          *(undefined8 *)(p_Var14 + 0x28) = 0;
        }
      }
      iVar4 = local_d4[0];
      *(void **)(p_Var14 + 0x38) = local_b8;
      *(undefined8 *)(p_Var14 + 0x30) = uStack_c0;
      *(int **)p_Var17 = local_c8;
      if (DAT_001f0800 < 1) {
        pSVar16 = *(SceneCenter **)pSVar6;
      }
      else {
        pbVar10 = (byte *)std::
                          map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                          ::operator[](this_00,local_d4);
        pbVar12 = *(byte **)(pbVar10 + 0x10);
        if ((*pbVar10 & 1) == 0) {
          pbVar12 = pbVar10 + 1;
        }
        __android_log_print(3,"gameoptHal->SceneCenter","fps %d frs config remains: %s",iVar4,
                            pbVar12);
        pSVar16 = *(SceneCenter **)pSVar6;
      }
      pSVar15 = pSVar6;
      if (pSVar16 != (SceneCenter *)0x0) {
        pSVar6 = this + 0x118;
        do {
          while (pSVar15 = pSVar16, local_d4[0] < *(int *)(pSVar15 + 0x20)) {
            pSVar16 = *(SceneCenter **)pSVar15;
            pSVar6 = pSVar15;
            if (*(SceneCenter **)pSVar15 == (SceneCenter *)0x0) goto LAB_00161fc8;
          }
          if (local_d4[0] <= *(int *)(pSVar15 + 0x20)) break;
          pSVar6 = pSVar15 + 8;
          pSVar16 = *(SceneCenter **)pSVar6;
        } while (*(SceneCenter **)pSVar6 != (SceneCenter *)0x0);
      }
LAB_00161fc8:
      p_Var14 = *(__tree_node_base **)pSVar6;
      if (p_Var14 == (__tree_node_base *)0x0) {
        p_Var14 = operator_new(0x40);
        *(int *)(p_Var14 + 0x20) = local_d4[0];
        *(undefined8 *)(p_Var14 + 0x30) = 0;
        *(undefined8 *)(p_Var14 + 0x38) = 0;
        *(undefined8 *)(p_Var14 + 0x28) = 0;
        *(undefined8 *)p_Var14 = 0;
        *(undefined8 *)(p_Var14 + 8) = 0;
        *(SceneCenter **)(p_Var14 + 0x10) = pSVar15;
        *(__tree_node_base **)pSVar6 = p_Var14;
        p_Var17 = p_Var14;
        if (**(long **)this_00 != 0) {
          *(long *)this_00 = **(long **)this_00;
          p_Var17 = *(__tree_node_base **)pSVar6;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x118),p_Var17);
        *(long *)(this + 0x120) = *(long *)(this + 0x120) + 1;
      }
      if (((byte)p_Var14[0x28] & 1) == 0) {
        p_Var17 = p_Var14 + 0x29;
        uVar8 = (ulong)((byte)p_Var14[0x28] >> 1);
        if (uVar8 < 0xc) goto LAB_00161d94;
      }
      else {
        uVar8 = *(ulong *)(p_Var14 + 0x30);
        p_Var17 = *(__tree_node_base **)(p_Var14 + 0x38);
        if ((long)uVar8 < 0xc) goto LAB_00161d94;
      }
      p_Var1 = p_Var17 + uVar8;
      p_Var14 = p_Var17;
      while (p_Var14 = memchr(p_Var14,0x65,uVar8 - 0xb), p_Var14 != (__tree_node_base *)0x0) {
        if (*(long *)p_Var14 == 0x7365726874766e65 && *(int *)(p_Var14 + 8) == 0x646c6f68) {
          if ((p_Var14 != p_Var1) && ((long)p_Var14 - (long)p_Var17 != -1)) {
            this[0x61] = (SceneCenter)0x1;
          }
          break;
        }
        p_Var14 = p_Var14 + 1;
        uVar8 = (long)p_Var1 - (long)p_Var14;
        if ((long)uVar8 < 0xc) break;
      }
    }
  }
LAB_00161d94:
  local_c8 = local_d4;
  lVar9 = std::
          __tree<std::__value_type<int,FrsModel>,std::__map_value_compare<int,std::__value_type<int,FrsModel>,std::less<int>,true>,std::allocator<std::__value_type<int,FrsModel>>>
          ::
          __emplace_unique_key_args<int,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                    ((int *)(this + 0xb0),(piecewise_construct_t *)local_d4,(tuple *)&DAT_0010f22f,
                     (tuple *)&local_c8);
  *(undefined8 *)(lVar9 + 0x28) = uStack_f0;
  *(undefined8 *)(lVar9 + 0x20) = local_f8;
  *(undefined8 *)(lVar9 + 0x38) = local_e0;
  *(undefined8 *)(lVar9 + 0x30) = uStack_e8;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_110,local_108);
  Json::Value::~Value((Value *)&local_a0);
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


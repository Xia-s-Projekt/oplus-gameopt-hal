
/* SceneCenter::parseGameMode(int, GAMEMODE, std::string, Json::Value&, FrameModel&) */

void __thiscall
SceneCenter::parseGameMode
          (undefined8 param_1_00,int param_1,int param_3,string *param_4,Value *param_5,long param_6
          )

{
  long lVar1;
  undefined8 *puVar2;
  __tree_node_base *p_Var3;
  long lVar4;
  ulong uVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  __tree_node_base *p_Var9;
  int iVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  float fVar15;
  float fVar16;
  undefined8 local_b0;
  undefined8 local_a8;
  void *local_a0;
  Line *local_98;
  Line *local_90;
  Line *local_88;
  float *local_80;
  float *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_80 = (float *)0x0;
  local_78 = (float *)0x0;
  local_70 = 0;
  Json::Value::operator[](param_5,param_4);
  Json::Value::asString();
  local_a8 = 0;
  local_a0 = (void *)0x0;
  local_b0 = 0x2c02;
  GPA::parseArray((string *)&local_98,(vector *)&local_80,(string *)&local_b0);
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  if (((ulong)local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  pfVar8 = (float *)((long)local_78 + -8);
  lVar4 = (long)pfVar8 - (long)local_80;
  if (((uint)lVar4 >> 2 & 1) == 0) {
    iVar10 = (int)*(float *)((long)local_78 + -4);
    local_98 = (Line *)0x0;
    local_90 = (Line *)0x0;
    local_88 = (Line *)0x0;
    local_78 = pfVar8;
    if ((iVar10 < param_1) && (lVar4 != 0)) {
      uVar5 = lVar4 >> 2;
      uVar7 = 2;
      pfVar6 = local_80;
      while( true ) {
        local_b0 = CONCAT44(param_1,*pfVar6);
        fVar15 = -local_80[uVar7 - 1];
        uVar11 = (ulong)uVar7;
        local_a8 = CONCAT44((int)((ulong)local_a8 >> 0x20),fVar15);
        fVar16 = (float)iVar10;
        if (uVar11 < uVar5) {
          fVar16 = (float)param_1 - local_80[uVar7 - 1] * (local_80[uVar11] - *pfVar6);
        }
        if (local_90 == local_88) {
          std::vector<Line,std::allocator<Line>>::__push_back_slow_path<Line_const&>
                    ((vector<Line,std::allocator<Line>> *)&local_98,(Line *)&local_b0);
        }
        else {
          *(float *)(local_90 + 8) = fVar15;
          *(ulong *)local_90 = local_b0;
          local_90 = local_90 + 0xc;
        }
        param_1 = (int)fVar16;
        if ((param_1 <= iVar10) || (uVar5 = (long)local_78 - (long)local_80 >> 2, uVar5 <= uVar11))
        break;
        pfVar6 = local_80 + uVar11;
        uVar7 = uVar7 + 2;
      }
    }
    puVar12 = (undefined8 *)(param_6 + 0x30);
    puVar13 = puVar12;
    puVar14 = puVar12;
    if ((undefined8 *)*puVar12 == (undefined8 *)0x0) {
LAB_001631ac:
      p_Var9 = (__tree_node_base *)*puVar13;
    }
    else {
      puVar13 = (undefined8 *)(param_6 + 0x30);
      puVar2 = (undefined8 *)*puVar12;
      do {
        while (puVar14 = puVar2, *(int *)(puVar14 + 4) <= param_3) {
          if (param_3 <= *(int *)(puVar14 + 4)) goto LAB_001631ac;
          puVar13 = puVar14 + 1;
          puVar2 = (undefined8 *)*puVar13;
          if ((undefined8 *)*puVar13 == (undefined8 *)0x0) goto LAB_001631ac;
        }
        puVar13 = puVar14;
        puVar2 = (undefined8 *)*puVar14;
      } while ((undefined8 *)*puVar14 != (undefined8 *)0x0);
      p_Var9 = (__tree_node_base *)*puVar14;
    }
    if (p_Var9 == (__tree_node_base *)0x0) {
      p_Var9 = operator_new(0x48);
      *(int *)(p_Var9 + 0x20) = param_3;
      *(undefined8 *)(p_Var9 + 0x30) = 0;
      *(undefined8 *)(p_Var9 + 0x38) = 0;
      *(undefined8 *)(p_Var9 + 0x28) = 0;
      *(undefined8 *)(p_Var9 + 0x40) = 0xffffffffffffffff;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(undefined8 **)(p_Var9 + 0x10) = puVar14;
      *puVar13 = p_Var9;
      p_Var3 = p_Var9;
      if (**(long **)(param_6 + 0x28) != 0) {
        *(long *)(param_6 + 0x28) = **(long **)(param_6 + 0x28);
        p_Var3 = (__tree_node_base *)*puVar13;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(param_6 + 0x30),p_Var3);
      *(long *)(param_6 + 0x38) = *(long *)(param_6 + 0x38) + 1;
    }
    if ((vector<Line,std::allocator<Line>> *)(p_Var9 + 0x28) !=
        (vector<Line,std::allocator<Line>> *)&local_98) {
      std::vector<Line,std::allocator<Line>>::assign<Line*>
                ((vector<Line,std::allocator<Line>> *)(p_Var9 + 0x28),local_98,local_90);
    }
    if ((undefined8 *)*puVar12 == (undefined8 *)0x0) {
      p_Var9 = (__tree_node_base *)*puVar12;
      puVar13 = puVar12;
    }
    else {
      puVar14 = (undefined8 *)*puVar12;
      puVar13 = (undefined8 *)(param_6 + 0x30);
LAB_00163258:
      do {
        puVar12 = puVar14;
        if (*(int *)(puVar12 + 4) <= param_3) {
          if (*(int *)(puVar12 + 4) < param_3) {
            puVar13 = puVar12 + 1;
            puVar14 = (undefined8 *)*puVar13;
            if ((undefined8 *)*puVar13 != (undefined8 *)0x0) goto LAB_00163258;
          }
          p_Var9 = (__tree_node_base *)*puVar13;
          goto joined_r0x0016327c;
        }
        puVar14 = (undefined8 *)*puVar12;
        puVar13 = puVar12;
      } while ((undefined8 *)*puVar12 != (undefined8 *)0x0);
      p_Var9 = (__tree_node_base *)*puVar12;
    }
joined_r0x0016327c:
    if (p_Var9 == (__tree_node_base *)0x0) {
      p_Var9 = operator_new(0x48);
      *(int *)(p_Var9 + 0x20) = param_3;
      *(undefined8 *)(p_Var9 + 0x30) = 0;
      *(undefined8 *)(p_Var9 + 0x38) = 0;
      *(undefined8 *)(p_Var9 + 0x28) = 0;
      *(undefined8 *)(p_Var9 + 0x40) = 0xffffffffffffffff;
      *(undefined8 *)p_Var9 = 0;
      *(undefined8 *)(p_Var9 + 8) = 0;
      *(undefined8 **)(p_Var9 + 0x10) = puVar12;
      *puVar13 = p_Var9;
      p_Var3 = p_Var9;
      if (**(long **)(param_6 + 0x28) != 0) {
        *(long *)(param_6 + 0x28) = **(long **)(param_6 + 0x28);
        p_Var3 = (__tree_node_base *)*puVar13;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(param_6 + 0x30),p_Var3);
      *(long *)(param_6 + 0x38) = *(long *)(param_6 + 0x38) + 1;
    }
    *(int *)(p_Var9 + 0x40) = iVar10;
    *(undefined4 *)(p_Var9 + 0x44) = 0xffffffff;
    if (local_98 != (Line *)0x0) {
      local_90 = local_98;
      operator_delete(local_98);
    }
  }
  else {
    local_78 = pfVar8;
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->SceneCenter","Invalid thermal params!");
    }
  }
  if (local_80 != (float *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* TaskManager::getPrimeTaskByLoad() */

undefined4 __thiscall TaskManager::getPrimeTaskByLoad(TaskManager *this)

{
  __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
  *this_00;
  TaskManager *pTVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  int iVar7;
  string *psVar8;
  __tree_node_base *p_Var9;
  byte *pbVar10;
  ulong uVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  __tree_node_base *p_Var17;
  TaskManager *pTVar18;
  TaskManager *pTVar19;
  TaskManager *pTVar20;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_80 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
  local_70 = 0;
  getTaskLoad(this,(vector *)&local_80);
  if (local_80 == local_78) {
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal->TaskManager","couldn\'t get heavy task info");
    }
    uVar12 = 0xffffffff;
    puVar4 = local_80;
  }
  else {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager","get %lu tasks",
                          ((long)local_78 - (long)local_80 >> 3) * -0x5555555555555555);
    }
    this_00 = (__tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
               *)(this + 0x118);
    pTVar1 = this + 0x120;
    std::
    __tree<std::__value_type<int,std::pair<std::string,int>>,std::__map_value_compare<int,std::__value_type<int,std::pair<std::string,int>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::pair<std::string,int>>>>
    ::destroy(this_00,*(__tree_node **)(this + 0x120));
    uVar14 = 0;
    *(undefined8 *)(this + 0x120) = 0;
    *(undefined8 *)(this + 0x128) = 0;
    *(TaskManager **)(this + 0x118) = pTVar1;
    bVar6 = true;
    do {
      bVar3 = bVar6;
      uVar11 = ((long)local_78 - (long)local_80 >> 3) * -0x5555555555555555;
      if (uVar11 < uVar14 || uVar11 - uVar14 == 0) break;
      GPA::stringTrim((string *)local_80[uVar14 * 3]);
      uVar11 = GPA::isNumeric((string *)local_80[uVar14 * 3]);
      if ((uVar11 & 1) == 0) {
        if (-1 < DAT_001f0800) {
          pbVar15 = (byte *)local_80[uVar14 * 3];
          if ((*pbVar15 & 1) == 0) {
            pbVar15 = pbVar15 + 1;
          }
          else {
            pbVar15 = *(byte **)(pbVar15 + 0x10);
          }
          __android_log_print(5,"gameoptHal->TaskManager","tid %s is not a numeric, skip!",pbVar15);
        }
      }
      else {
        psVar8 = (string *)GPA::stringTrim((string *)(local_80[uVar14 * 3] + 0x18));
        iVar7 = std::stoi((string *)local_80[uVar14 * 3],(ulong *)0x0,10);
        pTVar18 = *(TaskManager **)pTVar1;
        pTVar20 = pTVar1;
        pTVar19 = pTVar1;
        while (pTVar18 != (TaskManager *)0x0) {
          while (pTVar19 = pTVar18, iVar7 < *(int *)(pTVar19 + 0x20)) {
            pTVar18 = *(TaskManager **)pTVar19;
            pTVar20 = pTVar19;
            if (*(TaskManager **)pTVar19 == (TaskManager *)0x0) {
              p_Var17 = *(__tree_node_base **)pTVar19;
              goto joined_r0x0013a288;
            }
          }
          if (iVar7 <= *(int *)(pTVar19 + 0x20)) break;
          pTVar20 = pTVar19 + 8;
          pTVar18 = *(TaskManager **)pTVar20;
        }
        p_Var17 = *(__tree_node_base **)pTVar20;
joined_r0x0013a288:
        if (p_Var17 == (__tree_node_base *)0x0) {
          p_Var17 = operator_new(0x40);
          *(int *)(p_Var17 + 0x20) = iVar7;
          *(undefined8 *)(p_Var17 + 0x30) = 0;
          *(undefined8 *)(p_Var17 + 0x38) = 0;
          *(undefined8 *)(p_Var17 + 0x28) = 0;
          *(undefined8 *)p_Var17 = 0;
          *(undefined8 *)(p_Var17 + 8) = 0;
          *(TaskManager **)(p_Var17 + 0x10) = pTVar19;
          *(__tree_node_base **)pTVar20 = p_Var17;
          p_Var9 = p_Var17;
          if (**(long **)this_00 != 0) {
            *(long *)this_00 = **(long **)this_00;
            p_Var9 = *(__tree_node_base **)pTVar20;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x120),p_Var9);
          *(long *)(this + 0x128) = *(long *)(this + 0x128) + 1;
        }
        std::string::operator=((string *)(p_Var17 + 0x28),psVar8);
      }
      uVar14 = 1;
      bVar6 = false;
    } while (bVar3);
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager","get %lu primitive task.",
                          *(undefined8 *)(this + 0x128));
    }
    uVar12 = *(undefined4 *)(this + 0x128);
    puVar4 = local_80;
  }
  local_80 = puVar4;
  puVar13 = local_78;
  if (puVar4 != (undefined8 *)0x0) {
    while (puVar5 = puVar13, puVar5 != puVar4) {
      puVar13 = puVar5 + -3;
      pbVar15 = (byte *)*puVar13;
      if (pbVar15 != (byte *)0x0) {
        pbVar10 = (byte *)puVar5[-2];
        pbVar16 = pbVar15;
        if (pbVar10 != pbVar15) {
          do {
            pbVar16 = pbVar10 + -0x18;
            if ((*pbVar16 & 1) != 0) {
              operator_delete(*(void **)(pbVar10 + -8));
            }
            pbVar10 = pbVar16;
          } while (pbVar15 != pbVar16);
          pbVar16 = (byte *)*puVar13;
        }
        puVar5[-2] = pbVar15;
        operator_delete(pbVar16);
      }
    }
    local_78 = puVar4;
    operator_delete(local_80);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}



/* GPA::jsonString2Map(std::string, std::map<std::string, std::string, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::string > > >&) */

bool GPA::jsonString2Map(string *param_1,
                        __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                        *param_2)

{
  string *psVar1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  bool bVar5;
  void *pvVar6;
  __tree_node_base **pp_Var7;
  __tree_node_base *p_Var8;
  ulong uVar9;
  string *psVar10;
  long lVar11;
  string *psVar12;
  string *psVar13;
  string *psVar14;
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  *p_Var15;
  string *psVar16;
  void *pvVar17;
  ulong uVar18;
  __tree_node_base *p_Var19;
  ulong local_b8;
  ulong local_b0;
  void *local_a8;
  ulong local_a0;
  ulong local_98;
  void *local_90;
  string *local_88;
  string *local_80;
  undefined8 local_78;
  __tree_end_node *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (((byte)*param_1 & 1) == 0) {
    if ((byte)*param_1 >> 1 == 0) {
LAB_00144da4:
      bVar5 = false;
      goto LAB_0014528c;
    }
  }
  else if (*(long *)(param_1 + 8) == 0) goto LAB_00144da4;
  p_Var15 = param_2 + 8;
  std::
  __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
  ::destroy(param_2,*(__tree_node **)p_Var15);
  *(__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
    **)param_2 = p_Var15;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)p_Var15 = 0;
  if (((byte)*param_1 & 1) == 0) {
    psVar10 = param_1 + 1;
    uVar18 = (ulong)((byte)*param_1 >> 1);
  }
  else {
    uVar18 = *(ulong *)(param_1 + 8);
    psVar10 = *(string **)(param_1 + 0x10);
  }
  if (uVar18 != 0) {
    uVar9 = 0;
    do {
      pvVar6 = memchr(&DAT_0010894d,(uint)(byte)psVar10[uVar9],1);
      if (pvVar6 == (void *)0x0) break;
      uVar9 = uVar9 + 1;
    } while (uVar18 != uVar9);
  }
  std::string::erase((ulong)param_1,0);
  if (((byte)*param_1 & 1) == 0) {
    psVar10 = param_1 + 1;
    uVar18 = (ulong)((byte)*param_1 >> 1);
  }
  else {
    psVar10 = *(string **)(param_1 + 0x10);
    uVar18 = *(ulong *)(param_1 + 8);
  }
  do {
    uVar9 = uVar18;
    if (uVar9 == 0) {
      uVar9 = 0;
      break;
    }
    pvVar6 = memchr(&DAT_0010b6f5,(uint)(byte)psVar10[uVar9 - 1],1);
    uVar18 = uVar9 - 1;
  } while (pvVar6 != (void *)0x0);
  std::string::erase((ulong)param_1,uVar9);
  local_88 = (string *)0x0;
  local_80 = (string *)0x0;
  local_78 = 0;
  local_98 = 0;
  local_90 = (void *)0x0;
  local_a0 = 0x2c02;
  splitString(param_1,(vector *)&local_88,(string *)&local_a0);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","size %ld\n",
                        ((long)local_80 - (long)local_88 >> 3) * -0x5555555555555555);
  }
  psVar10 = local_80;
  if (local_88 != local_80) {
    pvVar6 = (void *)((ulong)&local_a0 | 1);
    pvVar17 = (void *)((ulong)&local_b8 | 1);
    psVar16 = local_88;
    do {
      local_a0 = 0;
      local_98 = 0;
      local_90 = (void *)0x0;
      if (((byte)*psVar16 & 1) == 0) {
        psVar12 = psVar16 + 1;
        uVar18 = (ulong)((byte)*psVar16 >> 1);
        if (uVar18 == 0) goto LAB_00144f18;
LAB_00144edc:
        psVar1 = psVar12 + uVar18;
        psVar13 = psVar12;
        do {
          psVar14 = psVar13;
          if (*psVar13 == (string)0x3a) break;
          psVar13 = psVar13 + 1;
          uVar18 = uVar18 - 1;
          psVar14 = psVar1;
        } while (uVar18 != 0);
        lVar11 = (long)psVar14 - (long)psVar12;
        if (psVar14 == psVar1) {
          lVar11 = -1;
        }
      }
      else {
        uVar18 = *(ulong *)(psVar16 + 8);
        psVar12 = *(string **)(psVar16 + 0x10);
        if (uVar18 != 0) goto LAB_00144edc;
LAB_00144f18:
        lVar11 = -1;
      }
      std::string::string((string *)&local_a0,psVar16,lVar11 + 1,0xffffffffffffffff,
                          (allocator *)psVar16);
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = (void *)0x0;
      if (((byte)*psVar16 & 1) == 0) {
        psVar12 = psVar16 + 1;
        uVar18 = (ulong)((byte)*psVar16 >> 1);
        if (uVar18 == 0) goto LAB_00144f8c;
LAB_00144f50:
        psVar1 = psVar12 + uVar18;
        psVar13 = psVar12;
        do {
          psVar14 = psVar13;
          if (*psVar13 == (string)0x3a) break;
          psVar13 = psVar13 + 1;
          uVar18 = uVar18 - 1;
          psVar14 = psVar1;
        } while (uVar18 != 0);
        uVar18 = (long)psVar14 - (long)psVar12;
        if (psVar14 == psVar1) {
          uVar18 = 0xffffffffffffffff;
        }
      }
      else {
        uVar18 = *(ulong *)(psVar16 + 8);
        psVar12 = *(string **)(psVar16 + 0x10);
        if (uVar18 != 0) goto LAB_00144f50;
LAB_00144f8c:
        uVar18 = 0xffffffffffffffff;
      }
      std::string::string((string *)&local_b8,psVar16,0,uVar18,(allocator *)psVar16);
      uVar18 = local_a0 >> 1 & 0x7f;
      if ((local_a0 & 1) != 0) {
        uVar18 = local_98;
      }
      if (uVar18 == 0) {
LAB_00145040:
        if (-1 < DAT_001f0800) {
          __android_log_print(6,"gameoptHal","Parser key value failed");
        }
      }
      else {
        uVar9 = local_b8 >> 1 & 0x7f;
        if ((local_b8 & 1) != 0) {
          uVar9 = local_b0;
        }
        if (uVar9 == 0) goto LAB_00145040;
        uVar9 = 0;
        pvVar2 = pvVar6;
        if ((local_a0 & 1) != 0) {
          pvVar2 = local_90;
        }
        do {
          if (*(char *)((long)pvVar2 + uVar9) != '\"') break;
          uVar9 = uVar9 + 1;
        } while (uVar18 != uVar9);
        std::string::erase((ulong)&local_a0,0);
        uVar18 = local_a0 >> 1 & 0x7f;
        pvVar2 = pvVar6;
        if ((local_a0 & 1) != 0) {
          uVar18 = local_98;
          pvVar2 = local_90;
        }
        do {
          if (uVar18 == 0) {
            uVar18 = 0xffffffffffffffff;
            break;
          }
          lVar11 = uVar18 - 1;
          uVar18 = uVar18 - 1;
        } while (*(char *)((long)pvVar2 + lVar11) == '\"');
        std::string::erase((ulong)&local_a0,uVar18 + 1);
        pvVar2 = pvVar17;
        uVar18 = local_b8 >> 1 & 0x7f;
        if ((local_b8 & 1) != 0) {
          pvVar2 = local_a8;
          uVar18 = local_b0;
        }
        if (uVar18 != 0) {
          uVar9 = 0;
          do {
            if (*(char *)((long)pvVar2 + uVar9) != '\"') break;
            uVar9 = uVar9 + 1;
          } while (uVar18 != uVar9);
        }
        std::string::erase((ulong)&local_b8,0);
        uVar18 = local_b8 >> 1 & 0x7f;
        pvVar2 = pvVar17;
        if ((local_b8 & 1) != 0) {
          uVar18 = local_b0;
          pvVar2 = local_a8;
        }
        do {
          if (uVar18 == 0) {
            uVar18 = 0xffffffffffffffff;
            break;
          }
          lVar11 = uVar18 - 1;
          uVar18 = uVar18 - 1;
        } while (*(char *)((long)pvVar2 + lVar11) == '\"');
        std::string::erase((ulong)&local_b8,uVar18 + 1);
        if (0 < DAT_001f0800) {
          pvVar2 = pvVar17;
          if ((local_b8 & 1) != 0) {
            pvVar2 = local_a8;
          }
          pvVar3 = pvVar6;
          if ((local_a0 & 1) != 0) {
            pvVar3 = local_90;
          }
          __android_log_print(3,"gameoptHal","map add key %s, value %s\n",pvVar2,pvVar3);
        }
        uVar18 = local_a0 >> 1 & 0x7f;
        if ((local_a0 & 1) != 0) {
          uVar18 = local_98;
        }
        if (uVar18 != 0) {
          uVar18 = local_b8 >> 1 & 0x7f;
          if ((local_b8 & 1) != 0) {
            uVar18 = local_b0;
          }
          if (uVar18 != 0) {
            local_70 = (__tree_end_node *)0x0;
            pp_Var7 = std::
                      __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                      ::__find_equal<std::string>(param_2,&local_70,(string *)&local_b8);
            p_Var19 = *pp_Var7;
            if (p_Var19 == (__tree_node_base *)0x0) {
              p_Var19 = operator_new(0x50);
              std::string::string((string *)(p_Var19 + 0x20),(string *)&local_b8);
              *(undefined8 *)(p_Var19 + 0x38) = 0;
              *(undefined8 *)(p_Var19 + 0x40) = 0;
              *(undefined8 *)(p_Var19 + 0x48) = 0;
              *(undefined8 *)p_Var19 = 0;
              *(undefined8 *)(p_Var19 + 8) = 0;
              *(__tree_end_node **)(p_Var19 + 0x10) = local_70;
              *pp_Var7 = p_Var19;
              p_Var8 = p_Var19;
              if (**(long **)param_2 != 0) {
                *(long *)param_2 = **(long **)param_2;
                p_Var8 = *pp_Var7;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(param_2 + 8),p_Var8);
              *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
            }
            std::string::operator=((string *)(p_Var19 + 0x38),(string *)&local_a0);
          }
        }
      }
      if ((local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      psVar16 = psVar16 + 0x18;
    } while (psVar16 != psVar10);
  }
  psVar10 = local_88;
  bVar5 = *(long *)(param_2 + 0x10) != 0;
  psVar16 = local_80;
  if (local_88 != (string *)0x0) {
    while (psVar12 = psVar16, psVar12 != psVar10) {
      psVar16 = psVar12 + -0x18;
      if (((byte)*psVar16 & 1) != 0) {
        operator_delete(*(void **)(psVar12 + -8));
      }
    }
    local_80 = psVar10;
    operator_delete(local_88);
  }
LAB_0014528c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5;
}


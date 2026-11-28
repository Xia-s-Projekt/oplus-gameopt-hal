
/* GameoptIoctl::removeKeyThread(std::vector<int, std::allocator<int> >) */

undefined4 __thiscall GameoptIoctl::removeKeyThread(GameoptIoctl *this,long *param_2)

{
  __tree_node_base *p_Var1;
  long lVar2;
  uint *puVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  __tree_node_base *p_Var8;
  long *plVar9;
  __tree_node_base *p_Var10;
  __tree_node_base *p_Var11;
  __tree_node_base *p_Var12;
  long lVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint *puVar16;
  uint local_74;
  uint *local_70;
  uint *local_68;
  uint *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar7 = useFbg();
  if ((uVar7 & 1) != 0) {
    if (-1 < *(int *)this) {
LAB_001ac68c:
      *(undefined4 *)(this + 0x58) = 0;
      local_70 = (uint *)0x0;
      local_68 = (uint *)0x0;
      local_60 = (uint *)0x0;
      puVar16 = (uint *)*param_2;
      puVar3 = (uint *)param_2[1];
      if (puVar16 == puVar3) {
        puVar15 = (uint *)0x0;
      }
      else {
        p_Var1 = (__tree_node_base *)(this + 0x78);
        do {
          local_74 = *puVar16;
          p_Var8 = *(__tree_node_base **)p_Var1;
          p_Var11 = p_Var1;
          p_Var12 = p_Var8;
          if (p_Var8 != (__tree_node_base *)0x0) {
            do {
              if ((int)local_74 <= *(int *)(p_Var12 + 0x1c)) {
                p_Var11 = p_Var12;
              }
              p_Var10 = p_Var12 + (ulong)(*(int *)(p_Var12 + 0x1c) < (int)local_74) * 8;
              p_Var12 = *(__tree_node_base **)p_Var10;
            } while (*(__tree_node_base **)p_Var10 != (__tree_node_base *)0x0);
            if ((p_Var11 != p_Var1) &&
               (p_Var10 = p_Var8, p_Var12 = p_Var1, *(int *)(p_Var11 + 0x1c) <= (int)local_74)) {
              do {
                if ((int)local_74 <= *(int *)(p_Var10 + 0x1c)) {
                  p_Var12 = p_Var10;
                }
                p_Var11 = p_Var10 + (ulong)(*(int *)(p_Var10 + 0x1c) < (int)local_74) * 8;
                p_Var10 = *(__tree_node_base **)p_Var11;
              } while (*(__tree_node_base **)p_Var11 != (__tree_node_base *)0x0);
              if ((p_Var12 != p_Var1) && (*(int *)(p_Var12 + 0x1c) <= (int)local_74)) {
                plVar5 = *(long **)(p_Var12 + 8);
                if (*(long **)(p_Var12 + 8) == (long *)0x0) {
                  p_Var11 = p_Var12 + 0x10;
                  plVar9 = *(long **)p_Var11;
                  if ((__tree_node_base *)*plVar9 != p_Var12) {
                    do {
                      lVar13 = *(long *)p_Var11;
                      p_Var11 = (__tree_node_base *)(lVar13 + 0x10);
                      plVar9 = *(long **)p_Var11;
                    } while (*plVar9 != lVar13);
                  }
                }
                else {
                  do {
                    plVar9 = plVar5;
                    plVar5 = (long *)*plVar9;
                  } while ((long *)*plVar9 != (long *)0x0);
                }
                if (*(__tree_node_base **)(this + 0x70) == p_Var12) {
                  *(long **)(this + 0x70) = plVar9;
                }
                *(long *)(this + 0x80) = *(long *)(this + 0x80) + -1;
                std::__tree_remove<std::__tree_node_base<void*>*>(p_Var8,p_Var12);
                operator_delete(p_Var12);
              }
              if (local_68 == local_60) {
                std::vector<unsigned_int,std::allocator<unsigned_int>>::
                __push_back_slow_path<unsigned_int>
                          ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_70,&local_74)
                ;
              }
              else {
                *local_68 = local_74;
                local_68 = local_68 + 1;
              }
            }
          }
          puVar16 = puVar16 + 1;
          puVar15 = local_70;
        } while (puVar16 != puVar3);
      }
      do {
        if (puVar15 == local_68) {
          uVar14 = 1;
          if (local_70 == (uint *)0x0) goto LAB_001ac8bc;
          goto LAB_001ac870;
        }
        lVar13 = 1;
        do {
          puVar16 = puVar15 + 1;
          lVar2 = lVar13 + 1;
          *(uint *)(this + lVar13 * 4) = *puVar15;
          if (local_68 + -1 == puVar15) break;
          uVar7 = lVar13 - 1;
          lVar13 = lVar2;
          puVar15 = puVar16;
        } while (uVar7 < 0x13);
        *(int *)(this + 0x54) = (int)lVar2 + -1;
        iVar6 = ioctl(*(int *)this,0xc058df02,this + 4);
        puVar15 = puVar16;
      } while (-1 < iVar6);
      if (-1 < DAT_001f0800) {
        __android_log_print(6,"gameoptHal","failed to add key threads to ofb");
      }
      uVar14 = 0;
      if (local_70 != (uint *)0x0) {
LAB_001ac870:
        local_68 = local_70;
        operator_delete(local_70);
      }
      goto LAB_001ac8bc;
    }
    iVar6 = __open_2("/proc/oplus_frame_boost/sys_ctrl",1);
    *(int *)this = iVar6;
    if ((iVar6 == -1) && (-1 < DAT_001f0800)) {
      __android_log_print(6,"gameoptHal","failed to open ofb_game_path");
    }
    else if (iVar6 != -1) goto LAB_001ac68c;
  }
  uVar14 = 0;
LAB_001ac8bc:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return uVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


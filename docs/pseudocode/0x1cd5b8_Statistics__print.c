
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001cd744 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Statistics::print() */

void __thiscall Statistics::print(Statistics *this)

{
  map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>> *this_00;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_01;
  int iVar1;
  long lVar2;
  void *pvVar3;
  Statistics *pSVar4;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  *p_Var5;
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  *p_Var6;
  undefined8 *puVar7;
  __tree_node_base **pp_Var8;
  __tree_node_base *p_Var9;
  __tree_node_base *p_Var10;
  Statistics *pSVar11;
  __tree_node_base *p_Var12;
  long lVar13;
  Statistics *pSVar14;
  Statistics *pSVar15;
  __tree_node_base *p_Var16;
  string *psVar17;
  void *pvVar18;
  ulong uVar19;
  Statistics *pSVar20;
  undefined8 uVar21;
  string local_d0 [16];
  void *local_c0;
  ulong local_b8 [2];
  void *local_a8;
  __tree_node_base *local_a0;
  __tree_node_base *local_98;
  long local_90;
  ulong local_88 [2];
  void *local_78;
  __tree_end_node *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  local_88[0] = 0;
  local_88[1] = 0;
  local_78 = (void *)0x0;
  p_Var5 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
            *)local_88;
  std::string::append((char *)p_Var5);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","cpu gold max: ");
  }
  local_a0 = (__tree_node_base *)0x0;
  local_98 = (__tree_node_base *)0x0;
  local_90 = 0;
  pSVar14 = this + 0x20;
  pSVar15 = *(Statistics **)pSVar14;
  pSVar11 = pSVar14;
  if (pSVar15 != (Statistics *)0x0) {
    pSVar14 = this + 0x20;
    do {
      while (pSVar11 = pSVar15, 1 < *(int *)(pSVar11 + 0x20)) {
        pSVar14 = pSVar11;
        pSVar15 = *(Statistics **)pSVar11;
        if (*(Statistics **)pSVar11 == (Statistics *)0x0) {
          p_Var16 = *(__tree_node_base **)pSVar11;
          goto joined_r0x001cd6d4;
        }
      }
      if (*(int *)(pSVar11 + 0x20) == 1) break;
      pSVar14 = pSVar11 + 8;
      pSVar15 = *(Statistics **)pSVar14;
    } while (*(Statistics **)pSVar14 != (Statistics *)0x0);
  }
  p_Var16 = *(__tree_node_base **)pSVar14;
joined_r0x001cd6d4:
  if (p_Var16 == (__tree_node_base *)0x0) {
    p_Var16 = operator_new(0x40);
    *(undefined4 *)(p_Var16 + 0x20) = 1;
    *(undefined8 *)(p_Var16 + 0x38) = 0;
    *(undefined8 *)(p_Var16 + 0x30) = 0;
    *(__tree_node_base **)(p_Var16 + 0x28) = p_Var16 + 0x30;
    *(undefined8 *)p_Var16 = 0;
    *(undefined8 *)(p_Var16 + 8) = 0;
    *(Statistics **)(p_Var16 + 0x10) = pSVar11;
    *(__tree_node_base **)pSVar14 = p_Var16;
    p_Var10 = p_Var16;
    if (**(long **)(this + 0x18) != 0) {
      *(long *)(this + 0x18) = **(long **)(this + 0x18);
      p_Var10 = *(__tree_node_base **)pSVar14;
    }
    p_Var5 = *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
               **)(this + 0x20);
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)p_Var5,p_Var10);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
  local_98 = (__tree_node_base *)0x0;
  local_90 = 0;
  p_Var10 = *(__tree_node_base **)(p_Var16 + 0x28);
  local_a0 = (__tree_node_base *)&local_98;
  if (*(__tree_node_base **)(p_Var16 + 0x28) != p_Var16 + 0x30) {
    do {
      local_b8[0] = 0;
      local_70 = (__tree_end_node *)0x0;
      p_Var5 = (__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                *)std::
                  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                  ::__find_equal<unsigned_long>
                            (p_Var5,(__tree_node_base *)&local_98,local_b8,&local_70,p_Var10 + 0x20)
      ;
      if (*(long *)p_Var5 == 0) {
        p_Var6 = operator_new(0x30);
        uVar21 = *(undefined8 *)(p_Var10 + 0x20);
        *(undefined8 *)(p_Var6 + 0x28) = *(undefined8 *)(p_Var10 + 0x28);
        *(undefined8 *)(p_Var6 + 0x20) = uVar21;
        *(undefined8 *)p_Var6 = 0;
        *(undefined8 *)(p_Var6 + 8) = 0;
        *(ulong *)(p_Var6 + 0x10) = local_b8[0];
        *(__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          **)p_Var5 = p_Var6;
        p_Var9 = (__tree_node_base *)p_Var6;
        if (*(__tree_node_base **)local_a0 != (__tree_node_base *)0x0) {
          p_Var9 = *(__tree_node_base **)p_Var5;
          local_a0 = *(__tree_node_base **)local_a0;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(local_98,p_Var9);
        local_90 = local_90 + 1;
        p_Var9 = *(__tree_node_base **)(p_Var10 + 8);
        p_Var5 = p_Var6;
        if (*(__tree_node_base **)(p_Var10 + 8) == (__tree_node_base *)0x0) goto LAB_001cd7c8;
LAB_001cd7b8:
        do {
          p_Var12 = p_Var9;
          p_Var9 = *(__tree_node_base **)p_Var12;
          p_Var5 = p_Var6;
        } while (*(__tree_node_base **)p_Var12 != (__tree_node_base *)0x0);
      }
      else {
        p_Var9 = *(__tree_node_base **)(p_Var10 + 8);
        p_Var6 = p_Var5;
        if (*(__tree_node_base **)(p_Var10 + 8) != (__tree_node_base *)0x0) goto LAB_001cd7b8;
LAB_001cd7c8:
        p_Var9 = p_Var10 + 0x10;
        p_Var12 = *(__tree_node_base **)p_Var9;
        if (*(__tree_node_base **)p_Var12 != p_Var10) {
          do {
            lVar13 = *(long *)p_Var9;
            p_Var9 = (__tree_node_base *)(lVar13 + 0x10);
            p_Var12 = *(__tree_node_base **)p_Var9;
          } while (*(long *)p_Var12 != lVar13);
        }
      }
      p_Var10 = p_Var12;
    } while (p_Var12 != p_Var16 + 0x30);
    if (local_a0 != (__tree_node_base *)&local_98) {
      p_Var16 = local_a0;
      do {
        std::to_string(*(ulong *)(p_Var16 + 0x20));
        pvVar18 = (void *)((ulong)local_b8 | 1);
        if ((local_b8[0] & 1) != 0) {
          pvVar18 = local_a8;
        }
        std::string::append((char *)local_88,(ulong)pvVar18);
        if ((local_b8[0] & 1) != 0) {
          operator_delete(local_a8);
        }
        std::string::append((char *)local_88);
        std::to_string(*(ulong *)(p_Var16 + 0x28));
        pvVar18 = (void *)((ulong)local_b8 | 1);
        if ((local_b8[0] & 1) != 0) {
          pvVar18 = local_a8;
        }
        std::string::append((char *)local_88,(ulong)pvVar18);
        if ((local_b8[0] & 1) != 0) {
          operator_delete(local_a8);
        }
        std::string::append((char *)local_88);
        if (DAT_001f0800 < 1) {
          p_Var10 = *(__tree_node_base **)(p_Var16 + 8);
          if (*(__tree_node_base **)(p_Var16 + 8) == (__tree_node_base *)0x0) goto LAB_001cd90c;
LAB_001cd8e0:
          do {
            p_Var9 = p_Var10;
            p_Var10 = *(__tree_node_base **)p_Var9;
          } while (*(__tree_node_base **)p_Var9 != (__tree_node_base *)0x0);
        }
        else {
          __android_log_print(3,"gameoptHal","%ld  --> timeUs %ld",*(undefined8 *)(p_Var16 + 0x20),
                              *(undefined8 *)(p_Var16 + 0x28));
          p_Var10 = *(__tree_node_base **)(p_Var16 + 8);
          if (*(__tree_node_base **)(p_Var16 + 8) != (__tree_node_base *)0x0) goto LAB_001cd8e0;
LAB_001cd90c:
          p_Var10 = p_Var16 + 0x10;
          p_Var9 = *(__tree_node_base **)p_Var10;
          if (*(__tree_node_base **)p_Var9 != p_Var16) {
            do {
              lVar13 = *(long *)p_Var10;
              p_Var10 = (__tree_node_base *)(lVar13 + 0x10);
              p_Var9 = *(__tree_node_base **)p_Var10;
            } while (*(long *)p_Var9 != lVar13);
          }
        }
        p_Var16 = p_Var9;
      } while (p_Var9 != (__tree_node_base *)&local_98);
    }
  }
  std::string::append((char *)local_88);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","target fps: ");
  }
  if (*(Statistics **)(this + 0x48) != this + 0x50) {
    pSVar14 = *(Statistics **)(this + 0x48);
    do {
      iVar1 = *(int *)(pSVar14 + 0x20);
      uVar19 = *(ulong *)(pSVar14 + 0x28);
      std::to_string(iVar1);
      pvVar18 = (void *)((ulong)local_b8 | 1);
      if ((local_b8[0] & 1) != 0) {
        pvVar18 = local_a8;
      }
      std::string::append((char *)local_88,(ulong)pvVar18);
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
      std::string::append((char *)local_88);
      std::to_string(uVar19);
      pvVar18 = (void *)((ulong)local_b8 | 1);
      if ((local_b8[0] & 1) != 0) {
        pvVar18 = local_a8;
      }
      std::string::append((char *)local_88,(ulong)pvVar18);
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
      std::string::append((char *)local_88);
      if (DAT_001f0800 < 1) {
        pSVar11 = *(Statistics **)(pSVar14 + 8);
        if (*(Statistics **)(pSVar14 + 8) == (Statistics *)0x0) goto LAB_001cda78;
LAB_001cda44:
        do {
          pSVar15 = pSVar11;
          pSVar11 = *(Statistics **)pSVar15;
        } while (*(Statistics **)pSVar15 != (Statistics *)0x0);
      }
      else {
        __android_log_print(3,"gameoptHal","%d  --> timeUs %ld",iVar1,uVar19);
        pSVar11 = *(Statistics **)(pSVar14 + 8);
        if (*(Statistics **)(pSVar14 + 8) != (Statistics *)0x0) goto LAB_001cda44;
LAB_001cda78:
        pSVar11 = pSVar14 + 0x10;
        pSVar15 = *(Statistics **)pSVar11;
        if (*(Statistics **)pSVar15 != pSVar14) {
          do {
            lVar13 = *(long *)pSVar11;
            pSVar11 = (Statistics *)(lVar13 + 0x10);
            pSVar15 = *(Statistics **)pSVar11;
          } while (*(long *)pSVar15 != lVar13);
        }
      }
      pSVar14 = pSVar15;
    } while (pSVar15 != this + 0x50);
  }
  std::string::append((char *)local_88);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","Boost stat: ");
  }
  local_70 = (__tree_end_node *)((ulong)local_70 & 0xffffffff00000000);
  if (*(long *)(this + 0x110) != *(long *)(this + 0x108)) {
    uVar19 = 0;
    this_00 = (map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
               *)(this + 0x60);
    pvVar18 = (void *)((ulong)local_b8 | 1);
    pSVar14 = this + 0x68;
    do {
      std::to_string((int)uVar19 + 1);
      pvVar3 = pvVar18;
      if ((local_b8[0] & 1) != 0) {
        pvVar3 = local_a8;
      }
      std::string::append((char *)local_88,(ulong)pvVar3);
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
      std::string::append((char *)local_88);
      pSVar15 = pSVar14;
      pSVar11 = pSVar14;
      if (*(Statistics **)pSVar14 != (Statistics *)0x0) {
        pSVar4 = *(Statistics **)pSVar14;
        do {
          while (pSVar20 = pSVar4, pSVar11 = pSVar20, (int)local_70 < *(int *)(pSVar20 + 0x20)) {
            pSVar15 = pSVar20;
            pSVar4 = *(Statistics **)pSVar20;
            if (*(Statistics **)pSVar20 == (Statistics *)0x0) {
              p_Var16 = *(__tree_node_base **)pSVar20;
              goto joined_r0x001cdba0;
            }
          }
          if ((int)local_70 <= *(int *)(pSVar20 + 0x20)) break;
          pSVar15 = pSVar20 + 8;
          pSVar4 = *(Statistics **)pSVar15;
        } while (*(Statistics **)pSVar15 != (Statistics *)0x0);
      }
      p_Var16 = *(__tree_node_base **)pSVar15;
      pSVar20 = pSVar15;
joined_r0x001cdba0:
      if (p_Var16 == (__tree_node_base *)0x0) {
        p_Var16 = operator_new(0x30);
        *(int *)(p_Var16 + 0x20) = (int)local_70;
        *(undefined8 *)(p_Var16 + 0x28) = 0;
        *(undefined8 *)p_Var16 = 0;
        *(undefined8 *)(p_Var16 + 8) = 0;
        *(Statistics **)(p_Var16 + 0x10) = pSVar11;
        *(__tree_node_base **)pSVar20 = p_Var16;
        p_Var10 = p_Var16;
        if (**(long **)this_00 != 0) {
          *(long *)this_00 = **(long **)this_00;
          p_Var10 = *(__tree_node_base **)pSVar20;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x68),p_Var10);
        *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
      }
      std::to_string(*(ulong *)(p_Var16 + 0x28));
      pvVar3 = pvVar18;
      if ((local_b8[0] & 1) != 0) {
        pvVar3 = local_a8;
      }
      std::string::append((char *)local_88,(ulong)pvVar3);
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
      std::string::append((char *)local_88);
      std::to_string(*(ulong *)(*(long *)(this + 0x108) + (long)(int)local_70 * 8));
      pvVar3 = pvVar18;
      if ((local_b8[0] & 1) != 0) {
        pvVar3 = local_a8;
      }
      std::string::append((char *)local_88,(ulong)pvVar3);
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
      std::string::append((char *)local_88);
      if (0 < DAT_001f0800) {
        iVar1 = (int)local_70 + 1;
        puVar7 = (undefined8 *)
                 std::
                 map<int,unsigned_long,std::less<int>,std::allocator<std::pair<int_const,unsigned_long>>>
                 ::operator[](this_00,(int *)&local_70);
        __android_log_print(3,"gameoptHal","%d  --> timeUs %ld --- count is %ld",iVar1,*puVar7,
                            *(undefined8 *)(*(long *)(this + 0x108) + (long)(int)local_70 * 8));
      }
      uVar19 = (long)(int)local_70 + 1;
      local_70 = (__tree_end_node *)CONCAT44(local_70._4_4_,(int)uVar19);
    } while (uVar19 < (ulong)(*(long *)(this + 0x110) - *(long *)(this + 0x108) >> 3));
  }
  if (*(long *)(this + 0xa0) != 0) {
    std::string::append((char *)local_88);
    if (*(Statistics **)(this + 0x78) != this + 0x80) {
      this_01 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                (this + 0x90);
      pSVar14 = *(Statistics **)(this + 0x78);
      do {
        psVar17 = (string *)(pSVar14 + 0x20);
        pSVar11 = *(Statistics **)(pSVar14 + 0x30);
        if (((byte)*psVar17 & 1) == 0) {
          pSVar11 = pSVar14 + 0x21;
        }
        std::string::append((char *)local_88,(ulong)pSVar11);
        std::string::append((char *)local_88);
        pSVar11 = pSVar14 + 0x39;
        if (((byte)pSVar14[0x38] & 1) != 0) {
          pSVar11 = *(Statistics **)(pSVar14 + 0x48);
        }
        std::string::append((char *)local_88,(ulong)pSVar11);
        std::string::append((char *)local_88);
        std::string::append((char *)local_88);
        local_70 = (__tree_end_node *)0x0;
        pp_Var8 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                  __find_equal<std::string>(this_01,&local_70,psVar17);
        p_Var16 = *pp_Var8;
        if (p_Var16 == (__tree_node_base *)0x0) {
          p_Var16 = operator_new(0x40);
          std::string::string((string *)(p_Var16 + 0x20),psVar17);
          *(undefined4 *)(p_Var16 + 0x38) = 0;
          *(undefined8 *)p_Var16 = 0;
          *(undefined8 *)(p_Var16 + 8) = 0;
          *(__tree_end_node **)(p_Var16 + 0x10) = local_70;
          *pp_Var8 = p_Var16;
          p_Var10 = p_Var16;
          if (**(long **)this_01 != 0) {
            *(long *)this_01 = **(long **)this_01;
            p_Var10 = *pp_Var8;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x98),p_Var10);
          *(long *)(this + 0xa0) = *(long *)(this + 0xa0) + 1;
        }
        std::to_string(*(int *)(p_Var16 + 0x38));
        pvVar18 = (void *)((ulong)local_b8 | 1);
        if ((local_b8[0] & 1) != 0) {
          pvVar18 = local_a8;
        }
        std::string::append((char *)local_88,(ulong)pvVar18);
        if ((local_b8[0] & 1) != 0) {
          operator_delete(local_a8);
        }
        std::string::append((char *)local_88);
        pSVar11 = *(Statistics **)(pSVar14 + 8);
        if (*(Statistics **)(pSVar14 + 8) == (Statistics *)0x0) {
          pSVar11 = pSVar14 + 0x10;
          pSVar15 = *(Statistics **)pSVar11;
          if (*(Statistics **)pSVar15 != pSVar14) {
            do {
              lVar13 = *(long *)pSVar11;
              pSVar11 = (Statistics *)(lVar13 + 0x10);
              pSVar15 = *(Statistics **)pSVar11;
            } while (*(long *)pSVar15 != lVar13);
          }
        }
        else {
          do {
            pSVar15 = pSVar11;
            pSVar11 = *(Statistics **)pSVar15;
          } while (*(Statistics **)pSVar15 != (Statistics *)0x0);
        }
        pSVar14 = pSVar15;
      } while (pSVar15 != this + 0x80);
    }
  }
  pSVar14 = (Statistics *)std::string::string(local_d0,(string *)local_88);
  reportBigData(pSVar14,local_d0);
  if (((byte)local_d0[0] & 1) != 0) {
    operator_delete(local_c0);
  }
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)&local_a0,(__tree_node *)local_98);
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


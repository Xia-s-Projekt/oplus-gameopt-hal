
/* FreqGovernor::notifyCoreControlChange() */

void FreqGovernor::notifyCoreControlChange(void)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *__src;
  long in_x0;
  InfoReader *this;
  __tree_node_base *p_Var6;
  char *in_x2;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  __tree_node_base *p_Var11;
  SysRecorder *pSVar12;
  void *pvVar13;
  undefined8 *puVar14;
  void *local_c8;
  void *local_c0;
  void *local_b8;
  ulong local_b0 [2];
  void *local_a0;
  undefined4 *local_98;
  undefined4 *local_90;
  undefined4 *local_88;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this = operator_new(0x130);
    InfoReader::InfoReader(this);
    DAT_001f1a90 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuClustersOrigin();
  lVar4 = (long)local_78 - (long)local_80;
  local_90 = (undefined4 *)0x0;
  local_88 = (undefined4 *)0x0;
  local_98 = (undefined4 *)0x0;
  if (lVar4 != 0) {
    uVar10 = lVar4 >> 1;
    if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    local_98 = operator_new(lVar4 * 2);
    local_88 = local_98 + uVar10;
    local_90 = local_98;
    do {
      *local_90 = 0xffffffff;
      local_90 = local_90 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  if (local_78 != local_80) {
    uVar10 = 0;
    puVar1 = (undefined8 *)(in_x0 + 0xf8);
    pvVar7 = local_78;
    pvVar13 = local_80;
    do {
      puVar14 = (undefined8 *)*puVar1;
      if (puVar14 != (undefined8 *)0x0) {
        iVar2 = *(int *)((long)pvVar13 + uVar10 * 4);
        puVar8 = puVar1;
        puVar9 = puVar14;
        do {
          if (iVar2 <= *(int *)((long)puVar9 + 0x1c)) {
            puVar8 = puVar9;
          }
          puVar9 = (undefined8 *)puVar9[*(int *)((long)puVar9 + 0x1c) < iVar2];
        } while (puVar9 != (undefined8 *)0x0);
        if ((puVar8 != puVar1) && (puVar9 = puVar1, *(int *)((long)puVar8 + 0x1c) <= iVar2)) {
          do {
            puVar8 = puVar14;
            if (iVar2 < *(int *)((long)puVar8 + 0x1c)) {
              puVar14 = (undefined8 *)*puVar8;
              puVar9 = puVar8;
            }
            else {
              if (iVar2 <= *(int *)((long)puVar8 + 0x1c)) break;
              puVar9 = puVar8 + 1;
              puVar14 = (undefined8 *)*puVar9;
            }
          } while (puVar14 != (undefined8 *)0x0);
          p_Var11 = (__tree_node_base *)*puVar9;
          if (p_Var11 == (__tree_node_base *)0x0) {
            p_Var11 = operator_new(0x28);
            uVar3 = *(undefined4 *)((long)pvVar13 + uVar10 * 4);
            *(undefined8 *)(p_Var11 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)p_Var11 = 0;
            *(undefined8 *)(p_Var11 + 8) = 0;
            *(undefined8 **)(p_Var11 + 0x10) = puVar8;
            *(undefined4 *)(p_Var11 + 0x1c) = uVar3;
            *puVar9 = p_Var11;
            p_Var6 = p_Var11;
            if (**(long **)(in_x0 + 0xf0) != 0) {
              *(long *)(in_x0 + 0xf0) = **(long **)(in_x0 + 0xf0);
              p_Var6 = (__tree_node_base *)*puVar9;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(in_x0 + 0xf8),p_Var6);
            *(long *)(in_x0 + 0x100) = *(long *)(in_x0 + 0x100) + 1;
          }
          pvVar7 = local_80;
          local_98[uVar10 * 2] = *(undefined4 *)(p_Var11 + 0x20);
          puVar14 = puVar1;
          puVar8 = puVar1;
          if ((undefined8 *)*puVar1 == (undefined8 *)0x0) {
LAB_00177fac:
            p_Var11 = (__tree_node_base *)*puVar8;
          }
          else {
            iVar2 = *(int *)((long)local_80 + uVar10 * 4);
            puVar9 = (undefined8 *)*puVar1;
            do {
              while (puVar14 = puVar9, *(int *)((long)puVar14 + 0x1c) <= iVar2) {
                if (iVar2 <= *(int *)((long)puVar14 + 0x1c)) goto LAB_00177fac;
                puVar8 = puVar14 + 1;
                puVar9 = (undefined8 *)*puVar8;
                if ((undefined8 *)*puVar8 == (undefined8 *)0x0) goto LAB_00177fac;
              }
              puVar9 = (undefined8 *)*puVar14;
              puVar8 = puVar14;
            } while ((undefined8 *)*puVar14 != (undefined8 *)0x0);
            p_Var11 = (__tree_node_base *)*puVar14;
          }
          if (p_Var11 == (__tree_node_base *)0x0) {
            p_Var11 = operator_new(0x28);
            uVar3 = *(undefined4 *)((long)pvVar7 + uVar10 * 4);
            *(undefined8 *)(p_Var11 + 0x20) = 0xffffffffffffffff;
            *(undefined8 *)p_Var11 = 0;
            *(undefined8 *)(p_Var11 + 8) = 0;
            *(undefined8 **)(p_Var11 + 0x10) = puVar14;
            *(undefined4 *)(p_Var11 + 0x1c) = uVar3;
            *puVar8 = p_Var11;
            p_Var6 = p_Var11;
            if (**(long **)(in_x0 + 0xf0) != 0) {
              *(long *)(in_x0 + 0xf0) = **(long **)(in_x0 + 0xf0);
              p_Var6 = (__tree_node_base *)*puVar8;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                      (*(__tree_node_base **)(in_x0 + 0xf8),p_Var6);
            *(long *)(in_x0 + 0x100) = *(long *)(in_x0 + 0x100) + 1;
          }
          *(undefined4 *)((long)local_98 + (uVar10 << 3 | 4)) = *(undefined4 *)(p_Var11 + 0x24);
          pvVar7 = local_78;
          pvVar13 = local_80;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (ulong)((long)pvVar7 - (long)pvVar13 >> 2));
  }
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_a0 = (void *)0x0;
  GPA::vectorToString<int>((GPA *)&local_98,(vector *)&DAT_0010a724,in_x2);
  if (0 < DAT_001f0800) {
    pvVar7 = (void *)((ulong)local_b0 | 1);
    if ((local_b0[0] & 1) != 0) {
      pvVar7 = local_a0;
    }
    __android_log_print(3,"gameoptHal","notifyCoreControlChange %s",pvVar7);
  }
  __src = local_98;
  pSVar12 = *(SysRecorder **)(in_x0 + 0x360);
  uVar10 = (long)local_90 - (long)local_98;
  local_c8 = (void *)0x0;
  local_c0 = (void *)0x0;
  local_b8 = (void *)0x0;
  if (uVar10 != 0) {
    if ((long)uVar10 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    local_c8 = operator_new(uVar10);
    local_b8 = (void *)((long)local_c8 + ((long)uVar10 >> 2) * 4);
    local_c0 = local_c8;
    memcpy(local_c8,__src,uVar10);
    local_c0 = (void *)((long)local_c0 + uVar10);
  }
  SysRecorder::changeCoreControlConfig(pSVar12,&local_c8);
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    operator_delete(local_c8);
  }
  std::mutex::lock();
  *(undefined1 *)(in_x0 + 0x25) = 1;
  std::mutex::unlock();
  if ((local_b0[0] & 1) != 0) {
    operator_delete(local_a0);
  }
  if (local_98 != (undefined4 *)0x0) {
    local_90 = local_98;
    operator_delete(local_98);
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


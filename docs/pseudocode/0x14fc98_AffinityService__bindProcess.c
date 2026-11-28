
/* AffinityService::bindProcess(int, std::string&, int) */

bool __thiscall
AffinityService::bindProcess(AffinityService *this,int param_1,string *param_2,int param_3)

{
  void *pvVar1;
  __pid_t __pid;
  undefined4 uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  __tree_node_base *p_Var9;
  __tree_node *p_Var10;
  __tree_node *p_Var11;
  long lVar12;
  bool bVar13;
  __tree_node_base *p_Var14;
  __tree_node *p_Var15;
  AffinityService *pAVar16;
  AffinityService *pAVar17;
  AffinityService *pAVar18;
  ulong local_148 [2];
  void *local_138;
  __tree_node *local_130;
  __tree_node *local_128;
  undefined8 local_120;
  undefined4 *local_118;
  undefined4 *local_110;
  undefined4 *puStack_108;
  cpu_set_t local_100;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (-1 < (param_3 | param_1)) {
    if ((ulong)(long)param_3 < (ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48) >> 2)) {
      uVar2 = *(undefined4 *)(*(long *)(this + 0x48) + (long)param_3 * 4);
      puVar6 = operator_new(4);
      local_110 = puVar6 + 1;
      puStack_108 = puVar6 + 1;
      *puVar6 = uVar2;
      local_118 = puVar6;
      uVar4 = clusterToCpuBitmask(this,(vector *)&local_118);
      local_100.__bits[0xd] = 0;
      local_100.__bits[0xc] = 0;
      local_100.__bits[0xf] = 0;
      local_100.__bits[0xe] = 0;
      local_100.__bits[9] = 0;
      local_100.__bits[8] = 0;
      local_100.__bits[0xb] = 0;
      local_100.__bits[10] = 0;
      local_100.__bits[5] = 0;
      local_100.__bits[4] = 0;
      local_100.__bits[7] = 0;
      local_100.__bits[6] = 0;
      local_100.__bits[1] = 0;
      local_100.__bits[0] = 0;
      local_100.__bits[3] = 0;
      local_100.__bits[2] = 0;
      getCpuset(this,uVar4,&local_100);
      local_128 = (__tree_node *)0x0;
      local_120 = 0;
      local_130 = (__tree_node *)&local_128;
      iVar5 = GPA::getTaskList(param_1,(set *)&local_130);
      bVar13 = 0 < iVar5;
      if (0 < iVar5) {
        local_148[0] = 0;
        local_148[1] = 0;
        local_138 = (void *)0x0;
        GPA::toHex(uVar4);
        if (local_130 != (__tree_node *)&local_128) {
          p_Var15 = local_130;
          do {
            __pid = *(__pid_t *)(p_Var15 + 0x1c);
            iVar5 = sched_setaffinity(__pid,0x80,&local_100);
            if ((iVar5 < 0) && (-1 < DAT_001f0800)) {
              pvVar1 = (void *)((ulong)local_148 | 1);
              if ((local_148[0] & 1) != 0) {
                pvVar1 = local_138;
              }
              piVar7 = (int *)__errno();
              pcVar8 = strerror(*piVar7);
              __android_log_print(5,"gameoptHal->AffinityService",
                                  "Task %d set affinity to 0x%s failed(%s).",__pid,pvVar1,pcVar8);
              p_Var10 = *(__tree_node **)(p_Var15 + 8);
              if (*(__tree_node **)(p_Var15 + 8) == (__tree_node *)0x0) goto LAB_0014fe48;
LAB_0014fdec:
              do {
                p_Var11 = p_Var10;
                p_Var10 = *(__tree_node **)p_Var11;
              } while (*(__tree_node **)p_Var11 != (__tree_node *)0x0);
            }
            else {
              p_Var10 = *(__tree_node **)(p_Var15 + 8);
              if (*(__tree_node **)(p_Var15 + 8) != (__tree_node *)0x0) goto LAB_0014fdec;
LAB_0014fe48:
              p_Var10 = p_Var15 + 0x10;
              p_Var11 = *(__tree_node **)p_Var10;
              if (*(__tree_node **)p_Var11 != p_Var15) {
                do {
                  lVar12 = *(long *)p_Var10;
                  p_Var10 = (__tree_node *)(lVar12 + 0x10);
                  p_Var11 = *(__tree_node **)p_Var10;
                } while (*(long *)p_Var11 != lVar12);
              }
            }
            p_Var15 = p_Var11;
          } while (p_Var11 != (__tree_node *)&local_128);
        }
        pAVar16 = this + 0x68;
        pAVar17 = *(AffinityService **)pAVar16;
        pAVar18 = pAVar16;
        if (pAVar17 != (AffinityService *)0x0) {
          pAVar16 = this + 0x68;
          do {
            while (pAVar18 = pAVar17, param_1 < *(int *)(pAVar18 + 0x20)) {
              pAVar16 = pAVar18;
              pAVar17 = *(AffinityService **)pAVar18;
              if (*(AffinityService **)pAVar18 == (AffinityService *)0x0) {
                p_Var14 = *(__tree_node_base **)pAVar18;
                goto joined_r0x0014ff10;
              }
            }
            if (param_1 <= *(int *)(pAVar18 + 0x20)) break;
            pAVar16 = pAVar18 + 8;
            pAVar17 = *(AffinityService **)pAVar16;
          } while (*(AffinityService **)pAVar16 != (AffinityService *)0x0);
        }
        p_Var14 = *(__tree_node_base **)pAVar16;
joined_r0x0014ff10:
        if (p_Var14 == (__tree_node_base *)0x0) {
          p_Var14 = operator_new(0x40);
          *(int *)(p_Var14 + 0x20) = param_1;
          *(undefined8 *)(p_Var14 + 0x30) = 0;
          *(undefined8 *)(p_Var14 + 0x38) = 0;
          *(undefined8 *)(p_Var14 + 0x28) = 0;
          *(undefined8 *)p_Var14 = 0;
          *(undefined8 *)(p_Var14 + 8) = 0;
          *(AffinityService **)(p_Var14 + 0x10) = pAVar18;
          *(__tree_node_base **)pAVar16 = p_Var14;
          p_Var9 = p_Var14;
          if (**(long **)(this + 0x60) != 0) {
            *(long *)(this + 0x60) = **(long **)(this + 0x60);
            p_Var9 = *(__tree_node_base **)pAVar16;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0x68),p_Var9);
          *(long *)(this + 0x70) = *(long *)(this + 0x70) + 1;
        }
        std::string::operator=((string *)(p_Var14 + 0x28),param_2);
        puVar6 = local_118;
        if ((local_148[0] & 1) != 0) {
          operator_delete(local_138);
          puVar6 = local_118;
        }
      }
      std::__tree<int,std::less<int>,std::allocator<int>>::destroy
                ((__tree<int,std::less<int>,std::allocator<int>> *)&local_130,local_128);
      if (puVar6 != (undefined4 *)0x0) {
        operator_delete(puVar6);
      }
      goto LAB_0014ff68;
    }
  }
  bVar13 = false;
LAB_0014ff68:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return bVar13;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


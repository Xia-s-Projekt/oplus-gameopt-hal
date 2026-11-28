
/* TaskManager::setPipelineTask(std::map<int, int, std::less<int>, std::allocator<std::pair<int
   const, int> > >&) */

void __thiscall TaskManager::setPipelineTask(TaskManager *this,map *param_1)

{
  void *pvVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong *puVar5;
  map *pmVar6;
  map *pmVar7;
  long lVar8;
  byte local_e0 [16];
  void *local_d0;
  byte local_c8 [16];
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  char *local_80;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = 0;
  uStack_68 = 0;
  local_60 = (void *)0x0;
  pmVar6 = *(map **)param_1;
  if (pmVar6 != param_1 + 8) {
LAB_0013e884:
    std::to_string(*(int *)(pmVar6 + 0x1c));
    puVar5 = (ulong *)std::string::append((char *)local_c8);
    uStack_a8 = puVar5[1];
    local_b0 = *puVar5;
    local_a0 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    std::to_string(*(int *)(pmVar6 + 0x20));
    pvVar1 = (void *)((ulong)local_e0 | 1);
    if ((local_e0[0] & 1) != 0) {
      pvVar1 = local_d0;
    }
    puVar5 = (ulong *)std::string::append((char *)&local_b0,(ulong)pvVar1);
    uStack_88 = puVar5[1];
    local_90 = *puVar5;
    local_80 = (char *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    pvVar1 = (void *)((ulong)&local_90 | 1);
    if ((local_90 & 1) != 0) {
      pvVar1 = local_80;
    }
    std::string::append((char *)&local_70,(ulong)pvVar1);
    if ((local_90 & 1) == 0) {
      if ((local_e0[0] & 1) != 0) goto LAB_0013e954;
LAB_0013e928:
      if ((local_b0 & 1) != 0) goto LAB_0013e964;
LAB_0013e930:
      if ((local_c8[0] & 1) != 0) goto LAB_0013e974;
LAB_0013e938:
      pmVar7 = *(map **)(pmVar6 + 8);
      if (*(map **)(pmVar6 + 8) != (map *)0x0) goto LAB_0013e984;
LAB_0013e994:
      pmVar7 = pmVar6 + 0x10;
      bVar3 = *(map **)*(map **)pmVar7 != pmVar6;
      pmVar6 = *(map **)pmVar7;
      if (bVar3) {
        do {
          lVar8 = *(long *)pmVar7;
          pmVar7 = (map *)(lVar8 + 0x10);
          pmVar6 = *(map **)pmVar7;
        } while (*(long *)*(map **)pmVar7 != lVar8);
      }
    }
    else {
      operator_delete(local_80);
      if ((local_e0[0] & 1) == 0) goto LAB_0013e928;
LAB_0013e954:
      operator_delete(local_d0);
      if ((local_b0 & 1) == 0) goto LAB_0013e930;
LAB_0013e964:
      operator_delete(local_a0);
      if ((local_c8[0] & 1) == 0) goto LAB_0013e938;
LAB_0013e974:
      operator_delete(local_b8);
      pmVar7 = *(map **)(pmVar6 + 8);
      if (*(map **)(pmVar6 + 8) == (map *)0x0) goto LAB_0013e994;
LAB_0013e984:
      do {
        pmVar6 = pmVar7;
        pmVar7 = *(map **)pmVar6;
      } while (pmVar7 != (map *)0x0);
    }
    if (pmVar6 != param_1 + 8) {
      if (pmVar6 != *(map **)param_1) {
        std::string::append((char *)&local_70);
      }
      goto LAB_0013e884;
    }
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    std::string::assign((char *)&local_70);
  }
  if (-1 < DAT_001f0800) {
    pvVar1 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      pvVar1 = local_60;
    }
    __android_log_print(4,"gameoptHal->TaskManager","pipeline list: %s",pvVar1);
  }
  local_80 = operator_new(0x40);
  builtin_strncpy(local_80,"/proc/oplus_scheduler/sched_assist/pipeline_pids_cpus",0x36);
  uStack_88 = 0x35;
  local_90 = 0x41;
  iVar4 = GPA::writeSystemFile((string *)&local_90,(string *)&local_70);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((iVar4 < 0) && (-1 < DAT_001f0800)) {
    __android_log_print(5,"gameoptHal->TaskManager","write pipeline list failed!");
  }
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


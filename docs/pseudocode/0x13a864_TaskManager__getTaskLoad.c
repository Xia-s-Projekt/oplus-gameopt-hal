
/* TaskManager::getTaskLoad(std::vector<std::vector<std::string, std::allocator<std::string > >,
   std::allocator<std::vector<std::string, std::allocator<std::string > > > >&) */

int __thiscall TaskManager::getTaskLoad(TaskManager *this,vector *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  string *psVar4;
  string *psVar5;
  string *psVar6;
  string *psVar7;
  string *extraout_x1;
  int iVar8;
  string *psVar9;
  ulong local_e8;
  undefined8 uStack_e0;
  void *local_d8;
  string *local_d0;
  string *local_c8;
  undefined8 local_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  string *local_a0;
  string *psStack_98;
  char *local_90;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_80 = 0;
  local_78 = 0;
  local_70 = (void *)0x0;
  local_90 = operator_new(0x20);
  builtin_strncpy(local_90,"/proc/game_opt/heavy_task_info",0x1f);
  psStack_98 = (string *)0x1e;
  local_a0 = (string *)0x21;
  GPA::getSystemFile((GPA *)&local_a0,extraout_x1);
  if (((ulong)local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  uVar2 = local_80 >> 1 & 0x7f;
  if ((local_80 & 1) != 0) {
    uVar2 = local_78;
  }
  if (uVar2 == 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->TaskManager","no heavy task info!");
    }
    iVar8 = -1;
  }
  else {
    local_a0 = (string *)0x0;
    psStack_98 = (string *)0x0;
    local_90 = (char *)0x0;
    uStack_b0 = 0;
    local_a8 = (void *)0x0;
    local_b8 = 0xa02;
    GPA::splitString((string *)&local_80,(vector *)&local_a0,(string *)&local_b8);
    if ((local_b8 & 1) != 0) {
      operator_delete(local_a8);
    }
    psVar4 = local_a0;
    psVar7 = local_a0;
    psVar9 = psStack_98;
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager","heavy task size: %lu.",
                          ((long)psStack_98 - (long)local_a0 >> 3) * -0x5555555555555555);
      psVar4 = local_a0;
      psVar7 = local_a0;
      psVar9 = psStack_98;
    }
    for (; psVar6 = psStack_98, local_a0 = psVar7, psVar4 != psStack_98; psVar4 = psVar4 + 0x18) {
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = (void *)0x0;
      psStack_98 = psVar9;
      std::string::string((string *)&local_b8,psVar4);
      GPA::stringTrim((string *)&local_b8);
      local_d0 = (string *)0x0;
      local_c8 = (string *)0x0;
      local_c0 = 0;
      uStack_e0 = 0;
      local_d8 = (void *)0x0;
      local_e8 = 0x3b02;
      GPA::splitString((string *)&local_b8,(vector *)&local_d0,(string *)&local_e8);
      if ((local_e8 & 1) != 0) {
        operator_delete(local_d8);
      }
      puVar1 = *(undefined8 **)(param_1 + 8);
      if (puVar1 == *(undefined8 **)(param_1 + 0x10)) {
        std::
        vector<std::vector<std::string,std::allocator<std::string>>,std::allocator<std::vector<std::string,std::allocator<std::string>>>>
        ::__push_back_slow_path<std::vector<std::string,std::allocator<std::string>>const&>
                  ((vector<std::vector<std::string,std::allocator<std::string>>,std::allocator<std::vector<std::string,std::allocator<std::string>>>>
                    *)param_1,(vector *)&local_d0);
        psVar7 = local_d0;
      }
      else {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        uVar2 = (long)local_c8 - (long)local_d0;
        if (uVar2 != 0) {
          if (0xaaaaaaaaaaaaaaa < (ulong)(((long)uVar2 >> 3) * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          psVar7 = operator_new(uVar2);
          psVar5 = local_c8;
          *puVar1 = psVar7;
          puVar1[1] = psVar7;
          puVar1[2] = psVar7 + ((long)uVar2 >> 3) * 8;
          for (psVar9 = local_d0; psVar9 != psVar5; psVar9 = psVar9 + 0x18) {
            std::string::string(psVar7,psVar9);
            psVar7 = (string *)(puVar1[1] + 0x18);
            puVar1[1] = psVar7;
          }
        }
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x18;
        psVar7 = local_d0;
      }
      local_d0 = psVar7;
      psVar9 = local_c8;
      if (psVar7 != (string *)0x0) {
        while (psVar5 = psVar9, psVar5 != psVar7) {
          psVar9 = psVar5 + -0x18;
          if (((byte)*psVar9 & 1) != 0) {
            operator_delete(*(void **)(psVar5 + -8));
          }
        }
        local_c8 = psVar7;
        operator_delete(local_d0);
      }
      if ((local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
      psVar7 = local_a0;
      psVar9 = psStack_98;
      psStack_98 = psVar6;
    }
    iVar8 = (int)((ulong)(*(long *)(param_1 + 8) - *(long *)param_1) >> 3) * -0x55555555;
    psStack_98 = psVar9;
    if (psVar7 != (string *)0x0) {
      while (psVar4 = psVar9, psVar4 != psVar7) {
        psVar9 = psVar4 + -0x18;
        if (((byte)*psVar9 & 1) != 0) {
          operator_delete(*(void **)(psVar4 + -8));
        }
      }
      psStack_98 = psVar7;
      operator_delete(local_a0);
    }
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return iVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


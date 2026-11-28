
/* TaskManager::setSystemWhiteList(int, std::string) */

void TaskManager::setSystemWhiteList(long param_1,uint param_2,string *param_3,bool param_4)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  GPA *this;
  string *psVar5;
  uint *puVar6;
  uint local_a0;
  uint local_9c;
  string local_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  void *local_88;
  uint *local_80;
  uint *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_80 = (uint *)0x0;
  local_78 = (uint *)0x0;
  local_70 = 0;
  if (((byte)*param_3 & 1) == 0) {
    this = (GPA *)(param_3 + 1);
  }
  else {
    this = *(GPA **)(param_3 + 0x10);
  }
  GPA::getPidByName(this,(char *)(ulong)param_2,1,param_4);
  puVar4 = local_78;
  if (local_80 != local_78) {
    puVar6 = local_80;
    do {
      uVar2 = *puVar6;
      if (0 < DAT_001f0800) {
        psVar5 = param_3 + 1;
        if (((byte)*param_3 & 1) != 0) {
          psVar5 = *(string **)(param_3 + 0x10);
        }
        __android_log_print(3,"gameoptHal->TaskManager",
                            "system white list pid: %d, task tid: %d, name %s.",param_2,uVar2,psVar5
                           );
      }
      local_a0 = param_2;
      local_9c = uVar2;
      std::string::string(&local_98,param_3);
      puVar1 = *(uint **)(param_1 + 0x108);
      if (puVar1 < *(uint **)(param_1 + 0x110)) {
        *puVar1 = local_a0;
        puVar1[1] = local_9c;
        *(void **)(puVar1 + 6) = local_88;
        *(undefined8 *)(puVar1 + 4) = uStack_90;
        *(ulong *)(puVar1 + 2) = CONCAT71(uStack_97,local_98);
        *(long *)(param_1 + 0x108) = *(long *)(param_1 + 0x108) + 0x20;
      }
      else {
        std::vector<std::tuple<int,int,std::string>,std::allocator<std::tuple<int,int,std::string>>>
        ::__push_back_slow_path<std::tuple<int,int,std::string>>
                  ((vector<std::tuple<int,int,std::string>,std::allocator<std::tuple<int,int,std::string>>>
                    *)(param_1 + 0x100),(tuple *)&local_a0);
        if (((byte)local_98 & 1) != 0) {
          operator_delete(local_88);
        }
      }
      puVar6 = puVar6 + 1;
    } while (puVar4 != puVar6);
  }
  if (local_80 != (uint *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


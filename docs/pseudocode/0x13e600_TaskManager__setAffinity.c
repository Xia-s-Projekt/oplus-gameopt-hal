
/* TaskManager::setAffinity(int, std::string const&, BindType&) */

uint __thiscall
TaskManager::setAffinity(TaskManager *this,int param_1,string *param_2,BindType *param_3)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  AffinityService *pAVar8;
  string *psVar9;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (2 < DAT_001f0800) {
    psVar9 = *(string **)(param_2 + 0x10);
    if (((byte)*param_2 & 1) == 0) {
      psVar9 = param_2 + 1;
    }
    __android_log_print(3,"gameoptHal->TaskManager","bind core task, tid %d name: %s",param_1,psVar9
                       );
  }
  local_60 = 0;
  uStack_58 = 0;
  local_50 = (void *)0x0;
  std::to_string(param_1);
  puVar7 = (ulong *)std::string::insert((ulong)local_78,(char *)0x0);
  local_50 = (void *)puVar7[2];
  uStack_58 = puVar7[1];
  local_60 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  pvVar4 = local_50;
  uVar3 = local_60;
  if ((1 < DAT_001f0800) && (uVar5 = atrace_get_enabled_tags(), (uVar5 >> 1 & 1) != 0)) {
    pvVar1 = (void *)((ulong)&local_60 | 1);
    if ((uVar3 & 1) != 0) {
      pvVar1 = pvVar4;
    }
    atrace_begin_body(pvVar1);
  }
  if (*(int *)param_3 == 1) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0bd4);
    if (DAT_001f0c00 == (AffinityService *)0x0) {
      pAVar8 = operator_new(0x78);
      AffinityService::AffinityService(pAVar8);
      DAT_001f0c00 = pAVar8;
    }
    pAVar8 = DAT_001f0c00;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0bd4);
    uVar5 = AffinityService::bindGroup(pAVar8,param_1,*(undefined4 *)(param_3 + 8));
  }
  else if (*(int *)param_3 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0bd4);
    if (DAT_001f0c00 == (AffinityService *)0x0) {
      pAVar8 = operator_new(0x78);
      AffinityService::AffinityService(pAVar8);
      DAT_001f0c00 = pAVar8;
    }
    pAVar8 = DAT_001f0c00;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0bd4);
    uVar5 = AffinityService::bindProcessor(pAVar8,param_1,*(uint *)(param_3 + 4));
  }
  else {
    uVar5 = 0;
  }
  if ((1 < DAT_001f0800) && (uVar6 = atrace_get_enabled_tags(), (uVar6 >> 1 & 1) != 0)) {
    atrace_end_body();
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5 & 1;
}



/* FreqGovernor::notifyFastParamChange(std::vector<int, std::allocator<int> >) */

void FreqGovernor::notifyFastParamChange(long param_1,GPA *param_2,int *param_3)

{
  void *pvVar1;
  ulong __n;
  long lVar2;
  SysRecorder *pSVar3;
  void *local_78;
  void *local_70;
  void *local_68;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((vector<int,std::allocator<int>> *)(param_1 + 0x120) !=
      (vector<int,std::allocator<int>> *)param_2) {
    param_3 = *(int **)(param_2 + 8);
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(param_1 + 0x120),*(int **)param_2,param_3);
  }
  local_60[0] = 0;
  local_60[1] = 0;
  local_50 = (void *)0x0;
  GPA::vectorToString<int>(param_2,(vector *)&DAT_0010a724,(char *)param_3);
  if (0 < DAT_001f0800) {
    pvVar1 = (void *)((ulong)local_60 | 1);
    if ((local_60[0] & 1) != 0) {
      pvVar1 = local_50;
    }
    __android_log_print(3,"gameoptHal","notifyFastParamChange %s",pvVar1);
  }
  pSVar3 = *(SysRecorder **)(param_1 + 0x360);
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  pvVar1 = *(void **)param_2;
  __n = *(long *)(param_2 + 8) - (long)pvVar1;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    local_78 = operator_new(__n);
    local_68 = (void *)((long)local_78 + ((long)__n >> 2) * 4);
    local_70 = local_78;
    memcpy(local_78,pvVar1,__n);
    local_70 = (void *)((long)local_70 + __n);
  }
  SysRecorder::setFastDecisionConfig(pSVar3,&local_78);
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  (**(code **)(**(long **)(param_1 + 0x380) + 0x98))(*(long **)(param_1 + 0x380),param_1 + 0x360);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


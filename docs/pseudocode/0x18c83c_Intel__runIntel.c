
/* Intel::runIntel(bool, std::shared_ptr<SysRecorder>&, std::shared_ptr<SystemContainer>&) */

void Intel::runIntel(bool param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  long lVar1;
  ulong uVar2;
  long *in_x3;
  undefined8 *in_x8;
  long local_30;
  long lStack_28;
  long local_18;
  
  uVar2 = (ulong)param_1;
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  if (((((ulong)param_2 & 1) != 0) && (*(char *)(*in_x3 + 0xea) != '\0')) && (0 < DAT_001f0800)) {
    SysRecorder::getCpuStructure();
    __android_log_print(3,"gameoptHal","cpu size %ld",
                        (lStack_28 - local_30 >> 4) * -0x5555555555555555);
    uVar2 = std::__vector_base<CpuCluster,std::allocator<CpuCluster>>::~__vector_base
                      ((__vector_base<CpuCluster,std::allocator<CpuCluster>> *)&local_30);
  }
  in_x8[8] = 0;
  in_x8[5] = 0;
  in_x8[4] = 0;
  in_x8[7] = 0;
  in_x8[6] = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


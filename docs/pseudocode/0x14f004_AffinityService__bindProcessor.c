
/* AffinityService::bindProcessor(int, unsigned int) */

void __thiscall AffinityService::bindProcessor(AffinityService *this,int param_1,uint param_2)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  char *pcVar6;
  byte local_178 [16];
  void *local_168;
  cpu_set_t local_160;
  cpu_set_t local_e0;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_e0.__bits[0xd] = 0;
  local_e0.__bits[0xc] = 0;
  local_e0.__bits[0xf] = 0;
  local_e0.__bits[0xe] = 0;
  local_e0.__bits[9] = 0;
  local_e0.__bits[8] = 0;
  local_e0.__bits[0xb] = 0;
  local_e0.__bits[10] = 0;
  local_e0.__bits[5] = 0;
  local_e0.__bits[4] = 0;
  local_e0.__bits[7] = 0;
  local_e0.__bits[6] = 0;
  local_e0.__bits[1] = 0;
  local_e0.__bits[0] = 0;
  local_e0.__bits[3] = 0;
  local_e0.__bits[2] = 0;
  getCpuset(this,param_2,&local_e0);
  iVar3 = sched_setaffinity(param_1,0x80,&local_e0);
  if (iVar3 < 0) {
    if (-1 < DAT_001f0800) {
      GPA::toHex(param_2);
      pvVar1 = (void *)((ulong)&local_160 | 1);
      if ((local_160.__bits[0] & 1) != 0) {
        pvVar1 = (void *)local_160.__bits[2];
      }
      piVar5 = (int *)__errno();
      pcVar6 = strerror(*piVar5);
      __android_log_print(5,"gameoptHal->AffinityService","Task %d set affinity to 0x%s failed(%s)."
                          ,param_1,pvVar1,pcVar6);
      if (((byte)local_160.__bits[0] & 1) != 0) {
        operator_delete((void *)local_160.__bits[2]);
      }
    }
    local_160.__bits[0xf] = 0;
    local_160.__bits[0xe] = 0;
    local_160.__bits[0xb] = 0;
    local_160.__bits[10] = 0;
    local_160.__bits[0xd] = 0;
    local_160.__bits[0xc] = 0;
    local_160.__bits[7] = 0;
    local_160.__bits[6] = 0;
    local_160.__bits[9] = 0;
    local_160.__bits[8] = 0;
    local_160.__bits[3] = 0;
    local_160.__bits[2] = 0;
    local_160.__bits[5] = 0;
    local_160.__bits[4] = 0;
    local_160.__bits[1] = 0;
    local_160.__bits[0] = 0;
    iVar3 = sched_getaffinity(param_1,0x80,&local_160);
    if (iVar3 < 0) {
      if (0 < DAT_001f0800) {
        piVar5 = (int *)__errno();
        pcVar6 = strerror(*piVar5);
        __android_log_print(3,"gameoptHal->AffinityService","Task %d get affinity failed(%s).",
                            param_1,pcVar6);
        uVar4 = 0;
        goto LAB_0014f220;
      }
    }
    else if (((((local_e0.__bits[0] == local_160.__bits[0]) &&
               (local_e0.__bits[1] == local_160.__bits[1])) &&
              (local_e0.__bits[2] == local_160.__bits[2])) &&
             (((local_e0.__bits[3] == local_160.__bits[3] &&
               (local_e0.__bits[4] == local_160.__bits[4])) &&
              ((local_e0.__bits[5] == local_160.__bits[5] &&
               ((local_e0.__bits[6] == local_160.__bits[6] &&
                (local_e0.__bits[7] == local_160.__bits[7])))))))) &&
            ((local_e0.__bits[8] == local_160.__bits[8] &&
             (((((local_e0.__bits[9] == local_160.__bits[9] &&
                 (local_e0.__bits[10] == local_160.__bits[10])) &&
                (local_e0.__bits[0xb] == local_160.__bits[0xb])) &&
               ((local_e0.__bits[0xc] == local_160.__bits[0xc] &&
                (local_e0.__bits[0xd] == local_160.__bits[0xd])))) &&
              ((local_e0.__bits[0xe] == local_160.__bits[0xe] &&
               (local_e0.__bits[0xf] == local_160.__bits[0xf])))))))) {
      if (0 < DAT_001f0800) {
        GPA::toHex(param_2);
        pvVar1 = (void *)((ulong)local_178 | 1);
        if ((local_178[0] & 1) != 0) {
          pvVar1 = local_168;
        }
        __android_log_print(3,"gameoptHal->AffinityService","Task %d has been set affinity to 0x%s."
                            ,param_1,pvVar1);
        if ((local_178[0] & 1) != 0) {
          operator_delete(local_168);
        }
      }
      goto LAB_0014f06c;
    }
    uVar4 = 0;
  }
  else {
LAB_0014f06c:
    uVar4 = 1;
  }
LAB_0014f220:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


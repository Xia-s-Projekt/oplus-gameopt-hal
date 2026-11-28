
/* CgroupControl::getCpusetCpusPath(OPLUS_CGROUP) */

void CgroupControl::getCpusetCpusPath(char *param_1,long param_2,int param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar4;
  
  plVar6 = (long *)(param_2 + 8);
  plVar5 = (long *)*plVar6;
  plVar4 = plVar6;
  plVar7 = plVar5;
  if (plVar5 != (long *)0x0) {
    do {
      if (param_3 <= (int)plVar7[4]) {
        plVar4 = plVar7;
      }
      plVar1 = plVar7 + ((int)plVar7[4] < param_3);
      plVar7 = (long *)*plVar1;
    } while ((long *)*plVar1 != (long *)0x0);
    if ((plVar4 != plVar6) && ((int)plVar4[4] <= param_3)) {
      builtin_strncpy(param_1,"\x16/dev/cpuset",0xd);
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      plVar4 = (long *)(param_2 + 8);
      do {
        while (param_3 < (int)plVar5[4]) {
          plVar7 = (long *)*plVar5;
          plVar4 = plVar5;
          plVar5 = plVar7;
          if (plVar7 == (long *)0x0) goto LAB_0019af08;
        }
        if (param_3 <= (int)plVar5[4]) break;
        plVar4 = plVar5 + 1;
        plVar5 = (long *)*plVar4;
      } while (plVar5 != (long *)0x0);
LAB_0019af08:
      lVar3 = *plVar4;
      uVar2 = lVar3 + 0x29;
      if ((*(byte *)(lVar3 + 0x28) & 1) != 0) {
        uVar2 = *(ulong *)(lVar3 + 0x38);
      }
      std::string::append(param_1,uVar2);
      std::string::append(param_1);
      return;
    }
  }
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  return;
}


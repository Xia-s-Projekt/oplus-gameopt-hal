
/* CpuControlPanel::updateShellTemp(float) */

void __thiscall CpuControlPanel::updateShellTemp(CpuControlPanel *this,float param_1)

{
  long lVar1;
  char *pcVar2;
  byte local_68 [17];
  undefined2 uStack_57;
  undefined5 uStack_55;
  byte local_50 [17];
  undefined2 uStack_3f;
  undefined5 uStack_3d;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (0 < DAT_001f0800) {
    __android_log_print((double)param_1,3,"gameoptHal",
                        "CpuControlPanel updateShellTemp shellTemp is %f");
  }
  *(float *)this = param_1;
  if (this[0xc] == (CpuControlPanel)0x0) {
    if (DAT_001f0800 < 1) goto LAB_00199984;
    pcVar2 = "CpuControlPanel updateShellTemp cpu ctrl panel is close";
  }
  else {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal",
                          "CpuControlPanel updateShellTemp isHighTemp is %d, limitHighTemp is %d",
                          this[4],*(undefined4 *)(this + 8));
    }
    if (this[4] == (CpuControlPanel)0x0) {
      if (*(float *)this <= (float)*(int *)(this + 8)) goto LAB_00199984;
      this[4] = (CpuControlPanel)0x1;
      uStack_55 = 0;
      local_68[0] = 0x22;
      local_68[9] = 0x69;
      local_68[10] = 0x67;
      local_68[0xb] = 0x68;
      local_68[0xc] = 0x74;
      local_68[0xd] = 0x65;
      local_68[0xe] = 0x6d;
      local_68[0xf] = 0x70;
      local_68[0x10] = 0x7e;
      local_68[1] = 99;
      local_68[2] = 0x70;
      local_68[3] = 0x75;
      local_68[4] = 99;
      local_68[5] = 0x74;
      local_68[6] = 0x72;
      local_68[7] = 0x6c;
      local_68[8] = 0x68;
      uStack_57 = 0x31;
      notifyHighTempStateChange(this,local_68);
      if ((local_68[0] & 1) != 0) {
        operator_delete((void *)CONCAT53(uStack_55,CONCAT21(uStack_57,local_68[0x10])));
      }
      if (DAT_001f0800 < 1) goto LAB_00199984;
      pcVar2 = "CpuControlPanel notify cpu ctrl panel enter high temp";
    }
    else {
      if ((float)(*(int *)(this + 8) + -5) < *(float *)this) goto LAB_00199984;
      this[4] = (CpuControlPanel)0x0;
      uStack_3d = 0;
      local_50[0] = 0x22;
      local_50[9] = 0x69;
      local_50[10] = 0x67;
      local_50[0xb] = 0x68;
      local_50[0xc] = 0x74;
      local_50[0xd] = 0x65;
      local_50[0xe] = 0x6d;
      local_50[0xf] = 0x70;
      local_50[0x10] = 0x7e;
      local_50[1] = 99;
      local_50[2] = 0x70;
      local_50[3] = 0x75;
      local_50[4] = 99;
      local_50[5] = 0x74;
      local_50[6] = 0x72;
      local_50[7] = 0x6c;
      local_50[8] = 0x68;
      uStack_3f = 0x30;
      notifyHighTempStateChange(this,local_50);
      if ((local_50[0] & 1) != 0) {
        operator_delete((void *)CONCAT53(uStack_3d,CONCAT21(uStack_3f,local_50[0x10])));
      }
      if (DAT_001f0800 < 1) goto LAB_00199984;
      pcVar2 = "CpuControlPanel notify cpu ctrl panel exit high temp";
    }
  }
  __android_log_print(3,"gameoptHal",pcVar2);
LAB_00199984:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


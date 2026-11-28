
/* FakeCpuMaxFreq::disableFake() */

uint FakeCpuMaxFreq::disableFake(void)

{
  long lVar1;
  uint uVar2;
  string local_68 [16];
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","disable fake_cpu7_cpuinfo_max_freq");
  }
  local_40 = operator_new(0x30);
  builtin_strncpy(local_40,"/proc/game_opt/fake_cpu7_cpuinfo_max_freq",0x2a);
  uStack_48 = 0x29;
  local_50 = 0x31;
  std::to_string(0);
  uVar2 = GPA::writeSystemFile((string *)&local_50,local_68);
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (((int)uVar2 < 0) && (-1 < DAT_001f0800)) {
    __android_log_print(5,"gameoptHal","disable fake_cpu7_cpuinfo_max_freq failed");
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return ~uVar2 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


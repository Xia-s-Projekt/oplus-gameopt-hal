
/* GPA::getFileList(char const*, std::vector<std::string, std::allocator<std::string > >&) */

void GPA::getFileList(char *param_1,vector *param_2)

{
  ulong *puVar1;
  long lVar2;
  uint uVar3;
  char *__n;
  void *__dest;
  undefined8 uVar4;
  int *piVar5;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  ulong local_2088;
  char *pcStack_2080;
  void *local_2078;
  dirent **local_2070;
  char acStack_2068 [4096];
  char acStack_1068 [4096];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_2070 = (dirent **)0x0;
  memset(acStack_1068,0,0x1000);
  pcVar7 = (char *)0x1000;
  memset(acStack_2068,0,0x1000);
  snprintf(acStack_1068,extraout_x1,pcVar7,&DAT_001098fc,param_1);
  pcVar7 = (char *)0x0;
  uVar3 = scandir(param_1,&local_2070,(__selector *)0x0,alphasort);
  if ((int)uVar3 < 0) {
    if (0 < DAT_001f0800) {
      piVar5 = (int *)__errno();
      pcVar7 = strerror(*piVar5);
      __android_log_print(3,"gameoptHal","scandir %s failed. (%s)\n",param_1,pcVar7);
    }
    uVar4 = 0xffffffff;
  }
  else {
    if (uVar3 != 0) {
      lVar8 = (ulong)uVar3 * 8 + -8;
      uVar6 = extraout_x1_00;
      do {
        if (*(char *)(*(long *)((long)local_2070 + lVar8) + 0x13) != '.') {
          snprintf(acStack_2068,uVar6,pcVar7,&DAT_0010e039,acStack_1068);
          local_2088 = 0;
          pcStack_2080 = (char *)0x0;
          local_2078 = (void *)0x0;
          __n = (char *)strlen(acStack_2068);
          if ((char *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (__n < (char *)0x17) {
            local_2088 = CONCAT71(local_2088._1_7_,(char)((int)__n << 1));
            __dest = (void *)((ulong)&local_2088 | 1);
            if (__n != (char *)0x0) goto LAB_00143348;
          }
          else {
            __dest = operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
            local_2088 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
            pcStack_2080 = __n;
            local_2078 = __dest;
LAB_00143348:
            pcVar7 = __n;
            memcpy(__dest,acStack_2068,(size_t)__n);
          }
          *(char *)((long)__dest + (long)__n) = '\0';
          puVar1 = *(ulong **)(param_2 + 8);
          if (puVar1 < *(ulong **)(param_2 + 0x10)) {
            puVar1[2] = (ulong)local_2078;
            puVar1[1] = (ulong)pcStack_2080;
            *puVar1 = local_2088;
            *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 0x18;
          }
          else {
            std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                      ((vector<std::string,std::allocator<std::string>> *)param_2,
                       (string *)&local_2088);
            if ((local_2088 & 1) != 0) {
              operator_delete(local_2078);
            }
          }
        }
        free(*(void **)((long)local_2070 + lVar8));
        lVar8 = lVar8 + -8;
        uVar6 = extraout_x1_01;
      } while (lVar8 != -8);
    }
    free(local_2070);
    uVar4 = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


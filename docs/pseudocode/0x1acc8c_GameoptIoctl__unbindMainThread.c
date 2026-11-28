
/* GameoptIoctl::unbindMainThread(std::vector<int, std::allocator<int> >) */

void __thiscall GameoptIoctl::unbindMainThread(undefined8 param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  int __fd;
  int iVar5;
  undefined8 uVar6;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_60 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_80 = 0xffffffff00000000;
  __fd = __open_2("/proc/oplus_frame_boost/sys_ctrl",1);
  if (__fd < 0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","cannot unbind plus only -- no ofb node");
    }
LAB_001acdbc:
    uVar6 = 0;
  }
  else {
    puVar2 = (undefined4 *)param_2[1];
    for (puVar1 = (undefined4 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 1) {
      uVar4 = (ulong)local_80 >> 0x20;
      local_80 = CONCAT44((int)uVar4,*puVar1);
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal","unbind heavy load task, tid = %d",*puVar1);
      }
      iVar5 = ioctl(__fd,0xc028df01,&local_80);
      if (iVar5 < 0) {
        if (-1 < DAT_001f0800) {
          __android_log_print(6,"gameoptHal","ioctl failed for cluster plus only");
        }
        close(__fd);
        goto LAB_001acdbc;
      }
    }
    close(__fd);
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","unbind heavy load task to prime success");
    }
    uVar6 = 1;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


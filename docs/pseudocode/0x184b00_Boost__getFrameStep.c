
/* Boost::getFrameStep() */

void Boost::getFrameStep(void)

{
  undefined4 uVar1;
  ulong __n;
  long in_x0;
  void *__dest;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *in_x8;
  long lVar4;
  undefined8 *puVar5;
  void *__src;
  
  std::mutex::lock();
  if (*(char *)(in_x0 + 0x1e0) == '\0') {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    __src = *(void **)(in_x0 + 0x330);
    __n = *(long *)(in_x0 + 0x338) - (long)__src;
joined_r0x00184b84:
    if (__n == 0) goto LAB_00184c00;
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    __dest = operator_new(__n);
    *in_x8 = __dest;
    in_x8[1] = __dest;
    in_x8[2] = (void *)((long)__dest + ((long)__n >> 2) * 4);
    memcpy(__dest,__src,__n);
    lVar4 = in_x8[1] + __n;
  }
  else {
    if (*(char *)(in_x0 + 0x1e1) == '\0') {
      puVar5 = *(undefined8 **)(in_x0 + 600);
      if (*(long *)(in_x0 + 0x260) - (long)puVar5 != 0xc) {
        if (-1 < DAT_001f0800) {
          pcVar3 = "dboostFrameStep is empty";
          goto LAB_00184c5c;
        }
        goto LAB_00184c28;
      }
    }
    else {
      puVar5 = *(undefined8 **)(in_x0 + 0x270);
      if (*(long *)(in_x0 + 0x278) - (long)puVar5 != 0xc) {
        if (-1 < DAT_001f0800) {
          pcVar3 = "dboostFrameStepLowFps is empty";
LAB_00184c5c:
          __android_log_print(4,"gameoptHal",pcVar3);
        }
LAB_00184c28:
        *in_x8 = 0;
        in_x8[1] = 0;
        in_x8[2] = 0;
        __src = *(void **)(in_x0 + 0x330);
        __n = *(long *)(in_x0 + 0x338) - (long)__src;
        goto joined_r0x00184b84;
      }
    }
    puVar2 = operator_new(0xc);
    *in_x8 = puVar2;
    in_x8[1] = puVar2;
    in_x8[2] = (long)puVar2 + 0xc;
    uVar1 = *(undefined4 *)(puVar5 + 1);
    lVar4 = (long)puVar2 + 0xc;
    *puVar2 = *puVar5;
    *(undefined4 *)(puVar2 + 1) = uVar1;
  }
  in_x8[1] = lVar4;
LAB_00184c00:
  std::mutex::unlock();
  return;
}


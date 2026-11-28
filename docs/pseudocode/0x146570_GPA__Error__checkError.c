
/* GPA::Error::checkError() */

undefined8 GPA::Error::checkError(void)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
  plVar1 = DAT_001f0a78;
  if (DAT_001f0a78 != &DAT_001f0a80) {
    do {
      if ((char)plVar1[4] != '\0') {
        if (0 < DAT_001f0800) {
          __android_log_print(3,"gameoptHal","error is %d",*(undefined4 *)((long)plVar1 + 0x1c));
        }
        return 1;
      }
      plVar2 = (long *)plVar1[1];
      if ((long *)plVar1[1] == (long *)0x0) {
        plVar2 = plVar1 + 2;
        plVar3 = (long *)*plVar2;
        if ((long *)*plVar3 != plVar1) {
          do {
            lVar4 = *plVar2;
            plVar2 = (long *)(lVar4 + 0x10);
            plVar3 = (long *)*plVar2;
          } while (*plVar3 != lVar4);
        }
      }
      else {
        do {
          plVar3 = plVar2;
          plVar2 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      plVar1 = plVar3;
    } while (plVar3 != &DAT_001f0a80);
  }
  return 0;
}


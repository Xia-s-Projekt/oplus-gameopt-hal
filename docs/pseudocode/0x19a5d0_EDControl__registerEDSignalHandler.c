
/* EDControl::registerEDSignalHandler() */

void __thiscall EDControl::registerEDSignalHandler(EDControl *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  *(undefined8 *)(this + 0x20) = 0;
  (((sigaction *)(this + 0x18))->__sigaction_handler).sa_handler = (__sighandler_t)0x0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(code **)(this + 0x20) = earlyDetectSignalHandler;
  iVar1 = sigaction(0x2c,(sigaction *)(this + 0x18),(sigaction *)0x0);
  if ((iVar1 != 0) && (-1 < DAT_001f0800)) {
    piVar2 = (int *)__errno();
    iVar1 = *piVar2;
    pcVar3 = strerror(iVar1);
    __android_log_print(6,"gameoptHal","Unexpected error while using sigaction(), errno=%d, err=%s",
                        iVar1,pcVar3);
    return;
  }
  return;
}


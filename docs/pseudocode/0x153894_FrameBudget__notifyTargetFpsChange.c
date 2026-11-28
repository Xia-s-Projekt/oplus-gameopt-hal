
/* FrameBudget::notifyTargetFpsChange(int) */

void __thiscall FrameBudget::notifyTargetFpsChange(FrameBudget *this,int param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  std::recursive_mutex::lock();
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal","framebudget target fps update to %d",param_1);
  }
  *(int *)(this + 0x10) = param_1;
  if (param_1 < 1) {
    uVar5 = 0;
  }
  else {
    uVar2 = 0;
    if (param_1 != 0) {
      uVar2 = 1000000000 / (uint)param_1;
    }
    uVar5 = (ulong)uVar2;
  }
  puVar1 = *(undefined8 **)(this + 0x38);
  *(ulong *)(this + 0x18) = uVar5;
  *(undefined8 *)(this + 0x58) = 0;
  lVar4 = *(long *)(this + 0x40) - (long)puVar1;
  while (uVar5 = lVar4 >> 3, 2 < uVar5) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(this + 0x38) + 8);
    *(undefined8 **)(this + 0x38) = puVar1;
    lVar4 = *(long *)(this + 0x40) - (long)puVar1;
  }
  if (uVar5 == 1) {
    uVar3 = 0x80;
  }
  else {
    if (uVar5 != 2) goto LAB_00153948;
    uVar3 = 0x100;
  }
  *(undefined8 *)(this + 0x50) = uVar3;
LAB_00153948:
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  std::recursive_mutex::unlock();
  return;
}


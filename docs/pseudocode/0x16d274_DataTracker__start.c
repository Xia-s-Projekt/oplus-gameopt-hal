
/* DataTracker::start() */

void __thiscall DataTracker::start(DataTracker *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal->DataTracker","start");
  }
  *(undefined4 *)(this + 0x28) = 0;
  std::recursive_mutex::lock();
  puVar1 = *(undefined8 **)(this + 0x30);
  puVar4 = *(undefined8 **)(this + 0x38);
  while (puVar2 = puVar4, puVar2 != puVar1) {
    puVar4 = puVar2 + -3;
    pvVar3 = (void *)*puVar4;
    if (pvVar3 != (void *)0x0) {
      puVar2[-2] = pvVar3;
      operator_delete(pvVar3);
    }
  }
  *(undefined8 **)(this + 0x38) = puVar1;
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(this + 0x68) = *(undefined8 *)(this + 0x60);
  std::recursive_mutex::unlock();
  *(undefined4 *)(this + 0x28) = 1;
  return;
}


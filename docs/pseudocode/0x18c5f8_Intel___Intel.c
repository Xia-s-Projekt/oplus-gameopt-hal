
/* Intel::~Intel() */

void __thiscall Intel::~Intel(Intel *this)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  pvVar2 = *(void **)(this + 0x48);
  *(undefined ***)this = &PTR__Intel_001ec758;
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x50) = pvVar2;
    operator_delete(pvVar2);
  }
  puVar6 = *(undefined8 **)(this + 0x20);
  if (puVar6 != (undefined8 *)0x0) {
    puVar4 = *(undefined8 **)(this + 0x28);
    puVar3 = puVar6;
    if (puVar4 != puVar6) {
      do {
        puVar3 = puVar4 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar4[-2] = pvVar2;
          operator_delete(pvVar2);
        }
        puVar4 = puVar3;
      } while (puVar6 != puVar3);
      puVar3 = *(undefined8 **)(this + 0x20);
    }
    *(undefined8 **)(this + 0x28) = puVar6;
    operator_delete(puVar3);
  }
  plVar5 = *(long **)(this + 0x10);
  if (plVar5 != (long *)0x0) {
    LOAcquire();
    lVar1 = plVar5[1];
    plVar5[1] = lVar1 + -1;
    LORelease();
    if (lVar1 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


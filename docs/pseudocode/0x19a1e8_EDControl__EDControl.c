
/* EDControl::EDControl() */

void __thiscall EDControl::EDControl(EDControl *this)

{
  long lVar1;
  InfoReader *this_00;
  void *pvVar2;
  FreqControl *pFVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  string local_78 [16];
  void *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_00 = operator_new(0x130);
    InfoReader::InfoReader(this_00);
    DAT_001f1a90 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuStructureOrigin();
  pvVar4 = *(void **)this;
  if (pvVar4 != (void *)0x0) {
    pvVar2 = pvVar4;
    pvVar5 = *(void **)(this + 8);
    if (*(void **)(this + 8) != pvVar4) {
      do {
        pvVar2 = *(void **)((long)pvVar5 + -0x18);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar5 + -0x10) = pvVar2;
          operator_delete(pvVar2);
        }
        pvVar2 = *(void **)((long)pvVar5 + -0x30);
        pvVar6 = (void *)((long)pvVar5 + -0x30);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar5 + -0x28) = pvVar2;
          operator_delete(pvVar2);
        }
        pvVar5 = pvVar6;
      } while (pvVar4 != pvVar6);
      pvVar2 = *(void **)this;
    }
    *(void **)(this + 8) = pvVar4;
    operator_delete(pvVar2);
  }
  *(undefined8 *)(this + 8) = uStack_58;
  *(undefined8 *)this = local_60;
  *(undefined8 *)(this + 0x10) = local_50;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar3 = operator_new(0x198);
    FreqControl::FreqControl(pFVar3);
    DAT_001f1468 = pFVar3;
  }
  pFVar3 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  std::string::string(local_78,(string *)&DAT_001f1828);
  FreqControl::registerAuthority(pFVar3,local_78,4,0);
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


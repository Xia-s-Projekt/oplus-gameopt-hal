
/* WARNING: Removing unreachable block (ram,0x001635d4) */
/* WARNING: Removing unreachable block (ram,0x001635dc) */
/* WARNING: Removing unreachable block (ram,0x001635e4) */
/* WARNING: Removing unreachable block (ram,0x001635f0) */
/* WARNING: Removing unreachable block (ram,0x001635c8) */
/* WARNING: Removing unreachable block (ram,0x001635fc) */
/* WARNING: Removing unreachable block (ram,0x00163468) */
/* WARNING: Removing unreachable block (ram,0x001634b4) */
/* WARNING: Removing unreachable block (ram,0x00163550) */
/* WARNING: Removing unreachable block (ram,0x0016350c) */
/* WARNING: Removing unreachable block (ram,0x00163514) */
/* WARNING: Removing unreachable block (ram,0x00163520) */
/* WARNING: Removing unreachable block (ram,0x0016359c) */
/* WARNING: Removing unreachable block (ram,0x001635a8) */
/* WARNING: Removing unreachable block (ram,0x00163528) */
/* WARNING: Removing unreachable block (ram,0x00163534) */
/* WARNING: Removing unreachable block (ram,0x0016353c) */
/* WARNING: Removing unreachable block (ram,0x00163558) */
/* WARNING: Removing unreachable block (ram,0x00163560) */
/* WARNING: Removing unreachable block (ram,0x00163474) */
/* WARNING: Removing unreachable block (ram,0x00163594) */
/* WARNING: Removing unreachable block (ram,0x0016347c) */
/* WARNING: Removing unreachable block (ram,0x00163490) */
/* WARNING: Removing unreachable block (ram,0x001635ac) */
/* WARNING: Removing unreachable block (ram,0x00163548) */
/* WARNING: Removing unreachable block (ram,0x001635b4) */
/* WARNING: Removing unreachable block (ram,0x001635c0) */
/* WARNING: Removing unreachable block (ram,0x00163600) */
/* FStabModel::FStabModel() */

void __thiscall FStabModel::FStabModel(FStabModel *this)

{
  long lVar1;
  undefined8 *puVar2;
  InfoReader *this_00;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(FStabModel **)(this + 0x20) = this + 0x28;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0x3242480000;
  puVar2 = operator_new(0x30);
  *(undefined8 **)(this + 0x40) = puVar2;
  *(undefined8 **)(this + 0x48) = puVar2 + 6;
  *(undefined8 **)(this + 0x50) = puVar2 + 6;
  puVar2[1] = 0x3ecccccd3f8ccccd;
  *puVar2 = 0x3f19999a3e99999a;
  puVar2[3] = 0x3f99999a3f733333;
  puVar2[2] = 0x3f99999a3f4ccccd;
  puVar2[5] = 0x3fc000003fa66666;
  puVar2[4] = 0x3f8666663fc00000;
  puVar2 = operator_new(0x10);
  *(undefined8 **)(this + 0x58) = puVar2;
  puVar2[1] = 0x200000004;
  *puVar2 = 0x70000000c;
  *(undefined8 **)(this + 0x68) = puVar2 + 2;
  *(undefined8 **)(this + 0x60) = puVar2 + 2;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_00 = operator_new(0x130);
    InfoReader::InfoReader(this_00);
    DAT_001f1a90 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuStructureOrigin();
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


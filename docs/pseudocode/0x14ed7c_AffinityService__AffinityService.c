
/* WARNING: Removing unreachable block (ram,0x0014ee68) */
/* WARNING: Removing unreachable block (ram,0x0014ee74) */
/* WARNING: Removing unreachable block (ram,0x0014eec0) */
/* WARNING: Removing unreachable block (ram,0x0014ee7c) */
/* WARNING: Removing unreachable block (ram,0x0014ee84) */
/* WARNING: Removing unreachable block (ram,0x0014ee90) */
/* WARNING: Removing unreachable block (ram,0x0014ef10) */
/* WARNING: Removing unreachable block (ram,0x0014ef1c) */
/* WARNING: Removing unreachable block (ram,0x0014ee98) */
/* WARNING: Removing unreachable block (ram,0x0014eea4) */
/* WARNING: Removing unreachable block (ram,0x0014eeac) */
/* WARNING: Removing unreachable block (ram,0x0014eec8) */
/* WARNING: Removing unreachable block (ram,0x0014eed0) */
/* WARNING: Removing unreachable block (ram,0x0014ef20) */
/* WARNING: Removing unreachable block (ram,0x0014ef04) */
/* WARNING: Removing unreachable block (ram,0x0014ef24) */
/* WARNING: Removing unreachable block (ram,0x0014ef38) */
/* WARNING: Removing unreachable block (ram,0x0014ef44) */
/* WARNING: Removing unreachable block (ram,0x0014ef4c) */
/* WARNING: Removing unreachable block (ram,0x0014ee54) */
/* WARNING: Removing unreachable block (ram,0x0014ef5c) */
/* WARNING: Removing unreachable block (ram,0x0014eeb8) */
/* WARNING: Removing unreachable block (ram,0x0014ee5c) */
/* WARNING: Removing unreachable block (ram,0x0014ef74) */
/* WARNING: Removing unreachable block (ram,0x0014ef9c) */
/* WARNING: Removing unreachable block (ram,0x0014efa4) */
/* WARNING: Removing unreachable block (ram,0x0014efac) */
/* WARNING: Removing unreachable block (ram,0x0014efb8) */
/* WARNING: Removing unreachable block (ram,0x0014ef90) */
/* WARNING: Removing unreachable block (ram,0x0014efc4) */
/* WARNING: Removing unreachable block (ram,0x0014ef7c) */
/* WARNING: Removing unreachable block (ram,0x0014ef88) */
/* WARNING: Removing unreachable block (ram,0x0014efc8) */
/* AffinityService::AffinityService() */

void __thiscall AffinityService::AffinityService(AffinityService *this)

{
  long lVar1;
  InfoReader *this_00;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(this + 8) = 0;
  *(AffinityService **)this = this + 8;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(AffinityService **)(this + 0x18) = this + 0x20;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(AffinityService **)(this + 0x30) = this + 0x38;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(AffinityService **)(this + 0x60) = this + 0x68;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_00 = operator_new(0x130);
    InfoReader::InfoReader(this_00);
    DAT_001f1a90 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuStructureOrigin();
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


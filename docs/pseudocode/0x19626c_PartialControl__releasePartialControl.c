
/* PartialControl::releasePartialControl() */

void __thiscall PartialControl::releasePartialControl(PartialControl *this)

{
  int iVar1;
  InfoReader *pIVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar2 = operator_new(0x130);
    InfoReader::InfoReader(pIVar2);
    DAT_001f1a90 = pIVar2;
  }
  pIVar2 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  iVar1 = InfoReader::getLeadingCore(pIVar2,2);
  if (-1 < iVar1) {
    lVar4 = *(long *)(this + 0x58);
    lVar3 = *(long *)(this + 0x60);
    if (lVar3 != lVar4) {
      uVar5 = 0;
      do {
        iVar1 = *(int *)(lVar4 + uVar5 * 4);
        if ((-1 < iVar1) && (iVar1 <= *(int *)(*(long *)(this + 0x70) + uVar5 * 4))) {
          partialCtrlWrite(this,*(int *)(*(long *)(this + 0x18) + uVar5 * 4),iVar1);
          lVar4 = *(long *)(this + 0x58);
          lVar3 = *(long *)(this + 0x60);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (ulong)(lVar3 - lVar4 >> 2));
    }
  }
  return;
}


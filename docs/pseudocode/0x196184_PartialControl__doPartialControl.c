
/* PartialControl::doPartialControl(std::vector<int, std::allocator<int> >) */

void __thiscall PartialControl::doPartialControl(PartialControl *this,long *param_2)

{
  int iVar1;
  int iVar2;
  InfoReader *pIVar3;
  long lVar4;
  ulong uVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar3 = operator_new(0x130);
    InfoReader::InfoReader(pIVar3);
    DAT_001f1a90 = pIVar3;
  }
  pIVar3 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  iVar2 = InfoReader::getLeadingCore(pIVar3,2);
  if ((-1 < iVar2) && (lVar4 = *param_2, param_2[1] != lVar4)) {
    uVar5 = 0;
    do {
      iVar2 = *(int *)(lVar4 + uVar5 * 4);
      if (iVar2 < 0) {
        if (iVar2 == -1) {
          iVar1 = *(int *)(*(long *)(this + 0x18) + uVar5 * 4);
          iVar2 = *(int *)(*(long *)(this + 0x58) + uVar5 * 4);
          goto LAB_001961fc;
        }
      }
      else if (iVar2 <= *(int *)(*(long *)(this + 0x70) + uVar5 * 4)) {
        iVar1 = *(int *)(*(long *)(this + 0x18) + uVar5 * 4);
LAB_001961fc:
        partialCtrlWrite(this,iVar1,iVar2);
      }
      lVar4 = *param_2;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(param_2[1] - lVar4 >> 2));
  }
  return;
}


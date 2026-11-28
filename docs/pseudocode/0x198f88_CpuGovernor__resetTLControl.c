
/* CpuGovernor::resetTLControl() */

void __thiscall CpuGovernor::resetTLControl(CpuGovernor *this)

{
  bool bVar1;
  int iVar2;
  CpuGovernor *pCVar3;
  CpuGovernor *pCVar4;
  long lVar5;
  CpuGovernor *pCVar6;
  
  pCVar6 = *(CpuGovernor **)(this + 0x20);
  do {
    while( true ) {
      if (pCVar6 == this + 0x28) {
        return;
      }
      iVar2 = GPA::writeSystemFile((string *)(pCVar6 + 0x20),(string *)(pCVar6 + 0x38));
      if ((iVar2 < 0) && (-1 < DAT_001f0800)) break;
      pCVar4 = *(CpuGovernor **)(pCVar6 + 8);
      if (*(CpuGovernor **)(pCVar6 + 8) == (CpuGovernor *)0x0) goto LAB_00199050;
LAB_00199000:
      do {
        pCVar6 = pCVar4;
        pCVar4 = *(CpuGovernor **)pCVar6;
      } while (*(CpuGovernor **)pCVar6 != (CpuGovernor *)0x0);
    }
    if (((byte)*(string *)(pCVar6 + 0x20) & 1) == 0) {
      pCVar4 = pCVar6 + 0x21;
    }
    else {
      pCVar4 = *(CpuGovernor **)(pCVar6 + 0x30);
    }
    if (((byte)*(string *)(pCVar6 + 0x38) & 1) == 0) {
      pCVar3 = pCVar6 + 0x39;
    }
    else {
      pCVar3 = *(CpuGovernor **)(pCVar6 + 0x48);
    }
    __android_log_print(5,"gameoptHal","write %s to %s failed!",pCVar4,pCVar3);
    pCVar4 = *(CpuGovernor **)(pCVar6 + 8);
    if (*(CpuGovernor **)(pCVar6 + 8) != (CpuGovernor *)0x0) goto LAB_00199000;
LAB_00199050:
    pCVar4 = pCVar6 + 0x10;
    bVar1 = *(CpuGovernor **)*(CpuGovernor **)pCVar4 != pCVar6;
    pCVar6 = *(CpuGovernor **)pCVar4;
    if (bVar1) {
      do {
        lVar5 = *(long *)pCVar4;
        pCVar4 = (CpuGovernor *)(lVar5 + 0x10);
        pCVar6 = *(CpuGovernor **)pCVar4;
      } while (*(long *)pCVar6 != lVar5);
    }
  } while( true );
}


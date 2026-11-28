
/* OrmsControl::resetControlData() */

void __thiscall OrmsControl::resetControlData(OrmsControl *this)

{
  long lVar1;
  OrmsControl *pOVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  String16 aSStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar6 = *(long **)(this + 0x18);
  if (plVar6 == (long *)0x0) {
    plVar6 = (long *)osense::OsenseAidlHalClient::get((string *)this);
    *(long **)(this + 0x18) = plVar6;
    if (plVar6 == (long *)0x0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(6,"gameoptHal","null osense client");
      }
      goto LAB_00196790;
    }
  }
  if (((byte)*this & 1) == 0) {
    pOVar2 = this + 1;
  }
  else {
    pOVar2 = *(OrmsControl **)(this + 0x10);
  }
  android::String16::String16(aSStack_40,(char *)pOVar2);
  (**(code **)(*plVar6 + 0x20))(plVar6,aSStack_40);
  android::String16::~String16(aSStack_40);
  *(int *)(this + 0x50) = *(int *)(this + 0xd8);
  *(undefined4 *)(this + 0x54) = 1;
  if (0 < *(int *)(this + 0xd8)) {
    lVar3 = 0;
    lVar4 = 0x58;
    do {
      *(undefined8 *)(this + lVar4) = 0xffffffffffffffff;
      *(undefined8 *)(this + lVar4 + 8) = 0xffffffffffffffff;
      iVar5 = *(int *)(this + 0xd8);
      if (lVar3 < (long)iVar5 + -1) {
        *(undefined8 *)(this + lVar3 * 8 + 0xbc) = 0xffffffffffffffff;
        iVar5 = *(int *)(this + 0xd8);
      }
      lVar3 = lVar3 + 1;
      lVar4 = lVar4 + 0x14;
    } while (lVar3 < iVar5);
  }
  *(undefined8 *)(this + 0xa8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0xb0) = 0xffffffffffffffff;
LAB_00196790:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* OrmsControl::sendControlData() */

void __thiscall OrmsControl::sendControlData(OrmsControl *this)

{
  long lVar1;
  OrmsControl *pOVar2;
  long *plVar3;
  String16 aSStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(this + 0x18);
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)osense::OsenseAidlHalClient::get((string *)this);
    *(long **)(this + 0x18) = plVar3;
    if (plVar3 == (long *)0x0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(6,"gameoptHal","null osense client");
      }
      goto LAB_0019665c;
    }
  }
  if (((byte)*this & 1) == 0) {
    pOVar2 = this + 1;
  }
  else {
    pOVar2 = *(OrmsControl **)(this + 0x10);
  }
  android::String16::String16(aSStack_40,(char *)pOVar2);
  (**(code **)(*plVar3 + 0x18))(plVar3,aSStack_40,this + 0x50);
  android::String16::~String16(aSStack_40);
LAB_0019665c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


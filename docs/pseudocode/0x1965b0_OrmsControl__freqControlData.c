
/* OrmsControl::freqControlData(int, ORMSCONTROLTYPE, unsigned long) */

void __thiscall
OrmsControl::freqControlData(OrmsControl *this,uint param_1,int param_3,undefined4 param_4)

{
  if ((-1 < (int)param_1) && ((int)param_1 < *(int *)(this + 0xd8))) {
    if (param_3 == 0) {
      *(undefined4 *)(this + (ulong)param_1 * 0x14 + 0x60) = param_4;
      return;
    }
    *(undefined4 *)(this + (ulong)param_1 * 0x14 + 100) = param_4;
  }
  return;
}



/* FastDecision::targetFpsChange(int) */

void __thiscall FastDecision::targetFpsChange(FastDecision *this,int param_1)

{
  if (0 < param_1) {
    *(int *)(this + 0x1d4) = param_1;
    return;
  }
  *(undefined4 *)(this + 0x1d4) = *(undefined4 *)(this + 0x1d4);
  return;
}


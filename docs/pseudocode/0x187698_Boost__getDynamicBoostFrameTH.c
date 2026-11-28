
/* Boost::getDynamicBoostFrameTH(int) */

ulong __thiscall Boost::getDynamicBoostFrameTH(Boost *this,int param_1)

{
  ulong uVar1;
  Boost *pBVar2;
  ulong uVar3;
  undefined1 auVar4 [12];
  
  pBVar2 = this + 0x2a0;
  if (*(long *)(this + 0x2a8) - *(long *)(this + 0x2a0) != 0x10) {
    pBVar2 = this + 0x2b8;
  }
  uVar1 = 2;
  if (param_1 < 0x2e) {
    uVar1 = 3;
  }
  uVar3 = 1;
  if (param_1 < 0x42) {
    uVar3 = uVar1;
  }
  uVar1 = 0;
  if (param_1 < 0x60) {
    uVar1 = uVar3;
  }
  if (uVar1 < (ulong)(*(long *)(pBVar2 + 8) - *(long *)pBVar2 >> 2)) {
    return (ulong)*(uint *)(*(long *)pBVar2 + uVar1 * 4);
  }
  auVar4 = std::__vector_base_common<true>::__throw_out_of_range();
  *(int *)(auVar4._0_8_ + 0x430) = auVar4._8_4_;
  return auVar4._0_8_;
}


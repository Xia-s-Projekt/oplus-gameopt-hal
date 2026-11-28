
/* FastDecision::getSucProb() */

float __thiscall FastDecision::getSucProb(FastDecision *this)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  
  if (((DAT_001f13a0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001f13a0), iVar3 != 0)) {
    DAT_001f1398 = 1;
    __cxa_guard_release(&DAT_001f13a0);
  }
  if (((DAT_001f13b0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001f13b0), iVar3 != 0)) {
    DAT_001f13a8 = 0x620000005a;
    __cxa_guard_release(&DAT_001f13b0);
  }
  uVar2 = std::uniform_int_distribution<unsigned_int>::operator()
                    ((uniform_int_distribution<unsigned_int> *)&DAT_001f13a8,
                     (linear_congruential_engine *)&DAT_001f1398,(param_type *)&DAT_001f13a8);
  if (2 < DAT_001f0800) {
    uVar1 = 0;
    if (*(ulong *)(this + 0x158) != 0) {
      uVar1 = *(ulong *)(this + 0x160) / *(ulong *)(this + 0x158);
    }
    __android_log_print((double)uVar1,3,"gameoptHal","t rate %f");
  }
  return (float)(int)uVar2 / 100.0;
}


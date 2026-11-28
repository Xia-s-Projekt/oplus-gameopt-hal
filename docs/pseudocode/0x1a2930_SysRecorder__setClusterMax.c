
/* SysRecorder::setClusterMax(std::vector<unsigned long, std::allocator<unsigned long> >) */

void __thiscall SysRecorder::setClusterMax(SysRecorder *this,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = *param_2;
  if (param_2[1] != lVar4) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      uVar5 = (*(long *)(this + 0x330) - *(long *)(this + 0x328) >> 3) * -0x5555555555555555;
      if (uVar5 < uVar3 || uVar5 - uVar3 == 0) {
        return;
      }
      lVar1 = uVar3 * 8;
      uVar3 = uVar3 + 1;
      *(undefined8 *)(*(long *)(this + 0x328) + lVar2) = *(undefined8 *)(lVar4 + lVar1);
      lVar4 = *param_2;
      lVar2 = lVar2 + 0x18;
    } while (uVar3 < (ulong)(param_2[1] - lVar4 >> 3));
  }
  return;
}


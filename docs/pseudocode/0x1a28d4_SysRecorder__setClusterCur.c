
/* SysRecorder::setClusterCur(std::vector<unsigned long, std::allocator<unsigned long> >) */

void __thiscall SysRecorder::setClusterCur(SysRecorder *this,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  lVar3 = *param_2;
  if (param_2[1] != lVar3) {
    uVar2 = 0;
    lVar4 = 0x10;
    do {
      uVar5 = (*(long *)(this + 0x330) - *(long *)(this + 0x328) >> 3) * -0x5555555555555555;
      if (uVar5 < uVar2 || uVar5 - uVar2 == 0) {
        return;
      }
      lVar1 = uVar2 * 8;
      uVar2 = uVar2 + 1;
      *(undefined8 *)(*(long *)(this + 0x328) + lVar4) = *(undefined8 *)(lVar3 + lVar1);
      lVar3 = *param_2;
      lVar4 = lVar4 + 0x18;
    } while (uVar2 < (ulong)(param_2[1] - lVar3 >> 3));
  }
  return;
}


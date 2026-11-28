
/* FrameDataTracker::reset() */

void __thiscall FrameDataTracker::reset(FrameDataTracker *this)

{
  long lVar1;
  FrameDataTracker *pFVar2;
  FrameDataTracker *pFVar3;
  
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","notifyTrackerStoped");
  }
  if (*(long *)(this + 0x58) != 0) {
    lVar1 = *(long *)(this + 0x48);
    pFVar2 = *(FrameDataTracker **)(this + 0x50);
    *(undefined8 *)(*(long *)pFVar2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)pFVar2;
    *(undefined8 *)(this + 0x58) = 0;
    while (pFVar2 != this + 0x48) {
      pFVar3 = *(FrameDataTracker **)(pFVar2 + 8);
      operator_delete(pFVar2);
      pFVar2 = pFVar3;
    }
  }
  *(undefined8 *)(this + 0x274) = 0xffffffff00000000;
  *(undefined8 *)(this + 0x25c) = 0x78;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x27c) = 0xffffffff;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x230) = 0;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 600) = 0;
  if (*(long *)(this + 0x70) != 0) {
    lVar1 = *(long *)(this + 0x60);
    pFVar2 = *(FrameDataTracker **)(this + 0x68);
    *(undefined8 *)(*(long *)pFVar2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)pFVar2;
    *(undefined8 *)(this + 0x70) = 0;
    while (pFVar2 != this + 0x60) {
      pFVar3 = *(FrameDataTracker **)(pFVar2 + 8);
      operator_delete(pFVar2);
      pFVar2 = pFVar3;
    }
  }
  this[0x40] = (FrameDataTracker)0x0;
  *(undefined8 *)(this + 4) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x38) = 0;
  return;
}


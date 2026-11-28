
/* FrameInsert::FrameInsert() */

void __thiscall FrameInsert::FrameInsert(FrameInsert *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *this = (FrameInsert)0x16;
  *(undefined4 *)(this + 8) = 0x74726573;
  *(undefined8 *)(this + 1) = 0x736e49656d617246;
  this[0xc] = (FrameInsert)0x0;
  return;
}


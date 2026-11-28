
/* Statistics::Statistics() */

void __thiscall Statistics::Statistics(Statistics *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(Statistics **)this = this + 8;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(Statistics **)(this + 0x18) = this + 0x20;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(Statistics **)(this + 0x30) = this + 0x38;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(Statistics **)(this + 0x48) = this + 0x50;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(Statistics **)(this + 0x60) = this + 0x68;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(Statistics **)(this + 0x78) = this + 0x80;
  *(undefined8 *)(this + 0xa0) = 0;
  *(Statistics **)(this + 0x90) = this + 0x98;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0xd8));
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x100) = 0xffffffff;
  *(undefined4 *)(this + 0x120) = 0;
  return;
}


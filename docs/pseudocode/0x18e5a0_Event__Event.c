
/* Event::Event() */

void __thiscall Event::Event(Event *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(Event **)(this + 0x30) = this + 0x38;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(Event **)(this + 0x48) = this + 0x50;
  *(undefined4 *)(this + 0x60) = 1;
  return;
}


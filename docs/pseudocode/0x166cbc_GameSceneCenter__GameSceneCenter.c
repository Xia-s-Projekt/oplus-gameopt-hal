
/* GameSceneCenter::GameSceneCenter() */

void __thiscall GameSceneCenter::GameSceneCenter(GameSceneCenter *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(GameSceneCenter **)(this + 0x28) = this + 0x30;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(GameSceneCenter **)(this + 0x40) = this + 0x48;
  return;
}


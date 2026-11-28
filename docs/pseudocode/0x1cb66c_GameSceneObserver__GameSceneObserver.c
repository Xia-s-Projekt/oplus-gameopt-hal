
/* GameSceneObserver::GameSceneObserver(std::string const&) */

void __thiscall GameSceneObserver::GameSceneObserver(GameSceneObserver *this,string *param_1)

{
  std::string::string((string *)this,param_1);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(GameSceneObserver **)(this + 0x18) = this + 0x20;
  return;
}



/* GameHandler::~GameHandler() */

void __thiscall GameHandler::~GameHandler(GameHandler *this)

{
  GameHandler *pGVar1;
  code *pcVar2;
  
  *(undefined ***)this = &PTR__GameHandler_001ea418;
  *(undefined ***)(this + 0x90) = &PTR__GameHandler_001ea468;
  if (((byte)this[0x78] & 1) != 0) {
    operator_delete(*(void **)(this + 0x88));
  }
  if (((byte)this[0x60] & 1) != 0) {
    operator_delete(*(void **)(this + 0x70));
  }
  pGVar1 = *(GameHandler **)(this + 0x50);
  if (this + 0x30 == pGVar1) {
    pcVar2 = *(code **)(*(long *)pGVar1 + 0x20);
  }
  else {
    if (pGVar1 == (GameHandler *)0x0) goto LAB_00131534;
    pcVar2 = *(code **)(*(long *)pGVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00131534:
  android::MessageHandler::~MessageHandler((MessageHandler *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x90));
  operator_delete(this);
  return;
}


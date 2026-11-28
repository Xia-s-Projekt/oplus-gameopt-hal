
/* GameSceneRecognition::startCollectInput() */

void __thiscall GameSceneRecognition::startCollectInput(GameSceneRecognition *this)

{
  long lVar1;
  GameSceneRecognition *pGVar2;
  void *pvVar3;
  ulong *puVar4;
  GameCallBackManager *pGVar5;
  byte local_c8 [16];
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  undefined8 local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","start to collect input");
  }
  local_48 = 0;
  local_40 = (void *)0x0;
  local_50 = 0x3102;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = (void *)0x0;
  std::operator+((string *)this,(string *)(this + 0x30));
  pGVar2 = this + 0x19;
  if (((byte)this[0x18] & 1) != 0) {
    pGVar2 = *(GameSceneRecognition **)(this + 0x28);
  }
  puVar4 = (ulong *)std::string::append((char *)local_c8,(ulong)pGVar2);
  uStack_a8 = puVar4[1];
  local_b0 = *puVar4;
  local_a0 = (void *)puVar4[2];
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  pGVar2 = this + 0x31;
  if (((byte)this[0x30] & 1) != 0) {
    pGVar2 = *(GameSceneRecognition **)(this + 0x40);
  }
  puVar4 = (ulong *)std::string::append((char *)&local_b0,(ulong)pGVar2);
  uStack_88 = puVar4[1];
  local_90 = *puVar4;
  local_80 = (void *)puVar4[2];
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  pvVar3 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar3 = local_40;
  }
  puVar4 = (ulong *)std::string::append((char *)&local_90,(ulong)pvVar3);
  local_60 = (void *)puVar4[2];
  uStack_68 = puVar4[1];
  local_70 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
  if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
    pGVar5 = operator_new(0xa0);
    GameCallBackManager::GameCallBackManager(pGVar5);
    DAT_001f0c38 = pGVar5;
  }
  pGVar5 = DAT_001f0c38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
  GameCallBackManager::onInputCollect(pGVar5,(string *)&local_70);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


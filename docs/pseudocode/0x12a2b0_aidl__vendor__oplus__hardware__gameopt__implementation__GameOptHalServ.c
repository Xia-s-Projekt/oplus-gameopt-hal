
/* aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::notifyTGPAfps(int,
   int*) */

void aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::notifyTGPAfps
               (int param_1,int *param_2)

{
  long lVar1;
  GameMsgServer *pGVar2;
  undefined8 uVar3;
  undefined4 *in_x2;
  undefined8 *in_x8;
  code *pcVar4;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0 [4];
  long *local_c0;
  undefined8 uStack_b8;
  ulong local_b0 [2];
  void *local_a0;
  ulong auStack_98 [2];
  void *local_88;
  undefined **local_80 [4];
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","notifyTGPAfps targetFps:%d",(ulong)param_2 & 0xffffffff);
  }
  auStack_98[0] = 0;
  local_a0 = (void *)0x0;
  local_88 = (void *)0x0;
  auStack_98[1] = 0;
  uStack_b8 = 0;
  local_c0 = (long *)0x0;
  local_b0[1] = 0;
  local_b0[0] = 0;
  local_e0[1] = 0;
  local_e0[0] = 0;
  local_e0[3] = 0;
  local_e0[2] = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  local_100 = 0xffffffffffffffff;
  uStack_f8 = 0;
  std::string::assign((char *)local_b0);
  local_f0 = 0;
  uStack_e8 = 0;
  local_80[0] = &PTR___on_zero_shared_001ea358;
  local_60 = local_80;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)local_80,(__value_func *)local_e0);
  if (local_80 == local_60) {
    pcVar4 = (code *)(*local_60)[4];
LAB_0012a374:
    (*pcVar4)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_60)[5];
    goto LAB_0012a374;
  }
  std::string::assign((char *)auStack_98);
  local_100 = CONCAT44((int)param_2,1);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0804);
  if (DAT_001f0830 == (GameMsgServer *)0x0) {
    pGVar2 = operator_new(0x70);
    GameMsgServer::GameMsgServer(pGVar2);
    DAT_001f0830 = pGVar2;
  }
  pGVar2 = DAT_001f0830;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0804);
  GameMsgServer::sendMsg(pGVar2,(GameMessage *)&local_100);
  *in_x2 = 0;
  uVar3 = AStatus_newOk();
  *in_x8 = uVar3;
  if ((auStack_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
  if ((local_b0[0] & 1) != 0) {
    operator_delete(local_a0);
  }
  if (local_e0 == local_c0) {
    pcVar4 = *(code **)(*local_c0 + 0x20);
  }
  else {
    if (local_c0 == (long *)0x0) goto LAB_0012a438;
    pcVar4 = *(code **)(*local_c0 + 0x28);
  }
  (*pcVar4)();
LAB_0012a438:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


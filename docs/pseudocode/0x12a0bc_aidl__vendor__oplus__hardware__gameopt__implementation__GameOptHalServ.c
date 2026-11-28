
/* aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::notifyGameInfo(int,
   std::string const&) */

void aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::notifyGameInfo
               (int param_1,string *param_2)

{
  long lVar1;
  GameMsgServer *pGVar2;
  undefined8 uVar3;
  string *in_x2;
  undefined8 *in_x8;
  code *pcVar4;
  string *psVar5;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_f0 [4];
  long *local_d0;
  undefined8 uStack_c8;
  ulong local_c0 [2];
  void *local_b0;
  ulong auStack_a8 [2];
  void *local_98;
  undefined **local_90 [4];
  undefined ***local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (0 < DAT_001f0800) {
    psVar5 = *(string **)(in_x2 + 0x10);
    if (((byte)*in_x2 & 1) == 0) {
      psVar5 = in_x2 + 1;
    }
    __android_log_print(3,"gameoptHal","notifyGameInfo type:%d, jsonData %s",
                        (ulong)param_2 & 0xffffffff,psVar5);
  }
  auStack_a8[0] = 0;
  local_b0 = (void *)0x0;
  local_98 = (void *)0x0;
  auStack_a8[1] = 0;
  uStack_c8 = 0;
  local_d0 = (long *)0x0;
  local_c0[1] = 0;
  local_c0[0] = 0;
  local_f0[1] = 0;
  local_f0[0] = 0;
  local_f0[3] = 0;
  local_f0[2] = 0;
  uStack_f8 = 0;
  local_100 = 0;
  local_110 = 0xffffffffffffffff;
  uStack_108 = 0;
  std::string::assign((char *)local_c0);
  local_100 = 0;
  uStack_f8 = 0;
  local_90[0] = &PTR___on_zero_shared_001ea358;
  local_70 = local_90;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)local_90,(__value_func *)local_f0);
  if (local_90 == local_70) {
    pcVar4 = (code *)(*local_70)[4];
LAB_0012a188:
    (*pcVar4)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_70)[5];
    goto LAB_0012a188;
  }
  std::string::assign((char *)auStack_a8);
  local_110 = CONCAT44(local_110._4_4_,(int)param_2);
  std::string::operator=((string *)local_c0,in_x2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0804);
  if (DAT_001f0830 == (GameMsgServer *)0x0) {
    pGVar2 = operator_new(0x70);
    GameMsgServer::GameMsgServer(pGVar2);
    DAT_001f0830 = pGVar2;
  }
  pGVar2 = DAT_001f0830;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0804);
  GameMsgServer::sendMsg(pGVar2,(GameMessage *)&local_110);
  uVar3 = AStatus_newOk();
  *in_x8 = uVar3;
  if ((auStack_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if (local_f0 == local_d0) {
    pcVar4 = *(code **)(*local_d0 + 0x20);
  }
  else {
    if (local_d0 == (long *)0x0) goto LAB_0012a250;
    pcVar4 = *(code **)(*local_d0 + 0x28);
  }
  (*pcVar4)();
LAB_0012a250:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


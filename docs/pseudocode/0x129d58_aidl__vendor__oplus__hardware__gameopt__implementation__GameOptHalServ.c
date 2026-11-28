
/* aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::setKeyThread(std::string
   const&) */

void aidl::vendor::oplus::hardware::gameopt::implementation::GameOptHalService::setKeyThread
               (string *param_1)

{
  ulong uVar1;
  long lVar2;
  GameMsgServer *pGVar3;
  undefined8 uVar4;
  string *in_x1;
  undefined8 *in_x8;
  code *pcVar5;
  string *psVar6;
  string local_128 [16];
  void *local_118;
  undefined8 local_110;
  ulong uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long alStack_f0 [4];
  long *local_d0;
  undefined8 uStack_c8;
  ulong local_c0 [2];
  void *local_b0;
  ulong local_a8 [2];
  void *pvStack_98;
  undefined **local_90 [4];
  undefined ***local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (0 < DAT_001f0800) {
    psVar6 = *(string **)(in_x1 + 0x10);
    if (((byte)*in_x1 & 1) == 0) {
      psVar6 = in_x1 + 1;
    }
    param_1 = (string *)__android_log_print(3,"gameoptHal","setKeyThread: %s",psVar6);
  }
  uVar1 = (ulong)((byte)*in_x1 >> 1);
  if (((byte)*in_x1 & 1) != 0) {
    uVar1 = *(ulong *)(in_x1 + 8);
  }
  if (uVar1 == 0) {
    if (-1 < DAT_001f0800) {
      param_1 = (string *)__android_log_print(5,"gameoptHal","invalid params");
    }
    uVar4 = AStatus_newOk(param_1);
    *in_x8 = uVar4;
    goto LAB_00129f38;
  }
  pvStack_98 = (void *)0x0;
  local_a8[1] = 0;
  local_c0[1] = 0;
  local_c0[0] = 0;
  local_a8[0] = 0;
  local_b0 = (void *)0x0;
  alStack_f0[3] = 0;
  alStack_f0[2] = 0;
  uStack_c8 = 0;
  local_d0 = (long *)0x0;
  uStack_f8 = 0;
  local_100 = 0;
  alStack_f0[1] = 0;
  alStack_f0[0] = 0;
  uStack_108 = 0;
  local_110 = 0;
  std::string::string(local_128,in_x1);
  local_d0 = (long *)0x0;
  local_c0[1] = 0;
  local_c0[0] = 0;
  local_a8[0] = 0;
  local_b0 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  local_a8[1] = 0;
  local_110 = 0xffffffff00000005;
  uStack_108 = uStack_108 & 0xffffffff00000000;
  std::string::operator=((string *)local_c0,local_128);
  local_100 = 0;
  uStack_f8 = 0;
  local_90[0] = &PTR___on_zero_shared_001ea358;
  local_70 = local_90;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)local_90,(__value_func *)alStack_f0);
  if (local_90 == local_70) {
    pcVar5 = (code *)(*local_70)[4];
LAB_00129e70:
    (*pcVar5)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_70)[5];
    goto LAB_00129e70;
  }
  std::string::assign((char *)local_a8);
  if (((byte)local_128[0] & 1) != 0) {
    operator_delete(local_118);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0804);
  if (DAT_001f0830 == (GameMsgServer *)0x0) {
    pGVar3 = operator_new(0x70);
    GameMsgServer::GameMsgServer(pGVar3);
    DAT_001f0830 = pGVar3;
  }
  pGVar3 = DAT_001f0830;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0804);
  GameMsgServer::sendMsg(pGVar3,(GameMessage *)&local_110);
  uVar4 = AStatus_newOk();
  *in_x8 = uVar4;
  if ((local_a8[0] & 1) != 0) {
    operator_delete(pvStack_98);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if (alStack_f0 == local_d0) {
    pcVar5 = *(code **)(*local_d0 + 0x20);
  }
  else {
    if (local_d0 == (long *)0x0) goto LAB_00129f38;
    pcVar5 = *(code **)(*local_d0 + 0x28);
  }
  (*pcVar5)();
LAB_00129f38:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


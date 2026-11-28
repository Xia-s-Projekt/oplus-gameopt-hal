
/* SceneCenter::handleMessage(GameMessage const&) */

void __thiscall SceneCenter::handleMessage(SceneCenter *this,GameMessage *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  GameSafeguard *pGVar4;
  GpaCore *pGVar5;
  SceneCenter *this_00;
  string local_68 [16];
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->SceneCenter","handle scene message %d.",
                        *(undefined4 *)param_1);
  }
  if (this[0x58] == (SceneCenter)0x0) {
    if (*(int *)param_1 != 500) goto LAB_00163820;
switchD_001636a8_caseD_1f4:
    gameModeOn(this,(string *)(param_1 + 0x50),*(int *)(param_1 + 4) != 0);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0fec);
    if (DAT_001f1018 == (GameSafeguard *)0x0) {
      pGVar4 = operator_new(0x20);
      GameSafeguard::GameSafeguard(pGVar4);
      DAT_001f1018 = pGVar4;
    }
    pGVar4 = DAT_001f1018;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0fec);
    GameSafeguard::doActions(pGVar4);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f19d8);
    if (DAT_001f1a00 == (GpaCore *)0x0) {
      pGVar5 = operator_new(0xf0);
      GpaCore::GpaCore(pGVar5);
      DAT_001f1a00 = pGVar5;
    }
    pGVar5 = DAT_001f1a00;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f19d8);
    this_00 = (SceneCenter *)GpaCore::getGpaRunningState(pGVar5);
    notifyGpaState(this_00,(bool)((byte)this_00 & 1));
    goto LAB_00163820;
  }
  switch(*(int *)param_1) {
  case 500:
    goto switchD_001636a8_caseD_1f4;
  case 0x1f5:
    gameModeOff(this);
    break;
  case 0x1f6:
    notifySceneChangeAsync(this);
    break;
  case 0x1f7:
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(this + 0x5c) == iVar2) break;
    iVar1 = 0x3c;
    if (0 < iVar2) {
      iVar1 = iVar2;
    }
    if (-1 < DAT_001f0800) {
      __android_log_print(4,"gameoptHal->SceneCenter","game max fps update to %d",iVar1);
    }
    *(int *)(this + 0x5c) = iVar1;
  case 0x1f8:
    notifyTargetFpsChange(this);
    break;
  case 0x1f9:
    std::string::string(local_50,(string *)(param_1 + 0x50));
    notifyEtherMargin(this,local_50);
    local_58 = local_40;
    local_68[0] = local_50[0];
    goto joined_r0x00163814;
  case 0x1fa:
    std::string::string(local_68,(string *)(param_1 + 0x50));
    notifyGameScene(this,local_68);
joined_r0x00163814:
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    break;
  default:
    if (-1 < DAT_001f0800) {
      __android_log_print(5,"gameoptHal->SceneCenter","unknow message %d");
    }
  }
LAB_00163820:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


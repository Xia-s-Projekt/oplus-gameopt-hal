
/* GameThermalControl::init(std::string&, std::string&) */

void __thiscall GameThermalControl::init(GameThermalControl *this,string *param_1,string *param_2)

{
  void *pvVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  byte *pbVar7;
  GameCallBackManager *pGVar8;
  code *pcVar9;
  ThermalControlRecoder *this_00;
  byte *pbVar10;
  undefined1 local_e0 [32];
  undefined8 local_c0;
  __dev_t _Stack_b8;
  __off_t _Stack_b0;
  __blksize_t _Stack_a8;
  __blkcnt_t local_a0;
  __time_t _Stack_98;
  long lStack_90;
  long local_88;
  long local_80;
  __time_t _Stack_78;
  long lStack_70;
  long lStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::recursive_mutex::lock();
  std::string::operator=((string *)(this + 0x50),param_1);
  pbVar10 = *(byte **)(this + 0xf0);
  _Stack_78 = 0;
  local_80 = 0;
  lStack_68 = 0;
  lStack_70 = 0;
  _Stack_98 = 0;
  local_a0 = 0;
  local_88 = 0;
  lStack_90 = 0;
  _Stack_b8 = 0;
  local_c0._0_4_ = 0;
  local_c0._4_4_ = 0;
  _Stack_a8 = 0;
  _Stack_b0 = 0;
  local_e0._8_8_ = 0;
  local_e0._0_8_ = 0;
  local_e0._24_4_ = 0;
  local_e0._28_4_ = 0;
  local_e0._16_8_ = 0;
  if ((*pbVar10 & 1) == 0) {
    pbVar7 = pbVar10 + 1;
  }
  else {
    pbVar7 = *(byte **)(pbVar10 + 0x10);
  }
  iVar4 = stat((char *)pbVar7,(stat *)local_e0);
  if (iVar4 == 0) {
    if (local_88 != *(long *)(pbVar10 + 0x18)) {
      *(long *)(pbVar10 + 0x18) = local_88;
      goto LAB_00168198;
    }
  }
  else {
    if (-1 < DAT_001f0800) {
      piVar5 = (int *)__errno();
      pcVar6 = strerror(*piVar5);
      __android_log_print(5,"gameoptHal->GameThermalControl","get file stat failed(%s).",pcVar6);
    }
LAB_00168198:
    GameListRecorder::loadData(*(string **)(this + 0x110));
  }
  pbVar10 = *(byte **)(this + 0x100);
  _Stack_78 = 0;
  local_80 = 0;
  lStack_68 = 0;
  lStack_70 = 0;
  _Stack_98 = 0;
  local_a0 = 0;
  local_88 = 0;
  lStack_90 = 0;
  _Stack_b8 = 0;
  local_c0._0_4_ = 0;
  local_c0._4_4_ = 0;
  _Stack_a8 = 0;
  _Stack_b0 = 0;
  local_e0._8_8_ = 0;
  local_e0._0_8_ = 0;
  local_e0._24_4_ = 0;
  local_e0._28_4_ = 0;
  local_e0._16_8_ = (void *)0x0;
  if ((*pbVar10 & 1) == 0) {
    pbVar7 = pbVar10 + 1;
  }
  else {
    pbVar7 = *(byte **)(pbVar10 + 0x10);
  }
  iVar4 = stat((char *)pbVar7,(stat *)local_e0);
  if (iVar4 == 0) {
    if (local_88 != *(long *)(pbVar10 + 0x18)) {
      *(long *)(pbVar10 + 0x18) = local_88;
      goto LAB_00168224;
    }
  }
  else {
    if (-1 < DAT_001f0800) {
      piVar5 = (int *)__errno();
      pcVar6 = strerror(*piVar5);
      __android_log_print(5,"gameoptHal->GameThermalControl","get file stat failed(%s).",pcVar6);
    }
LAB_00168224:
    ThermalControlRecoder::loadData(*(string **)(this + 0x120));
  }
  parseConfig(this,param_2);
  if (-1 < DAT_001f0800) {
    this_00 = *(ThermalControlRecoder **)(this + 0x120);
    bVar3 = GameListRecorder::contains(*(GameListRecorder **)(this + 0x110),(string *)(this + 0x50))
    ;
    ThermalControlRecoder::getModel(this_00,(bool)(bVar3 & 1));
    pvVar1 = (void *)((ulong)local_e0 | 1);
    if ((local_e0._0_8_ & 1) != 0) {
      pvVar1 = (void *)local_e0._16_8_;
    }
    __android_log_print(4,"gameoptHal->GameThermalControl","apply thermal control %s",pvVar1);
    if ((local_e0._0_8_ & 1) != 0) {
      operator_delete((void *)local_e0._16_8_);
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0c0c);
  if (DAT_001f0c38 == (GameCallBackManager *)0x0) {
    pGVar8 = operator_new(0xa0);
    GameCallBackManager::GameCallBackManager(pGVar8);
    DAT_001f0c38 = pGVar8;
  }
  pGVar8 = DAT_001f0c38;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0c0c);
  local_e0._8_8_ = 0;
  local_e0._16_8_ = (void *)0x0;
  local_e0._0_8_ = 0x3102;
  GameCallBackManager::onNotifyTemp(pGVar8,(string *)local_e0);
  if ((local_e0._0_8_ & 1) != 0) {
    operator_delete((void *)local_e0._16_8_);
  }
  this[0x30] = (GameThermalControl)0x1;
  local_e0._0_8_ = &PTR___on_zero_shared_001eb858;
  local_e0._8_8_ = this;
  local_c0 = (long *)local_e0;
  MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,local_e0,0xf);
  if ((long *)local_e0 == local_c0) {
    pcVar9 = *(code **)(*local_c0 + 0x20);
  }
  else {
    if (local_c0 == (long *)0x0) goto LAB_0016830c;
    pcVar9 = *(code **)(*local_c0 + 0x28);
  }
  (*pcVar9)();
LAB_0016830c:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


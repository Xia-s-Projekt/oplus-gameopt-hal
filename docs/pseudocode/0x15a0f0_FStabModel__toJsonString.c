
/* FStabModel::toJsonString() */

void FStabModel::toJsonString(void)

{
  long lVar1;
  bool bVar2;
  int *in_x0;
  Value *pVVar3;
  char *pcVar4;
  char *in_x2;
  long *plVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  Value aVStack_138 [40];
  ulong local_110 [2];
  void *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulong local_e0 [2];
  void *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_60 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  Json::Value::Value((Value *)&local_80,0);
  if (*in_x0 == 1) {
    pcVar4 = "dynamic";
  }
  else if (*in_x0 == 0) {
    pcVar4 = "stepboost";
  }
  else {
    pcVar4 = "default";
  }
  Json::Value::Value((Value *)&local_b0,pcVar4);
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_80,"mode");
  Json::Value::operator=(pVVar3,(Value *)&local_b0);
  Json::Value::~Value((Value *)&local_b0);
  GPA::vectorToString<float>((GPA *)(in_x0 + 2),(vector *)&DAT_0010a724,in_x2);
  Json::Value::Value((Value *)&local_b0,(string *)local_e0);
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_80,"boostStep");
  Json::Value::operator=(pVVar3,(Value *)&local_b0);
  Json::Value::~Value((Value *)&local_b0);
  if ((local_e0[0] & 1) != 0) {
    operator_delete(local_d0);
  }
  local_90 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  Json::Value::Value((Value *)&local_b0,0);
  plVar6 = *(long **)(in_x0 + 8);
  while (plVar6 != (long *)(in_x0 + 10)) {
    local_c0 = 0;
    local_e0[1] = 0;
    local_e0[0] = 0;
    uStack_c8 = 0;
    local_d0 = (void *)0x0;
    Json::Value::Value((Value *)local_e0,0);
    if (plVar6[6] != plVar6[5]) {
      lVar7 = 0;
      uVar8 = 0;
      do {
        local_f0 = 0;
        local_110[1] = 0;
        local_110[0] = 0;
        uStack_f8 = 0;
        local_100 = (void *)0x0;
        Json::Value::Value((Value *)local_110,0);
        Json::Value::Value(aVStack_138,*(int *)(plVar6[5] + lVar7));
        Json::Value::append((Value *)local_110,aVStack_138);
        Json::Value::~Value(aVStack_138);
        Json::Value::Value(aVStack_138,*(int *)(plVar6[5] + lVar7 + 4));
        Json::Value::append((Value *)local_110,aVStack_138);
        Json::Value::~Value(aVStack_138);
        Json::Value::append((Value *)local_e0,(Value *)local_110);
        Json::Value::~Value((Value *)local_110);
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 8;
      } while (uVar8 < (ulong)(plVar6[6] - plVar6[5] >> 3));
    }
    std::to_string((int)plVar6[4]);
    pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_b0,(string *)local_110);
    Json::Value::operator=(pVVar3,(Value *)local_e0);
    if ((local_110[0] & 1) != 0) {
      operator_delete(local_100);
    }
    Json::Value::~Value((Value *)local_e0);
    plVar5 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar5 = plVar6 + 2;
      bVar2 = *(long **)*plVar5 != plVar6;
      plVar6 = (long *)*plVar5;
      if (bVar2) {
        do {
          lVar7 = *plVar5;
          plVar5 = (long *)(lVar7 + 0x10);
          plVar6 = (long *)*plVar5;
        } while (*plVar6 != lVar7);
      }
    }
    else {
      do {
        plVar6 = plVar5;
        plVar5 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_80,"freqStep");
  Json::Value::operator=(pVVar3,(Value *)&local_b0);
  Json::Value::Value((Value *)local_e0,(double)(float)in_x0[0xe]);
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_80,"stopTemp");
  Json::Value::operator=(pVVar3,(Value *)local_e0);
  Json::Value::~Value((Value *)local_e0);
  Json::Value::Value((Value *)local_e0,in_x0[0xf]);
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_80,"maxBoostTime");
  Json::Value::operator=(pVVar3,(Value *)local_e0);
  Json::Value::~Value((Value *)local_e0);
  GPA::vectorToString<float>((GPA *)(in_x0 + 0x10),(vector *)&DAT_0010a724,in_x2);
  Json::Value::Value((Value *)local_e0,(string *)local_110);
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_80,"dynamicBoostStep");
  Json::Value::operator=(pVVar3,(Value *)local_e0);
  Json::Value::~Value((Value *)local_e0);
  if ((local_110[0] & 1) != 0) {
    operator_delete(local_100);
  }
  GPA::vectorToString<int>((GPA *)(in_x0 + 0x16),(vector *)&DAT_0010a724,in_x2);
  Json::Value::Value((Value *)local_e0,(string *)local_110);
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_80,"frameDropThres");
  Json::Value::operator=(pVVar3,(Value *)local_e0);
  Json::Value::~Value((Value *)local_e0);
  if ((local_110[0] & 1) != 0) {
    operator_delete(local_100);
  }
  GPA::jsonToString((Value *)&local_80);
  Json::Value::~Value((Value *)&local_b0);
  Json::Value::~Value((Value *)&local_80);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


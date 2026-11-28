
/* FreqModel::toJsonString() */

void FreqModel::toJsonString(void)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  int *in_x0;
  Value *pVVar4;
  char *pcVar5;
  char *in_x2;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  string local_140 [16];
  void *local_130;
  Value local_128 [16];
  void *local_118;
  ulong local_100 [2];
  void *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  Json::Value::Value((Value *)&local_70,0);
  iVar1 = *in_x0;
  if (iVar1 == 6) {
    pcVar5 = "none";
  }
  else if (iVar1 == 5) {
    pcVar5 = "fast";
  }
  else if (iVar1 == 0) {
    pcVar5 = "qlearning";
  }
  else {
    pcVar5 = "default";
  }
  Json::Value::Value((Value *)&local_a0,pcVar5);
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"mode");
  Json::Value::operator=(pVVar4,(Value *)&local_a0);
  Json::Value::~Value((Value *)&local_a0);
  Json::Value::Value((Value *)&local_a0,SUB41(in_x0[1],0));
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"tunning");
  Json::Value::operator=(pVVar4,(Value *)&local_a0);
  Json::Value::~Value((Value *)&local_a0);
  Json::Value::Value((Value *)&local_a0,*(bool *)((long)in_x0 + 5));
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"boost");
  Json::Value::operator=(pVVar4,(Value *)&local_a0);
  Json::Value::~Value((Value *)&local_a0);
  Json::Value::Value((Value *)&local_a0,in_x0[2]);
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"inters");
  Json::Value::operator=(pVVar4,(Value *)&local_a0);
  Json::Value::~Value((Value *)&local_a0);
  local_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  Json::Value::Value((Value *)&local_a0,0);
  plVar9 = *(long **)(in_x0 + 4);
  while (plVar9 != (long *)(in_x0 + 6)) {
    local_b0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    Json::Value::Value((Value *)&local_d0,0);
    Json::Value::Value((Value *)local_100,(int)plVar9[4]);
    Json::Value::append((Value *)&local_d0,(Value *)local_100);
    Json::Value::~Value((Value *)local_100);
    Json::Value::Value((Value *)local_100,*(int *)((long)plVar9 + 0x24));
    Json::Value::append((Value *)&local_d0,(Value *)local_100);
    Json::Value::~Value((Value *)local_100);
    Json::Value::Value((Value *)local_100,(int)plVar9[5]);
    Json::Value::append((Value *)&local_d0,(Value *)local_100);
    Json::Value::~Value((Value *)local_100);
    Json::Value::Value((Value *)local_100,*(int *)((long)plVar9 + 0x2c));
    Json::Value::append((Value *)&local_d0,(Value *)local_100);
    Json::Value::~Value((Value *)local_100);
    std::to_string(*(int *)((long)plVar9 + 0x1c));
    pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_a0,(string *)local_100);
    Json::Value::operator=(pVVar4,(Value *)&local_d0);
    if ((local_100[0] & 1) != 0) {
      operator_delete(local_f0);
    }
    Json::Value::~Value((Value *)&local_d0);
    plVar6 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar6 = plVar9 + 2;
      bVar3 = *(long **)*plVar6 != plVar9;
      plVar9 = (long *)*plVar6;
      if (bVar3) {
        do {
          lVar8 = *plVar6;
          plVar6 = (long *)(lVar8 + 0x10);
          plVar9 = (long *)*plVar6;
        } while (*plVar9 != lVar8);
      }
    }
    else {
      do {
        plVar9 = plVar6;
        plVar6 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"freqLimit");
  Json::Value::operator=(pVVar4,(Value *)&local_a0);
  local_b0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  Json::Value::Value((Value *)&local_d0,0);
  plVar9 = *(long **)(in_x0 + 10);
  while (plVar9 != (long *)(in_x0 + 0xc)) {
    local_e0 = 0;
    local_100[1] = 0;
    local_100[0] = 0;
    uStack_e8 = 0;
    local_f0 = (void *)0x0;
    Json::Value::Value((Value *)local_100,0);
    Json::Value::Value(local_128,(int)plVar9[4]);
    Json::Value::append((Value *)local_100,local_128);
    Json::Value::~Value(local_128);
    Json::Value::Value(local_128,*(int *)((long)plVar9 + 0x24));
    Json::Value::append((Value *)local_100,local_128);
    Json::Value::~Value(local_128);
    std::to_string(*(int *)((long)plVar9 + 0x1c));
    pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_d0,(string *)local_128);
    Json::Value::operator=(pVVar4,(Value *)local_100);
    if (((byte)local_128[0] & 1) != 0) {
      operator_delete(local_118);
    }
    Json::Value::~Value((Value *)local_100);
    plVar6 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar6 = plVar9 + 2;
      bVar3 = *(long **)*plVar6 != plVar9;
      plVar9 = (long *)*plVar6;
      if (bVar3) {
        do {
          lVar8 = *plVar6;
          plVar6 = (long *)(lVar8 + 0x10);
          plVar9 = (long *)*plVar6;
        } while (*plVar9 != lVar8);
      }
    }
    else {
      do {
        plVar9 = plVar6;
        plVar6 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"coreControl");
  Json::Value::operator=(pVVar4,(Value *)&local_d0);
  Json::Value::Value((Value *)local_100,SUB41(in_x0[0x10],0));
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"buck");
  Json::Value::operator=(pVVar4,(Value *)local_100);
  Json::Value::~Value((Value *)local_100);
  Json::Value::Value((Value *)local_100,*(bool *)((long)in_x0 + 0x41));
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"jump");
  Json::Value::operator=(pVVar4,(Value *)local_100);
  Json::Value::~Value((Value *)local_100);
  Json::Value::Value((Value *)local_100,in_x0[0x11]);
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"minFreqLevel");
  Json::Value::operator=(pVVar4,(Value *)local_100);
  Json::Value::~Value((Value *)local_100);
  Json::Value::Value((Value *)local_100,SUB41(in_x0[0x12],0));
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"powerSave");
  Json::Value::operator=(pVVar4,(Value *)local_100);
  Json::Value::~Value((Value *)local_100);
  Json::Value::Value((Value *)local_100,in_x0[0x13]);
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"cpuBusyLimit");
  Json::Value::operator=(pVVar4,(Value *)local_100);
  Json::Value::~Value((Value *)local_100);
  Json::Value::Value((Value *)local_100,SUB41(in_x0[0x14],0));
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"dataTracker");
  Json::Value::operator=(pVVar4,(Value *)local_100);
  Json::Value::~Value((Value *)local_100);
  GPA::vectorToString<int>((GPA *)(in_x0 + 0x16),(vector *)&DAT_0010a724,in_x2);
  Json::Value::Value((Value *)local_100,(string *)local_128);
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"fastParams");
  Json::Value::operator=(pVVar4,(Value *)local_100);
  Json::Value::~Value((Value *)local_100);
  if (((byte)local_128[0] & 1) != 0) {
    operator_delete(local_118);
  }
  GPA::vectorToString<int>((GPA *)(in_x0 + 0x1c),(vector *)&DAT_0010a724,in_x2);
  Json::Value::Value((Value *)local_100,(string *)local_128);
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"feedbackParams");
  Json::Value::operator=(pVVar4,(Value *)local_100);
  Json::Value::~Value((Value *)local_100);
  if (((byte)local_128[0] & 1) != 0) {
    operator_delete(local_118);
  }
  FrameDrop::toString();
  Json::Value::Value((Value *)local_100,(string *)local_128);
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"framedrop");
  Json::Value::operator=(pVVar4,(Value *)local_100);
  Json::Value::~Value((Value *)local_100);
  if (((byte)local_128[0] & 1) != 0) {
    operator_delete(local_118);
  }
  local_e0 = 0;
  local_100[1] = 0;
  local_100[0] = 0;
  uStack_e8 = 0;
  local_f0 = (void *)0x0;
  Json::Value::Value((Value *)local_100,0);
  lVar7 = *(long *)(in_x0 + 0x26);
  for (lVar8 = *(long *)(in_x0 + 0x24); lVar8 != lVar7; lVar8 = lVar8 + 0xc) {
    CpuBusyThreshold::toString();
    Json::Value::Value(local_128,local_140);
    Json::Value::append((Value *)local_100,local_128);
    Json::Value::~Value(local_128);
    if (((byte)local_140[0] & 1) != 0) {
      operator_delete(local_130);
    }
    lVar7 = *(long *)(in_x0 + 0x26);
  }
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"cpuBusyThres");
  Json::Value::operator=(pVVar4,(Value *)local_100);
  GPA::vectorToString<int>((GPA *)(in_x0 + 0x2a),(vector *)&DAT_0010a724,in_x2);
  Json::Value::Value(local_128,local_140);
  pVVar4 = (Value *)Json::Value::operator[]((Value *)&local_70,"cpuLoadParams");
  Json::Value::operator=(pVVar4,local_128);
  Json::Value::~Value(local_128);
  if (((byte)local_140[0] & 1) != 0) {
    operator_delete(local_130);
  }
  GPA::jsonToString((Value *)&local_70);
  Json::Value::~Value((Value *)local_100);
  Json::Value::~Value((Value *)&local_d0);
  Json::Value::~Value((Value *)&local_a0);
  Json::Value::~Value((Value *)&local_70);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


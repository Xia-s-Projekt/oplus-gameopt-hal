
/* CommonModel::toJsonString() */

void CommonModel::toJsonString(void)

{
  long lVar1;
  bool bVar2;
  long in_x0;
  Value *pVVar3;
  char *in_x2;
  long *plVar4;
  long lVar5;
  long *plVar6;
  string local_d0 [16];
  void *local_c0;
  string local_b8 [16];
  void *local_a8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  Json::Value::Value((Value *)&local_60,0);
  Json::Value::Value((Value *)&local_90,*(bool *)in_x0);
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"consume");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  Json::Value::~Value((Value *)&local_90);
  Json::Value::Value((Value *)&local_90,*(bool *)(in_x0 + 1));
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"busNoLimit");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  Json::Value::~Value((Value *)&local_90);
  Json::Value::Value((Value *)&local_90,*(bool *)(in_x0 + 2));
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"rtg");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  Json::Value::~Value((Value *)&local_90);
  Json::Value::Value((Value *)&local_90,*(bool *)(in_x0 + 3));
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"fakeMaxFreq");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  Json::Value::~Value((Value *)&local_90);
  Json::Value::Value((Value *)&local_90,*(int *)(in_x0 + 4));
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"tracefps");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  Json::Value::~Value((Value *)&local_90);
  Json::Value::Value((Value *)&local_90,*(bool *)(in_x0 + 8));
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"floatWindow");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  Json::Value::~Value((Value *)&local_90);
  Json::Value::Value((Value *)&local_90,*(bool *)(in_x0 + 9));
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"pipeline");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  Json::Value::~Value((Value *)&local_90);
  Json::Value::Value((Value *)&local_90,*(bool *)(in_x0 + 10));
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"pipelineBoost");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  Json::Value::~Value((Value *)&local_90);
  Json::Value::Value((Value *)&local_90,*(bool *)(in_x0 + 0xb));
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"loadBalance");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  Json::Value::~Value((Value *)&local_90);
  GPA::vectorToString<int>((GPA *)(in_x0 + 0x10),(vector *)&DAT_0010a724,in_x2);
  Json::Value::Value((Value *)&local_90,local_b8);
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"partial");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  Json::Value::~Value((Value *)&local_90);
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  GPA::vectorToString<std::string>((GPA *)(in_x0 + 0x28),(vector *)&DAT_0010a724,in_x2);
  Json::Value::Value((Value *)&local_90,local_b8);
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"tlParams");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  Json::Value::~Value((Value *)&local_90);
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  local_70 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  Json::Value::Value((Value *)&local_90,0);
  plVar6 = *(long **)(in_x0 + 0x40);
  while (plVar6 != (long *)(in_x0 + 0x48)) {
    Json::Value::Value((Value *)local_b8,(string *)(plVar6 + 5));
    std::to_string((int)plVar6[4]);
    pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_90,local_d0);
    Json::Value::operator=(pVVar3,(Value *)local_b8);
    if (((byte)local_d0[0] & 1) != 0) {
      operator_delete(local_c0);
    }
    Json::Value::~Value((Value *)local_b8);
    plVar4 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar4 = plVar6 + 2;
      bVar2 = *(long **)*plVar4 != plVar6;
      plVar6 = (long *)*plVar4;
      if (bVar2) {
        do {
          lVar5 = *plVar4;
          plVar4 = (long *)(lVar5 + 0x10);
          plVar6 = (long *)*plVar4;
        } while (*plVar6 != lVar5);
      }
    }
    else {
      do {
        plVar6 = plVar4;
        plVar4 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  pVVar3 = (Value *)Json::Value::operator[]((Value *)&local_60,"cpusctrl");
  Json::Value::operator=(pVVar3,(Value *)&local_90);
  GPA::jsonToString((Value *)&local_60);
  Json::Value::~Value((Value *)&local_90);
  Json::Value::~Value((Value *)&local_60);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


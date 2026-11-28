
/* FrsModel::toJsonString() */

void __thiscall FrsModel::toJsonString(FrsModel *this)

{
  long lVar1;
  Value *pVVar2;
  Value aVStack_88 [40];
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
  Json::Value::Value(aVStack_88,(double)*(float *)this);
  pVVar2 = (Value *)Json::Value::operator[]((Value *)&local_60,"tempgap");
  Json::Value::operator=(pVVar2,aVStack_88);
  Json::Value::~Value(aVStack_88);
  Json::Value::Value(aVStack_88,(double)(*(float *)(this + 8) + (float)*(int *)(this + 0x1c)));
  pVVar2 = (Value *)Json::Value::operator[]((Value *)&local_60,"start");
  Json::Value::operator=(pVVar2,aVStack_88);
  Json::Value::~Value(aVStack_88);
  Json::Value::Value(aVStack_88,(double)(*(float *)(this + 0xc) + (float)*(int *)(this + 0x1c)));
  pVVar2 = (Value *)Json::Value::operator[]((Value *)&local_60,"target");
  Json::Value::operator=(pVVar2,aVStack_88);
  Json::Value::~Value(aVStack_88);
  Json::Value::Value(aVStack_88,*(int *)(this + 4));
  pVVar2 = (Value *)Json::Value::operator[]((Value *)&local_60,"minfps");
  Json::Value::operator=(pVVar2,aVStack_88);
  Json::Value::~Value(aVStack_88);
  Json::Value::Value(aVStack_88,(double)*(float *)(this + 0x10));
  pVVar2 = (Value *)Json::Value::operator[]((Value *)&local_60,"slop");
  Json::Value::operator=(pVVar2,aVStack_88);
  Json::Value::~Value(aVStack_88);
  Json::Value::Value(aVStack_88,(double)*(float *)(this + 0x14));
  pVVar2 = (Value *)Json::Value::operator[]((Value *)&local_60,"mid");
  Json::Value::operator=(pVVar2,aVStack_88);
  Json::Value::~Value(aVStack_88);
  Json::Value::Value(aVStack_88,(double)*(float *)(this + 0x18));
  pVVar2 = (Value *)Json::Value::operator[]((Value *)&local_60,"speed");
  Json::Value::operator=(pVVar2,aVStack_88);
  Json::Value::~Value(aVStack_88);
  GPA::jsonToString((Value *)&local_60);
  Json::Value::~Value((Value *)&local_60);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* GPA::getJsonValue(Json::Value const&, std::string const&, std::string const&) */

void __thiscall GPA::getJsonValue(GPA *this,Value *param_1,string *param_2,string *param_3)

{
  long lVar1;
  ulong uVar2;
  Value *pVVar3;
  string *in_x8;
  ulong local_88;
  ulong uStack_80;
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = (ulong)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 8);
  }
  if ((uVar2 == 0) ||
     (uVar2 = Json::Value::isMember((Value *)this,(string *)param_1), (uVar2 & 1) == 0)) {
    std::string::string(in_x8,param_2);
  }
  else {
    pVVar3 = (Value *)Json::Value::operator[]((Value *)this,(string *)param_1);
    uVar2 = Json::Value::isString(pVVar3);
    if ((uVar2 & 1) == 0) {
      local_50 = 0;
      uStack_68 = 0;
      local_70 = 0;
      uStack_58 = 0;
      local_60 = (void *)0x0;
      pVVar3 = (Value *)Json::Value::operator[]((Value *)this,(string *)param_1);
      Json::Value::Value((Value *)&local_70,pVVar3);
      jsonToString((Value *)&local_70);
      Json::Value::~Value((Value *)&local_70);
    }
    else {
      Json::Value::operator[]((Value *)this,(string *)param_1);
      Json::Value::asString();
      local_78 = local_60;
      local_88 = local_70;
      uStack_80 = uStack_68;
    }
    uVar2 = local_88 >> 1 & 0x7f;
    if ((local_88 & 1) != 0) {
      uVar2 = uStack_80;
    }
    if (uVar2 == 0) {
      std::string::string(in_x8,param_2);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
    }
    else {
      *(ulong *)in_x8 = local_88;
      *(ulong *)(in_x8 + 8) = uStack_80;
      *(void **)(in_x8 + 0x10) = local_78;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


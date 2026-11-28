
/* GPA::getJsonValue(Json::Value const&, std::string const&, int) */

ulong GPA::getJsonValue(Value *param_1,string *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  Value *pVVar5;
  ulong local_50;
  long local_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = (ulong)((byte)*param_2 >> 1);
  if (((byte)*param_2 & 1) != 0) {
    uVar4 = *(ulong *)(param_2 + 8);
  }
  if ((uVar4 == 0) || (uVar4 = Json::Value::isMember(param_1,param_2), (uVar4 & 1) == 0))
  goto LAB_00145e4c;
  pVVar5 = (Value *)Json::Value::operator[](param_1,param_2);
  uVar4 = Json::Value::isInt(pVVar5);
  if ((uVar4 & 1) != 0) {
    pVVar5 = (Value *)Json::Value::operator[](param_1,param_2);
    uVar4 = Json::Value::asInt(pVVar5);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return uVar4;
    }
    goto LAB_00145e78;
  }
  local_50 = 0;
  local_48 = 0;
  local_40 = (char *)0x0;
  Json::Value::operator[](param_1,param_2);
  Json::Value::asString();
  lVar2 = local_48;
  if ((local_50 & 1) == 0) {
    if ((byte)local_50 < 2) {
LAB_00145e4c:
      param_2 = (string *)(ulong)(uint)param_3;
    }
    else {
      uVar3 = atoi((char *)((ulong)&local_50 | 1));
      param_2 = (string *)(ulong)uVar3;
    }
  }
  else {
    if (local_48 != 0) {
      uVar3 = atoi(local_40);
      param_2 = (string *)(ulong)uVar3;
    }
    operator_delete(local_40);
    if (lVar2 == 0) goto LAB_00145e4c;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return (ulong)param_2 & 0xffffffff;
  }
LAB_00145e78:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


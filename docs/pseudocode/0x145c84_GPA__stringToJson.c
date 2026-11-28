
/* GPA::stringToJson(std::string const&, Json::Value&) */

uint GPA::stringToJson(string *param_1,Value *param_2)

{
  ulong uVar1;
  string *psVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  ulong local_88 [2];
  void *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  Json::Value::clear(param_2);
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  Json::CharReaderBuilder::CharReaderBuilder((CharReaderBuilder *)&local_70);
  plVar5 = (long *)Json::CharReaderBuilder::newCharReader((CharReaderBuilder *)&local_70);
  local_88[0] = 0;
  local_88[1] = 0;
  local_78 = (void *)0x0;
  uVar1 = *(ulong *)(param_1 + 8);
  psVar2 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar2 = param_1 + 1;
    uVar1 = (ulong)((byte)*param_1 >> 1);
  }
  uVar4 = (**(code **)(*plVar5 + 0x10))(plVar5,psVar2,psVar2 + uVar1,param_2,local_88);
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  (**(code **)(*plVar5 + 8))(plVar5);
  Json::CharReaderBuilder::~CharReaderBuilder((CharReaderBuilder *)&local_70);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


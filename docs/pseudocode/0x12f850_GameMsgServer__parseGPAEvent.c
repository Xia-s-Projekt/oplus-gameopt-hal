
/* GameMsgServer::parseGPAEvent(std::string const&) */

void __thiscall GameMsgServer::parseGPAEvent(GameMsgServer *this,string *param_1)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  Statistics *pSVar6;
  byte *pbVar7;
  ulong local_68;
  undefined8 uStack_60;
  void *local_58;
  byte *local_50;
  byte *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = (byte *)0x0;
  local_48 = (byte *)0x0;
  local_40 = 0;
  uStack_60 = 0;
  local_58 = (void *)0x0;
  local_68 = 0x2302;
  GPA::splitString(param_1,(vector *)&local_50,(string *)&local_68);
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  iVar4 = std::string::compare((char *)local_50);
  if (iVar4 == 0) {
    iVar4 = std::stoi((string *)(local_50 + 0x18),(ulong *)0x0,10);
    if (iVar4 == 1) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1f1c);
      if (DAT_001f1f48 == (Statistics *)0x0) {
        pSVar6 = operator_new(0x128);
        Statistics::Statistics(pSVar6);
        DAT_001f1f48 = pSVar6;
      }
      pSVar6 = DAT_001f1f48;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1f1c);
      Statistics::init(pSVar6);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1f1c);
    if (DAT_001f1f48 == (Statistics *)0x0) {
      pSVar6 = operator_new(0x128);
      Statistics::Statistics(pSVar6);
      DAT_001f1f48 = pSVar6;
    }
    pSVar6 = DAT_001f1f48;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1f1c);
    uVar5 = std::stoi((string *)(local_50 + 0x18),(ulong *)0x0,10);
    *(undefined4 *)(pSVar6 + 0x120) = uVar5;
  }
  pbVar3 = local_50;
  pbVar7 = local_48;
  if (local_50 != (byte *)0x0) {
    while (pbVar2 = pbVar7, pbVar2 != pbVar3) {
      pbVar7 = pbVar2 + -0x18;
      if ((*pbVar7 & 1) != 0) {
        operator_delete(*(void **)(pbVar2 + -8));
      }
    }
    local_48 = pbVar3;
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


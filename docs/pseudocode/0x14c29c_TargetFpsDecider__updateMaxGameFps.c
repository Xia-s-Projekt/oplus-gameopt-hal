
/* TargetFpsDecider::updateMaxGameFps(int, SETTARGETFPSTYPE) */

void __thiscall
TargetFpsDecider::updateMaxGameFps(TargetFpsDecider *this,int param_1,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  GameInfoCenter *pGVar3;
  undefined4 *puVar4;
  ulong local_70 [2];
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  iVar1 = *(int *)(this + 0x4c);
  if (iVar1 != param_1) {
    *(int *)(this + 0x4c) = param_1;
    local_70[0] = 0;
    local_70[1] = 0;
    local_60 = (void *)0x0;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar3 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar3);
      DAT_001f0ad8 = pGVar3;
    }
    pGVar3 = DAT_001f0ad8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    std::string::string((string *)local_70,(string *)(pGVar3 + 0x18));
    puVar4 = (undefined4 *)
             std::
             map<std::string,std::pair<PRIOLEVEL,FREQCONTROLTYPE>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<PRIOLEVEL,FREQCONTROLTYPE>>>>
             ::operator[]((map<std::string,std::pair<PRIOLEVEL,FREQCONTROLTYPE>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<PRIOLEVEL,FREQCONTROLTYPE>>>>
                           *)(this + 0x30),(string *)local_70);
    *puVar4 = param_3;
    puVar4[1] = param_1;
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1 != param_1);
}


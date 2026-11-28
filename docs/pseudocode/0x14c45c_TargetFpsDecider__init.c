
/* TargetFpsDecider::init(std::string) */

void __thiscall TargetFpsDecider::init(TargetFpsDecider *this,string *param_2)

{
  long lVar1;
  TargetFpsDecider *pTVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined **local_80;
  TargetFpsDecider *pTStack_78;
  undefined8 local_70;
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock();
  this[0x54] = (TargetFpsDecider)0x1;
  pTVar2 = (TargetFpsDecider *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                              *)(this + 0x30),param_2);
  if (this + 0x38 != pTVar2) {
    puVar3 = (undefined8 *)
             std::
             map<std::string,std::pair<PRIOLEVEL,FREQCONTROLTYPE>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<PRIOLEVEL,FREQCONTROLTYPE>>>>
             ::operator[]((map<std::string,std::pair<PRIOLEVEL,FREQCONTROLTYPE>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<PRIOLEVEL,FREQCONTROLTYPE>>>>
                           *)(this + 0x30),param_2);
    local_70 = *puVar3;
    local_80 = &PTR___on_zero_shared_001eaec0;
    pTStack_78 = this;
    local_60 = (long *)&local_80;
    MultipleThreadPool::submitWorkWithID(DAT_001f0ae8,&local_80,0xb);
    if (&local_80 == (undefined ***)local_60) {
      pcVar4 = *(code **)(*local_60 + 0x20);
    }
    else {
      if (local_60 == (long *)0x0) goto LAB_0014c520;
      pcVar4 = *(code **)(*local_60 + 0x28);
    }
    (*pcVar4)();
  }
LAB_0014c520:
  std::__shared_mutex_base::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


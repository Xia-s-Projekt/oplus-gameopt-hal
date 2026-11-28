
/* RepeatReader::startReader(int, int, std::string, std::function<void (std::string)>&&) */

void __thiscall
RepeatReader::startReader(RepeatReader *this,int param_1,int param_2,string *param_4,long param_5)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  string local_98 [16];
  void *local_88;
  long local_80;
  RepeatReader *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  local_78 = this + 0xa4;
  local_70 = 1;
  std::mutex::lock();
  this[0x79] = (RepeatReader)0x0;
  local_80 = std::chrono::steady_clock::now();
  local_80 = local_80 + (long)param_1 * 1000000;
  do {
    if (this[0x78] == (RepeatReader)0x0) break;
    iVar2 = std::condition_variable::
            wait_until<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>
                      ((condition_variable *)(this + 0xf4),(unique_lock *)&local_78,
                       (time_point *)&local_80);
  } while (iVar2 != 1);
  if (this[0x78] != (RepeatReader)0x0) {
    do {
      std::string::string(local_98,param_4);
      plVar3 = *(long **)(param_5 + 0x20);
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(*plVar3 + 0x30))(plVar3,local_98);
      if (((byte)local_98[0] & 1) != 0) {
        operator_delete(local_88);
      }
      local_80 = std::chrono::steady_clock::now();
      local_80 = local_80 + (long)param_2 * 1000000;
      do {
        if (this[0x78] == (RepeatReader)0x0) break;
        iVar2 = std::condition_variable::
                wait_until<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>
                          ((condition_variable *)(this + 0xf4),(unique_lock *)&local_78,
                           (time_point *)&local_80);
      } while (iVar2 != 1);
    } while (this[0x78] != (RepeatReader)0x0);
  }
  this[0x79] = (RepeatReader)0x1;
  if ((char)local_70 != '\0') {
    std::mutex::unlock();
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


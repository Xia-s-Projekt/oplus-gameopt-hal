
/* Boost::waitForFrameBudgetUpdate() */

void __thiscall Boost::waitForFrameBudgetUpdate(Boost *this)

{
  long lVar1;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[0xf9] == (Boost)0x0) {
    local_70 = &local_60;
    local_40 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    local_68 = 1;
    std::mutex::lock();
    local_78 = 3;
    std::condition_variable::wait_for<long_long,std::ratio<1l,1000l>>
              ((condition_variable *)(this + 0x174),(unique_lock *)&local_70,(duration *)&local_78);
    if ((char)local_68 != '\0') {
      std::mutex::unlock();
    }
    std::mutex::~mutex((mutex *)&local_60);
  }
  getFTstage();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


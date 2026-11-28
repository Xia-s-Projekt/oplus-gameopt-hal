
/* FrameGovernor::FrameGovernor() */

void __thiscall FrameGovernor::FrameGovernor(FrameGovernor *this)

{
  long lVar1;
  code *pcVar2;
  undefined **local_70;
  FrameGovernor *local_68;
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffff0000003c;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(FrameGovernor **)(this + 0x40) = this + 0x48;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(FrameGovernor **)(this + 0x70) = this + 0x78;
  *(undefined8 *)(this + 0x80) = 0;
  local_70 = (undefined **)0x5a42240000;
  local_68 = (FrameGovernor *)CONCAT44(local_68._4_4_,0xc0a00000);
  std::vector<Line,std::allocator<Line>>::__push_back_slow_path<Line_const&>
            ((vector<Line,std::allocator<Line>> *)(this + 0x28),(Line *)&local_70);
  *(undefined8 *)(this + 0xa8) = 0;
  *(FrameGovernor **)(this + 0xa0) = this + 0xa8;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(FrameGovernor **)(this + 0xb8) = this + 0xc0;
  *(undefined8 *)(this + 0xf0) = 0;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x100));
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  std::string::assign((char *)this);
  *(undefined8 *)(this + 0x88) = 0;
  this[0x98] = (FrameGovernor)0x0;
  *(undefined8 *)(this + 0x90) = 0xffffffff80000000;
  local_70 = &PTR___on_zero_shared_001eb8c0;
  local_68 = this;
  local_50 = (long *)&local_70;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)&local_70,(__value_func *)(this + 0xd0));
  if (&local_70 == (undefined ***)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0016eaa0;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_0016eaa0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


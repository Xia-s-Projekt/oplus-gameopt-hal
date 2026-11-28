
/* Boost::Boost() */

void __thiscall Boost::Boost(Boost *this)

{
  int *piVar1;
  long lVar2;
  code *pcVar3;
  undefined **local_a0;
  undefined8 uStack_98;
  int aiStack_90 [4];
  undefined ***local_80;
  undefined8 uStack_78;
  int aiStack_70 [2];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(Boost **)(this + 200) = this + 0xd0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(Boost **)(this + 0xe0) = this + 0xe8;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x104) = 0;
  *(undefined8 *)(this + 0xfc) = 0;
  *(undefined8 *)(this + 0x114) = 0;
  *(undefined8 *)(this + 0x10c) = 0;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x11c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  *(undefined8 *)(this + 300) = 0;
  *(undefined8 *)(this + 0x144) = 0;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x154) = 0;
  *(undefined8 *)(this + 0x14c) = 0;
  *(undefined8 *)(this + 0x164) = 0;
  *(undefined8 *)(this + 0x15c) = 0;
  *(undefined8 *)(this + 0x174) = 0;
  *(undefined8 *)(this + 0x16c) = 0;
  *(undefined8 *)(this + 0x184) = 0;
  *(undefined8 *)(this + 0x17c) = 0;
  *(undefined8 *)(this + 0x194) = 0;
  *(undefined8 *)(this + 0x18c) = 0;
  *(undefined8 *)(this + 0x19c) = 0;
  FStabModel::FStabModel((FStabModel *)(this + 0x1e8));
  *(undefined8 *)(this + 800) = 0;
  *(undefined8 *)(this + 0x388) = 0;
  *(undefined8 *)(this + 0x380) = 0;
  *(undefined8 *)(this + 0x260) = 0;
  *(undefined8 *)(this + 600) = 0;
  *(undefined8 *)(this + 0x270) = 0;
  *(undefined8 *)(this + 0x268) = 0;
  *(undefined8 *)(this + 0x280) = 0;
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined8 *)(this + 0x290) = 0;
  *(undefined8 *)(this + 0x288) = 0;
  *(undefined8 *)(this + 0x2a0) = 0;
  *(undefined8 *)(this + 0x298) = 0;
  *(undefined8 *)(this + 0x2b0) = 0;
  *(undefined8 *)(this + 0x2a8) = 0;
  *(undefined8 *)(this + 0x2c0) = 0;
  *(undefined8 *)(this + 0x2b8) = 0;
  *(undefined8 *)(this + 0x2d0) = 0;
  *(undefined8 *)(this + 0x2c8) = 0;
  *(undefined8 *)(this + 0x2e0) = 0;
  *(undefined8 *)(this + 0x2d8) = 0;
  *(undefined8 *)(this + 0x2f0) = 0;
  *(undefined8 *)(this + 0x2e8) = 0;
  *(undefined8 *)(this + 0x2f8) = 0;
  *(undefined8 *)(this + 0x338) = 0;
  *(undefined8 *)(this + 0x330) = 0;
  *(undefined8 *)(this + 0x348) = 0;
  *(undefined8 *)(this + 0x340) = 0;
  *(undefined8 *)(this + 0x358) = 0;
  *(undefined8 *)(this + 0x350) = 0;
  *(undefined8 *)(this + 0x368) = 0;
  *(undefined8 *)(this + 0x360) = 0;
  *(undefined8 *)(this + 0x370) = 0;
  *(Boost **)(this + 0x378) = this + 0x380;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x3a8));
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x3d0));
  *(undefined8 *)(this + 0x410) = 0;
  *(undefined8 *)(this + 0x408) = 0;
  *(undefined8 *)(this + 0x420) = 0;
  *(undefined8 *)(this + 0x418) = 0;
  *(undefined8 *)(this + 0x400) = 0;
  *(undefined8 *)(this + 0x3f8) = 0;
  std::string::assign((char *)this);
  *(undefined8 *)(this + 0x3a0) = 0;
  *(undefined8 *)(this + 0x398) = 3000;
  *(undefined4 *)(this + 0x394) = 0xbf800000;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined2 *)(this + 0xf8) = 1;
  this[0xfa] = (Boost)0x0;
  *(undefined2 *)(this + 0x390) = 0;
  *(undefined8 *)(this + 0x428) = 0;
  *(undefined4 *)(this + 0x1a4) = 0xffffffff;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined2 *)(this + 0x1e0) = 0;
  piVar1 = (int *)((long)&uStack_98 + 4);
  uStack_98._0_4_ = 0x3fcccccd;
  local_a0 = (undefined **)0x3fb333333f8ccccd;
  std::vector<int,std::allocator<int>>::assign<int*>
            ((vector<int,std::allocator<int>> *)(this + 0x20),(int *)&local_a0,piVar1);
  local_a0 = (undefined **)0x3fc000003f8ccccd;
  uStack_98._0_4_ = 0x3fd9999a;
  std::vector<int,std::allocator<int>>::assign<int*>
            ((vector<int,std::allocator<int>> *)(this + 0x38),(int *)&local_a0,piVar1);
  local_a0 = (undefined **)0x3fa666663f8ccccd;
  uStack_98 = (Boost *)CONCAT44(uStack_98._4_4_,0x3fc00000);
  std::vector<int,std::allocator<int>>::assign<int*>
            ((vector<int,std::allocator<int>> *)(this + 0x50),(int *)&local_a0,piVar1);
  uStack_98 = (Boost *)0x200000004;
  local_a0 = (undefined **)0x70000000c;
  std::vector<int,std::allocator<int>>::assign<int*>
            ((vector<int,std::allocator<int>> *)(this + 0x2b8),(int *)&local_a0,aiStack_90);
  local_a0 = (undefined **)0x3fcccccd3f8ccccd;
  uStack_98 = (Boost *)CONCAT44(uStack_98._4_4_,0x40066666);
  std::vector<int,std::allocator<int>>::assign<int*>
            ((vector<int,std::allocator<int>> *)(this + 0x2d0),(int *)&local_a0,piVar1);
  uStack_98 = (Boost *)0x3ecccccd3f8ccccd;
  local_a0 = (undefined **)0x3f19999a3e99999a;
  aiStack_90[2] = 0x3f733333;
  aiStack_90[3] = 0x3f99999a;
  aiStack_90[0] = 0x3f4ccccd;
  aiStack_90[1] = 0x3f99999a;
  uStack_78 = 0x3fc000003fa66666;
  local_80 = (undefined ***)0x3f8666663fc00000;
  std::vector<int,std::allocator<int>>::assign<int*>
            ((vector<int,std::allocator<int>> *)(this + 0x2e8),(int *)&local_a0,aiStack_70);
  local_a0 = &PTR___on_zero_shared_001ec350;
  uStack_98 = this;
  local_80 = &local_a0;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)&local_a0,(__value_func *)(this + 0x1b0));
  if (&local_a0 == local_80) {
    pcVar3 = (code *)(*local_80)[4];
LAB_00184434:
    (*pcVar3)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_80)[5];
    goto LAB_00184434;
  }
  local_a0 = &PTR___on_zero_shared_001ec398;
  local_80 = &local_a0;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)&local_a0,(__value_func *)(this + 0x300));
  if (&local_a0 == local_80) {
    pcVar3 = (code *)(*local_80)[4];
  }
  else {
    if (local_80 == (undefined ***)0x0) goto LAB_00184480;
    pcVar3 = (code *)(*local_80)[5];
  }
  (*pcVar3)();
LAB_00184480:
  *(undefined4 *)(this + 0x430) = 0;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


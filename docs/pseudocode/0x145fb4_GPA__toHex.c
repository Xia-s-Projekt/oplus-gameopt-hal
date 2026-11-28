
/* GPA::toHex(unsigned int) */

void GPA::toHex(uint param_1)

{
  long lVar1;
  undefined8 local_188;
  undefined8 local_180;
  long local_178;
  undefined **local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  ulong local_130;
  undefined8 uStack_128;
  void *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uStack_78 = 0;
  local_80 = 0;
  uStack_118 = 0;
  local_120 = (void *)0x0;
  local_110 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_168 = 0;
  local_170 = (undefined **)0x0;
  local_108 = 0x1eab50;
  local_180 = 0;
  local_178 = 0x1eaa10;
  local_188 = 0x1eab28;
  std::ios_base::init((ios *)&local_108);
  uStack_78 = CONCAT44(uStack_78._4_4_,0xffffffff);
  local_80 = 0;
  local_108 = 0x1eaa38;
  local_188 = 0x1ea9e8;
  local_178 = 0x1eaa10;
  std::streambuf::streambuf((streambuf *)&local_170);
  local_170 = &PTR__stringbuf_001eabc0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (void *)0x0;
  local_110 = CONCAT44(local_110._4_4_,0x18);
  *(uint *)((long)&local_170 + *(long *)(local_178 + -0x18)) =
       *(uint *)((long)&local_170 + *(long *)(local_178 + -0x18)) & 0xffffffb5 | 8;
  std::ostream::operator<<((ostream *)&local_178,param_1);
  std::stringbuf::str();
  local_188 = 0x1ea9e8;
  local_178 = 0x1eaa10;
  local_170 = &PTR__stringbuf_001eabc0;
  local_108 = 0x1eaa38;
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
  std::streambuf::~streambuf((streambuf *)&local_170);
  std::iostream::~iostream((iostream *)&local_188);
  std::ios::~ios((ios *)&local_108);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


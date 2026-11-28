
/* GameSceneRecognition::GameSceneRecognition() */

void __thiscall GameSceneRecognition::GameSceneRecognition(GameSceneRecognition *this)

{
  long lVar1;
  code *pcVar2;
  GameSceneRecognition *pGVar3;
  __tree<std::__value_type<std::string,GameSceneConfig>,std::__map_value_compare<std::string,std::__value_type<std::string,GameSceneConfig>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,GameSceneConfig>>>
  *p_Var4;
  __value_func<void()> local_250;
  undefined7 uStack_24f;
  undefined1 uStack_248;
  undefined6 uStack_247;
  undefined1 uStack_241;
  undefined1 uStack_240;
  undefined6 uStack_23f;
  undefined1 uStack_239;
  undefined8 local_238;
  __value_func<void()> *p_Stack_230;
  undefined4 local_228;
  undefined8 local_224;
  undefined8 local_21c;
  undefined8 local_214;
  undefined8 local_20c;
  undefined8 uStack_204;
  undefined8 local_1fc;
  undefined8 uStack_1f4;
  undefined8 local_1ec;
  undefined8 uStack_1e4;
  undefined8 local_1dc;
  undefined8 uStack_1d4;
  undefined8 local_1cc;
  undefined8 uStack_1c4;
  undefined8 local_1bc;
  undefined8 uStack_1b4;
  byte local_1a8;
  undefined7 uStack_1a7;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  undefined8 local_17c;
  undefined8 local_174;
  undefined8 local_16c;
  undefined8 local_164;
  undefined8 uStack_15c;
  undefined8 local_154;
  undefined8 uStack_14c;
  undefined8 local_144;
  undefined8 uStack_13c;
  undefined8 uStack_134;
  undefined8 uStack_12c;
  undefined8 local_124;
  undefined8 uStack_11c;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  ulong local_100;
  undefined8 uStack_f8;
  char *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined8 local_d4;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *this = (GameSceneRecognition)0x8;
  *(undefined4 *)(this + 1) = 0x30303033;
  this[5] = (GameSceneRecognition)0x0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x18] = (GameSceneRecognition)0x8;
  *(undefined4 *)(this + 0x19) = 0x30303031;
  this[0x1d] = (GameSceneRecognition)0x0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined2 *)(this + 0x30) = 0x3b02;
  this[0x32] = (GameSceneRecognition)0x0;
  local_250 = (__value_func<void()>)0x2c;
  uStack_247 = 0x6d742e746e65;
  uStack_24f = 0x6e65742e6d6f63;
  uStack_248 = 99;
  uStack_241 = 0x67;
  uStack_240 = 0x70;
  uStack_23f = 0x656d6167732e;
  uStack_239 = 0;
  p_Stack_230 = (__value_func<void()> *)0x0;
  local_238 = 500;
  local_228 = 1;
  local_224 = 0;
  local_214 = 0;
  local_21c = 0;
  uStack_204 = 0x138800000000;
  local_20c = 0x3200000001;
  uStack_1f4 = 0x300000000;
  local_1fc = 0x9c4000001770;
  uStack_1e4 = 0x177000001388;
  local_1ec = 0x500000032;
  uStack_1d4 = 0x3200000003;
  local_1dc = 40000;
  uStack_1c4 = 4000;
  local_1cc = 0xdac00000000;
  uStack_1b4 = 10;
  local_1bc = 0x100000001;
  local_1a8 = 0x26;
  uStack_19f = 0x6e6175592e6f59;
  uStack_198 = 0x6e656873;
  uStack_1a7 = 0x48696d2e6d6f63;
  uStack_1a0 = 0x6f;
  uStack_194 = 0;
  uStack_188 = 0;
  local_190 = 500;
  local_180 = 1;
  local_16c = 0;
  local_17c = 0;
  local_174 = 0;
  uStack_15c = 0x1b5800000000;
  local_164 = 0x3200000001;
  uStack_14c = 0x400000000;
  local_154 = 0xea6000001d4c;
  uStack_13c = 0x1d4c00001b58;
  local_144 = 0x500000064;
  uStack_12c = 0x6400000004;
  uStack_134 = 60000;
  uStack_11c = 0x1964;
  local_124 = 0x177000000000;
  uStack_10c = 10;
  uStack_114 = 0x100000001;
  local_f0 = operator_new(0x20);
  builtin_strncpy(local_f0,"com.tencent.tmgp.pubgmhd",0x19);
  uStack_f8 = 0x18;
  local_100 = 0x21;
  uStack_e0 = 0;
  local_e8 = 500;
  local_d8 = 1;
  local_cc = 0;
  local_c4 = 0;
  local_d4 = 0;
  uStack_b4 = 0x138800000000;
  local_bc = 0x3200000001;
  uStack_a4 = 0x300000000;
  local_ac = 0x9c4000001770;
  uStack_94 = 0x177000001388;
  local_9c = 0x500000032;
  uStack_84 = 0x3200000003;
  local_8c = 40000;
  uStack_74 = 5000;
  local_7c = 0x119400000000;
  uStack_64 = 10;
  local_6c = 0x100000001;
  pGVar3 = this + 0x50;
  *(undefined8 *)pGVar3 = 0;
  p_Var4 = (__tree<std::__value_type<std::string,GameSceneConfig>,std::__map_value_compare<std::string,std::__value_type<std::string,GameSceneConfig>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,GameSceneConfig>>>
            *)(this + 0x48);
  *(undefined8 *)(this + 0x58) = 0;
  *(GameSceneRecognition **)(this + 0x48) = pGVar3;
  std::
  __tree<std::__value_type<std::string,GameSceneConfig>,std::__map_value_compare<std::string,std::__value_type<std::string,GameSceneConfig>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,GameSceneConfig>>>
  ::__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,GameSceneConfig>const&>
            (p_Var4,pGVar3,&local_250,&local_250);
  std::
  __tree<std::__value_type<std::string,GameSceneConfig>,std::__map_value_compare<std::string,std::__value_type<std::string,GameSceneConfig>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,GameSceneConfig>>>
  ::__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,GameSceneConfig>const&>
            (p_Var4,pGVar3,&local_1a8,&local_1a8);
  std::
  __tree<std::__value_type<std::string,GameSceneConfig>,std::__map_value_compare<std::string,std::__value_type<std::string,GameSceneConfig>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,GameSceneConfig>>>
  ::__emplace_hint_unique_key_args<std::string,std::pair<std::string_const,GameSceneConfig>const&>
            (p_Var4,pGVar3,&local_100,&local_100);
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if ((local_1a8 & 1) != 0) {
    operator_delete((void *)CONCAT44(uStack_194,uStack_198));
  }
  if (((byte)local_250 & 1) != 0) {
    operator_delete((void *)CONCAT17(uStack_239,CONCAT61(uStack_23f,uStack_240)));
  }
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined2 *)(this + 0x89) = 0;
  *(undefined4 *)(this + 0x8c) = 0xffffffff;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  memset(this + 0x174,0,0x3c0);
  this[0x544] = (GameSceneRecognition)0x0;
  *(undefined8 *)(this + 0x550) = 0;
  *(undefined8 *)(this + 0x548) = 0;
  *(undefined8 *)(this + 0x560) = 0;
  *(undefined8 *)(this + 0x558) = 0;
  *(undefined4 *)(this + 0x540) = 0x14;
  *(undefined8 *)(this + 0x570) = 0;
  *(undefined8 *)(this + 0x568) = 0;
  *(undefined8 *)(this + 0x580) = 0;
  *(undefined8 *)(this + 0x578) = 0;
  *(undefined8 *)(this + 0x588) = 0;
  *(undefined4 *)(this + 0x590) = 3;
  *(undefined8 *)(this + 0x5a0) = 0;
  *(undefined8 *)(this + 0x598) = 0;
  *(undefined8 *)(this + 0x5b0) = 0;
  *(undefined8 *)(this + 0x5a8) = 0;
  *(undefined8 *)(this + 0x5c0) = 0;
  *(undefined8 *)(this + 0x5b8) = 0;
  *(undefined8 *)(this + 0x5d0) = 0;
  *(undefined8 *)(this + 0x5c8) = 0;
  *(undefined8 *)(this + 0x5e0) = 0;
  *(undefined8 *)(this + 0x5d8) = 0;
  *(undefined8 *)(this + 0x5f0) = 0;
  *(undefined8 *)(this + 0x5e8) = 0;
  *(undefined4 *)(this + 0x5f8) = 10;
  *(undefined8 *)(this + 0x608) = 0;
  *(undefined8 *)(this + 0x600) = 0;
  *(undefined8 *)(this + 0x618) = 0;
  *(undefined8 *)(this + 0x610) = 0;
  *(undefined8 *)(this + 0x628) = 0;
  *(undefined8 *)(this + 0x620) = 0;
  *(undefined8 *)(this + 0x638) = 0;
  *(undefined8 *)(this + 0x630) = 0;
  *(undefined8 *)(this + 0x648) = 0;
  *(undefined8 *)(this + 0x640) = 0;
  *(undefined8 *)(this + 0x658) = 0;
  *(undefined8 *)(this + 0x650) = 0;
  *(undefined8 *)(this + 0x668) = 0;
  *(undefined8 *)(this + 0x660) = 0;
  *(undefined8 *)(this + 0x678) = 0;
  *(undefined8 *)(this + 0x670) = 0;
  *(undefined8 *)(this + 0x688) = 0;
  *(undefined8 *)(this + 0x680) = 0;
  *(undefined8 *)(this + 0x698) = 0;
  *(undefined8 *)(this + 0x690) = 0;
  *(undefined8 *)(this + 0x6a0) = 0;
  *(undefined4 *)(this + 0x6a8) = 10;
  *(undefined8 *)(this + 0x6b8) = 0;
  *(undefined8 *)(this + 0x6b0) = 0;
  *(undefined8 *)(this + 0x6c8) = 0;
  *(undefined8 *)(this + 0x6c0) = 0;
  *(undefined8 *)(this + 0x6d8) = 0;
  *(undefined8 *)(this + 0x6d0) = 0;
  *(undefined8 *)(this + 0x6f8) = 0;
  *(undefined8 *)(this + 0x6f0) = 0;
  *(undefined8 *)(this + 0x708) = 0;
  *(undefined8 *)(this + 0x700) = 0;
  *(undefined8 *)(this + 0x718) = 0;
  *(undefined8 *)(this + 0x710) = 0;
  *(undefined8 *)(this + 0x90) = 0xffffffff00000000;
  local_250 = (__value_func<void()>)0xf0;
  uStack_24f = 0x1edb;
  p_Stack_230 = &local_250;
  std::__function::__value_func<void()>::swap(&local_250,(__value_func *)(this + 0x140));
  if (&local_250 == p_Stack_230) {
    pcVar2 = *(code **)(*(long *)p_Stack_230 + 0x20);
  }
  else {
    if (p_Stack_230 == (__value_func<void()> *)0x0) goto LAB_001c1c40;
    pcVar2 = *(code **)(*(long *)p_Stack_230 + 0x28);
  }
  (*pcVar2)();
LAB_001c1c40:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


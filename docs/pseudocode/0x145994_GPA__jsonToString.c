
/* GPA::jsonToString(Json::Value&) */

void GPA::jsonToString(Value *param_1)

{
  long lVar1;
  Value *pVVar2;
  long *plVar3;
  string local_1c0;
  undefined7 uStack_1bf;
  undefined4 uStack_1b8;
  undefined1 uStack_1b4;
  undefined1 local_1b3;
  undefined2 uStack_1b2;
  void *local_1b0;
  undefined8 local_1a8;
  undefined **local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  ulong local_160;
  undefined8 uStack_158;
  void *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  Json::StreamWriterBuilder::StreamWriterBuilder((StreamWriterBuilder *)&local_a0);
  Json::Value::Value((Value *)&local_1a8,"None");
  uStack_1b2 = 0;
  local_1b0 = (void *)0x0;
  local_1c0 = (string)0x18;
  uStack_1b4 = 0x65;
  uStack_1bf = 0x746e656d6d6f63;
  uStack_1b8 = 0x6c797453;
  local_1b3 = 0;
  pVVar2 = (Value *)Json::StreamWriterBuilder::operator[]
                              ((StreamWriterBuilder *)&local_a0,&local_1c0);
  Json::Value::operator=(pVVar2,(Value *)&local_1a8);
  if (((byte)local_1c0 & 1) != 0) {
    operator_delete(local_1b0);
  }
  Json::Value::~Value((Value *)&local_1a8);
  Json::Value::Value((Value *)&local_1a8,"");
  local_1b3 = 0;
  uStack_1b2 = 0;
  local_1b0 = (void *)0x0;
  local_1c0 = (string)0x16;
  uStack_1bf = 0x61746e65646e69;
  uStack_1b8 = 0x6e6f6974;
  uStack_1b4 = 0;
  pVVar2 = (Value *)Json::StreamWriterBuilder::operator[]
                              ((StreamWriterBuilder *)&local_a0,&local_1c0);
  Json::Value::operator=(pVVar2,(Value *)&local_1a8);
  if (((byte)local_1c0 & 1) != 0) {
    operator_delete(local_1b0);
  }
  Json::Value::~Value((Value *)&local_1a8);
  plVar3 = (long *)Json::StreamWriterBuilder::newStreamWriter((StreamWriterBuilder *)&local_a0);
  local_140 = 0;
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
  uStack_108 = 0;
  local_110 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = (void *)0x0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  local_1a8 = 0x1eae30;
  uStack_198 = 0;
  local_1a0 = (undefined **)0x0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_138 = 0x1eae58;
  std::ios_base::init((ios *)&uStack_138);
  local_b0 = 0;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0xffffffff);
  local_1a8 = 0x1eadc0;
  uStack_138 = 0x1eade8;
  std::streambuf::streambuf((streambuf *)&local_1a0);
  local_1a0 = &PTR__stringbuf_001eabc0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = (void *)0x0;
  local_140 = CONCAT44(local_140._4_4_,0x10);
  (**(code **)(*plVar3 + 0x10))(plVar3,param_1,&local_1a8);
  std::stringbuf::str();
  uStack_138 = 0x1eade8;
  local_1a8 = 0x1eadc0;
  local_1a0 = &PTR__stringbuf_001eabc0;
  if ((local_160 & 1) != 0) {
    operator_delete(local_150);
  }
  std::streambuf::~streambuf((streambuf *)&local_1a0);
  std::ostream::~ostream((ostream *)&local_1a8);
  std::ios::~ios((ios *)&uStack_138);
  (**(code **)(*plVar3 + 8))(plVar3);
  Json::StreamWriterBuilder::~StreamWriterBuilder((StreamWriterBuilder *)&local_a0);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


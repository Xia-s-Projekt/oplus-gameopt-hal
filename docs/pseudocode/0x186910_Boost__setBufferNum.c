
/* Boost::setBufferNum(int) */

void __thiscall Boost::setBufferNum(Boost *this,int param_1)

{
  uint uVar1;
  
  if ((1 < DAT_001f0800) && (uVar1 = atrace_get_enabled_tags(), (uVar1 >> 1 & 1) != 0)) {
    atrace_int_body("BufferNum",param_1);
  }
  *(int *)(this + 0x1ac) = param_1;
  return;
}



/* WARNING: Removing unreachable block (ram,0x0018761c) */
/* Boost::setDynamicBoostLowFps(bool) */

void __thiscall Boost::setDynamicBoostLowFps(Boost *this,bool param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  this[0x1e1] = (Boost)param_1;
  getFrameStep();
  if (((-1 < DAT_001f0800) &&
      (__android_log_print((double)fRam0000000000000000,4,"gameoptHal","boostStep 0 is %f"),
      1 < DAT_001f0800)) && (uVar2 = atrace_get_enabled_tags(), (uVar2 >> 1 & 1) != 0)) {
    atrace_int64_body("DBoost low fps",param_1);
  }
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


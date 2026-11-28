
/* UtilPredictor::updateParam(float, int) */

void __thiscall UtilPredictor::updateParam(UtilPredictor *this,float param_1,int param_2)

{
  undefined4 in_register_00005004;
  
  if (2 < DAT_001f0800) {
    __android_log_print((double)param_1,3,"gameoptHal","fast param update to %f %d",param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x001888e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)this + 0x20))
            (CONCAT44(in_register_00005004,param_1),*(long **)this,param_2);
  return;
}


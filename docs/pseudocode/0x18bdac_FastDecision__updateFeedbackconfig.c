
/* WARNING: Removing unreachable block (ram,0x0018bdec) */
/* WARNING: Removing unreachable block (ram,0x0018be08) */
/* WARNING: Removing unreachable block (ram,0x0018be2c) */
/* WARNING: Removing unreachable block (ram,0x0018be40) */
/* WARNING: Removing unreachable block (ram,0x0018be64) */
/* WARNING: Removing unreachable block (ram,0x0018be7c) */
/* WARNING: Removing unreachable block (ram,0x0018bea0) */
/* WARNING: Removing unreachable block (ram,0x0018beb8) */
/* WARNING: Removing unreachable block (ram,0x0018becc) */
/* WARNING: Removing unreachable block (ram,0x0018bf20) */
/* WARNING: Removing unreachable block (ram,0x0018bf3c) */
/* FastDecision::updateFeedbackconfig(std::shared_ptr<SysRecorder>&) */

void FastDecision::updateFeedbackconfig(shared_ptr *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  SysRecorder::getFeedbackConfig();
  if (-1 < DAT_001f0800) {
    __android_log_print(6,"gameoptHal","no config of feedback(fbk)");
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* WARNING: Removing unreachable block (ram,0x0018bb84) */
/* WARNING: Removing unreachable block (ram,0x0018bba8) */
/* WARNING: Removing unreachable block (ram,0x0018bbcc) */
/* WARNING: Removing unreachable block (ram,0x0018bbe8) */
/* WARNING: Removing unreachable block (ram,0x0018bbfc) */
/* WARNING: Removing unreachable block (ram,0x0018bc20) */
/* WARNING: Removing unreachable block (ram,0x0018bc30) */
/* WARNING: Removing unreachable block (ram,0x0018bc9c) */
/* WARNING: Removing unreachable block (ram,0x0018bc60) */
/* WARNING: Removing unreachable block (ram,0x0018bca0) */
/* WARNING: Removing unreachable block (ram,0x0018bcb0) */
/* WARNING: Removing unreachable block (ram,0x0018bcc0) */
/* WARNING: Removing unreachable block (ram,0x0018bcd8) */
/* WARNING: Removing unreachable block (ram,0x0018bd64) */
/* WARNING: Removing unreachable block (ram,0x0018bda4) */
/* WARNING: Removing unreachable block (ram,0x0018bd28) */
/* FastDecision::updateIntel(std::shared_ptr<SysRecorder>&) */

void __thiscall FastDecision::updateIntel(FastDecision *this,shared_ptr *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  SysRecorder::getFastDecisionConfig();
  if (-1 < DAT_001f0800) {
    __android_log_print(6,"gameoptHal","no config of fastdecision");
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


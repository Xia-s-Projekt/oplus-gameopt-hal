
/* SysRecorder::getLimitedCpuFreq() */

void SysRecorder::getLimitedCpuFreq(void)

{
  int *piVar1;
  long lVar2;
  bool bVar3;
  long in_x0;
  vector<unsigned_long,std::allocator<unsigned_long>> *in_x8;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  ulong local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  plVar7 = *(long **)(in_x0 + 0x400);
  do {
    while( true ) {
      if (plVar7 == (long *)(in_x0 + 0x408)) {
        if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      piVar1 = (int *)plVar7[5];
      plVar4 = (long *)plVar7[6];
      if (plVar4 != (long *)0x0) {
        plVar4[1] = plVar4[1] + 1;
      }
      if (*(ulong *)(piVar1 + 0xb) < (ulong)(long)*piVar1) {
        local_60 = 0;
      }
      else {
        uVar5 = (*(ulong *)(piVar1 + 0xb) + *(long *)(piVar1 + 9)) - 1;
        local_60 = *(ulong *)(*(long *)(*(long *)(piVar1 + 3) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                             (uVar5 & 0x1ff) * 8);
      }
      if (*(ulong **)(in_x8 + 0x10) <= *(ulong **)(in_x8 + 8)) break;
      **(ulong **)(in_x8 + 8) = local_60;
      *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 8;
      if (plVar4 == (long *)0x0) goto LAB_001a2fd4;
LAB_001a2fc8:
      LOAcquire();
      lVar6 = plVar4[1];
      plVar4[1] = lVar6 + -1;
      LORelease();
      if (lVar6 != 0) goto LAB_001a2fd4;
      (**(code **)(*plVar4 + 0x10))(plVar4);
      std::__shared_weak_count::__release_weak();
      plVar4 = (long *)plVar7[1];
      if ((long *)plVar7[1] == (long *)0x0) goto LAB_001a300c;
LAB_001a2fdc:
      do {
        plVar7 = plVar4;
        plVar4 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
    }
    std::vector<unsigned_long,std::allocator<unsigned_long>>::
    __emplace_back_slow_path<unsigned_long>(in_x8,&local_60);
    if (plVar4 != (long *)0x0) goto LAB_001a2fc8;
LAB_001a2fd4:
    plVar4 = (long *)plVar7[1];
    if ((long *)plVar7[1] != (long *)0x0) goto LAB_001a2fdc;
LAB_001a300c:
    plVar4 = plVar7 + 2;
    bVar3 = *(long **)*plVar4 != plVar7;
    plVar7 = (long *)*plVar4;
    if (bVar3) {
      do {
        lVar6 = *plVar4;
        plVar4 = (long *)(lVar6 + 0x10);
        plVar7 = (long *)*plVar4;
      } while (*plVar7 != lVar6);
    }
  } while( true );
}


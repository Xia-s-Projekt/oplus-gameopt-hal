
/* Qlearning::updateDecisions() */

void __thiscall Qlearning::updateDecisions(Qlearning *this)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  int local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_3c = 0;
  std::deque<int,std::allocator<int>>::resize
            ((deque<int,std::allocator<int>> *)(this + 0x248),10,&local_3c);
  if (this[0x1a] == (Qlearning)0x0) {
    if (this[0x19] == (Qlearning)0x0) {
      uVar5 = *(long *)(this + 0x268) + 2;
      lVar4 = 5;
    }
    else {
      uVar5 = *(long *)(this + 0x268) + 1;
      lVar4 = 4;
    }
  }
  else {
    uVar5 = *(ulong *)(this + 0x268);
    lVar4 = 3;
  }
  lVar7 = *(long *)(*(long *)(this + 0x250) + (uVar5 >> 7 & 0x1fffffffffffff8));
  lVar6 = (uVar5 & 0x3ff) * 4;
  *(int *)(lVar7 + lVar6) = *(int *)(lVar7 + lVar6) + 1;
  lVar6 = *(long *)(*(long *)(this + 0x250) +
                   ((ulong)(*(long *)(this + 0x268) + lVar4) >> 7 & 0x1fffffffffffff8));
  lVar4 = (*(long *)(this + 0x268) + lVar4 & 0x3ffU) * 4;
  *(int *)(lVar6 + lVar4) = *(int *)(lVar6 + lVar4) + 1;
  uVar5 = *(ulong *)(this + 0x268);
  iVar2 = *(int *)(*(long *)(*(long *)(this + 0x250) + (uVar5 + 2 >> 7 & 0x1fffffffffffff8)) +
                  (uVar5 + 2 & 0x3ff) * 4);
  if (600 < iVar2) {
    if ((0 < DAT_001f0800) &&
       (fVar8 = (float)*(int *)(*(long *)(*(long *)(this + 0x250) + (uVar5 >> 7 & 0x1fffffffffffff8)
                                         ) + (uVar5 & 0x3ff) * 4),
       __android_log_print((double)(fVar8 / ((float)iVar2 + fVar8)),3,"gameoptHal",
                           "In last 600 decisions RANDOM PROB:%f"), 0 < DAT_001f0800)) {
      uVar5 = *(long *)(this + 0x268) + 1;
      uVar1 = *(long *)(this + 0x268) + 2;
      fVar8 = (float)*(int *)(*(long *)(*(long *)(this + 0x250) + (uVar5 >> 7 & 0x1fffffffffffff8))
                             + (uVar5 & 0x3ff) * 4);
      __android_log_print((double)(fVar8 / (fVar8 + (float)*(int *)(*(long *)(*(long *)(this + 0x250
                                                                                       ) +
                                                                             (uVar1 >> 7 &
                                                                             0x1fffffffffffff8)) +
                                                                   (uVar1 & 0x3ff) * 4))),3,
                          "gameoptHal","In last 600 decisions TRYINSUFFICIENT PROB:%f");
    }
    *(undefined4 *)
     (*(long *)(*(long *)(this + 0x250) + (*(ulong *)(this + 0x268) >> 7 & 0x1fffffffffffff8)) +
     (*(ulong *)(this + 0x268) & 0x3ff) * 4) = 0;
    *(undefined4 *)
     (*(long *)(*(long *)(this + 0x250) + (*(long *)(this + 0x268) + 2U >> 7 & 0x1fffffffffffff8)) +
     (*(long *)(this + 0x268) + 2U & 0x3ff) * 4) = 0;
    *(undefined4 *)
     (*(long *)(*(long *)(this + 0x250) + (*(long *)(this + 0x268) + 1U >> 7 & 0x1fffffffffffff8)) +
     (*(long *)(this + 0x268) + 1U & 0x3ff) * 4) = 0;
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


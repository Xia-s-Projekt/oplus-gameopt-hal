
/* Qstate::initStates(int, int) */

void __thiscall Qstate::initStates(Qstate *this,int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  int local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  resize(this,param_1 + 1,false);
  uVar4 = (uint)(1 < param_2);
  uVar5 = param_2 - (uint)(1 < param_2);
  if (1 < (int)uVar5) {
    do {
      uVar4 = uVar4 + 1;
      bVar1 = 3 < uVar5;
      uVar5 = uVar5 >> 1;
    } while (bVar1);
  }
  uVar7 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)param_1 << 2;
  *(int *)(*(long *)(this + 0x38) + uVar7) = param_2;
  *(uint *)(*(long *)this + uVar7) = uVar4;
  *(int *)(this + 0x34) = *(int *)(this + 0x34) + *(int *)(*(long *)this + uVar7);
  if (param_1 < 1) {
    **(undefined4 **)(this + 0x18) = 0;
  }
  else {
    lVar6 = (ulong)(param_1 - 1) * 4;
    *(int *)(*(long *)(this + 0x18) + (long)param_1 * 4) =
         *(int *)(*(long *)this + lVar6) + *(int *)(*(long *)(this + 0x18) + lVar6);
  }
  uVar5 = *(uint *)(this + 0x34);
  uVar4 = uVar5 + 7;
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  iVar2 = (int)uVar4 >> 3;
  if (0 < (int)(uVar5 & 0x80000007)) {
    iVar2 = iVar2 + 1;
  }
  local_3c = 1;
  std::deque<int,std::allocator<int>>::resize
            ((deque<int,std::allocator<int>> *)(this + 0x50),(long)iVar2,&local_3c);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


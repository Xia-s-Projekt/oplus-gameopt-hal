
/* Qstate::resize(int, bool) */

void __thiscall Qstate::resize(Qstate *this,int param_1,bool param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  int local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = *(long *)(this + 0x38);
  uVar6 = *(long *)(this + 0x40) - lVar4 >> 2;
  if (uVar6 < (ulong)(long)param_1) {
    uVar8 = (ulong)(param_1 + 1);
    local_3c = 1;
    if (uVar6 < uVar8) {
      std::vector<int,std::allocator<int>>::__append
                ((vector<int,std::allocator<int>> *)(this + 0x38),uVar8 - uVar6,&local_3c);
    }
    else if (uVar6 != uVar8) {
      *(ulong *)(this + 0x40) = lVar4 + uVar8 * 4;
    }
    local_3c = 0;
    lVar4 = *(long *)(this + 0x18);
    uVar6 = *(long *)(this + 0x20) - lVar4 >> 2;
    if (uVar6 < uVar8) {
      std::vector<int,std::allocator<int>>::__append
                ((vector<int,std::allocator<int>> *)(this + 0x18),uVar8 - uVar6,&local_3c);
    }
    else if (uVar6 != uVar8) {
      *(ulong *)(this + 0x20) = lVar4 + uVar8 * 4;
    }
    local_3c = 0;
    uVar6 = *(long *)(this + 8) - *(long *)this >> 2;
    if (uVar6 < uVar8) {
      std::vector<int,std::allocator<int>>::__append
                ((vector<int,std::allocator<int>> *)this,uVar8 - uVar6,&local_3c);
    }
    else if (uVar6 != uVar8) {
      *(ulong *)(this + 8) = *(long *)this + uVar8 * 4;
    }
    if (param_2) {
      lVar4 = *(long *)(this + 0x38);
      *(undefined4 *)(this + 0x34) = 0;
      if (*(long *)(this + 0x40) != lVar4) {
        uVar6 = 0;
        do {
          iVar2 = *(int *)(lVar4 + uVar6 * 4);
          uVar5 = (uint)(1 < iVar2);
          uVar7 = iVar2 - (uint)(1 < iVar2);
          if (1 < (int)uVar7) {
            do {
              uVar5 = uVar5 + 1;
              bVar1 = 3 < uVar7;
              uVar7 = uVar7 >> 1;
            } while (bVar1);
          }
          *(uint *)(*(long *)this + uVar6 * 4) = uVar5;
          *(uint *)(this + 0x34) = *(int *)(this + 0x34) + uVar5;
          if (uVar6 == 0) {
            **(undefined4 **)(this + 0x18) = 0;
          }
          else {
            lVar4 = (ulong)((int)uVar6 - 1) * 4;
            *(int *)(*(long *)(this + 0x18) + uVar6 * 4) =
                 *(int *)(*(long *)this + lVar4) + *(int *)(*(long *)(this + 0x18) + lVar4);
          }
          lVar4 = *(long *)(this + 0x38);
          uVar6 = uVar6 + 1;
        } while (uVar6 < (ulong)(*(long *)(this + 0x40) - lVar4 >> 2));
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


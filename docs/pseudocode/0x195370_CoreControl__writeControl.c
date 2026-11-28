
/* CoreControl::writeControl(std::vector<int, std::allocator<int> > const&) */

void __thiscall CoreControl::writeControl(CoreControl *this,vector *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  CoreControl *this_00;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  std::recursive_mutex::lock();
  if ((*(long *)(this + 0x60) - *(long *)(this + 0x58) >> 3) * -0x5555555555555555 -
      (*(long *)(param_1 + 8) - (long)*(int **)param_1 >> 2) == 0) {
    lVar4 = *(long *)(this + 0x40);
    if (*(long *)(this + 0x48) != lVar4) {
      lVar6 = 0;
      uVar7 = 0;
      iVar5 = **(int **)param_1;
      if (iVar5 < 0) goto LAB_00195444;
      do {
        iVar1 = *(int *)(*(long *)(this + 0x70) + (uVar7 >> 1 & 0x7fffffff) * 4);
        iVar2 = *(int *)(lVar4 + uVar7 * 4);
        if (iVar5 <= iVar1) {
          iVar1 = iVar5;
        }
        this_00 = (CoreControl *)std::to_string(iVar1);
        coreCtrlWrite(this_00,iVar2,local_80);
        if (((byte)local_80[0] & 1) != 0) {
          operator_delete(local_70);
        }
        while( true ) {
          lVar4 = *(long *)(this + 0x40);
          uVar7 = uVar7 + 1;
          if ((ulong)(*(long *)(this + 0x48) - lVar4 >> 2) <= uVar7) goto LAB_001954bc;
          lVar6 = lVar6 + 0x18;
          iVar5 = *(int *)(*(long *)param_1 + uVar7 * 4);
          if (-1 < iVar5) break;
LAB_00195444:
          if (0 < DAT_001f0800) {
            lVar4 = *(long *)(this + 0x58);
            if ((*(byte *)(lVar4 + lVar6) & 1) == 0) {
              lVar4 = lVar4 + lVar6 + 1;
            }
            else {
              lVar4 = *(long *)(lVar4 + lVar6 + 0x10);
            }
            __android_log_print(3,"gameoptHal","not change cores of %s",lVar4);
          }
        }
      } while( true );
    }
  }
  else if (-1 < DAT_001f0800) {
    __android_log_print(5,"gameoptHal","do core control failed, arguments invalid.");
  }
LAB_001954bc:
  std::recursive_mutex::unlock();
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


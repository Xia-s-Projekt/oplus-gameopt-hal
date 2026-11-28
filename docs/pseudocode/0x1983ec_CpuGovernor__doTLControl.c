
/* CpuGovernor::doTLControl(std::vector<std::string, std::allocator<std::string > >&) */

void __thiscall CpuGovernor::doTLControl(CpuGovernor *this,vector *param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  CpuGovernor *pCVar5;
  CpuGovernor *pCVar6;
  CpuGovernor *extraout_x0;
  CpuGovernor *extraout_x0_00;
  CpuGovernor *extraout_x0_01;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  ulong local_80 [2];
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar9 = *(int **)(this + 8);
  piVar1 = *(int **)(this + 0x10);
  if (piVar9 == piVar1) goto LAB_001985c8;
  lVar7 = *(long *)param_1;
  lVar10 = *(long *)(param_1 + 8);
  if ((lVar7 == lVar10) ||
     ((lVar10 - lVar7 >> 3) * -0x5555555555555555 - ((long)piVar1 - (long)piVar9 >> 2) != 0))
  goto LAB_001985c8;
  if (*this == (CpuGovernor)0x0) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_70 = (void *)0x0;
    pCVar5 = this;
    do {
      iVar2 = *piVar9;
      pCVar5 = (CpuGovernor *)getCpuGovernor((int)pCVar5);
      uVar4 = isMultiTLEnable(pCVar5,iVar2);
      pCVar6 = (CpuGovernor *)readOriginTargetLoad(this,iVar2,local_80,local_98,uVar4 & 1);
      pCVar5 = pCVar6;
      if ((local_98[0] & 1) != 0) {
        operator_delete(local_88);
        pCVar5 = extraout_x0_00;
      }
      if (((ulong)pCVar6 & 1) == 0) {
        pCVar5 = (CpuGovernor *)
                 std::
                 __tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                 ::destroy((__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>
                            *)(this + 0x20),*(__tree_node **)(this + 0x28));
        *(CpuGovernor **)(this + 0x20) = this + 0x28;
        *(undefined8 *)(this + 0x28) = 0;
        *(undefined8 *)(this + 0x30) = 0;
        break;
      }
      piVar9 = piVar9 + 1;
    } while (piVar1 != piVar9);
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
      pCVar5 = extraout_x0_01;
    }
    if (((ulong)pCVar6 & 1) == 0) goto LAB_001985c8;
    lVar7 = *(long *)param_1;
    if (*(long *)(param_1 + 8) != lVar7) goto LAB_00198468;
  }
  else {
    pCVar5 = this;
    if (lVar10 != lVar7) {
LAB_00198468:
      lVar10 = 0;
      uVar11 = 0;
      do {
        iVar2 = *(int *)(*(long *)(this + 8) + uVar11 * 4);
        pCVar5 = (CpuGovernor *)getCpuGovernor((int)pCVar5);
        pCVar5 = (CpuGovernor *)isMultiTLEnable(pCVar5,iVar2);
        pCVar6 = (CpuGovernor *)
                 writeTargetLoad(pCVar5,iVar2,lVar7 + lVar10,local_b0,(uint)pCVar5 & 1);
        pCVar5 = pCVar6;
        if ((local_b0[0] & 1) != 0) {
          operator_delete(local_a0);
          pCVar5 = extraout_x0;
        }
        if (((ulong)pCVar6 & 1) == 0 && -1 < DAT_001f0800) {
          pCVar5 = (CpuGovernor *)
                   __android_log_print(5,"gameoptHal","write cpu%d target load failed!",
                                       *(undefined4 *)(*(long *)(this + 8) + uVar11 * 4));
        }
        lVar7 = *(long *)param_1;
        uVar8 = (*(long *)(param_1 + 8) - lVar7 >> 3) * -0x5555555555555555;
        uVar11 = uVar11 + 1;
        lVar10 = lVar10 + 0x18;
      } while (uVar11 <= uVar8 && uVar8 - uVar11 != 0);
    }
  }
  *this = (CpuGovernor)0x1;
LAB_001985c8:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


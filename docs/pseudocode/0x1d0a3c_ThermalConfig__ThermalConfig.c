
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001d0ac0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* ThermalConfig::ThermalConfig(ThermalConfig const&) */

void __thiscall ThermalConfig::ThermalConfig(ThermalConfig *this,ThermalConfig *param_1)

{
  long lVar1;
  bool bVar2;
  __tree<int,std::less<int>,std::allocator<int>> *p_Var3;
  __tree_node_base *p_Var4;
  ThermalConfig *pTVar5;
  long lVar6;
  ThermalConfig *pTVar7;
  ThermalConfig *pTVar8;
  ThermalConfig *pTVar9;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)this = *(undefined4 *)param_1;
  pTVar7 = this + 0x10;
  *(undefined8 *)pTVar7 = 0;
  pTVar8 = this + 8;
  *(ThermalConfig **)pTVar8 = pTVar7;
  *(undefined8 *)(this + 0x18) = 0;
  pTVar9 = *(ThermalConfig **)(param_1 + 8);
  p_Var3 = (__tree<int,std::less<int>,std::allocator<int>> *)this;
  do {
    while( true ) {
      if (pTVar9 == param_1 + 0x10) {
        if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      local_68 = 0;
      local_60 = 0;
      p_Var3 = (__tree<int,std::less<int>,std::allocator<int>> *)
               std::__tree<int,std::less<int>,std::allocator<int>>::__find_equal<int>
                         (p_Var3,pTVar7,&local_60,&local_68,pTVar9 + 0x1c);
      if (*(long *)p_Var3 != 0) break;
      p_Var4 = operator_new(0x28);
      *(undefined8 *)(p_Var4 + 0x1c) = *(undefined8 *)(pTVar9 + 0x1c);
      *(undefined8 *)p_Var4 = 0;
      *(undefined8 *)(p_Var4 + 8) = 0;
      *(undefined8 *)(p_Var4 + 0x10) = local_60;
      *(__tree_node_base **)p_Var3 = p_Var4;
      if (**(long **)pTVar8 != 0) {
        *(long *)pTVar8 = **(long **)pTVar8;
        p_Var4 = *(__tree_node_base **)p_Var3;
      }
      p_Var3 = *(__tree<int,std::less<int>,std::allocator<int>> **)(this + 0x10);
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                ((__tree_node_base *)p_Var3,p_Var4);
      *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
      pTVar5 = *(ThermalConfig **)(pTVar9 + 8);
      if (*(ThermalConfig **)(pTVar9 + 8) == (ThermalConfig *)0x0) goto LAB_001d0b44;
LAB_001d0b34:
      do {
        pTVar9 = pTVar5;
        pTVar5 = *(ThermalConfig **)pTVar9;
      } while (*(ThermalConfig **)pTVar9 != (ThermalConfig *)0x0);
    }
    pTVar5 = *(ThermalConfig **)(pTVar9 + 8);
    if (*(ThermalConfig **)(pTVar9 + 8) != (ThermalConfig *)0x0) goto LAB_001d0b34;
LAB_001d0b44:
    pTVar5 = pTVar9 + 0x10;
    bVar2 = *(ThermalConfig **)*(ThermalConfig **)pTVar5 != pTVar9;
    pTVar9 = *(ThermalConfig **)pTVar5;
    if (bVar2) {
      do {
        lVar6 = *(long *)pTVar5;
        pTVar5 = (ThermalConfig *)(lVar6 + 0x10);
        pTVar9 = *(ThermalConfig **)pTVar5;
      } while (*(long *)pTVar9 != lVar6);
    }
  } while( true );
}


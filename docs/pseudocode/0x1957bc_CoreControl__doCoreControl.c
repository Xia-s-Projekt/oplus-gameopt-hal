
/* CoreControl::doCoreControl(std::vector<int, std::allocator<int> >, std::string const&) */

void __thiscall
CoreControl::doCoreControl
          (CoreControl *this,vector<int,std::allocator<int>> *param_2,string *param_3)

{
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  int *piVar1;
  int *piVar2;
  long lVar3;
  CoreControl *pCVar4;
  __tree_node_base **pp_Var5;
  CoreControl *extraout_x0;
  void *pvVar6;
  __tree_node_base *p_Var7;
  long lVar8;
  ulong uVar9;
  string *psVar10;
  ulong uVar11;
  __tree_node_base *p_Var12;
  undefined8 local_80;
  undefined4 *puStack_78;
  undefined4 *local_70;
  __tree_end_node *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (0 < DAT_001f0800) {
    psVar10 = *(string **)(param_3 + 0x10);
    if (((byte)*param_3 & 1) == 0) {
      psVar10 = param_3 + 1;
    }
    __android_log_print(3,"gameoptHal","doCoreControl description=%s",psVar10);
  }
  this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)(this + 0x28);
  pCVar4 = (CoreControl *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>(this_00,param_3);
  if (this + 0x30 == pCVar4) {
    pCVar4 = (CoreControl *)std::recursive_mutex::lock();
    local_80 = 0;
    puStack_78 = (undefined4 *)0x0;
    local_70 = (undefined4 *)0x0;
    piVar2 = *(int **)(this + 0x48);
    for (piVar1 = *(int **)(this + 0x40); piVar1 != piVar2; piVar1 = piVar1 + 1) {
      if (-1 < *piVar1) {
        pCVar4 = (CoreControl *)coreCtrlRead(pCVar4,*piVar1);
        local_60 = (__tree_end_node *)CONCAT44(local_60._4_4_,(int)pCVar4);
        if (puStack_78 < local_70) {
          *puStack_78 = (int)pCVar4;
          puStack_78 = puStack_78 + 1;
        }
        else {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          __push_back_slow_path<unsigned_int>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_80,
                     (uint *)&local_60);
          pCVar4 = extraout_x0;
        }
      }
    }
    std::recursive_mutex::unlock();
    local_60 = (__tree_end_node *)0x0;
    pp_Var5 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>(this_00,&local_60,param_3);
    p_Var12 = *pp_Var5;
    if (p_Var12 == (__tree_node_base *)0x0) {
      p_Var12 = operator_new(0x50);
      std::string::string((string *)(p_Var12 + 0x20),param_3);
      *(undefined8 *)(p_Var12 + 0x38) = 0;
      *(undefined8 *)(p_Var12 + 0x40) = 0;
      *(undefined8 *)(p_Var12 + 0x48) = 0;
      *(undefined8 *)p_Var12 = 0;
      *(undefined8 *)(p_Var12 + 8) = 0;
      *(__tree_end_node **)(p_Var12 + 0x10) = local_60;
      *pp_Var5 = p_Var12;
      p_Var7 = p_Var12;
      if (**(long **)this_00 != 0) {
        *(long *)this_00 = **(long **)this_00;
        p_Var7 = *pp_Var5;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x30),p_Var7);
      *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
    }
    pvVar6 = *(void **)(p_Var12 + 0x38);
    if (pvVar6 != (void *)0x0) {
      *(void **)(p_Var12 + 0x40) = pvVar6;
      operator_delete(pvVar6);
      *(undefined8 *)(p_Var12 + 0x38) = 0;
      *(undefined8 *)(p_Var12 + 0x40) = 0;
      *(undefined8 *)(p_Var12 + 0x48) = 0;
    }
    *(undefined4 **)(p_Var12 + 0x40) = puStack_78;
    *(undefined8 *)(p_Var12 + 0x38) = local_80;
    *(undefined4 **)(p_Var12 + 0x48) = local_70;
  }
  local_80 = CONCAT44(local_80._4_4_,0xffffffff);
  lVar8 = *(long *)(this + 0x60) - *(long *)(this + 0x58) >> 3;
  uVar9 = lVar8 * -0x5555555555555555;
  uVar11 = *(long *)(param_2 + 8) - *(long *)param_2 >> 2;
  if (uVar9 < uVar11 || uVar9 - uVar11 == 0) {
    if (uVar9 < uVar11) {
      *(long *)(param_2 + 8) = *(long *)param_2 + lVar8 * -0x5555555555555554;
    }
  }
  else {
    std::vector<int,std::allocator<int>>::__append(param_2,uVar9 - uVar11,(int *)&local_80);
  }
  writeControl(this,(vector *)param_2);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


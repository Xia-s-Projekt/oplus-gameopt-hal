
/* SysRecorder::setGpuStructure(std::vector<unsigned long, std::allocator<unsigned long> >) */

void __thiscall
SysRecorder::setGpuStructure
          (SysRecorder *this,vector<unsigned_long,std::allocator<unsigned_long>> *param_2)

{
  SysRecorder *pSVar1;
  SysRecorder *pSVar2;
  __tree_node_base *p_Var3;
  ulong uVar4;
  ulong uVar5;
  __tree_node_base *p_Var6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  SysRecorder *pSVar10;
  SysRecorder *pSVar11;
  SysRecorder *pSVar12;
  
  if ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xf8) != param_2) {
    std::vector<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long*>
              ((vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xf8),
               *(ulong **)param_2,*(ulong **)(param_2 + 8));
  }
  lVar9 = *(long *)param_2;
  uVar5 = *(long *)(param_2 + 8) - lVar9;
  if ((int)(uVar5 >> 3) < 1) {
    return;
  }
  uVar7 = 0;
  pSVar1 = this + 0x1a8;
  pSVar2 = this + 0x1c0;
  do {
    uVar8 = *(undefined8 *)(lVar9 + uVar7 * 8);
    pSVar11 = *(SysRecorder **)pSVar1;
    pSVar10 = pSVar1;
    pSVar12 = pSVar1;
    while (pSVar11 != (SysRecorder *)0x0) {
      while (pSVar12 = pSVar11, (long)uVar7 < (long)*(int *)(pSVar12 + 0x20)) {
        pSVar10 = pSVar12;
        pSVar11 = *(SysRecorder **)pSVar12;
        if (*(SysRecorder **)pSVar12 == (SysRecorder *)0x0) {
          p_Var6 = *(__tree_node_base **)pSVar12;
          goto joined_r0x001a213c;
        }
      }
      if ((long)uVar7 <= (long)*(int *)(pSVar12 + 0x20)) break;
      pSVar10 = pSVar12 + 8;
      pSVar11 = *(SysRecorder **)pSVar10;
    }
    p_Var6 = *(__tree_node_base **)pSVar10;
joined_r0x001a213c:
    if (p_Var6 == (__tree_node_base *)0x0) {
      p_Var6 = operator_new(0x30);
      *(int *)(p_Var6 + 0x20) = (int)uVar7;
      *(undefined8 *)(p_Var6 + 0x28) = 0;
      *(undefined8 *)p_Var6 = 0;
      *(undefined8 *)(p_Var6 + 8) = 0;
      *(SysRecorder **)(p_Var6 + 0x10) = pSVar12;
      *(__tree_node_base **)pSVar10 = p_Var6;
      p_Var3 = p_Var6;
      if (**(long **)(this + 0x1a0) != 0) {
        *(long *)(this + 0x1a0) = **(long **)(this + 0x1a0);
        p_Var3 = *(__tree_node_base **)pSVar10;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x1a8),p_Var3);
      *(long *)(this + 0x1b0) = *(long *)(this + 0x1b0) + 1;
    }
    *(undefined8 *)(p_Var6 + 0x28) = uVar8;
    lVar9 = *(long *)param_2;
    pSVar10 = pSVar2;
    pSVar12 = pSVar2;
    if (*(SysRecorder **)pSVar2 != (SysRecorder *)0x0) {
      uVar4 = *(ulong *)(lVar9 + uVar7 * 8);
      pSVar11 = *(SysRecorder **)pSVar2;
      do {
        while (pSVar10 = pSVar11, uVar4 < *(ulong *)(pSVar10 + 0x20)) {
          pSVar11 = *(SysRecorder **)pSVar10;
          pSVar12 = pSVar10;
          if (*(SysRecorder **)pSVar10 == (SysRecorder *)0x0) {
            p_Var6 = *(__tree_node_base **)pSVar10;
            goto joined_r0x001a2204;
          }
        }
        if (uVar4 <= *(ulong *)(pSVar10 + 0x20)) break;
        pSVar12 = pSVar10 + 8;
        pSVar11 = *(SysRecorder **)pSVar12;
      } while (*(SysRecorder **)pSVar12 != (SysRecorder *)0x0);
    }
    p_Var6 = *(__tree_node_base **)pSVar12;
joined_r0x001a2204:
    if (p_Var6 == (__tree_node_base *)0x0) {
      p_Var6 = operator_new(0x30);
      uVar8 = *(undefined8 *)(lVar9 + uVar7 * 8);
      *(undefined4 *)(p_Var6 + 0x28) = 0;
      *(undefined8 *)p_Var6 = 0;
      *(undefined8 *)(p_Var6 + 8) = 0;
      *(SysRecorder **)(p_Var6 + 0x10) = pSVar10;
      *(undefined8 *)(p_Var6 + 0x20) = uVar8;
      *(__tree_node_base **)pSVar12 = p_Var6;
      p_Var3 = p_Var6;
      if (**(long **)(this + 0x1b8) != 0) {
        *(long *)(this + 0x1b8) = **(long **)(this + 0x1b8);
        p_Var3 = *(__tree_node_base **)pSVar12;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0x1c0),p_Var3);
      *(long *)(this + 0x1c8) = *(long *)(this + 0x1c8) + 1;
    }
    *(int *)(p_Var6 + 0x28) = (int)uVar7;
    uVar7 = uVar7 + 1;
    if (uVar7 == (uVar5 >> 3 & 0xffffffff)) {
      return;
    }
    lVar9 = *(long *)param_2;
  } while( true );
}


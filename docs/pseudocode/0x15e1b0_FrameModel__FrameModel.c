
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0015e414 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* FrameModel::FrameModel(FrameModel const&) */

void __thiscall FrameModel::FrameModel(FrameModel *this,FrameModel *param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  __tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
  *__dest;
  __tree<int,std::less<int>,std::allocator<int>> *__dest_00;
  __tree_node_base *p_Var5;
  size_t sVar6;
  FrameModel *pFVar7;
  FrameModel *pFVar8;
  undefined8 uVar9;
  long lVar10;
  FrameModel *pFVar11;
  pair *ppVar12;
  FrameModel *pFVar13;
  undefined8 local_90;
  undefined8 local_88;
  __tree_node_base *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar9 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined8 *)this = uVar9;
  __dest = (__tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
            *)(this + 0x10);
  *(undefined8 *)__dest = 0;
  uVar2 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
  if (uVar2 != 0) {
    if (0x1555555555555555 < (ulong)(((long)uVar2 >> 2) * -0x5555555555555555)) goto LAB_0015e4f8;
    __dest = operator_new(uVar2);
    *(__tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
      **)(this + 0x10) = __dest;
    *(__tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
      **)(this + 0x18) = __dest;
    *(FrameModel **)(this + 0x20) = (FrameModel *)(__dest + ((long)uVar2 >> 2) * 4);
    sVar6 = *(long *)(param_1 + 0x18) - (long)*(void **)(param_1 + 0x10);
    if (0 < (long)sVar6) {
      memcpy(__dest,*(void **)(param_1 + 0x10),sVar6);
      *(ulong *)(this + 0x18) = *(long *)(this + 0x18) + (sVar6 / 0xc) * 0xc;
    }
  }
  pFVar11 = this + 0x30;
  *(undefined8 *)pFVar11 = 0;
  ppVar12 = (pair *)(this + 0x28);
  *(FrameModel **)ppVar12 = pFVar11;
  *(undefined8 *)(this + 0x38) = 0;
  pFVar13 = *(FrameModel **)(param_1 + 0x28);
  while (pFVar13 != param_1 + 0x30) {
    local_90 = 0;
    local_88 = 0;
    __dest = (__tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
              *)std::
                __tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
                ::__find_equal<int>(__dest,pFVar11,&local_88,&local_90,pFVar13 + 0x20);
    if (*(long *)__dest == 0) {
      local_80 = (__tree_node_base *)0x0;
      uStack_78 = 0;
      local_70 = 0;
      std::
      __tree<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__map_value_compare<GAMEMODE,std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::less<GAMEMODE>,true>,std::allocator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>>>
      ::
      __construct_node<std::pair<GAMEMODE_const,std::pair<std::vector<Line,std::allocator<Line>>,Range>>const&>
                (ppVar12);
      *(undefined8 *)local_80 = 0;
      *(undefined8 *)(local_80 + 8) = 0;
      *(undefined8 *)(local_80 + 0x10) = local_88;
      *(__tree_node_base **)__dest = local_80;
      p_Var5 = local_80;
      if (**(long **)ppVar12 != 0) {
        *(long *)ppVar12 = **(long **)ppVar12;
        p_Var5 = *(__tree_node_base **)__dest;
      }
      __dest = *(__tree<std::__value_type<int,unsigned_long>,std::__map_value_compare<int,std::__value_type<int,unsigned_long>,std::less<int>,true>,std::allocator<std::__value_type<int,unsigned_long>>>
                 **)(this + 0x30);
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                ((__tree_node_base *)__dest,p_Var5);
      *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
      pFVar7 = *(FrameModel **)(pFVar13 + 8);
      if (*(FrameModel **)(pFVar13 + 8) == (FrameModel *)0x0) goto LAB_0015e344;
LAB_0015e334:
      do {
        pFVar13 = pFVar7;
        pFVar7 = *(FrameModel **)pFVar13;
      } while (*(FrameModel **)pFVar13 != (FrameModel *)0x0);
    }
    else {
      pFVar7 = *(FrameModel **)(pFVar13 + 8);
      if (*(FrameModel **)(pFVar13 + 8) != (FrameModel *)0x0) goto LAB_0015e334;
LAB_0015e344:
      pFVar7 = pFVar13 + 0x10;
      bVar4 = *(FrameModel **)*(FrameModel **)pFVar7 != pFVar13;
      pFVar13 = *(FrameModel **)pFVar7;
      if (bVar4) {
        do {
          lVar10 = *(long *)pFVar7;
          pFVar7 = (FrameModel *)(lVar10 + 0x10);
          pFVar13 = *(FrameModel **)pFVar7;
        } while (*(long *)pFVar13 != lVar10);
      }
    }
  }
  __dest_00 = (__tree<int,std::less<int>,std::allocator<int>> *)(this + 0x40);
  *(undefined8 *)__dest_00 = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  uVar2 = *(long *)(param_1 + 0x48) - *(long *)(param_1 + 0x40);
  if (uVar2 != 0) {
    if ((long)uVar2 < 0) {
LAB_0015e4f8:
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    __dest_00 = operator_new(uVar2);
    *(__tree<int,std::less<int>,std::allocator<int>> **)(this + 0x40) = __dest_00;
    *(__tree<int,std::less<int>,std::allocator<int>> **)(this + 0x48) = __dest_00;
    *(FrameModel **)(this + 0x50) = (FrameModel *)(__dest_00 + ((long)uVar2 >> 2) * 4);
    sVar6 = *(long *)(param_1 + 0x48) - (long)*(void **)(param_1 + 0x40);
    if (0 < (long)sVar6) {
      memcpy(__dest_00,*(void **)(param_1 + 0x40),sVar6);
      *(size_t *)(this + 0x48) = *(long *)(this + 0x48) + sVar6;
    }
  }
  pFVar11 = this + 0x60;
  *(undefined8 *)pFVar11 = 0;
  pFVar7 = this + 0x58;
  *(FrameModel **)pFVar7 = pFVar11;
  *(undefined8 *)(this + 0x68) = 0;
  pFVar13 = *(FrameModel **)(param_1 + 0x58);
  do {
    while( true ) {
      if (pFVar13 == param_1 + 0x60) {
        if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      local_88 = 0;
      local_80 = (__tree_node_base *)0x0;
      __dest_00 = (__tree<int,std::less<int>,std::allocator<int>> *)
                  std::__tree<int,std::less<int>,std::allocator<int>>::__find_equal<int>
                            (__dest_00,pFVar11,&local_80,&local_88,pFVar13 + 0x1c);
      if (*(long *)__dest_00 == 0) break;
      pFVar8 = *(FrameModel **)(pFVar13 + 8);
      if (*(FrameModel **)(pFVar13 + 8) != (FrameModel *)0x0) goto LAB_0015e488;
LAB_0015e498:
      pFVar8 = pFVar13 + 0x10;
      bVar4 = *(FrameModel **)*(FrameModel **)pFVar8 != pFVar13;
      pFVar13 = *(FrameModel **)pFVar8;
      if (bVar4) {
        do {
          lVar10 = *(long *)pFVar8;
          pFVar8 = (FrameModel *)(lVar10 + 0x10);
          pFVar13 = *(FrameModel **)pFVar8;
        } while (*(long *)pFVar13 != lVar10);
      }
    }
    p_Var5 = operator_new(0x28);
    *(undefined8 *)(p_Var5 + 0x1c) = *(undefined8 *)(pFVar13 + 0x1c);
    *(undefined8 *)p_Var5 = 0;
    *(undefined8 *)(p_Var5 + 8) = 0;
    *(__tree_node_base **)(p_Var5 + 0x10) = local_80;
    *(__tree_node_base **)__dest_00 = p_Var5;
    if (**(long **)pFVar7 != 0) {
      *(long *)pFVar7 = **(long **)pFVar7;
      p_Var5 = *(__tree_node_base **)__dest_00;
    }
    __dest_00 = *(__tree<int,std::less<int>,std::allocator<int>> **)(this + 0x60);
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              ((__tree_node_base *)__dest_00,p_Var5);
    *(long *)(this + 0x68) = *(long *)(this + 0x68) + 1;
    pFVar8 = *(FrameModel **)(pFVar13 + 8);
    if (*(FrameModel **)(pFVar13 + 8) == (FrameModel *)0x0) goto LAB_0015e498;
LAB_0015e488:
    do {
      pFVar13 = pFVar8;
      pFVar8 = *(FrameModel **)pFVar13;
    } while (pFVar8 != (FrameModel *)0x0);
  } while( true );
}


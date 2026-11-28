
/* CommonModel::CommonModel(CommonModel const&) */

void __thiscall CommonModel::CommonModel(CommonModel *this,CommonModel *param_1)

{
  string *psVar1;
  string *psVar2;
  undefined4 uVar3;
  ulong uVar4;
  bool bVar5;
  void *__dest;
  string *this_00;
  CommonModel *pCVar6;
  undefined8 uVar7;
  long lVar8;
  size_t __n;
  CommonModel *pCVar9;
  CommonModel *pCVar10;
  
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar7 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = uVar3;
  *(undefined8 *)this = uVar7;
  *(undefined8 *)(this + 0x10) = 0;
  uVar4 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
  if (uVar4 != 0) {
    if ((long)uVar4 < 0) goto LAB_0015daa8;
    __dest = operator_new(uVar4);
    *(void **)(this + 0x10) = __dest;
    *(void **)(this + 0x18) = __dest;
    *(void **)(this + 0x20) = (void *)((long)__dest + ((long)uVar4 >> 2) * 4);
    __n = *(long *)(param_1 + 0x18) - (long)*(void **)(param_1 + 0x10);
    if (0 < (long)__n) {
      memcpy(__dest,*(void **)(param_1 + 0x10),__n);
      *(size_t *)(this + 0x18) = *(long *)(this + 0x18) + __n;
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  uVar4 = *(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x28);
  if (uVar4 != 0) {
    if (0xaaaaaaaaaaaaaaa < (ulong)(((long)uVar4 >> 3) * -0x5555555555555555)) {
LAB_0015daa8:
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    this_00 = operator_new(uVar4);
    *(string **)(this + 0x28) = this_00;
    *(string **)(this + 0x30) = this_00;
    *(string **)(this + 0x38) = this_00 + ((long)uVar4 >> 3) * 8;
    psVar2 = *(string **)(param_1 + 0x30);
    for (psVar1 = *(string **)(param_1 + 0x28); psVar1 != psVar2; psVar1 = psVar1 + 0x18) {
      std::string::string(this_00,psVar1);
      this_00 = (string *)(*(long *)(this + 0x30) + 0x18);
      *(string **)(this + 0x30) = this_00;
    }
  }
  pCVar9 = this + 0x48;
  *(undefined8 *)pCVar9 = 0;
  *(CommonModel **)(this + 0x40) = pCVar9;
  *(undefined8 *)(this + 0x50) = 0;
  pCVar10 = *(CommonModel **)(param_1 + 0x40);
  while (pCVar10 != param_1 + 0x48) {
    std::
    __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
    ::__emplace_hint_unique_key_args<OPLUS_CGROUP,std::pair<OPLUS_CGROUP_const,std::string>const&>
              ((__tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
                *)(this + 0x40),pCVar9,pCVar10 + 0x20,pCVar10 + 0x20);
    pCVar6 = *(CommonModel **)(pCVar10 + 8);
    if (*(CommonModel **)(pCVar10 + 8) == (CommonModel *)0x0) {
      pCVar6 = pCVar10 + 0x10;
      bVar5 = *(CommonModel **)*(CommonModel **)pCVar6 != pCVar10;
      pCVar10 = *(CommonModel **)pCVar6;
      if (bVar5) {
        do {
          lVar8 = *(long *)pCVar6;
          pCVar6 = (CommonModel *)(lVar8 + 0x10);
          pCVar10 = *(CommonModel **)pCVar6;
        } while (*(long *)pCVar10 != lVar8);
      }
    }
    else {
      do {
        pCVar10 = pCVar6;
        pCVar6 = *(CommonModel **)pCVar10;
      } while (*(CommonModel **)pCVar10 != (CommonModel *)0x0);
    }
  }
  return;
}


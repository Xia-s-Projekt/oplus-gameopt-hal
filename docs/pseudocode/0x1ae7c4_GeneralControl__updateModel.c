
/* GeneralControl::updateModel(CommonModel&) */

void __thiscall GeneralControl::updateModel(GeneralControl *this,CommonModel *param_1)

{
  __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
  *p_Var1;
  size_t __n;
  size_t sVar2;
  void *__src;
  GeneralControl GVar3;
  string sVar4;
  byte bVar5;
  long lVar6;
  int *piVar7;
  string *psVar8;
  FakeCpuMaxFreq *this_00;
  bool bVar9;
  uint uVar10;
  int iVar11;
  GeneralControl *this_01;
  TargetFpsDecider *pTVar12;
  FloatWindow *pFVar13;
  GameInfoCenter *pGVar14;
  vector<int,std::allocator<int>> *this_02;
  PartialControl *pPVar15;
  void *__dest;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  ulong uVar19;
  string *__s1;
  byte *__s2;
  string *psVar20;
  string *psVar21;
  vector<std::string,std::allocator<std::string>> *this_03;
  byte *pbVar22;
  void *local_80;
  void *local_78;
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  GVar3 = *(GeneralControl *)(param_1 + 1);
  this_01 = this;
  if (GVar3 != this[1]) {
    this[1] = GVar3;
    this_01 = (GeneralControl *)doBusNoLimit(this,GVar3 != (GeneralControl)0x0);
  }
  if (*(GeneralControl *)(param_1 + 2) != this[2]) {
    this[2] = *(GeneralControl *)(param_1 + 2);
    this_01 = (GeneralControl *)setRtg(this);
  }
  if (*(GeneralControl *)(param_1 + 3) != this[3]) {
    this[3] = *(GeneralControl *)(param_1 + 3);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1554);
    if (DAT_001f1580 == (FakeCpuMaxFreq *)0x0) {
      DAT_001f1580 = operator_new(1);
      *DAT_001f1580 = (FakeCpuMaxFreq)0x0;
    }
    this_00 = DAT_001f1580;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1554);
    this_01 = (GeneralControl *)FakeCpuMaxFreq::setFake(this_00,(bool)this[3]);
  }
  if (*(int *)(param_1 + 4) != *(int *)(this + 4)) {
    *(int *)(this + 4) = *(int *)(param_1 + 4);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0b64);
    if (DAT_001f0b90 == (TargetFpsDecider *)0x0) {
      pTVar12 = operator_new(0xe8);
      TargetFpsDecider::TargetFpsDecider(pTVar12);
      DAT_001f0b90 = pTVar12;
    }
    pTVar12 = DAT_001f0b90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0b64);
    this_01 = (GeneralControl *)
              TargetFpsDecider::updateTargetFps(pTVar12,5,*(undefined4 *)(this + 4));
  }
  if (*(GeneralControl *)(param_1 + 8) != this[8]) {
    this[8] = *(GeneralControl *)(param_1 + 8);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1640);
    if (DAT_001f1668 == (FloatWindow *)0x0) {
      pFVar13 = operator_new(8);
      FloatWindow::FloatWindow(pFVar13);
      DAT_001f1668 = pFVar13;
    }
    pFVar13 = DAT_001f1668;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1640);
    this_01 = (GeneralControl *)FloatWindow::notifyFloatWindow(pFVar13,(bool)this[8]);
  }
  if (*(GeneralControl *)(param_1 + 9) != this[9]) {
    this[9] = *(GeneralControl *)(param_1 + 9);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
    if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
      pGVar14 = operator_new(0x120);
      GameInfoCenter::GameInfoCenter(pGVar14);
      DAT_001f0ad8 = pGVar14;
    }
    pGVar14 = DAT_001f0ad8;
    uVar10 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
    this_01 = (GeneralControl *)(ulong)uVar10;
    *(GeneralControl *)(pGVar14 + 0x69) = this[9];
  }
  GVar3 = *(GeneralControl *)(param_1 + 10);
  if (GVar3 != this[10]) {
    this[10] = GVar3;
    this_01 = (GeneralControl *)pipelineBoostControl(this_01,GVar3 != (GeneralControl)0x0);
  }
  GVar3 = *(GeneralControl *)(param_1 + 0xb);
  if (GVar3 != this[0xb]) {
    this[0xb] = GVar3;
    loadBalanceControl(this_01,GVar3 != (GeneralControl)0x0);
  }
  piVar16 = *(int **)(param_1 + 0x10);
  this_02 = (vector<int,std::allocator<int>> *)(this + 0x10);
  piVar18 = *(int **)this_02;
  piVar17 = *(int **)(param_1 + 0x18);
  piVar7 = piVar16;
  if ((long)piVar17 - (long)piVar16 == *(long *)(this + 0x18) - (long)piVar18) {
    for (; piVar7 != piVar17; piVar7 = piVar7 + 1) {
      if (*piVar7 != *piVar18) goto LAB_001aea3c;
      piVar18 = piVar18 + 1;
    }
  }
  else {
LAB_001aea3c:
    if (this_02 != (vector<int,std::allocator<int>> *)(param_1 + 0x10)) {
      std::vector<int,std::allocator<int>>::assign<int*>(this_02,piVar16,piVar17);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f14ac);
    if (DAT_001f14d8 == (PartialControl *)0x0) {
      pPVar15 = operator_new(0x88);
      PartialControl::PartialControl(pPVar15);
      DAT_001f14d8 = pPVar15;
    }
    pPVar15 = DAT_001f14d8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f14ac);
    local_78 = (void *)0x0;
    local_70 = (void *)0x0;
    local_80 = (void *)0x0;
    __src = *(void **)(this + 0x10);
    uVar19 = *(long *)(this + 0x18) - (long)__src;
    if (uVar19 != 0) {
      if ((long)uVar19 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      __dest = operator_new(uVar19);
      local_70 = (void *)((long)__dest + ((long)uVar19 >> 2) * 4);
      local_80 = __dest;
      memcpy(__dest,__src,uVar19);
      local_78 = (void *)((long)__dest + uVar19);
    }
    PartialControl::doPartialControl(pPVar15,&local_80);
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      operator_delete(local_80);
    }
  }
  psVar20 = *(string **)(param_1 + 0x28);
  this_03 = (vector<std::string,std::allocator<std::string>> *)(this + 0x28);
  pbVar22 = *(byte **)this_03;
  psVar21 = *(string **)(param_1 + 0x30);
  psVar8 = psVar20;
  if ((long)psVar21 - (long)psVar20 == *(long *)(this + 0x30) - (long)pbVar22) {
    for (; psVar8 != psVar21; psVar8 = psVar8 + 0x18) {
      sVar4 = *psVar8;
      bVar5 = *pbVar22;
      __n = (ulong)((byte)sVar4 >> 1);
      if (((byte)sVar4 & 1) != 0) {
        __n = *(size_t *)(psVar8 + 8);
      }
      sVar2 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        sVar2 = *(size_t *)(pbVar22 + 8);
      }
      if (__n != sVar2) goto LAB_001aebb4;
      __s1 = *(string **)(psVar8 + 0x10);
      __s2 = *(byte **)(pbVar22 + 0x10);
      if (((byte)sVar4 & 1) == 0) {
        __s1 = psVar8 + 1;
      }
      if ((bVar5 & 1) == 0) {
        __s2 = pbVar22 + 1;
      }
      if (((byte)sVar4 & 1) == 0) {
        if (__n != 0) {
          uVar19 = 0;
          do {
            if (psVar8[uVar19 + 1] != *(string *)(__s2 + uVar19)) goto LAB_001aebb4;
            uVar19 = uVar19 + 1;
          } while ((byte)sVar4 >> 1 != uVar19);
        }
      }
      else if ((__n != 0) && (iVar11 = memcmp(__s1,__s2,__n), iVar11 != 0)) goto LAB_001aebb4;
      pbVar22 = pbVar22 + 0x18;
    }
  }
  else {
LAB_001aebb4:
    if (this_03 != (vector<std::string,std::allocator<std::string>> *)(param_1 + 0x28)) {
      std::vector<std::string,std::allocator<std::string>>::assign<std::string*>
                (this_03,psVar20,psVar21);
    }
    setTargetLoad(this);
  }
  p_Var1 = (__tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
            *)(this + 0x40);
  if ((*(long *)(param_1 + 0x50) != *(long *)(this + 0x50)) ||
     (bVar9 = std::
              equal<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<OPLUS_CGROUP,std::string>,std::__tree_node<std::__value_type<OPLUS_CGROUP,std::string>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<OPLUS_CGROUP,std::string>,std::__tree_node<std::__value_type<OPLUS_CGROUP,std::string>,void*>*,long>>,std::__equal_to<std::pair<OPLUS_CGROUP_const,std::string>,std::pair<OPLUS_CGROUP_const,std::string>>>
                        (*(undefined8 *)(param_1 + 0x40),param_1 + 0x48,*(undefined8 *)p_Var1),
     !bVar9)) {
    if (p_Var1 != (__tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
                   *)(param_1 + 0x40)) {
      std::
      __tree<std::__value_type<OPLUS_CGROUP,std::string>,std::__map_value_compare<OPLUS_CGROUP,std::__value_type<OPLUS_CGROUP,std::string>,std::less<OPLUS_CGROUP>,true>,std::allocator<std::__value_type<OPLUS_CGROUP,std::string>>>
      ::
      __assign_multi<std::__tree_const_iterator<std::__value_type<OPLUS_CGROUP,std::string>,std::__tree_node<std::__value_type<OPLUS_CGROUP,std::string>,void*>*,long>>
                (p_Var1,*(undefined8 *)(param_1 + 0x40),param_1 + 0x48);
    }
    setCpusCtrl(this);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


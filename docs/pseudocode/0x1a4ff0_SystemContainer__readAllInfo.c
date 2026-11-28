
/* WARNING: Type propagation algorithm not settling */
/* SystemContainer::readAllInfo(std::shared_ptr<SysRecorder>&, bool) */

void SystemContainer::readAllInfo(shared_ptr *param_1,bool param_2)

{
  CpuCluster *pCVar1;
  size_t sVar2;
  undefined1 *__s2;
  byte bVar3;
  long lVar4;
  size_t __n;
  CpuCluster *pCVar5;
  byte *pbVar6;
  CpuCluster *pCVar7;
  bool bVar8;
  int iVar9;
  undefined8 *puVar10;
  __tree_node_base **pp_Var11;
  FreqControl *pFVar12;
  InfoReader *this;
  void *pvVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  ulong uVar16;
  ulong uVar17;
  byte *__s1;
  SysRecorder *pSVar18;
  byte *pbVar19;
  map amStack_158 [8];
  __tree_node *local_150;
  CpuCluster *local_140;
  CpuCluster *local_138;
  CpuCluster *local_130;
  void *local_128;
  void *local_120;
  void *local_118;
  void *local_110;
  void *local_108;
  undefined8 local_100;
  CpuCluster *local_f8;
  CpuCluster *local_f0;
  undefined8 local_e8;
  __tree_end_node *local_e0;
  ulong local_d8;
  void *local_d0;
  ulong local_c8;
  ulong uStack_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  size_t sStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  size_t local_80;
  undefined1 *local_78;
  undefined8 local_70;
  long local_68;
  
  puVar14 = (undefined8 *)(ulong)param_2;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_70 = 0;
  uStack_88 = 0;
  local_90 = (undefined1 *)0x0;
  local_78 = (undefined1 *)0x0;
  local_80 = 0;
  local_b0 = 0;
  sStack_98 = 0;
  local_a0 = 0;
  uStack_a8 = 0x3c;
  DataPipe::readPlatformName();
  if ((local_a0 & 1) != 0) {
    *local_90 = 0;
    sStack_98 = 0;
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
  }
  local_90 = local_b8;
  sStack_98 = uStack_c0;
  local_a0 = local_c8;
  DataPipe::readModelName();
  if ((uStack_88 & 1) != 0) {
    *local_78 = 0;
    local_80 = 0;
    if ((uStack_88 & 1) != 0) {
      operator_delete(local_78);
    }
  }
  local_78 = local_b8;
  local_80 = uStack_c0;
  uStack_88 = local_c8;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = (void *)0x0;
  DataPipe::getChipName();
  puVar10 = (undefined8 *)
            std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                               *)&DAT_001f0eb0,(string *)&local_c8);
  if (puVar10 == &DAT_001f0eb8) {
    uVar15 = 0;
  }
  else {
    uVar16 = local_c8 >> 1 & 0x7f;
    if ((local_c8 & 1) != 0) {
      uVar16 = uStack_c0;
    }
    if ((uVar16 == 6) &&
       (iVar9 = std::string::compare((ulong)&local_c8,0,(char *)0xffffffffffffffff,0x10a3ea),
       pbVar6 = DAT_001f0ea0, iVar9 == 0)) {
      pbVar19 = DAT_001f0e98;
      if (DAT_001f0e98 == DAT_001f0ea0) {
LAB_001a5650:
        if (pbVar19 != pbVar6) {
          uVar15 = 4;
          goto LAB_001a5160;
        }
      }
      else {
        __n = local_80;
        __s2 = local_78;
        if ((uStack_88 & 1) == 0) {
          __n = uStack_88 >> 1 & 0x7f;
          __s2 = (void *)((long)&uStack_88 + 1);
        }
        do {
          bVar3 = *pbVar19;
          sVar2 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar2 = *(size_t *)(pbVar19 + 8);
          }
          if (sVar2 == __n) {
            __s1 = *(byte **)(pbVar19 + 0x10);
            if ((bVar3 & 1) == 0) {
              __s1 = pbVar19 + 1;
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_001a5650;
              uVar16 = 0;
              while (pbVar19[uVar16 + 1] == *(byte *)((long)__s2 + uVar16)) {
                uVar16 = uVar16 + 1;
                if (bVar3 >> 1 == uVar16) goto LAB_001a5650;
              }
            }
            else if ((__n == 0) || (iVar9 = memcmp(__s1,__s2,__n), iVar9 == 0)) goto LAB_001a5650;
          }
          pbVar19 = pbVar19 + 0x18;
        } while (pbVar19 != pbVar6);
      }
    }
    uVar15 = *(undefined4 *)(puVar10 + 7);
  }
LAB_001a5160:
  local_70 = CONCAT44(uVar15,(undefined4)local_70);
  puVar10 = (undefined8 *)
            std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                               *)&DAT_001f0ec8,(string *)&local_c8);
  if (puVar10 == &DAT_001f0ed0) {
    bVar8 = false;
  }
  else {
    local_e0 = (__tree_end_node *)0x0;
    pp_Var11 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
               __find_equal<std::string>
                         ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                          &DAT_001f0ec8,&local_e0,(string *)&local_c8);
    bVar8 = (*pp_Var11)[0x38] != (__tree_node_base)0x0;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar12 = operator_new(0x198);
    FreqControl::FreqControl(pFVar12);
    DAT_001f1468 = pFVar12;
  }
  pFVar12 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  FreqControl::setMtkORMS(pFVar12,bVar8);
  local_e0 = (__tree_end_node *)0x0;
  local_d8 = 0;
  local_d0 = (void *)0x0;
  DataPipe::readSoCVendor();
  uVar17 = (ulong)((byte)local_e0 >> 1);
  uVar16 = uVar17;
  if (((ulong)local_e0 & 1) != 0) {
    uVar16 = local_d8;
  }
  if (uVar16 == 3) {
    iVar9 = std::string::compare((ulong)&local_e0,0,(char *)0xffffffffffffffff,0x10c174);
    if (iVar9 == 0) {
      uVar15 = 1;
      goto LAB_001a52a0;
    }
    uVar17 = (ulong)((byte)local_e0 >> 1);
  }
  if (((byte)local_e0 & 1) != 0) {
    uVar17 = local_d8;
  }
  if ((uVar17 == 8) &&
     (iVar9 = std::string::compare((ulong)&local_e0,0,(char *)0xffffffffffffffff,0x10a62d),
     iVar9 == 0)) {
    uVar15 = 2;
  }
  else {
    uVar15 = 0;
  }
LAB_001a52a0:
  local_70 = CONCAT44(local_70._4_4_,uVar15);
  local_f8 = (CpuCluster *)0x0;
  local_f0 = (CpuCluster *)0x0;
  local_e8 = 0;
  DataPipe::readCpuStructure(SUB81(*(undefined8 *)(param_1 + 0x18),0));
  local_110 = (void *)0x0;
  local_108 = (void *)0x0;
  local_100 = 0;
  DataPipe::readGpuAvailableFreqTable
            (&local_110,*(undefined8 *)(param_1 + 0x18),local_70 & 0xffffffff);
  pvVar13 = local_110;
  local_b0 = CONCAT44(1,(undefined4)local_b0);
  pSVar18 = (SysRecorder *)*puVar14;
  uVar16 = (long)local_108 - (long)local_110;
  local_128 = (void *)0x0;
  local_120 = (void *)0x0;
  local_118 = (void *)0x0;
  if (uVar16 != 0) {
    if ((long)uVar16 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    local_128 = operator_new(uVar16);
    local_118 = (void *)((long)local_128 + ((long)uVar16 >> 3) * 8);
    local_120 = local_128;
    memcpy(local_128,pvVar13,uVar16);
    local_120 = (void *)((long)local_120 + uVar16);
  }
  SysRecorder::setGpuStructure(pSVar18,&local_128);
  if (local_128 != (void *)0x0) {
    local_120 = local_128;
    operator_delete(local_128);
  }
  local_b0 = CONCAT44(local_b0._4_4_,
                      (int)((ulong)((long)local_f0 - (long)local_f8) >> 4) * -0x55555555);
  SysRecorder::setPlatInfo((SysRecorder *)*puVar14,(PlatformInfo *)&local_b0);
  pCVar7 = local_f0;
  pCVar1 = local_f8;
  pSVar18 = (SysRecorder *)*puVar14;
  uVar16 = (long)local_f0 - (long)local_f8;
  local_140 = (CpuCluster *)0x0;
  local_138 = (CpuCluster *)0x0;
  local_130 = (CpuCluster *)0x0;
  if (uVar16 != 0) {
    if (0x555555555555555 < (ulong)(((long)uVar16 >> 4) * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    local_138 = operator_new(uVar16);
    local_130 = local_138 + ((long)uVar16 >> 4) * 0x10;
    local_140 = local_138;
    for (; pCVar1 != pCVar7; pCVar1 = pCVar1 + 0x30) {
      CpuCluster::CpuCluster(local_138,pCVar1);
      local_138 = local_138 + 0x30;
    }
  }
  SysRecorder::setCpuStructure(pSVar18,&local_140);
  pCVar1 = local_140;
  pCVar7 = local_138;
  if (local_140 != (CpuCluster *)0x0) {
    while (pCVar5 = pCVar7, pCVar5 != pCVar1) {
      pvVar13 = *(void **)(pCVar5 + -0x18);
      if (pvVar13 != (void *)0x0) {
        *(void **)(pCVar5 + -0x10) = pvVar13;
        operator_delete(pvVar13);
      }
      pvVar13 = *(void **)(pCVar5 + -0x30);
      pCVar7 = pCVar5 + -0x30;
      if (pvVar13 != (void *)0x0) {
        *(void **)(pCVar5 + -0x28) = pvVar13;
        operator_delete(pvVar13);
      }
    }
    local_138 = pCVar1;
    operator_delete(local_140);
  }
  pSVar18 = (SysRecorder *)*puVar14;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this = operator_new(0x130);
    InfoReader::InfoReader(this);
    DAT_001f1a90 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuStructureMap();
  SysRecorder::setCpuStructureMap(pSVar18,amStack_158);
  std::
  __tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
  ::destroy((__tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
             *)amStack_158,local_150);
  if (local_110 != (void *)0x0) {
    local_108 = local_110;
    operator_delete(local_110);
  }
  pCVar1 = local_f8;
  pCVar7 = local_f0;
  if (local_f8 != (CpuCluster *)0x0) {
    while (pCVar5 = pCVar7, pCVar5 != pCVar1) {
      pvVar13 = *(void **)(pCVar5 + -0x18);
      if (pvVar13 != (void *)0x0) {
        *(void **)(pCVar5 + -0x10) = pvVar13;
        operator_delete(pvVar13);
      }
      pvVar13 = *(void **)(pCVar5 + -0x30);
      pCVar7 = pCVar5 + -0x30;
      if (pvVar13 != (void *)0x0) {
        *(void **)(pCVar5 + -0x28) = pvVar13;
        operator_delete(pvVar13);
      }
    }
    local_f0 = pCVar1;
    operator_delete(local_f8);
  }
  if (((ulong)local_e0 & 1) != 0) {
    operator_delete(local_d0);
  }
  if ((local_c8 & 1) != 0) {
    operator_delete(local_b8);
  }
  if ((uStack_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


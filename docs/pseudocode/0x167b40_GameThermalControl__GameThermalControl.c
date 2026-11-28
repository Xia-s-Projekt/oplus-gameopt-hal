
/* GameThermalControl::GameThermalControl() */

void __thiscall GameThermalControl::GameThermalControl(GameThermalControl *this)

{
  undefined4 uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;
  InfoReader *pIVar7;
  undefined8 *puVar8;
  FreqControl *pFVar9;
  __tree_node_base *p_Var10;
  map *pmVar11;
  GameThermalControl *pGVar12;
  GameThermalControl *pGVar13;
  string *psVar14;
  GameThermalControl *pGVar15;
  GameThermalControl *pGVar16;
  __tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
  *this_00;
  long *plVar17;
  __tree_node_base *p_Var18;
  GameThermalControl *pGVar19;
  GameThermalControl *pGVar20;
  string local_98 [16];
  void *local_88;
  __tree_node **local_80;
  __tree_node *local_78;
  long local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pcVar6 = operator_new(0x40);
  *(char **)(this + 0x10) = pcVar6;
  *(undefined8 *)(this + 8) = 0x31;
  *(undefined8 *)this = 0x41;
  builtin_strncpy(pcVar6,"/odm/etc/game_thermal_profile/heavy_game_list.xml",0x32);
  pcVar6 = operator_new(0x40);
  *(undefined8 *)(this + 0x20) = 0x35;
  *(undefined8 *)(this + 0x18) = 0x41;
  *(char **)(this + 0x28) = pcVar6;
  builtin_strncpy(pcVar6,"/odm/etc/game_thermal_profile/game_thermal_config.xml",0x36);
  this[0x30] = (GameThermalControl)0x0;
  *(undefined4 *)(this + 0x34) = 0xfffff554;
  psVar14 = (string *)(this + 0x38);
  *(undefined8 *)psVar14 = 0;
  *psVar14 = (string)0x24;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined2 *)(this + 0x49) = 0x6c6f;
  *(undefined8 *)(this + 0x41) = 0x72746e6f436c616d;
  *(undefined8 *)(this + 0x39) = 0x72656854656d6147;
  this[0x4b] = (GameThermalControl)0x0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x68));
  pGVar20 = this + 0xe0;
  *(undefined8 *)pGVar20 = 0;
  pmVar11 = (map *)(this + 0xd8);
  *(GameThermalControl **)pmVar11 = pGVar20;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  pGVar13 = this + 200;
  *(undefined8 *)pGVar13 = 0;
  this_00 = (__tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
             *)(this + 0xc0);
  *(GameThermalControl **)this_00 = pGVar13;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar7 = operator_new(0x130);
    InfoReader::InfoReader(pIVar7);
    DAT_001f1a90 = pIVar7;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuStructureMap();
  std::
  __tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
  ::destroy(this_00,*(__tree_node **)(this + 200));
  *(__tree_node ***)(this + 0xc0) = local_80;
  *(__tree_node **)(this + 200) = local_78;
  *(long *)(this + 0xd0) = local_70;
  if (local_70 == 0) {
    *(GameThermalControl **)this_00 = pGVar13;
  }
  else {
    local_80 = &local_78;
    *(GameThermalControl **)(local_78 + 0x10) = pGVar13;
    local_78 = (__tree_node *)0x0;
    local_70 = 0;
  }
  std::
  __tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
  ::destroy((__tree<std::__value_type<CLUSTERS,CpuCluster>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,CpuCluster>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,CpuCluster>>>
             *)&local_80,local_78);
  puVar8 = operator_new(0x38);
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = &PTR____shared_ptr_emplace_001eb7b0;
  std::string::string((string *)(puVar8 + 3),(string *)this);
  puVar8[6] = 0;
  plVar17 = *(long **)(this + 0xf8);
  *(string **)(this + 0xf0) = (string *)(puVar8 + 3);
  *(undefined8 **)(this + 0xf8) = puVar8;
  if (plVar17 != (long *)0x0) {
    LOAcquire();
    lVar4 = plVar17[1];
    plVar17[1] = lVar4 + -1;
    LORelease();
    if (lVar4 == 0) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      std::__shared_weak_count::__release_weak();
    }
  }
  puVar8 = operator_new(0x38);
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = &PTR____shared_ptr_emplace_001eb7b0;
  std::string::string((string *)(puVar8 + 3),(string *)(this + 0x18));
  puVar8[6] = 0;
  plVar17 = *(long **)(this + 0x108);
  *(string **)(this + 0x100) = (string *)(puVar8 + 3);
  *(undefined8 **)(this + 0x108) = puVar8;
  if (plVar17 != (long *)0x0) {
    LOAcquire();
    lVar4 = plVar17[1];
    plVar17[1] = lVar4 + -1;
    LORelease();
    if (lVar4 == 0) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      std::__shared_weak_count::__release_weak();
    }
  }
  puVar8 = operator_new(0xc0);
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = &PTR____shared_ptr_emplace_001eb7e8;
  GameListRecorder::GameListRecorder((GameListRecorder *)(puVar8 + 4));
  plVar17 = *(long **)(this + 0x118);
  *(GameListRecorder **)(this + 0x110) = (GameListRecorder *)(puVar8 + 4);
  *(undefined8 **)(this + 0x118) = puVar8;
  if (plVar17 != (long *)0x0) {
    LOAcquire();
    lVar4 = plVar17[1];
    plVar17[1] = lVar4 + -1;
    LORelease();
    if (lVar4 == 0) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      std::__shared_weak_count::__release_weak();
    }
  }
  puVar8 = operator_new(0x90);
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = &PTR____shared_ptr_emplace_001eb820;
  ThermalControlRecoder::ThermalControlRecoder((ThermalControlRecoder *)(puVar8 + 3));
  plVar17 = *(long **)(this + 0x128);
  *(ThermalControlRecoder **)(this + 0x120) = (ThermalControlRecoder *)(puVar8 + 3);
  *(undefined8 **)(this + 0x128) = puVar8;
  if (plVar17 != (long *)0x0) {
    LOAcquire();
    lVar4 = plVar17[1];
    plVar17[1] = lVar4 + -1;
    LORelease();
    if (lVar4 == 0) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      std::__shared_weak_count::__release_weak();
    }
  }
  pGVar19 = *(GameThermalControl **)this_00;
  do {
    if (pGVar19 == pGVar13) {
      ThermalControlRecoder::setClusterMap(*(ThermalControlRecoder **)(this + 0x120),pmVar11);
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
      if (DAT_001f1468 == (FreqControl *)0x0) {
        pFVar9 = operator_new(0x198);
        FreqControl::FreqControl(pFVar9);
        DAT_001f1468 = pFVar9;
      }
      pFVar9 = DAT_001f1468;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
      std::string::string(local_98,psVar14);
      FreqControl::registerAuthority(pFVar9,local_98,9,1);
      if (((byte)local_98[0] & 1) != 0) {
        operator_delete(local_88);
      }
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
    if (DAT_001f1a90 == (InfoReader *)0x0) {
      pIVar7 = operator_new(0x130);
      InfoReader::InfoReader(pIVar7);
      DAT_001f1a90 = pIVar7;
    }
    pIVar7 = DAT_001f1a90;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
    iVar5 = InfoReader::getCoreIndex(pIVar7,*(undefined4 *)(pGVar19 + 0x20));
    if (-1 < iVar5) {
      uVar1 = *(undefined4 *)(pGVar19 + 0x20);
      pGVar15 = *(GameThermalControl **)pGVar20;
      pGVar12 = pGVar20;
      pGVar16 = pGVar20;
      while (pGVar15 != (GameThermalControl *)0x0) {
        while (pGVar16 = pGVar15, iVar5 < *(int *)(pGVar16 + 0x1c)) {
          pGVar15 = *(GameThermalControl **)pGVar16;
          pGVar12 = pGVar16;
          if (*(GameThermalControl **)pGVar16 == (GameThermalControl *)0x0) {
            p_Var18 = *(__tree_node_base **)pGVar16;
            goto joined_r0x00167fa4;
          }
        }
        if (iVar5 <= *(int *)(pGVar16 + 0x1c)) break;
        pGVar12 = pGVar16 + 8;
        pGVar15 = *(GameThermalControl **)pGVar12;
      }
      p_Var18 = *(__tree_node_base **)pGVar12;
joined_r0x00167fa4:
      if (p_Var18 == (__tree_node_base *)0x0) {
        p_Var18 = operator_new(0x28);
        *(int *)(p_Var18 + 0x1c) = iVar5;
        *(undefined4 *)(p_Var18 + 0x20) = 0;
        *(undefined8 *)p_Var18 = 0;
        *(undefined8 *)(p_Var18 + 8) = 0;
        *(GameThermalControl **)(p_Var18 + 0x10) = pGVar16;
        *(__tree_node_base **)pGVar12 = p_Var18;
        p_Var10 = p_Var18;
        if (**(long **)pmVar11 != 0) {
          *(long *)pmVar11 = **(long **)pmVar11;
          p_Var10 = *(__tree_node_base **)pGVar12;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xe0),p_Var10);
        *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + 1;
      }
      *(undefined4 *)(p_Var18 + 0x20) = uVar1;
    }
    pGVar12 = *(GameThermalControl **)(pGVar19 + 8);
    if (*(GameThermalControl **)(pGVar19 + 8) == (GameThermalControl *)0x0) {
      pGVar12 = pGVar19 + 0x10;
      bVar3 = *(GameThermalControl **)*(GameThermalControl **)pGVar12 != pGVar19;
      pGVar19 = *(GameThermalControl **)pGVar12;
      if (bVar3) {
        do {
          lVar4 = *(long *)pGVar12;
          pGVar12 = (GameThermalControl *)(lVar4 + 0x10);
          pGVar19 = *(GameThermalControl **)pGVar12;
        } while (*(long *)pGVar19 != lVar4);
      }
    }
    else {
      do {
        pGVar19 = pGVar12;
        pGVar12 = *(GameThermalControl **)pGVar19;
      } while (*(GameThermalControl **)pGVar19 != (GameThermalControl *)0x0);
    }
  } while( true );
}


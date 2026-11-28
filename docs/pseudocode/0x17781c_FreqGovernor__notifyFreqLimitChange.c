
/* WARNING: Type propagation algorithm not settling */
/* FreqGovernor::notifyFreqLimitChange() */

void __thiscall FreqGovernor::notifyFreqLimitChange(FreqGovernor *this)

{
  FreqGovernor *pFVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  InfoReader *pIVar6;
  __tree_node_base *p_Var7;
  FreqGovernor *pFVar8;
  FreqGovernor *pFVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  __tree_node_base *p_Var14;
  long lVar15;
  FreqGovernor *pFVar16;
  uint *puVar17;
  int local_64;
  
  uVar4 = SysRecorder::getCpuBusyThresIndex(*(SysRecorder **)(this + 0x360));
  puVar3 = DAT_001f0f50;
  if (-1 < (int)uVar4) {
    uVar11 = (*(long *)(this + 0x160) - *(long *)(this + 0x158) >> 2) * -0x5555555555555555;
    uVar10 = (ulong)uVar4;
    if (uVar10 <= uVar11 && uVar11 - uVar10 != 0) {
      local_64 = *(int *)(*(long *)(this + 0x158) + uVar10 * 0xc + 8);
      goto LAB_00177888;
    }
  }
  local_64 = 0;
LAB_00177888:
  if (DAT_001f0f48 == DAT_001f0f50) {
LAB_00177d04:
    std::mutex::lock();
    this[0x24] = (FreqGovernor)0x1;
    std::mutex::unlock();
    return;
  }
  pFVar1 = this + 0xe0;
  puVar17 = DAT_001f0f48;
LAB_001778d8:
  uVar4 = *puVar17;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    pIVar6 = operator_new(0x130);
    InfoReader::InfoReader(pIVar6);
    DAT_001f1a90 = pIVar6;
  }
  pIVar6 = DAT_001f1a90;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  uVar5 = InfoReader::getMaxFreqLevel(pIVar6,uVar4);
  if (-1 < (int)uVar5) {
    for (pFVar8 = *(FreqGovernor **)pFVar1; uVar13 = uVar5, pFVar8 != (FreqGovernor *)0x0;
        pFVar8 = *(FreqGovernor **)pFVar8) {
      if (*(int *)(pFVar8 + 0x1c) <= (int)uVar4) {
        pFVar16 = pFVar1;
        pFVar9 = *(FreqGovernor **)pFVar1;
        if ((int)uVar4 <= *(int *)(pFVar8 + 0x1c)) goto LAB_0017797c;
        pFVar8 = pFVar8 + 8;
      }
    }
    uVar12 = 0;
    if (3 < uVar4) goto LAB_001778cc;
    goto LAB_00177ca0;
  }
  goto LAB_001778cc;
LAB_0017797c:
  do {
    pFVar8 = pFVar9;
    if ((int)uVar4 < *(int *)(pFVar8 + 0x1c)) {
      pFVar9 = *(FreqGovernor **)pFVar8;
      pFVar16 = pFVar8;
    }
    else {
      if ((int)uVar4 <= *(int *)(pFVar8 + 0x1c)) break;
      pFVar16 = pFVar8 + 8;
      pFVar9 = *(FreqGovernor **)pFVar16;
    }
  } while (pFVar9 != (FreqGovernor *)0x0);
  if (*(long *)pFVar16 == 0) {
    p_Var7 = operator_new(0x30);
    *(uint *)(p_Var7 + 0x1c) = uVar4;
    *(undefined8 *)(p_Var7 + 0x20) = 0xffffffffffffffff;
    *(undefined8 *)(p_Var7 + 0x28) = 0xffffffffffffffff;
    *(undefined8 *)p_Var7 = 0;
    *(undefined8 *)(p_Var7 + 8) = 0;
    *(FreqGovernor **)(p_Var7 + 0x10) = pFVar8;
    *(__tree_node_base **)pFVar16 = p_Var7;
    p_Var14 = p_Var7;
    if (**(long **)(this + 0xd8) != 0) {
      *(long *)(this + 0xd8) = **(long **)(this + 0xd8);
      p_Var14 = *(__tree_node_base **)pFVar16;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0xe0),p_Var14);
    *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + 1;
    iVar2 = *(int *)(p_Var7 + 0x2c);
  }
  else {
    iVar2 = *(int *)(*(long *)pFVar16 + 0x2c);
  }
  if (iVar2 < 0) {
    pFVar8 = *(FreqGovernor **)pFVar1;
  }
  else {
    pFVar16 = *(FreqGovernor **)pFVar1;
    pFVar8 = pFVar1;
    pFVar9 = pFVar1;
    while (pFVar16 != (FreqGovernor *)0x0) {
      while (pFVar9 = pFVar16, (int)uVar4 < *(int *)(pFVar9 + 0x1c)) {
        pFVar8 = pFVar9;
        pFVar16 = *(FreqGovernor **)pFVar9;
        if (*(FreqGovernor **)pFVar9 == (FreqGovernor *)0x0) {
          p_Var14 = *(__tree_node_base **)pFVar9;
          goto joined_r0x00177b94;
        }
      }
      if ((int)uVar4 <= *(int *)(pFVar9 + 0x1c)) break;
      pFVar8 = pFVar9 + 8;
      pFVar16 = *(FreqGovernor **)pFVar8;
    }
    p_Var14 = *(__tree_node_base **)pFVar8;
joined_r0x00177b94:
    if (p_Var14 == (__tree_node_base *)0x0) {
      p_Var14 = operator_new(0x30);
      *(uint *)(p_Var14 + 0x1c) = uVar4;
      *(undefined8 *)(p_Var14 + 0x20) = 0xffffffffffffffff;
      *(undefined8 *)(p_Var14 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)p_Var14 = 0;
      *(undefined8 *)(p_Var14 + 8) = 0;
      *(FreqGovernor **)(p_Var14 + 0x10) = pFVar9;
      *(__tree_node_base **)pFVar8 = p_Var14;
      p_Var7 = p_Var14;
      if (**(long **)(this + 0xd8) != 0) {
        *(long *)(this + 0xd8) = **(long **)(this + 0xd8);
        p_Var7 = *(__tree_node_base **)pFVar8;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xe0),p_Var7);
      *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + 1;
    }
    uVar13 = *(int *)(p_Var14 + 0x2c) + local_64;
    if ((int)uVar5 <= *(int *)(p_Var14 + 0x2c) + local_64) {
      uVar13 = uVar5;
    }
    pFVar8 = *(FreqGovernor **)pFVar1;
    uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
  }
  pFVar9 = pFVar1;
  if (pFVar8 == (FreqGovernor *)0x0) {
    lVar15 = *(long *)pFVar1;
    pFVar16 = pFVar1;
  }
  else {
    do {
      while (pFVar16 = pFVar8, *(int *)(pFVar16 + 0x1c) <= (int)uVar4) {
        if ((int)uVar4 <= *(int *)(pFVar16 + 0x1c)) goto LAB_00177ae8;
        pFVar9 = pFVar16 + 8;
        pFVar8 = *(FreqGovernor **)pFVar9;
        if (*(FreqGovernor **)pFVar9 == (FreqGovernor *)0x0) goto LAB_00177ae8;
      }
      pFVar8 = *(FreqGovernor **)pFVar16;
      pFVar9 = pFVar16;
    } while (*(FreqGovernor **)pFVar16 != (FreqGovernor *)0x0);
LAB_00177ae8:
    lVar15 = *(long *)pFVar9;
  }
  if (lVar15 == 0) {
    p_Var7 = operator_new(0x30);
    *(uint *)(p_Var7 + 0x1c) = uVar4;
    *(undefined8 *)(p_Var7 + 0x20) = 0xffffffffffffffff;
    *(undefined8 *)(p_Var7 + 0x28) = 0xffffffffffffffff;
    *(undefined8 *)p_Var7 = 0;
    *(undefined8 *)(p_Var7 + 8) = 0;
    *(FreqGovernor **)(p_Var7 + 0x10) = pFVar16;
    *(__tree_node_base **)pFVar9 = p_Var7;
    p_Var14 = p_Var7;
    if (**(long **)(this + 0xd8) != 0) {
      *(long *)(this + 0xd8) = **(long **)(this + 0xd8);
      p_Var14 = *(__tree_node_base **)pFVar9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(this + 0xe0),p_Var14);
    *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + 1;
    iVar2 = *(int *)(p_Var7 + 0x28);
  }
  else {
    iVar2 = *(int *)(lVar15 + 0x28);
  }
  if (iVar2 < 0) {
    uVar12 = 0;
  }
  else {
    pFVar16 = *(FreqGovernor **)pFVar1;
    pFVar9 = pFVar1;
    pFVar8 = pFVar1;
    while (pFVar16 != (FreqGovernor *)0x0) {
      while (pFVar8 = pFVar16, (int)uVar4 < *(int *)(pFVar8 + 0x1c)) {
        pFVar16 = *(FreqGovernor **)pFVar8;
        pFVar9 = pFVar8;
        if (*(FreqGovernor **)pFVar8 == (FreqGovernor *)0x0) {
          p_Var14 = *(__tree_node_base **)pFVar8;
          goto joined_r0x00177ba4;
        }
      }
      if ((int)uVar4 <= *(int *)(pFVar8 + 0x1c)) break;
      pFVar9 = pFVar8 + 8;
      pFVar16 = *(FreqGovernor **)pFVar9;
    }
    p_Var14 = *(__tree_node_base **)pFVar9;
joined_r0x00177ba4:
    if (p_Var14 == (__tree_node_base *)0x0) {
      p_Var14 = operator_new(0x30);
      *(uint *)(p_Var14 + 0x1c) = uVar4;
      *(undefined8 *)(p_Var14 + 0x20) = 0xffffffffffffffff;
      *(undefined8 *)(p_Var14 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)p_Var14 = 0;
      *(undefined8 *)(p_Var14 + 8) = 0;
      *(FreqGovernor **)(p_Var14 + 0x10) = pFVar8;
      *(__tree_node_base **)pFVar9 = p_Var14;
      p_Var7 = p_Var14;
      if (**(long **)(this + 0xd8) != 0) {
        *(long *)(this + 0xd8) = **(long **)(this + 0xd8);
        p_Var7 = *(__tree_node_base **)pFVar9;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 0xe0),p_Var7);
      *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + 1;
    }
    uVar12 = *(int *)(p_Var14 + 0x28) + local_64;
    if ((int)uVar5 <= *(int *)(p_Var14 + 0x28) + local_64) {
      uVar12 = uVar5;
    }
    uVar12 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
  }
  if (uVar4 < 4) {
LAB_00177ca0:
    switch((ulong)(&switchD_00177cb8::switchdataD_001112cc)[uVar4] * 4 + 0x1778b4) {
    case 0x1778b4:
      SysRecorder::changeMaxPrimeLevel(*(SysRecorder **)(this + 0x360),uVar13);
      SysRecorder::changeMinPrimeLevel(*(SysRecorder **)(this + 0x360),uVar12);
      break;
    case 0x177cbc:
      SysRecorder::changeMaxSilverLevel(*(SysRecorder **)(this + 0x360),uVar13);
      break;
    case 0x177ccc:
      SysRecorder::changeMaxGoldLevel(*(SysRecorder **)(this + 0x360),uVar13);
      SysRecorder::changeMinGoldLevel(*(SysRecorder **)(this + 0x360),uVar12);
      break;
    case 0x177ce8:
      SysRecorder::changeMaxTitaniumLevel(*(SysRecorder **)(this + 0x360),uVar13);
      SysRecorder::changeMinTitaniumLevel(*(SysRecorder **)(this + 0x360),uVar12);
    }
  }
LAB_001778cc:
  puVar17 = puVar17 + 1;
  if (puVar17 == puVar3) goto LAB_00177d04;
  goto LAB_001778d8;
}


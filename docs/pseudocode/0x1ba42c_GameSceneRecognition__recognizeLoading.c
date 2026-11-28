
/* GameSceneRecognition::recognizeLoading() */

void __thiscall GameSceneRecognition::recognizeLoading(GameSceneRecognition *this)

{
  long lVar1;
  ulong uVar2;
  GameInfoCenter *pGVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  ulong local_98;
  undefined8 uStack_90;
  void *local_88;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  ulong local_68;
  undefined8 uStack_60;
  void *local_58;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  uVar2 = std::mutex::try_lock();
  if ((uVar2 & 1) == 0) goto LAB_001ba748;
  if (DAT_001f1df8 == '\0') {
    if ((int)DAT_001f1e00 != -1) {
      *(int *)(this + 0xb0) = (int)DAT_001f1e00;
    }
    if (DAT_001f1e0c._4_4_ != -1) {
      *(int *)(this + 0xc0) = DAT_001f1e0c._4_4_;
    }
    iVar8 = 0;
    if (*(long *)(this + 0x5c0) == 0) {
LAB_001ba640:
      lVar5 = *(long *)(this + 0x588);
    }
    else {
      uVar2 = (*(long *)(this + 0x5c0) + *(long *)(this + 0x5b8)) - 1;
      plVar6 = (long *)(*(long *)(*(long *)(this + 0x5a0) + (uVar2 / 0xaa) * 8) +
                       (uVar2 % 0xaa) * 0x18);
      lVar5 = *plVar6;
      if (2 < (ulong)(plVar6[1] - lVar5 >> 2)) {
        iVar8 = *(int *)(lVar5 + 8);
        goto LAB_001ba640;
      }
      iVar8 = 0;
      lVar5 = *(long *)(this + 0x588);
    }
    if ((((lVar5 != 0) &&
         (uVar2 = (lVar5 + *(long *)(this + 0x580)) - 1,
         uVar2 = *(ulong *)(*(long *)(*(long *)(this + 0x568) + (uVar2 >> 6 & 0x3fffffffffffff8)) +
                           (uVar2 & 0x1ff) * 8), uVar2 != 0)) && (iVar8 <= *(int *)(this + 0xc0)))
       && ((float)*(double *)(this + 0x558) < 2.0)) {
      iVar8 = 0;
      if (uVar2 != 0) {
        iVar8 = (int)((ulong)(long)(int)*(undefined8 *)(this + 0x638) / uVar2);
      }
      if (*(int *)(this + 0xb0) <= iVar8) {
        *(undefined4 *)(this + 0x170) = 1;
        local_b0 = 0;
        uStack_a8 = 0;
        local_a0 = (void *)0x0;
        local_80 = CONCAT44(local_80._4_4_,1);
        plVar6 = *(long **)(this + 0x160);
        if (plVar6 == (long *)0x0) {
LAB_001ba778:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (**(code **)(*plVar6 + 0x30))(plVar6,&local_80,&local_b0);
        pvVar7 = local_a0;
        uVar2 = local_b0;
        goto joined_r0x001ba734;
      }
    }
  }
  else if (*(int *)(this + 0x170) == 1) {
    if (*(int *)(this + 0x94) != 0x12d) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = (void *)0x0;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
      if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
        pGVar3 = operator_new(0x120);
        GameInfoCenter::GameInfoCenter(pGVar3);
        DAT_001f0ad8 = pGVar3;
      }
      pGVar3 = DAT_001f0ad8;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
      std::string::string((string *)&local_80,(string *)(pGVar3 + 0x18));
      puVar4 = (undefined8 *)
               std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
               find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                  *)&DAT_001f1de0,(string *)&local_80);
      if (puVar4 == &DAT_001f1de8) {
LAB_001ba570:
        *(undefined4 *)(this + 0x170) = 9;
        local_98 = 0;
        uStack_90 = 0;
        local_88 = (void *)0x0;
        local_4c = 9;
        plVar6 = *(long **)(this + 0x160);
        if (plVar6 == (long *)0x0) goto LAB_001ba778;
        (**(code **)(*plVar6 + 0x30))(plVar6,&local_4c,&local_98);
        pvVar7 = local_70;
        uVar2 = local_80;
        if ((local_98 & 1) != 0) {
          operator_delete(local_88);
          pvVar7 = local_70;
          uVar2 = local_80;
        }
      }
      else {
        lVar5 = std::
                map<std::string,std::set<int,std::less<int>,std::allocator<int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::set<int,std::less<int>,std::allocator<int>>>>>
                ::operator[]((map<std::string,std::set<int,std::less<int>,std::allocator<int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::set<int,std::less<int>,std::allocator<int>>>>>
                              *)&DAT_001f1de0,(string *)&local_80);
        plVar6 = (long *)(lVar5 + 8);
        plVar9 = (long *)*plVar6;
        if (plVar9 == (long *)0x0) {
LAB_001ba550:
          plVar10 = plVar6;
        }
        else {
          iVar8 = *(int *)(this + 0x94);
          plVar10 = plVar6;
          do {
            if (iVar8 <= *(int *)((long)plVar9 + 0x1c)) {
              plVar10 = plVar9;
            }
            plVar9 = (long *)plVar9[*(int *)((long)plVar9 + 0x1c) < iVar8];
          } while (plVar9 != (long *)0x0);
          if ((plVar10 == plVar6) || (iVar8 < *(int *)((long)plVar10 + 0x1c))) goto LAB_001ba550;
        }
        lVar5 = std::
                map<std::string,std::set<int,std::less<int>,std::allocator<int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::set<int,std::less<int>,std::allocator<int>>>>>
                ::operator[]((map<std::string,std::set<int,std::less<int>,std::allocator<int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::set<int,std::less<int>,std::allocator<int>>>>>
                              *)&DAT_001f1de0,(string *)&local_80);
        pvVar7 = local_70;
        uVar2 = local_80;
        if (plVar10 != (long *)(lVar5 + 8)) goto LAB_001ba570;
      }
joined_r0x001ba734:
      if ((uVar2 & 1) != 0) goto LAB_001ba73c;
    }
  }
  else {
    if (*(int *)(this + 0x94) != 0x12d) goto LAB_001ba740;
    *(undefined4 *)(this + 0x170) = 1;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = (void *)0x0;
    local_80 = CONCAT44(local_80._4_4_,1);
    plVar6 = *(long **)(this + 0x160);
    if (plVar6 == (long *)0x0) goto LAB_001ba778;
    (**(code **)(*plVar6 + 0x30))(plVar6,&local_80,&local_68);
    pvVar7 = local_58;
    if ((local_68 & 1) == 0) goto LAB_001ba740;
LAB_001ba73c:
    operator_delete(pvVar7);
  }
LAB_001ba740:
  std::mutex::unlock();
LAB_001ba748:
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


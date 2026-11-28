
/* TaskManager::resetUxStatus() */

void __thiscall TaskManager::resetUxStatus(TaskManager *this)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  bool bVar4;
  TaskManager *pTVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  TaskManager *pTVar9;
  undefined8 uVar10;
  int local_70;
  int iStack_6c;
  ulong uStack_68;
  undefined8 uStack_60;
  void *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar8 = *(int *)(this + 0x6c);
  if ((iVar8 < 1) && (iVar8 = *(int *)(this + 0x68), iVar8 < 1)) {
    iVar8 = *(int *)(this + 100);
  }
  puVar7 = *(undefined8 **)(this + 0x100);
  puVar1 = *(undefined8 **)(this + 0x108);
  if (puVar7 != puVar1) {
    do {
      uStack_68 = 0;
      local_58 = (void *)0x0;
      uStack_60 = 0;
      uVar10 = *puVar7;
      std::string::string((string *)&uStack_68,(string *)(puVar7 + 1));
      local_70 = (int)uVar10;
      iStack_6c = (int)((ulong)uVar10 >> 0x20);
      setKeyTask(this,local_70,iStack_6c,iVar8);
      if ((uStack_68 & 1) != 0) {
        operator_delete(local_58);
      }
      puVar7 = puVar7 + 4;
    } while (puVar7 != puVar1);
    puVar7 = *(undefined8 **)(this + 0x100);
    puVar1 = *(undefined8 **)(this + 0x108);
    while (puVar3 = puVar1, puVar3 != puVar7) {
      puVar1 = puVar3 + -4;
      if ((*(byte *)(puVar3 + -3) & 1) != 0) {
        operator_delete((void *)puVar3[-1]);
      }
    }
  }
  *(undefined8 **)(this + 0x108) = puVar7;
  pTVar9 = *(TaskManager **)(this + 0x160);
  while (pTVar9 != this + 0x168) {
    setKeyTask(this,*(int *)(this + 0x34),*(int *)(pTVar9 + 0x20),*(int *)(pTVar9 + 0x48));
    pTVar5 = *(TaskManager **)(pTVar9 + 8);
    if (*(TaskManager **)(pTVar9 + 8) == (TaskManager *)0x0) {
      pTVar5 = pTVar9 + 0x10;
      bVar4 = *(TaskManager **)*(TaskManager **)pTVar5 != pTVar9;
      pTVar9 = *(TaskManager **)pTVar5;
      if (bVar4) {
        do {
          lVar6 = *(long *)pTVar5;
          pTVar5 = (TaskManager *)(lVar6 + 0x10);
          pTVar9 = *(TaskManager **)pTVar5;
        } while (*(long *)pTVar9 != lVar6);
      }
    }
    else {
      do {
        pTVar9 = pTVar5;
        pTVar5 = *(TaskManager **)pTVar9;
      } while (*(TaskManager **)pTVar9 != (TaskManager *)0x0);
    }
  }
  std::
  __tree<std::__value_type<int,TaskStruct>,std::__map_value_compare<int,std::__value_type<int,TaskStruct>,std::less<int>,true>,std::allocator<std::__value_type<int,TaskStruct>>>
  ::destroy((__tree<std::__value_type<int,TaskStruct>,std::__map_value_compare<int,std::__value_type<int,TaskStruct>,std::less<int>,true>,std::allocator<std::__value_type<int,TaskStruct>>>
             *)(this + 0x160),*(__tree_node **)(this + 0x168));
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(TaskManager **)(this + 0x160) = this + 0x168;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


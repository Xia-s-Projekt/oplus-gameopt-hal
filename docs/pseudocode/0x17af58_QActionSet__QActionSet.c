
/* QActionSet::QActionSet() */

void __thiscall QActionSet::QActionSet(QActionSet *this)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  void *local_90;
  void *pvStack_88;
  undefined8 local_80;
  void *pvStack_78;
  void *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  pvStack_78 = (void *)0x0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  local_90 = (void *)0x0;
  local_50 = 0;
  std::vector<unsigned_long,std::allocator<unsigned_long>>::__append
            ((vector<unsigned_long,std::allocator<unsigned_long>> *)&local_90,0x28,&local_50);
  local_60 = 0;
  lVar4 = *(long *)(this + 8) - *(long *)this;
  lVar5 = lVar4 >> 3;
  if ((ulong)(lVar5 * 0x6db6db6db6db6db7) < 5) {
    std::vector<QAction,std::allocator<QAction>>::__append
              ((vector<QAction,std::allocator<QAction>> *)this,lVar5 * -0x6db6db6db6db6db7 + 5,
               (QAction *)&local_90);
  }
  else if (lVar4 != 0x118) {
    lVar4 = *(long *)this + 0x118;
    lVar5 = *(long *)(this + 8);
    while (lVar2 = lVar5, lVar2 != lVar4) {
      pvVar3 = *(void **)(lVar2 + -0x20);
      if (pvVar3 != (void *)0x0) {
        *(void **)(lVar2 + -0x18) = pvVar3;
        operator_delete(pvVar3);
      }
      pvVar3 = *(void **)(lVar2 + -0x38);
      lVar5 = lVar2 + -0x38;
      if (pvVar3 != (void *)0x0) {
        *(void **)(lVar2 + -0x30) = pvVar3;
        operator_delete(pvVar3);
      }
    }
    *(long *)(this + 8) = lVar4;
  }
  if (pvStack_78 != (void *)0x0) {
    local_70 = pvStack_78;
    operator_delete(pvStack_78);
  }
  if (local_90 != (void *)0x0) {
    pvStack_88 = local_90;
    operator_delete(local_90);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


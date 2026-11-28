
/* QAction::QAction(QAction const&) */

void __thiscall QAction::QAction(QAction *this,QAction *param_1)

{
  ulong uVar1;
  void *pvVar2;
  size_t sVar3;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  uVar1 = *(long *)(param_1 + 8) - *(long *)param_1;
  if (uVar1 != 0) {
    if ((long)uVar1 < 0) goto LAB_00180f18;
    pvVar2 = operator_new(uVar1);
    *(void **)this = pvVar2;
    *(void **)(this + 8) = pvVar2;
    *(void **)(this + 0x10) = (void *)((long)pvVar2 + ((long)uVar1 >> 3) * 8);
    sVar3 = *(long *)(param_1 + 8) - (long)*(void **)param_1;
    if (0 < (long)sVar3) {
      memcpy(pvVar2,*(void **)param_1,sVar3);
      *(size_t *)(this + 8) = *(long *)(this + 8) + sVar3;
    }
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  uVar1 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
  if (uVar1 != 0) {
    if (0xaaaaaaaaaaaaaaa < (ulong)(((long)uVar1 >> 3) * -0x5555555555555555)) {
LAB_00180f18:
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    pvVar2 = operator_new(uVar1);
    *(void **)(this + 0x18) = pvVar2;
    *(void **)(this + 0x20) = pvVar2;
    *(void **)(this + 0x28) = (void *)((long)pvVar2 + ((long)uVar1 >> 3) * 8);
    sVar3 = *(long *)(param_1 + 0x20) - (long)*(void **)(param_1 + 0x18);
    if (0 < (long)sVar3) {
      memcpy(pvVar2,*(void **)(param_1 + 0x18),sVar3);
      *(ulong *)(this + 0x20) = *(long *)(this + 0x20) + (sVar3 / 0x18) * 0x18;
    }
  }
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  return;
}



/* Qlearning::init(std::shared_ptr<SysRecorder>&) */

void __thiscall Qlearning::init(Qlearning *this,shared_ptr *param_1)

{
  Qstate *this_00;
  long lVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  void *local_d8;
  void *local_d0;
  void *local_c0;
  void *local_b8;
  void *local_a0;
  void *local_98;
  void *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  undefined8 *puVar12;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(long *)param_1 != 0) {
    puVar8 = *(undefined8 **)(this + 0x2f8);
    *(undefined2 *)(this + 0x19) = 0x100;
    *(undefined2 *)(this + 0x2a8) = 0;
    *(undefined8 *)(this + 0x318) = 0;
    lVar10 = *(long *)(this + 0x300) - (long)puVar8;
    while (uVar3 = lVar10 >> 3, 2 < uVar3) {
      operator_delete((void *)*puVar8);
      puVar8 = (undefined8 *)(*(long *)(this + 0x2f8) + 8);
      *(undefined8 **)(this + 0x2f8) = puVar8;
      lVar10 = *(long *)(this + 0x300) - (long)puVar8;
    }
    if (uVar3 == 1) {
      uVar9 = 0x200;
LAB_0017cc38:
      *(undefined8 *)(this + 0x310) = uVar9;
    }
    else if (uVar3 == 2) {
      uVar9 = 0x400;
      goto LAB_0017cc38;
    }
    this[0x2e8] = (Qlearning)0x0;
    *(undefined8 *)(this + 0x330) = 0;
    *(undefined8 *)(this + 0x328) = 0;
    Qstate::Qstate((Qstate *)&local_d8);
    this_00 = (Qstate *)(this + 0x138);
    Qstate::operator=(this_00,(Qstate *)&local_d8);
    local_60 = 0;
    lVar10 = (long)local_78 - (long)local_80;
    puVar8 = local_78;
    while (uVar3 = lVar10 >> 3, local_78 = puVar8, 2 < uVar3) {
      operator_delete((void *)*local_80);
      local_80 = local_80 + 1;
      puVar8 = local_78;
      lVar10 = (long)local_78 - (long)local_80;
    }
    if (uVar3 == 1) {
      local_68 = 0x200;
    }
    else if (uVar3 == 2) {
      local_68 = 0x400;
    }
    puVar11 = local_80;
    if (local_80 != puVar8) {
      do {
        puVar12 = puVar11 + 1;
        operator_delete((void *)*puVar11);
        puVar11 = puVar12;
      } while (puVar8 != puVar12);
      if ((long)local_78 - (long)local_80 != 0) {
        local_78 = local_78 + (((long)local_78 - (long)local_80) - 8U >> 3 ^ 0xffffffffffffffff);
      }
    }
    if (local_88 != (void *)0x0) {
      operator_delete(local_88);
    }
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      operator_delete(local_a0);
    }
    if (local_c0 != (void *)0x0) {
      local_b8 = local_c0;
      operator_delete(local_c0);
    }
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      operator_delete(local_d8);
    }
    Qstate::setAllQstateEmpty(this_00);
    Qstate::initStates(this_00,0,0x18);
    Qstate::initStates(this_00,1,8);
    Qstate::initStates(this_00,2,8);
    Qstate::initStates(this_00,3,0x18);
    Qstate::initStates(this_00,4,8);
    iVar4 = DAT_001f11c0;
    iVar5 = Qstate::getQsateSize(this_00);
    if (iVar5 < iVar4) {
      do {
        if (0 < DAT_001f0800) {
          uVar7 = Qstate::getQsateSize(this_00);
          __android_log_print(3,"gameoptHal","base state size is %d,total bits are %d",uVar7,
                              *(undefined4 *)(this + 0x16c));
        }
        Qstate::initStates(this_00,(int)((ulong)(*(long *)(this + 0x178) - *(long *)(this + 0x170))
                                        >> 2),0xff);
        iVar4 = DAT_001f11c0;
        iVar5 = Qstate::getQsateSize(this_00);
      } while (iVar5 < iVar4);
    }
    lVar10 = 0;
    do {
      *(undefined4 *)(**(long **)(this + 0x80) + lVar10) = 0xc61c4000;
      lVar1 = **(long **)(this + 0x80) + lVar10;
      lVar10 = lVar10 + 8;
      *(undefined4 *)(lVar1 + 4) = 0xc61c4000;
    } while (lVar10 != 0x140);
    lVar10 = 0;
    *(undefined8 *)(*(long *)(this + 0x80) + 0x30) = 0;
    *(undefined8 *)(*(long *)(this + 0x80) + 0x20) = *(undefined8 *)(*(long *)(this + 0x80) + 0x18);
    do {
      *(undefined4 *)(*(long *)(*(long *)(this + 0x80) + 0x38) + lVar10) = 0xc61c4000;
      lVar1 = *(long *)(*(long *)(this + 0x80) + 0x38) + lVar10;
      lVar10 = lVar10 + 8;
      *(undefined4 *)(lVar1 + 4) = 0xc61c4000;
    } while (lVar10 != 0x140);
    lVar10 = 0;
    *(undefined8 *)(*(long *)(this + 0x80) + 0x68) = 0;
    *(undefined8 *)(*(long *)(this + 0x80) + 0x58) = *(undefined8 *)(*(long *)(this + 0x80) + 0x50);
    do {
      *(undefined4 *)(*(long *)(*(long *)(this + 0x80) + 0x70) + lVar10) = 0xc61c4000;
      lVar1 = *(long *)(*(long *)(this + 0x80) + 0x70) + lVar10;
      lVar10 = lVar10 + 8;
      *(undefined4 *)(lVar1 + 4) = 0xc61c4000;
    } while (lVar10 != 0x140);
    lVar10 = 0;
    *(undefined8 *)(*(long *)(this + 0x80) + 0xa0) = 0;
    *(undefined8 *)(*(long *)(this + 0x80) + 0x90) = *(undefined8 *)(*(long *)(this + 0x80) + 0x88);
    do {
      *(undefined4 *)(*(long *)(*(long *)(this + 0x80) + 0xa8) + lVar10) = 0xc61c4000;
      lVar1 = *(long *)(*(long *)(this + 0x80) + 0xa8) + lVar10;
      lVar10 = lVar10 + 8;
      *(undefined4 *)(lVar1 + 4) = 0xc61c4000;
    } while (lVar10 != 0x140);
    lVar10 = 0;
    *(undefined8 *)(*(long *)(this + 0x80) + 0xd8) = 0;
    *(undefined8 *)(*(long *)(this + 0x80) + 200) = *(undefined8 *)(*(long *)(this + 0x80) + 0xc0);
    do {
      *(undefined4 *)(*(long *)(*(long *)(this + 0x80) + 0xe0) + lVar10) = 0xc61c4000;
      lVar1 = *(long *)(*(long *)(this + 0x80) + 0xe0) + lVar10;
      lVar10 = lVar10 + 8;
      *(undefined4 *)(lVar1 + 4) = 0xc61c4000;
    } while (lVar10 != 0x140);
    *(undefined8 *)(*(long *)(this + 0x80) + 0x110) = 0;
    *(undefined8 *)(*(long *)(this + 0x80) + 0x100) = *(undefined8 *)(*(long *)(this + 0x80) + 0xf8)
    ;
    *(undefined8 *)(this + 0x130) = 0;
    *(undefined8 *)(this + 0x128) = 0;
    *(undefined8 *)(this + 0x120) = 0;
    *(undefined8 *)(this + 0x118) = 0;
    *(undefined8 *)(this + 0x110) = 0;
    *(undefined8 *)(this + 0x108) = 0;
    *(undefined8 *)(this + 0x100) = 0;
    *(undefined8 *)(this + 0xf8) = 0;
    *(undefined8 *)(this + 0xf0) = 0;
    *(undefined8 *)(this + 0xe8) = 0;
    *(undefined8 *)(this + 0xe0) = 0;
    *(undefined8 *)(this + 0xd8) = 0;
    *(undefined8 *)(this + 0xd0) = 0;
    *(undefined8 *)(this + 200) = 0;
    *(undefined8 *)(this + 0xc0) = 0;
    *(undefined8 *)(this + 0xb8) = 0;
    *(undefined8 *)(this + 0xb0) = 0;
    *(undefined8 *)(this + 0xa8) = 0;
    *(undefined8 *)(this + 0xa0) = 0;
    *(undefined8 *)(this + 0x98) = 0;
    iVar4 = DAT_001f11c0;
    iVar6 = Qstate::getQsateSize(this_00);
    iVar5 = DAT_001f11c0;
    if (iVar4 == iVar6) {
      uVar9 = 1;
      goto LAB_0017cff0;
    }
    if (-1 < DAT_001f0800) {
      uVar7 = Qstate::getQsateSize(this_00);
      __android_log_print(6,"gameoptHal",
                          "ERROR!state size not match. The precomputed value is %d, the real value is %d"
                          ,iVar5,uVar7);
    }
    GPA::Error::enableError(4);
  }
  uVar9 = 0;
LAB_0017cff0:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


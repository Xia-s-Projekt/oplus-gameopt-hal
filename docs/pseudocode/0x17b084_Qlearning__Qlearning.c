
/* Qlearning::Qlearning() */

void __thiscall Qlearning::Qlearning(Qlearning *this)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  int in_w2;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  Intel::Intel((Intel *)this);
  *(undefined ***)this = &PTR__Qlearning_001ebfc0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  QActionSet::QActionSet((QActionSet *)(this + 0x80));
  Qstate::Qstate((Qstate *)(this + 0x138));
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  this[0x2e8] = (Qlearning)0x0;
  *(Qlearning **)(this + 0x1b8) = this + 0x1c0;
  *(undefined8 *)(this + 0x2f8) = 0;
  *(undefined8 *)(this + 0x2f0) = 0;
  *(undefined8 *)(this + 0x308) = 0;
  *(undefined8 *)(this + 0x300) = 0;
  *(undefined8 *)(this + 0x318) = 0;
  *(undefined8 *)(this + 0x310) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined8 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x230) = 0;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined8 *)(this + 600) = 0;
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined8 *)(this + 0x268) = 0;
  *(undefined8 *)(this + 0x260) = 0;
  *(undefined8 *)(this + 0x278) = 0;
  *(undefined8 *)(this + 0x270) = 0;
  *(undefined8 *)(this + 0x288) = 0;
  *(undefined8 *)(this + 0x280) = 0;
  *(undefined8 *)(this + 0x298) = 0;
  *(undefined8 *)(this + 0x290) = 0;
  *(undefined8 *)(this + 0x2a3) = 0;
  *(undefined8 *)(this + 0x29b) = 0;
  *(undefined8 *)(this + 0x2dc) = 0;
  *(undefined8 *)(this + 0x2c4) = 0;
  *(undefined8 *)(this + 700) = 0;
  *(undefined8 *)(this + 0x2d4) = 0;
  *(undefined8 *)(this + 0x2cc) = 0;
  *(undefined8 *)(this + 0x2b4) = 0;
  *(undefined8 *)(this + 0x2ac) = 0;
  *(undefined8 *)(this + 800) = 0x283e4ccccd;
  *(undefined8 *)(this + 0x328) = 0;
  *(undefined8 *)(this + 0x330) = 0;
  ControllerBase::getAllowedControlTable((ControllerBase *)0x2,1,in_w2);
  puVar6 = *(undefined8 **)(this + 0x20);
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)(this + 0x28);
    puVar3 = puVar6;
    if (puVar5 != puVar6) {
      do {
        puVar3 = puVar5 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          operator_delete(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar6 != puVar3);
      puVar3 = *(undefined8 **)(this + 0x20);
    }
    *(undefined8 **)(this + 0x28) = puVar6;
    operator_delete(puVar3);
  }
  *(undefined8 *)(this + 0x28) = uStack_58;
  *(undefined8 *)(this + 0x20) = local_60;
  *(undefined8 *)(this + 0x30) = local_50;
  std::string::assign((char *)(this + 0x60));
  *(undefined4 *)(this + 0x78) = 0x3d4ccccd;
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


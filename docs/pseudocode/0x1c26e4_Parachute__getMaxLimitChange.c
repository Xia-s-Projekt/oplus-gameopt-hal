
/* Parachute::getMaxLimitChange() */

void Parachute::getMaxLimitChange(void)

{
  undefined4 uVar1;
  long in_x0;
  undefined8 *puVar2;
  undefined8 *in_x8;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  if ((*(char *)(in_x0 + 0x74) != '\0') && (*(char *)(in_x0 + 0x75) != '\0')) {
    auVar3 = *(undefined1 (*) [16])(in_x0 + 0x58);
    auVar4 = NEON_ext(auVar3,auVar3,0xc,1);
    auVar3._4_4_ = auVar3._8_4_;
    auVar3._8_4_ = auVar4._0_4_;
    auVar3._12_4_ = auVar4._8_4_;
    auVar3 = NEON_ext(auVar3,auVar3,0xc,1);
    uVar5 = NEON_rev64(*(undefined8 *)(in_x0 + 0x68),4);
    uVar1 = *(undefined4 *)(in_x0 + 0x70);
    puVar2 = operator_new(0x1c);
    puVar2[1] = auVar3._8_8_;
    *puVar2 = auVar3._0_8_;
    puVar2[2] = uVar5;
    *(undefined4 *)(puVar2 + 3) = uVar1;
    *in_x8 = puVar2;
    in_x8[1] = (long)puVar2 + 0x1c;
    in_x8[2] = (long)puVar2 + 0x1c;
  }
  return;
}


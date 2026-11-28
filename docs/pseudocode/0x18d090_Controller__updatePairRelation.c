
/* Controller::updatePairRelation() */

void __thiscall Controller::updatePairRelation(Controller *this)

{
  undefined8 *puVar1;
  uint uVar2;
  uint *puVar3;
  Controller CVar4;
  uint uVar5;
  ulong uVar6;
  
  puVar3 = *(uint **)(this + 0xa8);
  if (puVar3 == (uint *)0x0) {
    if (DAT_001f0800 < 0) {
      CVar4 = (Controller)0x0;
    }
    else {
      __android_log_print(5,"gameoptHal","No controller linked, skip pairing");
      CVar4 = (Controller)0x0;
    }
    goto LAB_0018d1f0;
  }
  uVar6 = *(long *)(this + 0x18) - *(long *)(this + 0x10);
  uVar2 = (int)(uVar6 >> 3) - 1;
  if (*(int *)(this + 0xd0) == 1) {
    uVar5 = *(int *)(this + 0xd4) + *(int *)this;
    if ((int)uVar2 <= (int)uVar5) {
      uVar5 = uVar2;
    }
    if (*(int *)(this + 0xcc) == 1) {
      if ((int)*puVar3 < (int)uVar5) goto LAB_0018d158;
    }
    else if ((*(int *)(this + 0xcc) == 0) &&
            (uVar5 = *(int *)this - *(int *)(this + 0xd4),
            uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU), (int)uVar5 < (int)*puVar3)) {
LAB_0018d158:
      if ((int)puVar3[0x30] <= (int)uVar5) {
        uVar5 = puVar3[0x30];
      }
      if ((int)uVar5 <= (int)puVar3[0x31]) {
        uVar5 = puVar3[0x31];
      }
      puVar1 = (undefined8 *)(*(long *)(puVar3 + 4) + (long)(int)uVar5 * 8);
      if ((ulong)(*(long *)(puVar3 + 6) - *(long *)(puVar3 + 4) >> 3) <= (ulong)(long)(int)uVar5) {
        puVar1 = (undefined8 *)(*(long *)(puVar3 + 6) + -8);
      }
      *puVar3 = uVar5;
      CVar4 = (Controller)0x1;
      *(undefined8 *)(puVar3 + 2) = *puVar1;
      goto LAB_0018d1f0;
    }
  }
  else {
    uVar5 = *(int *)(this + 0xd4) + *puVar3;
    if ((int)uVar2 <= (int)uVar5) {
      uVar5 = uVar2;
    }
    if (*(int *)(this + 0xcc) == 1) {
      uVar5 = *puVar3 - *(int *)(this + 0xd4);
      uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
      if ((int)uVar5 < *(int *)this) goto LAB_0018d1b0;
    }
    else if ((*(int *)(this + 0xcc) == 0) && (*(int *)this < (int)uVar5)) {
LAB_0018d1b0:
      if ((int)*(uint *)(this + 0xc0) <= (int)uVar5) {
        uVar5 = *(uint *)(this + 0xc0);
      }
      if ((int)uVar5 <= (int)*(uint *)(this + 0xc4)) {
        uVar5 = *(uint *)(this + 0xc4);
      }
      puVar1 = (undefined8 *)(*(long *)(this + 0x10) + (long)(int)uVar5 * 8);
      if ((ulong)((long)uVar6 >> 3) <= (ulong)(long)(int)uVar5) {
        puVar1 = (undefined8 *)(*(long *)(this + 0x18) + -8);
      }
      *(uint *)this = uVar5;
      CVar4 = (Controller)0x1;
      *(undefined8 *)(this + 8) = *puVar1;
      goto LAB_0018d1f0;
    }
  }
  CVar4 = (Controller)0x1;
LAB_0018d1f0:
  this[0xd8] = CVar4;
  return;
}


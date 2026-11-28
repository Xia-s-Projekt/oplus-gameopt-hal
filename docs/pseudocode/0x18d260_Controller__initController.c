
/* Controller::initController() */

void __thiscall Controller::initController(Controller *this)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  
  iVar1 = *(int *)(this + 0xc4);
  if (*(int *)(this + 0xcc) == 0) {
    lVar3 = *(long *)(this + 0x18);
    iVar4 = *(int *)(this + 0xc0);
    if (*(int *)(this + 0xc0) <= iVar1) {
      iVar4 = iVar1;
    }
    bVar2 = (ulong)(lVar3 - *(long *)(this + 0x10) >> 3) <= (ulong)(long)iVar4;
    puVar5 = (undefined8 *)(*(long *)(this + 0x10) + (long)iVar4 * 8);
  }
  else {
    lVar3 = *(long *)(this + 0x18);
    bVar2 = (ulong)(lVar3 - *(long *)(this + 0x10) >> 3) <= (ulong)(long)iVar1;
    puVar5 = (undefined8 *)(*(long *)(this + 0x10) + (long)iVar1 * 8);
    iVar4 = iVar1;
  }
  *(int *)this = iVar4;
  if (bVar2) {
    puVar5 = (undefined8 *)(lVar3 + -8);
  }
  *(undefined8 *)(this + 8) = *puVar5;
  updatePairRelation(this);
  return;
}


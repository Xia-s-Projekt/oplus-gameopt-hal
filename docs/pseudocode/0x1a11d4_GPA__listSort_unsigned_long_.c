
/* void GPA::listSort<unsigned long>(std::list<unsigned long, std::allocator<unsigned long> >&,
   unsigned long, unsigned long) */

void GPA::listSort<unsigned_long>(list *param_1,ulong param_2,ulong param_3)

{
  list *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  list *plVar5;
  list *plVar6;
  
  if (param_2 == 0) {
LAB_001a1214:
    lVar4 = *(long *)(param_1 + 0x10);
  }
  else {
    plVar5 = *(list **)(param_1 + 8);
    do {
      plVar1 = plVar5;
      if (plVar1 == param_1) goto LAB_001a1214;
      plVar5 = *(list **)(plVar1 + 8);
    } while (*(ulong *)(plVar1 + 0x10) != param_2);
    *(list **)(*(long *)plVar1 + 8) = *(list **)(plVar1 + 8);
    **(undefined8 **)(plVar1 + 8) = *(undefined8 *)plVar1;
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -1;
    operator_delete(plVar1);
    lVar4 = *(long *)(param_1 + 0x10);
  }
  if (lVar4 == 0) {
    plVar5 = *(list **)(param_1 + 8);
  }
  else {
    plVar5 = *(list **)(param_1 + 8);
    if (*(ulong *)(plVar5 + 0x10) < param_3) {
      lVar4 = *(long *)param_1;
      if (param_3 < *(ulong *)(lVar4 + 0x10)) {
        do {
          if (plVar5 == param_1) {
            return;
          }
          plVar6 = *(list **)(plVar5 + 8);
          plVar1 = plVar5 + 0x10;
          plVar5 = plVar6;
        } while ((plVar6 == param_1 || param_3 <= *(ulong *)plVar1) ||
                (*(ulong *)(plVar6 + 0x10) < param_3));
        puVar2 = operator_new(0x18);
        *puVar2 = 0;
        puVar2[2] = param_3;
        *(undefined8 **)(*(long *)plVar6 + 8) = puVar2;
        *puVar2 = *(undefined8 *)plVar6;
        *(undefined8 **)plVar6 = puVar2;
        puVar2[1] = plVar6;
        lVar4 = *(long *)(param_1 + 0x10) + 1;
      }
      else {
        plVar3 = operator_new(0x18);
        plVar3[1] = (long)param_1;
        plVar3[2] = param_3;
        *plVar3 = lVar4;
        *(long **)(lVar4 + 8) = plVar3;
        lVar4 = *(long *)(param_1 + 0x10) + 1;
        *(long **)param_1 = plVar3;
      }
      goto LAB_001a12e8;
    }
  }
  puVar2 = operator_new(0x18);
  puVar2[1] = plVar5;
  puVar2[2] = param_3;
  *puVar2 = param_1;
  *(undefined8 **)plVar5 = puVar2;
  lVar4 = *(long *)(param_1 + 0x10) + 1;
  *(undefined8 **)(param_1 + 8) = puVar2;
LAB_001a12e8:
  *(long *)(param_1 + 0x10) = lVar4;
  return;
}



/* Boost::getBoostFreq(int) */

void Boost::getBoostFreq(int param_1)

{
  ulong uVar1;
  void *__dest;
  int in_w1;
  __tree_node_base *p_Var2;
  undefined8 *in_x8;
  size_t __n;
  __tree_node_base *p_Var3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  uVar1 = (ulong)(uint)param_1;
  std::recursive_mutex::lock();
  puVar4 = (undefined8 *)(uVar1 + 0x380);
  puVar5 = *(undefined8 **)(uVar1 + 0x380);
  puVar6 = puVar4;
  while (puVar5 != (undefined8 *)0x0) {
    while (puVar6 = puVar5, in_w1 < *(int *)(puVar6 + 4)) {
      puVar4 = puVar6;
      puVar5 = (undefined8 *)*puVar6;
      if ((undefined8 *)*puVar6 == (undefined8 *)0x0) {
        p_Var3 = (__tree_node_base *)*puVar6;
        goto joined_r0x00186bb4;
      }
    }
    if (in_w1 <= *(int *)(puVar6 + 4)) break;
    puVar4 = puVar6 + 1;
    puVar5 = (undefined8 *)*puVar4;
  }
  p_Var3 = (__tree_node_base *)*puVar4;
joined_r0x00186bb4:
  if (p_Var3 == (__tree_node_base *)0x0) {
    p_Var3 = operator_new(0x40);
    *(int *)(p_Var3 + 0x20) = in_w1;
    *(undefined8 *)(p_Var3 + 0x30) = 0;
    *(undefined8 *)(p_Var3 + 0x38) = 0;
    *(undefined8 *)(p_Var3 + 0x28) = 0;
    *(undefined8 *)p_Var3 = 0;
    *(undefined8 *)(p_Var3 + 8) = 0;
    *(undefined8 **)(p_Var3 + 0x10) = puVar6;
    *puVar4 = p_Var3;
    p_Var2 = p_Var3;
    if (**(long **)(uVar1 + 0x378) != 0) {
      *(long *)(uVar1 + 0x378) = **(long **)(uVar1 + 0x378);
      p_Var2 = (__tree_node_base *)*puVar4;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
              (*(__tree_node_base **)(uVar1 + 0x380),p_Var2);
    *(long *)(uVar1 + 0x388) = *(long *)(uVar1 + 0x388) + 1;
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  uVar1 = *(long *)(p_Var3 + 0x30) - *(long *)(p_Var3 + 0x28);
  if (uVar1 != 0) {
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    __dest = operator_new(uVar1);
    *in_x8 = __dest;
    in_x8[1] = __dest;
    in_x8[2] = (void *)((long)__dest + ((long)uVar1 >> 3) * 8);
    __n = *(long *)(p_Var3 + 0x30) - (long)*(void **)(p_Var3 + 0x28);
    if (0 < (long)__n) {
      memcpy(__dest,*(void **)(p_Var3 + 0x28),__n);
      in_x8[1] = in_x8[1] + __n;
    }
  }
  std::recursive_mutex::unlock();
  return;
}


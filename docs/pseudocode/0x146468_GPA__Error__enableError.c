
/* GPA::Error::enableError(ERRORTYPE) */

void GPA::Error::enableError(int param_1)

{
  __tree_node_base *p_Var1;
  __tree_node_base *p_Var2;
  __tree_node_base *p_Var3;
  
  p_Var3 = (__tree_node_base *)&DAT_001f0a80;
  p_Var1 = p_Var3;
  if (DAT_001f0a80 != (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)&DAT_001f0a80;
    p_Var2 = DAT_001f0a80;
    do {
      while (p_Var1 = p_Var2, param_1 < *(int *)(p_Var1 + 0x1c)) {
        p_Var3 = p_Var1;
        p_Var2 = *(__tree_node_base **)p_Var1;
        if (*(__tree_node_base **)p_Var1 == (__tree_node_base *)0x0) {
          p_Var2 = *(__tree_node_base **)p_Var1;
          goto joined_r0x00146524;
        }
      }
      if (param_1 <= *(int *)(p_Var1 + 0x1c)) break;
      p_Var3 = p_Var1 + 8;
      p_Var2 = *(__tree_node_base **)p_Var3;
    } while (*(__tree_node_base **)p_Var3 != (__tree_node_base *)0x0);
  }
  p_Var2 = *(__tree_node_base **)p_Var3;
joined_r0x00146524:
  if (p_Var2 == (__tree_node_base *)0x0) {
    p_Var2 = operator_new(0x28);
    *(int *)(p_Var2 + 0x1c) = param_1;
    p_Var2[0x20] = (__tree_node_base)0x0;
    *(undefined8 *)p_Var2 = 0;
    *(undefined8 *)(p_Var2 + 8) = 0;
    *(__tree_node_base **)(p_Var2 + 0x10) = p_Var1;
    *(__tree_node_base **)p_Var3 = p_Var2;
    p_Var1 = p_Var2;
    if ((long *)*DAT_001f0a78 != (long *)0x0) {
      p_Var1 = *(__tree_node_base **)p_Var3;
      DAT_001f0a78 = (long *)*DAT_001f0a78;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(DAT_001f0a80,p_Var1);
    DAT_001f0a88 = DAT_001f0a88 + 1;
  }
  p_Var2[0x20] = (__tree_node_base)0x1;
  return;
}


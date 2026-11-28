
/* GameoptIoctl::addKeyThread(std::vector<int, std::allocator<int> >) */

undefined8 __thiscall GameoptIoctl::addKeyThread(GameoptIoctl *this,long *param_2)

{
  GameoptIoctl *pGVar1;
  undefined4 uVar2;
  GameoptIoctl *pGVar3;
  int iVar4;
  ulong uVar5;
  __tree_node_base *p_Var6;
  __tree_node_base *p_Var7;
  GameoptIoctl *pGVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  GameoptIoctl *pGVar13;
  
  uVar5 = useFbg();
  if ((uVar5 & 1) == 0) {
    return 0;
  }
  if (*(int *)this < 0) {
    iVar4 = __open_2("/proc/oplus_frame_boost/sys_ctrl",1);
    *(int *)this = iVar4;
    if ((iVar4 == -1) && (-1 < DAT_001f0800)) {
      __android_log_print(6,"gameoptHal","failed to open ofb_game_path");
      return 0;
    }
    if (iVar4 == -1) {
      return 0;
    }
  }
  *(undefined4 *)(this + 0x58) = 1;
  puVar9 = (undefined4 *)*param_2;
  pGVar1 = this + 0x78;
  do {
    if (puVar9 == (undefined4 *)param_2[1]) {
      return 1;
    }
    lVar11 = 0;
    puVar10 = puVar9;
    do {
      *(undefined4 *)(this + lVar11 * 4 + 4) = *puVar10;
      lVar12 = *param_2;
      pGVar8 = pGVar1;
      pGVar13 = pGVar1;
      if (*(GameoptIoctl **)(this + 0x78) == (GameoptIoctl *)0x0) {
LAB_001ac354:
        p_Var7 = *(__tree_node_base **)pGVar13;
      }
      else {
        iVar4 = *(int *)(lVar12 + lVar11 * 4);
        pGVar3 = *(GameoptIoctl **)(this + 0x78);
        do {
          while (pGVar8 = pGVar3, *(int *)(pGVar8 + 0x1c) <= iVar4) {
            if (iVar4 <= *(int *)(pGVar8 + 0x1c)) goto LAB_001ac354;
            pGVar13 = pGVar8 + 8;
            pGVar3 = *(GameoptIoctl **)pGVar13;
            if (*(GameoptIoctl **)pGVar13 == (GameoptIoctl *)0x0) goto LAB_001ac354;
          }
          pGVar3 = *(GameoptIoctl **)pGVar8;
          pGVar13 = pGVar8;
        } while (*(GameoptIoctl **)pGVar8 != (GameoptIoctl *)0x0);
        p_Var7 = *(__tree_node_base **)pGVar8;
      }
      if (p_Var7 == (__tree_node_base *)0x0) {
        p_Var7 = operator_new(0x28);
        uVar2 = *(undefined4 *)(lVar12 + lVar11 * 4);
        *(undefined8 *)p_Var7 = 0;
        *(undefined8 *)(p_Var7 + 8) = 0;
        *(GameoptIoctl **)(p_Var7 + 0x10) = pGVar8;
        *(undefined4 *)(p_Var7 + 0x1c) = uVar2;
        *(undefined4 *)(p_Var7 + 0x20) = 0;
        *(__tree_node_base **)pGVar13 = p_Var7;
        p_Var6 = p_Var7;
        if (**(long **)(this + 0x70) != 0) {
          *(long *)(this + 0x70) = **(long **)(this + 0x70);
          p_Var6 = *(__tree_node_base **)pGVar13;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0x78),p_Var6);
        *(long *)(this + 0x80) = *(long *)(this + 0x80) + 1;
      }
      lVar11 = lVar11 + 1;
      puVar10 = puVar10 + 1;
      *(undefined4 *)(p_Var7 + 0x20) = 1;
      puVar9 = puVar10;
    } while ((lVar11 != 0x14) && (puVar9 = (undefined4 *)param_2[1], puVar10 != puVar9));
    *(int *)(this + 0x54) = (int)lVar11;
    iVar4 = ioctl(*(int *)this,0xc058df02,this + 4);
    if (iVar4 < 0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(6,"gameoptHal","failed to add key threads to ofb");
      }
      return 0;
    }
  } while( true );
}


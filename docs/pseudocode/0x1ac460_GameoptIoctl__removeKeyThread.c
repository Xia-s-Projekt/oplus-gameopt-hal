
/* GameoptIoctl::removeKeyThread() */

undefined8 __thiscall GameoptIoctl::removeKeyThread(GameoptIoctl *this)

{
  GameoptIoctl *pGVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  GameoptIoctl *pGVar5;
  long lVar6;
  GameoptIoctl *pGVar7;
  GameoptIoctl *pGVar8;
  
  uVar4 = useFbg();
  if ((uVar4 & 1) == 0) {
    return 0;
  }
  if (*(int *)this < 0) {
    iVar3 = __open_2("/proc/oplus_frame_boost/sys_ctrl",1);
    *(int *)this = iVar3;
    if ((iVar3 == -1) && (-1 < DAT_001f0800)) {
      __android_log_print(6,"gameoptHal","failed to open ofb_game_path");
      return 0;
    }
    if (iVar3 == -1) {
      return 0;
    }
  }
  pGVar7 = *(GameoptIoctl **)(this + 0x70);
  pGVar1 = this + 0x78;
  *(undefined4 *)(this + 0x58) = 0;
  do {
    if (pGVar7 == pGVar1) {
      if (*(int *)this != -1) {
        close(*(int *)this);
      }
      this[0x88] = (GameoptIoctl)0x0;
      *(undefined4 *)this = 0xffffffff;
      std::
      __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
      ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                 *)(this + 0x70),*(__tree_node **)(this + 0x78));
      *(undefined8 *)(this + 0x78) = 0;
      *(undefined8 *)(this + 0x80) = 0;
      *(GameoptIoctl **)(this + 0x70) = pGVar1;
      std::condition_variable::notify_all();
      return 1;
    }
    uVar4 = 0;
    pGVar8 = pGVar7;
    do {
      *(undefined4 *)(this + uVar4 * 4 + 4) = *(undefined4 *)(pGVar8 + 0x1c);
      pGVar5 = *(GameoptIoctl **)(pGVar8 + 8);
      if (*(GameoptIoctl **)(pGVar8 + 8) == (GameoptIoctl *)0x0) {
        pGVar5 = pGVar8 + 0x10;
        pGVar7 = *(GameoptIoctl **)pGVar5;
        if (*(GameoptIoctl **)pGVar7 != pGVar8) {
          do {
            lVar6 = *(long *)pGVar5;
            pGVar5 = (GameoptIoctl *)(lVar6 + 0x10);
            pGVar7 = *(GameoptIoctl **)pGVar5;
          } while (*(long *)pGVar7 != lVar6);
        }
      }
      else {
        do {
          pGVar7 = pGVar5;
          pGVar5 = *(GameoptIoctl **)pGVar7;
        } while (*(GameoptIoctl **)pGVar7 != (GameoptIoctl *)0x0);
      }
      bVar2 = uVar4 < 0x13;
      uVar4 = uVar4 + 1;
      pGVar8 = pGVar7;
    } while (pGVar7 != pGVar1 && bVar2);
    *(int *)(this + 0x54) = (int)uVar4;
    iVar3 = ioctl(*(int *)this,0xc058df02,this + 4);
  } while (-1 < iVar3);
  if (-1 < DAT_001f0800) {
    __android_log_print(6,"gameoptHal","failed to add key threads to ofb");
  }
  return 0;
}


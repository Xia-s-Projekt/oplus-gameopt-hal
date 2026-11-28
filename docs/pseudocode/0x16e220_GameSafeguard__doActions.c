
/* GameSafeguard::doActions() */

void __thiscall GameSafeguard::doActions(GameSafeguard *this)

{
  bool bVar1;
  RtgColocate *this_00;
  GameSafeguard *pGVar2;
  long lVar3;
  GameSafeguard *pGVar4;
  
  pGVar4 = *(GameSafeguard **)(this + 8);
  do {
    while( true ) {
      if (pGVar4 == this + 0x10) {
        if (*(long *)(this + 0x18) != 0) {
          std::
          __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
          ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                     *)(this + 8),*(__tree_node **)(this + 0x10));
          *(undefined8 *)(this + 0x10) = 0;
          *(undefined8 *)(this + 0x18) = 0;
          *(GameSafeguard **)(this + 8) = this + 0x10;
        }
        return;
      }
      if ((pGVar4[0x20] != (GameSafeguard)0x0) && (*(int *)(pGVar4 + 0x1c) == 0)) break;
      pGVar2 = *(GameSafeguard **)(pGVar4 + 8);
      if (*(GameSafeguard **)(pGVar4 + 8) == (GameSafeguard *)0x0) goto LAB_0016e2d4;
LAB_0016e288:
      do {
        pGVar4 = pGVar2;
        pGVar2 = *(GameSafeguard **)pGVar4;
      } while (*(GameSafeguard **)pGVar4 != (GameSafeguard *)0x0);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f151c);
    if (DAT_001f1548 == (RtgColocate *)0x0) {
      this_00 = operator_new(0x10);
      RtgColocate::RtgColocate(this_00);
      DAT_001f1548 = this_00;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f151c);
    RtgColocate::setRtgColocate();
    pGVar2 = *(GameSafeguard **)(pGVar4 + 8);
    if (*(GameSafeguard **)(pGVar4 + 8) != (GameSafeguard *)0x0) goto LAB_0016e288;
LAB_0016e2d4:
    pGVar2 = pGVar4 + 0x10;
    bVar1 = *(GameSafeguard **)*(GameSafeguard **)pGVar2 != pGVar4;
    pGVar4 = *(GameSafeguard **)pGVar2;
    if (bVar1) {
      do {
        lVar3 = *(long *)pGVar2;
        pGVar2 = (GameSafeguard *)(lVar3 + 0x10);
        pGVar4 = *(GameSafeguard **)pGVar2;
      } while (*(long *)pGVar4 != lVar3);
    }
  } while( true );
}


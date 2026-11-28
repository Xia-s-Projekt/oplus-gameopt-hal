
/* GameCallBackManager::registerCallBack(std::shared_ptr<aidl::vendor::oplus::hardware::gameopt::IGameCallback>
   const&) */

void __thiscall GameCallBackManager::registerCallBack(GameCallBackManager *this,shared_ptr *param_1)

{
  long lVar1;
  undefined ***pppuVar2;
  long lVar3;
  code *pcVar4;
  GameCallBackManager *pGVar5;
  long lVar6;
  GameCallBackManager *pGVar7;
  long *plVar8;
  GameCallBackManager *pGVar9;
  undefined **local_1f0;
  GameCallBackManager *pGStack_1e8;
  undefined ***local_1d0;
  undefined **local_1c0;
  GameCallBackManager *pGStack_1b8;
  undefined ***local_1a0;
  undefined **local_190;
  GameCallBackManager *pGStack_188;
  undefined ***local_170;
  undefined **local_160;
  GameCallBackManager *pGStack_158;
  undefined ***local_140;
  undefined **local_130;
  GameCallBackManager *pGStack_128;
  undefined ***local_110;
  undefined **local_100;
  GameCallBackManager *pGStack_f8;
  undefined ***local_e0;
  undefined **local_d0;
  GameCallBackManager *pGStack_c8;
  undefined ***local_b0;
  undefined **local_a0;
  GameCallBackManager *pGStack_98;
  undefined ***local_80;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  lVar3 = *(long *)param_1;
  if (lVar3 != 0) {
    lVar6 = *(long *)(param_1 + 8);
    if (lVar6 != 0) {
      *(long *)(lVar6 + 8) = *(long *)(lVar6 + 8) + 1;
    }
    plVar8 = *(long **)(this + 0x30);
    *(long *)(this + 0x28) = lVar3;
    *(long *)(this + 0x30) = lVar6;
    if (plVar8 != (long *)0x0) {
      LOAcquire();
      lVar3 = plVar8[1];
      plVar8[1] = lVar3 + -1;
      LORelease();
      if (lVar3 == 0) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (*(GameCallBackManager **)(this + 0x88) != this + 0x90) {
      pGVar9 = *(GameCallBackManager **)(this + 0x88);
      do {
        if (((byte)pGVar9[0x20] & 1) != 0) {
          switch(*(undefined4 *)(pGVar9 + 0x1c)) {
          case 0:
            local_d0 = &PTR___on_zero_shared_001eb190;
            pGStack_c8 = this;
            local_b0 = &local_d0;
            addCallBack(this,&local_d0,0);
            pppuVar2 = local_b0;
            if (&local_d0 != local_b0) break;
LAB_001511d4:
            pcVar4 = (code *)(*pppuVar2)[4];
            goto LAB_001511dc;
          case 1:
            local_100 = &PTR___on_zero_shared_001eb1d8;
            pGStack_f8 = this;
            local_e0 = &local_100;
            addCallBack(this,&local_100,1);
            pppuVar2 = local_e0;
            if (&local_100 == local_e0) goto LAB_001511d4;
            break;
          case 2:
            local_130 = &PTR___on_zero_shared_001eb220;
            pGStack_128 = this;
            local_110 = &local_130;
            addCallBack(this,&local_130,2);
            pppuVar2 = local_110;
            if (&local_130 == local_110) goto LAB_001511d4;
            break;
          case 3:
            local_160 = &PTR___on_zero_shared_001eb268;
            pGStack_158 = this;
            local_140 = &local_160;
            addCallBack(this,&local_160,3);
            pppuVar2 = local_140;
            if (&local_160 == local_140) goto LAB_001511d4;
            break;
          case 4:
            local_190 = &PTR___on_zero_shared_001eb2b0;
            pGStack_188 = this;
            local_170 = &local_190;
            addCallBack(this,&local_190,4);
            pppuVar2 = local_170;
            if (&local_190 == local_170) goto LAB_001511d4;
            break;
          case 5:
            local_1c0 = &PTR___on_zero_shared_001eb2f8;
            pGStack_1b8 = this;
            local_1a0 = &local_1c0;
            addCallBack(this,&local_1c0,5);
            pppuVar2 = local_1a0;
            if (&local_1c0 == local_1a0) goto LAB_001511d4;
            break;
          case 6:
            local_1f0 = &PTR___on_zero_shared_001eb340;
            pGStack_1e8 = this;
            local_1d0 = &local_1f0;
            addCallBack(this,&local_1f0,6);
            pppuVar2 = local_1d0;
            if (&local_1f0 == local_1d0) goto LAB_001511d4;
            break;
          case 7:
            local_a0 = &PTR___on_zero_shared_001eb388;
            pGStack_98 = this;
            local_80 = &local_a0;
            std::__function::__value_func<void()>::swap
                      ((__value_func<void()> *)&local_a0,(__value_func *)(this + 0x40));
            pppuVar2 = local_80;
            if (&local_a0 == local_80) goto LAB_001511d4;
            break;
          default:
            goto switchD_0015112c_default;
          }
          if (pppuVar2 != (undefined ***)0x0) {
            pcVar4 = (code *)(*pppuVar2)[5];
LAB_001511dc:
            (*pcVar4)();
          }
        }
switchD_0015112c_default:
        pGVar5 = *(GameCallBackManager **)(pGVar9 + 8);
        if (*(GameCallBackManager **)(pGVar9 + 8) == (GameCallBackManager *)0x0) {
          pGVar5 = pGVar9 + 0x10;
          pGVar7 = *(GameCallBackManager **)pGVar5;
          if (*(GameCallBackManager **)pGVar7 != pGVar9) {
            do {
              lVar3 = *(long *)pGVar5;
              pGVar5 = (GameCallBackManager *)(lVar3 + 0x10);
              pGVar7 = *(GameCallBackManager **)pGVar5;
            } while (*(long *)pGVar7 != lVar3);
          }
        }
        else {
          do {
            pGVar7 = pGVar5;
            pGVar5 = *(GameCallBackManager **)pGVar7;
          } while (*(GameCallBackManager **)pGVar7 != (GameCallBackManager *)0x0);
        }
        pGVar9 = pGVar7;
      } while (pGVar7 != this + 0x90);
    }
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


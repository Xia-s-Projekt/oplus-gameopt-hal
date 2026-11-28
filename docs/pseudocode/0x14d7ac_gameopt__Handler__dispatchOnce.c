
/* gameopt::Handler::dispatchOnce() */

void __thiscall gameopt::Handler::dispatchOnce(Handler *this)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  GameMessage *pGVar5;
  long lVar6;
  GameMessage *pGVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  code *pcVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long *local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong uStack_88;
  undefined8 uStack_80;
  void *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  local_f8 = (undefined8 *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  lVar4 = systemTime(1);
  pGVar5 = (GameMessage *)android::VectorImpl::editArrayImpl();
  lVar6 = android::VectorImpl::editArrayImpl();
  if ((GameMessage *)(lVar6 + *(long *)(this + 0x68) * 0x80) == pGVar5) {
    uVar12 = 0xffffffffffffffff;
  }
  else {
    uVar12 = 0xffffffffffffffff;
    do {
      puVar3 = local_100;
      uVar1 = *(long *)(pGVar5 + 0x18) - lVar4;
      if (uVar1 == 0 || *(long *)(pGVar5 + 0x18) < lVar4) {
        if (local_100 == local_f8) {
          std::vector<GameMessage,std::allocator<GameMessage>>::
          __push_back_slow_path<GameMessage_const&>
                    ((vector<GameMessage,std::allocator<GameMessage>> *)&local_108,pGVar5);
        }
        else {
          uVar16 = *(undefined8 *)pGVar5;
          uVar15 = *(undefined8 *)(pGVar5 + 0x18);
          uVar8 = *(undefined8 *)(pGVar5 + 0x10);
          local_100[1] = *(undefined8 *)(pGVar5 + 8);
          *local_100 = uVar16;
          local_100[3] = uVar15;
          local_100[2] = uVar8;
          pGVar7 = *(GameMessage **)(pGVar5 + 0x40);
          if (pGVar7 == (GameMessage *)0x0) {
            local_100[8] = 0;
          }
          else if (pGVar5 + 0x20 == pGVar7) {
            local_100[8] = local_100 + 4;
            (**(code **)(**(long **)(pGVar5 + 0x40) + 0x18))();
          }
          else {
            uVar8 = (**(code **)(*(long *)pGVar7 + 0x10))();
            puVar3[8] = uVar8;
          }
          std::string::string((string *)(puVar3 + 10),(string *)(pGVar5 + 0x50));
          std::string::string((string *)(puVar3 + 0xd),(string *)(pGVar5 + 0x68));
          local_100 = local_100 + 0x10;
        }
        lVar6 = android::VectorImpl::removeItemsAt
                          ((ulong)(this + 0x58),(long)pGVar5 - *(long *)(this + 0x60) >> 7);
        lVar9 = android::VectorImpl::editArrayImpl();
        pGVar5 = (GameMessage *)(lVar9 + lVar6 * 0x80);
      }
      else {
        if ((long)uVar12 <= (long)uVar1 && uVar12 != 0xffffffffffffffff) {
          uVar1 = uVar12;
        }
        uVar12 = (long)(uVar1 + 999999) / 1000000;
        pGVar5 = pGVar5 + 0x80;
      }
      lVar6 = android::VectorImpl::editArrayImpl();
    } while (pGVar5 != (GameMessage *)(lVar6 + *(long *)(this + 0x68) * 0x80));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  puVar3 = local_100;
  if (local_108 != local_100) {
    puVar14 = local_108;
    do {
      uStack_88 = 0;
      local_90 = (void *)0x0;
      local_78 = (void *)0x0;
      uStack_80 = 0;
      uStack_a8 = 0;
      local_b0 = (long *)0x0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_e8 = puVar14[1];
      local_f0 = *puVar14;
      uStack_d8 = puVar14[3];
      uStack_e0 = puVar14[2];
      plVar10 = (long *)puVar14[8];
      if (plVar10 == (long *)0x0) {
        local_b0 = (long *)0x0;
      }
      else if (puVar14 + 4 == plVar10) {
        local_b0 = &local_d0;
        (**(code **)(*(long *)puVar14[8] + 0x18))((long *)puVar14[8],&local_d0);
      }
      else {
        local_b0 = (long *)(**(code **)(*plVar10 + 0x10))();
      }
      std::string::string((string *)&local_a0,(string *)(puVar14 + 10));
      std::string::string((string *)&uStack_88,(string *)(puVar14 + 0xd));
      (**(code **)(**(long **)(this + 0x50) + 0x10))(*(long **)(this + 0x50),&local_f0);
      if ((uStack_88 & 1) != 0) {
        operator_delete(local_78);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if (&local_d0 == local_b0) {
        pcVar11 = *(code **)(*local_b0 + 0x20);
LAB_0014d968:
        (*pcVar11)();
      }
      else if (local_b0 != (long *)0x0) {
        pcVar11 = *(code **)(*local_b0 + 0x28);
        goto LAB_0014d968;
      }
      puVar14 = puVar14 + 0x10;
    } while (puVar3 != puVar14);
  }
  android::Looper::pollOnce
            ((int)*(undefined8 *)(this + 0x30),(int *)(uVar12 & 0xffffffff),(int *)0x0,(void **)0x0)
  ;
  puVar14 = local_108;
  puVar3 = local_100;
  if (local_108 != (undefined8 *)0x0) {
joined_r0x0014da6c:
    if (puVar3 != puVar14) {
      if ((*(byte *)(puVar3 + -3) & 1) != 0) {
        operator_delete((void *)puVar3[-1]);
      }
      if ((*(byte *)(puVar3 + -6) & 1) != 0) {
        operator_delete((void *)puVar3[-4]);
      }
      plVar10 = (long *)puVar3[-8];
      puVar13 = puVar3 + -0x10;
      if (puVar3 + -0xc != plVar10) goto code_r0x0014dac4;
      pcVar11 = *(code **)(*plVar10 + 0x20);
      goto LAB_0014da80;
    }
    local_100 = puVar14;
    operator_delete(local_108);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x0014dac4:
  puVar3 = puVar13;
  if (plVar10 != (long *)0x0) {
    pcVar11 = *(code **)(*plVar10 + 0x28);
LAB_0014da80:
    (*pcVar11)();
    puVar3 = puVar13;
  }
  goto joined_r0x0014da6c;
}


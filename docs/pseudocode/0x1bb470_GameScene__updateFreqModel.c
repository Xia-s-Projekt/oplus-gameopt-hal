
/* WARNING: Type propagation algorithm not settling */
/* GameScene::updateFreqModel(std::vector<int, std::allocator<int> >) */

void __thiscall GameScene::updateFreqModel(GameScene *this,long *param_2)

{
  undefined1 *puVar1;
  string sVar2;
  long lVar3;
  void *pvVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  string *psVar7;
  long *plVar8;
  code *pcVar9;
  byte local_398 [16];
  void *local_388;
  byte local_380 [16];
  void *local_370;
  byte local_368 [16];
  void *local_358;
  byte local_350 [16];
  void *local_340;
  byte local_338 [16];
  void *local_328;
  byte local_320 [16];
  void *local_310;
  byte local_308 [16];
  void *local_2f8;
  ulong local_2f0;
  ulong uStack_2e8;
  void *local_2e0;
  ulong local_2d0;
  ulong uStack_2c8;
  void *local_2c0;
  ulong local_2b0;
  ulong uStack_2a8;
  void *local_2a0;
  ulong local_290;
  ulong uStack_288;
  void *local_280;
  ulong local_270;
  ulong uStack_268;
  void *local_260;
  ulong local_250;
  ulong uStack_248;
  void *local_240;
  ulong local_230;
  ulong uStack_228;
  void *local_220;
  ulong local_210;
  ulong uStack_208;
  void *local_200;
  ulong local_1f0;
  ulong uStack_1e8;
  void *local_1e0;
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  long alStack_190 [4];
  long *local_170;
  string local_160 [16];
  void *local_150;
  string local_148 [16];
  void *local_138;
  undefined7 uStack_130;
  undefined1 local_129;
  undefined7 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long *local_e0;
  undefined8 uStack_d8;
  string local_d0;
  undefined1 local_cf;
  undefined6 uStack_ce;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined1 *local_c0;
  ulong uStack_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined ***local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uStack_b8 = 0;
  local_c0 = (undefined1 *)0x0;
  local_a8 = (void *)0x0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = (long *)0x0;
  uStack_c8 = 0;
  uStack_c7 = 0;
  local_d0 = (string)0x0;
  local_cf = 0;
  uStack_ce = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_108 = 0;
  local_110 = 0;
  local_120 = 0xffffffffffffffff;
  uStack_118 = 0;
  std::string::assign((char *)&local_d0);
  local_110 = 0;
  uStack_108 = 0;
  local_a0 = &PTR___on_zero_shared_001ea358;
  local_80 = &local_a0;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)&local_a0,(__value_func *)&local_100);
  if (&local_a0 == local_80) {
    pcVar9 = (code *)(*local_80)[4];
LAB_001bb52c:
    (*pcVar9)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_80)[5];
    goto LAB_001bb52c;
  }
  std::string::assign((char *)&uStack_b8);
  local_120 = CONCAT44(local_120._4_4_,0x1fa);
  if (6 < (ulong)(param_2[1] - *param_2 >> 2)) {
    std::to_string(*(int *)*param_2);
    puVar5 = (ulong *)std::string::append((char *)local_308);
    uStack_2e8 = puVar5[1];
    local_2f0 = *puVar5;
    local_2e0 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    std::to_string(*(int *)(*param_2 + 4));
    pvVar4 = (void *)((ulong)local_320 | 1);
    if ((local_320[0] & 1) != 0) {
      pvVar4 = local_310;
    }
    puVar5 = (ulong *)std::string::append((char *)&local_2f0,(ulong)pvVar4);
    uStack_2c8 = puVar5[1];
    local_2d0 = *puVar5;
    local_2c0 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    puVar5 = (ulong *)std::string::append((char *)&local_2d0);
    uStack_2a8 = puVar5[1];
    local_2b0 = *puVar5;
    local_2a0 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    std::to_string(*(int *)(*param_2 + 8));
    pvVar4 = (void *)((ulong)local_338 | 1);
    if ((local_338[0] & 1) != 0) {
      pvVar4 = local_328;
    }
    puVar5 = (ulong *)std::string::append((char *)&local_2b0,(ulong)pvVar4);
    uStack_288 = puVar5[1];
    local_290 = *puVar5;
    local_280 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    puVar5 = (ulong *)std::string::append((char *)&local_290);
    uStack_268 = puVar5[1];
    local_270 = *puVar5;
    local_260 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    std::to_string(*(int *)(*param_2 + 0xc));
    pvVar4 = (void *)((ulong)local_350 | 1);
    if ((local_350[0] & 1) != 0) {
      pvVar4 = local_340;
    }
    puVar5 = (ulong *)std::string::append((char *)&local_270,(ulong)pvVar4);
    uStack_248 = puVar5[1];
    local_250 = *puVar5;
    local_240 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    puVar5 = (ulong *)std::string::append((char *)&local_250);
    uStack_228 = puVar5[1];
    local_230 = *puVar5;
    local_220 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    std::to_string(*(int *)(*param_2 + 0x10));
    pvVar4 = (void *)((ulong)local_368 | 1);
    if ((local_368[0] & 1) != 0) {
      pvVar4 = local_358;
    }
    puVar5 = (ulong *)std::string::append((char *)&local_230,(ulong)pvVar4);
    uStack_208 = puVar5[1];
    local_210 = *puVar5;
    local_200 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    puVar5 = (ulong *)std::string::append((char *)&local_210);
    uStack_1e8 = puVar5[1];
    local_1f0 = *puVar5;
    local_1e0 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    std::to_string(*(int *)(*param_2 + 0x14));
    pvVar4 = (void *)((ulong)local_380 | 1);
    if ((local_380[0] & 1) != 0) {
      pvVar4 = local_370;
    }
    puVar5 = (ulong *)std::string::append((char *)&local_1f0,(ulong)pvVar4);
    uStack_1c8 = puVar5[1];
    local_1d0 = *puVar5;
    local_1c0 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    puVar6 = (undefined8 *)std::string::append((char *)&local_1d0);
    uStack_98 = puVar6[1];
    local_a0 = (undefined **)*puVar6;
    local_90 = (void *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    std::to_string(*(int *)(*param_2 + 0x18));
    pvVar4 = (void *)((ulong)local_398 | 1);
    if ((local_398[0] & 1) != 0) {
      pvVar4 = local_388;
    }
    psVar7 = (string *)std::string::append((char *)&local_a0,(ulong)pvVar4);
    puVar1 = *(undefined1 **)(psVar7 + 0x10);
    sVar2 = *psVar7;
    uStack_128 = (undefined7)((ulong)*(undefined8 *)(psVar7 + 8) >> 8);
    uStack_130 = (undefined7)*(undefined8 *)(psVar7 + 1);
    local_129 = (undefined1)((ulong)*(undefined8 *)(psVar7 + 1) >> 0x38);
    *(undefined8 *)psVar7 = 0;
    *(undefined8 *)(psVar7 + 8) = 0;
    *(undefined8 *)(psVar7 + 0x10) = 0;
    if (((byte)local_d0 & 1) != 0) {
      *local_c0 = 0;
      uStack_c8 = 0;
      uStack_c7 = 0;
      if (((byte)local_d0 & 1) != 0) {
        operator_delete(local_c0);
      }
    }
    uStack_c7 = uStack_128;
    uStack_c8 = local_129;
    local_cf = (undefined1)uStack_130;
    uStack_ce = (undefined6)((uint7)uStack_130 >> 8);
    uStack_130 = 0;
    local_129 = 0;
    uStack_128 = 0;
    local_d0 = sVar2;
    local_c0 = puVar1;
    if ((local_398[0] & 1) != 0) {
      operator_delete(local_388);
    }
    if (((ulong)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_1d0 & 1) != 0) {
      operator_delete(local_1c0);
    }
    if ((local_380[0] & 1) != 0) {
      operator_delete(local_370);
    }
    if ((local_1f0 & 1) != 0) {
      operator_delete(local_1e0);
    }
    if ((local_210 & 1) != 0) {
      operator_delete(local_200);
    }
    if ((local_368[0] & 1) != 0) {
      operator_delete(local_358);
    }
    if ((local_230 & 1) != 0) {
      operator_delete(local_220);
    }
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if ((local_350[0] & 1) != 0) {
      operator_delete(local_340);
    }
    if ((local_270 & 1) != 0) {
      operator_delete(local_260);
    }
    if ((local_290 & 1) != 0) {
      operator_delete(local_280);
    }
    if ((local_338[0] & 1) != 0) {
      operator_delete(local_328);
    }
    if ((local_2b0 & 1) != 0) {
      operator_delete(local_2a0);
    }
    if ((local_2d0 & 1) != 0) {
      operator_delete(local_2c0);
    }
    if ((local_320[0] & 1) != 0) {
      operator_delete(local_310);
    }
    if ((local_2f0 & 1) != 0) {
      operator_delete(local_2e0);
    }
    if ((local_308[0] & 1) != 0) {
      operator_delete(local_2f8);
    }
  }
  uStack_1a8 = uStack_118;
  local_1b0 = local_120;
  uStack_198 = uStack_108;
  uStack_1a0 = local_110;
  if (local_e0 == (long *)0x0) {
    local_170 = (long *)0x0;
  }
  else if (&local_100 == local_e0) {
    local_170 = alStack_190;
    (**(code **)(*local_e0 + 0x18))();
  }
  else {
    local_170 = (long *)(**(code **)(*local_e0 + 0x10))();
  }
  std::string::string(local_160,&local_d0);
  std::string::string(local_148,(string *)&uStack_b8);
  plVar8 = *(long **)(this + 0x1c0);
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(*plVar8 + 0x30))(plVar8,&local_1b0);
  if (((byte)local_148[0] & 1) != 0) {
    operator_delete(local_138);
  }
  if (((byte)local_160[0] & 1) != 0) {
    operator_delete(local_150);
  }
  if (alStack_190 == local_170) {
    pcVar9 = *(code **)(*local_170 + 0x20);
LAB_001bbb00:
    (*pcVar9)();
  }
  else if (local_170 != (long *)0x0) {
    pcVar9 = *(code **)(*local_170 + 0x28);
    goto LAB_001bbb00;
  }
  if ((uStack_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  if (((byte)local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if (&local_100 == local_e0) {
    pcVar9 = *(code **)(*local_e0 + 0x20);
  }
  else {
    if (local_e0 == (long *)0x0) goto LAB_001bbb54;
    pcVar9 = *(code **)(*local_e0 + 0x28);
  }
  (*pcVar9)();
LAB_001bbb54:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


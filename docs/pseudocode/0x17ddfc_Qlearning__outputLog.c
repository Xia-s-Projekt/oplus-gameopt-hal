
/* Qlearning::outputLog() */

void __thiscall Qlearning::outputLog(Qlearning *this)

{
  undefined4 *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  ostream *poVar7;
  long *plVar8;
  int extraout_w1;
  int extraout_w1_00;
  char *pcVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  void *local_1d8;
  void *local_1d0;
  void *local_1c8;
  undefined4 *local_1c0;
  undefined4 *puStack_1b8;
  char *local_1b0;
  undefined4 *local_1a0;
  undefined4 *puStack_198;
  undefined4 *local_190;
  char local_184 [4];
  undefined8 local_180;
  undefined **local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  ulong local_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  iVar2 = *(int *)(this + 0x2b4);
  local_118 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_120 = 0;
  local_128 = (void *)0x0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_140 = 0;
  local_148 = 0;
  uStack_150 = 0;
  local_158 = 0;
  uStack_160 = 0;
  local_168 = 0;
  uStack_170 = 0;
  local_178 = (undefined **)0x0;
  local_180 = 0x1eae30;
  uStack_110 = 0x1eae58;
  std::ios_base::init(&uStack_110);
  local_88 = 0;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  local_180 = 0x1eadc0;
  uStack_110 = 0x1eade8;
  std::streambuf::streambuf((streambuf *)&local_178);
  local_178 = &PTR__stringbuf_001eabc0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = (void *)0x0;
  local_118 = CONCAT44(local_118._4_4_,0x10);
  if (this[0x1b] == (Qlearning)0x0) {
    if (this[0x1a] == (Qlearning)0x0) {
      if (this[0x19] == (Qlearning)0x0) {
        local_1a0 = (undefined4 *)CONCAT71(local_1a0._1_7_,9);
        poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                           ((ostream *)&local_180,(char *)&local_1a0,1);
        pcVar9 = "Normal";
      }
      else {
        local_1a0 = (undefined4 *)CONCAT71(local_1a0._1_7_,9);
        poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                           ((ostream *)&local_180,(char *)&local_1a0,1);
        pcVar9 = "TryIns";
      }
    }
    else {
      local_1a0 = (undefined4 *)CONCAT71(local_1a0._1_7_,9);
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_180,(char *)&local_1a0,1);
      pcVar9 = "Random";
    }
    uVar10 = 6;
  }
  else {
    local_1a0 = (undefined4 *)CONCAT71(local_1a0._1_7_,9);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,(char *)&local_1a0,1);
    pcVar9 = "ForceUp";
    uVar10 = 7;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,pcVar9,uVar10);
  lVar11 = (long)DAT_001f11c0;
  puStack_198 = (undefined4 *)0x0;
  local_190 = (undefined4 *)0x0;
  local_1a0 = (undefined4 *)0x0;
  iVar6 = extraout_w1;
  if (DAT_001f11c0 != 0) {
    if (DAT_001f11c0 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    local_1a0 = operator_new(lVar11 * 4);
    local_190 = local_1a0 + lVar11;
    puStack_198 = local_1a0;
    do {
      *puStack_198 = 0;
      puStack_198 = puStack_198 + 1;
      lVar11 = lVar11 + -1;
      iVar6 = extraout_w1_00;
    } while (lVar11 != 0);
  }
  GPA::transferToBinary
            ((GPA *)(ulong)*(uint *)(*(long *)(*(long *)(this + 0x1f0) +
                                              (*(ulong *)(this + 0x208) >> 7 & 0x1fffffffffffff8)) +
                                    (*(ulong *)(this + 0x208) & 0x3ff) * 4),iVar6);
  if (local_1a0 != (undefined4 *)0x0) {
    puStack_198 = local_1a0;
    operator_delete(local_1a0);
  }
  puStack_198 = puStack_1b8;
  local_1a0 = local_1c0;
  local_190 = (undefined4 *)local_1b0;
  std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_180," [",2);
  if (*(long *)(this + 0x178) != *(long *)(this + 0x170)) {
    uVar10 = 0;
    do {
      puVar1 = local_1a0;
      uVar3 = (long)puStack_198 - (long)local_1a0;
      local_1d8 = (void *)0x0;
      local_1d0 = (void *)0x0;
      local_1c8 = (void *)0x0;
      if (uVar3 != 0) {
        if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        local_1d8 = operator_new(uVar3);
        local_1c8 = (void *)((long)local_1d8 + ((long)uVar3 >> 2) * 4);
        local_1d0 = local_1d8;
        memcpy(local_1d8,puVar1,uVar3);
        local_1d0 = (void *)((long)local_1d0 + uVar3);
      }
      iVar6 = Qstate::getQStateOfType((Qstate *)(this + 0x138),uVar10 & 0xffffffff,&local_1d8);
      poVar7 = (ostream *)std::ostream::operator<<((ostream *)&local_180,iVar6);
      bVar5 = uVar10 != (*(long *)(this + 0x178) - *(long *)(this + 0x170) >> 2) - 1U;
      pcVar9 = "] ";
      if (bVar5) {
        pcVar9 = ",";
      }
      uVar3 = 1;
      if (!bVar5) {
        uVar3 = 2;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(poVar7,pcVar9,uVar3);
      if (local_1d8 != (void *)0x0) {
        local_1d0 = local_1d8;
        operator_delete(local_1d8);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (ulong)(*(long *)(this + 0x178) - *(long *)(this + 0x170) >> 2));
  }
  local_1b0 = (char *)0x0;
  local_1c0 = (undefined4 *)0x6e776f6e6b6e550e;
  puStack_1b8 = (undefined4 *)0x0;
  iVar6 = *(int *)(*(long *)(*(long *)(this + 0x280) +
                            (*(ulong *)(this + 0x298) >> 7 & 0x1fffffffffffff8)) +
                  (*(ulong *)(this + 0x298) & 0x3ff) * 4);
  lVar11 = *(long *)(this + 0x20);
  local_1e8 = 0;
  uStack_1e0 = 0;
  ControllerAction::ControllerAction((ControllerAction *)&local_1e8,2,1,0);
  local_1f8 = 0;
  uStack_1f0 = 0;
  ControllerAction::ControllerAction((ControllerAction *)&local_1f8,2,0xffffffff,0);
  local_208 = 0;
  uStack_200 = 0;
  ControllerAction::ControllerAction((ControllerAction *)&local_208,8,1,0);
  local_218 = 0;
  uStack_210 = 0;
  ControllerAction::ControllerAction((ControllerAction *)&local_218,8,0xffffffff,0);
  puVar12 = (undefined8 *)(lVar11 + (long)iVar6 * 0x18);
  if ((ControllerAction *)puVar12[1] == (ControllerAction *)*puVar12) {
    std::string::assign((char *)&local_1c0);
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal",&DAT_0010c36d);
    }
  }
  else {
    uVar10 = ControllerAction::operator==
                       ((ControllerAction *)*puVar12,(ControllerAction *)&local_1e8);
    if (((((uVar10 & 1) != 0) ||
         (uVar10 = ControllerAction::operator==
                             ((ControllerAction *)*puVar12,(ControllerAction *)&local_1f8),
         (uVar10 & 1) != 0)) ||
        (uVar10 = ControllerAction::operator==
                            ((ControllerAction *)*puVar12,(ControllerAction *)&local_208),
        (uVar10 & 1) != 0)) ||
       (uVar10 = ControllerAction::operator==
                           ((ControllerAction *)*puVar12,(ControllerAction *)&local_218),
       (uVar10 & 1) != 0)) {
      std::string::assign((char *)&local_1c0);
    }
  }
  puVar1 = (undefined4 *)((ulong)local_1c0 >> 1 & 0x7f);
  pcVar9 = (char *)((ulong)&local_1c0 | 1);
  if (((ulong)local_1c0 & 1) != 0) {
    puVar1 = puStack_1b8;
    pcVar9 = local_1b0;
  }
  std::__put_character_sequence<char,std::char_traits<char>>
            ((ostream *)&local_180,pcVar9,(ulong)puVar1);
  plVar8 = (long *)getActionSet(this,(int *)(*(long *)(*(long *)(this + 0x1f0) +
                                                      (*(ulong *)(this + 0x208) >> 7 &
                                                      0x1fffffffffffff8)) +
                                            (*(ulong *)(this + 0x208) & 0x3ff) * 4));
  plVar13 = (long *)*plVar8;
  plVar8 = (long *)plVar8[1];
  if (plVar13 != plVar8) {
    do {
      local_184[0] = '\t';
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_180,local_184,1);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(float *)(*plVar13 + (long)iVar2 * 8));
      local_184[0] = '/';
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,local_184,1);
      poVar7 = (ostream *)
               std::ostream::operator<<(poVar7,*(float *)(*plVar13 + (long)iVar2 * 8 + 4));
      local_184[0] = '/';
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,local_184,1);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)plVar13[6]);
      local_184[0] = '\t';
      std::__put_character_sequence<char,std::char_traits<char>>(poVar7,local_184,1);
      plVar13 = plVar13 + 7;
    } while (plVar13 != plVar8);
  }
  std::stringbuf::str();
  if (((ulong)local_1c0 & 1) != 0) {
    operator_delete(local_1b0);
  }
  if (local_1a0 != (undefined4 *)0x0) {
    puStack_198 = local_1a0;
    operator_delete(local_1a0);
  }
  uStack_110 = 0x1eade8;
  local_180 = 0x1eadc0;
  local_178 = &PTR__stringbuf_001eabc0;
  if ((local_138 & 1) != 0) {
    operator_delete(local_128);
  }
  std::streambuf::~streambuf((streambuf *)&local_178);
  std::ostream::~ostream((ostream *)&local_180);
  std::ios::~ios((ios *)&uStack_110);
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


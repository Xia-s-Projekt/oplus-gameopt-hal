
/* Qlearning::saveNewTable(std::string, std::shared_ptr<SysRecorder>&) */

bool __thiscall Qlearning::saveNewTable(Qlearning *this,byte *param_2,long *param_3)

{
  long lVar1;
  FILE *__stream;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  long lVar8;
  Qlearning *pQVar9;
  long lVar10;
  ulong uVar11;
  Qlearning *pQVar12;
  ulong local_1d0;
  undefined8 local_1c8;
  undefined4 local_1bc;
  undefined **local_1b8;
  long local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  FILE *pFStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined **ppuStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (DAT_001f0800 < 1) {
    lVar8 = *param_3;
  }
  else {
    if ((*param_2 & 1) == 0) {
      pbVar7 = param_2 + 1;
    }
    else {
      pbVar7 = *(byte **)(param_2 + 0x10);
    }
    __android_log_print(3,"gameoptHal","SAVE QTABLE TO PATH:%s",pbVar7);
    lVar8 = *param_3;
  }
  if (lVar8 == 0) {
    bVar2 = false;
    goto LAB_0017db6c;
  }
  uStack_88 = 0;
  local_90 = 0;
  local_78 = 0;
  local_80 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  local_110 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_128 = 0;
  local_130 = 0;
  pFStack_138 = (FILE *)0x0;
  local_140 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  local_1b8 = &PTR__ostream_001ec108;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  ppuStack_108 = &PTR__ostream_001ec130;
  std::ios_base::init(&ppuStack_108);
  local_80 = 0;
  local_78 = CONCAT44(local_78._4_4_,0xffffffff);
  local_1b8 = &PTR__ofstream_001ec098;
  ppuStack_108 = &PTR__ofstream_001ec0c0;
  std::filebuf::filebuf((filebuf *)&local_1b0);
  if ((*param_2 & 1) == 0) {
    param_2 = param_2 + 1;
    if (pFStack_138 != (FILE *)0x0) goto LAB_0017d7e8;
LAB_0017d7b4:
    pFStack_138 = fopen((char *)param_2,"w");
    if (pFStack_138 == (FILE *)0x0) goto LAB_0017d7e8;
    uStack_118 = CONCAT44(uStack_118._4_4_,0x30);
    uVar4 = (int)&local_1b8 + (int)local_1b8[-3];
  }
  else {
    param_2 = *(byte **)(param_2 + 0x10);
    if (pFStack_138 == (FILE *)0x0) goto LAB_0017d7b4;
LAB_0017d7e8:
    uVar4 = (int)&local_1b8 + (int)local_1b8[-3];
  }
  std::ios_base::clear(uVar4);
  bVar2 = pFStack_138 != (FILE *)0x0;
  if (pFStack_138 == (FILE *)0x0) {
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","open error!");
    }
  }
  else {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","save file open successfully!");
    }
    local_1bc = 0;
    local_1bc = Qstate::getQsateSize((Qstate *)(this + 0x138));
    std::ostream::write((char *)&local_1b8,(long)&local_1bc);
    local_1c8 = *(undefined8 *)(this + 0x1c8);
    std::ostream::write((char *)&local_1b8,(long)&local_1c8);
    pQVar12 = *(Qlearning **)(this + 0x1b8);
    while (pQVar12 != this + 0x1c0) {
      std::ostream::write((char *)&local_1b8,(long)(pQVar12 + 0x20));
      lVar8 = 0;
      do {
        std::ostream::write((char *)&local_1b8,*(long *)(pQVar12 + 0x28) + lVar8 * 0x38 + 0x30);
        lVar10 = 0;
        do {
          std::ostream::write((char *)&local_1b8,
                              *(long *)(*(long *)(pQVar12 + 0x28) + lVar8 * 0x38) + lVar10);
          std::ostream::write((char *)&local_1b8,
                              *(long *)(*(long *)(pQVar12 + 0x28) + lVar8 * 0x38) + lVar10 + 4);
          lVar10 = lVar10 + 8;
        } while (lVar10 != 0x140);
        lVar10 = *(long *)(pQVar12 + 0x28) + lVar8 * 0x38;
        local_1d0 = (*(long *)(lVar10 + 0x20) - *(long *)(lVar10 + 0x18) >> 3) * -0x5555555555555555
        ;
        if (0x270 < local_1d0 >> 4) {
          local_1d0 = 10000;
        }
        std::ostream::write((char *)&local_1b8,(long)&local_1d0);
        if (local_1d0 != 0) {
          uVar11 = 0;
          lVar10 = 8;
          do {
            std::ostream::write((char *)&local_1b8,
                                *(long *)(*(long *)(pQVar12 + 0x28) + lVar8 * 0x38 + 0x18) + lVar10
                                + -8);
            std::ostream::write((char *)&local_1b8,
                                *(long *)(*(long *)(pQVar12 + 0x28) + lVar8 * 0x38 + 0x18) + lVar10)
            ;
            uVar11 = uVar11 + 1;
            lVar10 = lVar10 + 0x18;
          } while (uVar11 < local_1d0);
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 5);
      lVar8 = 0x40;
      do {
        std::ostream::write((char *)&local_1b8,(long)(pQVar12 + lVar8));
        lVar8 = lVar8 + 4;
      } while (lVar8 != 0xe0);
      pQVar9 = *(Qlearning **)(pQVar12 + 8);
      if (*(Qlearning **)(pQVar12 + 8) == (Qlearning *)0x0) {
        pQVar9 = pQVar12 + 0x10;
        bVar3 = *(Qlearning **)*(Qlearning **)pQVar9 != pQVar12;
        pQVar12 = *(Qlearning **)pQVar9;
        if (bVar3) {
          do {
            lVar8 = *(long *)pQVar9;
            pQVar9 = (Qlearning *)(lVar8 + 0x10);
            pQVar12 = *(Qlearning **)pQVar9;
          } while (*(long *)pQVar12 != lVar8);
        }
      }
      else {
        do {
          pQVar12 = pQVar9;
          pQVar9 = *(Qlearning **)pQVar12;
        } while (*(Qlearning **)pQVar12 != (Qlearning *)0x0);
      }
    }
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","save table successfully!");
    }
    __stream = pFStack_138;
    if (pFStack_138 == (FILE *)0x0) {
LAB_0017dacc:
      std::ios_base::clear((int)&local_1b8 + (int)local_1b8[-3]);
    }
    else {
      iVar5 = (**(code **)(local_1b0 + 0x30))((filebuf *)&local_1b0);
      iVar6 = fclose(__stream);
      if (iVar6 != 0) {
        (**(code **)(local_1b0 + 0x18))((filebuf *)&local_1b0,0,0);
        goto LAB_0017dacc;
      }
      pFStack_138 = (FILE *)0x0;
      (**(code **)(local_1b0 + 0x18))((filebuf *)&local_1b0,0,0);
      if (iVar5 != 0) goto LAB_0017dacc;
    }
    this[0x2aa] = (Qlearning)0x1;
  }
  local_1b8 = &PTR__ofstream_001ec098;
  ppuStack_108 = &PTR__ofstream_001ec0c0;
  std::filebuf::~filebuf((filebuf *)&local_1b0);
  std::ostream::~ostream((ostream *)&local_1b8);
  std::ios::~ios((ios *)&ppuStack_108);
LAB_0017db6c:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


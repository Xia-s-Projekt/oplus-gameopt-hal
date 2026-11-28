
/* FrameModel::toJsonString() */

void FrameModel::toJsonString(void)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  int *in_x0;
  Value *pVVar6;
  ulong *puVar7;
  char *in_x2;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  float fVar14;
  float fVar15;
  byte local_190 [16];
  void *local_180;
  byte local_178 [16];
  void *local_168;
  ulong local_160;
  ulong uStack_158;
  void *local_150;
  ulong local_140;
  ulong uStack_138;
  void *local_130;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_60 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_78 = 0;
  local_80 = 0;
  Json::Value::Value((Value *)&local_80,0);
  local_90 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  Json::Value::Value((Value *)&local_b0,0);
  Json::Value::Value((Value *)&local_e0,*in_x0);
  pVVar6 = (Value *)Json::Value::operator[]((Value *)&local_b0,"min");
  Json::Value::operator=(pVVar6,(Value *)&local_e0);
  Json::Value::~Value((Value *)&local_e0);
  Json::Value::Value((Value *)&local_e0,in_x0[1]);
  pVVar6 = (Value *)Json::Value::operator[]((Value *)&local_b0,"max");
  Json::Value::operator=(pVVar6,(Value *)&local_e0);
  Json::Value::~Value((Value *)&local_e0);
  pVVar6 = (Value *)Json::Value::operator[]((Value *)&local_80,"fpsRange");
  Json::Value::operator=(pVVar6,(Value *)&local_b0);
  local_c0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  Json::Value::Value((Value *)&local_e0,0);
  if (*(long *)(in_x0 + 4) != *(long *)(in_x0 + 6)) {
    lVar11 = 0;
    uVar12 = 0;
    do {
      local_f0 = 0;
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      Json::Value::Value((Value *)&local_110,0);
      Json::Value::Value((Value *)&local_140,
                         (double)(*(float *)(*(long *)(in_x0 + 4) + lVar11) + (float)in_x0[2]));
      Json::Value::append((Value *)&local_110,(Value *)&local_140);
      Json::Value::~Value((Value *)&local_140);
      Json::Value::Value((Value *)&local_140,*(int *)(*(long *)(in_x0 + 4) + lVar11 + 4));
      Json::Value::append((Value *)&local_110,(Value *)&local_140);
      Json::Value::~Value((Value *)&local_140);
      Json::Value::append((Value *)&local_e0,(Value *)&local_110);
      Json::Value::~Value((Value *)&local_110);
      lVar1 = *(long *)(in_x0 + 6);
      uVar9 = (lVar1 - *(long *)(in_x0 + 4) >> 2) * -0x5555555555555555;
      uVar12 = uVar12 + 1;
      lVar11 = lVar11 + 0xc;
    } while (uVar12 <= uVar9 && uVar9 - uVar12 != 0);
    fVar14 = *(float *)(lVar1 + -4);
    if (fVar14 < 0.0) {
      iVar2 = *in_x0;
      iVar3 = *(int *)(lVar1 + -8);
      fVar15 = *(float *)(lVar1 + -0xc);
      local_f0 = 0;
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      Json::Value::Value((Value *)&local_110,0);
      Json::Value::Value((Value *)&local_140,
                         (double)(fVar15 + (float)(iVar2 - iVar3) / fVar14 + (float)in_x0[2]));
      Json::Value::append((Value *)&local_110,(Value *)&local_140);
      Json::Value::~Value((Value *)&local_140);
      Json::Value::Value((Value *)&local_140,*in_x0);
      Json::Value::append((Value *)&local_110,(Value *)&local_140);
      Json::Value::~Value((Value *)&local_140);
      Json::Value::append((Value *)&local_e0,(Value *)&local_110);
      Json::Value::~Value((Value *)&local_110);
    }
  }
  pVVar6 = (Value *)Json::Value::operator[]((Value *)&local_80,"shape");
  Json::Value::operator=(pVVar6,(Value *)&local_e0);
  GPA::vectorToString<int>((GPA *)(in_x0 + 0x10),(vector *)&DAT_0010a724,in_x2);
  Json::Value::Value((Value *)&local_110,(string *)&local_140);
  pVVar6 = (Value *)Json::Value::operator[]((Value *)&local_80,"resetScenes");
  Json::Value::operator=(pVVar6,(Value *)&local_110);
  Json::Value::~Value((Value *)&local_110);
  if ((local_140 & 1) != 0) {
    operator_delete(local_130);
  }
  local_f0 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  Json::Value::Value((Value *)&local_110,0);
  if (*(long **)(in_x0 + 0x16) != (long *)(in_x0 + 0x18)) {
    plVar13 = *(long **)(in_x0 + 0x16);
    do {
      local_160 = 0;
      uStack_158 = 0;
      local_150 = (void *)0x0;
      std::to_string(*(int *)((long)plVar13 + 0x1c));
      puVar7 = (ulong *)std::string::append((char *)local_178);
      uStack_138 = puVar7[1];
      local_140 = *puVar7;
      local_130 = (void *)puVar7[2];
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
      std::to_string((int)plVar13[4]);
      pvVar5 = (void *)((ulong)local_190 | 1);
      if ((local_190[0] & 1) != 0) {
        pvVar5 = local_180;
      }
      puVar7 = (ulong *)std::string::append((char *)&local_140,(ulong)pvVar5);
      local_150 = (void *)puVar7[2];
      uStack_158 = puVar7[1];
      local_160 = *puVar7;
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
      if ((local_190[0] & 1) != 0) {
        operator_delete(local_180);
      }
      if ((local_140 & 1) != 0) {
        operator_delete(local_130);
      }
      if ((local_178[0] & 1) != 0) {
        operator_delete(local_168);
      }
      Json::Value::Value((Value *)&local_140,(string *)&local_160);
      Json::Value::append((Value *)&local_110,(Value *)&local_140);
      Json::Value::~Value((Value *)&local_140);
      if ((local_160 & 1) != 0) {
        operator_delete(local_150);
      }
      plVar8 = (long *)plVar13[1];
      if ((long *)plVar13[1] == (long *)0x0) {
        plVar8 = plVar13 + 2;
        plVar10 = (long *)*plVar8;
        if ((long *)*plVar10 != plVar13) {
          do {
            lVar11 = *plVar8;
            plVar8 = (long *)(lVar11 + 0x10);
            plVar10 = (long *)*plVar8;
          } while (*plVar10 != lVar11);
        }
      }
      else {
        do {
          plVar10 = plVar8;
          plVar8 = (long *)*plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
      }
      plVar13 = plVar10;
    } while (plVar10 != (long *)(in_x0 + 0x18));
  }
  pVVar6 = (Value *)Json::Value::operator[]((Value *)&local_80,"nl_shape");
  Json::Value::operator=(pVVar6,(Value *)&local_110);
  GPA::jsonToString((Value *)&local_80);
  Json::Value::~Value((Value *)&local_110);
  Json::Value::~Value((Value *)&local_e0);
  Json::Value::~Value((Value *)&local_b0);
  Json::Value::~Value((Value *)&local_80);
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


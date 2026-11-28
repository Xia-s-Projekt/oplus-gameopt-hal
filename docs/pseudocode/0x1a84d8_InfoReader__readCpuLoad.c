
/* InfoReader::readCpuLoad() */

void __thiscall InfoReader::readCpuLoad(InfoReader *this)

{
  long lVar1;
  float *pfVar2;
  byte *pbVar3;
  byte *pbVar4;
  float *pfVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  istream *piVar10;
  vector<float,std::allocator<float>> *in_x8;
  byte *pbVar11;
  float local_26c;
  ulong local_268;
  undefined8 uStack_260;
  void *local_258;
  byte *local_250;
  byte *local_248;
  undefined8 local_240;
  ulong local_238;
  undefined8 uStack_230;
  void *local_228;
  byte *local_220;
  byte *local_218;
  undefined8 local_210;
  ulong local_208;
  undefined8 uStack_200;
  void *local_1f8;
  float *local_1f0;
  float *local_1e8;
  float *pfStack_1e0;
  undefined1 local_1d8;
  char local_1d7 [8];
  undefined6 uStack_1cf;
  undefined2 uStack_1c9;
  undefined6 uStack_1c7;
  undefined1 local_1c1;
  undefined **local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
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
  undefined8 uStack_140;
  FILE *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined **ppuStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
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
  local_1d8 = 0x2c;
  uStack_1cf = 0x2f74706f5f65;
  builtin_strncpy(local_1d7,"proc/gam",8);
  uStack_1c9 = 0x7063;
  uStack_1c7 = 0x64616f6c5f75;
  local_1c1 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_78 = 0;
  local_80 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_128 = 0;
  local_130 = 0;
  local_118 = 0;
  uStack_120 = 0;
  uStack_148 = 0;
  local_150 = 0;
  local_138 = (FILE *)0x0;
  uStack_140 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  ppuStack_108 = (undefined **)0x1ead18;
  local_1c0 = (undefined **)0x1eacf0;
  uStack_1b8 = 0;
  std::ios_base::init(&ppuStack_108);
  local_80 = 0;
  local_78 = CONCAT44(local_78._4_4_,0xffffffff);
  local_1c0 = &PTR__ifstream_001eac80;
  ppuStack_108 = &PTR__ifstream_001eaca8;
  std::filebuf::filebuf((filebuf *)&local_1b0);
  if ((local_138 == (FILE *)0x0) &&
     (local_138 = fopen((char *)((ulong)&local_1d8 | 1),"r"), local_138 != (FILE *)0x0)) {
    local_118 = CONCAT44(local_118._4_4_,8);
    uVar7 = (int)&local_1c0 + (int)local_1c0[-3];
  }
  else {
    uVar7 = (int)&local_1c0 + (int)local_1c0[-3];
  }
  std::ios_base::clear(uVar7);
  local_1f0 = (float *)0x0;
  local_1e8 = (float *)0x0;
  pfStack_1e0 = (float *)0x0;
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = (void *)0x0;
  while( true ) {
    std::ios_base::getloc();
    plVar9 = (long *)std::locale::use_facet((id *)&local_220);
    cVar6 = (**(code **)(*plVar9 + 0x38))(plVar9,10);
    std::locale::~locale((locale *)&local_220);
    piVar10 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                        ((istream *)&local_1c0,(string *)&local_208,cVar6);
    pfVar5 = local_1e8;
    pfVar2 = local_1f0;
    if (((byte)piVar10[*(long *)(*(long *)piVar10 + -0x18) + 0x20] & 5) != 0) break;
    local_220 = (byte *)0x0;
    local_218 = (byte *)0x0;
    local_210 = 0;
    uStack_230 = 0;
    local_228 = (void *)0x0;
    local_238 = 0x2002;
    GPA::splitString((string *)&local_208,(vector *)&local_220,(string *)&local_238);
    if (1 < (ulong)(((long)local_218 - (long)local_220 >> 3) * -0x5555555555555555)) {
      local_250 = (byte *)0x0;
      local_248 = (byte *)0x0;
      local_240 = 0;
      uStack_260 = 0;
      local_258 = (void *)0x0;
      local_268 = 0x3a02;
      GPA::splitString((string *)(local_220 + 0x18),(vector *)&local_250,(string *)&local_268);
      iVar8 = std::stoi((string *)(local_248 + -0x18),(ulong *)0x0,10);
      local_26c = (float)iVar8 / 100.0;
      if (*(float **)(in_x8 + 8) < *(float **)(in_x8 + 0x10)) {
        **(float **)(in_x8 + 8) = local_26c;
        *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 4;
      }
      else {
        std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>(in_x8,&local_26c)
        ;
      }
      if ((local_268 & 1) != 0) {
        operator_delete(local_258);
      }
      pbVar4 = local_250;
      pbVar11 = local_248;
      if (local_250 != (byte *)0x0) {
        while (pbVar3 = pbVar11, pbVar3 != pbVar4) {
          pbVar11 = pbVar3 + -0x18;
          if ((*pbVar11 & 1) != 0) {
            operator_delete(*(void **)(pbVar3 + -8));
          }
        }
        local_248 = pbVar4;
        operator_delete(local_250);
      }
      if (2 < (ulong)(((long)local_218 - (long)local_220 >> 3) * -0x5555555555555555)) {
        local_250 = (byte *)0x0;
        local_248 = (byte *)0x0;
        local_240 = 0;
        uStack_260 = 0;
        local_258 = (void *)0x0;
        local_268 = 0x3a02;
        GPA::splitString((string *)(local_220 + 0x30),(vector *)&local_250,(string *)&local_268);
        iVar8 = std::stoi((string *)(local_248 + -0x18),(ulong *)0x0,10);
        local_26c = (float)iVar8 / 100.0;
        if (local_1e8 < pfStack_1e0) {
          *local_1e8 = local_26c;
          local_1e8 = local_1e8 + 1;
        }
        else {
          std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>
                    ((vector<float,std::allocator<float>> *)&local_1f0,&local_26c);
        }
        if ((local_268 & 1) != 0) {
          operator_delete(local_258);
        }
        pbVar4 = local_250;
        pbVar11 = local_248;
        if (local_250 != (byte *)0x0) {
          while (pbVar3 = pbVar11, pbVar3 != pbVar4) {
            pbVar11 = pbVar3 + -0x18;
            if ((*pbVar11 & 1) != 0) {
              operator_delete(*(void **)(pbVar3 + -8));
            }
          }
          local_248 = pbVar4;
          operator_delete(local_250);
        }
      }
    }
    if ((local_238 & 1) != 0) {
      operator_delete(local_228);
    }
    pbVar4 = local_220;
    pbVar11 = local_218;
    if (local_220 != (byte *)0x0) {
      while (pbVar3 = pbVar11, pbVar3 != pbVar4) {
        pbVar11 = pbVar3 + -0x18;
        if ((*pbVar11 & 1) != 0) {
          operator_delete(*(void **)(pbVar3 + -8));
        }
      }
      local_218 = pbVar4;
      operator_delete(local_220);
    }
  }
  for (; pfVar2 != pfVar5; pfVar2 = pfVar2 + 1) {
    if (*(float **)(in_x8 + 8) < *(float **)(in_x8 + 0x10)) {
      **(float **)(in_x8 + 8) = *pfVar2;
      *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 4;
    }
    else {
      std::vector<float,std::allocator<float>>::__emplace_back_slow_path<float&>(in_x8,pfVar2);
    }
  }
  if ((local_208 & 1) != 0) {
    operator_delete(local_1f8);
  }
  if (local_1f0 != (float *)0x0) {
    local_1e8 = local_1f0;
    operator_delete(local_1f0);
  }
  local_1c0 = &PTR__ifstream_001eac80;
  ppuStack_108 = &PTR__ifstream_001eaca8;
  std::filebuf::~filebuf((filebuf *)&local_1b0);
  std::istream::~istream((istream *)&local_1c0);
  std::ios::~ios((ios *)&ppuStack_108);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


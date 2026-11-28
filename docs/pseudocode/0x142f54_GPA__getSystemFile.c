
/* GPA::getSystemFile(std::string const&) */

void __thiscall GPA::getSystemFile(GPA *this,string *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *in_x8;
  GPA *__filename;
  long *plVar3;
  undefined **local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  FILE *apFStack_180 [16];
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined **ppuStack_f0;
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
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_60 = 0;
  local_68 = 0;
  uStack_70 = 0;
  local_78 = 0;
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
  local_f8 = 0;
  uStack_100 = 0;
  apFStack_180[0xf] = (FILE *)0x0;
  apFStack_180[0xe] = (FILE *)0x0;
  apFStack_180[0xd] = (FILE *)0x0;
  apFStack_180[0xc] = (FILE *)0x0;
  apFStack_180[0xb] = (FILE *)0x0;
  apFStack_180[10] = (FILE *)0x0;
  apFStack_180[9] = (FILE *)0x0;
  apFStack_180[8] = (FILE *)0x0;
  apFStack_180[7] = (FILE *)0x0;
  apFStack_180[6] = (FILE *)0x0;
  apFStack_180[5] = (FILE *)0x0;
  apFStack_180[4] = (FILE *)0x0;
  apFStack_180[3] = (FILE *)0x0;
  apFStack_180[2] = (FILE *)0x0;
  apFStack_180[1] = (FILE *)0x0;
  apFStack_180[0] = (FILE *)0x0;
  local_188 = 0;
  uStack_190 = 0;
  local_198 = 0;
  ppuStack_f0 = (undefined **)0x1ead18;
  local_1a8 = (undefined **)0x1eacf0;
  uStack_1a0 = 0;
  std::ios_base::init(&ppuStack_f0);
  local_68 = 0;
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  local_1a8 = &PTR__ifstream_001eac80;
  ppuStack_f0 = &PTR__ifstream_001eaca8;
  std::filebuf::filebuf((filebuf *)&local_198);
  if (apFStack_180[0xc] == (FILE *)0x0) {
    __filename = *(GPA **)(this + 0x10);
    if (((byte)*this & 1) == 0) {
      __filename = this + 1;
    }
    apFStack_180[0xc] = fopen((char *)__filename,"r");
    if (apFStack_180[0xc] != (FILE *)0x0) {
      uStack_100 = CONCAT44(uStack_100._4_4_,8);
      goto LAB_0014308c;
    }
  }
  std::ios_base::clear((int)&local_1a8 + (int)local_1a8[-3]);
LAB_0014308c:
  plVar3 = *(long **)((long)apFStack_180 + (long)local_1a8[-3]);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  while (plVar3 != (long *)0x0) {
    while( true ) {
      if ((plVar3[3] == plVar3[4]) && (iVar2 = (**(code **)(*plVar3 + 0x48))(plVar3), iVar2 == -1))
      goto LAB_00143130;
      if (plVar3[3] == plVar3[4]) {
        (**(code **)(*plVar3 + 0x48))(plVar3);
      }
      std::string::push_back((char)in_x8);
      if (plVar3[3] != plVar3[4]) break;
      (**(code **)(*plVar3 + 0x50))(plVar3);
      if (plVar3 == (long *)0x0) goto LAB_00143130;
    }
    plVar3[3] = plVar3[3] + 1;
  }
LAB_00143130:
  local_1a8 = &PTR__ifstream_001eac80;
  ppuStack_f0 = &PTR__ifstream_001eaca8;
  std::filebuf::~filebuf((filebuf *)&local_198);
  std::istream::~istream((istream *)&local_1a8);
  std::ios::~ios((ios *)&ppuStack_f0);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


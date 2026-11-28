
/* Qlearning::loadQtable(std::string, std::shared_ptr<SysRecorder>&) */

undefined4 __thiscall Qlearning::loadQtable(Qlearning *this,string *param_2,long *param_3)

{
  Qlearning *pQVar1;
  vector<unsigned_long,std::allocator<unsigned_long>> *this_00;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined4 uVar8;
  long *plVar9;
  long lVar10;
  Qlearning *pQVar11;
  vector<std::pair<int,Qpath>,std::allocator<std::pair<int,Qpath>>> *this_01;
  long lVar12;
  int local_1cc;
  Qlearning *local_1c8;
  ulong local_1c0;
  undefined4 local_1b4;
  undefined **local_1b0;
  undefined8 uStack_1a8;
  undefined **local_1a0;
  undefined8 uStack_198;
  long local_190;
  long local_188;
  long local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined **local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  string local_c8 [16];
  void *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulong local_88;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (*param_3 == 0) {
    uVar8 = 0;
  }
  else {
    uStack_98 = 0;
    local_a0 = 0;
    local_88 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    std::string::string(local_c8,param_2);
    MemWrapper::MemWrapper((MemWrapper *)&local_b0,local_c8,1);
    if (((byte)local_c8[0] & 1) != 0) {
      operator_delete(local_b8);
    }
    if ((char)local_88 == '\0') {
      lVar4 = MemWrapper::getSize((MemWrapper *)&local_b0);
      if (lVar4 == 0) {
        uVar8 = 0;
      }
      else {
        lVar4 = MemWrapper::getMem((MemWrapper *)&local_b0);
        local_d0 = 0;
        uStack_e8 = 0;
        local_f0 = 0;
        local_d8 = 0;
        uStack_e0 = 0;
        uStack_108 = 0;
        local_110 = 0;
        uStack_f8 = 0;
        uStack_100 = 0;
        uStack_128 = 0;
        local_130 = 0;
        uStack_118 = 0;
        uStack_120 = 0;
        uStack_138 = 0;
        local_140 = 0;
        uStack_158 = 0;
        local_160 = (undefined **)0x0;
        uStack_148 = 0;
        uStack_150 = 0;
        uStack_178 = 0;
        local_180 = 0;
        uStack_168 = 0;
        uStack_170 = 0;
        uStack_198 = 0;
        local_1a0 = (undefined **)0x0;
        local_188 = 0;
        local_190 = 0;
        uStack_1a8 = 0;
        local_1b0 = (undefined **)0x0;
        lVar5 = MemWrapper::getSize((MemWrapper *)&local_b0);
        std::streambuf::streambuf((streambuf *)&local_1a0);
        local_180 = lVar4 + lVar5;
        uStack_1a8 = 0;
        local_1a0 = &PTR__streamWrapper_001ec1e8;
        local_160 = &PTR__istream_001ec2e8;
        local_1b0 = &PTR__istream_001ec2c0;
        local_190 = lVar4;
        local_188 = lVar4;
        std::ios_base::init(&local_160);
        local_d8 = 0;
        local_1b0 = &PTR__streamWrapper_001ec160;
        local_1a0 = &PTR__streamWrapper_001ec1e8;
        local_d0 = CONCAT44(local_d0._4_4_,0xffffffff);
        local_160 = &PTR__streamWrapper_001ec270;
        local_1b4 = 0;
        std::istream::read((char *)&local_1b0,(long)&local_1b4);
        local_1c0 = 0;
        std::istream::read((char *)&local_1b0,(long)&local_1c0);
        if (-1 < DAT_001f0800) {
          __android_log_print(4,"gameoptHal","ALL data points are %lu",local_1c0);
        }
        pQVar1 = this + 0x1c0;
        std::
        __tree<std::__value_type<int,QActionSet>,std::__map_value_compare<int,std::__value_type<int,QActionSet>,std::less<int>,true>,std::allocator<std::__value_type<int,QActionSet>>>
        ::destroy((__tree<std::__value_type<int,QActionSet>,std::__map_value_compare<int,std::__value_type<int,QActionSet>,std::less<int>,true>,std::allocator<std::__value_type<int,QActionSet>>>
                   *)(this + 0x1b8),*(__tree_node **)(this + 0x1c0));
        *(undefined8 *)(this + 0x1c0) = 0;
        *(undefined8 *)(this + 0x1c8) = 0;
        *(Qlearning **)(this + 0x1b8) = pQVar1;
        *(undefined8 *)(this + 0x1d8) = *(undefined8 *)(this + 0x1d0);
        this_00 = (vector<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1d0);
        local_1c8 = pQVar1;
        std::vector<unsigned_long,std::allocator<unsigned_long>>::__append
                  (this_00,(long)(1 << (ulong)((DAT_001f11c0 & 3) << 3)),(ulong *)&local_1c8);
        uVar7 = *(long *)(this + 0x1d8) - *(long *)(this + 0x1d0) >> 3;
        if (local_1c0 <= uVar7) {
          uVar7 = local_1c0;
        }
        local_1c0 = uVar7;
        if (uVar7 != 0) {
          uVar7 = 0;
          do {
            local_1cc = 0;
            std::istream::read((char *)&local_1b0,(long)&local_1cc);
            if (0xffffff < local_1cc) {
              local_1cc = 0x1000000;
            }
            uVar6 = std::
                    __tree<std::__value_type<int,QActionSet>,std::__map_value_compare<int,std::__value_type<int,QActionSet>,std::less<int>,true>,std::allocator<std::__value_type<int,QActionSet>>>
                    ::__emplace_hint_unique_key_args<int,int&,QActionSet&>
                              ((__tree<std::__value_type<int,QActionSet>,std::__map_value_compare<int,std::__value_type<int,QActionSet>,std::less<int>,true>,std::allocator<std::__value_type<int,QActionSet>>>
                                *)(this + 0x1b8),pQVar1,&local_1cc,&local_1cc,this + 0x80);
            *(undefined8 *)(*(long *)this_00 + (long)local_1cc * 8) = uVar6;
            lVar5 = *(long *)(*(long *)this_00 + (long)local_1cc * 8);
            lVar4 = 0;
            do {
              lVar10 = *(long *)(lVar5 + 0x28);
              plVar9 = (long *)(lVar10 + lVar4 * 0x38);
              std::istream::read((char *)&local_1b0,(long)(plVar9 + 6));
              lVar12 = 0;
              bVar3 = false;
              do {
                std::istream::read((char *)&local_1b0,*plVar9 + lVar12);
                std::istream::read((char *)&local_1b0,*plVar9 + lVar12 + 4);
                if ((bVar3) ||
                   ((*(float *)(*plVar9 + lVar12) == -10000.0 &&
                    (*(float *)(*plVar9 + lVar12 + 4) == -10000.0)))) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
                lVar12 = lVar12 + 8;
              } while (lVar12 != 0x140);
              if (bVar3) {
                plVar9[6] = 0;
              }
              local_1c8 = (Qlearning *)0x0;
              std::istream::read((char *)&local_1b0,(long)&local_1c8);
              lVar10 = lVar10 + lVar4 * 0x38;
              if (0x270 < (ulong)local_1c8 >> 4) {
                local_1c8 = (Qlearning *)0x2710;
              }
              plVar9 = (long *)(lVar10 + 0x20);
              this_01 = (vector<std::pair<int,Qpath>,std::allocator<std::pair<int,Qpath>>> *)
                        (lVar10 + 0x18);
              lVar12 = *plVar9 - *(long *)this_01 >> 3;
              bVar3 = local_1c8 < (Qlearning *)(lVar12 * -0x5555555555555555);
              if (bVar3 || local_1c8 + lVar12 * 0x5555555555555555 == (Qlearning *)0x0) {
                if (bVar3) {
                  *plVar9 = *(long *)this_01 + (long)local_1c8 * 0x18;
                }
              }
              else {
                std::vector<std::pair<int,Qpath>,std::allocator<std::pair<int,Qpath>>>::__append
                          (this_01,(ulong)(local_1c8 + lVar12 * 0x5555555555555555));
              }
              if (local_1c8 != (Qlearning *)0x0) {
                lVar12 = 0;
                pQVar11 = (Qlearning *)0x0;
                do {
                  std::istream::read((char *)&local_1b0,*(long *)this_01 + lVar12);
                  std::istream::read((char *)&local_1b0,*(long *)this_01 + lVar12 + 8);
                  pQVar11 = pQVar11 + 1;
                  lVar12 = lVar12 + 0x18;
                } while (pQVar11 < local_1c8);
              }
              lVar4 = lVar4 + 1;
            } while (lVar4 != 5);
            lVar4 = 0x40;
            do {
              std::istream::read((char *)&local_1b0,lVar5 + lVar4);
              lVar4 = lVar4 + 4;
            } while (lVar4 != 0xe0);
            uVar7 = uVar7 + 1;
          } while (uVar7 < local_1c0);
        }
        std::istream::~istream((istream *)&local_1b0);
        std::ios::~ios((ios *)&local_160);
        std::streambuf::~streambuf((streambuf *)&local_1a0);
        uVar8 = 1;
      }
    }
    else {
      uVar8 = 1;
      local_88 = local_88 & 0xffffffffffffff00;
      this[0x2aa] = (Qlearning)0x0;
    }
    MemWrapper::~MemWrapper((MemWrapper *)&local_b0);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


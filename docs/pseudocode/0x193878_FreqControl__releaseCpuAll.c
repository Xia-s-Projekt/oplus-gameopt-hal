
/* WARNING: Type propagation algorithm not settling */
/* FreqControl::releaseCpuAll() */

bool __thiscall FreqControl::releaseCpuAll(FreqControl *this)

{
  long lVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  OrmsControl *pOVar5;
  ulong *puVar6;
  int extraout_w1;
  FreqControl *pFVar7;
  void *pvVar8;
  byte local_248 [16];
  void *local_238;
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
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  FreqControl *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  undefined8 local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f14e4);
  if (DAT_001f1510 == (OrmsControl *)0x0) {
    pOVar5 = operator_new(0xe0);
    OrmsControl::OrmsControl(pOVar5);
    DAT_001f1510 = pOVar5;
  }
  pOVar5 = DAT_001f1510;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f14e4);
  OrmsControl::resetControlData(pOVar5);
  std::recursive_mutex::lock();
  pFVar7 = this + 0xb0;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xa8),*(__tree_node **)pFVar7);
  *(FreqControl **)(this + 0xa8) = pFVar7;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)pFVar7 = 0;
  pFVar7 = this + 200;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xc0),*(__tree_node **)pFVar7);
  *(FreqControl **)(this + 0xc0) = pFVar7;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)pFVar7 = 0;
  pFVar7 = this + 0xe0;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xd8),*(__tree_node **)pFVar7);
  *(FreqControl **)(this + 0xd8) = pFVar7;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)pFVar7 = 0;
  pFVar7 = this + 0xf8;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0xf0),*(__tree_node **)pFVar7);
  *(FreqControl **)(this + 0xf0) = pFVar7;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)pFVar7 = 0;
  pFVar7 = this + 0x50;
  std::
  __tree<std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__map_value_compare<int,std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
  ::destroy((__tree<std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__map_value_compare<int,std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
             *)(this + 0x48),*(__tree_node **)pFVar7);
  *(FreqControl **)(this + 0x48) = pFVar7;
  *(undefined8 *)pFVar7 = 0;
  *(undefined8 *)(this + 0x58) = 0;
  std::
  __tree<std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__map_value_compare<int,std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
  ::destroy((__tree<std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::__map_value_compare<int,std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::map<std::string,unsigned_long,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_long>>>>>>
             *)(this + 0x60),*(__tree_node **)(this + 0x68));
  *(FreqControl **)(this + 0x60) = this + 0x68;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = (void *)0x0;
  GPA::IntToString<int>((GPA *)0x7fffffff,extraout_w1);
  local_90 = 0;
  uStack_88 = 0;
  local_80 = (void *)0x0;
  std::operator+("0:",(string *)&local_70);
  puVar6 = (ulong *)std::string::append((char *)local_248);
  pvVar8 = (void *)((ulong)&local_70 | 1);
  uStack_228 = puVar6[1];
  local_230 = *puVar6;
  local_220 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  pvVar2 = pvVar8;
  if ((local_70 & 1) != 0) {
    pvVar2 = local_60;
  }
  puVar6 = (ulong *)std::string::append((char *)&local_230,(ulong)pvVar2);
  uStack_208 = puVar6[1];
  local_210 = *puVar6;
  local_200 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  puVar6 = (ulong *)std::string::append((char *)&local_210);
  uStack_1e8 = puVar6[1];
  local_1f0 = *puVar6;
  local_1e0 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  pvVar2 = pvVar8;
  if ((local_70 & 1) != 0) {
    pvVar2 = local_60;
  }
  puVar6 = (ulong *)std::string::append((char *)&local_1f0,(ulong)pvVar2);
  uStack_1c8 = puVar6[1];
  local_1d0 = *puVar6;
  local_1c0 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  puVar6 = (ulong *)std::string::append((char *)&local_1d0);
  uStack_1a8 = puVar6[1];
  local_1b0 = *puVar6;
  local_1a0 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  pvVar2 = pvVar8;
  if ((local_70 & 1) != 0) {
    pvVar2 = local_60;
  }
  puVar6 = (ulong *)std::string::append((char *)&local_1b0,(ulong)pvVar2);
  uStack_188 = puVar6[1];
  local_190 = *puVar6;
  local_180 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  puVar6 = (ulong *)std::string::append((char *)&local_190);
  uStack_168 = puVar6[1];
  local_170 = *puVar6;
  local_160 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  pvVar2 = pvVar8;
  if ((local_70 & 1) != 0) {
    pvVar2 = local_60;
  }
  puVar6 = (ulong *)std::string::append((char *)&local_170,(ulong)pvVar2);
  uStack_148 = puVar6[1];
  local_150 = *puVar6;
  local_140 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  puVar6 = (ulong *)std::string::append((char *)&local_150);
  uStack_128 = puVar6[1];
  local_130 = *puVar6;
  local_120 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  pvVar2 = pvVar8;
  if ((local_70 & 1) != 0) {
    pvVar2 = local_60;
  }
  puVar6 = (ulong *)std::string::append((char *)&local_130,(ulong)pvVar2);
  uStack_108 = puVar6[1];
  local_110 = *puVar6;
  local_100 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  puVar6 = (ulong *)std::string::append((char *)&local_110);
  uStack_e8 = puVar6[1];
  local_f0 = *puVar6;
  local_e0 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  pvVar2 = pvVar8;
  if ((local_70 & 1) != 0) {
    pvVar2 = local_60;
  }
  puVar6 = (ulong *)std::string::append((char *)&local_f0,(ulong)pvVar2);
  uStack_c8 = puVar6[1];
  local_d0 = *puVar6;
  local_c0 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  puVar6 = (ulong *)std::string::append((char *)&local_d0);
  uStack_a8 = puVar6[1];
  local_b0 = *puVar6;
  local_a0 = (FreqControl *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  if ((local_70 & 1) != 0) {
    pvVar8 = local_60;
  }
  puVar6 = (ulong *)std::string::append((char *)&local_b0,(ulong)pvVar8);
  uStack_88 = puVar6[1];
  local_90 = *puVar6;
  local_80 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_f0 & 1) != 0) {
    operator_delete(local_e0);
  }
  if ((local_110 & 1) != 0) {
    operator_delete(local_100);
  }
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
  if ((local_150 & 1) != 0) {
    operator_delete(local_140);
  }
  if ((local_170 & 1) != 0) {
    operator_delete(local_160);
  }
  if ((local_190 & 1) != 0) {
    operator_delete(local_180);
  }
  if ((local_1b0 & 1) != 0) {
    operator_delete(local_1a0);
  }
  if ((local_1d0 & 1) != 0) {
    operator_delete(local_1c0);
  }
  if ((local_1f0 & 1) != 0) {
    operator_delete(local_1e0);
  }
  if ((local_210 & 1) != 0) {
    operator_delete(local_200);
  }
  if ((local_230 & 1) != 0) {
    operator_delete(local_220);
  }
  if ((local_248[0] & 1) != 0) {
    operator_delete(local_238);
  }
  local_a0 = operator_new(0x20);
  *(undefined8 *)(local_a0 + 0x17) = 0x303a3720303a3620;
  *(undefined8 *)(local_a0 + 0xf) = 0x303a3520303a3420;
  *(undefined8 *)(local_a0 + 8) = 0x20303a3320303a32;
  *(undefined8 *)local_a0 = 0x20303a3120303a30;
  uStack_a8 = 0x1f;
  local_b0 = 0x21;
  local_a0[0x1f] = (FreqControl)0x0;
  pFVar7 = (FreqControl *)freqWrite(local_a0,*(int *)(this + 0x158),(string *)&local_90);
  bVar3 = false;
  if ((int)pFVar7 == 0) {
    iVar4 = freqWrite(pFVar7,*(int *)(this + 0x15c),(string *)&local_b0);
    bVar3 = iVar4 == 0;
    if ((local_b0 & 1) == 0) goto joined_r0x00193dac;
  }
  operator_delete(local_a0);
joined_r0x00193dac:
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar3;
}



/* FreqControl::FreqControl() */

void __thiscall FreqControl::FreqControl(FreqControl *this)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  InfoReader *this_00;
  void *pvVar4;
  long lVar5;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  *(char **)this = "/proc/game_opt/cpu_max_freq";
  *(char **)(this + 8) = "/proc/game_opt/cpu_min_freq";
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x10] = (FreqControl)0x14;
  *(undefined2 *)(this + 0x19) = 0x6c61;
  *(undefined8 *)(this + 0x11) = 0x4874704f656d6147;
  this[0x1b] = (FreqControl)0x0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(FreqControl **)(this + 0x48) = this + 0x50;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(FreqControl **)(this + 0x60) = this + 0x68;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(FreqControl **)(this + 0x78) = this + 0x80;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(FreqControl **)(this + 0x90) = this + 0x98;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(FreqControl **)(this + 0xa8) = this + 0xb0;
  *(FreqControl **)(this + 0xc0) = this + 200;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(FreqControl **)(this + 0xd8) = this + 0xe0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(FreqControl **)(this + 0xf0) = this + 0xf8;
  *(undefined8 *)(this + 0x100) = 0;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x108));
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x130));
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(FreqControl **)(this + 0x180) = this + 0x188;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1a64);
  if (DAT_001f1a90 == (InfoReader *)0x0) {
    this_00 = operator_new(0x130);
    InfoReader::InfoReader(this_00);
    DAT_001f1a90 = this_00;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1a64);
  InfoReader::getCpuClustersOrigin();
  pvVar4 = *(void **)(this + 0x160);
  if (pvVar4 != (void *)0x0) {
    *(void **)(this + 0x168) = pvVar4;
    operator_delete(pvVar4);
  }
  *(undefined8 *)(this + 0x168) = uStack_58;
  *(undefined8 *)(this + 0x160) = local_60;
  *(undefined8 *)(this + 0x170) = local_50;
  uVar2 = __open_2(*(undefined8 *)this,1);
  *(undefined4 *)(this + 0x158) = uVar2;
  uVar3 = __open_2(*(undefined8 *)(this + 8),1);
  *(uint *)(this + 0x15c) = uVar3;
  if ((int)(*(uint *)(this + 0x158) | uVar3) < 0) {
    this[0x17d] = (FreqControl)0x1;
    GPA::Error::enableError(5);
    if (-1 < DAT_001f0800) {
      __android_log_print(6,"gameoptHal","failed to open cpumaxPath & cpuminPath");
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


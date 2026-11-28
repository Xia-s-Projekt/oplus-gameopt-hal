
/* TaskManager::TaskManager() */

void __thiscall TaskManager::TaskManager(TaskManager *this)

{
  long lVar1;
  Handler *this_00;
  long *plVar2;
  TaskManager *local_68;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x208));
  *(undefined ***)this = &PTR__TaskManager_001ea898;
  *(undefined ***)(this + 0x208) = &PTR__TaskManager_001ea8e8;
  pthread_mutex_init((pthread_mutex_t *)(this + 8),(pthread_mutexattr_t *)0x0);
  *(undefined8 *)(this + 0x48) = 8000000000;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 1000000000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 10;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0x50;
  *(undefined4 *)(this + 0x70) = 8;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0x7c) = 0;
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x81) = 0;
  *(undefined8 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x9b) = 0;
  *(TaskManager **)(this + 0xb8) = this + 0xc0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(TaskManager **)(this + 0xd0) = this + 0xd8;
  *(TaskManager **)(this + 0xe8) = this + 0xf0;
  *(TaskManager **)(this + 0x118) = this + 0x120;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(TaskManager **)(this + 0x130) = this + 0x138;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(TaskManager **)(this + 0x160) = this + 0x168;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(TaskManager **)(this + 0x178) = this + 0x180;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(TaskManager **)(this + 400) = this + 0x198;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(TaskManager **)(this + 0x1a8) = this + 0x1b0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(TaskManager **)(this + 0x1c0) = this + 0x1c8;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(TaskManager **)(this + 0x1d8) = this + 0x1e0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal->TaskManager","initialize TaskManager feature");
  }
  this_00 = operator_new(0x90);
  local_60[0] = 0x16;
  local_50 = (void *)0x0;
  local_60[1] = 0x74;
  local_60[2] = 0x61;
  local_60[3] = 0x73;
  local_60[4] = 0x6b;
  local_60[5] = 0x48;
  local_60[6] = 0x61;
  local_60[7] = 0x6e;
  local_60[8] = 100;
  local_60[9] = 0x6c;
  local_60[10] = 0x65;
  local_60[0xb] = 0x72;
  local_60[0xc] = 0;
  local_60[0xd] = 0;
  local_60[0xe] = 0;
  local_60[0xf] = 0;
  local_68 = this;
  if (((ulong)&stack0xffffffffffffffc0 ^ (ulong)this) < 0x1000) {
    android::sp_report_stack_pointer();
  }
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  gameopt::Handler::Handler(this_00,(char *)((ulong)local_60 | 1),(sp *)&local_68);
  plVar2 = *(long **)(this + 0x200);
  if (((ulong)&stack0xffffffffffffffc0 ^ (ulong)this_00) < 0x1000) {
    android::sp_report_stack_pointer();
  }
  android::RefBase::incStrong(this_00 + *(long *)(*(long *)this_00 + -0x18));
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  if (plVar2 != *(long **)(this + 0x200)) {
    android::sp_report_race();
  }
  *(Handler **)(this + 0x200) = this_00;
  if (local_68 != (TaskManager *)0x0) {
    android::RefBase::decStrong(local_68 + *(long *)(*(long *)local_68 + -0x18));
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


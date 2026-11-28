
/* DataTracker::resume() */

void __thiscall DataTracker::resume(DataTracker *this)

{
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal->DataTracker","resume");
  }
  *(undefined4 *)(this + 0x28) = 1;
  return;
}


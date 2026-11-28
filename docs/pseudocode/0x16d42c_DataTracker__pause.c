
/* DataTracker::pause() */

void __thiscall DataTracker::pause(DataTracker *this)

{
  if (-1 < DAT_001f0800) {
    __android_log_print(4,"gameoptHal->DataTracker","pause");
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}



/* GpaCore::updateModel(FrameModel&) */

void __thiscall GpaCore::updateModel(GpaCore *this,FrameModel *param_1)

{
  std::recursive_mutex::lock();
  if ((*(FrameTunning **)(this + 0x30) != (FrameTunning *)0x0) && (this[0x1a] != (GpaCore)0x0)) {
    FrameTunning::updateModel(*(FrameTunning **)(this + 0x30),param_1);
  }
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->GpaCore","update frame model");
  }
  std::recursive_mutex::unlock();
  return;
}


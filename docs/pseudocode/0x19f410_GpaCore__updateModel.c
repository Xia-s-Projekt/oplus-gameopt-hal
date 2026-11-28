
/* GpaCore::updateModel(FreqModel&) */

void __thiscall GpaCore::updateModel(GpaCore *this,FreqModel *param_1)

{
  std::recursive_mutex::lock();
  if ((*(FreqTunning **)(this + 0x20) != (FreqTunning *)0x0) && (this[0x19] != (GpaCore)0x0)) {
    FreqTunning::updateModel(*(FreqTunning **)(this + 0x20),param_1);
  }
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->GpaCore","update freq model");
  }
  std::recursive_mutex::unlock();
  return;
}


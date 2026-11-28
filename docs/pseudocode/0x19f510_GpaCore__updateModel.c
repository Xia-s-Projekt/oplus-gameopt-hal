
/* GpaCore::updateModel(FrsModel&) */

void __thiscall GpaCore::updateModel(GpaCore *this,FrsModel *param_1)

{
  std::recursive_mutex::lock();
  if ((*(Frs **)(this + 0x40) != (Frs *)0x0) && (this[0x1b] != (GpaCore)0x0)) {
    Frs::updateModel(*(Frs **)(this + 0x40),param_1);
  }
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal->GpaCore","update frs model");
  }
  std::recursive_mutex::unlock();
  return;
}


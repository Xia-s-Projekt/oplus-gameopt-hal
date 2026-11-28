
/* FeatureReactor::FeatureReactor() */

void __thiscall FeatureReactor::FeatureReactor(FeatureReactor *this)

{
  std::recursive_mutex::recursive_mutex((recursive_mutex *)this);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(FeatureReactor **)(this + 0x28) = this + 0x30;
  return;
}



/* Predictor::setFrameLoss(bool, bool, bool) */

void __thiscall Predictor::setFrameLoss(Predictor *this,bool param_1,bool param_2,bool param_3)

{
  if (DAT_001f0800 < 3) {
    return;
  }
  __android_log_print(3,"gameoptHal",&DAT_001089cc,(param_1 && param_2) && param_3);
  return;
}


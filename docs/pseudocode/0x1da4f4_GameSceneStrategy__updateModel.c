
/* GameSceneStrategy::updateModel(FreqModel&, Json::Value const&) */

void GameSceneStrategy::updateModel(FreqModel *param_1,Value *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if ((ulong)(*(long *)(param_1 + 0x20) - (long)piVar1 >> 2) < 7) {
    return;
  }
  FreqModel::addFreqLimit
            ((FreqModel *)param_2,*piVar1,piVar1[1],piVar1[2],piVar1[3],piVar1[4],piVar1[5],
             piVar1[6]);
  return;
}


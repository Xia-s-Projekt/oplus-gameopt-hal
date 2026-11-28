
/* GameSceneCenter::gameSceneChange(int, int) */

void __thiscall GameSceneCenter::gameSceneChange(GameSceneCenter *this,int param_1,int param_2)

{
  std::mutex::lock();
  notifyGameScene(this,param_1,param_2,0);
  std::mutex::unlock();
  return;
}



/* FeatureReactor::releaseGameSceneObserver(std::string const&) */

void __thiscall FeatureReactor::releaseGameSceneObserver(FeatureReactor *this,string *param_1)

{
  FeatureReactor *pFVar1;
  string *psVar2;
  
  if (0 < DAT_001f0800) {
    psVar2 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar2 = param_1 + 1;
    }
    __android_log_print(3,"gameoptHal->FeatureReactor","releaseGameSceneObserver %s",psVar2);
  }
  std::recursive_mutex::lock();
  pFVar1 = (FeatureReactor *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                              *)(this + 0x28),param_1);
  if (this + 0x30 != pFVar1) {
    if (*(GameSceneObserver **)(pFVar1 + 0x38) != (GameSceneObserver *)0x0) {
      GameSceneObserver::releaseSceneMonitor(*(GameSceneObserver **)(pFVar1 + 0x38));
    }
    std::
    __tree<std::__value_type<std::string,std::shared_ptr<GameSceneObserver>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::shared_ptr<GameSceneObserver>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::shared_ptr<GameSceneObserver>>>>
    ::erase((__tree<std::__value_type<std::string,std::shared_ptr<GameSceneObserver>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::shared_ptr<GameSceneObserver>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::shared_ptr<GameSceneObserver>>>>
             *)(this + 0x28),pFVar1);
  }
  std::recursive_mutex::unlock();
  return;
}


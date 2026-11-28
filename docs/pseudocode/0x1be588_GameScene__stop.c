
/* GameScene::stop() */

void __thiscall GameScene::stop(GameScene *this)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  undefined **local_80 [4];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this[200] = (GameScene)0x0;
  std::condition_variable::notify_all();
  std::mutex::lock();
  std::recursive_mutex::lock();
  if (*(long **)(this + 400) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(**(long **)(this + 400) + 0x30))();
  std::recursive_mutex::unlock();
  *(undefined4 *)(this + 0x28) = 9;
  std::
  __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
  ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
             *)(this + 0x118),*(__tree_node **)(this + 0x120));
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(GameScene **)(this + 0x118) = this + 0x120;
  std::__tree<int,std::less<int>,std::allocator<int>>::destroy
            ((__tree<int,std::less<int>,std::allocator<int>> *)(this + 0x130),
             *(__tree_node **)(this + 0x138));
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(GameScene **)(this + 0x130) = this + 0x138;
  *(undefined2 *)(this + 0xc9) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  std::condition_variable::notify_all();
  if (*(GameSceneRecognition **)(this + 0x158) != (GameSceneRecognition *)0x0) {
    GameSceneRecognition::stopCollectInput(*(GameSceneRecognition **)(this + 0x158));
    GameSceneRecognition::stopCollectDrawcall();
    lVar3 = *(long *)(this + 0x158);
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal","GameScene stopRecognizeSceneSwitch");
    }
    *(undefined1 *)(lVar3 + 0x8a) = 1;
  }
  std::recursive_mutex::lock();
  local_80[0] = &PTR___on_zero_shared_001ed8b0;
  local_60 = (long *)local_80;
  std::__function::__value_func<void()>::swap
            ((__value_func<void()> *)local_80,(__value_func *)(this + 0x170));
  if (local_80 == (undefined ***)local_60) {
    pcVar2 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_001be6bc;
    pcVar2 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar2)();
LAB_001be6bc:
  std::
  __tree<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>>>
  ::destroy((__tree<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::__map_value_compare<CLUSTERS,std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>,std::less<CLUSTERS>,true>,std::allocator<std::__value_type<CLUSTERS,std::shared_ptr<SysRecorder::ControlFreqRecorder>>>>
             *)(this + 0x200),*(__tree_node **)(this + 0x208));
  *(GameScene **)(this + 0x200) = this + 0x208;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  std::recursive_mutex::unlock();
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* GameSceneRecognition::startCollectFrameInfo(bool) */

void __thiscall GameSceneRecognition::startCollectFrameInfo(GameSceneRecognition *this,bool param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long local_a8;
  GameSceneRecognition *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","GameScene start collect no frame time");
  }
  local_a0 = this + 0x60;
  local_98 = 1;
  std::mutex::lock();
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_a8 = std::chrono::steady_clock::now();
  lVar1 = 30000000000;
  if (!param_1) {
    lVar1 = 5000000000;
  }
  local_a8 = local_a8 + lVar1;
  do {
    if (this[0x8a] != (GameSceneRecognition)0x0) break;
    iVar3 = std::condition_variable::
            wait_until<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>
                      ((condition_variable *)&local_90,(unique_lock *)&local_a0,
                       (time_point *)&local_a8);
  } while (iVar3 != 1);
  do {
    local_a8 = std::chrono::steady_clock::now();
    local_a8 = local_a8 + 200000000;
    do {
      if (this[0x89] != (GameSceneRecognition)0x0) break;
      if (this[0x8a] != (GameSceneRecognition)0x0) goto LAB_001c20c0;
      iVar3 = std::condition_variable::
              wait_until<std::chrono::steady_clock,std::chrono::duration<long_long,std::ratio<1l,1000000000l>>>
                        ((condition_variable *)&local_90,(unique_lock *)&local_a0,
                         (time_point *)&local_a8);
    } while (iVar3 != 1);
    if (this[0x8a] != (GameSceneRecognition)0x0) {
LAB_001c20c0:
      std::condition_variable::~condition_variable((condition_variable *)&local_90);
      if ((char)local_98 != '\0') {
        std::mutex::unlock();
      }
      if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (this[0x89] == (GameSceneRecognition)0x0) {
LAB_001c207c:
      this[0x88] = (GameSceneRecognition)0x1;
      if (-1 < DAT_001f0800) {
        __android_log_print(4,"gameoptHal","notify no frame");
      }
      recognizeSceneSwitch(this);
    }
    else if (this[0x88] != (GameSceneRecognition)0x0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(4,"gameoptHal","no frame end");
      }
      this[0x88] = (GameSceneRecognition)0x0;
      recognizeSceneSwitch(this);
      if (this[0x89] == (GameSceneRecognition)0x0) goto LAB_001c207c;
    }
    this[0x89] = (GameSceneRecognition)0x0;
  } while( true );
}


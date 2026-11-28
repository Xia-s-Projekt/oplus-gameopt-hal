
/* RepeatReader::~RepeatReader() */

void __thiscall RepeatReader::~RepeatReader(RepeatReader *this)

{
  RepeatReader *pRVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  std::mutex::lock();
  this[0x78] = (RepeatReader)0x0;
  std::condition_variable::notify_all();
  std::mutex::unlock();
  std::mutex::lock();
  std::mutex::lock();
  std::mutex::unlock();
  std::mutex::unlock();
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xf4));
  std::mutex::~mutex((mutex *)(this + 0xcc));
  std::mutex::~mutex((mutex *)(this + 0xa4));
  std::mutex::~mutex((mutex *)(this + 0x7c));
  if (((byte)this[0x60] & 1) != 0) {
    operator_delete(*(void **)(this + 0x70));
  }
  pRVar1 = *(RepeatReader **)(this + 0x50);
  if (this + 0x30 == pRVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pRVar1 + 0x20);
  }
  else {
    if (pRVar1 == (RepeatReader *)0x0) goto LAB_001abfcc;
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pRVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_001abfcc:
  pRVar1 = *(RepeatReader **)(this + 0x20);
  if (this == pRVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pRVar1 + 0x20);
  }
  else {
    if (pRVar1 == (RepeatReader *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pRVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x001abffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


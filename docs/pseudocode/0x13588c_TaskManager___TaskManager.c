
/* TaskManager::~TaskManager() */

void __thiscall TaskManager::~TaskManager(TaskManager *this)

{
  ~TaskManager(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x208));
  operator_delete(this);
  return;
}


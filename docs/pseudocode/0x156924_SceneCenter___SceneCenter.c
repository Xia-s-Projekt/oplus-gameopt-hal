
/* SceneCenter::~SceneCenter() */

void __thiscall SceneCenter::~SceneCenter(SceneCenter *this)

{
  ~SceneCenter(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x1e0));
  operator_delete(this);
  return;
}



/* gameopt::Handler::~Handler() */

void __thiscall gameopt::Handler::~Handler(Handler *this)

{
  ~Handler(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x80));
  operator_delete(this);
  return;
}


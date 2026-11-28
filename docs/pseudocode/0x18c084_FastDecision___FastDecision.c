
/* FastDecision::~FastDecision() */

void __thiscall FastDecision::~FastDecision(FastDecision *this)

{
  ~FastDecision(this);
  operator_delete(this);
  return;
}


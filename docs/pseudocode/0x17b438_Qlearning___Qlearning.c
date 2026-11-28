
/* Qlearning::~Qlearning() */

void __thiscall Qlearning::~Qlearning(Qlearning *this)

{
  ~Qlearning(this);
  operator_delete(this);
  return;
}


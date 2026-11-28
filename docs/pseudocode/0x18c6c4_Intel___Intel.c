
/* Intel::~Intel() */

void __thiscall Intel::~Intel(Intel *this)

{
  ~Intel(this);
  operator_delete(this);
  return;
}


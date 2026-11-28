
/* Qlearning::regularUpdate() */

void __thiscall Qlearning::regularUpdate(Qlearning *this)

{
  if (0 < *(int *)(this + 0x2b0)) {
    updateQTable(this,1,0.4,0.4);
    *(int *)(this + 0x2b0) = *(int *)(this + 0x2b0) + -1;
  }
  return;
}



/* FreqGovernor::clear() */

void __thiscall FreqGovernor::clear(FreqGovernor *this)

{
  FreqControl *pFVar1;
  
  systemContainerDeconstruction(this);
  this[0x1c] = (FreqGovernor)0x0;
  if (*(long *)(this + 0x390) != 0) {
    *(undefined1 *)(*(long *)(this + 0x390) + 0xea) = 0;
  }
  *(undefined2 *)(this + 0x1d) = 0;
  this[0x21] = (FreqGovernor)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f143c);
  if (DAT_001f1468 == (FreqControl *)0x0) {
    pFVar1 = operator_new(0x198);
    FreqControl::FreqControl(pFVar1);
    DAT_001f1468 = pFVar1;
  }
  pFVar1 = DAT_001f1468;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f143c);
  FreqControl::deleteController(pFVar1);
  return;
}


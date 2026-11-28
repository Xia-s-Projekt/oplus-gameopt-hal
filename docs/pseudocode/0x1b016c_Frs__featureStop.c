
/* Frs::featureStop() */

void __thiscall Frs::featureStop(Frs *this)

{
  if (*(FrsGovernor **)(this + 0x60) != (FrsGovernor *)0x0) {
    FrsGovernor::resetFps(*(FrsGovernor **)(this + 0x60));
    return;
  }
  return;
}


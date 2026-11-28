
/* FrameTunning::featureStop() */

undefined8 __thiscall FrameTunning::featureStop(FrameTunning *this)

{
  if (*(FrameGovernor **)(this + 0xb0) != (FrameGovernor *)0x0) {
    FrameGovernor::resetFps(*(FrameGovernor **)(this + 0xb0));
    FrameGovernor::endLoop(*(FrameGovernor **)(this + 0xb0));
  }
  return 1;
}


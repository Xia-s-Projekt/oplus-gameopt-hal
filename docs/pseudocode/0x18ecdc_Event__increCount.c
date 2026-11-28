
/* Event::increCount() */

void __thiscall Event::increCount(Event *this)

{
  *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
  return;
}


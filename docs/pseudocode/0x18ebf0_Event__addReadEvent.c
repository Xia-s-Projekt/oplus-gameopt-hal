
/* Event::addReadEvent(bool, int) */

void __thiscall Event::addReadEvent(Event *this,bool param_1,int param_2)

{
  addEvent(this,7,param_2,1);
  if (param_1) {
    addEvent(this,9,param_2,1);
    addEvent(this,10,param_2,1);
    return;
  }
  return;
}


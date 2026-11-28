
/* Event::addAlgorithmEvent(bool, int) */

void __thiscall Event::addAlgorithmEvent(Event *this,bool param_1,int param_2)

{
  undefined8 uVar1;
  
  addEvent(this,0xc,param_2,1);
  if (param_1) {
    uVar1 = 0xf;
  }
  else {
    addEvent(this,0xd,param_2,1);
    uVar1 = 0xe;
  }
  addEvent(this,uVar1,param_2,1);
  addEvent(this,0x10,param_2,1);
  return;
}


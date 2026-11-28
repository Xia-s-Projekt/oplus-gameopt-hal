
/* ThermalControlRecoder::getModel(bool) */

void __thiscall ThermalControlRecoder::getModel(ThermalControlRecoder *this,bool param_1)

{
  if (*(long *)(this + 0x40) != 0) {
    printModel((map *)this);
    return;
  }
  if (param_1) {
    printModel((map *)this);
    return;
  }
  printModel((map *)this);
  return;
}


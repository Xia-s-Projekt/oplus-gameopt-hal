
/* QRet::getQval(int) */

undefined4 __thiscall QRet::getQval(QRet *this,int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(long *)this + (long)param_1 * 4);
  if ((ulong)(*(long *)(this + 8) - *(long *)this >> 2) <= (ulong)(long)param_1) {
    puVar1 = (undefined4 *)(*(long *)(this + 8) + -4);
  }
  return *puVar1;
}


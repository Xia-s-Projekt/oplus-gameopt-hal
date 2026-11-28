
/* Qstate::operator[](int) */

long __thiscall Qstate::operator[](Qstate *this,int param_1)

{
  return *(long *)(*(long *)(this + 0x58) +
                  ((ulong)(*(long *)(this + 0x70) + (long)param_1) >> 7 & 0x1fffffffffffff8)) +
         (*(long *)(this + 0x70) + (long)param_1 & 0x3ffU) * 4;
}


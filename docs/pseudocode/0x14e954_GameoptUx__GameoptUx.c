
/* GameoptUx::GameoptUx() */

void __thiscall GameoptUx::GameoptUx(GameoptUx *this)

{
  __pid_t _Var1;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(GameoptUx **)this = this + 8;
  _Var1 = getpid();
  *(__pid_t *)(this + 0x18) = _Var1;
  return;
}


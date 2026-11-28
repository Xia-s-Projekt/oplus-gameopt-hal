
/* gameopt::Handler::sendMessageDelayed(GameMessage&, long) */

void __thiscall
gameopt::Handler::sendMessageDelayed(Handler *this,GameMessage *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = systemTime(1);
                    /* WARNING: Could not recover jumptable at 0x0014dbc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x30))(this,param_1,lVar1 + param_2);
  return;
}


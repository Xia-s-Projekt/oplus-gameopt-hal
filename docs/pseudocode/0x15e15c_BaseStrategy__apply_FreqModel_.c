
/* void BaseStrategy::apply<FreqModel>(FreqModel&, Json::Value const&) */

void __thiscall BaseStrategy::apply<FreqModel>(BaseStrategy *this,FreqModel *param_1,Value *param_2)

{
  if (*(BaseStrategy **)(this + 8) != (BaseStrategy *)0x0) {
    apply<FreqModel>(*(BaseStrategy **)(this + 8),param_1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0015e1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_1,param_2);
  return;
}


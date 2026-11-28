
/* void BaseStrategy::apply<FStabModel>(FStabModel&, Json::Value const&) */

void __thiscall
BaseStrategy::apply<FStabModel>(BaseStrategy *this,FStabModel *param_1,Value *param_2)

{
  if (*(BaseStrategy **)(this + 8) != (BaseStrategy *)0x0) {
    apply<FStabModel>(*(BaseStrategy **)(this + 8),param_1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0015e7c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x38))(this,param_1,param_2);
  return;
}


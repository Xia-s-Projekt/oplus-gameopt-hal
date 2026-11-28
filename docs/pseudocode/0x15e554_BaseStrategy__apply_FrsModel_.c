
/* void BaseStrategy::apply<FrsModel>(FrsModel&, Json::Value const&) */

void __thiscall BaseStrategy::apply<FrsModel>(BaseStrategy *this,FrsModel *param_1,Value *param_2)

{
  if (*(BaseStrategy **)(this + 8) != (BaseStrategy *)0x0) {
    apply<FrsModel>(*(BaseStrategy **)(this + 8),param_1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0015e5a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x30))(this,param_1,param_2);
  return;
}


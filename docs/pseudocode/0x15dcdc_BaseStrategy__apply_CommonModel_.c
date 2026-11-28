
/* void BaseStrategy::apply<CommonModel>(CommonModel&, Json::Value const&) */

void __thiscall
BaseStrategy::apply<CommonModel>(BaseStrategy *this,CommonModel *param_1,Value *param_2)

{
  if (*(BaseStrategy **)(this + 8) != (BaseStrategy *)0x0) {
    apply<CommonModel>(*(BaseStrategy **)(this + 8),param_1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0015dd2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x18))(this,param_1,param_2);
  return;
}


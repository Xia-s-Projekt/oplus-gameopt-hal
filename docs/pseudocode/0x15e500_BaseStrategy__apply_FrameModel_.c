
/* void BaseStrategy::apply<FrameModel>(FrameModel&, Json::Value const&) */

void __thiscall
BaseStrategy::apply<FrameModel>(BaseStrategy *this,FrameModel *param_1,Value *param_2)

{
  if (*(BaseStrategy **)(this + 8) != (BaseStrategy *)0x0) {
    apply<FrameModel>(*(BaseStrategy **)(this + 8),param_1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0015e550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x28))(this,param_1,param_2);
  return;
}


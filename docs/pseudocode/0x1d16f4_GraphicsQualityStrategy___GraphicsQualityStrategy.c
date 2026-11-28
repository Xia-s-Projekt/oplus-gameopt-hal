
/* GraphicsQualityStrategy::~GraphicsQualityStrategy() */

void __thiscall GraphicsQualityStrategy::~GraphicsQualityStrategy(GraphicsQualityStrategy *this)

{
  BaseStrategy::~BaseStrategy((BaseStrategy *)this);
  operator_delete(this);
  return;
}


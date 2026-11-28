
/* Predictor::~Predictor() */

void __thiscall Predictor::~Predictor(Predictor *this)

{
  *(undefined ***)this = &PTR__Predictor_001ec590;
  std::mutex::~mutex((mutex *)(this + 0x40));
  std::__deque_base<int,std::allocator<int>>::~__deque_base
            ((__deque_base<int,std::allocator<int>> *)(this + 0x10));
  operator_delete(this);
  return;
}



/* std::__shared_ptr_pointer<Qlearning*, std::default_delete<Qlearning>, std::allocator<Qlearning>
   >::__on_zero_shared_weak() */

void __thiscall
std::__shared_ptr_pointer<Qlearning*,std::default_delete<Qlearning>,std::allocator<Qlearning>>::
__on_zero_shared_weak
          (__shared_ptr_pointer<Qlearning*,std::default_delete<Qlearning>,std::allocator<Qlearning>>
           *this)

{
  operator_delete(this);
  return;
}


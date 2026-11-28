
/* Frs::registerFeature(GPAFEATURES) */

void Frs::registerFeature(void)

{
  BaseFeature *this;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f1ad4);
  if (DAT_001f1b00 == (BaseFeature *)0x0) {
    this = operator_new(0x40);
    BaseFeature::BaseFeature(this);
    DAT_001f1b00 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f1ad4);
  std::__shared_ptr_emplace<DataPipe,std::allocator<DataPipe>>::__on_zero_shared();
  return;
}


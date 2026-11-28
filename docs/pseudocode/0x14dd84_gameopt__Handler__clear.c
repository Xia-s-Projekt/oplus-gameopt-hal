
/* gameopt::Handler::clear() */

int __thiscall gameopt::Handler::clear(Handler *this)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  android::VectorImpl::clear();
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return iVar1;
}


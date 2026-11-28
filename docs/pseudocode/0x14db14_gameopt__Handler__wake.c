
/* gameopt::Handler::wake(android::String8) */

void gameopt::Handler::wake(long param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  android::String8::setTo((String8 *)(param_1 + 0x38));
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  android::Looper::wake();
  return;
}


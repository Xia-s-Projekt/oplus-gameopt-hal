
/* SystemContainer::getFbgUtil(RTGTYPE) */

void SystemContainer::getFbgUtil(long param_1)

{
  DataPipe::readFbgUtil(*(DataPipe **)(param_1 + 0x18));
  return;
}


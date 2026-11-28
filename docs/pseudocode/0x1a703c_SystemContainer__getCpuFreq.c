
/* SystemContainer::getCpuFreq() */

void SystemContainer::getCpuFreq(void)

{
  DataPipe::readCurrentCpuFreq();
  return;
}


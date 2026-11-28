
/* RepeatReader::initReader() */

void __thiscall RepeatReader::initReader(RepeatReader *this)

{
  std::mutex::lock();
  this[0x78] = (RepeatReader)0x1;
  std::mutex::unlock();
  return;
}


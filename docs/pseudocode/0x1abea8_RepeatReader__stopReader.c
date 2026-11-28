
/* RepeatReader::stopReader() */

void __thiscall RepeatReader::stopReader(RepeatReader *this)

{
  std::mutex::lock();
  this[0x78] = (RepeatReader)0x0;
  std::condition_variable::notify_all();
  std::mutex::unlock();
  return;
}


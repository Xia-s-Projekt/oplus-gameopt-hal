
/* GPA::streamWrapper::~streamWrapper() */

void __thiscall GPA::streamWrapper::~streamWrapper(streamWrapper *this)

{
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0x50));
  std::streambuf::~streambuf((streambuf *)(this + 0x10));
  operator_delete(this);
  return;
}


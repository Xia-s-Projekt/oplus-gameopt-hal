
/* GameListRecorder::~GameListRecorder() */

void __thiscall GameListRecorder::~GameListRecorder(GameListRecorder *this)

{
  LRUCache<std::string,bool>::~LRUCache((LRUCache<std::string,bool> *)(this + 0x20));
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)this,
             *(__tree_node **)(this + 8));
  return;
}


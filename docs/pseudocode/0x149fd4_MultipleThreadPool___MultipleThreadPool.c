
/* MultipleThreadPool::~MultipleThreadPool() */

void __thiscall MultipleThreadPool::~MultipleThreadPool(MultipleThreadPool *this)

{
  long lVar1;
  long lVar2;
  thread *ptVar3;
  WorkQueue *pWVar4;
  thread *this_00;
  WorkQueue *pWVar5;
  thread *ptVar6;
  WorkQueue *pWVar7;
  
  lVar1 = *(long *)(this + 0x28);
  lVar2 = *(long *)(this + 0x30);
  this[0x8c] = (MultipleThreadPool)0x1;
  for (; lVar1 != lVar2; lVar1 = lVar1 + 0x90) {
    std::mutex::lock();
    *(undefined1 *)(lVar1 + 0x30) = 1;
    std::mutex::unlock();
    std::condition_variable::notify_all();
  }
  lVar2 = *(long *)(this + 0x48);
  for (lVar1 = *(long *)(this + 0x40); lVar1 != lVar2; lVar1 = lVar1 + 8) {
    std::thread::join();
  }
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 0x70),*(__tree_node **)(this + 0x78));
  std::
  __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
  ::destroy((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
             *)(this + 0x58),*(__tree_node **)(this + 0x60));
  ptVar6 = *(thread **)(this + 0x40);
  if (ptVar6 != (thread *)0x0) {
    this_00 = *(thread **)(this + 0x48);
    ptVar3 = ptVar6;
    if (this_00 != ptVar6) {
      do {
        this_00 = this_00 + -8;
        std::thread::~thread(this_00);
      } while (ptVar6 != this_00);
      ptVar3 = *(thread **)(this + 0x40);
    }
    *(thread **)(this + 0x48) = ptVar6;
    operator_delete(ptVar3);
  }
  pWVar7 = *(WorkQueue **)(this + 0x28);
  if (pWVar7 != (WorkQueue *)0x0) {
    pWVar5 = *(WorkQueue **)(this + 0x30);
    pWVar4 = pWVar7;
    if (pWVar5 != pWVar7) {
      do {
        pWVar5 = pWVar5 + -0x90;
        std::allocator<WorkQueue<std::function<void()>>>::destroy
                  ((allocator<WorkQueue<std::function<void()>>> *)(this + 0x38),pWVar5);
      } while (pWVar7 != pWVar5);
      pWVar4 = *(WorkQueue **)(this + 0x28);
    }
    *(WorkQueue **)(this + 0x30) = pWVar7;
    operator_delete(pWVar4);
  }
  std::mutex::~mutex((mutex *)this);
  return;
}


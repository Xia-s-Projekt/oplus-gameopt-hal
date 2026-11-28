
/* InfoCollector::~InfoCollector() */

void __thiscall InfoCollector::~InfoCollector(InfoCollector *this)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  std::__deque_base<int,std::allocator<int>>::~__deque_base
            ((__deque_base<int,std::allocator<int>> *)(this + 0x1b8));
  std::__deque_base<int,std::allocator<int>>::~__deque_base
            ((__deque_base<int,std::allocator<int>> *)(this + 0x178));
  CpuInfo::~CpuInfo((CpuInfo *)(this + 0xc0));
  pvVar3 = *(void **)(this + 0xa8);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0xb0) = pvVar3;
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(this + 0x90);
  if (pvVar3 != (void *)0x0) {
    *(void **)(this + 0x98) = pvVar3;
    operator_delete(pvVar3);
  }
  std::
  __deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
  ::clear((__deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
           *)(this + 0x60));
  puVar1 = *(undefined8 **)(this + 0x70);
  puVar4 = *(undefined8 **)(this + 0x68);
  if (*(undefined8 **)(this + 0x68) != puVar1) {
    do {
      puVar5 = puVar4 + 1;
      operator_delete((void *)*puVar4);
      puVar4 = puVar5;
    } while (puVar1 != puVar5);
    lVar2 = *(long *)(this + 0x70) - *(long *)(this + 0x68);
    if (lVar2 != 0) {
      *(ulong *)(this + 0x70) = *(long *)(this + 0x70) + (lVar2 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  pvVar3 = *(void **)(this + 0x60);
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  std::__deque_base<unsigned_long,std::allocator<unsigned_long>>::~__deque_base
            ((__deque_base<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x28));
  return;
}


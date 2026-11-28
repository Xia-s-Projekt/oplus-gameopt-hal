
/* InfoCollector::CpuInfo::~CpuInfo() */

void __thiscall InfoCollector::CpuInfo::~CpuInfo(CpuInfo *this)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  std::
  __deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
  ::clear((__deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
           *)(this + 0x80));
  puVar1 = *(undefined8 **)(this + 0x90);
  puVar5 = *(undefined8 **)(this + 0x88);
  if (*(undefined8 **)(this + 0x88) != puVar1) {
    do {
      puVar4 = puVar5 + 1;
      operator_delete((void *)*puVar5);
      puVar5 = puVar4;
    } while (puVar1 != puVar4);
    lVar2 = *(long *)(this + 0x90) - *(long *)(this + 0x88);
    if (lVar2 != 0) {
      *(ulong *)(this + 0x90) = *(long *)(this + 0x90) + (lVar2 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  pvVar3 = *(void **)(this + 0x80);
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  std::
  __deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
  ::clear((__deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
           *)(this + 0x50));
  puVar1 = *(undefined8 **)(this + 0x60);
  puVar5 = *(undefined8 **)(this + 0x58);
  if (*(undefined8 **)(this + 0x58) != puVar1) {
    do {
      puVar4 = puVar5 + 1;
      operator_delete((void *)*puVar5);
      puVar5 = puVar4;
    } while (puVar1 != puVar4);
    lVar2 = *(long *)(this + 0x60) - *(long *)(this + 0x58);
    if (lVar2 != 0) {
      *(ulong *)(this + 0x60) = *(long *)(this + 0x60) + (lVar2 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  pvVar3 = *(void **)(this + 0x50);
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  std::__deque_base<unsigned_long,std::allocator<unsigned_long>>::~__deque_base
            ((__deque_base<unsigned_long,std::allocator<unsigned_long>> *)(this + 8));
  return;
}


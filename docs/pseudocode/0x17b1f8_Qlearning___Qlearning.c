
/* Qlearning::~Qlearning() */

void __thiscall Qlearning::~Qlearning(Qlearning *this)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 *puVar4;
  void *pvVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined8 *puVar5;
  
  *(undefined ***)this = &PTR__Qlearning_001ebfc0;
  std::__deque_base<int,std::allocator<int>>::~__deque_base
            ((__deque_base<int,std::allocator<int>> *)(this + 0x2f0));
  std::__deque_base<int,std::allocator<int>>::~__deque_base
            ((__deque_base<int,std::allocator<int>> *)(this + 0x278));
  std::__deque_base<int,std::allocator<int>>::~__deque_base
            ((__deque_base<int,std::allocator<int>> *)(this + 0x248));
  std::
  __deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
  ::clear((__deque_base<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>
           *)(this + 0x218));
  puVar7 = *(undefined8 **)(this + 0x228);
  puVar4 = *(undefined8 **)(this + 0x220);
  if (*(undefined8 **)(this + 0x220) != puVar7) {
    do {
      puVar5 = puVar4 + 1;
      operator_delete((void *)*puVar4);
      puVar4 = puVar5;
    } while (puVar7 != puVar5);
    lVar1 = *(long *)(this + 0x228) - *(long *)(this + 0x220);
    if (lVar1 != 0) {
      *(ulong *)(this + 0x228) =
           *(long *)(this + 0x228) + (lVar1 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  pvVar2 = *(void **)(this + 0x218);
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  std::__deque_base<int,std::allocator<int>>::~__deque_base
            ((__deque_base<int,std::allocator<int>> *)(this + 0x1e8));
  pvVar2 = *(void **)(this + 0x1d0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x1d8) = pvVar2;
    operator_delete(pvVar2);
  }
  std::
  __tree<std::__value_type<int,QActionSet>,std::__map_value_compare<int,std::__value_type<int,QActionSet>,std::less<int>,true>,std::allocator<std::__value_type<int,QActionSet>>>
  ::destroy((__tree<std::__value_type<int,QActionSet>,std::__map_value_compare<int,std::__value_type<int,QActionSet>,std::less<int>,true>,std::allocator<std::__value_type<int,QActionSet>>>
             *)(this + 0x1b8),*(__tree_node **)(this + 0x1c0));
  std::__deque_base<int,std::allocator<int>>::~__deque_base
            ((__deque_base<int,std::allocator<int>> *)(this + 0x188));
  pvVar2 = *(void **)(this + 0x170);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x178) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x150);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x158) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x138);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x140) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x80);
  if (pvVar2 != (void *)0x0) {
    pvVar3 = pvVar2;
    pvVar6 = *(void **)(this + 0x88);
    if (*(void **)(this + 0x88) != pvVar2) {
      do {
        pvVar3 = *(void **)((long)pvVar6 + -0x20);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x18) = pvVar3;
          operator_delete(pvVar3);
        }
        pvVar3 = *(void **)((long)pvVar6 + -0x38);
        pvVar8 = (void *)((long)pvVar6 + -0x38);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x30) = pvVar3;
          operator_delete(pvVar3);
        }
        pvVar6 = pvVar8;
      } while (pvVar2 != pvVar8);
      pvVar3 = *(void **)(this + 0x80);
    }
    *(void **)(this + 0x88) = pvVar2;
    operator_delete(pvVar3);
  }
  if (((byte)this[0x60] & 1) != 0) {
    operator_delete(*(void **)(this + 0x70));
  }
  Intel::~Intel((Intel *)this);
  return;
}


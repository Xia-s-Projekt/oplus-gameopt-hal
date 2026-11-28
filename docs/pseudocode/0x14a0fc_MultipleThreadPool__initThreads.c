
/* MultipleThreadPool::initThreads() */

void __thiscall MultipleThreadPool::initThreads(MultipleThreadPool *this)

{
  ulong uVar1;
  pthread_t *ppVar2;
  thread *ptVar3;
  int iVar4;
  void *pvVar5;
  __thread_struct *p_Var6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  thread *ptVar10;
  long lVar11;
  pthread_t *ppVar12;
  int iVar13;
  
  this[0x8c] = (MultipleThreadPool)0x0;
  std::vector<std::thread,std::allocator<std::thread>>::reserve
            ((vector<std::thread,std::allocator<std::thread>> *)(this + 0x40),
             (long)*(int *)(this + 0x88));
  if (0 < *(int *)(this + 0x88)) {
    iVar13 = 0;
    do {
      ppVar12 = *(pthread_t **)(this + 0x48);
      if (ppVar12 < *(pthread_t **)(this + 0x50)) {
        p_Var6 = operator_new(8);
        std::__thread_struct::__thread_struct(p_Var6);
        puVar7 = operator_new(0x18);
        *puVar7 = p_Var6;
        puVar7[1] = this;
        *(int *)(puVar7 + 2) = iVar13;
        iVar4 = pthread_create(ppVar12,(pthread_attr_t *)0x0,
                               std::
                               __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,MultipleThreadPool::initThreads()::__0,int>>
                               ,puVar7);
        if (iVar4 != 0) {
LAB_0014a2cc:
          std::__throw_system_error(iVar4,"thread constructor failed");
LAB_0014a2d8:
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        *(long *)(this + 0x48) = *(long *)(this + 0x48) + 8;
      }
      else {
        lVar8 = *(long *)(this + 0x40);
        lVar11 = (long)ppVar12 - lVar8 >> 3;
        uVar1 = lVar11 + 1;
        if (uVar1 >> 0x3d != 0) goto LAB_0014a2d8;
        lVar8 = (long)*(pthread_t **)(this + 0x50) - lVar8;
        uVar9 = lVar8 >> 2;
        if (uVar1 <= uVar9) {
          uVar1 = uVar9;
        }
        if (0xffffffffffffffe < (ulong)(lVar8 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar5 = (void *)0x0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar5 = operator_new(uVar1 << 3);
        }
        ppVar12 = (pthread_t *)((long)pvVar5 + lVar11 * 8);
        p_Var6 = operator_new(8);
        std::__thread_struct::__thread_struct(p_Var6);
        puVar7 = operator_new(0x18);
        *puVar7 = p_Var6;
        puVar7[1] = this;
        *(int *)(puVar7 + 2) = iVar13;
        iVar4 = pthread_create(ppVar12,(pthread_attr_t *)0x0,
                               std::
                               __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,MultipleThreadPool::initThreads()::__0,int>>
                               ,puVar7);
        if (iVar4 != 0) goto LAB_0014a2cc;
        ptVar3 = *(thread **)(this + 0x40);
        ptVar10 = *(thread **)(this + 0x48);
        pvVar5 = (void *)((long)pvVar5 + uVar1 * 8);
        ppVar2 = ppVar12 + 1;
        if (ptVar10 == ptVar3) {
          *(pthread_t **)(this + 0x40) = ppVar12;
          *(pthread_t **)(this + 0x48) = ppVar2;
          *(void **)(this + 0x50) = pvVar5;
        }
        else {
          do {
            ptVar10 = ptVar10 + -8;
            ppVar12 = ppVar12 + -1;
            *ppVar12 = *(pthread_t *)ptVar10;
            *(pthread_t *)ptVar10 = 0;
          } while (ptVar3 != ptVar10);
          ptVar3 = *(thread **)(this + 0x40);
          ptVar10 = *(thread **)(this + 0x48);
          *(pthread_t **)(this + 0x40) = ppVar12;
          *(pthread_t **)(this + 0x48) = ppVar2;
          *(void **)(this + 0x50) = pvVar5;
          while (ptVar10 != ptVar3) {
            ptVar10 = ptVar10 + -8;
            std::thread::~thread(ptVar10);
          }
        }
        if (ptVar3 != (thread *)0x0) {
          operator_delete(ptVar3);
        }
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(this + 0x88));
  }
  return;
}


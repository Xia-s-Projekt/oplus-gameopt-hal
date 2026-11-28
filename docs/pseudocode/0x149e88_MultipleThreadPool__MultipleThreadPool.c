
/* MultipleThreadPool::MultipleThreadPool(int) */

void __thiscall MultipleThreadPool::MultipleThreadPool(MultipleThreadPool *this,int param_1)

{
  MultipleThreadPool *pMVar1;
  int iVar2;
  undefined8 *puVar3;
  MultipleThreadPool *pMVar4;
  long lVar5;
  undefined4 local_34;
  
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar5 = (long)param_1;
    puVar3 = operator_new(lVar5 * 0x90);
    *(undefined8 **)(this + 0x28) = puVar3;
    *(undefined8 **)(this + 0x30) = puVar3;
    *(undefined8 **)(this + 0x38) = puVar3 + lVar5 * 0x12;
    do {
      *(undefined1 *)(puVar3 + 6) = 0;
      puVar3[3] = 0;
      puVar3[2] = 0;
      puVar3[5] = 0;
      puVar3[4] = 0;
      puVar3[1] = 0;
      *puVar3 = 0;
      *(undefined8 *)((long)puVar3 + 0x3c) = 0;
      *(undefined8 *)((long)puVar3 + 0x34) = 0;
      *(undefined8 *)((long)puVar3 + 0x4c) = 0;
      *(undefined8 *)((long)puVar3 + 0x44) = 0;
      *(undefined8 *)((long)puVar3 + 0x5c) = 0;
      *(undefined8 *)((long)puVar3 + 0x54) = 0;
      *(undefined8 *)((long)puVar3 + 0x6c) = 0;
      *(undefined8 *)((long)puVar3 + 100) = 0;
      *(undefined8 *)((long)puVar3 + 0x7c) = 0;
      *(undefined8 *)((long)puVar3 + 0x74) = 0;
      *(undefined8 *)((long)puVar3 + 0x84) = 0;
      puVar3 = (undefined8 *)(*(long *)(this + 0x30) + 0x90);
      lVar5 = lVar5 + -1;
      *(undefined8 **)(this + 0x30) = puVar3;
    } while (lVar5 != 0);
  }
  pMVar4 = this + 0x88;
  *(int *)pMVar4 = param_1;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(MultipleThreadPool **)(this + 0x58) = this + 0x60;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(MultipleThreadPool **)(this + 0x70) = this + 0x78;
  this[0x8c] = (MultipleThreadPool)0x0;
  pMVar1 = pMVar4;
  if (param_1 < 1) {
    pMVar1 = (MultipleThreadPool *)&local_34;
  }
  local_34 = 0;
  iVar2 = (int)((ulong)(DAT_001f0b00 - DAT_001f0af8) >> 3) * -0x55555555;
  if (*(int *)pMVar1 <= iVar2) {
    iVar2 = *(int *)pMVar1;
  }
  *(int *)pMVar4 = iVar2;
  if (DAT_001f0800 < 1) {
    return;
  }
  __android_log_print(3,"gameoptHal","new thread pool constructed");
  return;
}


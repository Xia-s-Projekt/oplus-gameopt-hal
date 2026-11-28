
/* InfoReader::getCpuClustersOrigin() */

void InfoReader::getCpuClustersOrigin(void)

{
  ulong __n;
  long lVar1;
  long in_x0;
  void *pvVar2;
  undefined8 *in_x8;
  long lVar3;
  void *__src;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  pvVar2 = *(void **)(in_x0 + 0x78);
  __src = *(void **)(in_x0 + 0x70);
  if (*(void **)(in_x0 + 0x78) == *(void **)(in_x0 + 0x70)) {
    readCpuStructure();
    pvVar2 = *(void **)(in_x0 + 0x70);
    if (pvVar2 != (void *)0x0) {
      *(void **)(in_x0 + 0x78) = pvVar2;
      operator_delete(pvVar2);
    }
    *(void **)(in_x0 + 0x70) = local_60;
    *(undefined8 *)(in_x0 + 0x80) = uStack_50;
    *(void **)(in_x0 + 0x78) = local_58;
    pvVar2 = local_58;
    __src = local_60;
  }
  __n = (long)pvVar2 - (long)__src;
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    pvVar2 = operator_new(__n);
    *in_x8 = pvVar2;
    in_x8[1] = pvVar2;
    in_x8[2] = (void *)((long)pvVar2 + ((long)__n >> 2) * 4);
    memcpy(pvVar2,__src,__n);
    in_x8[1] = in_x8[1] + __n;
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* MemWrapper::~MemWrapper() */

void __thiscall MemWrapper::~MemWrapper(MemWrapper *this)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *__s;
  size_t __n;
  ulong *puVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 local_98;
  size_t local_90;
  void *local_88;
  ulong local_80;
  undefined8 uStack_78;
  char *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((((this[0x18] == (MemWrapper)0x0) || (*(int *)(this + 8) == -1)) || (*(long *)this == 0)) ||
     ((*(void **)(this + 0x10) == (void *)0x0 ||
      (iVar2 = munmap(*(void **)(this + 0x10),*(size_t *)(this + 0x20)), iVar2 != -1))))
  goto LAB_001cc710;
  GPA::Error::enableError(4);
  local_70 = operator_new(0x30);
  builtin_strncpy(local_70,"Unable to unmap memory, error is ",0x22);
  uStack_78 = 0x21;
  local_80 = 0x31;
  piVar3 = (int *)__errno();
  __s = strerror(*piVar3);
  local_90 = 0;
  local_88 = (void *)0x0;
  local_98 = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_98 | 1);
    local_98 = CONCAT71(local_98._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_001cc69c;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_98 = uVar6 | 1;
    local_90 = __n;
    local_88 = pvVar5;
LAB_001cc69c:
    memcpy(pvVar5,__s,__n);
  }
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pvVar5 = local_88;
  if ((local_98 & 1) == 0) {
    pvVar5 = (void *)((long)&local_98 + 1);
  }
  puVar4 = (ulong *)std::string::append((char *)&local_80,(ulong)pvVar5);
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  local_50 = (void *)puVar4[2];
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  GPA::Error::writeMsg(&local_60);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_001cc710:
  if ((*(int *)(this + 8) != -1) && (*(FILE **)this != (FILE *)0x0)) {
    fclose(*(FILE **)this);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


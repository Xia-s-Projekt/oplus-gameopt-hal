
/* GameoptUx::setUxTask(std::string, int, int) */

void __thiscall GameoptUx::setUxTask(GameoptUx *this,string *param_2,int param_3,uint param_4)

{
  int iVar1;
  long lVar2;
  GameoptUx *pGVar3;
  __tree_node_base **pp_Var4;
  undefined8 uVar5;
  pthread_mutex_t *ppVar6;
  __tree_node_base *p_Var7;
  __tree_node_base *p_Var8;
  __tree_end_node *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3 < 1) {
LAB_0014ea6c:
    uVar5 = 0;
  }
  else {
    pGVar3 = (GameoptUx *)
             std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
             find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                *)this,param_2);
    if (this + 8 != pGVar3) {
      local_70 = (__tree_end_node *)0x0;
      pp_Var4 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                __find_equal<std::string>
                          ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *
                           )this,&local_70,param_2);
      p_Var8 = *pp_Var4;
      if (p_Var8 == (__tree_node_base *)0x0) {
        p_Var8 = operator_new(0x40);
        std::string::string((string *)(p_Var8 + 0x20),param_2);
        *(undefined4 *)(p_Var8 + 0x38) = 0;
        *(undefined8 *)p_Var8 = 0;
        *(undefined8 *)(p_Var8 + 8) = 0;
        *(__tree_end_node **)(p_Var8 + 0x10) = local_70;
        *pp_Var4 = p_Var8;
        p_Var7 = p_Var8;
        if (**(long **)this != 0) {
          *(long *)this = **(long **)this;
          p_Var7 = *pp_Var4;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 8),p_Var7);
        *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
      }
      if (*(int *)(p_Var8 + 0x38) == param_3) goto LAB_0014ea6c;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0a10);
      if (DAT_001f0a38 == (pthread_mutex_t *)0x0) {
        ppVar6 = operator_new(0x38);
        *(undefined8 *)((long)ppVar6 + 0x30) = 0;
        *(int *)((long)ppVar6 + 8) = 0;
        *(uint *)((long)ppVar6 + 0xc) = 0;
        ppVar6->__align = 0;
        (ppVar6->__data).__list.__prev = (__pthread_internal_list *)0x0;
        *(int *)((long)ppVar6 + 0x10) = 0;
        *(int *)((long)ppVar6 + 0x14) = 0;
        ppVar6[1].__align = 0;
        (ppVar6->__data).__list.__next = (__pthread_internal_list *)0x0;
        pthread_mutex_init(ppVar6,(pthread_mutexattr_t *)0x0);
        ppVar6[1].__align = 0;
        *(undefined8 *)((long)ppVar6 + 0x30) = 0;
        DAT_001f0a38 = ppVar6;
      }
      ppVar6 = DAT_001f0a38;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0a10);
      iVar1 = *(int *)(this + 0x18);
      local_70 = (__tree_end_node *)0x0;
      pp_Var4 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                __find_equal<std::string>
                          ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *
                           )this,&local_70,param_2);
      p_Var8 = *pp_Var4;
      if (p_Var8 == (__tree_node_base *)0x0) {
        p_Var8 = operator_new(0x40);
        std::string::string((string *)(p_Var8 + 0x20),param_2);
        *(undefined4 *)(p_Var8 + 0x38) = 0;
        *(undefined8 *)p_Var8 = 0;
        *(undefined8 *)(p_Var8 + 8) = 0;
        *(__tree_end_node **)(p_Var8 + 0x10) = local_70;
        *pp_Var4 = p_Var8;
        p_Var7 = p_Var8;
        if (**(long **)this != 0) {
          *(long *)this = **(long **)this;
          p_Var7 = *pp_Var4;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 8),p_Var7);
        *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
      }
      PerformanceProxy::setKeyTask
                ((PerformanceProxy *)&ppVar6->__data,iVar1,*(int *)(p_Var8 + 0x38),2);
    }
    local_70 = (__tree_end_node *)0x0;
    pp_Var4 = std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __find_equal<std::string>
                        ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                         this,&local_70,param_2);
    p_Var8 = *pp_Var4;
    if (p_Var8 == (__tree_node_base *)0x0) {
      p_Var8 = operator_new(0x40);
      std::string::string((string *)(p_Var8 + 0x20),param_2);
      *(undefined4 *)(p_Var8 + 0x38) = 0;
      *(undefined8 *)p_Var8 = 0;
      *(undefined8 *)(p_Var8 + 8) = 0;
      *(__tree_end_node **)(p_Var8 + 0x10) = local_70;
      *pp_Var4 = p_Var8;
      p_Var7 = p_Var8;
      if (**(long **)this != 0) {
        *(long *)this = **(long **)this;
        p_Var7 = *pp_Var4;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                (*(__tree_node_base **)(this + 8),p_Var7);
      *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
    }
    *(int *)(p_Var8 + 0x38) = param_3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0a10);
    if (DAT_001f0a38 == (pthread_mutex_t *)0x0) {
      ppVar6 = operator_new(0x38);
      *(undefined8 *)((long)ppVar6 + 0x30) = 0;
      *(int *)((long)ppVar6 + 8) = 0;
      *(uint *)((long)ppVar6 + 0xc) = 0;
      ppVar6->__align = 0;
      (ppVar6->__data).__list.__prev = (__pthread_internal_list *)0x0;
      *(int *)((long)ppVar6 + 0x10) = 0;
      *(int *)((long)ppVar6 + 0x14) = 0;
      ppVar6[1].__align = 0;
      (ppVar6->__data).__list.__next = (__pthread_internal_list *)0x0;
      pthread_mutex_init(ppVar6,(pthread_mutexattr_t *)0x0);
      ppVar6[1].__align = 0;
      *(undefined8 *)((long)ppVar6 + 0x30) = 0;
      DAT_001f0a38 = ppVar6;
    }
    ppVar6 = DAT_001f0a38;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0a10);
    PerformanceProxy::setKeyTask
              ((PerformanceProxy *)&ppVar6->__data,*(int *)(this + 0x18),param_3,param_4 | 0x80);
    uVar5 = 1;
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


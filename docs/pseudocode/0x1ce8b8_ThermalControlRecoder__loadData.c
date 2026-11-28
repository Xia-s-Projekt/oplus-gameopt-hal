
/* ThermalControlRecoder::loadData(std::string const&) */

void ThermalControlRecoder::loadData(string *param_1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  ulong *puVar9;
  __tree_node *p_Var10;
  string *psVar11;
  long lVar12;
  string *psVar13;
  __tree_node *p_Var14;
  __tree_node *p_Var15;
  byte local_3d8 [16];
  void *local_3c8;
  ulong local_3c0;
  ulong uStack_3b8;
  void *local_3b0;
  undefined8 local_3a0;
  __tree_node *p_Stack_398;
  __tree_node *local_390;
  long local_388;
  XMLDocument aXStack_378 [776];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  memset(aXStack_378,0,0x308);
  tinyxml2::XMLDocument::XMLDocument(aXStack_378,1,0);
  iVar4 = tinyxml2::XMLDocument::LoadFile((char *)aXStack_378);
  if ((iVar4 == 0) &&
     (pcVar7 = (char *)tinyxml2::XMLNode::FirstChildElement((char *)aXStack_378),
     pcVar7 != (char *)0x0)) {
    psVar13 = param_1 + 0x20;
    std::
    __tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
    ::destroy((__tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
               *)(param_1 + 0x18),*(__tree_node **)psVar13);
    *(string **)(param_1 + 0x18) = psVar13;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)psVar13 = 0;
    psVar13 = param_1 + 8;
    std::
    __tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
    ::destroy((__tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
               *)param_1,*(__tree_node **)psVar13);
    *(string **)param_1 = psVar13;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)psVar13 = 0;
    pcVar8 = (char *)tinyxml2::XMLNode::FirstChildElement(pcVar7);
    if ((pcVar8 != (char *)0x0) &&
       (pcVar8 = (char *)tinyxml2::XMLNode::FirstChildElement(pcVar8), pcVar8 != (char *)0x0)) {
      do {
        local_3a0 = 0;
        local_388 = 0;
        local_390 = (__tree_node *)0x0;
        p_Stack_398 = (__tree_node *)&local_390;
        uVar5 = tinyxml2::XMLElement::IntAttribute(pcVar8,0x10cb1e);
        local_3a0 = CONCAT44(local_3a0._4_4_,uVar5);
        psVar13 = *(string **)(param_1 + 0x48);
        while (psVar13 != param_1 + 0x50) {
          iVar4 = *(int *)(psVar13 + 0x20);
          local_3c0 = 0;
          uStack_3b8 = 0;
          local_3b0 = (void *)0x0;
          std::to_string(*(int *)(psVar13 + 0x1c));
          puVar9 = (ulong *)std::string::insert((ulong)local_3d8,(char *)0x0);
          uStack_3b8 = puVar9[1];
          local_3c0 = *puVar9;
          local_3b0 = (void *)puVar9[2];
          puVar9[1] = 0;
          puVar9[2] = 0;
          *puVar9 = 0;
          if ((local_3d8[0] & 1) != 0) {
            operator_delete(local_3c8);
          }
          uVar1 = (uint)&local_3c0 | 1;
          if ((local_3c0 & 1) != 0) {
            uVar1 = (uint)local_3b0;
          }
          iVar6 = tinyxml2::XMLElement::IntAttribute(pcVar8,uVar1);
          p_Var14 = (__tree_node *)&local_390;
          p_Var10 = (__tree_node *)&local_390;
          p_Var15 = local_390;
          if (-1 < iVar6) {
            while (p_Var15 != (__tree_node *)0x0) {
              while (p_Var10 = p_Var15, iVar4 < *(int *)(p_Var10 + 0x1c)) {
                p_Var15 = *(__tree_node **)p_Var10;
                p_Var14 = p_Var10;
                if (*(__tree_node **)p_Var10 == (__tree_node *)0x0) {
                  p_Var15 = *(__tree_node **)p_Var10;
                  goto joined_r0x001ceb6c;
                }
              }
              if (iVar4 <= *(int *)(p_Var10 + 0x1c)) break;
              p_Var14 = p_Var10 + 8;
              p_Var15 = *(__tree_node **)(p_Var10 + 8);
            }
            p_Var15 = *(__tree_node **)p_Var14;
joined_r0x001ceb6c:
            if (p_Var15 == (__tree_node *)0x0) {
              p_Var15 = operator_new(0x28);
              *(int *)(p_Var15 + 0x1c) = iVar4;
              *(undefined4 *)(p_Var15 + 0x20) = 0;
              *(undefined8 *)p_Var15 = 0;
              *(undefined8 *)(p_Var15 + 8) = 0;
              *(__tree_node **)(p_Var15 + 0x10) = p_Var10;
              *(__tree_node **)p_Var14 = p_Var15;
              p_Var10 = p_Var15;
              if (*(__tree_node **)p_Stack_398 != (__tree_node *)0x0) {
                p_Var10 = *(__tree_node **)p_Var14;
                p_Stack_398 = *(__tree_node **)p_Stack_398;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        ((__tree_node_base *)local_390,(__tree_node_base *)p_Var10);
              local_388 = local_388 + 1;
            }
            *(int *)(p_Var15 + 0x20) = iVar6;
          }
          if ((local_3c0 & 1) != 0) {
            operator_delete(local_3b0);
          }
          psVar11 = *(string **)(psVar13 + 8);
          if (*(string **)(psVar13 + 8) == (string *)0x0) {
            psVar11 = psVar13 + 0x10;
            bVar3 = *(string **)*(string **)psVar11 != psVar13;
            psVar13 = *(string **)psVar11;
            if (bVar3) {
              do {
                lVar12 = *(long *)psVar11;
                psVar11 = (string *)(lVar12 + 0x10);
                psVar13 = *(string **)psVar11;
              } while (*(long *)psVar13 != lVar12);
            }
          }
          else {
            do {
              psVar13 = psVar11;
              psVar11 = *(string **)psVar13;
            } while (*(string **)psVar13 != (string *)0x0);
          }
        }
        local_3c0 = local_3c0 & 0xffffffff00000000;
        iVar4 = tinyxml2::XMLElement::IntAttribute(pcVar8,0x10eb43);
        local_3c0 = CONCAT44(local_3c0._4_4_,iVar4);
        if (iVar4 != -0xaac) {
          std::
          __tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
          ::__emplace_unique_key_args<int,int&,ThermalConfig>
                    ((__tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
                      *)(param_1 + 0x18),(int *)&local_3c0,(int *)&local_3c0,
                     (ThermalConfig *)&local_3a0);
        }
        pcVar8 = (char *)tinyxml2::XMLNode::NextSiblingElement(pcVar8);
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                   *)&p_Stack_398,local_390);
      } while (pcVar8 != (char *)0x0);
    }
    pcVar7 = (char *)tinyxml2::XMLNode::FirstChildElement(pcVar7);
    if ((pcVar7 != (char *)0x0) &&
       (pcVar7 = (char *)tinyxml2::XMLNode::FirstChildElement(pcVar7), pcVar7 != (char *)0x0)) {
      do {
        local_3a0 = 0;
        local_388 = 0;
        local_390 = (__tree_node *)0x0;
        p_Stack_398 = (__tree_node *)&local_390;
        uVar5 = tinyxml2::XMLElement::IntAttribute(pcVar7,0x10cb1e);
        local_3a0 = CONCAT44(local_3a0._4_4_,uVar5);
        psVar13 = *(string **)(param_1 + 0x48);
        while (psVar13 != param_1 + 0x50) {
          iVar4 = *(int *)(psVar13 + 0x20);
          local_3c0 = 0;
          uStack_3b8 = 0;
          local_3b0 = (void *)0x0;
          std::to_string(*(int *)(psVar13 + 0x1c));
          puVar9 = (ulong *)std::string::insert((ulong)local_3d8,(char *)0x0);
          uStack_3b8 = puVar9[1];
          local_3c0 = *puVar9;
          local_3b0 = (void *)puVar9[2];
          puVar9[1] = 0;
          puVar9[2] = 0;
          *puVar9 = 0;
          if ((local_3d8[0] & 1) != 0) {
            operator_delete(local_3c8);
          }
          uVar1 = (uint)&local_3c0 | 1;
          if ((local_3c0 & 1) != 0) {
            uVar1 = (uint)local_3b0;
          }
          iVar6 = tinyxml2::XMLElement::IntAttribute(pcVar7,uVar1);
          p_Var14 = (__tree_node *)&local_390;
          p_Var10 = (__tree_node *)&local_390;
          p_Var15 = local_390;
          if (-1 < iVar6) {
            while (p_Var15 != (__tree_node *)0x0) {
              while (p_Var10 = p_Var15, iVar4 < *(int *)(p_Var10 + 0x1c)) {
                p_Var14 = p_Var10;
                p_Var15 = *(__tree_node **)p_Var10;
                if (*(__tree_node **)p_Var10 == (__tree_node *)0x0) {
                  p_Var15 = *(__tree_node **)p_Var10;
                  goto joined_r0x001cedd0;
                }
              }
              if (iVar4 <= *(int *)(p_Var10 + 0x1c)) break;
              p_Var14 = p_Var10 + 8;
              p_Var15 = *(__tree_node **)(p_Var10 + 8);
            }
            p_Var15 = *(__tree_node **)p_Var14;
joined_r0x001cedd0:
            if (p_Var15 == (__tree_node *)0x0) {
              p_Var15 = operator_new(0x28);
              *(int *)(p_Var15 + 0x1c) = iVar4;
              *(undefined4 *)(p_Var15 + 0x20) = 0;
              *(undefined8 *)p_Var15 = 0;
              *(undefined8 *)(p_Var15 + 8) = 0;
              *(__tree_node **)(p_Var15 + 0x10) = p_Var10;
              *(__tree_node **)p_Var14 = p_Var15;
              p_Var10 = p_Var15;
              if (*(__tree_node **)p_Stack_398 != (__tree_node *)0x0) {
                p_Var10 = *(__tree_node **)p_Var14;
                p_Stack_398 = *(__tree_node **)p_Stack_398;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        ((__tree_node_base *)local_390,(__tree_node_base *)p_Var10);
              local_388 = local_388 + 1;
            }
            *(int *)(p_Var15 + 0x20) = iVar6;
          }
          if ((local_3c0 & 1) != 0) {
            operator_delete(local_3b0);
          }
          psVar11 = *(string **)(psVar13 + 8);
          if (*(string **)(psVar13 + 8) == (string *)0x0) {
            psVar11 = psVar13 + 0x10;
            bVar3 = *(string **)*(string **)psVar11 != psVar13;
            psVar13 = *(string **)psVar11;
            if (bVar3) {
              do {
                lVar12 = *(long *)psVar11;
                psVar11 = (string *)(lVar12 + 0x10);
                psVar13 = *(string **)psVar11;
              } while (*(long *)psVar13 != lVar12);
            }
          }
          else {
            do {
              psVar13 = psVar11;
              psVar11 = *(string **)psVar13;
            } while (*(string **)psVar13 != (string *)0x0);
          }
        }
        local_3c0 = local_3c0 & 0xffffffff00000000;
        iVar4 = tinyxml2::XMLElement::IntAttribute(pcVar7,0x10eb43);
        local_3c0 = CONCAT44(local_3c0._4_4_,iVar4);
        if (iVar4 != -0xaac) {
          std::
          __tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
          ::__emplace_unique_key_args<int,int&,ThermalConfig>
                    ((__tree<std::__value_type<int,ThermalConfig>,std::__map_value_compare<int,std::__value_type<int,ThermalConfig>,std::greater<int>,true>,std::allocator<std::__value_type<int,ThermalConfig>>>
                      *)param_1,(int *)&local_3c0,(int *)&local_3c0,(ThermalConfig *)&local_3a0);
        }
        pcVar7 = (char *)tinyxml2::XMLNode::NextSiblingElement(pcVar7);
        std::
        __tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
        ::destroy((__tree<std::__value_type<unsigned_long,unsigned_long>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,unsigned_long>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,unsigned_long>>>
                   *)&p_Stack_398,local_390);
      } while (pcVar7 != (char *)0x0);
    }
  }
  tinyxml2::XMLDocument::~XMLDocument(aXStack_378);
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


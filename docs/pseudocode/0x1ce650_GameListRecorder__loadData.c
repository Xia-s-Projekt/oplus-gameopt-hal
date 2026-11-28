
/* GameListRecorder::loadData(std::string const&) */

void GameListRecorder::loadData(string *param_1)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  char *__s;
  size_t __n;
  void *__dest;
  string *psVar4;
  ulong uVar5;
  ulong local_388;
  size_t local_380;
  void *local_378;
  XMLDocument aXStack_370 [776];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  memset(aXStack_370,0,0x308);
  tinyxml2::XMLDocument::XMLDocument(aXStack_370,1,0);
  iVar2 = tinyxml2::XMLDocument::LoadFile((char *)aXStack_370);
  if ((iVar2 == 0) &&
     (pcVar3 = (char *)tinyxml2::XMLNode::FirstChildElement((char *)aXStack_370),
     pcVar3 != (char *)0x0)) {
    psVar4 = param_1 + 8;
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)param_1,
               *(__tree_node **)psVar4);
    *(string **)param_1 = psVar4;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)psVar4 = 0;
    LRUCache<std::string,bool>::clear((LRUCache<std::string,bool> *)(param_1 + 0x20));
    pcVar3 = (char *)tinyxml2::XMLNode::FirstChildElement(pcVar3);
    if (pcVar3 != (char *)0x0) {
      do {
        __s = (char *)tinyxml2::XMLElement::Attribute(pcVar3,"package");
        if (__s != (char *)0x0) {
          local_388 = 0;
          local_380 = 0;
          local_378 = (void *)0x0;
          __n = strlen(__s);
          if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (__n < 0x17) {
            local_388 = CONCAT71(local_388._1_7_,(char)((int)__n << 1));
            __dest = (void *)((ulong)&local_388 | 1);
            if (__n != 0) goto LAB_001ce7dc;
          }
          else {
            uVar5 = __n + 0x10 & 0xfffffffffffffff0;
            __dest = operator_new(uVar5);
            local_388 = uVar5 | 1;
            local_380 = __n;
            local_378 = __dest;
LAB_001ce7dc:
            memcpy(__dest,__s,__n);
          }
          *(undefined1 *)((long)__dest + __n) = 0;
          std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
          __insert_unique((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                          param_1,(string *)&local_388);
          if ((local_388 & 1) != 0) {
            operator_delete(local_378);
          }
        }
        pcVar3 = (char *)tinyxml2::XMLNode::NextSiblingElement(pcVar3);
      } while (pcVar3 != (char *)0x0);
    }
  }
  tinyxml2::XMLDocument::~XMLDocument(aXStack_370);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


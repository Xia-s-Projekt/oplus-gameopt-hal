
/* FrameTunning::featureStart(FrameModel&) */

undefined8 __thiscall FrameTunning::featureStart(FrameTunning *this,FrameModel *param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_1;
  *(undefined4 *)(this + 0x48) = uVar1;
  if (this + 0x40 != (FrameTunning *)param_1) {
    std::vector<Line,std::allocator<Line>>::assign<Line*>
              ((vector<Line,std::allocator<Line>> *)(this + 0x50),*(Line **)(param_1 + 0x10),
               *(Line **)(param_1 + 0x18));
    std::
    __tree<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__map_value_compare<GAMEMODE,std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::less<GAMEMODE>,true>,std::allocator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__tree_node<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,void*>*,long>>
              ((__tree<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::__map_value_compare<GAMEMODE,std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>,std::less<GAMEMODE>,true>,std::allocator<std::__value_type<GAMEMODE,std::pair<std::vector<Line,std::allocator<Line>>,Range>>>>
                *)(this + 0x68),*(undefined8 *)(param_1 + 0x28),param_1 + 0x30);
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x80),*(int **)(param_1 + 0x40),
               *(int **)(param_1 + 0x48));
    std::
    __tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
    ::
    __assign_multi<std::__tree_const_iterator<std::__value_type<int,int>,std::__tree_node<std::__value_type<int,int>,void*>*,long>>
              ((__tree<std::__value_type<int,int>,std::__map_value_compare<int,std::__value_type<int,int>,std::less<int>,true>,std::allocator<std::__value_type<int,int>>>
                *)(this + 0x98),*(undefined8 *)(param_1 + 0x58),param_1 + 0x60);
  }
  if (*(long *)(this + 0xb0) == 0) {
    puVar3 = operator_new(0x180);
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = &PTR____shared_ptr_emplace_001ece00;
    FrameGovernor::FrameGovernor((FrameGovernor *)(puVar3 + 4));
    plVar4 = *(long **)(this + 0xb8);
    *(FrameGovernor **)(this + 0xb0) = (FrameGovernor *)(puVar3 + 4);
    *(undefined8 **)(this + 0xb8) = puVar3;
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      lVar2 = plVar4[1];
      plVar4[1] = lVar2 + -1;
      LORelease();
      if (lVar2 == 0) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  FrameGovernor::initModel(*(FrameGovernor **)(this + 0xb0),param_1);
  return 1;
}


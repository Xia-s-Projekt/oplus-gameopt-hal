
/* GameSceneStrategy::updateFreqLimit(std::string) */

void __thiscall GameSceneStrategy::updateFreqLimit(GameSceneStrategy *this,string *param_2)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  vector<unsigned_int,std::allocator<unsigned_int>> *this_00;
  byte *pbVar6;
  ulong local_78;
  undefined8 uStack_70;
  void *local_68;
  byte *local_60;
  byte *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this_00 = (vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x18);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)this_00;
  if (((byte)*param_2 & 1) == 0) {
    if ((byte)*param_2 >> 1 == 0) {
LAB_001da460:
      local_60 = (byte *)((ulong)local_60 & 0xffffffff00000000);
      std::vector<int,std::allocator<int>>::__append
                ((vector<int,std::allocator<int>> *)this_00,7,(int *)&local_60);
      goto LAB_001da4c8;
    }
  }
  else if (*(long *)(param_2 + 8) == 0) goto LAB_001da460;
  local_60 = (byte *)0x0;
  local_58 = (byte *)0x0;
  local_50 = 0;
  uStack_70 = 0;
  local_68 = (void *)0x0;
  local_78 = 0x2c02;
  GPA::splitString(param_2,(vector *)&local_60,(string *)&local_78);
  pbVar2 = local_60;
  pbVar5 = local_60;
  pbVar6 = local_58;
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
    pbVar2 = local_60;
    pbVar5 = local_60;
    pbVar6 = local_58;
  }
  for (; pbVar3 = local_58, local_60 = pbVar5, pbVar2 != local_58; pbVar2 = pbVar2 + 0x18) {
    if ((*pbVar2 & 1) == 0) {
      pbVar5 = pbVar2 + 1;
    }
    else {
      pbVar5 = *(byte **)(pbVar2 + 0x10);
    }
    local_58 = pbVar6;
    iVar4 = atoi((char *)pbVar5);
    local_78 = CONCAT44(local_78._4_4_,iVar4);
    if (*(int **)(this + 0x20) < *(int **)(this + 0x28)) {
      **(int **)(this + 0x20) = iVar4;
      *(long *)(this + 0x20) = *(long *)(this + 0x20) + 4;
    }
    else {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
                (this_00,(uint *)&local_78);
    }
    pbVar5 = local_60;
    pbVar6 = local_58;
    local_58 = pbVar3;
  }
  local_58 = pbVar6;
  if (pbVar5 != (byte *)0x0) {
    while (pbVar2 = pbVar6, pbVar2 != pbVar5) {
      pbVar6 = pbVar2 + -0x18;
      if ((*pbVar6 & 1) != 0) {
        operator_delete(*(void **)(pbVar2 + -8));
      }
    }
    local_58 = pbVar5;
    operator_delete(local_60);
  }
LAB_001da4c8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


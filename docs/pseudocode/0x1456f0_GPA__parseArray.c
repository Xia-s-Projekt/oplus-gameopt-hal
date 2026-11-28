
/* GPA::parseArray(std::string const&, std::vector<int, std::allocator<int> >&, std::string const&)
    */

void GPA::parseArray(string *param_1,vector *param_2,string *param_3)

{
  ulong uVar1;
  long lVar2;
  string *psVar3;
  string *psVar4;
  string *psVar5;
  uint local_6c;
  ulong local_68;
  undefined8 uStack_60;
  void *local_58;
  string *local_50;
  string *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = (ulong)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 != 0) {
    local_50 = (string *)0x0;
    local_48 = (string *)0x0;
    local_40 = 0;
    splitString(param_1,(vector *)&local_50,param_3);
    psVar4 = local_48;
    psVar3 = local_50;
    for (psVar5 = local_50; local_50 = psVar3, psVar5 != psVar4; psVar5 = psVar5 + 0x18) {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = (void *)0x0;
      std::string::string((string *)&local_68,psVar5);
      local_6c = std::stoi((string *)&local_68,(ulong *)0x0,10);
      if (*(uint **)(param_2 + 8) < *(uint **)(param_2 + 0x10)) {
        **(uint **)(param_2 + 8) = local_6c;
        *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 4;
      }
      else {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_2,&local_6c);
      }
      if ((local_68 & 1) != 0) {
        operator_delete(local_58);
      }
      psVar3 = local_50;
    }
    psVar5 = local_48;
    if (psVar3 != (string *)0x0) {
      while (psVar4 = psVar5, psVar4 != psVar3) {
        psVar5 = psVar4 + -0x18;
        if (((byte)*psVar5 & 1) != 0) {
          operator_delete(*(void **)(psVar4 + -8));
        }
      }
      local_48 = psVar3;
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


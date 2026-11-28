
/* GPA::transferToBinary(int) */

void __thiscall GPA::transferToBinary(GPA *this,int param_1)

{
  long lVar1;
  int iVar2;
  uint *puVar3;
  vector<unsigned_int,std::allocator<unsigned_int>> *in_x8;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint local_4c;
  long local_48;
  
  iVar2 = DAT_001f0a70;
  uVar5 = (ulong)this & 0xffffffff;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar6 = (long)DAT_001f0a70;
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  if (iVar2 == 0) {
    puVar3 = (uint *)0x0;
  }
  else {
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    puVar3 = operator_new(lVar6 * 4);
    *(uint **)in_x8 = puVar3;
    *(uint **)(in_x8 + 8) = puVar3;
    *(uint **)(in_x8 + 0x10) = puVar3 + lVar6;
    do {
      *puVar3 = 0;
      puVar3 = (uint *)(*(long *)(in_x8 + 8) + 4);
      lVar6 = lVar6 + -1;
      *(uint **)(in_x8 + 8) = puVar3;
    } while (lVar6 != 0);
  }
  if (0 < (int)this) {
    while( true ) {
      local_4c = (uint)uVar5 & 0xff;
      if (puVar3 < *(uint **)(in_x8 + 0x10)) {
        *puVar3 = local_4c;
        *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 4;
        uVar4 = (uint)(uVar5 >> 8);
        uVar5 = uVar5 >> 8;
      }
      else {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::__push_back_slow_path<unsigned_int>
                  (in_x8,&local_4c);
        uVar4 = (uint)uVar5 >> 8;
        uVar5 = (ulong)uVar4;
      }
      if (uVar4 == 0) break;
      puVar3 = *(uint **)(in_x8 + 8);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


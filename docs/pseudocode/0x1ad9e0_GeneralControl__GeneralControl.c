
/* GeneralControl::GeneralControl() */

void __thiscall GeneralControl::GeneralControl(GeneralControl *this)

{
  long lVar1;
  int local_40 [6];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  CommonModel::CommonModel((CommonModel *)this);
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  local_40[2] = 2;
  local_40[3] = 3;
  local_40[0] = 0;
  local_40[1] = 1;
  local_40[4] = 4;
  local_40[5] = 5;
  std::vector<int,std::allocator<int>>::assign<int*>
            ((vector<int,std::allocator<int>> *)(this + 0x58),local_40,(int *)&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


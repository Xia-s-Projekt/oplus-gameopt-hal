
/* SysRecorder::setCpuLoad(std::vector<float, std::allocator<float> >) */

void __thiscall SysRecorder::setCpuLoad(SysRecorder *this,vector<int,std::allocator<int>> *param_2)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  uint uVar5;
  ulong uVar6;
  float fVar7;
  ulong local_98;
  undefined8 uStack_90;
  void *local_88;
  string local_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  undefined1 local_77;
  undefined6 uStack_76;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((vector<int,std::allocator<int>> *)(this + 0x340) != param_2) {
    std::vector<int,std::allocator<int>>::assign<int*>
              ((vector<int,std::allocator<int>> *)(this + 0x340),*(int **)param_2,
               *(int **)(param_2 + 8));
  }
  uStack_76 = 0;
  local_70 = (void *)0x0;
  local_80 = (string)0x10;
  uStack_7f = 0x64616f4c757063;
  uStack_78 = 0x5f;
  local_77 = 0;
  if (*(long *)(param_2 + 8) != *(long *)param_2) {
    uVar6 = 0;
    do {
      local_98 = 0;
      uStack_90 = 0;
      local_88 = (void *)0x0;
      std::operator+(&local_80,(char)uVar6 + '0');
      pvVar4 = local_88;
      uVar3 = local_98;
      if (1 < DAT_001f0800) {
        fVar7 = *(float *)(*(long *)param_2 + uVar6 * 4);
        uVar5 = atrace_get_enabled_tags();
        if ((uVar5 >> 1 & 1) != 0) {
          pvVar1 = (void *)((ulong)&local_98 | 1);
          if ((uVar3 & 1) != 0) {
            pvVar1 = pvVar4;
          }
          atrace_int_body(pvVar1,(int)(fVar7 * 100.0));
        }
      }
      if ((local_98 & 1) != 0) {
        operator_delete(local_88);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulong)(*(long *)(param_2 + 8) - *(long *)param_2 >> 2));
    if (((byte)local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


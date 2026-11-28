
/* TaskManager::handleSystemTasks() */

void __thiscall TaskManager::handleSystemTasks(TaskManager *this)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int local_70;
  int iStack_6c;
  ulong auStack_68 [2];
  void *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar4 = *(undefined8 **)(this + 0x100);
  puVar1 = *(undefined8 **)(this + 0x108);
  if (puVar1 == puVar4) {
    if (0 < DAT_001f0800) {
      __android_log_print(3,"gameoptHal->TaskManager","no system task needs to handle.");
    }
  }
  else {
    uVar3 = *(uint *)(this + 0x6c);
    if (((int)uVar3 < 1) && (uVar3 = *(uint *)(this + 0x68), (int)uVar3 < 1)) {
      uVar3 = *(uint *)(this + 100);
    }
    do {
      auStack_68[0] = 0;
      local_58 = (void *)0x0;
      auStack_68[1] = 0;
      uVar5 = *puVar4;
      std::string::string((string *)auStack_68,(string *)(puVar4 + 1));
      local_70 = (int)uVar5;
      iStack_6c = (int)((ulong)uVar5 >> 0x20);
      setKeyTask(this,local_70,iStack_6c,uVar3 | 0x80);
      if ((auStack_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
      puVar4 = puVar4 + 4;
    } while (puVar4 != puVar1);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* Intel::checkActionInTable(std::vector<ControllerAction, std::allocator<ControllerAction> >&) */

undefined8 __thiscall Intel::checkActionInTable(Intel *this,vector *param_1)

{
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","action size is %ld",
                        *(long *)(param_1 + 8) - *(long *)param_1 >> 4);
  }
  return 0;
}


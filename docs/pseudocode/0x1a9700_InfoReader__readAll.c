
/* InfoReader::readAll(std::vector<EVENTTYPE, std::allocator<EVENTTYPE> >) */

void InfoReader::readAll(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  if (0 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","all data size %ld",param_3[1] - *param_3 >> 2);
  }
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = param_1 + 1;
  return;
}


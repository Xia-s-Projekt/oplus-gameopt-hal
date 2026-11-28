
/* Boost::getFTstage() */

void Boost::getFTstage(void)

{
  ulong __n;
  long in_x0;
  void *__dest;
  undefined8 *in_x8;
  void *__src;
  
  std::mutex::lock();
  if (*(char *)(in_x0 + 0xf9) == '\0') {
    getStandardStage();
  }
  else {
    *(undefined1 *)(in_x0 + 0xf9) = 0;
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    __src = *(void **)(in_x0 + 0x348);
    __n = *(long *)(in_x0 + 0x350) - (long)__src;
    if (__n != 0) {
      if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      __dest = operator_new(__n);
      *in_x8 = __dest;
      in_x8[1] = __dest;
      in_x8[2] = (void *)((long)__dest + ((long)__n >> 2) * 4);
      memcpy(__dest,__src,__n);
      in_x8[1] = in_x8[1] + __n;
    }
  }
  std::mutex::unlock();
  return;
}


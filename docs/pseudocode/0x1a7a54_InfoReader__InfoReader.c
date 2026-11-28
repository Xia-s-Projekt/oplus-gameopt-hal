
/* InfoReader::InfoReader() */

void __thiscall InfoReader::InfoReader(InfoReader *this)

{
  char *pcVar1;
  undefined8 *puVar2;
  
  pcVar1 = operator_new(0x30);
  *(char **)(this + 0x10) = pcVar1;
  *(undefined8 *)(this + 8) = 0x20;
  *(undefined8 *)this = 0x31;
  builtin_strncpy(pcVar1,"/sys/devices/system/cpu/cpufreq/",0x21);
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x18));
  puVar2 = operator_new(0x10);
  *(undefined8 **)(this + 0x40) = puVar2;
  puVar2[1] = 0x300000002;
  *puVar2 = 0x100000000;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 **)(this + 0x50) = puVar2 + 2;
  *(undefined8 **)(this + 0x48) = puVar2 + 2;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(InfoReader **)(this + 0xe8) = this + 0xf0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(InfoReader **)(this + 0x100) = this + 0x108;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(InfoReader **)(this + 0x118) = this + 0x120;
  return;
}


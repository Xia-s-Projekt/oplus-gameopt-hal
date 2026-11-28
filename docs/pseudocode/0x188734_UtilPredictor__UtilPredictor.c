
/* UtilPredictor::UtilPredictor(UTILPREDICTMETHOD) */

void __thiscall UtilPredictor::UtilPredictor(UtilPredictor *this,int param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  if (2 < DAT_001f0800) {
    __android_log_print(3,"gameoptHal","method %d",param_2);
  }
  if (param_2 == 3) {
    puVar2 = operator_new(0x90);
    puVar2[0xd] = 0;
    puVar2[0xc] = 0;
    puVar2[0xf] = 0;
    puVar2[0xe] = 0;
    puVar2[0x11] = 0;
    puVar2[0x10] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    puVar2[5] = 0;
    puVar2[4] = 0;
    puVar2[7] = 0;
    puVar2[6] = 0;
    *(undefined4 *)(puVar2 + 1) = 4;
    *puVar2 = &PTR__HistoryBase_001ec610;
    puVar2[9] = 0;
    puVar2[8] = 0;
    puVar2[0xb] = 0;
    puVar2[10] = 0;
    puVar2[0xc] = 0;
    puVar2[0xf] = puVar2 + 0xf;
    puVar2[0x10] = puVar2 + 0xf;
    puVar2[0x11] = 0;
    puVar3 = operator_new(0x20);
  }
  else {
    puVar2 = operator_new(0x78);
    puVar2[0xb] = 0;
    puVar2[10] = 0;
    puVar2[0xd] = 0;
    puVar2[0xc] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    puVar2[5] = 0;
    puVar2[4] = 0;
    puVar2[7] = 0;
    puVar2[6] = 0;
    puVar2[9] = 0;
    puVar2[8] = 0;
    puVar2[0xe] = 0;
    *(undefined4 *)(puVar2 + 1) = 4;
    puVar2[0xc] = 0;
    *puVar2 = &PTR__Predictor_001ec5d0;
    puVar3 = operator_new(0x20);
  }
  *puVar3 = &PTR____shared_weak_count_001ebc00;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = puVar2;
  plVar4 = *(long **)(this + 8);
  *(undefined8 **)this = puVar2;
  *(undefined8 **)(this + 8) = puVar3;
  if (plVar4 != (long *)0x0) {
    LOAcquire();
    lVar1 = plVar4[1];
    plVar4[1] = lVar1 + -1;
    LORelease();
    if (lVar1 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      std::__shared_weak_count::__release_weak();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0018888c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)this + 0x10))();
  return;
}


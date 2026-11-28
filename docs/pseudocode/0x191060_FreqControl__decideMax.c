
/* FreqControl::decideMax(std::map<std::string, unsigned long, std::less<std::string >,
   std::allocator<std::pair<std::string const, unsigned long> > >) */

ulong __thiscall FreqControl::decideMax(FreqControl *this,undefined8 *param_2)

{
  bool bVar1;
  __tree<std::string,std::less<std::string>,std::allocator<std::string>> *this_00;
  string *psVar2;
  FreqControl *pFVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  long *plVar15;
  int iVar16;
  
  std::recursive_mutex::lock();
  if ((long *)*param_2 == param_2 + 1) {
    bVar1 = false;
    uVar12 = 0x7fffffff;
    uVar11 = 0x7fffffff;
  }
  else {
    this_00 = (__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
              (this + 0x180);
    iVar13 = 1;
    uVar11 = 0x7fffffff;
    iVar10 = 1;
    uVar12 = 0x7fffffff;
    plVar15 = (long *)*param_2;
    do {
      psVar2 = (string *)(plVar15 + 4);
      pFVar3 = (FreqControl *)
               std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
               find<std::string>(this_00,psVar2);
      uVar7 = uVar11;
      iVar14 = iVar13;
      if (this + 0x188 == pFVar3) {
        iVar6 = 0;
        iVar16 = 1;
        if (iVar13 < 2) goto LAB_00191120;
LAB_00191174:
        plVar8 = (long *)plVar15[1];
        uVar11 = uVar7;
        iVar13 = iVar14;
joined_r0x00191178:
        if (plVar8 != (long *)0x0) goto LAB_0019117c;
LAB_0019119c:
        plVar8 = plVar15 + 2;
        plVar9 = (long *)*plVar8;
        if ((long *)*plVar9 != plVar15) {
          do {
            lVar5 = *plVar8;
            plVar8 = (long *)(lVar5 + 0x10);
            plVar9 = (long *)*plVar8;
          } while (*plVar9 != lVar5);
        }
      }
      else {
        piVar4 = (int *)std::
                        map<std::string,std::pair<PRIOLEVEL,FREQCONTROLTYPE>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<PRIOLEVEL,FREQCONTROLTYPE>>>>
                        ::operator[]((map<std::string,std::pair<PRIOLEVEL,FREQCONTROLTYPE>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<PRIOLEVEL,FREQCONTROLTYPE>>>>
                                      *)this_00,psVar2);
        iVar16 = *piVar4;
        lVar5 = std::
                map<std::string,std::pair<PRIOLEVEL,FREQCONTROLTYPE>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<PRIOLEVEL,FREQCONTROLTYPE>>>>
                ::operator[]((map<std::string,std::pair<PRIOLEVEL,FREQCONTROLTYPE>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::pair<PRIOLEVEL,FREQCONTROLTYPE>>>>
                              *)this_00,psVar2);
        iVar6 = *(int *)(lVar5 + 4);
        if (iVar16 < iVar13) goto LAB_00191174;
LAB_00191120:
        if (iVar6 == 1) {
          uVar7 = plVar15[7];
          if (iVar16 == iVar10) {
            if (uVar12 <= uVar7) {
              uVar7 = uVar12;
            }
            plVar8 = (long *)plVar15[1];
            uVar12 = uVar7;
            goto joined_r0x00191144;
          }
          plVar8 = (long *)plVar15[1];
          uVar12 = uVar7;
          iVar10 = iVar16;
          goto joined_r0x00191178;
        }
        if ((iVar6 != 0) || (uVar7 = plVar15[7], iVar14 = iVar16, iVar16 != iVar13))
        goto LAB_00191174;
        if (uVar11 <= uVar7) {
          uVar7 = uVar11;
        }
        plVar8 = (long *)plVar15[1];
        uVar11 = uVar7;
joined_r0x00191144:
        if (plVar8 == (long *)0x0) goto LAB_0019119c;
LAB_0019117c:
        do {
          plVar9 = plVar8;
          plVar8 = (long *)*plVar9;
        } while ((long *)*plVar9 != (long *)0x0);
      }
      plVar15 = plVar9;
    } while (plVar9 != param_2 + 1);
    bVar1 = iVar10 < iVar13;
  }
  if (uVar11 <= uVar12) {
    uVar12 = uVar11;
  }
  if (!bVar1) {
    uVar11 = uVar12;
  }
  std::recursive_mutex::unlock();
  return uVar11;
}


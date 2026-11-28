
/* GPA::splitString(std::string const&, std::vector<std::string, std::allocator<std::string > >&,
   std::string const&) */

void GPA::splitString(string *param_1,vector *param_2,string *param_3)

{
  string *psVar1;
  size_t sVar2;
  undefined8 *puVar3;
  string *psVar4;
  string sVar5;
  string sVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  string *psVar10;
  string *psVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  string local_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  void *local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  sVar5 = *param_1;
  psVar11 = *(string **)(param_1 + 0x10);
  sVar2 = *(size_t *)(param_3 + 8);
  psVar4 = *(string **)(param_3 + 0x10);
  if (((byte)sVar5 & 1) == 0) {
    psVar11 = param_1 + 1;
  }
  if (((byte)*param_3 & 1) == 0) {
    psVar4 = param_3 + 1;
    sVar2 = (ulong)((byte)*param_3 >> 1);
  }
  if (sVar2 == 0) {
    uVar13 = 0;
LAB_00142a44:
    uVar14 = 0;
    do {
      std::string::string(&local_80,param_1,uVar14,uVar13 - uVar14,(allocator *)param_1);
      puVar3 = *(undefined8 **)(param_2 + 8);
      if (puVar3 < *(undefined8 **)(param_2 + 0x10)) {
        puVar3[2] = local_70;
        puVar3[1] = uStack_78;
        *puVar3 = CONCAT71(uStack_7f,local_80);
        *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 0x18;
      }
      else {
        std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                  ((vector<std::string,std::allocator<std::string>> *)param_2,&local_80);
        if (((byte)local_80 & 1) != 0) {
          operator_delete(local_70);
        }
      }
      bVar8 = ((byte)*param_1 & 1) != 0;
      psVar11 = param_1 + 1;
      if (bVar8) {
        psVar11 = *(string **)(param_1 + 0x10);
      }
      uVar15 = (ulong)((byte)*param_1 >> 1);
      if (bVar8) {
        uVar15 = *(ulong *)(param_1 + 8);
      }
      bVar8 = ((byte)*param_3 & 1) != 0;
      sVar2 = (ulong)((byte)*param_3 >> 1);
      if (bVar8) {
        sVar2 = *(size_t *)(param_3 + 8);
      }
      uVar14 = sVar2 + uVar13;
      psVar4 = param_3 + 1;
      if (bVar8) {
        psVar4 = *(string **)(param_3 + 0x10);
      }
      if (uVar15 < uVar14) break;
      uVar13 = uVar14;
      if (sVar2 != 0) {
        psVar10 = psVar11 + uVar14;
        psVar1 = psVar11 + uVar15;
        lVar12 = (long)psVar1 - (long)psVar10;
        if (lVar12 < (long)sVar2) break;
        sVar5 = *psVar4;
        while( true ) {
          if ((0xfffffffffffffffe < lVar12 - sVar2) ||
             (psVar10 = memchr(psVar10,(uint)(byte)sVar5,(lVar12 - sVar2) + 1),
             psVar10 == (string *)0x0)) goto LAB_001429ec;
          iVar9 = memcmp(psVar10,psVar4,sVar2);
          if (iVar9 == 0) break;
          psVar10 = psVar10 + 1;
          lVar12 = (long)psVar1 - (long)psVar10;
          if (lVar12 < (long)sVar2) goto LAB_001429ec;
        }
        if (psVar10 == psVar1) break;
        uVar13 = (long)psVar10 - (long)psVar11;
      }
    } while (uVar13 != 0xffffffffffffffff);
  }
  else {
    uVar13 = (ulong)((byte)sVar5 >> 1);
    if (((byte)sVar5 & 1) != 0) {
      uVar13 = *(ulong *)(param_1 + 8);
    }
    if ((long)sVar2 <= (long)uVar13) {
      psVar1 = psVar11 + uVar13;
      sVar6 = *psVar4;
      psVar10 = psVar11;
      do {
        if ((0xfffffffffffffffe < uVar13 - sVar2) ||
           (psVar10 = memchr(psVar10,(uint)(byte)sVar6,(uVar13 - sVar2) + 1),
           psVar10 == (string *)0x0)) break;
        iVar9 = memcmp(psVar10,psVar4,sVar2);
        if (iVar9 == 0) {
          if ((psVar10 != psVar1) &&
             (uVar13 = (long)psVar10 - (long)psVar11, uVar13 != 0xffffffffffffffff))
          goto LAB_00142a44;
          break;
        }
        psVar10 = psVar10 + 1;
        uVar13 = (long)psVar1 - (long)psVar10;
      } while ((long)sVar2 <= (long)uVar13);
    }
    uVar14 = 0;
    uVar15 = (ulong)((byte)sVar5 >> 1);
    if (((byte)sVar5 & 1) != 0) {
      uVar15 = *(ulong *)(param_1 + 8);
    }
  }
LAB_001429ec:
  if (uVar14 != uVar15) {
    std::string::string(&local_80,param_1,uVar14,0xffffffffffffffff,(allocator *)param_1);
    puVar3 = *(undefined8 **)(param_2 + 8);
    if (puVar3 < *(undefined8 **)(param_2 + 0x10)) {
      puVar3[2] = local_70;
      puVar3[1] = uStack_78;
      *puVar3 = CONCAT71(uStack_7f,local_80);
      *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 0x18;
    }
    else {
      std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                ((vector<std::string,std::allocator<std::string>> *)param_2,&local_80);
      if (((byte)local_80 & 1) != 0) {
        operator_delete(local_70);
      }
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


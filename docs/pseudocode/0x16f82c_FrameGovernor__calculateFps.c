
/* FrameGovernor::calculateFps(float) */

void __thiscall FrameGovernor::calculateFps(FrameGovernor *this,float param_1)

{
  int iVar1;
  long lVar2;
  float *pfVar3;
  long *plVar4;
  __tree_node_base *p_Var5;
  ulong uVar6;
  __tree_node_base *p_Var7;
  float fVar8;
  long *plVar9;
  __tree_node_base *p_Var10;
  int iVar11;
  long lVar12;
  float *pfVar13;
  __tree_node_base *p_Var14;
  __tree_node_base *p_Var15;
  FrameGovernor *pFVar16;
  FrameGovernor *pFVar17;
  FrameGovernor *pFVar18;
  __tree_node_base *p_Var19;
  float fVar20;
  float fVar21;
  float fVar22;
  int local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  p_Var15 = (__tree_node_base *)(this + 0xa8);
  p_Var5 = *(__tree_node_base **)p_Var15;
  if (*(long *)(this + 0x80) == 0) {
    p_Var7 = p_Var5;
    p_Var14 = p_Var15;
    if (p_Var5 != (__tree_node_base *)0x0) {
      do {
        if (2 < *(int *)(p_Var7 + 0x1c)) {
          p_Var14 = p_Var7;
        }
        p_Var10 = p_Var7 + (ulong)(*(int *)(p_Var7 + 0x1c) < 3) * 8;
        p_Var7 = *(__tree_node_base **)p_Var10;
      } while (*(__tree_node_base **)p_Var10 != (__tree_node_base *)0x0);
      if ((p_Var14 != p_Var15) && (*(int *)(p_Var14 + 0x1c) < 4)) {
        plVar4 = *(long **)(p_Var14 + 8);
        if (*(long **)(p_Var14 + 8) == (long *)0x0) {
          p_Var7 = p_Var14 + 0x10;
          plVar9 = *(long **)p_Var7;
          if ((__tree_node_base *)*plVar9 != p_Var14) {
            do {
              lVar12 = *(long *)p_Var7;
              p_Var7 = (__tree_node_base *)(lVar12 + 0x10);
              plVar9 = *(long **)p_Var7;
            } while (*plVar9 != lVar12);
          }
        }
        else {
          do {
            plVar9 = plVar4;
            plVar4 = (long *)*plVar9;
          } while ((long *)*plVar9 != (long *)0x0);
        }
        if (*(__tree_node_base **)(this + 0xa0) == p_Var14) {
          *(long **)(this + 0xa0) = plVar9;
        }
        *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + -1;
        std::__tree_remove<std::__tree_node_base<void*>*>(p_Var5,p_Var14);
        operator_delete(p_Var14);
      }
    }
    p_Var10 = (__tree_node_base *)(this + 0xc0);
    p_Var7 = *(__tree_node_base **)p_Var10;
    p_Var14 = p_Var7;
    p_Var5 = p_Var10;
    if (p_Var7 != (__tree_node_base *)0x0) {
      do {
        if (2 < *(int *)(p_Var14 + 0x1c)) {
          p_Var5 = p_Var14;
        }
        p_Var19 = p_Var14 + (ulong)(*(int *)(p_Var14 + 0x1c) < 3) * 8;
        p_Var14 = *(__tree_node_base **)p_Var19;
      } while (*(__tree_node_base **)p_Var19 != (__tree_node_base *)0x0);
      if ((p_Var5 != p_Var10) && (*(int *)(p_Var5 + 0x1c) < 4)) {
        plVar4 = *(long **)(p_Var5 + 8);
        if (*(long **)(p_Var5 + 8) == (long *)0x0) {
          p_Var14 = p_Var5 + 0x10;
          plVar9 = *(long **)p_Var14;
          if ((__tree_node_base *)*plVar9 != p_Var5) {
            do {
              lVar12 = *(long *)p_Var14;
              p_Var14 = (__tree_node_base *)(lVar12 + 0x10);
              plVar9 = *(long **)p_Var14;
            } while (*plVar9 != lVar12);
          }
        }
        else {
          do {
            plVar9 = plVar4;
            plVar4 = (long *)*plVar9;
          } while ((long *)*plVar9 != (long *)0x0);
        }
        if (*(__tree_node_base **)(this + 0xb8) == p_Var5) {
          *(long **)(this + 0xb8) = plVar9;
        }
        *(long *)(this + 200) = *(long *)(this + 200) + -1;
        std::__tree_remove<std::__tree_node_base<void*>*>(p_Var7,p_Var5);
        operator_delete(p_Var5);
      }
    }
    pfVar13 = *(float **)(this + 0x28);
    *(undefined4 *)(this + 0x94) = 0xffffffff;
    if (pfVar13 == *(float **)(this + 0x30)) {
      p_Var7 = *(__tree_node_base **)p_Var15;
      p_Var14 = p_Var7;
      p_Var5 = p_Var15;
      if (p_Var7 != (__tree_node_base *)0x0) {
        do {
          if (1 < *(int *)(p_Var14 + 0x1c)) {
            p_Var5 = p_Var14;
          }
          p_Var10 = p_Var14 + (ulong)(*(int *)(p_Var14 + 0x1c) < 2) * 8;
          p_Var14 = *(__tree_node_base **)p_Var10;
        } while (*(__tree_node_base **)p_Var10 != (__tree_node_base *)0x0);
        if ((p_Var5 != p_Var15) && (*(int *)(p_Var5 + 0x1c) < 3)) {
          plVar4 = *(long **)(p_Var5 + 8);
          if (*(long **)(p_Var5 + 8) == (long *)0x0) {
            p_Var15 = p_Var5 + 0x10;
            plVar9 = *(long **)p_Var15;
            if ((__tree_node_base *)*plVar9 != p_Var5) {
              do {
                lVar12 = *(long *)p_Var15;
                p_Var15 = (__tree_node_base *)(lVar12 + 0x10);
                plVar9 = *(long **)p_Var15;
              } while (*plVar9 != lVar12);
            }
          }
          else {
            do {
              plVar9 = plVar4;
              plVar4 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          if (*(__tree_node_base **)(this + 0xa0) == p_Var5) {
            *(long **)(this + 0xa0) = plVar9;
          }
          *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + -1;
          std::__tree_remove<std::__tree_node_base<void*>*>(p_Var7,p_Var5);
          operator_delete(p_Var5);
        }
      }
      if (0 < DAT_001f0800) {
        __android_log_print(3,"gameoptHal","thermal shape is empty");
      }
    }
    else {
      fVar20 = param_1 - (float)*(int *)(this + 0x20);
      fVar21 = *pfVar13;
      if (fVar20 < fVar21) {
        if ((fVar20 < fVar21 + -1.0) &&
           (p_Var7 = *(__tree_node_base **)p_Var15, p_Var14 = p_Var7, p_Var5 = p_Var15,
           p_Var7 != (__tree_node_base *)0x0)) {
          do {
            if (1 < *(int *)(p_Var14 + 0x1c)) {
              p_Var5 = p_Var14;
            }
            p_Var10 = p_Var14 + (ulong)(*(int *)(p_Var14 + 0x1c) < 2) * 8;
            p_Var14 = *(__tree_node_base **)p_Var10;
          } while (*(__tree_node_base **)p_Var10 != (__tree_node_base *)0x0);
          if ((p_Var5 != p_Var15) && (*(int *)(p_Var5 + 0x1c) < 3)) {
            plVar4 = *(long **)(p_Var5 + 8);
            if (*(long **)(p_Var5 + 8) == (long *)0x0) {
              p_Var15 = p_Var5 + 0x10;
              plVar9 = *(long **)p_Var15;
              if ((__tree_node_base *)*plVar9 != p_Var5) {
                do {
                  lVar12 = *(long *)p_Var15;
                  p_Var15 = (__tree_node_base *)(lVar12 + 0x10);
                  plVar9 = *(long **)p_Var15;
                } while (*plVar9 != lVar12);
              }
            }
            else {
              do {
                plVar9 = plVar4;
                plVar4 = (long *)*plVar9;
              } while ((long *)*plVar9 != (long *)0x0);
            }
            if (*(__tree_node_base **)(this + 0xa0) == p_Var5) {
              *(long **)(this + 0xa0) = plVar9;
            }
            *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + -1;
            std::__tree_remove<std::__tree_node_base<void*>*>(p_Var7,p_Var5);
            operator_delete(p_Var5);
          }
        }
      }
      else {
        fVar8 = fVar21;
        if (fVar21 <= fVar20) {
          do {
            pfVar3 = pfVar13;
            fVar21 = fVar8;
            pfVar13 = pfVar3 + 3;
            if (*(float **)(this + 0x30) == pfVar13) break;
            fVar8 = *pfVar13;
          } while (*pfVar13 <= fVar20);
          fVar22 = pfVar3[2];
          fVar8 = pfVar3[1];
        }
        else {
          fVar8 = pfVar13[1];
          fVar22 = pfVar13[2];
        }
        iVar11 = (int)((fVar20 - fVar21) * fVar22 + (float)(int)fVar8);
        p_Var5 = *(__tree_node_base **)(this + 0xa8);
        iVar1 = *(int *)(this + 0x18);
        if (*(int *)(this + 0x18) <= iVar11) {
          iVar1 = iVar11;
        }
        p_Var14 = p_Var15;
        p_Var10 = p_Var5;
        p_Var7 = p_Var15;
        if (p_Var5 == (__tree_node_base *)0x0) {
          p_Var5 = *(__tree_node_base **)p_Var15;
        }
        else {
          do {
            if (1 < *(int *)(p_Var10 + 0x1c)) {
              p_Var14 = p_Var10;
            }
            p_Var19 = p_Var10 + (ulong)(*(int *)(p_Var10 + 0x1c) < 2) * 8;
            p_Var10 = *(__tree_node_base **)p_Var19;
          } while (*(__tree_node_base **)p_Var19 != (__tree_node_base *)0x0);
          if ((p_Var14 == p_Var15) || (2 < *(int *)(p_Var14 + 0x1c))) {
            p_Var7 = (__tree_node_base *)(this + 0xa8);
            do {
              while (p_Var15 = p_Var5, 2 < *(int *)(p_Var15 + 0x1c)) {
                p_Var5 = *(__tree_node_base **)p_Var15;
                p_Var7 = p_Var15;
                if (*(__tree_node_base **)p_Var15 == (__tree_node_base *)0x0) {
                  p_Var5 = *(__tree_node_base **)p_Var15;
                  goto joined_r0x0017000c;
                }
              }
              if (*(int *)(p_Var15 + 0x1c) == 2) break;
              p_Var7 = p_Var15 + 8;
              p_Var5 = *(__tree_node_base **)p_Var7;
            } while (*(__tree_node_base **)p_Var7 != (__tree_node_base *)0x0);
            p_Var5 = *(__tree_node_base **)p_Var7;
          }
          else {
            p_Var14 = (__tree_node_base *)(this + 0xa8);
            p_Var10 = p_Var5;
            do {
              p_Var19 = p_Var10;
              if (*(int *)(p_Var19 + 0x1c) < 3) {
                if (*(int *)(p_Var19 + 0x1c) == 2) break;
                p_Var14 = p_Var19 + 8;
                p_Var10 = *(__tree_node_base **)p_Var14;
              }
              else {
                p_Var10 = *(__tree_node_base **)p_Var19;
                p_Var14 = p_Var19;
              }
            } while (p_Var10 != (__tree_node_base *)0x0);
            p_Var10 = *(__tree_node_base **)p_Var14;
            if (p_Var10 == (__tree_node_base *)0x0) {
              p_Var10 = operator_new(0x28);
              *(undefined8 *)p_Var10 = 0;
              *(undefined8 *)(p_Var10 + 8) = 0;
              *(__tree_node_base **)(p_Var10 + 0x10) = p_Var19;
              *(undefined8 *)(p_Var10 + 0x1c) = 2;
              *(__tree_node_base **)p_Var14 = p_Var10;
              p_Var5 = p_Var10;
              if (**(long **)(this + 0xa0) != 0) {
                *(long *)(this + 0xa0) = **(long **)(this + 0xa0);
                p_Var5 = *(__tree_node_base **)p_Var14;
              }
              std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                        (*(__tree_node_base **)(this + 0xa8),p_Var5);
              p_Var5 = *(__tree_node_base **)(this + 0xa8);
              *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + 1;
            }
            iVar11 = *(int *)(p_Var10 + 0x20);
            if (iVar1 <= *(int *)(p_Var10 + 0x20)) {
              iVar11 = iVar1;
            }
            if (p_Var5 != (__tree_node_base *)0x0) {
              p_Var7 = (__tree_node_base *)(this + 0xa8);
              do {
                while (p_Var15 = p_Var5, 2 < *(int *)(p_Var15 + 0x1c)) {
                  p_Var5 = *(__tree_node_base **)p_Var15;
                  p_Var7 = p_Var15;
                  if (*(__tree_node_base **)p_Var15 == (__tree_node_base *)0x0) goto LAB_00170174;
                }
                if (*(int *)(p_Var15 + 0x1c) == 2) break;
                p_Var7 = p_Var15 + 8;
                p_Var5 = *(__tree_node_base **)p_Var7;
              } while (*(__tree_node_base **)p_Var7 != (__tree_node_base *)0x0);
            }
LAB_00170174:
            p_Var5 = *(__tree_node_base **)p_Var7;
            iVar1 = iVar11;
          }
        }
joined_r0x0017000c:
        if (p_Var5 == (__tree_node_base *)0x0) {
          p_Var5 = operator_new(0x28);
          *(undefined8 *)p_Var5 = 0;
          *(undefined8 *)(p_Var5 + 8) = 0;
          *(__tree_node_base **)(p_Var5 + 0x10) = p_Var15;
          *(undefined8 *)(p_Var5 + 0x1c) = 2;
          *(__tree_node_base **)p_Var7 = p_Var5;
          p_Var15 = p_Var5;
          if (**(long **)(this + 0xa0) != 0) {
            *(long *)(this + 0xa0) = **(long **)(this + 0xa0);
            p_Var15 = *(__tree_node_base **)p_Var7;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                    (*(__tree_node_base **)(this + 0xa8),p_Var15);
          *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + 1;
        }
        *(int *)(p_Var5 + 0x20) = iVar1;
      }
    }
  }
  else {
    p_Var7 = p_Var5;
    p_Var14 = p_Var15;
    if (p_Var5 != (__tree_node_base *)0x0) {
      do {
        if (1 < *(int *)(p_Var7 + 0x1c)) {
          p_Var14 = p_Var7;
        }
        p_Var10 = p_Var7 + (ulong)(*(int *)(p_Var7 + 0x1c) < 2) * 8;
        p_Var7 = *(__tree_node_base **)p_Var10;
      } while (*(__tree_node_base **)p_Var10 != (__tree_node_base *)0x0);
      if ((p_Var14 != p_Var15) && (*(int *)(p_Var14 + 0x1c) < 3)) {
        plVar4 = *(long **)(p_Var14 + 8);
        if (*(long **)(p_Var14 + 8) == (long *)0x0) {
          p_Var7 = p_Var14 + 0x10;
          plVar9 = *(long **)p_Var7;
          if ((__tree_node_base *)*plVar9 != p_Var14) {
            do {
              lVar12 = *(long *)p_Var7;
              p_Var7 = (__tree_node_base *)(lVar12 + 0x10);
              plVar9 = *(long **)p_Var7;
            } while (*plVar9 != lVar12);
          }
        }
        else {
          do {
            plVar9 = plVar4;
            plVar4 = (long *)*plVar9;
          } while ((long *)*plVar9 != (long *)0x0);
        }
        if (*(__tree_node_base **)(this + 0xa0) == p_Var14) {
          *(long **)(this + 0xa0) = plVar9;
        }
        *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + -1;
        std::__tree_remove<std::__tree_node_base<void*>*>(p_Var5,p_Var14);
        operator_delete(p_Var14);
      }
    }
    local_5c = -1;
    uVar6 = getNLFrameLimit(this,param_1 - (float)*(int *)(this + 0x20),&local_5c);
    iVar1 = local_5c;
    if (((uVar6 & 0xff00000000) == 0) || (local_5c < 1)) {
      p_Var7 = *(__tree_node_base **)p_Var15;
      p_Var14 = p_Var7;
      p_Var5 = p_Var15;
      if (p_Var7 != (__tree_node_base *)0x0) {
        do {
          if (2 < *(int *)(p_Var14 + 0x1c)) {
            p_Var5 = p_Var14;
          }
          p_Var10 = p_Var14 + (ulong)(*(int *)(p_Var14 + 0x1c) < 3) * 8;
          p_Var14 = *(__tree_node_base **)p_Var10;
        } while (*(__tree_node_base **)p_Var10 != (__tree_node_base *)0x0);
        if ((p_Var5 != p_Var15) && (*(int *)(p_Var5 + 0x1c) < 4)) {
          plVar4 = *(long **)(p_Var5 + 8);
          if (*(long **)(p_Var5 + 8) == (long *)0x0) {
            p_Var15 = p_Var5 + 0x10;
            plVar9 = *(long **)p_Var15;
            if ((__tree_node_base *)*plVar9 != p_Var5) {
              do {
                lVar12 = *(long *)p_Var15;
                p_Var15 = (__tree_node_base *)(lVar12 + 0x10);
                plVar9 = *(long **)p_Var15;
              } while (*plVar9 != lVar12);
            }
          }
          else {
            do {
              plVar9 = plVar4;
              plVar4 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          if (*(__tree_node_base **)(this + 0xa0) == p_Var5) {
            *(long **)(this + 0xa0) = plVar9;
          }
          *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + -1;
          std::__tree_remove<std::__tree_node_base<void*>*>(p_Var7,p_Var5);
          operator_delete(p_Var5);
        }
      }
      p_Var7 = (__tree_node_base *)(this + 0xc0);
      p_Var14 = *(__tree_node_base **)p_Var7;
      p_Var5 = p_Var14;
      p_Var15 = p_Var7;
      if (p_Var14 != (__tree_node_base *)0x0) {
        do {
          if (2 < *(int *)(p_Var5 + 0x1c)) {
            p_Var15 = p_Var5;
          }
          p_Var10 = p_Var5 + (ulong)(*(int *)(p_Var5 + 0x1c) < 3) * 8;
          p_Var5 = *(__tree_node_base **)p_Var10;
        } while (*(__tree_node_base **)p_Var10 != (__tree_node_base *)0x0);
        if ((p_Var15 != p_Var7) && (*(int *)(p_Var15 + 0x1c) < 4)) {
          plVar4 = *(long **)(p_Var15 + 8);
          if (*(long **)(p_Var15 + 8) == (long *)0x0) {
            p_Var5 = p_Var15 + 0x10;
            plVar9 = *(long **)p_Var5;
            if ((__tree_node_base *)*plVar9 != p_Var15) {
              do {
                lVar12 = *(long *)p_Var5;
                p_Var5 = (__tree_node_base *)(lVar12 + 0x10);
                plVar9 = *(long **)p_Var5;
              } while (*plVar9 != lVar12);
            }
          }
          else {
            do {
              plVar9 = plVar4;
              plVar4 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          if (*(__tree_node_base **)(this + 0xb8) == p_Var15) {
            *(long **)(this + 0xb8) = plVar9;
          }
          *(long *)(this + 200) = *(long *)(this + 200) + -1;
          std::__tree_remove<std::__tree_node_base<void*>*>(p_Var14,p_Var15);
          operator_delete(p_Var15);
        }
      }
      *(undefined4 *)(this + 0x90) = 0x80000000;
    }
    else {
      if (*(__tree_node_base **)p_Var15 == (__tree_node_base *)0x0) {
        p_Var14 = *(__tree_node_base **)p_Var15;
        p_Var5 = p_Var15;
      }
      else {
        p_Var14 = *(__tree_node_base **)p_Var15;
        p_Var5 = (__tree_node_base *)(this + 0xa8);
LAB_0016f9c0:
        do {
          p_Var15 = p_Var14;
          if (*(int *)(p_Var15 + 0x1c) < 4) {
            if (*(int *)(p_Var15 + 0x1c) != 3) {
              p_Var5 = p_Var15 + 8;
              p_Var14 = *(__tree_node_base **)p_Var5;
              if (*(__tree_node_base **)p_Var5 != (__tree_node_base *)0x0) goto LAB_0016f9c0;
            }
            p_Var14 = *(__tree_node_base **)p_Var5;
            goto joined_r0x0016fa60;
          }
          p_Var14 = *(__tree_node_base **)p_Var15;
          p_Var5 = p_Var15;
        } while (*(__tree_node_base **)p_Var15 != (__tree_node_base *)0x0);
        p_Var14 = *(__tree_node_base **)p_Var15;
      }
joined_r0x0016fa60:
      if (p_Var14 == (__tree_node_base *)0x0) {
        p_Var14 = operator_new(0x28);
        *(undefined8 *)p_Var14 = 0;
        *(undefined8 *)(p_Var14 + 8) = 0;
        *(__tree_node_base **)(p_Var14 + 0x10) = p_Var15;
        *(undefined8 *)(p_Var14 + 0x1c) = 3;
        *(__tree_node_base **)p_Var5 = p_Var14;
        p_Var15 = p_Var14;
        if (**(long **)(this + 0xa0) != 0) {
          *(long *)(this + 0xa0) = **(long **)(this + 0xa0);
          p_Var15 = *(__tree_node_base **)p_Var5;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xa8),p_Var15);
        *(long *)(this + 0xb0) = *(long *)(this + 0xb0) + 1;
      }
      *(int *)(p_Var14 + 0x20) = iVar1;
      pFVar16 = this + 0xc0;
      pFVar17 = *(FrameGovernor **)pFVar16;
      pFVar18 = pFVar16;
      if (pFVar17 != (FrameGovernor *)0x0) {
        pFVar16 = this + 0xc0;
        do {
          while (pFVar18 = pFVar17, 3 < *(int *)(pFVar18 + 0x1c)) {
            pFVar16 = pFVar18;
            pFVar17 = *(FrameGovernor **)pFVar18;
            if (*(FrameGovernor **)pFVar18 == (FrameGovernor *)0x0) {
              p_Var15 = *(__tree_node_base **)pFVar18;
              goto joined_r0x0016fb58;
            }
          }
          if (*(int *)(pFVar18 + 0x1c) == 3) break;
          pFVar16 = pFVar18 + 8;
          pFVar17 = *(FrameGovernor **)pFVar16;
        } while (*(FrameGovernor **)pFVar16 != (FrameGovernor *)0x0);
      }
      p_Var15 = *(__tree_node_base **)pFVar16;
joined_r0x0016fb58:
      if (p_Var15 == (__tree_node_base *)0x0) {
        p_Var15 = operator_new(0x28);
        *(undefined8 *)p_Var15 = 0;
        *(undefined8 *)(p_Var15 + 8) = 0;
        *(FrameGovernor **)(p_Var15 + 0x10) = pFVar18;
        *(undefined8 *)(p_Var15 + 0x1c) = 3;
        *(__tree_node_base **)pFVar16 = p_Var15;
        p_Var5 = p_Var15;
        if (**(long **)(this + 0xb8) != 0) {
          *(long *)(this + 0xb8) = **(long **)(this + 0xb8);
          p_Var5 = *(__tree_node_base **)pFVar16;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
                  (*(__tree_node_base **)(this + 0xc0),p_Var5);
        *(long *)(this + 200) = *(long *)(this + 200) + 1;
      }
      *(int *)(p_Var15 + 0x20) = iVar1;
      *(int *)(this + 0x90) = (int)uVar6;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


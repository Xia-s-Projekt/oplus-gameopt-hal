
/* GameScene::parseSceneStrategy(Json::Value&) */

void GameScene::parseSceneStrategy(Value *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  Value *pVVar9;
  byte *pbVar10;
  Value *in_x1;
  SceneStrategy *in_x8;
  byte *pbVar11;
  undefined4 *puVar12;
  void *local_138;
  void *local_120;
  string local_108 [16];
  byte *local_f8;
  int *local_f0;
  int *local_e8;
  int *local_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  undefined4 *local_c8;
  uint local_bc;
  uint *local_b8;
  uint *local_b0;
  uint *local_a8;
  byte *local_a0;
  byte *local_98;
  undefined8 local_90;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)(in_x8 + 0xf8) = 0;
  *(undefined8 *)(in_x8 + 0xf0) = 0;
  *(undefined8 *)(in_x8 + 0x108) = 0;
  *(undefined8 *)(in_x8 + 0x100) = 0;
  *(undefined8 *)(in_x8 + 0xd8) = 0;
  *(undefined8 *)(in_x8 + 0xd0) = 0;
  *(undefined8 *)(in_x8 + 0xe8) = 0;
  *(undefined8 *)(in_x8 + 0xe0) = 0;
  *(undefined8 *)(in_x8 + 0xb8) = 0;
  *(undefined8 *)(in_x8 + 0xb0) = 0;
  *(undefined8 *)(in_x8 + 200) = 0;
  *(undefined8 *)(in_x8 + 0xc0) = 0;
  *(undefined8 *)(in_x8 + 0x98) = 0;
  *(undefined8 *)(in_x8 + 0x90) = 0;
  *(undefined8 *)(in_x8 + 0xa8) = 0;
  *(undefined8 *)(in_x8 + 0xa0) = 0;
  *(undefined8 *)(in_x8 + 0x78) = 0;
  *(undefined8 *)(in_x8 + 0x70) = 0;
  *(undefined8 *)(in_x8 + 0x88) = 0;
  *(undefined8 *)(in_x8 + 0x80) = 0;
  *(undefined8 *)(in_x8 + 0x58) = 0;
  *(undefined8 *)(in_x8 + 0x50) = 0;
  *(undefined8 *)(in_x8 + 0x68) = 0;
  *(undefined8 *)(in_x8 + 0x60) = 0;
  *(undefined8 *)(in_x8 + 0x38) = 0;
  *(undefined8 *)(in_x8 + 0x30) = 0;
  *(undefined8 *)(in_x8 + 0x48) = 0;
  *(undefined8 *)(in_x8 + 0x40) = 0;
  *(undefined8 *)(in_x8 + 0x18) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  *(undefined8 *)(in_x8 + 0x28) = 0;
  *(undefined8 *)(in_x8 + 0x20) = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)in_x8 = 0;
  SceneStrategy::SceneStrategy(in_x8);
  puVar12 = *(undefined4 **)(param_1 + 0x1e8);
  puVar1 = *(undefined4 **)(param_1 + 0x1f0);
  if (puVar12 != puVar1) {
    do {
      switch(*puVar12) {
      case 0:
        uVar8 = Json::Value::isMember(in_x1,"freq");
        if ((uVar8 & 1) != 0) {
          local_88 = 0;
          uStack_80 = 0;
          local_78 = (void *)0x0;
          Json::Value::operator[](in_x1,"freq");
          Json::Value::asString();
          local_a0 = (byte *)0x0;
          local_98 = (byte *)0x0;
          local_90 = 0;
          local_b0 = (uint *)0x0;
          local_a8 = (void *)0x0;
          local_b8 = (uint *)0x2c02;
          GPA::splitString((string *)&local_88,(vector *)&local_a0,(string *)&local_b8);
          if (((ulong)local_b8 & 1) != 0) {
            operator_delete(local_a8);
          }
          pbVar5 = local_98;
          local_b8 = (uint *)0x0;
          local_b0 = (uint *)0x0;
          local_a8 = (uint *)0x0;
          puVar3 = local_b8;
          for (pbVar10 = local_a0; local_b8 = puVar3, pbVar10 != pbVar5; pbVar10 = pbVar10 + 0x18) {
            if ((*pbVar10 & 1) == 0) {
              pbVar11 = pbVar10 + 1;
            }
            else {
              pbVar11 = *(byte **)(pbVar10 + 0x10);
            }
            lVar7 = atol((char *)pbVar11);
            local_bc = (uint)lVar7;
            if (local_b0 < local_a8) {
              *local_b0 = local_bc;
              local_b0 = local_b0 + 1;
            }
            else {
              std::vector<unsigned_int,std::allocator<unsigned_int>>::
              __push_back_slow_path<unsigned_int>
                        ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_b8,&local_bc);
            }
            puVar3 = local_b8;
          }
          uVar8 = (long)local_b0 - (long)puVar3;
          local_d8 = (undefined4 *)0x0;
          local_d0 = (undefined4 *)0x0;
          local_c8 = (undefined4 *)0x0;
          if (uVar8 != 0) {
            if ((long)uVar8 < 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            local_d8 = operator_new(uVar8);
            local_c8 = local_d8 + ((long)uVar8 >> 2);
            local_d0 = local_d8;
            memcpy(local_d8,puVar3,uVar8);
            local_d0 = (undefined4 *)((long)local_d0 + uVar8);
            uVar8 = (long)local_d0 - (long)local_d8 >> 2;
            if (uVar8 < 4) {
              if (local_d8 == (undefined4 *)0x0) goto LAB_001bd860;
            }
            else {
              *(undefined4 *)(in_x8 + 4) = *local_d8;
              *(undefined4 *)in_x8 = local_d8[1];
              *(undefined4 *)(in_x8 + 0x14) = local_d8[2];
              *(undefined4 *)(in_x8 + 0x10) = local_d8[3];
              if (uVar8 == 7) {
                *(undefined4 *)(in_x8 + 8) = local_d8[4];
                *(undefined4 *)(in_x8 + 0xc) = local_d8[5];
                uVar6 = local_d8[6];
LAB_001bd838:
                *(undefined4 *)(in_x8 + 0x18) = uVar6;
              }
              else if (uVar8 == 6) {
                *(undefined4 *)(in_x8 + 8) = local_d8[4];
                *(undefined4 *)(in_x8 + 0xc) = local_d8[5];
              }
              else if (uVar8 == 5) {
                uVar6 = local_d8[4];
                goto LAB_001bd838;
              }
              in_x8[0x1c] = (SceneStrategy)0x1;
            }
            local_d0 = local_d8;
            operator_delete(local_d8);
          }
LAB_001bd860:
          if (local_b8 != (uint *)0x0) {
            local_b0 = local_b8;
            operator_delete(local_b8);
          }
          pbVar5 = local_a0;
          pbVar10 = local_a0;
          pbVar11 = local_98;
          if (local_a0 != (byte *)0x0) {
            while (pbVar4 = pbVar11, local_a0 = pbVar10, pbVar4 != pbVar5) {
              pbVar11 = pbVar4 + -0x18;
              if ((*pbVar11 & 1) != 0) {
                operator_delete(*(void **)(pbVar4 + -8));
                pbVar10 = local_a0;
              }
            }
            goto LAB_001bd8bc;
          }
LAB_001bd8c0:
          if ((local_88 & 1) != 0) {
            operator_delete(local_78);
          }
        }
        break;
      case 1:
        uVar8 = Json::Value::isMember(in_x1,"cmin");
        if ((uVar8 & 1) != 0) {
          local_88 = 0;
          uStack_80 = 0;
          local_78 = (void *)0x0;
          Json::Value::operator[](in_x1,"cmin");
          Json::Value::asString();
          local_a0 = (byte *)0x0;
          local_98 = (byte *)0x0;
          local_90 = 0;
          local_b0 = (uint *)0x0;
          local_a8 = (void *)0x0;
          local_b8 = (uint *)0x2c02;
          GPA::splitString((string *)&local_88,(vector *)&local_a0,(string *)&local_b8);
          if (((ulong)local_b8 & 1) != 0) {
            operator_delete(local_a8);
          }
          pbVar5 = local_98;
          local_b8 = (uint *)0x0;
          local_b0 = (uint *)0x0;
          local_a8 = (uint *)0x0;
          puVar3 = local_b8;
          for (pbVar10 = local_a0; local_b8 = puVar3, pbVar10 != pbVar5; pbVar10 = pbVar10 + 0x18) {
            if ((*pbVar10 & 1) == 0) {
              pbVar11 = pbVar10 + 1;
            }
            else {
              pbVar11 = *(byte **)(pbVar10 + 0x10);
            }
            local_bc = atoi((char *)pbVar11);
            if (local_b0 < local_a8) {
              *local_b0 = local_bc;
              local_b0 = local_b0 + 1;
            }
            else {
              std::vector<unsigned_int,std::allocator<unsigned_int>>::
              __push_back_slow_path<unsigned_int>
                        ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_b8,&local_bc);
            }
            puVar3 = local_b8;
          }
          uVar8 = (long)local_b0 - (long)puVar3;
          local_120 = (void *)0x0;
          if (uVar8 != 0) {
            if ((long)uVar8 < 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            local_120 = operator_new(uVar8);
            memcpy(local_120,puVar3,uVar8);
          }
          SceneStrategy::constructMinfreq();
          if (local_120 != (void *)0x0) {
            operator_delete(local_120);
          }
          if (local_b8 != (uint *)0x0) {
            local_b0 = local_b8;
            operator_delete(local_b8);
          }
          pbVar5 = local_a0;
          pbVar10 = local_a0;
          pbVar11 = local_98;
          if (local_a0 == (byte *)0x0) goto LAB_001bd8c0;
          while (pbVar4 = pbVar11, local_a0 = pbVar10, pbVar4 != pbVar5) {
            pbVar11 = pbVar4 + -0x18;
            if ((*pbVar11 & 1) != 0) {
              operator_delete(*(void **)(pbVar4 + -8));
              pbVar10 = local_a0;
            }
          }
LAB_001bd8bc:
          local_98 = pbVar5;
          operator_delete(pbVar10);
          goto LAB_001bd8c0;
        }
        break;
      case 2:
        uVar8 = Json::Value::isMember(in_x1,"boost");
        if ((uVar8 & 1) != 0) {
          local_88 = 0;
          uStack_80 = 0;
          local_78 = (void *)0x0;
          Json::Value::operator[](in_x1,"boost");
          Json::Value::asString();
          local_a0 = (byte *)0x0;
          local_98 = (byte *)0x0;
          local_90 = 0;
          local_b0 = (uint *)0x0;
          local_a8 = (void *)0x0;
          local_b8 = (uint *)0x2c02;
          GPA::splitString((string *)&local_88,(vector *)&local_a0,(string *)&local_b8);
          if (((ulong)local_b8 & 1) != 0) {
            operator_delete(local_a8);
          }
          pbVar5 = local_98;
          local_b8 = (uint *)0x0;
          local_b0 = (uint *)0x0;
          local_a8 = (uint *)0x0;
          puVar3 = local_b8;
          for (pbVar10 = local_a0; local_b8 = puVar3, pbVar10 != pbVar5; pbVar10 = pbVar10 + 0x18) {
            if ((*pbVar10 & 1) == 0) {
              pbVar11 = pbVar10 + 1;
            }
            else {
              pbVar11 = *(byte **)(pbVar10 + 0x10);
            }
            local_bc = atoi((char *)pbVar11);
            if (local_b0 < local_a8) {
              *local_b0 = local_bc;
              local_b0 = local_b0 + 1;
            }
            else {
              std::vector<unsigned_int,std::allocator<unsigned_int>>::
              __push_back_slow_path<unsigned_int>
                        ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_b8,&local_bc);
            }
            puVar3 = local_b8;
          }
          uVar8 = (long)local_b0 - (long)puVar3;
          local_138 = (void *)0x0;
          if (uVar8 != 0) {
            if ((long)uVar8 < 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            local_138 = operator_new(uVar8);
            memcpy(local_138,puVar3,uVar8);
          }
          SceneStrategy::constructBoostModel();
          if (local_138 != (void *)0x0) {
            operator_delete(local_138);
          }
          if (local_b8 != (uint *)0x0) {
            local_b0 = local_b8;
            operator_delete(local_b8);
          }
          pbVar5 = local_a0;
          pbVar10 = local_a0;
          pbVar11 = local_98;
          if (local_a0 != (byte *)0x0) {
            while (pbVar4 = pbVar11, local_a0 = pbVar10, pbVar4 != pbVar5) {
              pbVar11 = pbVar4 + -0x18;
              if ((*pbVar11 & 1) != 0) {
                operator_delete(*(void **)(pbVar4 + -8));
                pbVar10 = local_a0;
              }
            }
            goto LAB_001bd8bc;
          }
          goto LAB_001bd8c0;
        }
        break;
      case 3:
        uVar8 = Json::Value::isMember(in_x1,"thread");
        if ((uVar8 & 1) != 0) {
          local_88 = 0;
          uStack_80 = 0;
          local_78 = (void *)0x0;
          Json::Value::operator[](in_x1,"thread");
          Json::Value::asString();
          local_a0 = (byte *)0x0;
          local_98 = (byte *)0x0;
          local_90 = 0;
          local_b0 = (uint *)0x0;
          local_a8 = (uint *)0x0;
          local_b8 = (uint *)0x2c02;
          GPA::splitString((string *)&local_88,(vector *)&local_a0,(string *)&local_b8);
          if (((ulong)local_b8 & 1) != 0) {
            operator_delete(local_a8);
          }
          pbVar5 = local_a0;
          in_x8[0x90] = (SceneStrategy)0x1;
          pbVar10 = local_a0;
          pbVar11 = local_98;
          if (local_a0 != (byte *)0x0) {
            while (pbVar4 = pbVar11, local_a0 = pbVar10, pbVar4 != pbVar5) {
              pbVar11 = pbVar4 + -0x18;
              if ((*pbVar11 & 1) != 0) {
                operator_delete(*(void **)(pbVar4 + -8));
                pbVar10 = local_a0;
              }
            }
            goto LAB_001bd8bc;
          }
          goto LAB_001bd8c0;
        }
        break;
      case 4:
        uVar8 = Json::Value::isMember(in_x1,"time");
        if ((uVar8 & 1) != 0) {
          pVVar9 = (Value *)Json::Value::operator[](in_x1,"time");
          uVar6 = Json::Value::asInt(pVVar9);
          *(undefined4 *)(in_x8 + 0xf0) = uVar6;
        }
        break;
      case 5:
        uVar8 = Json::Value::isMember(in_x1,"memfreq");
        if ((uVar8 & 1) != 0) {
          local_88 = 0;
          uStack_80 = 0;
          local_78 = (void *)0x0;
          Json::Value::operator[](in_x1,"memfreq");
          Json::Value::asString();
          local_a0 = (byte *)0x0;
          local_98 = (byte *)0x0;
          local_90 = 0;
          local_b0 = (uint *)0x0;
          local_a8 = (void *)0x0;
          local_b8 = (uint *)0x2c02;
          GPA::splitString((string *)&local_88,(vector *)&local_a0,(string *)&local_b8);
          if (((ulong)local_b8 & 1) != 0) {
            operator_delete(local_a8);
          }
          pbVar5 = local_98;
          local_b8 = (uint *)0x0;
          local_b0 = (uint *)0x0;
          local_a8 = (uint *)0x0;
          puVar3 = local_b8;
          for (pbVar10 = local_a0; local_b8 = puVar3, pbVar10 != pbVar5; pbVar10 = pbVar10 + 0x18) {
            if ((*pbVar10 & 1) == 0) {
              pbVar11 = pbVar10 + 1;
            }
            else {
              pbVar11 = *(byte **)(pbVar10 + 0x10);
            }
            local_bc = atoi((char *)pbVar11);
            if (local_b0 < local_a8) {
              *local_b0 = local_bc;
              local_b0 = local_b0 + 1;
            }
            else {
              std::vector<unsigned_int,std::allocator<unsigned_int>>::
              __push_back_slow_path<unsigned_int>
                        ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_b8,&local_bc);
            }
            puVar3 = local_b8;
          }
          uVar8 = (long)local_b0 - (long)puVar3;
          local_f0 = (int *)0x0;
          local_e8 = (int *)0x0;
          local_e0 = (int *)0x0;
          if (uVar8 != 0) {
            if ((long)uVar8 < 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            local_f0 = operator_new(uVar8);
            local_e0 = local_f0 + ((long)uVar8 >> 2);
            local_e8 = local_f0;
            memcpy(local_f0,puVar3,uVar8);
            local_e8 = (int *)((long)local_e8 + uVar8);
          }
          if ((long)local_e8 - (long)local_f0 == 0x20) {
            if ((vector<int,std::allocator<int>> *)(in_x8 + 0x98) !=
                (vector<int,std::allocator<int>> *)&local_f0) {
              std::vector<int,std::allocator<int>>::assign<int*>
                        ((vector<int,std::allocator<int>> *)(in_x8 + 0x98),local_f0,local_e8);
            }
            in_x8[0xb0] = (SceneStrategy)0x1;
          }
          if (local_f0 != (int *)0x0) {
            local_e8 = local_f0;
            operator_delete(local_f0);
          }
          if (local_b8 != (uint *)0x0) {
            local_b0 = local_b8;
            operator_delete(local_b8);
          }
          pbVar5 = local_a0;
          pbVar10 = local_a0;
          pbVar11 = local_98;
          if (local_a0 != (byte *)0x0) {
            while (pbVar4 = pbVar11, local_a0 = pbVar10, pbVar4 != pbVar5) {
              pbVar11 = pbVar4 + -0x18;
              if ((*pbVar11 & 1) != 0) {
                operator_delete(*(void **)(pbVar4 + -8));
                pbVar10 = local_a0;
              }
            }
            goto LAB_001bd8bc;
          }
          goto LAB_001bd8c0;
        }
        break;
      case 6:
        uVar8 = Json::Value::isMember(in_x1,"ddr");
        if ((uVar8 & 1) != 0) {
          local_88 = 0;
          uStack_80 = 0;
          local_78 = (void *)0x0;
          Json::Value::operator[](in_x1,"ddr");
          Json::Value::asString();
          std::string::string(local_108,(string *)&local_88);
          std::string::operator=((string *)(in_x8 + 0xb8),local_108);
          in_x8[0xd0] = (SceneStrategy)0x1;
          pbVar10 = local_f8;
          pbVar5 = local_98;
          if (((byte)local_108[0] & 1) != 0) goto LAB_001bd8bc;
          goto LAB_001bd8c0;
        }
        break;
      case 7:
        uVar8 = Json::Value::isMember(in_x1,"move");
        if ((uVar8 & 1) != 0) {
          pVVar9 = (Value *)Json::Value::operator[](in_x1,"move");
          uVar6 = Json::Value::asInt(pVVar9);
          *(undefined4 *)(in_x8 + 0xf4) = uVar6;
        }
        break;
      case 8:
        uVar8 = Json::Value::isMember(in_x1,"down");
        if ((uVar8 & 1) != 0) {
          pVVar9 = (Value *)Json::Value::operator[](in_x1,"down");
          uVar6 = Json::Value::asInt(pVVar9);
          *(undefined4 *)(in_x8 + 0xf8) = uVar6;
        }
        break;
      case 9:
        uVar8 = Json::Value::isMember(in_x1,"pdown");
        if ((uVar8 & 1) != 0) {
          pVVar9 = (Value *)Json::Value::operator[](in_x1,"pdown");
          uVar6 = Json::Value::asInt(pVVar9);
          *(undefined4 *)(in_x8 + 0xfc) = uVar6;
        }
        break;
      case 10:
        uVar8 = Json::Value::isMember(in_x1,"tumax");
        if ((uVar8 & 1) != 0) {
          pVVar9 = (Value *)Json::Value::operator[](in_x1,"tumax");
          uVar6 = Json::Value::asInt(pVVar9);
          *(undefined4 *)(in_x8 + 0x100) = uVar6;
        }
        break;
      case 0xb:
        uVar8 = Json::Value::isMember(in_x1,"tuavg");
        if ((uVar8 & 1) != 0) {
          pVVar9 = (Value *)Json::Value::operator[](in_x1,"tuavg");
          uVar6 = Json::Value::asInt(pVVar9);
          *(undefined4 *)(in_x8 + 0x104) = uVar6;
        }
        break;
      case 0xc:
        uVar8 = Json::Value::isMember(in_x1,"player");
        if ((uVar8 & 1) != 0) {
          pVVar9 = (Value *)Json::Value::operator[](in_x1,"player");
          uVar6 = Json::Value::asInt(pVVar9);
          *(undefined4 *)(in_x8 + 0x108) = uVar6;
        }
        break;
      case 0xd:
        uVar8 = Json::Value::isMember(in_x1,"drawcall");
        if ((uVar8 & 1) != 0) {
          pVVar9 = (Value *)Json::Value::operator[](in_x1,"drawcall");
          uVar6 = Json::Value::asInt(pVVar9);
          *(undefined4 *)(in_x8 + 0x10c) = uVar6;
        }
      }
      puVar12 = puVar12 + 1;
    } while (puVar12 != puVar1);
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


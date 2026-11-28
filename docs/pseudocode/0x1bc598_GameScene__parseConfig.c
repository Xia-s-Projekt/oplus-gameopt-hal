
/* GameScene::parseConfig(unsigned long, std::string) */

void __thiscall GameScene::parseConfig(GameScene *this,ulong param_1,string *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  GameInfoCenter *pGVar5;
  undefined8 *puVar6;
  ulong uVar7;
  Value *pVVar8;
  Event *pEVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 uVar12;
  long *plVar13;
  string *psVar14;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001f0aac);
  if (DAT_001f0ad8 == (GameInfoCenter *)0x0) {
    pGVar5 = operator_new(0x120);
    GameInfoCenter::GameInfoCenter(pGVar5);
    DAT_001f0ad8 = pGVar5;
  }
  pGVar5 = DAT_001f0ad8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001f0aac);
  std::string::string((string *)&local_1e0,(string *)(pGVar5 + 0x30));
  psVar14 = (string *)(this + 0xd0);
  if (((byte)*psVar14 & 1) == 0) {
    this[0xd1] = (GameScene)0x0;
  }
  else {
    **(undefined1 **)(this + 0xe0) = 0;
    *(undefined8 *)(this + 0xd8) = 0;
    if (((byte)this[0xd0] & 1) != 0) {
      operator_delete(*(void **)(this + 0xe0));
    }
  }
  *(undefined8 *)(this + 0xe0) = local_1d0;
  *(undefined8 *)(this + 0xd8) = uStack_1d8;
  *(undefined8 *)psVar14 = local_1e0;
  puVar6 = (undefined8 *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                              *)&DAT_001f1d98,psVar14);
  DAT_001f1df8 = puVar6 != &DAT_001f1da0;
  if ((*(ulong *)(this + 8) & param_1) != 0) {
    if (((byte)*param_3 & 1) == 0) {
      if ((byte)*param_3 >> 1 == 0) goto LAB_001bce48;
    }
    else if (*(long *)(param_3 + 8) == 0) goto LAB_001bce48;
    local_80 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    Json::Value::Value((Value *)&local_a0,0);
    uVar7 = GPA::stringToJson(param_3,(Value *)&local_a0);
    if ((uVar7 & 1) == 0) {
      if (-1 < DAT_001f0800) {
        __android_log_print(6,"gameoptHal","parser gamescene config failed");
      }
    }
    else {
      local_b0 = 0;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      Json::Value::Value((Value *)&local_d0,0);
      puVar6 = operator_new(0x80);
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = &PTR____shared_ptr_emplace_001ebaf0;
      Event::Event((Event *)(puVar6 + 3));
      plVar13 = *(long **)(this + 0x150);
      *(Event **)(this + 0x148) = (Event *)(puVar6 + 3);
      *(undefined8 **)(this + 0x150) = puVar6;
      if (plVar13 != (long *)0x0) {
        LOAcquire();
        lVar4 = plVar13[1];
        plVar13[1] = lVar4 + -1;
        LORelease();
        if (lVar4 == 0) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          std::__shared_weak_count::__release_weak();
        }
      }
      puVar2 = *(undefined4 **)(this + 0x1d8);
      for (puVar1 = *(undefined4 **)(this + 0x1d0); puVar1 != puVar2; puVar1 = puVar1 + 1) {
        switch(*puVar1) {
        case 0:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"start");
          if ((uVar7 & 1) != 0) {
            pVVar8 = (Value *)Json::Value::operator[]((Value *)&local_a0,"start");
            Json::Value::operator=((Value *)&local_d0,pVVar8);
            uStack_e8 = 0;
            local_f0 = 0;
            local_d8 = 0;
            uStack_e0 = 0;
            uStack_108 = 0;
            local_110 = 0;
            uStack_f8 = 0;
            uStack_100 = 0;
            uStack_128 = 0;
            local_130 = 0;
            uStack_118 = 0;
            uStack_120 = 0;
            uStack_148 = 0;
            local_150 = 0;
            uStack_138 = 0;
            uStack_140 = 0;
            uStack_168 = 0;
            local_170 = 0;
            uStack_158 = 0;
            uStack_160 = 0;
            uStack_188 = 0;
            local_190 = 0;
            uStack_178 = 0;
            uStack_180 = 0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            uStack_198 = 0;
            uStack_1a0 = 0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            parseSceneStrategy((Value *)this);
            Event::addEvent(*(Event **)(this + 0x148),0x13,1,1);
LAB_001bc7c4:
            addGameSceneToRecognize(this,*puVar1,&local_1e0);
            SceneStrategy::~SceneStrategy((SceneStrategy *)&local_1e0);
          }
          break;
        case 1:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"loading");
          if ((uVar7 & 1) != 0) {
            pVVar8 = (Value *)Json::Value::operator[]((Value *)&local_a0,"loading");
            Json::Value::operator=((Value *)&local_d0,pVVar8);
            uStack_e8 = 0;
            local_f0 = 0;
            local_d8 = 0;
            uStack_e0 = 0;
            uStack_108 = 0;
            local_110 = 0;
            uStack_f8 = 0;
            uStack_100 = 0;
            uStack_128 = 0;
            local_130 = 0;
            uStack_118 = 0;
            uStack_120 = 0;
            uStack_148 = 0;
            local_150 = 0;
            uStack_138 = 0;
            uStack_140 = 0;
            uStack_168 = 0;
            local_170 = 0;
            uStack_158 = 0;
            uStack_160 = 0;
            uStack_188 = 0;
            local_190 = 0;
            uStack_178 = 0;
            uStack_180 = 0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            uStack_198 = 0;
            uStack_1a0 = 0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            parseSceneStrategy((Value *)this);
            DAT_001f1e0c = uStack_e8;
            DAT_001f1e14 = local_f0._4_4_;
            DAT_001f1e18 = (undefined4)local_d8;
            DAT_001f1e00 = NEON_rev64(uStack_e0,4);
            DAT_001f1e08 = local_d8._4_4_;
            if (DAT_001f1df8 != '\0') goto LAB_001bc7c4;
            pEVar9 = *(Event **)(this + 0x148);
            uVar10 = 0x14;
            uVar12 = 0x3c;
LAB_001bcc10:
            Event::addEvent(pEVar9,uVar10,uVar12,0);
            goto LAB_001bc7c4;
          }
          break;
        case 2:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"sceneswitch");
          if ((uVar7 & 1) != 0) {
            pVVar8 = (Value *)Json::Value::operator[]((Value *)&local_a0,"sceneswitch");
            Json::Value::operator=((Value *)&local_d0,pVVar8);
            uStack_e8 = 0;
            local_f0 = 0;
            local_d8 = 0;
            uStack_e0 = 0;
            uStack_108 = 0;
            local_110 = 0;
            uStack_f8 = 0;
            uStack_100 = 0;
            uStack_128 = 0;
            local_130 = 0;
            uStack_118 = 0;
            uStack_120 = 0;
            uStack_148 = 0;
            local_150 = 0;
            uStack_138 = 0;
            uStack_140 = 0;
            uStack_168 = 0;
            local_170 = 0;
            uStack_158 = 0;
            uStack_160 = 0;
            uStack_188 = 0;
            local_190 = 0;
            uStack_178 = 0;
            uStack_180 = 0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            uStack_198 = 0;
            uStack_1a0 = 0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            parseSceneStrategy((Value *)this);
            DAT_001f1e28 = uStack_e8;
            DAT_001f1e30 = local_f0._4_4_;
            DAT_001f1e34 = (undefined4)local_d8;
            DAT_001f1e1c = NEON_rev64(uStack_e0,4);
            DAT_001f1e24 = local_d8._4_4_;
            if (DAT_001f1df8 == '\0') {
              pEVar9 = *(Event **)(this + 0x148);
              uVar10 = 0x15;
              uVar12 = 0x78;
              goto LAB_001bcc10;
            }
            goto LAB_001bc7c4;
          }
          break;
        case 3:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"tuanzhan");
          if ((uVar7 & 1) != 0) {
            pVVar8 = (Value *)Json::Value::operator[]((Value *)&local_a0,"tuanzhan");
            Json::Value::operator=((Value *)&local_d0,pVVar8);
            uStack_e8 = 0;
            local_f0 = 0;
            local_d8 = 0;
            uStack_e0 = 0;
            uStack_108 = 0;
            local_110 = 0;
            uStack_f8 = 0;
            uStack_100 = 0;
            uStack_128 = 0;
            local_130 = 0;
            uStack_118 = 0;
            uStack_120 = 0;
            uStack_148 = 0;
            local_150 = 0;
            uStack_138 = 0;
            uStack_140 = 0;
            uStack_168 = 0;
            local_170 = 0;
            uStack_158 = 0;
            uStack_160 = 0;
            uStack_188 = 0;
            local_190 = 0;
            uStack_178 = 0;
            uStack_180 = 0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            uStack_198 = 0;
            uStack_1a0 = 0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            parseSceneStrategy((Value *)this);
            DAT_001f1e38 = NEON_rev64(uStack_e0,4);
            DAT_001f1e44 = uStack_e8;
            DAT_001f1e4c = local_f0._4_4_;
            DAT_001f1e50 = (undefined4)local_d8;
            DAT_001f1e40 = local_d8._4_4_;
            pEVar9 = *(Event **)(this + 0x148);
            uVar10 = 0x16;
LAB_001bcc0c:
            uVar12 = 0x78;
            goto LAB_001bcc10;
          }
          break;
        case 4:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"battle");
          if ((uVar7 & 1) != 0) {
            pVVar8 = (Value *)Json::Value::operator[]((Value *)&local_a0,"battle");
            Json::Value::operator=((Value *)&local_d0,pVVar8);
            uStack_e8 = 0;
            local_f0 = 0;
            local_d8 = 0;
            uStack_e0 = 0;
            uStack_108 = 0;
            local_110 = 0;
            uStack_f8 = 0;
            uStack_100 = 0;
            uStack_128 = 0;
            local_130 = 0;
            uStack_118 = 0;
            uStack_120 = 0;
            uStack_148 = 0;
            local_150 = 0;
            uStack_138 = 0;
            uStack_140 = 0;
            uStack_168 = 0;
            local_170 = 0;
            uStack_158 = 0;
            uStack_160 = 0;
            uStack_188 = 0;
            local_190 = 0;
            uStack_178 = 0;
            uStack_180 = 0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            uStack_198 = 0;
            uStack_1a0 = 0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            parseSceneStrategy((Value *)this);
            DAT_001f1e54 = NEON_rev64(uStack_e0,4);
            DAT_001f1e60 = uStack_e8;
            DAT_001f1e68 = local_f0._4_4_;
            DAT_001f1e6c = (undefined4)local_d8;
            DAT_001f1e5c = local_d8._4_4_;
            pEVar9 = *(Event **)(this + 0x148);
            uVar10 = 0x17;
            goto LAB_001bcc0c;
          }
          break;
        case 5:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"rolefreeze");
          if ((uVar7 & 1) != 0) {
            pVVar8 = (Value *)Json::Value::operator[]((Value *)&local_a0,"rolefreeze");
            Json::Value::operator=((Value *)&local_d0,pVVar8);
            uStack_e8 = 0;
            local_f0 = 0;
            local_d8 = 0;
            uStack_e0 = 0;
            uStack_108 = 0;
            local_110 = 0;
            uStack_f8 = 0;
            uStack_100 = 0;
            uStack_128 = 0;
            local_130 = 0;
            uStack_118 = 0;
            uStack_120 = 0;
            uStack_148 = 0;
            local_150 = 0;
            uStack_138 = 0;
            uStack_140 = 0;
            uStack_168 = 0;
            local_170 = 0;
            uStack_158 = 0;
            uStack_160 = 0;
            uStack_188 = 0;
            local_190 = 0;
            uStack_178 = 0;
            uStack_180 = 0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            uStack_198 = 0;
            uStack_1a0 = 0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            parseSceneStrategy((Value *)this);
            DAT_001f1e70 = NEON_rev64(uStack_e0,4);
            DAT_001f1e7c = uStack_e8;
            DAT_001f1e84 = local_f0._4_4_;
            DAT_001f1e88 = (undefined4)local_d8;
            DAT_001f1e78 = local_d8._4_4_;
            pEVar9 = *(Event **)(this + 0x148);
            uVar10 = 0x18;
            goto LAB_001bcc0c;
          }
          break;
        case 6:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"parachute");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "parachute";
LAB_001bc77c:
            pVVar8 = (Value *)Json::Value::operator[]((Value *)&local_a0,pcVar11);
            Json::Value::operator=((Value *)&local_d0,pVVar8);
            uStack_e8 = 0;
            local_f0 = 0;
            local_d8 = 0;
            uStack_e0 = 0;
            uStack_108 = 0;
            local_110 = 0;
            uStack_f8 = 0;
            uStack_100 = 0;
            uStack_128 = 0;
            local_130 = 0;
            uStack_118 = 0;
            uStack_120 = 0;
            uStack_148 = 0;
            local_150 = 0;
            uStack_138 = 0;
            uStack_140 = 0;
            uStack_168 = 0;
            local_170 = 0;
            uStack_158 = 0;
            uStack_160 = 0;
            uStack_188 = 0;
            local_190 = 0;
            uStack_178 = 0;
            uStack_180 = 0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            uStack_198 = 0;
            uStack_1a0 = 0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            parseSceneStrategy((Value *)this);
            goto LAB_001bc7c4;
          }
          break;
        case 7:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"drive");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "drive";
            goto LAB_001bc77c;
          }
          break;
        case 8:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"landing");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "landing";
            goto LAB_001bc77c;
          }
          break;
        case 10:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"mdcity");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "mdcity";
            goto LAB_001bc77c;
          }
          break;
        case 0xb:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"mdvillage");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "mdvillage";
            goto LAB_001bc77c;
          }
          break;
        case 0xc:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"lycity");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "lycity";
            goto LAB_001bc77c;
          }
          break;
        case 0xd:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"lyvillage");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "lyvillage";
            goto LAB_001bc77c;
          }
          break;
        case 0xe:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"dqcity");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "dqcity";
            goto LAB_001bc77c;
          }
          break;
        case 0xf:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"dqvillage");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "dqvillage";
            goto LAB_001bc77c;
          }
          break;
        case 0x10:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"xmcity");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "xmcity";
            goto LAB_001bc77c;
          }
          break;
        case 0x11:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"xmvillage");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "xmvillage";
            goto LAB_001bc77c;
          }
          break;
        case 0x12:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"fdcity");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "fdcity";
            goto LAB_001bc77c;
          }
          break;
        case 0x13:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"fdvillage");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "fdvillage";
            goto LAB_001bc77c;
          }
          break;
        case 0x14:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"yxgvillage");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "yxgvillage";
            goto LAB_001bc77c;
          }
          break;
        case 0x15:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"cyjyvillage");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "cyjyvillage";
            goto LAB_001bc77c;
          }
          break;
        case 0x16:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"tcg");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "tcg";
            goto LAB_001bc77c;
          }
          break;
        case 0x17:
          uVar7 = Json::Value::isMember((Value *)&local_a0,"abypass");
          if ((uVar7 & 1) != 0) {
            pcVar11 = "abypass";
            goto LAB_001bc77c;
          }
        }
      }
      Json::Value::~Value((Value *)&local_d0);
    }
    Json::Value::~Value((Value *)&local_a0);
  }
LAB_001bce48:
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


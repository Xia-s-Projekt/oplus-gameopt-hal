
/* GameScene::getSceneName(GAMESCENETYPE) */

void GameScene::getSceneName(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  switch(param_3) {
  case 0:
    *param_1 = 0;
    param_1[1] = 0;
    uVar1 = 0x74;
    pcVar6 = "gamestart";
    break;
  case 1:
    *param_1 = 0;
    param_1[1] = 0;
    uVar3 = 0x64616f6c;
    goto LAB_001bbca4;
  case 2:
    *param_1 = 0;
    param_1[1] = 0;
    uVar3 = 0x68637469;
    pcVar6 = "sceneswitch";
    goto LAB_001bbdfc;
  case 3:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)param_1 = 0x10;
    *(undefined8 *)((long)param_1 + 1) = 0x6e61687a6e617574;
    *(undefined1 *)((long)param_1 + 9) = 0;
    return;
  case 4:
    uVar2 = 0x74746162;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar4 = 0x656c;
    goto LAB_001bbd70;
  case 5:
    *param_1 = 0;
    param_1[1] = 0;
    uVar4 = 0x657a;
    pcVar6 = "rolefreeze";
    goto LAB_001bbdc8;
  case 6:
    *param_1 = 0;
    param_1[1] = 0;
    uVar1 = 0x65;
    pcVar6 = "parachute";
    break;
  case 7:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)param_1 = 10;
    *(undefined4 *)((long)param_1 + 1) = 0x76697264;
    *(undefined2 *)((long)param_1 + 5) = 0x65;
    return;
  case 8:
    *param_1 = 0;
    param_1[1] = 0;
    uVar3 = 0x646e616c;
LAB_001bbca4:
    param_1[2] = 0;
    uVar5 = 0x676e6964;
LAB_001bbe54:
    *(undefined1 *)param_1 = 0xe;
    *(undefined4 *)((long)param_1 + 1) = uVar3;
    *(undefined4 *)((long)param_1 + 4) = uVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  case 9:
    uVar2 = 0x6d726f6e;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar4 = 0x6c61;
    goto LAB_001bbd70;
  case 10:
    uVar2 = 0x646d;
    goto LAB_001bbd64;
  case 0xb:
    *param_1 = 0;
    param_1[1] = 0;
    uVar1 = 0x65;
    pcVar6 = "mdvillage";
    break;
  case 0xc:
    uVar2 = 0x796c;
    goto LAB_001bbd64;
  case 0xd:
    *param_1 = 0;
    param_1[1] = 0;
    uVar1 = 0x65;
    pcVar6 = "lyvillage";
    break;
  case 0xe:
    uVar2 = 0x7164;
    goto LAB_001bbd64;
  case 0xf:
    *param_1 = 0;
    param_1[1] = 0;
    uVar1 = 0x65;
    pcVar6 = "dqvillage";
    break;
  case 0x10:
    uVar2 = 0x6d78;
    goto LAB_001bbd64;
  case 0x11:
    *param_1 = 0;
    param_1[1] = 0;
    uVar1 = 0x65;
    pcVar6 = "xmvillage";
    break;
  case 0x12:
    uVar2 = 0x6466;
LAB_001bbd64:
    uVar2 = uVar2 | 0x69630000;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar4 = 0x7974;
LAB_001bbd70:
    *(undefined1 *)param_1 = 0xc;
    *(uint *)((long)param_1 + 1) = uVar2;
    *(undefined2 *)((long)param_1 + 5) = uVar4;
    *(undefined1 *)((long)param_1 + 7) = 0;
    return;
  case 0x13:
    *param_1 = 0;
    param_1[1] = 0;
    uVar1 = 0x65;
    pcVar6 = "fdvillage";
    break;
  case 0x14:
    *param_1 = 0;
    param_1[1] = 0;
    uVar4 = 0x6567;
    pcVar6 = "yxgvillage";
LAB_001bbdc8:
    param_1[2] = 0;
    uVar7 = *(undefined8 *)pcVar6;
    *(undefined1 *)param_1 = 0x14;
    *(undefined2 *)((long)param_1 + 9) = uVar4;
    *(undefined8 *)((long)param_1 + 1) = uVar7;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    return;
  case 0x15:
    *param_1 = 0;
    param_1[1] = 0;
    uVar3 = 0x6567616c;
    pcVar6 = "cyjyvillage";
LAB_001bbdfc:
    param_1[2] = 0;
    uVar7 = *(undefined8 *)pcVar6;
    *(undefined1 *)param_1 = 0x16;
    *(undefined4 *)(param_1 + 1) = uVar3;
    *(undefined8 *)((long)param_1 + 1) = uVar7;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    return;
  case 0x16:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)param_1 = 6;
    *(undefined4 *)((long)param_1 + 1) = 0x676374;
    return;
  case 0x17:
    *param_1 = 0;
    param_1[1] = 0;
    uVar3 = 0x70796261;
    param_1[2] = 0;
    uVar5 = 0x73736170;
    goto LAB_001bbe54;
  default:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  param_1[2] = 0;
  uVar7 = *(undefined8 *)pcVar6;
  *(undefined1 *)param_1 = 0x12;
  *(undefined1 *)((long)param_1 + 9) = uVar1;
  *(undefined8 *)((long)param_1 + 1) = uVar7;
  *(undefined1 *)((long)param_1 + 10) = 0;
  return;
}


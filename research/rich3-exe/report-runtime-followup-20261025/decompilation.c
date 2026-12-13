/* 3000:5810 FUN_3000_5810 */

uint * __cdecl16near FUN_3000_5810(void)

{
  char *pcVar1;
  uint *puVar2;
  uint in_AX;
  uint *puVar3;
  undefined2 uVar4;
  uint uVar5;
  uint *puVar6;
  char *pcVar7;
  uint *puVar8;
  
  uVar5 = 0x8010;
  if ((in_AX < 0x9000) && (uVar5 = in_AX, in_AX < 0x8000)) {
    uVar5 = 0x800f;
    pcVar7 = (char *)0x4;
    do {
      if (*pcVar7 == -1) goto LAB_3000_585c;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while ((char)in_AX != *pcVar1);
    uVar5 = CONCAT11((char)((in_AX & 0xff) % 10),(char)((in_AX & 0xff) / 10)) | 0x3030;
    puVar8 = (uint *)FUN_3915_00d2(0x800e);
    uVar4 = (undefined2)((ulong)puVar8 >> 0x10);
    puVar3 = (uint *)puVar8;
    puVar2 = puVar3;
    do {
      puVar6 = puVar2;
      puVar2 = (uint *)((int)puVar6 + 1);
    } while (9 < (byte)((char)*puVar6 - 0x30U));
    *puVar6 = uVar5;
  }
  else {
LAB_3000_585c:
    puVar3 = (uint *)FUN_3915_00d2(uVar5);
  }
  return puVar3;
}



/* 3000:5897 FUN_3000_5897 */

undefined2 __stdcall16far FUN_3000_5897(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



/* 3000:5a07 FUN_3000_5a07 */

void FUN_3000_5a07(void)

{
  undefined2 uVar1;
  byte bVar2;
  undefined2 *puVar3;
  char *pcVar4;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x1612 & 2) != 0) {
    FUN_3000_674d(0x1904);
  }
  puVar3 = (undefined2 *)*(undefined2 *)0x191c;
  pcVar4 = (char *)0x0;
  if (puVar3 != (undefined2 *)0x0) {
    *(undefined2 *)0x191c = 0;
    uVar1 = *(undefined2 *)0x1704;
    pcVar4 = (char *)*puVar3;
    if ((*pcVar4 != '\0') && ((pcVar4[10] & 0x80U) != 0)) {
      FUN_3000_77ba();
    }
  }
  *(undefined2 *)0x1613 = 0x1d1;
  *(undefined2 *)0x1615 = 0x197;
  bVar2 = *(byte *)0x1612;
  *(undefined1 *)0x1612 = 0;
  if ((bVar2 & 0xd) != 0) {
    FUN_3000_5a94(pcVar4);
  }
  return;
}



/* 3000:5a3c FUN_3000_5a3c */

void __cdecl16near FUN_3000_5a3c(void)

{
  byte bVar1;
  undefined2 unaff_DS;
  
  *(undefined2 *)0x1613 = 0x1d1;
  *(undefined2 *)0x1615 = 0x197;
  bVar1 = *(byte *)0x1612;
  *(undefined1 *)0x1612 = 0;
  if ((bVar1 & 0xd) != 0) {
    FUN_3000_5a94();
  }
  return;
}



/* 3000:5a5d FUN_3000_5a5d */

void __cdecl16far FUN_3000_5a5d(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 unaff_DS;
  
  if (*(char *)0x1627 < '\0') {
    FUN_3000_5a07();
  }
  else {
    if (*(char *)0x1627 == '\0') {
      puVar4 = (undefined2 *)*(undefined2 *)0x1e6e;
      puVar3 = (undefined2 *)&stack0x0002;
      for (iVar2 = 3; puVar4 = puVar4 + -1, iVar2 != 0; iVar2 = iVar2 + -1) {
        puVar1 = puVar3;
        puVar3 = puVar3 + -1;
        *puVar4 = *puVar1;
      }
    }
    FUN_3000_5ac1();
  }
  return;
}



/* 3000:5a94 FUN_3000_5a94 */

void __cdecl16near FUN_3000_5a94(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *unaff_SI;
  undefined2 *puVar4;
  undefined2 unaff_DS;
  
  puVar4 = (undefined2 *)0x1617;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *puVar2 = *puVar1;
  }
  return;
}



/* 3000:5ac1 FUN_3000_5ac1 */

undefined2 __cdecl16near FUN_3000_5ac1(void)

{
  undefined2 in_AX;
  undefined2 unaff_DS;
  
  *(undefined1 *)0x1627 = 0xff;
  *(undefined2 *)0x1628 = 0x3ac;
  FUN_3000_7305();
  *(undefined2 *)0x191c = 0;
  return in_AX;
}



/* 3000:5adb FUN_3000_5adb */

void __cdecl16far FUN_3000_5adb(void)

{
  undefined2 unaff_DS;
  
  *(byte *)0x1612 = *(byte *)0x1612 | 4;
  (*(code *)*(undefined2 *)0x1aee)();
  *(undefined2 *)0x1613 = 0x1b8;
  *(undefined2 *)0x1615 = 0x1a7;
  return;
}



/* 3000:5afe FUN_3000_5afe */

void __cdecl16near FUN_3000_5afe(void)

{
  byte *pbVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_DS;
  
  pbVar1 = (byte *)FUN_3000_74ae(*(undefined2 *)(unaff_BP + 2));
  uVar2 = FUN_3000_74ae();
  *(undefined2 *)(pbVar1 + 2) = uVar2;
  *pbVar1 = *pbVar1 | 1;
  return;
}



/* 3000:5b1c FUN_3000_5b1c */

void __stdcall16far FUN_3000_5b1c(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int in_BX;
  uint *puVar3;
  undefined2 unaff_DS;
  
  iVar2 = FUN_3000_5afe();
  puVar3 = (uint *)(iVar2 + -2);
  do {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    if (param_1 < *puVar1 || param_1 == *puVar1) {
      *(undefined2 *)(in_BX + 2) = puVar3;
      return;
    }
    iVar2 = -1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      puVar1 = puVar3;
      puVar3 = (uint *)((int)puVar3 + 1);
    } while ((char)*puVar1 != '\0');
  } while( true );
}



/* 3000:5bee FUN_3000_5bee */

undefined2 * __cdecl16near FUN_3000_5bee(void)

{
  undefined2 in_CX;
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)(*(int *)0x1936 + -6);
  if ((undefined2 *)*(int *)(unaff_BP + 6) == puVar1) {
    *(undefined2 *)*(undefined2 *)*puVar1 = in_CX;
    return puVar1;
  }
  FUN_3000_720c();
  puVar1 = (undefined2 *)FUN_3000_717d();
  return puVar1;
}



/* 3000:5c26 FUN_3000_5c26 */

uint __stdcall16far FUN_3000_5c26(int *param_1)

{
  uint uVar1;
  undefined2 unaff_DS;
  
  uVar1 = 0;
  if (((undefined2 *)*param_1 != (undefined2 *)0x0) &&
     (uVar1 = *(uint *)*(undefined2 *)*param_1 & 0x7fff, param_1 + 3 == (int *)*(undefined2 *)0x1936
     )) {
    FUN_3915_4798(*param_1,param_1[1]);
    *(int *)0x1936 = *(int *)0x1936 + -6;
  }
  return uVar1;
}



/* 3000:5c64 FUN_3000_5c64 */

uint __stdcall16far FUN_3000_5c64(void)

{
  uint uVar1;
  int in_CX;
  byte *in_BX;
  undefined2 unaff_ES;
  
  FUN_3000_7126();
  if (in_CX != 0) {
    uVar1 = (uint)*in_BX;
    FUN_3000_7299();
    return uVar1;
  }
  uVar1 = FUN_3000_79e9();
  return uVar1;
}



/* 3000:5c79 FUN_3000_5c79 */

int __stdcall16far FUN_3000_5c79(undefined2 param_1,int param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  int iVar4;
  uint in_CX;
  uint uVar5;
  uint uVar6;
  char *in_BX;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 unaff_ES;
  bool bVar10;
  
  uVar3 = FUN_3000_7126();
  uVar5 = in_CX;
  FUN_3000_7129(uVar3);
  if (uVar5 != 0) {
    if ((int)(param_3 - 1U) < 0) {
      iVar4 = FUN_3000_79e9();
      return iVar4;
    }
    if (param_3 - 1U < uVar5) {
      in_CX = in_CX - 1;
      if ((int)in_CX < 0) goto LAB_3000_5cc5;
      uVar7 = param_3 - 1;
      pcVar8 = (char *)(param_2 + uVar7);
      uVar6 = uVar5 - in_CX;
      if (in_CX <= uVar5 && uVar6 != 0) {
        param_3 = uVar6 - uVar7;
        bVar10 = param_3 == 0;
        if (uVar7 <= uVar6 && !bVar10) {
LAB_3000_5cb3:
          do {
            if (param_3 != 0) {
              param_3 = param_3 + -1;
              pcVar1 = pcVar8;
              pcVar8 = pcVar8 + 1;
              bVar10 = *in_BX == *pcVar1;
              if (!bVar10) goto LAB_3000_5cb3;
            }
            uVar5 = in_CX;
            pcVar9 = pcVar8;
            pcVar2 = in_BX;
            if (!bVar10) goto LAB_3000_5cdb;
            do {
              if (uVar5 == 0) break;
              bVar10 = pcVar2[1] == *pcVar9;
              uVar5 = uVar5 - 1;
              pcVar9 = pcVar9 + 1;
              pcVar2 = pcVar2 + 1;
            } while (bVar10);
          } while (!bVar10);
          param_3 = uVar6 - param_3;
          goto LAB_3000_5cc5;
        }
      }
    }
  }
LAB_3000_5cdb:
  param_3 = 0;
LAB_3000_5cc5:
  FUN_3000_7299();
  FUN_3000_7299();
  return param_3;
}



/* 3000:5cf5 FUN_3000_5cf5 */

void __stdcall16far FUN_3000_5cf5(uint param_1,undefined2 param_2)

{
  int iVar1;
  uint in_CX;
  
  FUN_3000_7129();
  iVar1 = in_CX - param_1;
  if (in_CX < param_1) {
    iVar1 = 0;
  }
  FUN_3000_5d3f(iVar1,param_2);
  return;
}



/* 3000:5d22 FUN_3000_5d22 */

void __stdcall16far FUN_3000_5d22(undefined2 param_1,int param_2,undefined2 param_3)

{
  FUN_3000_7129();
  if (0 < param_2) {
    FUN_3000_5d3f(param_2 + -1,param_3);
    return;
  }
  FUN_3000_79e9();
  return;
}



/* 3000:5d3f FUN_3000_5d3f */

void FUN_3000_5d3f(void)

{
  FUN_3000_5d49();
  return;
}



/* 3000:5d49 FUN_3000_5d49 */

undefined2 * __cdecl16near FUN_3000_5d49(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint in_AX;
  undefined2 *puVar3;
  uint in_CX;
  uint uVar4;
  uint in_DX;
  int unaff_BP;
  int unaff_SI;
  undefined2 *puVar5;
  undefined2 *unaff_DI;
  undefined2 *puVar6;
  int unaff_ES;
  undefined2 unaff_SS;
  int unaff_DS;
  int iVar7;
  
  if ((int)in_DX < 0) {
    puVar5 = (undefined2 *)FUN_3000_79e9();
    return puVar5;
  }
  uVar4 = in_CX - in_AX;
  if (in_AX <= in_CX && uVar4 != 0) {
    if ((uVar4 <= in_DX) && (in_DX = uVar4, in_AX == 0)) {
      return (undefined2 *)*(undefined2 *)(unaff_BP + 6);
    }
    if (in_DX != 0) {
      iVar7 = unaff_DS;
      puVar3 = (undefined2 *)FUN_3000_5bee();
      puVar5 = (undefined2 *)(unaff_SI + in_AX);
      puVar6 = unaff_DI;
      if ((puVar5 != unaff_DI) || (puVar6 = puVar5, unaff_DS != unaff_ES)) {
        for (uVar4 = in_DX >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          *puVar2 = *puVar1;
        }
        for (uVar4 = (uint)((in_DX & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar2 = puVar6;
          puVar6 = (undefined2 *)((int)puVar6 + 1);
          puVar1 = puVar5;
          puVar5 = (undefined2 *)((int)puVar5 + 1);
          *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
        }
      }
      puVar5 = (undefined2 *)(unaff_DI[-1] + 3 & 0xfffe);
      if (puVar5 < (undefined2 *)unaff_DI[-2]) {
        func_0x0003d7b6(0x1000,puVar5,*puVar3,puVar3[1],puVar3);
        puVar3 = puVar5;
      }
      return puVar3;
    }
  }
  FUN_3000_72b6();
  return (undefined2 *)0x19b0;
}



/* 3000:5db6 FUN_3000_5db6 */

void __stdcall16far FUN_3000_5db6(void)

{
  FUN_3000_5dc5();
  return;
}



/* 3000:5dc5 FUN_3000_5dc5 */

undefined2 __cdecl16near FUN_3000_5dc5(void)

{
  undefined1 *puVar1;
  undefined1 in_AL;
  undefined2 uVar2;
  int in_CX;
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  
  if (in_CX < 0) {
    uVar2 = FUN_3000_79e9();
    return uVar2;
  }
  if (in_CX != 0) {
    uVar2 = FUN_3000_720c();
    for (; in_CX != 0; in_CX = in_CX + -1) {
      puVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      *puVar1 = in_AL;
    }
    return uVar2;
  }
  return 0x19b0;
}



/* 3000:5dd7 FUN_3000_5dd7 */

void __stdcall16far FUN_3000_5dd7(void)

{
  FUN_3000_5dc5();
  return;
}



/* 3000:5de7 FUN_3000_5de7 */

void __stdcall16far FUN_3000_5de7(void)

{
  int in_CX;
  
  FUN_3000_7126();
  if (in_CX != 0) {
    FUN_3000_7299();
    FUN_3000_5dc5();
    return;
  }
  FUN_3000_79e9();
  return;
}



/* 3000:5e00 FUN_3000_5e00 */

void __stdcall16far FUN_3000_5e00(undefined1 param_1,undefined2 param_2)

{
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  
  FUN_3000_720c();
  *unaff_DI = param_1;
  *(undefined2 *)(unaff_DI + 1) = param_2;
  return;
}



/* 3000:5e8b FUN_3000_5e8b */

void __stdcall16far FUN_3000_5e8b(void)

{
  FUN_3000_7126();
  return;
}



/* 3000:5efc FUN_3000_5efc */

void __stdcall16far FUN_3000_5efc(void)

{
  FUN_3000_72f0();
  return;
}



/* 3000:5f11 FUN_3000_5f11 */

void __stdcall16far FUN_3000_5f11(void)

{
  FUN_3000_72f0();
  return;
}



/* 3000:5f26 FUN_3000_5f26 */

void __stdcall16far FUN_3000_5f26(void)

{
  FUN_3000_72f0();
  return;
}



/* 3000:5f68 FUN_3000_5f68 */

void __stdcall16far FUN_3000_5f68(void)

{
  FUN_3000_5f88();
  return;
}



/* 3000:5f78 FUN_3000_5f78 */

void __stdcall16far FUN_3000_5f78(void)

{
  FUN_3000_5f88();
  return;
}



/* 3000:5f88 FUN_3000_5f88 */

undefined4 __cdecl16near FUN_3000_5f88(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_3000_720c();
  FUN_3915_011d();
  return uVar1;
}



/* 3000:5f9a FUN_3000_5f9a */

int * __stdcall16far FUN_3000_5f9a(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 uVar6;
  uint in_CX;
  uint uVar7;
  undefined2 in_BX;
  int unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  FUN_3000_7126();
  if ((in_CX != 0) && (unaff_ES == *(int *)0x1704)) {
    piVar5 = (int *)FUN_3000_70e1(0x1000,in_CX,in_BX,unaff_ES);
    return piVar5;
  }
  if (*param_1 == 0) {
    FUN_3000_604e();
  }
  puVar4 = (undefined2 *)param_2[1];
  if (puVar4 == (undefined2 *)param_1[1]) {
    piVar5 = (int *)*param_2;
    if ((piVar5 == (int *)*(undefined2 *)(*(int *)0x1936 + -6)) &&
       (puVar4 == (undefined2 *)*(undefined2 *)0x18fb)) {
      uVar6 = *puVar4;
      LOCK();
      iVar1 = *(int *)*param_1;
      *(int *)*param_1 = *piVar5;
      UNLOCK();
      *piVar5 = iVar1;
      piVar5 = (int *)FUN_3915_4798(piVar5,puVar4);
      *(int *)0x1936 = *(int *)0x1936 + -6;
      return piVar5;
    }
    if (piVar5 == (int *)*param_1) {
      return piVar5;
    }
  }
  uVar6 = FUN_3000_7129();
  if (in_CX == 0) {
    piVar5 = param_1;
    FUN_3915_4798(*param_1,param_1[1]);
  }
  else {
    FUN_3000_723f(uVar6);
    piVar5 = (int *)FUN_3000_717d();
    for (uVar7 = in_CX >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
      piVar3 = param_1;
      param_1 = param_1 + 1;
      piVar2 = param_2;
      param_2 = param_2 + 1;
      *piVar3 = *piVar2;
    }
    for (uVar7 = (uint)((in_CX & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
      piVar3 = param_1;
      param_1 = (int *)((int)param_1 + 1);
      piVar2 = param_2;
      param_2 = (int *)((int)param_2 + 1);
      *(char *)piVar3 = (char)*piVar2;
    }
  }
  FUN_3000_7299();
  return piVar5;
}



/* 3000:5fbf FUN_3000_5fbf */

int * __stdcall16far FUN_3000_5fbf(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 uVar6;
  uint in_CX;
  uint uVar7;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  if (*param_1 == 0) {
    FUN_3000_604e();
  }
  puVar4 = (undefined2 *)param_2[1];
  if (puVar4 == (undefined2 *)param_1[1]) {
    piVar5 = (int *)*param_2;
    if ((piVar5 == (int *)*(undefined2 *)(*(int *)0x1936 + -6)) &&
       (puVar4 == (undefined2 *)*(undefined2 *)0x18fb)) {
      uVar6 = *puVar4;
      LOCK();
      iVar1 = *(int *)*param_1;
      *(int *)*param_1 = *piVar5;
      UNLOCK();
      *piVar5 = iVar1;
      piVar5 = (int *)FUN_3915_4798(piVar5,puVar4);
      *(int *)0x1936 = *(int *)0x1936 + -6;
      return piVar5;
    }
    if (piVar5 == (int *)*param_1) {
      return piVar5;
    }
  }
  uVar6 = FUN_3000_7129();
  if (in_CX == 0) {
    piVar5 = param_1;
    FUN_3915_4798(*param_1,param_1[1]);
  }
  else {
    FUN_3000_723f(uVar6);
    piVar5 = (int *)FUN_3000_717d();
    for (uVar7 = in_CX >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
      piVar3 = param_1;
      param_1 = param_1 + 1;
      piVar2 = param_2;
      param_2 = param_2 + 1;
      *piVar3 = *piVar2;
    }
    for (uVar7 = (uint)((in_CX & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
      piVar3 = param_1;
      param_1 = (int *)((int)param_1 + 1);
      piVar2 = param_2;
      param_2 = (int *)((int)param_2 + 1);
      *(char *)piVar3 = (char)*piVar2;
    }
  }
  FUN_3000_7299();
  return piVar5;
}



/* 3000:604e FUN_3000_604e */

void __cdecl16near FUN_3000_604e(void)

{
  byte bVar1;
  int iVar2;
  int extraout_DX;
  int *piVar3;
  int *unaff_DI;
  undefined2 unaff_DS;
  undefined1 in_ZF;
  
  FUN_3000_6081();
  unaff_DI[1] = extraout_DX;
  if ((bool)in_ZF) {
    piVar3 = unaff_DI;
    FUN_3000_7323();
    bVar1 = *(byte *)(piVar3 + -5);
    *(char *)(piVar3 + -5) = (char)piVar3[-5] + '\x01';
    *unaff_DI = (uint)bVar1 * 2 + piVar3[-6];
  }
  else {
    iVar2 = func_0x0003d75c(0x1000,0,extraout_DX);
    if (iVar2 == 0) {
      FUN_3000_7a8d();
      return;
    }
    *unaff_DI = iVar2;
  }
  return;
}



/* 3000:6081 FUN_3000_6081 */

void __cdecl16near FUN_3000_6081(void)

{
  return;
}



/* 3000:6277 FUN_3000_6277 */

void FUN_3000_6277(void)

{
  undefined1 extraout_AH;
  undefined2 unaff_DS;
  
  FUN_3000_6283();
  FUN_3915_05c7(CONCAT11(extraout_AH,*(undefined1 *)0x162a));
  *(byte *)0x16f3 = *(byte *)0x16f3 & 0xfb;
  if ((*(byte *)0x16f3 & 2) != 0) {
    FUN_3000_77ba();
    return;
  }
  return;
}



/* 3000:6283 FUN_3000_6283 */

void __cdecl16near FUN_3000_6283(void)

{
  undefined2 unaff_DS;
  
  *(byte *)0x16f3 = *(byte *)0x16f3 & 0xfb;
  if ((*(byte *)0x16f3 & 2) != 0) {
    FUN_3000_77ba();
    return;
  }
  return;
}



/* 3000:62f0 FUN_3000_62f0 */

void __stdcall16far FUN_3000_62f0(undefined2 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 unaff_DS;
  
  if (param_2 == 0) {
    FUN_3000_634d();
  }
  else {
    if (param_2 < 0) {
      bVar1 = (byte)((uint)param_2 >> 8);
      bVar2 = (byte)param_1;
      bVar3 = (byte)((uint)param_1 >> 8);
      *(undefined2 *)0x19c5 = CONCAT11(bVar3 + CARRY1(bVar2,bVar1),bVar2 + bVar1);
      *(uint *)0x19c7 = (uint)(byte)((char)param_2 + CARRY1(bVar3,CARRY1(bVar2,bVar1)));
    }
    FUN_3000_631b();
  }
  return;
}



/* 3000:631b FUN_3000_631b */

void FUN_3000_631b(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  long lVar8;
  uint uVar9;
  undefined2 unaff_DS;
  
  uVar4 = *(uint *)0x1e36;
  lVar8 = (ulong)*(uint *)0x19c5 * (ulong)uVar4;
  uVar9 = (uint)lVar8;
  iVar1 = *(int *)0x19c7;
  iVar2 = *(int *)0x1e36;
  iVar5 = *(int *)0x19c5;
  uVar6 = *(uint *)0x1e3a;
  cVar3 = *(char *)0x1e3a;
  *(int *)0x19c5 = uVar9 + *(uint *)0x1e3a;
  *(uint *)0x19c7 =
       (uint)(byte)((char)((int)((ulong)lVar8 >> 0x10) + iVar1 * uVar4 + iVar2 * iVar5) + cVar3 +
                   CARRY2(uVar9,uVar6));
  pcVar7 = (code *)swi(0x37);
  (*pcVar7)();
  pcVar7 = (code *)swi(0x34);
  (*pcVar7)();
  pcVar7 = (code *)swi(0x35);
  (*pcVar7)();
  pcVar7 = (code *)swi(0x3d);
  (*pcVar7)();
  return;
}



/* 3000:634d FUN_3000_634d */

void __cdecl16near FUN_3000_634d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x37);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x34);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x35);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return;
}



/* 3000:6361 FUN_3000_6361 */

void __stdcall16far FUN_3000_6361(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  undefined2 unaff_DS;
  
  *(uint *)0x19c6 = param_3 ^ param_4;
  return;
}



/* 3000:6579 FUN_3000_6579 */

undefined2 __cdecl16far FUN_3000_6579(void)

{
  code *pcVar1;
  undefined2 in_stack_00000002;
  
  FUN_3000_720c();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_3000_65c0();
  FUN_3000_65c9();
  FUN_3000_65c0();
  FUN_3000_65c9();
  FUN_3000_65c0();
  return in_stack_00000002;
}



/* 3000:65c0 FUN_3000_65c0 */

void FUN_3000_65c0(void)

{
  byte in_AL;
  uint uVar1;
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  
  uVar1 = CONCAT11(in_AL / 10,in_AL % 10) | 0x3030;
  *unaff_DI = (char)(uVar1 >> 8);
  unaff_DI[1] = (char)uVar1;
  return;
}



/* 3000:65c9 FUN_3000_65c9 */

void __cdecl16near FUN_3000_65c9(void)

{
  undefined1 in_AL;
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  
  *unaff_DI = in_AL;
  return;
}



/* 3000:65db FUN_3000_65db */

void __stdcall16far FUN_3000_65db(void)

{
  FUN_3000_65ea();
  return;
}



/* 3000:65ea FUN_3000_65ea */

void __cdecl16near FUN_3000_65ea(void)

{
  undefined1 in_AL;
  undefined2 unaff_DS;
  
  *(undefined1 *)0x18ff = in_AL;
  FUN_3000_6f7a();
  FUN_3000_72f0();
  return;
}



/* 3000:65fc FUN_3000_65fc */

undefined2 __stdcall16far FUN_3000_65fc(uint param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  uVar4 = 0x19b0;
  if (param_1 != 0) {
    *(undefined2 *)0x1ed8 = param_3;
    uVar4 = FUN_3000_720c();
    uVar1 = *(undefined2 *)0x1ed8;
    for (uVar5 = param_1 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar3 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      puVar2 = param_2;
      param_2 = param_2 + 1;
      *puVar3 = *puVar2;
    }
    for (uVar5 = (uint)((param_1 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar3 = unaff_DI;
      unaff_DI = (undefined2 *)((int)unaff_DI + 1);
      puVar2 = param_2;
      param_2 = (undefined2 *)((int)param_2 + 1);
      *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
    }
  }
  return uVar4;
}



/* 3000:662a FUN_3000_662a */

void __stdcall16far
FUN_3000_662a(uint param_1,undefined1 *param_2,undefined2 param_3,uint param_4,undefined1 *param_5,
             undefined2 param_6)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param_4 == 0) {
    if (param_1 != 0) {
      FUN_3000_70e1(0x1000,param_1,param_2,param_3);
      return;
    }
  }
  else {
    if (param_1 != 0) {
      if (param_1 <= param_4) {
        param_4 = param_1;
      }
      iVar3 = param_1 - param_4;
      for (; param_4 != 0; param_4 = param_4 - 1) {
        puVar2 = param_2;
        param_2 = param_2 + 1;
        puVar1 = param_5;
        param_5 = param_5 + 1;
        *puVar2 = *puVar1;
      }
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar1 = param_2;
        param_2 = param_2 + 1;
        *puVar1 = 0x20;
      }
      return;
    }
    param_5 = (undefined1 *)FUN_3000_65fc(param_4,param_5,param_6);
  }
  FUN_3000_5fbf(param_2,param_5);
  return;
}



/* 3000:6681 FUN_3000_6681 */

void __stdcall16far
FUN_3000_6681(uint param_1,undefined1 *param_2,undefined2 param_3,uint param_4,undefined1 *param_5,
             undefined2 param_6)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined2 uVar11;
  
  iVar6 = param_1 - param_4;
  puVar8 = param_5;
  uVar4 = param_3;
  if (iVar6 == 0) {
    if (param_4 == 0) {
      FUN_3000_66ff();
      return;
    }
  }
  else {
    uVar3 = param_6;
    uVar5 = param_1;
    uVar7 = param_3;
    puVar9 = param_5;
    puVar10 = param_2;
    if ((param_4 == 0) ||
       (uVar3 = param_3, uVar5 = param_4, uVar7 = param_6, puVar9 = param_2, puVar10 = param_5,
       param_1 == 0)) {
      uVar11 = 0;
      puVar8 = puVar9;
      uVar4 = FUN_3000_65fc(uVar5,puVar10,uVar7);
      FUN_3000_662a(uVar5,puVar10,uVar7,uVar11,puVar9,uVar3);
      FUN_3000_5fbf(puVar8,uVar4);
      return;
    }
    if (param_1 < param_4) {
      iVar6 = -iVar6;
      param_4 = param_1;
      puVar8 = param_2;
      param_2 = param_5;
      uVar4 = param_6;
      param_6 = param_3;
    }
  }
  do {
    LOCK();
    uVar1 = *puVar8;
    *puVar8 = *param_2;
    UNLOCK();
    puVar2 = param_2;
    param_2 = param_2 + 1;
    *puVar2 = uVar1;
    param_4 = param_4 - 1;
    puVar8 = puVar8 + 1;
  } while (param_4 != 0);
  for (; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = param_2;
    param_2 = param_2 + 1;
    *puVar2 = 0x20;
  }
  return;
}



/* 3000:66ff FUN_3000_66ff */

void __cdecl16far FUN_3000_66ff(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 *unaff_SI;
  undefined2 *unaff_DI;
  undefined2 unaff_DS;
  
  if ((undefined2 *)unaff_SI[1] == (undefined2 *)unaff_DI[1]) {
    uVar3 = *(undefined2 *)unaff_SI[1];
    puVar2 = (undefined2 *)*unaff_DI;
    LOCK();
    uVar1 = *(undefined2 *)*unaff_SI;
    *(undefined2 *)*unaff_SI = *puVar2;
    UNLOCK();
    *puVar2 = uVar1;
  }
  else {
    uVar3 = FUN_3000_71a2();
    FUN_3000_5fbf(unaff_SI,unaff_DI);
    FUN_3000_5fbf(unaff_DI,uVar3);
  }
  return;
}



/* 3000:6733 FUN_3000_6733 */

void __stdcall16far FUN_3000_6733(void)

{
  FUN_3000_71a2();
  return;
}



/* 3000:6740 FUN_3000_6740 */

void __stdcall16far FUN_3000_6740(void)

{
  FUN_3000_72c1();
  return;
}



/* 3000:674d FUN_3000_674d */

void __stdcall16far FUN_3000_674d(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  LOCK();
  iVar1 = param_1[1];
  param_1[1] = 0;
  UNLOCK();
  LOCK();
  iVar2 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar2 != 0) {
    if (*(char *)0x18f9 != '\0') {
      FUN_3000_77ba(iVar2,iVar1);
    }
    func_0x0003d8eb(0x1000);
  }
  return;
}



/* 3000:69f8 FUN_3000_69f8 */

void __cdecl16near FUN_3000_69f8(void)

{
  FUN_3915_4a48(0x122b,0x1000,1,0x16fe);
  return;
}



/* 3000:6a0b FUN_3000_6a0b */

undefined1 * __stdcall16far FUN_3000_6a0b(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined2 unaff_DS;
  
  piVar1 = (int *)0x19b2;
  do {
    piVar1 = (int *)piVar1[2];
  } while (*piVar1 != param_3);
  piVar1[5] = piVar1[5] + (param_1 - param_2);
  return &stack0xfffe;
}



/* 3000:6a2a FUN_3000_6a2a */

void __cdecl16far FUN_3000_6a2a(void)

{
  undefined2 unaff_BP;
  undefined2 unaff_DS;
  
  FUN_3000_6a5e();
  FUN_3000_6ac1(0x1000);
  FUN_3000_7521(0x357e);
  *(undefined2 *)0x18fd = 0;
  *(undefined2 *)0x18f3 = unaff_BP;
  *(byte *)0x16f3 = *(byte *)0x16f3 | 6;
  return;
}



/* 3000:6a5e FUN_3000_6a5e */

void __cdecl16near FUN_3000_6a5e(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_DS;
  
  piVar2 = (int *)*(int *)0x16e7;
  uVar1 = piVar2[1];
  *(uint *)0x1e7a = uVar1;
  iVar3 = *piVar2;
  *(int *)0x1e78 = iVar3;
  do {
    if (uVar1 == 0 && iVar3 == 0) {
      return;
    }
    if ((uVar1 < *(uint *)0x16df) || (*(uint *)0x16dd <= uVar1)) {
      uVar1 = *(uint *)(iVar3 + 0x2e);
      *(uint *)0x18f1 = *(uint *)0x18f1 | uVar1;
      if (((uVar1 & 0x200) == 0) || (((uVar1 & 4) == 0 || ((uVar1 & 2) != 0)))) {
        thunk_FUN_3000_7a6b();
        return;
      }
    }
    iVar3 = piVar2[2];
    uVar1 = piVar2[3];
    piVar2 = piVar2 + 2;
  } while( true );
}



/* 3000:6aa6 FUN_3000_6aa6 */

void __cdecl16far FUN_3000_6aa6(void)

{
  int *piVar1;
  int iVar2;
  int in_BX;
  int *piVar3;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x18f0 & 1) == 0) {
    piVar3 = (int *)*(uint *)*(undefined2 *)0x1934;
    iVar2 = -0x180;
    do {
      piVar1 = piVar3;
      piVar3 = piVar3 + 1;
      *piVar1 = iVar2;
      iVar2 = iVar2 + 2;
    } while (piVar3 < (int *)(in_BX + -4));
  }
  return;
}



/* 3000:6ac1 FUN_3000_6ac1 */

void FUN_3000_6ac1(void)

{
  FUN_3000_6b07();
  FUN_3000_7be7();
  FUN_3000_76d8();
  FUN_3000_77ba();
  FUN_3000_77ba();
  FUN_3000_6b22();
  FUN_3000_77ba();
  FUN_3000_77ba();
  FUN_3000_6ade();
  return;
}



/* 3000:6ade FUN_3000_6ade */

void __cdecl16far FUN_3000_6ade(void)

{
  return;
}



/* 3000:6adf FUN_3000_6adf */

void __cdecl16far FUN_3000_6adf(void)

{
  undefined4 uVar1;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined4 *)*(undefined2 *)0x16e7;
  *(undefined2 *)0x1e78 = (int)uVar1;
  *(undefined2 *)0x1e7a = (int)((ulong)uVar1 >> 0x10);
  *(byte *)0x18f0 = *(byte *)0x18f0 | 1;
  FUN_3000_6b27();
  *(byte *)0x18f0 = *(byte *)0x18f0 | 0x10;
  *(byte *)0x18f0 = *(byte *)0x18f0 & 0xfe;
  return;
}



/* 3000:6b04 thunk_FUN_3000_7a6b */

void __cdecl16near thunk_FUN_3000_7a6b(void)

{
  FUN_3000_7a6b();
  return;
}



/* 3000:6b07 FUN_3000_6b07 */

void __cdecl16near FUN_3000_6b07(void)

{
  int iVar1;
  bool bVar2;
  
  FUN_3915_4f7a();
  FUN_3000_77bb();
  iVar1 = FUN_3000_7436();
  bVar2 = false;
  if (iVar1 == 0) {
    FUN_3000_87c2();
    if (!bVar2) {
      return;
    }
  }
  FUN_3000_7a6b();
  return;
}



/* 3000:6b22 FUN_3000_6b22 */

void FUN_3000_6b22(void)

{
  undefined2 unaff_DS;
  
  FUN_3915_03dc();
  FUN_3000_6b30();
  *(byte *)0x18f0 = *(byte *)0x18f0 & 0xeb;
  return;
}



/* 3000:6b27 FUN_3000_6b27 */

void __cdecl16near FUN_3000_6b27(void)

{
  undefined2 unaff_DS;
  
  FUN_3000_6b30();
  *(byte *)0x18f0 = *(byte *)0x18f0 & 0xeb;
  return;
}



/* 3000:6b30 FUN_3000_6b30 */

void __cdecl16near FUN_3000_6b30(void)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)0x1e78 >> 0x10);
  iVar3 = (int)*(undefined4 *)0x1e78;
  puVar4 = (undefined2 *)*(undefined2 *)(iVar3 + 0x18);
  iVar3 = *(int *)(iVar3 + 0xe);
  *(undefined2 *)0x1926 = 0x20;
  for (uVar2 = (uint)(iVar3 - (int)puVar4) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  *(undefined2 *)0x1928 = puVar4;
  *(undefined2 *)0x16f1 = unaff_DS;
  FUN_3000_6b5c();
  return;
}



/* 3000:6b5c FUN_3000_6b5c */

void __cdecl16near FUN_3000_6b5c(void)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x18f0 & 0x10) == 0) {
    uVar7 = (undefined2)((ulong)*(undefined4 *)0x1e78 >> 0x10);
    iVar4 = (int)*(undefined4 *)0x1e78;
    puVar5 = (undefined2 *)*(undefined2 *)(iVar4 + 0xe);
    for (uVar3 = (uint)(*(int *)(iVar4 + 0x10) - (int)puVar5) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = 0;
    }
  }
  puVar6 = (undefined1 *)0x1904;
  for (iVar4 = 0x1e; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = 0;
  }
  FUN_3000_6aa6();
  FUN_3000_7653();
  return;
}



/* 3000:6ba6 FUN_3000_6ba6 */

undefined2 __stdcall16far FUN_3000_6ba6(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined1 *in_CX;
  undefined1 extraout_DL;
  undefined1 *in_BX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  undefined1 *puVar6;
  
  uVar3 = FUN_3000_7126();
  puVar5 = (undefined1 *)0x19dc;
  if ((undefined1 *)0x7f < in_CX) {
    puVar4 = in_BX + (int)(in_CX + -1);
    LOCK();
    *puVar4 = 0;
    UNLOCK();
    puVar6 = in_BX;
    FUN_3000_6e76(in_BX,0x19dc,uVar3);
    LOCK();
    *puVar4 = extraout_DL;
    UNLOCK();
    in_BX = in_BX + -1;
    in_CX = puVar6 + ((int)in_CX - (int)in_BX);
    if ((undefined1 *)0x7f < in_CX) {
      in_CX = (undefined1 *)0x80;
    }
  }
  for (; in_CX != (undefined1 *)0x0; in_CX = in_CX + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = in_BX;
    in_BX = in_BX + 1;
    *puVar2 = *puVar1;
  }
  *puVar5 = 0;
  *(undefined1 *)0x18ff = 8;
  FUN_3000_8010();
  FUN_3000_7299();
  return 0x16f4;
}



/* 3000:6ca8 FUN_3000_6ca8 */

void FUN_3000_6ca8(void)

{
  FUN_3000_7a61();
  return;
}



/* 3000:6e73 FUN_3000_6e73 */

void FUN_3000_6e73(void)

{
  FUN_3000_6eb2();
  return;
}



/* 3000:6e76 FUN_3000_6e76 */

void FUN_3000_6e76(void)

{
  char *pcVar1;
  char cVar2;
  char *unaff_SI;
  undefined2 unaff_DS;
  
  do {
    do {
      pcVar1 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while ((cVar2 == '\t') || (cVar2 == '\n'));
  FUN_3000_6eb2();
  return;
}



/* 3000:6e86 FUN_3000_6e86 */

void __cdecl16near FUN_3000_6e86(void)

{
  return;
}



/* 3000:6e9a FUN_3000_6e9a */

void __cdecl16near FUN_3000_6e9a(void)

{
  undefined1 in_AL;
  char in_CL;
  undefined2 unaff_DS;
  
  *(undefined1 *)0x19c4 = in_AL;
  *(undefined1 *)0x19bb = in_AL;
  *(char *)0x19ba = in_CL;
  *(undefined1 *)0x19bc = 1;
  *(char *)0x19bd = in_CL + -1;
  return;
}



/* 3000:6eb2 FUN_3000_6eb2 */

void __cdecl16near FUN_3000_6eb2(void)

{
  return;
}



/* 3000:6ec5 FUN_3000_6ec5 */

int __stdcall16far FUN_3000_6ec5(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  *(int *)0x192e = param_3;
  param_3 = param_3 + -2;
  if (&stack0x0000 == (undefined1 *)0x2) {
    iVar1 = FUN_3000_7d22();
  }
  else {
    iVar1 = FUN_3000_86f9();
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_3 + 6) << 4;
  }
  *(undefined2 *)0x192e = 0;
  return iVar2;
}



/* 3000:6efc FUN_3000_6efc */

void __stdcall16far FUN_3000_6efc(void)

{
  FUN_3000_7d93();
  return;
}



/* 3000:6f0c FUN_3000_6f0c */

int __stdcall16far FUN_3000_6f0c(int param_1)

{
  undefined2 unaff_DS;
  
  return *(int *)(param_1 + 4) << 4;
}



/* 3000:6f22 FUN_3000_6f22 */

int * __stdcall16far FUN_3000_6f22(void)

{
  int *piVar1;
  undefined2 unaff_DS;
  
  piVar1 = (int *)0x1716;
  do {
    piVar1 = piVar1 + 3;
    if ((int *)0x18ef < piVar1) {
      return (int *)0x0;
    }
  } while (*piVar1 != 0);
  return piVar1;
}



/* 3000:6f7a FUN_3000_6f7a */

int __cdecl16near FUN_3000_6f7a(void)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint *in_BX;
  char *pcVar6;
  char *pcVar7;
  undefined2 unaff_DS;
  bool bVar8;
  
  uVar5 = *in_BX;
  uVar4 = (int)uVar5 >> 0xf;
  if (*(char *)0x18ff != '\x02') {
    if (*(char *)0x18ff != '\x14') {
      iVar2 = FUN_3000_77ba();
      return iVar2;
    }
    uVar4 = in_BX[1];
  }
  cVar3 = ' ';
  if ((int)uVar4 < 0) {
    cVar3 = '-';
    bVar8 = uVar5 != 0;
    uVar5 = -uVar5;
    uVar4 = -(uVar4 + bVar8);
  }
  *(undefined1 *)0x1ea5 = 0;
  pcVar7 = (char *)0x1ea5;
  do {
    pcVar6 = pcVar7;
    uVar1 = (ulong)uVar4;
    uVar4 = uVar4 / 10;
    uVar1 = uVar1 % 10 << 0x10 | (ulong)uVar5;
    uVar5 = (uint)(uVar1 / 10);
    pcVar7 = pcVar6 + -1;
    *pcVar7 = (char)(uVar1 % 10) + '0';
  } while (uVar4 != 0 || uVar5 != 0);
  pcVar6[-2] = cVar3;
  return 0x1ea6 - (int)pcVar7;
}



/* 3000:70c0 thunk_FUN_3000_77ba */

void __cdecl16near thunk_FUN_3000_77ba(void)

{
  return;
}



/* 3000:70d7 FUN_3000_70d7 */

void __stdcall16far FUN_3000_70d7(void)

{
  FUN_3000_72b6();
  return;
}



/* 3000:70e1 FUN_3000_70e1 */

void FUN_3000_70e1(void)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  int in_CX;
  int iVar3;
  undefined2 unaff_BP;
  undefined1 *unaff_SI;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  undefined1 in_CF;
  undefined4 uVar4;
  undefined1 *puVar5;
  
  puVar5 = unaff_SI;
  uVar4 = FUN_3000_70f6();
  for (iVar3 = (int)uVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = unaff_DI;
    unaff_DI = (undefined2 *)((int)unaff_DI + 1);
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *(undefined1 *)puVar2 = *puVar1;
  }
  for (; in_CX != 0; in_CX = in_CX + -1) {
    puVar2 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    *puVar2 = (int)((ulong)uVar4 >> 0x10);
  }
  if (!(bool)in_CF) {
    FUN_3000_72b6();
    return;
  }
  *(char *)unaff_DI = (char)((ulong)uVar4 >> 0x10);
  FUN_3000_70d7(puVar5,unaff_BP);
  return;
}



/* 3000:70f6 FUN_3000_70f6 */

undefined4 __cdecl16near FUN_3000_70f6(void)

{
  uint in_CX;
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
  FUN_3000_7129(*(undefined2 *)(unaff_BP + 0xc));
  uVar1 = *(uint *)(unaff_BP + 6);
  if (uVar1 == 0) {
    FUN_3000_7129();
  }
  if (uVar1 < in_CX) {
    in_CX = uVar1;
  }
  return CONCAT22(0x2020,in_CX);
}



/* 3000:7126 FUN_3000_7126 */

int * FUN_3000_7126(void)

{
  undefined2 uVar1;
  int *piVar2;
  uint *puVar3;
  uint in_DX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  piVar2 = (int *)*(int *)(unaff_BP + 6);
  if ((int *)*piVar2 == (int *)0x0) {
    return (int *)((ulong)in_DX << 0x10);
  }
  uVar1 = *(undefined2 *)piVar2[1];
  puVar3 = (uint *)*(int *)*piVar2;
  if ((*puVar3 & 0x8000) == 0) {
    return (int *)CONCAT22((undefined2 *)piVar2[1],piVar2);
  }
  return (int *)CONCAT22(puVar3[2],piVar2);
}



/* 3000:7129 FUN_3000_7129 */

void __cdecl16near FUN_3000_7129(void)

{
  int *in_BX;
  undefined2 unaff_SS;
  
  if ((undefined2 *)*in_BX == (undefined2 *)0x0) {
    return;
  }
  if ((*(uint *)*(undefined2 *)*in_BX & 0x8000) == 0) {
    return;
  }
  return;
}



/* 3000:717d FUN_3000_717d */

void __cdecl16near FUN_3000_717d(void)

{
  undefined2 *in_BX;
  undefined2 unaff_SS;
  
  if ((*(byte *)(*(int *)*in_BX + 1) & 0x80) == 0) {
    return;
  }
  return;
}



/* 3000:71a2 FUN_3000_71a2 */

undefined2 __cdecl16near FUN_3000_71a2(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  FUN_3000_7129();
  uVar2 = 0x19b0;
  if (in_CX != 0) {
    iVar1 = *(int *)0x1936;
    if (iVar1 == 0x19b0) {
      uVar2 = FUN_3000_7a8d();
      return uVar2;
    }
    *(int *)0x1936 = *(int *)0x1936 + 6;
    *(undefined2 *)(iVar1 + 4) = *(undefined2 *)0x18fd;
    uVar2 = FUN_3000_5fbf(iVar1,in_BX);
  }
  return uVar2;
}



/* 3000:71f3 FUN_3000_71f3 */

undefined2 __cdecl16near FUN_3000_71f3(undefined2 *param_1,undefined2 *param_2,undefined2 param_3)

{
  int in_AX;
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  
  if (in_AX != 0) {
    *(undefined2 *)*param_2 = in_stack_00000000;
    return param_3;
  }
  uVar1 = FUN_3000_7a8d();
  return uVar1;
}



/* 3000:720c FUN_3000_720c */

/* WARNING: Instruction at (ram,0x00037a01) overlaps instruction at (ram,0x00037a00)
    */

void FUN_3000_720c(void)

{
  uint in_CX;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)*(int *)0x1936;
  if (puVar3 != (undefined2 *)0x19b0) {
    *(int *)0x1936 = *(int *)0x1936 + 6;
    puVar3[2] = *(undefined2 *)0x18fd;
    uVar1 = puVar3[1];
    uVar2 = *puVar3;
    if (in_CX < 0xfffe) {
      FUN_3915_4663(in_CX + 2,uVar2,uVar1);
      FUN_3000_71f3(uVar1,uVar2,puVar3);
      return;
    }
  }
  FUN_3000_7a8d();
  return;
}



/* 3000:723f FUN_3000_723f */

void __cdecl16near FUN_3000_723f(void)

{
  undefined2 *in_AX;
  uint in_CX;
  undefined2 *in_DX;
  undefined2 unaff_SS;
  
  if (in_CX == *(uint *)*in_AX) {
    return;
  }
  if (in_CX < 0xfffe) {
    FUN_3915_4663(in_CX + 2,in_AX,in_DX);
    FUN_3000_71f3();
    return;
  }
  FUN_3000_7a8d();
  return;
}



/* 3000:7299 FUN_3000_7299 */

void __cdecl16near FUN_3000_7299(void)

{
  int in_AX;
  undefined2 unaff_SS;
  
  if (in_AX + 6 != *(int *)0x1936) {
    return;
  }
  FUN_3000_72c1();
  *(int *)0x1936 = *(int *)0x1936 + -6;
  return;
}



/* 3000:72b6 FUN_3000_72b6 */

void __cdecl16near FUN_3000_72b6(void)

{
  int in_BX;
  undefined2 unaff_SS;
  
  if (in_BX + 6 != *(int *)0x1936) {
    return;
  }
  FUN_3000_72c1();
  *(int *)0x1936 = *(int *)0x1936 + -6;
  return;
}



/* 3000:72c1 FUN_3000_72c1 */

void __cdecl16near FUN_3000_72c1(void)

{
  undefined2 *in_BX;
  undefined2 unaff_SS;
  
  if (in_BX[1] != 0) {
    FUN_3915_4798(*in_BX,in_BX[1]);
  }
  return;
}



/* 3000:72f0 FUN_3000_72f0 */

void __cdecl16near FUN_3000_72f0(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint in_CX;
  uint uVar4;
  undefined2 *in_BX;
  undefined2 *unaff_SI;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  FUN_3000_720c();
  uVar1 = *in_BX;
  for (uVar4 = in_CX >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    puVar3 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    puVar2 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *puVar3 = *puVar2;
  }
  for (uVar4 = (uint)((in_CX & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
    puVar3 = unaff_DI;
    unaff_DI = (undefined2 *)((int)unaff_DI + 1);
    puVar2 = unaff_SI;
    unaff_SI = (undefined2 *)((int)unaff_SI + 1);
    *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
  }
  return;
}



/* 3000:7305 FUN_3000_7305 */

void __cdecl16near FUN_3000_7305(void)

{
  uint in_AX;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  while ((*(int *)0x1936 != 0x1938 && (in_AX <= *(uint *)(*(int *)0x1936 + -2)))) {
    FUN_3000_72b6();
  }
  return;
}



/* 3000:7323 FUN_3000_7323 */

void __cdecl16near FUN_3000_7323(void)

{
  undefined1 *in_BX;
  undefined1 *puVar1;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  if (&stack0x0000 <= in_BX) {
    for (puVar1 = (undefined1 *)*(uint *)0x18f5; puVar1 <= in_BX;
        puVar1 = *(undefined1 **)(puVar1 + -2)) {
    }
  }
  return;
}



/* 3000:73ad FUN_3000_73ad */

void __cdecl16near FUN_3000_73ad(void)

{
  undefined2 unaff_SS;
  
  *(undefined2 *)0x18fd = 0;
  *(undefined2 *)0x18fb = 0x170a;
  FUN_3000_7412(0x170a);
  *(undefined2 *)0x1936 = 0x1938;
  FUN_3000_73f8();
  FUN_3000_7412();
  FUN_3000_73f8();
  FUN_3000_7412();
  return;
}



/* 3000:73f8 FUN_3000_73f8 */

void __cdecl16near FUN_3000_73f8(void)

{
  int iVar1;
  int in_CX;
  int in_DX;
  int in_BX;
  int *unaff_DI;
  undefined2 unaff_DS;
  
  iVar1 = FUN_3915_4879(in_CX,in_BX);
  do {
    *unaff_DI = iVar1;
    unaff_DI[1] = in_BX;
    iVar1 = iVar1 + 2;
    unaff_DI = (int *)((int)unaff_DI + in_DX + 4);
    in_CX = in_CX + -1;
  } while (in_CX != 0);
  return;
}



/* 3000:7412 FUN_3000_7412 */

void __cdecl16near FUN_3000_7412(void)

{
  uint in_AX;
  int iVar1;
  undefined2 in_BX;
  
  do {
    iVar1 = FUN_3000_7d22();
    if (iVar1 != 0) {
      FUN_3915_4560(in_BX);
      return;
    }
    in_AX = in_AX >> 1;
  } while (0x7f < in_AX);
  thunk_FUN_3000_79ef();
  return;
}



/* 3000:7436 FUN_3000_7436 */

undefined2 __cdecl16near FUN_3000_7436(void)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  char extraout_AH;
  undefined2 unaff_DS;
  undefined1 in_CF;
  
  FUN_3000_7815();
  if (!(bool)in_CF) {
    pcVar1 = (code *)swi(0x2a);
    (*pcVar1)();
    if (extraout_AH != '\0') {
      *(char *)0x1ea7 = *(char *)0x1ea7 + '\x01';
    }
  }
  cVar2 = DAT_f000_fffe;
  *(char *)0x1ea9 = DAT_f000_fffe;
  bVar3 = in(0x21);
  if (cVar2 == -4) {
    bVar3 = bVar3 & 0xfb;
    out(0x21,bVar3);
  }
  *(byte *)0x1ea8 = bVar3;
  FUN_3000_77ba();
  *(byte *)0x16f3 = *(byte *)0x16f3 | 0x10;
  if ((*(byte *)0x1ea9 < 0xfd) || (*(char *)0x1ea9 == -2)) {
    *(byte *)0x1ea6 = bRam00000496 & 0x10;
  }
  FUN_3000_74a7();
  return 0;
}



/* 3000:74a7 FUN_3000_74a7 */

void __cdecl16near FUN_3000_74a7(void)

{
  undefined2 unaff_DS;
  
  DAT_3000_1c54 = unaff_DS;
  return;
}



/* 3000:74ae FUN_3000_74ae */

undefined2 __cdecl16near FUN_3000_74ae(void)

{
  char cVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 unaff_DS;
  
  iVar2 = *(int *)0x16e7;
  cVar1 = FUN_3000_7505();
  return *(undefined2 *)((int)cVar1 + *(int *)(iVar2 + -4));
}



/* 3000:74b5 FUN_3000_74b5 */

undefined2 __cdecl16near FUN_3000_74b5(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *unaff_BP;
  undefined2 unaff_DS;
  
  do {
    piVar2 = unaff_BP;
    piVar5 = piVar2;
    cVar1 = (*(code *)*(undefined2 *)0x16c8)(0x1000);
    unaff_BP = (int *)*piVar5;
  } while (unaff_BP != (int *)*(int *)0x18f5);
  if (unaff_BP == (int *)*(int *)0x18f3) {
    iVar4 = *(int *)*(int *)0x16e7;
    iVar3 = ((int *)*(int *)0x16e7)[1];
  }
  else {
    iVar3 = piVar2[2];
    if (*(char *)0x1ecb == '\0') {
      *(undefined1 *)0x1ecb = *(undefined1 *)0x16dc;
    }
    iVar4 = *(int *)0x16e7;
    cVar1 = FUN_3000_7505();
    iVar4 = *(int *)(iVar4 + -4);
  }
  return *(undefined2 *)(cVar1 + iVar4);
}



/* 3000:7505 FUN_3000_7505 */

undefined2 __cdecl16near FUN_3000_7505(void)

{
  uint *puVar1;
  undefined2 in_AX;
  uint in_CX;
  uint *in_BX;
  uint *puVar2;
  uint unaff_SI;
  undefined2 unaff_DS;
  uint *puVar3;
  
  do {
    puVar2 = in_BX + 2;
    puVar1 = in_BX + 3;
    in_BX = puVar2;
  } while (*puVar1 != 0 || *puVar2 != 0);
  do {
    do {
      puVar3 = puVar2 + -2;
      puVar1 = puVar2 + -1;
      puVar2 = puVar3;
    } while (in_CX != *puVar1);
  } while (unaff_SI < *puVar3);
  return in_AX;
}



/* 3000:7521 FUN_3000_7521 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_3000_7521(undefined2 param_1)

{
  undefined2 in_AX;
  undefined2 unaff_DS;
  undefined2 in_stack_00000000;
  undefined1 auStack_12 [2];
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined1 *puStack_6;
  
  *(undefined2 *)0x1eaa = in_AX;
  puStack_6 = (undefined1 *)FUN_3000_74ae();
  if (((puStack_6 <= &stack0x0000) && (0x11 < (uint)((int)&stack0x0000 - (int)puStack_6))) &&
     (*(uint *)0x16e5 <= ((int)&stack0x0000 - (int)puStack_6) - 0x12U)) {
    *(undefined2 *)0x1eaa = in_stack_00000000;
    *(undefined2 *)0x1eac = param_1;
    uStack_8 = 0;
    uStack_a = 0;
    uStack_c = 0;
    uStack_e = 0;
    uStack_10 = 0;
    *(undefined1 **)0x18f5 = &stack0x0002;
    *(int *)0x18fd = *(int *)0x18fd + 1;
                    /* WARNING: Could not recover jumptable at 0x00037563. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*(uint *)0x1eaa)();
    return;
  }
  FUN_3000_7a61();
  return;
}



/* 3000:758f FUN_3000_758f */

void FUN_3000_758f(void)

{
  int iVar1;
  undefined2 unaff_DS;
  undefined1 uVar2;
  
  uVar2 = *(uint *)0x1912 == 0x9400;
  if (*(uint *)0x1912 < 0x9400) {
    FUN_3000_7b38();
    iVar1 = FUN_3000_74b5();
    if (iVar1 != 0) {
      FUN_3000_7b38();
      FUN_3000_7602();
      if ((bool)uVar2) {
        FUN_3000_7b38();
      }
      else {
        FUN_3000_7b96();
        FUN_3000_7b38();
      }
    }
  }
  FUN_3000_7b38();
  FUN_3000_74b5();
  iVar1 = 8;
  do {
    FUN_3000_7b8d();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_3000_7b38();
  FUN_3000_75f8();
  FUN_3000_7b8d();
  FUN_3000_7b78();
  FUN_3000_7b78();
  return;
}



/* 3000:75f8 FUN_3000_75f8 */

void FUN_3000_75f8(void)

{
  FUN_3000_7b78();
  FUN_3000_7b78();
  return;
}



/* 3000:7602 FUN_3000_7602 */

uint __cdecl16near FUN_3000_7602(void)

{
  uint *puVar1;
  uint uVar2;
  uint in_AX;
  uint *puVar3;
  uint uVar4;
  undefined2 in_BX;
  uint uVar5;
  
  puVar3 = (uint *)FUN_3000_74b5();
  uVar4 = 0;
  uVar5 = 0;
  while( true ) {
    puVar1 = puVar3 + 1;
    uVar2 = *puVar3;
    if (uVar2 == 0) break;
    if ((uVar2 < in_AX) && (uVar5 <= uVar2)) {
      puVar3 = puVar3 + 2;
      if ((uVar2 != uVar5) || (uVar5 = uVar2, uVar4 < *puVar1)) {
        uVar4 = *puVar1;
        uVar5 = uVar2;
      }
    }
    else {
      puVar3 = puVar3 + 2;
    }
  }
  return uVar4;
}



/* 3000:7633 FUN_3000_7633 */

void FUN_3000_7633(void)

{
  undefined2 unaff_DS;
  
  FUN_3000_7b5e();
  FUN_3000_7b38();
  if (*(uint *)0x1912 < 0x9800) {
    FUN_3000_758f();
  }
  FUN_3000_7b5e();
  FUN_3000_6277();
  return;
}



/* 3000:7653 FUN_3000_7653 */

void __cdecl16near FUN_3000_7653(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  
  *(undefined2 *)0x163e = unaff_SS;
  *(undefined2 *)0x1642 = *(undefined2 *)0x1638;
  piVar1 = (int *)*(undefined2 *)0x16e9;
  *(undefined2 *)0x1644 = piVar1;
  *(undefined2 *)0x1646 = piVar1;
  iVar2 = *(int *)0x16eb;
  *(int *)0x1648 = iVar2 + -2;
  iVar3 = *(int *)0x1644;
  *(undefined2 *)*(undefined2 *)0x1648 = 0xfffe;
  *piVar1 = ((iVar2 + -2) - iVar3) + -1;
  return;
}



/* 3000:76d8 FUN_3000_76d8 */

void __cdecl16near FUN_3000_76d8(void)

{
  code *pcVar1;
  byte bVar2;
  byte extraout_DL;
  int iVar3;
  undefined2 unaff_DS;
  bool bVar4;
  
  iVar3 = 1;
  bVar2 = 2;
  do {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if (((extraout_DL & 0x80) == 0) || ((extraout_DL & 3) == 0)) {
      *(byte *)0x192a = *(byte *)0x192a | bVar2;
    }
    bVar2 = 1;
    bVar4 = iVar3 == 1;
    iVar3 = 0;
  } while (bVar4);
  FUN_3000_76f9();
  return;
}



/* 3000:76f9 FUN_3000_76f9 */

void __cdecl16near FUN_3000_76f9(void)

{
  code *pcVar1;
  undefined1 extraout_DL;
  undefined2 unaff_DS;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *(undefined1 *)0x1eae = extraout_DL;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* 3000:77ba FUN_3000_77ba */

void __cdecl16near FUN_3000_77ba(void)

{
  return;
}



/* 3000:77bb FUN_3000_77bb */

void __cdecl16near FUN_3000_77bb(void)

{
  code *pcVar1;
  undefined2 in_BX;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  undefined2 in_stack_00000012;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *(undefined2 *)0x1ebe = in_BX;
  *(undefined2 *)0x1ec0 = unaff_ES;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *(undefined2 *)0x1ec2 = in_BX;
  *(undefined2 *)0x1ec4 = unaff_ES;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *(undefined2 *)0x1ec6 = in_BX;
  *(undefined2 *)0x1ec8 = unaff_ES;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_3000_77ba();
  *(byte *)0x16f3 = *(byte *)0x16f3 | 8;
  return;
}



/* 3000:7815 FUN_3000_7815 */

void __cdecl16near FUN_3000_7815(void)

{
  return;
}



/* 3000:79e9 FUN_3000_79e9 */

void FUN_3000_79e9(void)

{
  FUN_3000_7a8d();
  return;
}



/* 3000:79ef FUN_3000_79ef */

void FUN_3000_79ef(void)

{
  FUN_3000_7a8d();
  return;
}



/* 3000:7a5c FUN_3000_7a5c */

void __cdecl16near FUN_3000_7a5c(void)

{
  int *piVar1;
  int *unaff_BP;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x16f3 & 2) == 0) {
    FUN_3000_7b11();
    return;
  }
  *(undefined1 *)0x1af4 = 0xff;
  if ((code *)*(int *)0x1ecc != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00037aa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)0x1ecc)();
    return;
  }
  *(undefined2 *)0x1912 = 0x9000;
  if (unaff_BP == (int *)*(int *)0x18f5) {
LAB_3000_7ab1:
    piVar1 = (int *)&stack0xfffe;
  }
  else {
    do {
      piVar1 = unaff_BP;
      if (piVar1 == (int *)0x0) goto LAB_3000_7ab1;
      unaff_BP = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)*(int *)0x18f5);
  }
  FUN_3000_77ba(piVar1);
  FUN_3000_77ba();
  FUN_3000_77ba();
  FUN_3000_5a3c();
  FUN_3915_03dc();
  *(undefined1 *)0x1eca = 0;
  if ((*(char *)0x1913 != -0x68) && ((*(byte *)0x16f3 & 4) != 0)) {
    *(undefined1 *)0x1ecb = 0;
    FUN_3000_77ba();
    (*(code *)*(undefined2 *)0x16d0)(0x3915);
  }
  if (*(int *)0x1912 != -0x6ffa) {
    *(undefined1 *)0x162a = 0xff;
  }
  FUN_3000_7633();
  return;
}



/* 3000:7a61 FUN_3000_7a61 */

void __cdecl16near FUN_3000_7a61(void)

{
  int *piVar1;
  int *unaff_BP;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x16f3 & 2) == 0) {
    FUN_3000_7b11();
    return;
  }
  *(undefined1 *)0x1af4 = 0xff;
  if ((code *)*(int *)0x1ecc != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00037aa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)0x1ecc)();
    return;
  }
  *(undefined2 *)0x1912 = 0x9007;
  if (unaff_BP == (int *)*(int *)0x18f5) {
LAB_3000_7ab1:
    piVar1 = (int *)&stack0xfffe;
  }
  else {
    do {
      piVar1 = unaff_BP;
      if (piVar1 == (int *)0x0) goto LAB_3000_7ab1;
      unaff_BP = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)*(int *)0x18f5);
  }
  FUN_3000_77ba(piVar1);
  FUN_3000_77ba();
  FUN_3000_77ba();
  FUN_3000_5a3c();
  FUN_3915_03dc();
  *(undefined1 *)0x1eca = 0;
  if ((*(char *)0x1913 != -0x68) && ((*(byte *)0x16f3 & 4) != 0)) {
    *(undefined1 *)0x1ecb = 0;
    FUN_3000_77ba();
    (*(code *)*(undefined2 *)0x16d0)(0x3915);
  }
  if (*(int *)0x1912 != -0x6ffa) {
    *(undefined1 *)0x162a = 0xff;
  }
  FUN_3000_7633();
  return;
}



/* 3000:7a6b FUN_3000_7a6b */

void __cdecl16near FUN_3000_7a6b(void)

{
  int *piVar1;
  int *unaff_BP;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x16f3 & 2) == 0) {
    FUN_3000_7b11();
    return;
  }
  *(undefined1 *)0x1af4 = 0xff;
  if ((code *)*(int *)0x1ecc != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00037aa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)0x1ecc)();
    return;
  }
  *(undefined2 *)0x1912 = 0x9801;
  if (unaff_BP == (int *)*(int *)0x18f5) {
LAB_3000_7ab1:
    piVar1 = (int *)&stack0xfffe;
  }
  else {
    do {
      piVar1 = unaff_BP;
      if (piVar1 == (int *)0x0) goto LAB_3000_7ab1;
      unaff_BP = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)*(int *)0x18f5);
  }
  FUN_3000_77ba(piVar1);
  FUN_3000_77ba();
  FUN_3000_77ba();
  FUN_3000_5a3c();
  FUN_3915_03dc();
  *(undefined1 *)0x1eca = 0;
  if ((*(char *)0x1913 != -0x68) && ((*(byte *)0x16f3 & 4) != 0)) {
    *(undefined1 *)0x1ecb = 0;
    FUN_3000_77ba();
    (*(code *)*(undefined2 *)0x16d0)(0x3915);
  }
  if (*(int *)0x1912 != -0x6ffa) {
    *(undefined1 *)0x162a = 0xff;
  }
  FUN_3000_7633();
  return;
}



/* 3000:7a70 FUN_3000_7a70 */

void __cdecl16near FUN_3000_7a70(void)

{
  int *piVar1;
  int *unaff_BP;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x16f3 & 2) == 0) {
    FUN_3000_7b11();
    return;
  }
  *(undefined1 *)0x1af4 = 0xff;
  if ((code *)*(int *)0x1ecc != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00037aa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)0x1ecc)();
    return;
  }
  *(undefined2 *)0x1912 = 0x9803;
  if (unaff_BP == (int *)*(int *)0x18f5) {
LAB_3000_7ab1:
    piVar1 = (int *)&stack0xfffe;
  }
  else {
    do {
      piVar1 = unaff_BP;
      if (piVar1 == (int *)0x0) goto LAB_3000_7ab1;
      unaff_BP = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)*(int *)0x18f5);
  }
  FUN_3000_77ba(piVar1);
  FUN_3000_77ba();
  FUN_3000_77ba();
  FUN_3000_5a3c();
  FUN_3915_03dc();
  *(undefined1 *)0x1eca = 0;
  if ((*(char *)0x1913 != -0x68) && ((*(byte *)0x16f3 & 4) != 0)) {
    *(undefined1 *)0x1ecb = 0;
    FUN_3000_77ba();
    (*(code *)*(undefined2 *)0x16d0)(0x3915);
  }
  if (*(int *)0x1912 != -0x6ffa) {
    *(undefined1 *)0x162a = 0xff;
  }
  FUN_3000_7633();
  return;
}



/* 3000:7a75 FUN_3000_7a75 */

void __cdecl16near FUN_3000_7a75(void)

{
  int *piVar1;
  int *unaff_BP;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x16f3 & 2) == 0) {
    FUN_3000_7b11();
    return;
  }
  *(undefined1 *)0x1af4 = 0xff;
  if ((code *)*(int *)0x1ecc != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00037aa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)0x1ecc)();
    return;
  }
  *(undefined2 *)0x1912 = 0x9804;
  if (unaff_BP == (int *)*(int *)0x18f5) {
LAB_3000_7ab1:
    piVar1 = (int *)&stack0xfffe;
  }
  else {
    do {
      piVar1 = unaff_BP;
      if (piVar1 == (int *)0x0) goto LAB_3000_7ab1;
      unaff_BP = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)*(int *)0x18f5);
  }
  FUN_3000_77ba(piVar1);
  FUN_3000_77ba();
  FUN_3000_77ba();
  FUN_3000_5a3c();
  FUN_3915_03dc();
  *(undefined1 *)0x1eca = 0;
  if ((*(char *)0x1913 != -0x68) && ((*(byte *)0x16f3 & 4) != 0)) {
    *(undefined1 *)0x1ecb = 0;
    FUN_3000_77ba();
    (*(code *)*(undefined2 *)0x16d0)(0x3915);
  }
  if (*(int *)0x1912 != -0x6ffa) {
    *(undefined1 *)0x162a = 0xff;
  }
  FUN_3000_7633();
  return;
}



/* 3000:7a7a thunk_FUN_3000_79ef */

void thunk_FUN_3000_79ef(void)

{
  FUN_3000_7a8d();
  return;
}



/* 3000:7a8d FUN_3000_7a8d */

void __cdecl16near FUN_3000_7a8d(void)

{
  uint in_BX;
  int *piVar1;
  int *unaff_BP;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x16f3 & 2) == 0) {
    FUN_3000_7b11();
    return;
  }
  *(undefined1 *)0x1af4 = 0xff;
  if ((code *)*(int *)0x1ecc != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00037aa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)0x1ecc)();
    return;
  }
  *(uint *)0x1912 = in_BX & 0xff;
  if (unaff_BP == (int *)*(int *)0x18f5) {
LAB_3000_7ab1:
    piVar1 = (int *)&stack0xfffe;
  }
  else {
    do {
      piVar1 = unaff_BP;
      if (piVar1 == (int *)0x0) goto LAB_3000_7ab1;
      unaff_BP = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)*(int *)0x18f5);
  }
  FUN_3000_77ba(piVar1);
  FUN_3000_77ba();
  FUN_3000_77ba();
  FUN_3000_5a3c();
  FUN_3915_03dc();
  *(undefined1 *)0x1eca = 0;
  if ((*(char *)0x1913 != -0x68) && ((*(byte *)0x16f3 & 4) != 0)) {
    *(undefined1 *)0x1ecb = 0;
    FUN_3000_77ba();
    (*(code *)*(undefined2 *)0x16d0)(0x3915);
  }
  if (*(int *)0x1912 != -0x6ffa) {
    *(undefined1 *)0x162a = 0xff;
  }
  FUN_3000_7633();
  return;
}



/* 3000:7b11 FUN_3000_7b11 */

void __cdecl16far FUN_3000_7b11(void)

{
  uint in_AX;
  uint in_BX;
  
  if (in_BX < 0x9a00) {
    FUN_3000_7b38();
    FUN_3000_6277();
    in_BX = in_AX;
  }
  FUN_3000_7b38(in_BX);
  FUN_3000_7b38();
  return;
}



/* 3000:7b38 FUN_3000_7b38 */

void __cdecl16near FUN_3000_7b38(void)

{
  undefined2 extraout_DX;
  char *pcVar1;
  
  pcVar1 = (char *)FUN_3000_5810();
  if ((char *)pcVar1 == (char *)0x0) {
    pcVar1 = (char *)FUN_3000_5810();
  }
  for (; *pcVar1 != '\0'; pcVar1 = (char *)CONCAT22(extraout_DX,(char *)pcVar1 + 1)) {
    FUN_3000_7b8d();
  }
  return;
}



/* 3000:7b5e FUN_3000_7b5e */

undefined4 __cdecl16near FUN_3000_7b5e(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 unaff_DS;
  
  FUN_3000_7b8d();
  FUN_3000_7b8d();
  FUN_3000_6e86();
  *(undefined2 *)0x19b8 = extraout_DX;
  return CONCAT22(in_DX,in_AX);
}



/* 3000:7b78 FUN_3000_7b78 */

void FUN_3000_7b78(void)

{
  code *pcVar1;
  
  FUN_3000_7b85();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* 3000:7b85 FUN_3000_7b85 */

void FUN_3000_7b85(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* 3000:7b8d FUN_3000_7b8d */

void __cdecl16near FUN_3000_7b8d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* 3000:7b96 FUN_3000_7b96 */

/* WARNING: Removing unreachable block (ram,0x00037bb0) */

void __cdecl16near FUN_3000_7b96(void)

{
  uint in_AX;
  code *in_CX;
  
  do {
    in_AX = in_AX / 10;
  } while (in_AX != 0);
  do {
    (*in_CX)();
  } while( true );
}



/* 3000:7be7 FUN_3000_7be7 */

void __cdecl16near FUN_3000_7be7(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_DS;
  undefined1 in_CF;
  
  *(undefined1 *)0x192b = 0xc;
  iVar1 = *(int *)0x16bc;
  iVar2 = -1;
  FUN_3000_7ff7();
  if ((bool)in_CF) {
    FUN_3000_7ff7();
    if (!(bool)in_CF) {
      *(int *)0x1ed0 = iVar1 + iVar2;
      *(undefined2 *)0x1ed4 = 0;
      *(undefined2 *)0x1ed2 = 0x16fc;
      *(undefined2 *)0x1700 = 0;
      *(undefined2 *)0x16fe = unaff_DS;
      *(uint *)0x1702 = *(uint *)0x1636 >> 4;
      FUN_3915_49ed(0x1ade,*(undefined2 *)0x1638);
      FUN_3915_4560(0x16fe);
      FUN_3000_7c4f();
      FUN_3000_86e8();
      FUN_3000_69f8();
      FUN_3000_73ad();
      return;
    }
  }
  FUN_3000_7a70();
  return;
}



/* 3000:7c4f FUN_3000_7c4f */

void __cdecl16near FUN_3000_7c4f(void)

{
  int iVar1;
  undefined2 in_AX;
  int *piVar2;
  undefined2 unaff_DS;
  
  piVar2 = (int *)FUN_3915_4970(in_AX,(*(int *)0x1638 - *(int *)0x16e3) + 2);
  if (piVar2 == (int *)0x0) {
    FUN_3000_7a61();
    return;
  }
  *(undefined2 *)0x1934 = piVar2;
  iVar1 = *piVar2;
  *(int *)0x1638 = iVar1 + *(int *)(iVar1 + -2);
  *(int *)0x16e5 = iVar1 + 0x81;
  return;
}



/* 3000:7c7f FUN_3000_7c7f */

undefined2 __cdecl16far FUN_3000_7c7f(void)

{
  int iVar1;
  undefined2 in_AX;
  int iVar2;
  int unaff_SI;
  undefined2 unaff_DS;
  
  iVar2 = *(int *)*(undefined2 *)0x1934 - unaff_SI;
  if ((-1 < iVar2) ||
     (iVar1 = *(int *)0x18f5,
     -1 < ((iVar1 - (*(int *)(iVar1 + -0x12) * 2 + *(int *)(iVar1 + -8) + 0x12)) - *(int *)0x16e5) +
          iVar2)) {
    *(int *)0x16e5 = *(int *)0x16e5 - iVar2;
  }
  return in_AX;
}



/* 3000:7d22 FUN_3000_7d22 */

undefined4 __cdecl16near FUN_3000_7d22(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  int extraout_DX;
  uint uVar2;
  undefined2 unaff_DS;
  bool bVar3;
  
  FUN_3000_7d4e();
  bVar3 = false;
  if (extraout_DX == 0) {
    uVar2 = 0x1ece;
    do {
      uVar1 = FUN_3000_7d68();
      if (!bVar3) goto LAB_3000_7d47;
      uVar2 = *(uint *)(uVar2 + 4);
      bVar3 = uVar2 < 0x16fc;
    } while (uVar2 != 0x16fc);
    uVar1 = FUN_3000_7d65();
    if (!bVar3) goto LAB_3000_7d47;
  }
  uVar1 = 0;
LAB_3000_7d47:
  return CONCAT22(in_DX,uVar1);
}



/* 3000:7d4e FUN_3000_7d4e */

undefined4 __cdecl16near FUN_3000_7d4e(void)

{
  uint in_AX;
  int in_DX;
  uint uVar1;
  
  uVar1 = in_DX + (uint)(0xfff0 < in_AX);
  return CONCAT22(uVar1 >> 4,
                  (int)(((ulong)((uVar1 >> 3 & 1) != 0) << 0x10 |
                        ((ulong)((uVar1 >> 2 & 1) != 0) << 0x10 |
                        ((ulong)((uVar1 >> 1 & 1) != 0) << 0x10 |
                        (ulong)(CONCAT12((uVar1 & 1) != 0,in_AX + 0xf) >> 1)) >> 1) >> 1) >> 1));
}



/* 3000:7d65 FUN_3000_7d65 */

uint FUN_3000_7d65(void)

{
  int iVar1;
  uint uVar2;
  int in_BX;
  int unaff_SI;
  undefined2 unaff_DS;
  
  uVar2 = FUN_3000_7dbd();
  iVar1 = *(int *)(unaff_SI + 4);
  if (uVar2 <= (uint)-((*(int *)(iVar1 + 2) + *(int *)(iVar1 + 6)) - *(int *)(unaff_SI + 2))) {
    *(int *)(in_BX + 2) = *(int *)(unaff_SI + 2) - uVar2;
    *(uint *)(in_BX + 6) = uVar2;
    *(int *)(in_BX + 4) = iVar1;
    *(int *)(unaff_SI + 4) = in_BX;
    FUN_3000_7e35();
  }
  return uVar2;
}



/* 3000:7d68 FUN_3000_7d68 */

uint __cdecl16near FUN_3000_7d68(void)

{
  int iVar1;
  uint in_AX;
  int in_BX;
  int unaff_SI;
  undefined2 unaff_DS;
  
  iVar1 = *(int *)(unaff_SI + 4);
  if (in_AX <= (uint)-((*(int *)(iVar1 + 2) + *(int *)(iVar1 + 6)) - *(int *)(unaff_SI + 2))) {
    *(int *)(in_BX + 2) = *(int *)(unaff_SI + 2) - in_AX;
    *(uint *)(in_BX + 6) = in_AX;
    *(int *)(in_BX + 4) = iVar1;
    *(int *)(unaff_SI + 4) = in_BX;
    FUN_3000_7e35();
  }
  return in_AX;
}



/* 3000:7d93 FUN_3000_7d93 */

undefined2 __cdecl16near FUN_3000_7d93(void)

{
  undefined2 in_AX;
  int in_BX;
  int unaff_SI;
  undefined2 unaff_DS;
  
  FUN_3000_7da6();
  *(undefined2 *)(unaff_SI + 4) = *(undefined2 *)(in_BX + 4);
  *(undefined2 *)(in_BX + 2) = 0;
  return in_AX;
}



/* 3000:7da6 FUN_3000_7da6 */

void __cdecl16near FUN_3000_7da6(void)

{
  int in_BX;
  int iVar1;
  undefined2 unaff_DS;
  
  iVar1 = 0x1ece;
  do {
    if (*(int *)(iVar1 + 4) == in_BX) {
      return;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != 0x16fc);
  FUN_3000_7a75();
  return;
}



/* 3000:7dbd FUN_3000_7dbd */

undefined4 __cdecl16near FUN_3000_7dbd(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  uint uVar1;
  uint extraout_DX;
  uint uVar2;
  int iVar3;
  undefined2 unaff_DS;
  undefined4 uVar4;
  
  FUN_3000_7e14();
  iVar3 = 0x1ece;
  uVar1 = *(uint *)0x1ed0;
  do {
    uVar2 = *(uint *)(iVar3 + 2);
    uVar1 = uVar1 - *(int *)(iVar3 + 6);
    if (uVar2 != uVar1) {
      FUN_3000_7e35();
      uVar1 = extraout_DX;
      if (*(int *)0x1ed6 != 0) {
        uVar1 = FUN_3000_8f9f();
      }
      *(uint *)(iVar3 + 2) = uVar1;
    }
    iVar3 = *(int *)(iVar3 + 4);
    if (uVar2 < *(uint *)(iVar3 + 2)) goto LAB_3000_7e11;
  } while (iVar3 != 0x16fc);
  if (*(int *)0x1700 == 0) {
    return CONCAT22(in_DX,in_AX);
  }
LAB_3000_7e11:
  uVar4 = FUN_3000_7a75();
  return uVar4;
}



/* 3000:7e14 FUN_3000_7e14 */

void __cdecl16near FUN_3000_7e14(void)

{
  code *in_AX;
  int *piVar1;
  undefined2 unaff_DS;
  
  piVar1 = (int *)0x16fe;
  do {
    if ((*piVar1 != 0) && (piVar1 != (int *)*(undefined2 *)0x192e)) {
      (*in_AX)();
    }
    piVar1 = piVar1 + 3;
  } while (piVar1 < (int *)0x18f0);
  return;
}



/* 3000:7e35 FUN_3000_7e35 */

void __cdecl16near FUN_3000_7e35(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint in_AX;
  uint uVar3;
  int iVar4;
  uint in_DX;
  uint uVar5;
  uint in_BX;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 unaff_DS;
  byte bVar9;
  
  bVar9 = 0;
  if (in_BX == *(uint *)0x1ed8) {
    *(uint *)0x1ed8 = in_DX;
  }
  if (in_BX < in_DX) {
    bVar9 = 1;
    in_BX = in_BX + in_AX;
    in_DX = in_DX + in_AX;
  }
  do {
    uVar3 = 0x1000;
    if (in_AX < 0x1001) {
      uVar3 = in_AX;
    }
    in_AX = in_AX - uVar3;
    uVar5 = in_DX;
    uVar6 = in_BX;
    if (in_BX < in_DX) {
      uVar6 = in_BX - uVar3;
      uVar5 = in_DX - uVar3;
    }
    in_DX = uVar5;
    in_BX = uVar6;
    if (uVar5 <= uVar6) {
      in_BX = uVar6 + uVar3;
      in_DX = uVar5 + uVar3;
    }
    iVar4 = uVar3 * 8;
    puVar7 = (undefined2 *)0x0;
    if (in_BX < in_DX) {
      puVar7 = (undefined2 *)((iVar4 + -1) * 2);
    }
    puVar8 = puVar7;
    if (in_BX == in_DX) {
      *puVar7 = puVar7;
      puVar8 = puVar7 + 1;
      iVar4 = iVar4 + -1;
    }
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + (uint)bVar9 * -2 + 1;
      puVar1 = puVar7;
      puVar7 = puVar7 + (uint)bVar9 * -2 + 1;
      *puVar2 = *puVar1;
    }
  } while (in_AX != 0);
  return;
}



/* 3000:7ef7 FUN_3000_7ef7 */

int __cdecl16near FUN_3000_7ef7(void)

{
  int unaff_SI;
  undefined2 unaff_DS;
  
  return (*(int *)(unaff_SI + 2) - *(int *)0x16fe) - *(int *)0x1702;
}



/* 3000:7f4d FUN_3000_7f4d */

void __cdecl16near FUN_3000_7f4d(void)

{
  int in_AX;
  undefined2 in_DX;
  int unaff_SI;
  undefined2 unaff_DS;
  
  for (; unaff_SI != 0x16fc; unaff_SI = *(int *)(unaff_SI + 4)) {
    if (*(int *)0x1ed6 != 0) {
      FUN_3000_8f9f(in_DX);
    }
    *(int *)(unaff_SI + 2) = *(int *)(unaff_SI + 2) + in_AX;
  }
  return;
}



/* 3000:7ff7 FUN_3000_7ff7 */

void __cdecl16near FUN_3000_7ff7(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (((bool)in_CF) && (iVar2 != 8)) {
    if (iVar2 != 7) {
      FUN_3000_7a75();
      return;
    }
    FUN_3000_7a70();
    return;
  }
  return;
}



/* 3000:8010 FUN_3000_8010 */

void __cdecl16near FUN_3000_8010(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_SI;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 unaff_DS;
  undefined4 uVar11;
  
  iVar8 = 0;
  *(undefined1 *)0x1b0b = 1;
  cVar4 = FUN_3000_6e76();
  if (cVar4 == '&') {
    *(undefined1 *)0x1b0b = (char)iVar8;
    cVar4 = FUN_3000_6e73();
    iVar8 = 0x10;
    if ((cVar4 != 'H') && (iVar8 = 8, cVar4 != 'O')) goto LAB_3000_8035;
  }
  else {
LAB_3000_8035:
    unaff_SI = unaff_SI + -1;
  }
  cVar4 = (char)((uint)unaff_SI >> 8) + '\x01';
  iVar6 = CONCAT11(cVar4,(char)unaff_SI);
  if (cVar4 == '\0') {
    iVar6 = 0;
  }
  uVar7 = (iVar6 - unaff_SI) - 1;
  iVar6 = unaff_SI;
  iVar5 = FUN_3915_0690(unaff_SI,iVar8);
  *(undefined1 *)0x1b0b = 0;
  if (unaff_SI == iVar6) {
    uVar7 = uVar7 & 0xffcf;
    iVar5 = 0;
    iVar8 = 0;
    *(undefined2 *)0x16f4 = 0;
    *(undefined2 *)0x16f6 = 0;
    *(undefined2 *)0x16f8 = 0;
    *(undefined2 *)0x16fa = 0;
  }
  if ((iVar8 != iVar5 >> 0xf) || ((uVar7 & 0x20) != 0)) {
    uVar7 = uVar7 | 0x80;
  }
  uVar11 = FUN_3000_6e73();
  iVar8 = (int)((ulong)uVar11 >> 0x10);
  cVar4 = (char)uVar11;
  if (cVar4 == '&') {
    if ((uVar7 & 0x20) != 0) goto code_r0x000379fd;
    uVar7 = uVar7 | 0x80;
  }
  else {
    if ((((char)((ulong)uVar11 >> 8) != '\0') && ((uVar7 & 0x60) == 0)) && (iVar8 == 0)) {
      *(int *)0x16f4 = iVar5;
      pcVar3 = (code *)swi(0x3b);
      (*pcVar3)();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((cVar4 != '#') && (cVar4 != '!')) {
      if (cVar4 == '%') {
        if ((uVar7 & 0x80) != 0) goto code_r0x000379fd;
      }
      else if ((cVar4 == '@') && ((uVar7 & 0x200) == 0)) goto code_r0x000379fd;
    }
  }
  cVar4 = *(char *)0x18ff;
  if (((uVar7 & 0x80) != 0) || (cVar4 != '\x02')) {
    if (((uVar7 & 0x20) != 0) || (cVar4 != '\x14')) {
      if (((uVar7 & 0x200) == 0) || (cVar4 != '\x18')) {
        if ((uVar7 & 1) == 0) {
          pcVar3 = (code *)swi(0x39);
          (*pcVar3)();
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
code_r0x000379fd:
        FUN_3000_7a8d();
        return;
      }
      puVar9 = (undefined2 *)0x1b0d;
      puVar10 = (undefined2 *)0x16f4;
      for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar2 = puVar10;
        puVar10 = puVar10 + 1;
        puVar1 = puVar9;
        puVar9 = puVar9 + 1;
        *puVar2 = *puVar1;
      }
      goto LAB_3000_8114;
    }
    *(int *)0x16fa = iVar8;
  }
  *(int *)0x16f8 = iVar5;
LAB_3000_8114:
  FUN_3000_6e76();
  pcVar3 = (code *)swi(0x3d);
  (*pcVar3)();
  return;
}



/* 3000:8138 FUN_3000_8138 */

void __cdecl16near FUN_3000_8138(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return;
}



/* 3000:814c FUN_3000_814c */

void __cdecl16near FUN_3000_814c(void)

{
  return;
}



/* 3000:817c FUN_3000_817c */

undefined4 __cdecl16near FUN_3000_817c(void)

{
  undefined2 in_AX;
  int extraout_DX;
  undefined2 unaff_DS;
  
  FUN_3000_8138();
  *(undefined1 *)0x1b38 = 0xff;
  return CONCAT22(CONCAT11((char)(extraout_DX + 1),(char)((uint)(extraout_DX + 1) >> 8)) + 1,in_AX);
}



/* 3000:8334 FUN_3000_8334 */

undefined4 __cdecl16near FUN_3000_8334(void)

{
  uint in_AX;
  undefined2 in_DX;
  
  if ((byte)in_AX < 0xe) {
    (*(code *)*(undefined2 *)((in_AX & 0xff) * 2 + 0x293c))();
  }
  return CONCAT22(in_DX,in_AX);
}



/* 3000:836c FUN_3000_836c */

void __cdecl16near FUN_3000_836c(void)

{
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar1;
  undefined2 unaff_DS;
  undefined1 in_CF;
  
  FUN_3000_8334();
  uVar1 = extraout_DX;
  if ((bool)in_CF) {
    FUN_3000_8334();
    uVar1 = extraout_DX_00;
  }
  (*(code *)*(undefined2 *)0x1b67)(uVar1);
  FUN_3000_8bba();
  FUN_3000_6e9a();
  (*(code *)*(undefined2 *)0x1b6b)();
  return;
}



/* 3000:86e8 FUN_3000_86e8 */

uint FUN_3000_86e8(void)

{
  int in_AX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  int unaff_SI;
  undefined2 unaff_DS;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  uStack_6 = 3;
  uStack_8 = 0x1000;
  uStack_a = 0x86f3;
  FUN_3915_45c1();
  iVar4 = in_AX + -2;
  uVar1 = FUN_3000_7d4e();
  if ((*(uint *)(iVar4 + 6) < uVar1) &&
     (uVar1 = FUN_3000_7da6(), (uint)(*(int *)(unaff_SI + 2) - *(int *)(iVar4 + 2)) < uVar1)) {
    if (iVar4 == 0x16fc) {
      FUN_3000_7dbd();
    }
    else {
      puVar5 = &uStack_a;
      iVar2 = FUN_3000_7d22();
      if (iVar2 != 0) {
        FUN_3000_7e35();
        if (*(int *)0x1ed6 != 0) {
          FUN_3000_8f9f();
        }
        FUN_3000_7d93();
        *(undefined2 *)(iVar4 + 2) = puVar5[1];
        *(undefined2 *)(iVar4 + 4) = puVar5[2];
        *(uint *)(iVar4 + 6) = uVar1;
        uVar1 = FUN_3000_7da6();
        puVar5[2] = iVar4;
        return uVar1;
      }
    }
    uVar3 = uVar1 - *(int *)(iVar4 + 6);
    FUN_3000_7da6();
    uVar1 = FUN_3000_7ef7();
    if (uVar1 < uVar3) {
      uVar1 = 0;
    }
    else if (iVar4 == 0x16fc) {
      *(int *)0x1702 = *(int *)0x1702 + uVar3;
    }
    else {
      FUN_3000_7e35(uVar3);
      uVar1 = FUN_3000_7f4d();
      *(int *)(iVar4 + 6) = *(int *)(iVar4 + 6) - uVar1;
    }
  }
  else {
    *(uint *)(iVar4 + 6) = uVar1;
  }
  return uVar1;
}



/* 3000:86f9 FUN_3000_86f9 */

uint __cdecl16near FUN_3000_86f9(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_BX;
  undefined1 *puVar4;
  int unaff_SI;
  undefined2 unaff_DS;
  undefined1 local_a [8];
  
  uVar1 = FUN_3000_7d4e();
  if ((*(uint *)(in_BX + 6) < uVar1) &&
     (uVar1 = FUN_3000_7da6(), (uint)(*(int *)(unaff_SI + 2) - *(int *)(in_BX + 2)) < uVar1)) {
    if (in_BX == 0x16fc) {
      FUN_3000_7dbd();
    }
    else {
      puVar4 = local_a;
      iVar2 = FUN_3000_7d22();
      if (iVar2 != 0) {
        FUN_3000_7e35();
        if (*(int *)0x1ed6 != 0) {
          FUN_3000_8f9f();
        }
        FUN_3000_7d93();
        *(undefined2 *)(in_BX + 2) = *(undefined2 *)(puVar4 + 2);
        *(undefined2 *)(in_BX + 4) = *(undefined2 *)(puVar4 + 4);
        *(uint *)(in_BX + 6) = uVar1;
        uVar1 = FUN_3000_7da6();
        *(int *)(puVar4 + 4) = in_BX;
        return uVar1;
      }
    }
    uVar3 = uVar1 - *(int *)(in_BX + 6);
    FUN_3000_7da6();
    uVar1 = FUN_3000_7ef7();
    if (uVar1 < uVar3) {
      uVar1 = 0;
    }
    else if (in_BX == 0x16fc) {
      *(int *)0x1702 = *(int *)0x1702 + uVar3;
    }
    else {
      FUN_3000_7e35(uVar3);
      uVar1 = FUN_3000_7f4d();
      *(int *)(in_BX + 6) = *(int *)(in_BX + 6) - uVar1;
    }
  }
  else {
    *(uint *)(in_BX + 6) = uVar1;
  }
  return uVar1;
}



/* 3000:87c2 FUN_3000_87c2 */

void __cdecl16near FUN_3000_87c2(void)

{
  undefined2 uVar1;
  char cVar2;
  uint uVar3;
  undefined2 in_CX;
  undefined1 uVar5;
  undefined2 uVar4;
  char extraout_DL;
  int extraout_DX;
  int iVar6;
  undefined1 uVar7;
  undefined2 unaff_DS;
  bool bVar8;
  
  uVar5 = (undefined1)((uint)in_CX >> 8);
  if (*(char *)0x1ee8 == '\0') {
    *(byte *)0x192a = *(byte *)0x192a & 0xbf;
    uVar7 = 0;
    *(undefined2 *)0x1ee4 = CONCAT11(uRam00000410,uRam00000410);
    uVar3 = FUN_3000_8138();
    *(char *)0x1b46 = (char)uVar3;
    uVar4 = CONCAT11(uVar5,(char)(uVar3 >> 8));
    if ((char)uVar3 == '@') {
      cVar2 = '\x04';
    }
    else {
      cVar2 = *(char *)(ulong)((uVar3 & 0xff) + 0x1e5a);
    }
    FUN_3000_88cd(uVar4,CONCAT11(uVar7,uVar7));
    uVar5 = (undefined1)uVar4;
    FUN_3000_8138();
    uVar4 = CONCAT11(extraout_DL + '\x01',uVar5);
    FUN_3000_836c();
    if (((cVar2 != *(char *)0x1b4e) || ((char)uVar4 != *(char *)0x1b51)) ||
       ((char)((uint)uVar4 >> 8) != *(char *)0x1b52)) {
      *(byte *)0x1b4d = *(byte *)0x1b4d | 1;
    }
    *(undefined2 *)0x1b47 = CONCAT11(*(undefined1 *)0x1b50,*(undefined1 *)0x1b4e);
    *(undefined2 *)0x1b49 = *(undefined2 *)0x1b3b;
    uVar1 = *(undefined2 *)0x1b51;
    *(undefined2 *)0x1b4b = uVar1;
    if (((char)((uint)uVar1 >> 8) == '\x19') && (*(char *)0x1b4f == '\a')) {
      *(undefined2 *)0x1b42 = 0xc0c;
      *(undefined1 *)0x1b40 = 0xc;
    }
    FUN_3000_817c();
    *(undefined2 *)0x1b44 = uVar4;
    bVar8 = (*(byte *)0x1b4d & 1) == 0;
    if ((!bVar8) || (FUN_3000_814c(), iVar6 = extraout_DX, !bVar8)) {
      iVar6 = 0x101;
    }
    if ((char)iVar6 == *(char *)0x1b52) {
      iVar6 = iVar6 + -1;
      *(byte *)0x192a = *(byte *)0x192a | 0x80;
    }
    *(int *)0x19b8 = iVar6;
    thunk_FUN_3000_77ba();
  }
  return;
}



/* 3000:88cd FUN_3000_88cd */

undefined2 __cdecl16near FUN_3000_88cd(void)

{
  undefined2 *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined2 in_AX;
  byte in_CL;
  int iVar5;
  undefined2 extraout_DX;
  undefined1 uVar7;
  uint uVar6;
  undefined2 unaff_DS;
  bool bVar8;
  
  *(undefined1 *)0x1ee8 = 2;
  *(undefined2 *)0x1eea = 0x10;
  *(undefined1 *)0x1ee9 = 2;
  *(undefined1 *)0x1ee3 = 0;
  uVar7 = 0;
  cVar2 = FUN_3000_8138();
  if ((cVar2 == '\x1b') && (5 < *(byte *)0x1a01)) {
    uVar6 = CONCAT11(uVar7,*(undefined1 *)0x1a0d);
    *(undefined1 *)0x1ee6 = *(undefined1 *)0x1a09;
    puVar1 = (undefined2 *)*(undefined4 *)0x19dc;
    *(undefined2 *)0x1edc = *puVar1;
    bVar3 = *(byte *)((undefined2 *)puVar1 + 1);
    *(byte *)0x1ede = bVar3;
    *(undefined1 *)0x1ee8 = 0x10;
    *(undefined1 *)0x1ee9 = 0x10;
    bVar8 = false;
    if ((bVar3 & 4) != 0) {
      *(undefined1 *)0x1ee9 = 0x18;
      FUN_3000_8a10();
      if (bVar8) goto LAB_3000_8985;
      *(undefined1 *)0x1ee8 = 8;
      *(undefined1 *)0x1ee3 = 1;
    }
LAB_3000_8977:
    *(int *)0x1eea = (uint)(byte)((char)uVar6 + 1) << 6;
  }
  else {
    uVar6 = CONCAT11(uVar7,0x10);
    FUN_3000_8138();
    if (((uVar6 & 0xfc) == 0) && (((*(byte *)0x1ee5 & 0x30) == 0x30) == (bool)(char)(uVar6 >> 8))) {
      *(undefined1 *)0x1ee8 = 4;
      *(undefined1 *)0x1ee3 = 1;
      in_CL = in_CL & 0xf;
      if (in_CL < 6) {
        in_CL = in_CL + 6;
      }
      if (8 < in_CL) {
        uVar7 = 4;
        if (in_CL != 9) {
          uVar7 = 1;
        }
        *(undefined1 *)0x1ee9 = uVar7;
      }
      goto LAB_3000_8977;
    }
LAB_3000_8985:
    if ((*(byte *)0x1ee5 & 0x30) == 0x30) {
      *(char *)0x1ee9 = *(char *)0x1ee9 + -1;
      *(char *)0x1ee8 = *(char *)0x1ee8 + -1;
      *(undefined2 *)0x1eea = 4;
    }
  }
  if ((*(byte *)0x1ee8 & 0xe) != 0) {
    bVar8 = true;
    bVar3 = FUN_3000_77ba();
    if ((!bVar8) && (*(byte *)0x1ee8 = *(byte *)0x1ee8 | bVar3, *(uint *)0x1eea < 0x21)) {
      *(undefined2 *)0x1eea = 0x20;
    }
  }
  FUN_3000_8138();
  if ((char)extraout_DX != -1) {
    if ((*(byte *)0x1ee8 & 1) != 0) {
      *(undefined1 *)0x1ee8 = 0x20;
      *(undefined2 *)0x1eea = 0x40;
      if ((char)((uint)extraout_DX >> 8) != '\0') goto LAB_3000_89e8;
      *(uint *)0x1eea = *(uint *)0x1eea >> 1;
    }
    out(0x3bf,1);
  }
LAB_3000_89e8:
  if (*(char *)0x1ee8 == '\x02') {
    iVar5 = 0;
    *(undefined1 *)0x1ee7 = 1;
    bVar3 = in(0x3da);
    do {
      bVar4 = in(0x3da);
      bVar8 = (bVar4 & 1) == (bVar3 & 1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0 && bVar8);
    if (bVar8) {
      *(undefined1 *)0x1ee7 = (char)iVar5;
    }
  }
  return in_AX;
}



/* 3000:8a10 FUN_3000_8a10 */

void __cdecl16near FUN_3000_8a10(void)

{
  undefined1 uVar1;
  uint uVar2;
  undefined2 unaff_DS;
  
  uVar1 = uRam00000410;
  if ((uRam00000488 & 0x100) == 0) {
    uVar2 = uRam00000488;
    if ((uRam00000488 & 8) == 0) {
      uVar2 = (uint)(byte)((byte)uRam00000488 ^ 2);
    }
    *(undefined1 *)0x1ee5 = uRam00000410;
    uVar2 = CONCAT11(uVar1,(char)uVar2) & 0x30ff;
    if ((char)(uVar2 >> 8) != '0') {
      uVar2 = uVar2 ^ 2;
    }
    if ((uVar2 & 2) == 0) {
      *(undefined1 *)0x1ede = 0;
      *(undefined2 *)0x1edc = 0;
      *(undefined1 *)0x1ee8 = 2;
      *(undefined1 *)0x1ee9 = 2;
    }
    else if ((char)(uVar2 >> 8) == '0') {
      *(undefined1 *)0x1ede = 0;
      *(uint *)0x1edc = *(uint *)0x1edc & 0x100;
      *(undefined1 *)0x1ee9 = 8;
    }
    else {
      *(uint *)0x1edc = *(uint *)0x1edc & 0xfeff;
      *(undefined1 *)0x1ee9 = 0x10;
    }
  }
  return;
}



/* 3000:8bba FUN_3000_8bba */

void __cdecl16near FUN_3000_8bba(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 unaff_DS;
  
  if (*(char *)0x1b4e == '\0') {
    if (*(char *)0x1b52 != '\x19') {
      *(uint *)0x1b5c = uRam0000044c >> 4;
    }
    piVar5 = (int *)0x1eec;
    iVar2 = *(int *)0x1b5c;
    iVar3 = 0;
    iVar4 = 8;
    do {
      piVar1 = piVar5;
      piVar5 = piVar5 + 1;
      *piVar1 = iVar3;
      iVar3 = iVar3 + iVar2 * 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}



/* 3000:8f13 FUN_3000_8f13 */

void __cdecl16near FUN_3000_8f13(void)

{
  int iVar1;
  int iVar2;
  int in_BX;
  int unaff_SI;
  undefined2 unaff_DS;
  
  iVar1 = *(int *)(in_BX + 4);
  do {
    iVar2 = iVar1;
    if (iVar2 == unaff_SI) {
      *(undefined2 *)(in_BX + 4) = *(undefined2 *)(iVar2 + 4);
      return;
    }
    iVar1 = *(int *)(iVar2 + 4);
    in_BX = iVar2;
  } while (*(int *)(iVar2 + 4) != 0);
  return;
}



/* 3000:8f2e FUN_3000_8f2e */

void __stdcall16far FUN_3000_8f2e(int param_1)

{
  int unaff_DS;
  
  if ((unaff_DS != *(int *)(param_1 + 2)) && (*(int *)(param_1 + 2) != 0)) {
    FUN_3000_8f13();
    *(undefined2 *)(param_1 + 2) = 0;
  }
  return;
}



/* 3000:8f9f FUN_3000_8f9f */

void __cdecl16near FUN_3000_8f9f(void)

{
  int iVar1;
  uint in_AX;
  uint in_DX;
  int iVar2;
  int iVar3;
  undefined2 unaff_DS;
  
  do {
    iVar2 = 0x1ed2;
    while( true ) {
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar1 == 0) {
        return;
      }
      if (*(uint *)(iVar1 + 6) == in_DX) break;
      iVar2 = iVar1;
      if (*(uint *)(iVar1 + 6) < in_DX) {
        return;
      }
    }
    *(int *)(iVar1 + 2) = *(int *)(iVar1 + 2) - (in_DX - in_AX);
    *(uint *)(iVar1 + 6) = in_AX;
    *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar1 + 4);
    iVar2 = 0x1ed2;
    do {
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar3 + 4);
      if (iVar2 == 0) break;
    } while (in_AX < *(uint *)(iVar2 + 2));
    LOCK();
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar3 + 4) = iVar1;
    UNLOCK();
    *(int *)(*(int *)(iVar3 + 4) + 4) = iVar2;
  } while( true );
}



/* 3915:0024 FUN_3915_0024 */

undefined2 __cdecl16far FUN_3915_0024(void)

{
  code *pcVar1;
  undefined2 uVar2;
  
  pcVar1 = (code *)swi(0x3b);
  (*pcVar1)();
  uVar2 = in(0x5d);
  return uVar2;
}



/* 3915:0035 FUN_3915_0035 */

undefined2 __cdecl16far FUN_3915_0035(undefined2 param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x37);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return param_1;
}



/* 3915:0047 FUN_3915_0047 */

undefined2 __cdecl16far FUN_3915_0047(undefined2 param_1)

{
  code *pcVar1;
  undefined2 local_4;
  
  pcVar1 = (code *)swi(0x37);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  if (local_4 != 0) {
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3b);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
  }
  return param_1;
}



/* 3915:006b FUN_3915_006b */

void __cdecl16far FUN_3915_006b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3a);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return;
}



/* 3915:0098 FUN_3915_0098 */

void __cdecl16far FUN_3915_0098(void)

{
  FUN_3915_200a();
  return;
}



/* 3915:00ae FUN_3915_00ae */

/* WARNING: Instruction at (ram,0x0003921e) overlaps instruction at (ram,0x0003921c)
    */

undefined2 __cdecl16far FUN_3915_00ae(void)

{
  code *pcVar1;
  undefined2 uVar2;
  
  pcVar1 = (code *)swi(0x35);
  (*pcVar1)();
  in(0xcd);
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x39);
  (*pcVar1)();
  uVar2 = in(0x5d);
  return uVar2;
}



/* 3915:00d2 FUN_3915_00d2 */

void __stdcall16far FUN_3915_00d2(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)0xa;
  do {
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    if ((*piVar1 == param_1) || (*piVar1 == -1)) {
      return;
    }
    iVar2 = -1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* 3915:011d FUN_3915_011d */

void __cdecl16far FUN_3915_011d(void)

{
  int iVar1;
  byte in_CL;
  
  iVar1 = (*(code *)*(undefined2 *)CONCAT11(1,(in_CL >> 2 & 0xfe) + 0x14))();
  if (iVar1 != 0) {
    FUN_3000_7a8d();
    return;
  }
  return;
}



/* 3915:02a2 FUN_3915_02a2 */

undefined4 __stdcall16far FUN_3915_02a2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) / (ulong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT12((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT22(uVar6,uVar7) / (ulong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulong)param_3 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY2(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT22(uVar3,iVar4);
}



/* 3915:033c FUN_3915_033c */

undefined4 __stdcall16far FUN_3915_033c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  bVar13 = (int)param_2 < 0;
  if (bVar13) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar12 - param_2;
  }
  uVar11 = (uint)bVar13;
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar13 - param_4;
  }
  uVar4 = param_1;
  uVar3 = param_3;
  uVar8 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    iVar5 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) % (ulong)param_3);
    iVar6 = 0;
    if ((int)(uVar11 - 1) < 0) goto LAB_3915_03d6;
  }
  else {
    do {
      uVar10 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar3) >> 1);
      uVar7 = uVar8 >> 1;
      uVar4 = (uint)(CONCAT12((uVar8 & 1) != 0,uVar4) >> 1);
      uVar8 = uVar7;
      uVar9 = uVar10;
    } while (uVar10 != 0);
    uVar1 = CONCAT22(uVar7,uVar4) / (ulong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffff) * (ulong)param_3;
    uVar8 = (uint)((ulong)lVar2 >> 0x10);
    uVar4 = (uint)lVar2;
    uVar9 = uVar8 + uVar3;
    if (((CARRY2(uVar8,uVar3)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar4)))) {
      bVar13 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar13;
    }
    iVar5 = uVar4 - param_1;
    iVar6 = (uVar9 - param_2) - (uint)(uVar4 < param_1);
    if (-1 < (int)(uVar11 - 1)) goto LAB_3915_03d6;
  }
  bVar13 = iVar5 != 0;
  iVar5 = -iVar5;
  iVar6 = -(uint)bVar13 - iVar6;
LAB_3915_03d6:
  return CONCAT22(iVar6,iVar5);
}



/* 3915:03dc FUN_3915_03dc */

void __cdecl16far FUN_3915_03dc(void)

{
  undefined2 unaff_DS;
  
  if (*(int *)0x1e1c != 0) {
    (*(code *)*(undefined2 *)0x1e1a)(0x3915);
    (*(code *)*(undefined2 *)0x1e1a)(0x3915);
  }
  return;
}



/* 3915:0418 FUN_3915_0418 */

undefined2 __cdecl16far FUN_3915_0418(void)

{
  return 0;
}



/* 3915:0426 FUN_3915_0426 */

void FUN_3915_0426(void)

{
  FUN_3915_0680();
  return;
}



/* 3915:042c entry */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: This function may have set the stack pointer */

void __cdecl16far entry(void)

{
  undefined1 *puVar1;
  code *pcVar2;
  code *pcVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined2 unaff_ES;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_DS;
  
  uVar12 = 0x472a;
  uVar11 = 0x3915;
  puVar6 = (undefined1 *)0xc00;
  pcVar3 = (code *)swi(0x21);
  uVar4 = (*pcVar3)();
  if ((byte)uVar4 < 2) {
    *(undefined2 *)(puVar6 + -2) = unaff_ES;
    *(undefined2 *)(puVar6 + -4) = 0;
    return;
  }
  if (0x209 < CONCAT11((byte)uVar4,(char)((uint)uVar4 >> 8))) {
    uVar9 = *(int *)0x2 + 0xbacb;
    if (0xfff < uVar9) {
      uVar9 = 0x1000;
    }
    uVar12 = 0x4535;
    if (puVar6 < (undefined1 *)0xe0b2) {
      DAT_3915_d836 = uVar9 * 0x10 + -1;
      puVar7 = (undefined1 *)((uint)(puVar6 + 0x1f4e) & 0xfffe);
      DAT_3915_d838 = puVar7;
      *(int *)0x2 = uVar9 + 0x4535;
      pcVar3 = (code *)swi(0x21);
      (*pcVar3)();
      DAT_3915_d8be = *(undefined2 *)0x2c;
      DAT_3915_d8ba = 0x81;
      DAT_3915_d890 = unaff_DS;
      DAT_3915_d8bc = unaff_DS;
      *(undefined2 *)(puVar7 + -2) = 0x4535;
      uVar4 = *(undefined2 *)(puVar7 + -2);
      puVar10 = (undefined1 *)0x1f48;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar1 = puVar10;
        puVar10 = puVar10 + 1;
        *puVar1 = 0;
      }
      *(undefined2 *)(puVar7 + -2) = 0x4535;
      uVar4 = *(undefined2 *)(puVar7 + -2);
      pcVar2 = (code *)*(int *)0x1f38;
      if (pcVar2 != (code *)0x0) {
        uVar11 = 0x3000;
        puVar8 = (undefined2 *)(puVar7 + -2);
        puVar7 = puVar7 + -2;
        *puVar8 = 0x9610;
        (*pcVar2)();
      }
      *(undefined2 *)0x163a = 0x5c7;
      *(undefined2 *)(puVar7 + -2) = uVar11;
      *(undefined2 *)(puVar7 + -4) = 0x961b;
      FUN_3000_6adf();
      *(undefined2 *)(puVar7 + -2) = 0x357e;
      *(undefined2 *)(puVar7 + -4) = 0x9622;
      FUN_3915_04f0();
      *(undefined2 *)(puVar7 + -2) = 0x4535;
      *(byte *)0x16f3 = *(byte *)0x16f3 | 1;
      *(undefined2 *)(puVar7 + -2) = 0x3915;
      *(undefined2 *)(puVar7 + -4) = 0x962e;
      FUN_3000_6a2a();
      return;
    }
  }
  *(undefined2 *)0x163a = 0x63e;
  FUN_3915_0680();
  return;
}



/* 3915:04f0 FUN_3915_04f0 */

void __cdecl16far FUN_3915_04f0(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  code *pcVar4;
  undefined2 uVar5;
  int iVar6;
  uint extraout_DX;
  undefined2 in_BX;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar10;
  
  pcVar4 = (code *)swi(0x21);
  uVar5 = (*pcVar4)();
  *(undefined2 *)0x1692 = uVar5;
  pcVar4 = (code *)swi(0x21);
  (*pcVar4)();
  *(undefined2 *)0x167e = in_BX;
  *(undefined2 *)0x1680 = unaff_ES;
  if (*(int *)0x1e1c != 0) {
    bVar10 = false;
    (*(code *)*(undefined2 *)0x1e1a)();
    if (bVar10) {
      FUN_3915_0426();
      return;
    }
    (*(code *)*(undefined2 *)0x1e1a)();
    unaff_DS = unaff_SS;
  }
  if ((*(byte *)0x19b4 & 3) != 0) {
    *(undefined1 *)0x19b4 = 0;
    return;
  }
  iVar7 = *(int *)0x2c;
  if (iVar7 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar6 = 0xd;
      pbVar8 = (byte *)0x1670;
      bVar10 = false;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pbVar3 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar10 = *pbVar1 == *pbVar3;
      } while (bVar10);
      if (bVar10) {
        pbVar8 = (byte *)0x1699;
        goto LAB_3915_057a;
      }
      iVar6 = 0x7fff;
      bVar10 = true;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar10 = *pbVar1 == 0;
      } while (!bVar10);
    } while (bVar10);
  }
LAB_3915_058e:
  iVar7 = 4;
  do {
    bVar10 = false;
    *(byte *)(iVar7 + 0x1699) = *(byte *)(iVar7 + 0x1699) & 0xbf;
    pcVar4 = (code *)swi(0x21);
    (*pcVar4)();
    if ((!bVar10) && ((extraout_DX & 0x80) != 0)) {
      *(byte *)(iVar7 + 0x1699) = *(byte *)(iVar7 + 0x1699) | 0x40;
    }
    iVar7 = iVar7 + -1;
  } while (-1 < iVar7);
  FUN_3915_0664();
  FUN_3915_0664();
  return;
LAB_3915_057a:
  pbVar1 = pbVar9;
  pbVar2 = pbVar9 + 1;
  if (*pbVar1 < 0x41) goto LAB_3915_058e;
  pbVar9 = pbVar9 + 2;
  if (*pbVar2 < 0x41) goto LAB_3915_058e;
  pbVar3 = pbVar8;
  pbVar8 = pbVar8 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_3915_057a;
}



/* 3915:05c7 FUN_3915_05c7 */

void __cdecl16far FUN_3915_05c7(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_DS;
  char cVar3;
  
  cVar3 = '\0';
  FUN_3915_0664();
  FUN_3915_0664();
  if (*(int *)0x1f3a == -0x292a) {
    (*(code *)*(undefined2 *)0x1f40)();
  }
  FUN_3915_0664();
  FUN_3915_0664();
  iVar2 = FUN_3915_0418();
  if (((iVar2 != 0) && (cVar3 == '\0')) && (param_1 == 0)) {
    param_1 = 0xff;
  }
  FUN_3915_064b();
  if (cVar3 == '\0') {
    (*(code *)*(undefined2 *)0x16d4)(0x3915,param_1);
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* 3915:064b FUN_3915_064b */

void __cdecl16far FUN_3915_064b(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  
  if (*(int *)0x1e1c != 0) {
    (*(code *)*(undefined2 *)0x1e1a)(0x3915);
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* 3915:0664 FUN_3915_0664 */

void __cdecl16near FUN_3915_0664(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  undefined2 unaff_DS;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)(0x3915);
    }
  }
  return;
}



/* 3915:0680 FUN_3915_0680 */

void FUN_3915_0680(void)

{
  FUN_3000_7b11();
  return;
}



/* 3915:0690 FUN_3915_0690 */

void __cdecl16far FUN_3915_0690(void)

{
  FUN_3915_0696();
  return;
}



/* 3915:0696 FUN_3915_0696 */

void __cdecl16near FUN_3915_0696(void)

{
  code *pcVar1;
  int in_CX;
  undefined2 uVar2;
  uint in_BX;
  int unaff_BP;
  int unaff_SI;
  int unaff_DI;
  undefined2 unaff_DS;
  undefined4 uVar3;
  
  pcVar1 = (code *)swi(0x35);
  (*pcVar1)();
  in_BX = in_BX ^ *(uint *)(unaff_BP + unaff_DI);
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  *(undefined1 *)0x1b35 = *(undefined1 *)0x1b33;
  pcVar1 = (code *)swi(0x35);
  uVar3 = (*pcVar1)();
  *(int *)0x1af8 = unaff_DI;
  *(int *)0x1afa = unaff_SI;
  *(int *)0x1afc = in_CX + unaff_SI;
  *(uint *)0x1b06 = (uint)uVar3 ^ 0xfc1b;
  *(undefined2 *)0x1b08 = (int)((ulong)uVar3 >> 0x10);
  uVar2 = 0;
  if (in_BX == 0) {
    *(undefined2 *)0x1b04 = 10;
    FUN_3915_0759();
    *(undefined1 *)0x1af6 = (char)uVar2;
    *(undefined1 *)0x1b30 = 0;
    FUN_3915_0797();
  }
  else {
    *(uint *)0x1b04 = in_BX;
    FUN_3915_0a00();
    *(undefined2 *)0x1af6 = uVar2;
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
  }
  pcVar1 = (code *)swi(0x35);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return;
}



/* 3915:072a FUN_3915_072a */

void __cdecl16near FUN_3915_072a(void)

{
  int in_BX;
  int unaff_DI;
  undefined2 unaff_DS;
  bool bVar1;
  uint in_stack_00000000;
  
  if ((in_stack_00000000 & 0x4000) != 0) {
    bVar1 = unaff_DI != 0;
    unaff_DI = -unaff_DI;
    in_BX = -(uint)bVar1 - in_BX;
  }
  *(int *)0x1b16 = unaff_DI;
  *(int *)0x1b18 = in_BX;
  return;
}



/* 3915:0759 FUN_3915_0759 */

undefined2 FUN_3915_0759(void)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint unaff_DI;
  uint uVar13;
  undefined2 unaff_DS;
  byte in_CF;
  bool bVar14;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  
  uVar5 = FUN_3915_0a7c();
  in_CF = in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF;
  bVar14 = false;
  uVar8 = 0;
  uVar10 = 0;
  uVar6 = FUN_3915_0a90();
  if (!bVar14) {
    bVar14 = false;
    unaff_DI = uVar6;
    while (uVar6 = FUN_3915_0a90(), !bVar14) {
      uVar3 = (ulong)CONCAT12((int)unaff_DI < 0,uVar10) << 1;
      uVar11 = (uint)((uVar3 & 0xffff | (ulong)((int)unaff_DI < 0)) << 1) |
               (uint)((int)(unaff_DI << 1) < 0);
      uVar1 = (uint)CARRY2(unaff_DI * 4,unaff_DI);
      uVar2 = uVar11 + uVar10;
      bVar14 = (int)(unaff_DI * 5) < 0;
      uVar13 = unaff_DI * 10;
      uVar4 = (ulong)CONCAT12(bVar14,uVar2 + uVar1) << 1;
      uVar12 = (uint)uVar4 | (uint)bVar14;
      bVar9 = ((((byte)((uVar8 >> 8) << 1) | (uVar3 & 0x10000) != 0) << 1 | (uVar3 & 0x8000) != 0) +
              (CARRY2(uVar11,uVar10) || CARRY2(uVar2,uVar1))) * '\x02' | (uVar4 & 0x10000) != 0;
      unaff_DI = uVar13 + uVar6;
      uVar6 = (uint)CARRY2(uVar13,uVar6);
      uVar10 = uVar12 + uVar6;
      bVar14 = CARRY1(bVar9,CARRY2(uVar12,uVar6));
      bVar9 = bVar9 + CARRY2(uVar12,uVar6);
      uVar8 = (uint)bVar9 << 8;
      if (bVar9 != 0) {
        uVar7 = FUN_3915_072a();
        return uVar7;
      }
    }
    if ((in_CF & 0x40) != 0) {
      bVar14 = unaff_DI != 0;
      unaff_DI = -unaff_DI;
      uVar10 = -(uint)bVar14 - uVar10;
    }
  }
  *(uint *)0x1b16 = unaff_DI;
  *(uint *)0x1b18 = uVar10;
  return CONCAT11(in_CF,uVar5);
}



/* 3915:0797 FUN_3915_0797 */

/* WARNING: Instruction at (ram,0x000399e3) overlaps instruction at (ram,0x000399e2)
    */
/* WARNING: Control flow encountered bad instruction data */

void __cdecl16near FUN_3915_0797(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  byte bVar9;
  int iVar8;
  uint uVar10;
  int unaff_BP;
  int unaff_SI;
  int iVar11;
  uint *puVar12;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  byte in_AF;
  bool bVar13;
  char cVar14;
  
  uVar7 = 0;
  bVar13 = true;
  *(undefined2 *)0x1afe = 0;
  *(undefined2 *)0x1b00 = 0xffed;
  *(undefined2 *)0x1b02 = 0;
  FUN_3915_0a7c();
  if (bVar13) {
    uVar7 = uVar7 | 0x8000;
  }
  FUN_3915_08fc();
  uVar7 = uVar7 & 0xff00;
  uVar10 = 0;
  bVar13 = true;
  cVar5 = FUN_3915_0b01();
  if (!bVar13) {
    iVar11 = unaff_SI + -1;
    if (cVar5 == 'D') {
      FUN_3915_07d8();
      uVar7 = uVar7 | 0xe;
    }
    else {
      if (cVar5 == 'E') {
        FUN_3915_07d8();
      }
      else {
        if ((*(char *)0x1b0c == '\0') || ((cVar5 != '+' && (cVar5 != '-')))) goto LAB_3915_082c;
        iVar11 = unaff_SI + -2;
      }
      uVar7 = uVar7 | 0x402;
    }
    bVar6 = 0;
    *(undefined2 *)0x1b06 = 0;
    cVar14 = iVar11 == -1;
    cVar5 = '\0';
    FUN_3915_0a7c();
    bVar6 = cVar14 << 6 | in_AF << 4 | cVar5 << 2 | bVar6;
    FUN_3915_0a5f();
    if (((uVar7 & 0x200) == 0) && (*(char *)0x1b0a == '\0')) {
      uVar7 = uVar7 | 0x40;
    }
    in_AF = (bVar6 & 0x10) != 0;
    if ((bVar6 & 0x40) != 0) {
      uVar10 = -uVar10;
    }
  }
LAB_3915_082c:
  if ((((*(byte *)0x1b30 & 2) == 0) || ((uVar7 & 6) != 0)) || (4 < *(byte *)0x1b03)) {
    *(byte *)0x1b30 = *(byte *)0x1b30 & 0xfd;
  }
  else if ((uVar7 & 0x8000) != 0) {
    puVar12 = (uint *)0x1b0d;
    iVar11 = 4;
    bVar13 = true;
    do {
      puVar1 = puVar12;
      uVar3 = (uint)bVar13;
      bVar13 = CARRY2(~*puVar1,uVar3);
      puVar2 = puVar12;
      puVar12 = puVar12 + 1;
      *puVar2 = ~*puVar1 + uVar3;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if ((uVar7 & 0x100) != 0) {
    uVar7 = uVar7 & 0x7fff;
    uVar10 = 0;
    *(undefined2 *)0x1b00 = 0;
    *(undefined2 *)0x1b06 = 0;
  }
  do {
    FUN_3915_0ca9();
    iVar11 = *(int *)0x1af8;
    cVar5 = *(uint *)0x1afe == 7;
    if (7 < *(uint *)0x1afe) {
      bVar6 = (byte)uVar7;
      uVar7 = uVar7 | 8;
      cVar5 = (bVar6 | 8) == 0;
    }
    pcVar4 = (code *)swi(0x35);
    bVar6 = (*pcVar4)();
    bVar9 = (byte)(uVar7 >> 8);
    uVar7 = CONCAT11(bVar9 >> 5 | bVar9 << 3,(char)uVar7) - 1;
  } while (uVar7 != 0 && cVar5 != '\0');
  iVar8 = (uVar7 - unaff_BP) - (uint)(9 < (bVar6 & 0xf) | in_AF);
  pcVar4 = (code *)swi(0x39);
  (*pcVar4)();
  *(uint *)(unaff_BP + iVar11) = *(uint *)(unaff_BP + iVar11) ^ uVar10;
  pcVar4 = (code *)swi(0x3d);
  (*pcVar4)();
  if ((*(byte *)0x1b32 & 0x41) == 0) {
    pcVar4 = (code *)swi(0x37);
    (*pcVar4)();
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      pcVar4 = (code *)swi(0x39);
      (*pcVar4)();
      bVar6 = (byte)((uint)iVar8 >> 8);
      *(uint *)(unaff_BP + iVar11) = *(uint *)(unaff_BP + iVar11) ^ uVar10;
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      if ((*(byte *)0x1b31 & 0x10) != 0) {
        *(byte *)0x1b30 = *(byte *)0x1b30 | 1;
      }
      *(byte *)(iVar11 + 7) = *(byte *)(iVar11 + 7) | bVar6 & 0x80;
      return;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar11 = *(int *)0x1af8;
  pcVar4 = (code *)swi(0x39);
  (*pcVar4)();
  *(undefined1 *)(unaff_BP + iVar11 + -0x5455) = 0;
  in(0xd);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 3915:07d8 FUN_3915_07d8 */

/* WARNING: Instruction at (ram,0x000399e3) overlaps instruction at (ram,0x000399e2)
    */
/* WARNING: Control flow encountered bad instruction data */

void __cdecl16near FUN_3915_07d8(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  byte bVar5;
  uint in_CX;
  int iVar6;
  byte bVar8;
  int iVar7;
  uint in_BX;
  int unaff_BP;
  uint *puVar9;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar10;
  byte in_AF;
  char cVar11;
  
  if ((((*(char *)0x1b0a == '\0') || (bVar5 = FUN_3915_0b01(), bVar5 == 0x2b)) || (bVar5 == 0x2d))
     || ((bVar5 < 0x3a && (0x2f < bVar5)))) {
    return;
  }
  if ((((*(byte *)0x1b30 & 2) == 0) || ((in_CX & 6) != 0)) || (4 < *(byte *)0x1b03)) {
    *(byte *)0x1b30 = *(byte *)0x1b30 & 0xfd;
  }
  else if ((in_CX & 0x8000) != 0) {
    puVar9 = (uint *)0x1b0d;
    iVar6 = 4;
    bVar10 = true;
    do {
      puVar1 = puVar9;
      uVar3 = (uint)bVar10;
      bVar10 = CARRY2(~*puVar1,uVar3);
      puVar2 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar2 = ~*puVar1 + uVar3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if ((in_CX & 0x100) != 0) {
    in_CX = in_CX & 0x7fff;
    in_BX = 0;
    *(undefined2 *)0x1b00 = 0;
    *(undefined2 *)0x1b06 = 0;
  }
  do {
    FUN_3915_0ca9();
    iVar6 = *(int *)0x1af8;
    cVar11 = *(uint *)0x1afe == 7;
    if (7 < *(uint *)0x1afe) {
      bVar5 = (byte)in_CX;
      in_CX = in_CX | 8;
      cVar11 = (bVar5 | 8) == 0;
    }
    pcVar4 = (code *)swi(0x35);
    bVar5 = (*pcVar4)();
    bVar8 = (byte)(in_CX >> 8);
    in_CX = CONCAT11(bVar8 >> 5 | bVar8 << 3,(char)in_CX) - 1;
  } while (in_CX != 0 && cVar11 != '\0');
  iVar7 = (in_CX - unaff_BP) - (uint)(9 < (bVar5 & 0xf) | in_AF);
  pcVar4 = (code *)swi(0x39);
  (*pcVar4)();
  *(uint *)(unaff_BP + iVar6) = *(uint *)(unaff_BP + iVar6) ^ in_BX;
  pcVar4 = (code *)swi(0x3d);
  (*pcVar4)();
  if ((*(byte *)0x1b32 & 0x41) == 0) {
    pcVar4 = (code *)swi(0x37);
    (*pcVar4)();
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      pcVar4 = (code *)swi(0x39);
      (*pcVar4)();
      bVar5 = (byte)((uint)iVar7 >> 8);
      *(uint *)(unaff_BP + iVar6) = *(uint *)(unaff_BP + iVar6) ^ in_BX;
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      if ((*(byte *)0x1b31 & 0x10) != 0) {
        *(byte *)0x1b30 = *(byte *)0x1b30 | 1;
      }
      *(byte *)(iVar6 + 7) = *(byte *)(iVar6 + 7) | bVar5 & 0x80;
      return;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar6 = *(int *)0x1af8;
  pcVar4 = (code *)swi(0x39);
  (*pcVar4)();
  *(undefined1 *)(unaff_BP + iVar6 + -0x5455) = 0;
  in(0xd);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 3915:08fc FUN_3915_08fc */

char __cdecl16near FUN_3915_08fc(void)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  byte in_CL;
  byte in_CH;
  uint uVar4;
  uint extraout_DX;
  undefined2 extraout_DX_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar8;
  undefined1 uVar9;
  char cVar10;
  undefined4 uVar11;
  long lVar12;
  
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 0;
  while( true ) {
    bVar8 = false;
    uVar11 = FUN_3915_0acd();
    uVar4 = (uint)((ulong)uVar11 >> 0x10);
    uVar3 = (uint)uVar11;
    if (bVar8) break;
    if ((char)uVar11 != '\0') goto LAB_3915_0918;
    *(int *)0x1b00 = *(int *)0x1b00 + -1;
  }
  lVar12 = (ulong)uVar4 << 0x10;
  *(byte *)0x1b30 = *(byte *)0x1b30 | 2;
  *(uint *)0x1b0d = uVar4;
  *(uint *)0x1b0f = uVar5;
  *(undefined2 *)0x1b11 = 0;
  *(undefined2 *)0x1b13 = 0;
LAB_3915_098f:
  cVar10 = '\0';
  *(undefined2 *)0x1b1c = (int)((ulong)lVar12 >> 0x10);
  *(uint *)0x1b1e = uVar5;
  *(uint *)0x1b20 = uVar6;
  *(uint *)0x1b22 = uVar7;
  *(undefined2 *)0x1b24 = (int)lVar12;
  pcVar1 = (code *)swi(0x37);
  cVar2 = (*pcVar1)();
  return (cVar2 + -0x1b) - cVar10;
LAB_3915_0918:
  while( true ) {
    FUN_3915_09a6();
    bVar8 = CARRY2(uVar5,(uint)CARRY2(extraout_DX,uVar3));
    uVar5 = uVar5 + CARRY2(extraout_DX,uVar3);
    uVar4 = (uint)bVar8;
    bVar8 = CARRY2(uVar6,uVar4);
    uVar6 = uVar6 + uVar4;
    uVar7 = uVar7 + bVar8;
    in_CL = in_CL + 1;
    if ((*(char *)0x1b02 == '\x04') &&
       ((-1 < (int)uVar7 ||
        (((in_CH & 0x80) != 0 &&
         ((((uVar7 & 0x7fff) == 0 && uVar6 == 0) && uVar5 == 0) && extraout_DX + uVar3 == 0)))))) {
      *(byte *)0x1b30 = *(byte *)0x1b30 | 2;
      *(int *)0x1b0d = extraout_DX + uVar3;
      *(uint *)0x1b0f = uVar5;
      *(uint *)0x1b11 = uVar6;
      *(uint *)0x1b13 = uVar7;
    }
    uVar9 = in_CL < 0x13;
    if (!(bool)uVar9) break;
    uVar3 = FUN_3915_0acd();
  }
  do {
    FUN_3915_0acd();
  } while (!(bool)uVar9);
  lVar12 = CONCAT22(extraout_DX_00,0x403e);
  while (-1 < (int)uVar7) {
    lVar12 = FUN_3915_09bc();
  }
  goto LAB_3915_098f;
}



/* 3915:09a6 FUN_3915_09a6 */

undefined4 FUN_3915_09a6(void)

{
  undefined2 unaff_DI;
  undefined4 uVar1;
  
  FUN_3915_09bc();
  uVar1 = FUN_3915_09bc();
  return CONCAT22(((int)((ulong)uVar1 >> 0x10) + (int)uVar1) * 2,unaff_DI);
}



/* 3915:09bc FUN_3915_09bc */

void __cdecl16near FUN_3915_09bc(void)

{
  return;
}



/* 3915:0a00 FUN_3915_0a00 */

undefined2 __cdecl16near FUN_3915_0a00(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_DI;
  undefined2 unaff_DS;
  byte in_CF;
  bool bVar7;
  bool bVar8;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  
  uVar1 = FUN_3915_0a7c();
  in_CF = in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF;
  bVar7 = false;
  uVar6 = 0;
  uVar2 = FUN_3915_0a90();
  if (!bVar7) {
    while( true ) {
      bVar7 = false;
      uVar3 = FUN_3915_0a90();
      if (bVar7) break;
      uVar5 = (uint)((ulong)uVar2 * (ulong)*(uint *)0x1b04 >> 0x10);
      uVar2 = (uint)((ulong)uVar2 * (ulong)*(uint *)0x1b04);
      uVar4 = (uint)((ulong)uVar6 * (ulong)*(uint *)0x1b04);
      if (((int)((ulong)uVar6 * (ulong)*(uint *)0x1b04 >> 0x10) != 0) ||
         (uVar6 = uVar4 + uVar5, CARRY2(uVar4,uVar5))) break;
      bVar8 = CARRY2(uVar2,uVar3);
      uVar2 = uVar2 + uVar3;
      bVar7 = CARRY2(uVar6,(uint)bVar8);
      uVar6 = uVar6 + bVar8;
      if (bVar7) break;
    }
    unaff_DI = uVar2;
    if ((in_CF & 0x40) != 0) {
      unaff_DI = -uVar2;
      uVar6 = -(uint)(uVar2 != 0) - uVar6;
    }
  }
  *(uint *)0x1b16 = unaff_DI;
  *(uint *)0x1b18 = uVar6;
  return CONCAT11(in_CF,uVar1);
}



/* 3915:0a5f FUN_3915_0a5f */

void __cdecl16near FUN_3915_0a5f(void)

{
  int iVar1;
  uint uVar2;
  uint in_BX;
  undefined1 in_CF;
  
code_r0x00039baf:
  iVar1 = FUN_3915_0a90();
  if ((bool)in_CF) {
    return;
  }
  in_CF = in_BX < 0xccc;
  if (in_BX < 0xccd) goto code_r0x00039bba;
  goto LAB_3915_0a5c;
code_r0x00039bba:
  uVar2 = iVar1 + in_BX * 2;
  in_CF = CARRY2(in_BX * 8,uVar2);
  in_BX = in_BX * 8 + uVar2;
  if ((int)in_BX < 0) {
LAB_3915_0a5c:
    in_BX = 0x7fff;
  }
  goto code_r0x00039baf;
}



/* 3915:0a7c FUN_3915_0a7c */

char __cdecl16near FUN_3915_0a7c(void)

{
  char cVar1;
  undefined1 in_ZF;
  
  cVar1 = FUN_3915_0b01();
  if ((((bool)in_ZF) || (cVar1 == '+')) || (cVar1 != '-')) {
    cVar1 = -1;
  }
  return cVar1;
}



/* 3915:0a90 FUN_3915_0a90 */

void __cdecl16near FUN_3915_0a90(void)

{
  byte bVar1;
  byte bVar2;
  undefined2 unaff_DS;
  undefined1 in_ZF;
  
  bVar1 = FUN_3915_0b01();
  if ((!(bool)in_ZF) && (bVar2 = bVar1 - 0x30, 0x2f < bVar1)) {
    if ('\t' < (char)bVar2) {
      if (bVar2 < 0x11) {
        return;
      }
      bVar2 = bVar1 - 0x37;
    }
    if ((char)bVar2 < *(char *)0x1b04) {
      return;
    }
  }
  return;
}



/* 3915:0acd FUN_3915_0acd */

uint __cdecl16near FUN_3915_0acd(void)

{
  byte bVar1;
  uint uVar2;
  byte in_CH;
  undefined2 unaff_DS;
  bool bVar3;
  
  do {
    bVar3 = (in_CH & 1) == 0;
    if (!bVar3) {
LAB_3915_0aad:
      uVar2 = 0;
LAB_3915_0ab0:
      *(int *)0x1b02 = *(int *)0x1b02 + 1;
      return uVar2;
    }
    uVar2 = FUN_3915_0b01();
    if (bVar3) goto LAB_3915_0ab0;
    bVar1 = (byte)uVar2;
    if (bVar1 != 0x2e) {
      if ((0x2f < bVar1) && ((byte)(bVar1 - 0x30) < 10)) {
        if ((in_CH & 0x10) == 0) {
          *(int *)0x1b00 = *(int *)0x1b00 + 1;
        }
        else {
          *(int *)0x1b02 = *(int *)0x1b02 + 0x101;
        }
        *(int *)0x1afe = *(int *)0x1afe + 1;
        return (uint)(byte)(bVar1 - 0x30);
      }
      goto LAB_3915_0aad;
    }
    if ((in_CH & 0x10) != 0) {
      if ((in_CH & 0x28) == 0) {
        *(byte *)0x1af6 = *(byte *)0x1af6 | 0x80;
        goto LAB_3915_0ab0;
      }
      goto LAB_3915_0aad;
    }
    in_CH = in_CH | 0x10;
  } while( true );
}



/* 3915:0b01 FUN_3915_0b01 */

byte __cdecl16near FUN_3915_0b01(void)

{
  byte *pbVar1;
  byte bVar2;
  byte *unaff_SI;
  undefined2 unaff_DS;
  
  do {
    if ((byte *)*(undefined2 *)0x1afc <= unaff_SI) {
      return 0;
    }
    pbVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    bVar2 = *pbVar1;
  } while ((*(char *)0x1b0b != '\0') &&
          ((((bVar2 == 0x20 || (bVar2 == 9)) || (bVar2 == 10)) || (bVar2 == 0xd))));
  if ((0x60 < bVar2) && (bVar2 < 0x7b)) {
    bVar2 = bVar2 & 0x5f;
  }
  return bVar2;
}



/* 3915:0ca9 FUN_3915_0ca9 */

/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16near FUN_3915_0ca9(void)

{
  code *pcVar1;
  uint uVar2;
  uint unaff_DI;
  uint uVar3;
  uint uStack_2;
  
  uStack_2 = unaff_DI;
  if ((int)unaff_DI < 0) {
    uStack_2 = -unaff_DI;
  }
  while (uStack_2 != 0) {
    uVar3 = uStack_2 >> 3;
    uVar2 = uStack_2 & 7;
    uStack_2 = uVar3;
    if (uVar2 != 0) {
      pcVar1 = (code *)swi(0x3c);
      (*pcVar1)();
      pcVar1 = (code *)swi(0x3a);
      (*pcVar1)();
    }
  }
  return;
}



/* 3915:0d33 FUN_3915_0d33 */

undefined4 __stdcall16far
FUN_3915_0d33(undefined2 param_1,long *param_2,undefined2 param_3,undefined2 param_4,char *param_5,
             char *param_6)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int extraout_DX;
  char *pcVar9;
  char *pcVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  bool bVar13;
  
  FUN_3915_11b1();
  bVar13 = true;
  DAT_3000_0ee2 = 0;
  DAT_3000_0eda = *(char **)param_2;
  DAT_3000_0edc = 0xff;
  uVar11 = (undefined2)((ulong)param_5 >> 0x10);
  pcVar10 = (char *)param_5;
  pcVar7 = DAT_3000_0eda;
  do {
    if (pcVar7 == (char *)0x0) break;
    pcVar7 = pcVar7 + -1;
    pcVar1 = pcVar10;
    pcVar10 = pcVar10 + 1;
    bVar13 = *pcVar1 == '\0';
  } while (bVar13);
  if (!bVar13) {
    DAT_3000_0edc = 0;
  }
  uVar12 = (undefined2)((ulong)param_6 >> 0x10);
  pcVar9 = (char *)0x0;
  pcVar10 = (char *)param_6;
LAB_3915_0d6f:
  do {
    DAT_3000_0ed4 = 0;
    DAT_3000_0ed2 = pcVar9;
    while( true ) {
      if (DAT_3000_0eda <= pcVar9) {
        FUN_3915_0ee6();
        *pcVar10 = '\0';
        *param_2 = (ZEXT24(pcVar10 + (4 - (int)(char *)param_6)) & 0xfffffffc) + DAT_3000_0ee2;
        out(0x3ce,5);
        return 0x3ce0005;
      }
      if (*pcVar9 != '\0') {
        FUN_3915_0ee6();
        FUN_3915_0f69();
        goto LAB_3915_0d6f;
      }
      bVar3 = FUN_3915_1084();
      pcVar8 = pcVar7;
      if (((bVar3 & 0xf0) == 0) && (bVar4 = FUN_3915_1084(), pcVar8 = pcVar7, bVar4 == bVar3)) {
        FUN_3915_0ee6();
        FUN_3915_0f8e();
        goto LAB_3915_0d6f;
      }
      FUN_3915_10e2();
      iVar5 = FUN_3915_1123();
      if (iVar5 != 0) break;
      DAT_3000_0ed4 = DAT_3000_0ed4 + 1;
      pcVar9 = pcVar9 + 1;
      pcVar7 = pcVar8;
    }
    iVar5 = FUN_3915_0ee6();
    DAT_3000_0ed6 = (int)pcVar9 - iVar5;
    FUN_3915_0fc5();
    DAT_3000_0edd = pcVar8;
    FUN_3915_1165();
    iVar5 = DAT_3000_0ed6;
    DAT_3000_0ed8 = pcVar8;
    DAT_3000_0edf = pcVar9;
    while (iVar6 = FUN_3915_1123(), pcVar9 = DAT_3000_0edf, pcVar7 = DAT_3000_0ed8, iVar6 != 0) {
      FUN_3915_1165(iVar5);
      iVar5 = extraout_DX;
      if (DAT_3000_0ed8 < pcVar8) {
        DAT_3000_0ed6 = extraout_DX;
        DAT_3000_0ed8 = pcVar8;
      }
    }
    if (DAT_3000_0ed8 < (char *)0x2) {
      FUN_3915_0fc5();
      FUN_3915_10ed();
      pcVar7 = pcVar7 + 1;
      iVar5 = (int)pcVar9 - DAT_3000_0ed6;
      if ((char)((uint)iVar5 >> 8) == '\0') {
        *pcVar10 = '\t';
        pcVar8 = pcVar10 + 2;
        pcVar10[1] = (char)iVar5;
      }
      else {
        *pcVar10 = '\f';
        pcVar8 = pcVar10 + 3;
        *(int *)(pcVar10 + 1) = iVar5;
      }
      if ((char *)0x1 < pcVar7) {
        if ((char)((uint)pcVar7 >> 8) == '\0') {
          *pcVar10 = *pcVar10 + '\x01';
          pcVar1 = pcVar8;
          pcVar8 = pcVar8 + 1;
          *pcVar1 = (char)pcVar7;
        }
        else {
          *pcVar10 = *pcVar10 + '\x02';
          pcVar1 = pcVar8;
          pcVar8 = pcVar8 + 2;
          *(char **)pcVar1 = pcVar7;
        }
      }
      pcVar9 = pcVar9 + (int)pcVar7;
      pcVar10 = pcVar8;
    }
    else {
      iVar5 = (int)DAT_3000_0edf - DAT_3000_0ed6;
      if ((char)((uint)iVar5 >> 8) == '\0') {
        *pcVar10 = '\x0f';
        pcVar8 = pcVar10 + 2;
        pcVar10[1] = (char)iVar5;
      }
      else {
        *pcVar10 = '\x11';
        pcVar8 = pcVar10 + 3;
        *(int *)(pcVar10 + 1) = iVar5;
      }
      pcVar2 = DAT_3000_0ed8;
      if ((char)((uint)DAT_3000_0ed8 >> 8) == '\0') {
        pcVar10 = pcVar8 + 1;
        *pcVar8 = (char)DAT_3000_0ed8;
      }
      else {
        *pcVar10 = *pcVar10 + '\x01';
        pcVar10 = pcVar8 + 2;
        *(char **)pcVar8 = pcVar2;
      }
      pcVar9 = pcVar9 + (int)pcVar2;
    }
  } while( true );
}



/* 3915:0ee6 FUN_3915_0ee6 */

undefined2 __cdecl16near FUN_3915_0ee6(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 in_AX;
  undefined2 unaff_SI;
  undefined1 *unaff_DI;
  undefined1 *puVar4;
  int unaff_ES;
  
  if ((undefined1 *)0x7fff < unaff_DI) {
    puVar4 = unaff_DI + -0x8000;
    unaff_ES = unaff_ES + 0x800;
    unaff_DI = unaff_DI + -0x7fff;
    *puVar4 = 0x13;
    DAT_3000_0ee2 = DAT_3000_0ee2 + 0x8000;
  }
  iVar2 = DAT_3000_0ed4;
  uVar1 = DAT_3000_0ed2;
  if (DAT_3000_0ed4 != 0) {
    unaff_SI = uVar1;
    if (DAT_3000_0ed4 == 1) {
      *unaff_DI = 4;
      FUN_3915_0ff3();
    }
    else {
      uVar3 = (undefined1)DAT_3000_0ed4;
      if ((char)((uint)DAT_3000_0ed4 >> 8) == '\0') {
        *unaff_DI = 5;
        unaff_DI[1] = uVar3;
        FUN_3915_0ff3();
      }
      else {
        *unaff_DI = 6;
        *(int *)(unaff_DI + 1) = iVar2;
        FUN_3915_0ff3();
      }
    }
  }
  DAT_3000_0ed4 = 0;
  DAT_3000_0ed2 = unaff_SI;
  return in_AX;
}



/* 3915:0f49 FUN_3915_0f49 */

void __cdecl16near FUN_3915_0f49(void)

{
  char *pcVar1;
  int iVar2;
  int unaff_BP;
  int unaff_SI;
  char *pcVar3;
  undefined2 unaff_SS;
  
  iVar2 = DAT_3000_0eda - unaff_SI;
  if (iVar2 != 0) {
    pcVar3 = (char *)((int)*(undefined4 *)(unaff_BP + 0x10) + unaff_SI);
    do {
      if (iVar2 == 0) {
        return;
      }
      iVar2 = iVar2 + -1;
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar1 == -1);
  }
  return;
}



/* 3915:0f69 FUN_3915_0f69 */

void __cdecl16near FUN_3915_0f69(void)

{
  uint in_CX;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  
  FUN_3915_0f49();
  if (in_CX != 0) {
    if (in_CX < 2) {
      *(undefined1 *)unaff_DI = 1;
    }
    else if ((char)(in_CX >> 8) == '\0') {
      *unaff_DI = CONCAT11((char)in_CX,2);
    }
    else {
      *(undefined1 *)unaff_DI = 3;
      *(uint *)((int)unaff_DI + 1) = in_CX;
    }
  }
  return;
}



/* 3915:0f8e FUN_3915_0f8e */

undefined4 __cdecl16near FUN_3915_0f8e(void)

{
  char cVar1;
  undefined2 in_AX;
  int in_CX;
  undefined2 in_DX;
  int extraout_DX;
  int iVar2;
  char cVar3;
  undefined2 in_BX;
  int unaff_SI;
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  
  FUN_3915_0fc5();
  in_CX = in_CX - unaff_SI;
  do {
    cVar1 = FUN_3915_1084();
    cVar3 = (char)in_BX;
    iVar2 = extraout_DX;
    if (cVar1 != cVar3) break;
    iVar2 = extraout_DX + 1;
    in_CX = in_CX + -1;
  } while (in_CX != 0);
  if ((char)((uint)iVar2 >> 8) == '\0') {
    *unaff_DI = 7;
    unaff_DI[1] = cVar3;
    unaff_DI[2] = (char)iVar2;
  }
  else {
    *unaff_DI = 8;
    unaff_DI[1] = cVar3;
    *(int *)(unaff_DI + 2) = iVar2;
  }
  return CONCAT22(in_DX,in_AX);
}



/* 3915:0fc5 FUN_3915_0fc5 */

void __cdecl16near FUN_3915_0fc5(void)

{
  if (DAT_3000_0edc == '\0') {
    FUN_3915_0fda();
  }
  return;
}



/* 3915:0fda FUN_3915_0fda */

undefined2 __cdecl16near FUN_3915_0fda(void)

{
  char *pcVar1;
  undefined2 in_AX;
  int in_CX;
  int unaff_BP;
  int unaff_SI;
  char *pcVar2;
  undefined2 unaff_SS;
  
  pcVar2 = (char *)((int)*(undefined4 *)(unaff_BP + 0x10) + unaff_SI);
  do {
    if (in_CX == 0) {
      return in_AX;
    }
    in_CX = in_CX + -1;
    pcVar1 = pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (*pcVar1 == '\0');
  return in_AX;
}



/* 3915:0ff3 FUN_3915_0ff3 */

undefined4 __cdecl16near FUN_3915_0ff3(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int in_AX;
  int iVar3;
  undefined2 in_DX;
  undefined1 *unaff_SI;
  undefined1 *puVar4;
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  out(0x3ce,5);
  out(0x3ce,4);
  out(0x3cf,0);
  for (iVar3 = in_AX; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *puVar2 = *puVar1;
  }
  puVar4 = unaff_SI + -in_AX;
  out(0x3cf,1);
  for (iVar3 = in_AX; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  puVar4 = puVar4 + -in_AX;
  out(0x3cf,2);
  for (iVar3 = in_AX; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  puVar4 = puVar4 + -in_AX;
  out(0x3cf,3);
  for (iVar3 = in_AX; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return CONCAT22(in_DX,in_AX);
}



/* 3915:1084 FUN_3915_1084 */

/* WARNING: Removing unreachable block (ram,0x0003a1eb) */

undefined1 __cdecl16near FUN_3915_1084(void)

{
  char *pcVar1;
  int iVar2;
  char *unaff_SI;
  undefined2 unaff_DS;
  
  FUN_3915_10ac();
  iVar2 = 4;
  do {
    pcVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    if (*pcVar1 != '\0') {
      return 0xff;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 0;
}



/* 3915:10ac FUN_3915_10ac */

undefined2 __cdecl16near FUN_3915_10ac(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



/* 3915:10c7 FUN_3915_10c7 */

undefined2 __cdecl16near FUN_3915_10c7(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



/* 3915:10e2 FUN_3915_10e2 */

void __cdecl16near FUN_3915_10e2(void)

{
  FUN_3915_10ac();
  return;
}



/* 3915:10ed FUN_3915_10ed */

undefined4 __cdecl16near FUN_3915_10ed(void)

{
  long *plVar1;
  undefined2 in_AX;
  int in_CX;
  uint uVar2;
  int in_DX;
  long *unaff_SI;
  undefined2 unaff_ES;
  
  uVar2 = in_CX - (in_DX + 1);
  if (uVar2 != 0) {
    if (0x3ffc < uVar2) {
      uVar2 = 0x3ffc;
    }
    FUN_3915_10c7();
    plVar1 = unaff_SI;
    do {
      unaff_SI = unaff_SI + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*plVar1 == *unaff_SI);
  }
  return CONCAT22(in_DX,in_AX);
}



/* 3915:1123 FUN_3915_1123 */

uint __cdecl16near FUN_3915_1123(void)

{
  long *plVar1;
  uint uVar2;
  uint unaff_SI;
  long *plVar3;
  long *plVar4;
  int unaff_ES;
  bool bVar5;
  
  if (1 < unaff_SI) {
    uVar2 = unaff_SI;
    if (0x3ffb < unaff_SI) {
      uVar2 = 0x3ffc;
    }
    FUN_3915_10c7();
    plVar3 = (long *)(unaff_SI - 0x14);
    bVar5 = plVar3 == (long *)0x0;
    plVar4 = plVar3;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      plVar1 = plVar4;
      plVar4 = plVar4 + -1;
      bVar5 = *(long *)(unaff_SI - 0x10) == *plVar1;
    } while (!bVar5);
    if (bVar5) {
      return (uint)((int)plVar3 - (int)plVar4) >> 2;
    }
  }
  return 0;
}



/* 3915:1165 FUN_3915_1165 */

undefined4 __cdecl16near FUN_3915_1165(void)

{
  long *plVar1;
  long *plVar2;
  undefined2 in_AX;
  uint uVar3;
  long *in_DX;
  long *unaff_SI;
  long *plVar4;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  uVar3 = (int)unaff_SI - (int)in_DX;
  if (uVar3 != 0) {
    if (DAT_3000_0edd < (int)unaff_SI + uVar3) {
      uVar3 = uVar3 - (((int)unaff_SI + uVar3) - DAT_3000_0edd);
    }
    if (0x3ffb < uVar3) {
      uVar3 = 0x3ffc;
    }
    FUN_3915_10c7();
    FUN_3915_10ac();
    plVar4 = in_DX;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      plVar2 = plVar4;
      plVar4 = plVar4 + 1;
      plVar1 = unaff_SI;
      unaff_SI = unaff_SI + 1;
    } while (*plVar1 == *plVar2);
  }
  return CONCAT22(in_DX,in_AX);
}



/* 3915:11b1 FUN_3915_11b1 */

void __cdecl16near FUN_3915_11b1(void)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_BP;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined2 unaff_SS;
  
  uVar5 = *(uint *)*(undefined4 *)(unaff_BP + 8);
  iVar2 = *(int *)(unaff_BP + 6);
  iVar8 = (int)((ulong)*(undefined4 *)(unaff_BP + 0xc) >> 0x10);
  do {
    uVar3 = uVar5;
    if (0x1fff < uVar5) {
      uVar3 = 0x2000;
    }
    puVar6 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x0;
    out(0x3ce,4);
    uVar4 = uVar3;
    do {
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar7 = *puVar1;
      puVar7 = puVar7 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    puVar6 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x1;
    out(0x3ce,0x104);
    uVar4 = uVar3;
    do {
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar7 = *puVar1;
      puVar7 = puVar7 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    puVar6 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x2;
    out(0x3ce,0x204);
    uVar4 = uVar3;
    do {
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar7 = *puVar1;
      puVar7 = puVar7 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    puVar6 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x3;
    out(0x3ce,0x304);
    uVar4 = uVar3;
    do {
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar7 = *puVar1;
      puVar7 = puVar7 + 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    iVar8 = iVar8 + 0x800;
    iVar2 = iVar2 + 0x200;
    uVar5 = uVar5 - uVar3;
  } while (uVar5 != 0);
  return;
}



/* 3915:1720 FUN_3915_1720 */

void __stdcall16far FUN_3915_1720(int *param_1)

{
  int iVar1;
  int extraout_DX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x16d8)(0x3915);
  iVar1 = extraout_DX;
  if (extraout_DX < 0) {
    iVar1 = 0x7fff;
  }
  *param_1 = iVar1;
  return;
}



/* 3915:1743 FUN_3915_1743 */

void __stdcall16far FUN_3915_1743(undefined2 *param_1,undefined4 param_2)

{
  undefined2 extraout_DX;
  
  (*(code *)*(undefined2 *)0x16d8)(0x3915);
  *param_1 = extraout_DX;
  return;
}



/* 3915:1764 FUN_3915_1764 */

void __stdcall16far FUN_3915_1764(int *param_1)

{
  if (*param_1 != 0) {
    (*(code *)*(undefined2 *)0x16d8)(0x3915);
  }
  return;
}



/* 3915:1783 FUN_3915_1783 */

void __stdcall16far FUN_3915_1783(undefined2 *param_1,uint *param_2,undefined2 *param_3)

{
  bool bVar1;
  
  FUN_3915_1886();
  DAT_3000_16dc = *param_2;
  DAT_3000_16de = ((uint *)param_2)[1];
  if ((DAT_3000_16dc & 1) != 0) {
    bVar1 = 0xfffe < DAT_3000_16dc;
    DAT_3000_16dc = DAT_3000_16dc + 1;
    DAT_3000_16de = DAT_3000_16de + bVar1;
  }
  DAT_3000_16e6 = *param_1;
  DAT_3000_16e4 = *param_3;
  DAT_3000_16e2 = 0;
  (*DAT_3000_16d8)(0x3000);
  return;
}



/* 3915:17d2 FUN_3915_17d2 */

void __stdcall16far
FUN_3915_17d2(undefined2 *param_1,undefined2 *param_2,uint *param_3,undefined4 param_4)

{
  bool bVar1;
  
  FUN_3915_1886();
  DAT_3000_16e8 = *param_1;
  DAT_3000_16ea = ((undefined2 *)param_1)[1];
  DAT_3000_16dc = *param_3;
  DAT_3000_16de = ((uint *)param_3)[1];
  if ((DAT_3000_16dc & 1) != 0) {
    bVar1 = 0xfffe < DAT_3000_16dc;
    DAT_3000_16dc = DAT_3000_16dc + 1;
    DAT_3000_16de = DAT_3000_16de + bVar1;
  }
  DAT_3000_16e6 = *param_2;
  DAT_3000_16e4 = (undefined2)((ulong)param_4 >> 0x10);
  DAT_3000_16e2 = (undefined2)param_4;
  (*DAT_3000_16d8)(0x3000);
  return;
}



/* 3915:182c FUN_3915_182c */

void __stdcall16far
FUN_3915_182c(undefined2 *param_1,undefined2 *param_2,uint *param_3,undefined2 param_4)

{
  bool bVar1;
  
  FUN_3915_1886();
  DAT_3000_16e8 = *param_1;
  DAT_3000_16ea = ((undefined2 *)param_1)[1];
  DAT_3000_16dc = *param_3;
  DAT_3000_16de = ((uint *)param_3)[1];
  if ((DAT_3000_16dc & 1) != 0) {
    bVar1 = 0xfffe < DAT_3000_16dc;
    DAT_3000_16dc = DAT_3000_16dc + 1;
    DAT_3000_16de = DAT_3000_16de + bVar1;
  }
  DAT_3000_16e6 = *param_2;
  DAT_3000_16e2 = 0;
  DAT_3000_16e4 = param_4;
  (*DAT_3000_16d8)(0x3000);
  return;
}



/* 3915:1886 FUN_3915_1886 */

void __cdecl16near FUN_3915_1886(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)0x16dc;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  return;
}



/* 3000:a9e4 FUN_3000_a9e4 */

void __stdcall16far FUN_3000_a9e4(undefined2 *param_1,uint *param_2,undefined2 *param_3)

{
  bool bVar1;
  
  FUN_3915_1886();
  DAT_3000_16dc = *param_2;
  DAT_3000_16de = ((uint *)param_2)[1];
  if ((DAT_3000_16dc & 1) != 0) {
    bVar1 = 0xfffe < DAT_3000_16dc;
    DAT_3000_16dc = DAT_3000_16dc + 1;
    DAT_3000_16de = DAT_3000_16de + bVar1;
  }
  DAT_3000_16e0 = *param_1;
  DAT_3000_16ea = *param_3;
  DAT_3000_16e8 = 0;
  (*DAT_3000_16d8)(0x3000);
  return;
}



/* 3915:18e3 FUN_3915_18e3 */

void __stdcall16far
FUN_3915_18e3(undefined2 *param_1,undefined2 *param_2,uint *param_3,undefined4 param_4)

{
  bool bVar1;
  
  FUN_3915_1886();
  DAT_3000_16dc = *param_3;
  DAT_3000_16de = ((uint *)param_3)[1];
  if ((DAT_3000_16dc & 1) != 0) {
    bVar1 = 0xfffe < DAT_3000_16dc;
    DAT_3000_16dc = DAT_3000_16dc + 1;
    DAT_3000_16de = DAT_3000_16de + bVar1;
  }
  DAT_3000_16e0 = *param_2;
  DAT_3000_16e2 = *param_1;
  DAT_3000_16e4 = ((undefined2 *)param_1)[1];
  DAT_3000_16ea = (undefined2)((ulong)param_4 >> 0x10);
  DAT_3000_16e8 = (undefined2)param_4;
  (*DAT_3000_16d8)(0x3000);
  return;
}



/* 3915:193c FUN_3915_193c */

void __stdcall16far
FUN_3915_193c(undefined2 *param_1,undefined2 *param_2,uint *param_3,undefined2 param_4)

{
  bool bVar1;
  
  FUN_3915_1886();
  DAT_3000_16dc = *param_3;
  DAT_3000_16de = ((uint *)param_3)[1];
  if ((DAT_3000_16dc & 1) != 0) {
    bVar1 = 0xfffe < DAT_3000_16dc;
    DAT_3000_16dc = DAT_3000_16dc + 1;
    DAT_3000_16de = DAT_3000_16de + bVar1;
  }
  DAT_3000_16e0 = *param_2;
  DAT_3000_16e2 = *param_1;
  DAT_3000_16e4 = ((undefined2 *)param_1)[1];
  DAT_3000_16e8 = 0;
  DAT_3000_16ea = param_4;
  (*DAT_3000_16d8)(0x3000);
  return;
}



/* 3915:1996 FUN_3915_1996 */

void __stdcall16far FUN_3915_1996(undefined2 *param_1,int *param_2)

{
  undefined2 extraout_DX;
  undefined2 in_BX;
  
  if (*param_2 != 0) {
    (*(code *)*(undefined2 *)0x16d8)(0x3915);
    *param_1 = in_BX;
    ((undefined2 *)param_1)[1] = extraout_DX;
  }
  return;
}



/* 3915:19b9 FUN_3915_19b9 */

void __stdcall16far FUN_3915_19b9(int *param_1)

{
  if (*param_1 != 0) {
    (*(code *)*(undefined2 *)0x16d8)(0x3915);
  }
  return;
}



/* 3915:19d4 FUN_3915_19d4 */

void __stdcall16far
FUN_3915_19d4(int *param_1,int *param_2,undefined2 *param_3,undefined2 *param_4,undefined2 *param_5,
             undefined2 *param_6)

{
  undefined2 uVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  FUN_3915_1886();
  DAT_3000_16dc = 0x80;
  DAT_3000_16de = 0;
  DAT_3000_16e0 = *param_4;
  DAT_3000_16e2 = *param_3;
  DAT_3000_16e4 = ((undefined2 *)param_3)[1];
  DAT_3000_16e8 = 0x1658;
  DAT_3000_16ea = 0x3000;
  (*DAT_3000_16d8)(0x3000);
  pbVar8 = (byte *)*param_5;
  uVar1 = *param_6;
  pbVar7 = (byte *)0x1658;
  iVar4 = 0x80;
  iVar5 = 0;
  iVar6 = 0;
  do {
    pbVar2 = pbVar7;
    pbVar7 = pbVar7 + 1;
    bVar3 = *pbVar2;
    if (bVar3 == 0x1a) goto LAB_3915_1a55;
    if (bVar3 == 0xd) break;
    iVar5 = iVar5 + 1;
    if (bVar3 == 0x3b) goto LAB_3915_1a47;
    if (0x20 < bVar3) {
      pbVar2 = pbVar8;
      pbVar8 = pbVar8 + 1;
      *pbVar2 = bVar3;
      iVar6 = iVar6 + 1;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  goto LAB_3915_1a4f;
  while( true ) {
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
LAB_3915_1a47:
    pbVar2 = pbVar7;
    pbVar7 = pbVar7 + 1;
    if (*pbVar2 == 0xd) break;
  }
LAB_3915_1a4f:
  if (*pbVar7 == 10) {
    iVar5 = iVar5 + 1;
  }
LAB_3915_1a55:
  *param_2 = iVar5;
  *param_1 = iVar6;
  return;
}



/* 3915:1a67 FUN_3915_1a67 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_3915_1a67(int param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  
  FUN_3915_1886();
  out(0x3ce,4);
  _DAT_3000_16dc = (ulong)(uint)(param_1 * 0x50);
  DAT_3000_16e6 = param_2;
  DAT_3000_16e4 = param_3;
  cVar1 = '\0';
  do {
    out(0x3cf,cVar1);
    (*DAT_3000_16d8)(0x3000);
    _DAT_3000_16e8 = _DAT_3000_16e8 + _DAT_3000_16dc;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 < '\x04');
  return;
}



/* 3915:1abd FUN_3915_1abd */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far FUN_3915_1abd(int param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  
  FUN_3915_1886();
  out(0x3c4,2);
  _DAT_3000_16dc = (ulong)(uint)(param_1 * 0x50);
  DAT_3000_16e0 = param_2;
  DAT_3000_16ea = param_3;
  cVar1 = '\x01';
  do {
    out(0x3c5,cVar1);
    (*DAT_3000_16d8)(0x3000);
    _DAT_3000_16e2 = _DAT_3000_16e2 + _DAT_3000_16dc;
    cVar1 = cVar1 << 1;
  } while (cVar1 != '\x10');
  out(0x3c4,0xf02);
  return 0x3c40f02;
}



/* 3915:1b1b FUN_3915_1b1b */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_3915_1b1b(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_3915_1886();
  _DAT_3000_16dc = param_1;
  DAT_3000_16e0 = param_2;
  DAT_3000_16e6 = param_3;
  (*DAT_3000_16d8)(0x3000);
  return;
}



/* 3915:1b4c FUN_3915_1b4c */

void __stdcall16far FUN_3915_1b4c(int *param_1,int param_2)

{
  char cVar1;
  undefined2 unaff_DS;
  
  cVar1 = '\0';
  if (param_2 < 8) {
    if (param_2 == 0) {
      cVar1 = FUN_3915_1f2c();
    }
    else {
      cVar1 = *(char *)0x1e06;
      if (-1 < cVar1) {
                    /* WARNING: Could not recover jumptable at 0x0003acba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*(undefined2 *)(param_2 * 2 + 0x1e07))();
        return;
      }
    }
  }
  *param_1 = (int)cVar1;
  return;
}



/* 3915:1baf FUN_3915_1baf */

void __cdecl16near FUN_3915_1baf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return;
}



/* 3915:1e0d FUN_3915_1e0d */

undefined2 __cdecl16near FUN_3915_1e0d(void)

{
  byte in_DL;
  int iVar1;
  undefined2 unaff_DS;
  undefined2 uStack_4;
  
  *(undefined1 *)0x1dd6 = 0xd;
  *(undefined1 *)0x1dd7 = *(undefined1 *)0x1e06;
  *(undefined1 *)0x1dd8 = 3;
  *(undefined2 *)0x1dd9 = 0;
  *(undefined1 *)0x1de3 = 0;
  *(undefined2 *)0x1dea = 0;
  *(undefined4 *)0x1dec = 0;
  *(undefined2 *)0x1de8 = 7;
  iVar1 = (uint)in_DL * 7;
  _uStack_4 = (undefined1 *)CONCAT22(unaff_DS,(undefined1 *)(iVar1 + 0x1c32));
  *(undefined4 *)0x1de4 = _uStack_4;
  *(undefined1 *)(iVar1 + 0x1c32) = 0xb;
  *(byte *)(iVar1 + 0x1c33) = in_DL;
  *(undefined1 *)(iVar1 + 0x1c36) = 0;
  *(undefined1 *)(iVar1 + 0x1c35) = 0;
  *(undefined1 *)(iVar1 + 0x1c34) = 0;
  *(undefined1 *)(iVar1 + 0x1c38) = 0;
  FUN_3915_1baf();
  return *(undefined2 *)0x1dd9;
}



/* 3915:1e64 FUN_3915_1e64 */

void __cdecl16near FUN_3915_1e64(void)

{
  byte bVar1;
  undefined2 unaff_DS;
  undefined2 uStack_4;
  
  *(undefined1 *)0x1dd6 = 0xd;
  *(undefined1 *)0x1dd7 = *(undefined1 *)0x1e06;
  *(undefined1 *)0x1dd8 = 3;
  *(undefined2 *)0x1dd9 = 0;
  *(undefined1 *)0x1de3 = 0;
  *(undefined2 *)0x1dea = 0;
  *(undefined4 *)0x1dec = 0;
  *(undefined1 *)0x1c2c = 0;
  *(undefined1 *)0x1c2d = 0;
  *(undefined4 *)0x1c2e = 0;
  _uStack_4 = CONCAT22(unaff_DS,0x1c2b);
  *(undefined4 *)0x1de4 = _uStack_4;
  *(undefined1 *)0x1c2b = 10;
  FUN_3915_1baf();
  if (((byte)((uint)*(undefined2 *)0x1dd9 >> 8) & 0x81) == 1) {
    bVar1 = *(byte *)0x1c2a | 1;
  }
  else {
    bVar1 = *(byte *)0x1c2a & 0xfe;
  }
  *(byte *)0x1c2a = bVar1;
  return;
}



/* 3915:1f2c FUN_3915_1f2c */

undefined2 __cdecl16near FUN_3915_1f2c(void)

{
  undefined4 uVar1;
  code *pcVar2;
  byte extraout_AH;
  uint uVar3;
  undefined1 in_CL;
  int iVar4;
  int iVar5;
  int unaff_DI;
  undefined2 unaff_DS;
  
  iVar5 = 0;
  pcVar2 = (code *)swi(0x2f);
  (*pcVar2)();
  if (iVar5 == 0) {
    return (int)CONCAT31((uint3)extraout_AH,0xff);
  }
  *(undefined1 *)0x1e06 = in_CL;
  iVar5 = 2;
  do {
    uVar3 = FUN_3915_1e64();
    if ((uVar3 & 0x8000) == 0) break;
    iVar4 = -1;
    do {
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = *(byte *)0x1c2d + 1;
  do {
    FUN_3915_1e0d();
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar1 = *(undefined4 *)0x1c2e;
  *(undefined1 *)(unaff_DI + 2) = (char)uVar1;
  *(undefined1 *)(unaff_DI + 3) = (char)((ulong)uVar1 >> 8);
  *(undefined1 *)(unaff_DI + 4) = (char)((ulong)uVar1 >> 0x10);
  return CONCAT11((char)((ulong)uVar1 >> 0x18),*(undefined1 *)0x1e06);
}



/* 3915:200a FUN_3915_200a */

undefined2 __cdecl16far FUN_3915_200a(void)

{
  undefined2 uVar1;
  uint in_BX;
  
  if (in_BX < 0xd) {
    uVar1 = (*(code *)*(undefined2 *)(in_BX * 2 + 0x10))();
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}



/* 3915:4560 FUN_3915_4560 */

undefined1 * __stdcall16far FUN_3915_4560(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int unaff_SS;
  
  iVar1 = *param_1;
  if (iVar1 == unaff_SS) {
    puVar5 = (undefined2 *)*(undefined2 *)0x16e3;
  }
  else {
    *(undefined2 *)0x0 = 0;
    puVar5 = (undefined2 *)0x4;
    *(undefined2 *)0x2 = 0;
  }
  iVar3 = FUN_3000_6f0c(param_1);
  iVar1 = *param_1;
  puVar6 = puVar5;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = 0;
  }
  *(undefined2 *)0x16 = puVar5;
  *(undefined2 *)0x14 = 0x12;
  puVar5[0xd] = (iVar3 - (int)puVar5) + -0x28;
  puVar5[3] = puVar6;
  puVar5[4] = puVar6;
  return &stack0xfffa;
}



/* 3915:45c1 FUN_3915_45c1 */

int __stdcall16far FUN_3915_45c1(uint param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_SS;
  
  uVar1 = *param_2;
  piVar2 = (int *)*(int *)0x16;
  piVar2[0xd] = 0;
  iVar3 = piVar2[4];
  if (piVar2[1] != 0) {
    if ((param_1 & 2) != 0) {
      FUN_3915_4c7d();
    }
    if ((param_1 & 1) != 0) {
      FUN_3915_4d61(0,param_2);
      if (piVar2[2] != *piVar2) {
        *piVar2 = piVar2[2];
      }
    }
    iVar3 = *piVar2;
  }
  return iVar3;
}



/* 3915:4608 FUN_3915_4608 */

int * __stdcall16far FUN_3915_4608(uint param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int in_CX;
  int *piVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  
  uVar6 = 0x1e;
  piVar4 = (int *)0x0;
  if (param_1 < 0xffd9) {
    iVar1 = *param_2;
    piVar5 = param_2;
    piVar2 = (int *)FUN_3915_4b70(param_2,0x1e);
    piVar4 = piVar2;
    if ((in_CX != 0) && (*piVar5 = 0x12, piVar4 = piVar5, param_1 != 0)) {
      piVar4 = piVar2;
      iVar3 = FUN_3915_47e5(param_2,piVar2,uVar6);
      if (iVar3 == 0) {
        piVar4 = (int *)FUN_3915_4c70();
      }
      else {
        *piVar4 = iVar3;
      }
    }
  }
  return piVar4;
}



/* 3915:465c FUN_3915_465c */

undefined1 * __stdcall16far FUN_3915_465c(uint param_1,int *param_2,undefined2 *param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
  bool bVar17;
  undefined4 uVar18;
  uint uVar19;
  int iStack_c;
  undefined2 uStack_a;
  
  uStack_a = 0;
  iStack_c = 0x1e;
  puVar6 = (undefined1 *)0x0;
  uVar15 = 0x3915;
  if (param_1 < 0xffd9) {
LAB_3915_467a:
    do {
      uVar2 = *param_3;
      iVar7 = *(int *)0x16;
      iVar5 = *param_2;
      uVar8 = param_1 + 1 & 0xfffe;
      if (uVar8 == *(uint *)(iVar5 + -2)) goto LAB_3915_46c5;
      piVar11 = (int *)(iStack_c + iVar7);
      if (iVar5 == 0x12) {
        iVar7 = FUN_3915_47e5(param_3);
        if (iVar7 == 0) {
          return (undefined1 *)0x0;
        }
        *param_2 = iVar7;
        goto LAB_3915_46c5;
      }
      puVar12 = (uint *)(iVar5 + -2);
      uVar19 = *puVar12;
      if ((uVar19 & 1) == 0) {
        uVar18 = CONCAT22(uVar19,uVar19 - uVar8);
        uVar16 = uVar15;
        if (uVar8 <= uVar19) {
          FUN_3915_4867();
          goto LAB_3915_46c5;
        }
      }
      else {
        uVar16 = 0x3d6b;
        uVar18 = thunk_FUN_3000_7a5c(uVar15);
      }
      uVar8 = -(int)uVar18;
      puVar10 = (uint *)((int)puVar12 + (int)((ulong)uVar18 >> 0x10) + 2);
      if (((puVar10 != (uint *)*piVar11) && (uVar19 = *puVar10, (uVar19 & 1) != 0)) &&
         (uVar8 <= ((uVar19 >> 1) + 1) * 2)) {
        iVar7 = FUN_3915_4867();
        piVar11[2] = iVar7;
        goto LAB_3915_46c5;
      }
      bVar17 = (*(uint *)(iVar7 + 0x1c) & 7) == 0;
      piVar11 = param_2;
      if (bVar17) {
LAB_3915_470e:
        uVar19 = (uint)((char)uStack_a == '\0') * 0x40;
        if ((char)uStack_a != '\0') {
          *puVar12 = *puVar12 + 1;
          *piVar11 = 0x12;
        }
        puVar9 = (undefined2 *)FUN_3915_47e5(param_3,piVar11,uVar8);
        puVar13 = (undefined2 *)*piVar11;
        puVar12 = puVar13 + -1;
        if (puVar9 != (undefined2 *)0x0) {
          if ((*(uint *)(iVar7 + 0x1c) & 7) != 0) {
            iVar7 = FUN_3915_4a8f(puVar9 + -1,piVar11);
            puVar9 = (undefined2 *)(iVar7 + 2);
          }
          bVar17 = (uVar19 & 0x400) != 0;
          if ((uVar19 & 0x40) != 0) {
            puVar14 = puVar9;
            for (uVar8 = *puVar12 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
              puVar4 = puVar14;
              puVar14 = puVar14 + (uint)bVar17 * -2 + 1;
              puVar3 = puVar13;
              puVar13 = puVar13 + (uint)bVar17 * -2 + 1;
              *puVar4 = *puVar3;
            }
            puVar1 = puVar12;
            *puVar1 = *puVar1 + 1;
          }
          *piVar11 = (int)puVar9;
LAB_3915_46c5:
          return (undefined1 *)&iStack_c;
        }
      }
      else {
        uVar18 = FUN_3915_4a8f(puVar12,param_2);
        piVar11 = (int *)((ulong)uVar18 >> 0x10);
        uVar8 = (uint)uVar18;
        if (!bVar17) goto LAB_3915_470e;
      }
      iVar7 = FUN_3915_4d4c(uVar8,param_3);
      if (iVar7 == 0) {
        return (undefined1 *)0x0;
      }
      uVar8 = *param_2 + *(int *)(*param_2 + -2);
      bVar17 = uVar8 < 0x12;
      uVar15 = uVar16;
      if (iStack_c == 0) {
        if (uVar8 != 0x12) {
          FUN_3915_4ec0();
        }
        goto LAB_3915_467a;
      }
      puVar6 = (undefined1 *)FUN_3915_4acb();
    } while (bVar17);
  }
  return puVar6;
}



/* 3915:4663 FUN_3915_4663 */

undefined1 * __stdcall16far FUN_3915_4663(uint param_1,int *param_2,undefined2 *param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 in_AX;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
  bool bVar17;
  undefined4 uVar18;
  uint uVar19;
  int iStack_c;
  undefined2 uStack_a;
  
  uStack_a = CONCAT11((char)((uint)in_AX >> 8),1);
  iStack_c = 0;
  puVar6 = (undefined1 *)0x0;
  uVar15 = 0x3915;
  if (param_1 < 0xffd9) {
LAB_3915_467a:
    do {
      uVar2 = *param_3;
      iVar7 = *(int *)0x16;
      iVar5 = *param_2;
      uVar8 = param_1 + 1 & 0xfffe;
      if (uVar8 == *(uint *)(iVar5 + -2)) goto LAB_3915_46c5;
      piVar11 = (int *)(iStack_c + iVar7);
      if (iVar5 == 0x12) {
        iVar7 = FUN_3915_47e5(param_3);
        if (iVar7 == 0) {
          return (undefined1 *)0x0;
        }
        *param_2 = iVar7;
        goto LAB_3915_46c5;
      }
      puVar12 = (uint *)(iVar5 + -2);
      uVar19 = *puVar12;
      if ((uVar19 & 1) == 0) {
        uVar18 = CONCAT22(uVar19,uVar19 - uVar8);
        uVar16 = uVar15;
        if (uVar8 <= uVar19) {
          FUN_3915_4867();
          goto LAB_3915_46c5;
        }
      }
      else {
        uVar16 = 0x3d6b;
        uVar18 = thunk_FUN_3000_7a5c(uVar15);
      }
      uVar8 = -(int)uVar18;
      puVar10 = (uint *)((int)puVar12 + (int)((ulong)uVar18 >> 0x10) + 2);
      if (((puVar10 != (uint *)*piVar11) && (uVar19 = *puVar10, (uVar19 & 1) != 0)) &&
         (uVar8 <= ((uVar19 >> 1) + 1) * 2)) {
        iVar7 = FUN_3915_4867();
        piVar11[2] = iVar7;
        goto LAB_3915_46c5;
      }
      bVar17 = (*(uint *)(iVar7 + 0x1c) & 7) == 0;
      piVar11 = param_2;
      if (bVar17) {
LAB_3915_470e:
        uVar19 = (uint)((char)uStack_a == '\0') * 0x40;
        if ((char)uStack_a != '\0') {
          *puVar12 = *puVar12 + 1;
          *piVar11 = 0x12;
        }
        puVar9 = (undefined2 *)FUN_3915_47e5(param_3,piVar11,uVar8);
        puVar13 = (undefined2 *)*piVar11;
        puVar12 = puVar13 + -1;
        if (puVar9 != (undefined2 *)0x0) {
          if ((*(uint *)(iVar7 + 0x1c) & 7) != 0) {
            iVar7 = FUN_3915_4a8f(puVar9 + -1,piVar11);
            puVar9 = (undefined2 *)(iVar7 + 2);
          }
          bVar17 = (uVar19 & 0x400) != 0;
          if ((uVar19 & 0x40) != 0) {
            puVar14 = puVar9;
            for (uVar8 = *puVar12 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
              puVar4 = puVar14;
              puVar14 = puVar14 + (uint)bVar17 * -2 + 1;
              puVar3 = puVar13;
              puVar13 = puVar13 + (uint)bVar17 * -2 + 1;
              *puVar4 = *puVar3;
            }
            puVar1 = puVar12;
            *puVar1 = *puVar1 + 1;
          }
          *piVar11 = (int)puVar9;
LAB_3915_46c5:
          return (undefined1 *)&iStack_c;
        }
      }
      else {
        uVar18 = FUN_3915_4a8f(puVar12,param_2);
        piVar11 = (int *)((ulong)uVar18 >> 0x10);
        uVar8 = (uint)uVar18;
        if (!bVar17) goto LAB_3915_470e;
      }
      iVar7 = FUN_3915_4d4c(uVar8,param_3);
      if (iVar7 == 0) {
        return (undefined1 *)0x0;
      }
      uVar8 = *param_2 + *(int *)(*param_2 + -2);
      bVar17 = uVar8 < 0x12;
      uVar15 = uVar16;
      if (iStack_c == 0) {
        if (uVar8 != 0x12) {
          FUN_3915_4ec0();
        }
        goto LAB_3915_467a;
      }
      puVar6 = (undefined1 *)FUN_3915_4acb();
    } while (bVar17);
  }
  return puVar6;
}



/* 3915:46d1 FUN_3915_46d1 */

undefined1 * __stdcall16far FUN_3915_46d1(void)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined2 *puVar11;
  int *in_BX;
  undefined2 *puVar12;
  int unaff_BP;
  uint *unaff_SI;
  int unaff_DI;
  undefined2 *puVar13;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar14;
  undefined4 uVar15;
  int in_stack_00000000;
  int iStack_2;
  
  iVar5 = 0x3915;
code_r0x0003d821:
  iStack_2 = iVar5;
  uVar15 = thunk_FUN_3000_7a5c();
  do {
    puVar10 = (uint *)((int)unaff_SI + (int)((ulong)uVar15 >> 0x10) + 2);
    if (((puVar10 != (uint *)*in_BX) && (uVar9 = *puVar10, (uVar9 & 1) != 0)) &&
       ((uint)-(int)uVar15 <= ((uVar9 >> 1) + 1) * 2)) {
      iVar5 = FUN_3915_4867();
      in_BX[2] = iVar5;
      goto LAB_3915_46c5;
    }
    uVar15 = CONCAT22(*(undefined2 *)(unaff_BP + 8),-(int)uVar15);
    bVar14 = (*(uint *)(unaff_DI + 0x1c) & 7) == 0;
    if (bVar14) {
LAB_3915_470e:
      puVar11 = (undefined2 *)((ulong)uVar15 >> 0x10);
      bVar14 = (char)in_stack_00000000 == '\0';
      uVar9 = (uint)bVar14 * 0x40;
      if (!bVar14) {
        *unaff_SI = *unaff_SI + 1;
        *puVar11 = 0x12;
      }
      puVar6 = (undefined2 *)FUN_3915_47e5(*(undefined2 *)(unaff_BP + 10),puVar11,(int)uVar15);
      puVar12 = (undefined2 *)((ulong)uVar15 >> 0x10);
      uVar7 = (undefined2)uVar15;
      puVar11 = (undefined2 *)*puVar12;
      puVar10 = puVar11 + -1;
      if (puVar6 != (undefined2 *)0x0) {
        if ((*(uint *)(unaff_DI + 0x1c) & 7) != 0) {
          iVar5 = FUN_3915_4a8f(puVar6 + -1,puVar12);
          puVar6 = (undefined2 *)(iVar5 + 2);
        }
        bVar14 = (uVar9 & 0x400) != 0;
        if ((uVar9 & 0x40) != 0) {
          puVar13 = puVar6;
          for (uVar9 = *puVar10 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
            puVar3 = puVar13;
            puVar13 = puVar13 + (uint)bVar14 * -2 + 1;
            puVar2 = puVar11;
            puVar11 = puVar11 + (uint)bVar14 * -2 + 1;
            *puVar3 = *puVar2;
          }
          puVar1 = puVar10;
          *puVar1 = *puVar1 + 1;
        }
        *puVar12 = puVar6;
LAB_3915_46c5:
        return (undefined1 *)&iStack_2;
      }
    }
    else {
      uVar15 = FUN_3915_4a8f(unaff_SI,*(undefined2 *)(unaff_BP + 8));
      uVar7 = (undefined2)uVar15;
      if (!bVar14) goto LAB_3915_470e;
    }
    iVar5 = FUN_3915_4d4c(uVar7,*(undefined2 *)(unaff_BP + 10));
    if (iVar5 == 0) {
      return (undefined1 *)0x0;
    }
    uVar9 = *(int *)*(undefined2 *)(unaff_BP + 8) +
            *(int *)(*(int *)*(undefined2 *)(unaff_BP + 8) + -2);
    bVar14 = uVar9 < 0x12;
    if (iStack_2 == 0) {
      if (uVar9 != 0x12) {
        FUN_3915_4ec0();
      }
    }
    else {
      puVar8 = (undefined1 *)FUN_3915_4acb();
      if (!bVar14) {
        return puVar8;
      }
    }
    unaff_DS = *(undefined2 *)*(undefined2 *)(unaff_BP + 10);
    unaff_DI = *(int *)0x16;
    iVar5 = *(int *)*(undefined2 *)(unaff_BP + 8);
    uVar9 = *(int *)(unaff_BP + 6) + 1U & 0xfffe;
    if (uVar9 == *(uint *)(iVar5 + -2)) goto LAB_3915_46c5;
    in_BX = (int *)(in_stack_00000000 + unaff_DI);
    if (iVar5 == 0x12) {
      iStack_2 = *(int *)(unaff_BP + 10);
      iVar5 = FUN_3915_47e5();
      if (iVar5 == 0) {
        return (undefined1 *)0x0;
      }
      *(int *)*(undefined2 *)(unaff_BP + 8) = iVar5;
      goto LAB_3915_46c5;
    }
    unaff_SI = (uint *)(iVar5 + -2);
    uVar4 = *unaff_SI;
    iVar5 = 0x3d6b;
    if ((uVar4 & 1) != 0) goto code_r0x0003d821;
    uVar15 = CONCAT22(uVar4,uVar4 - uVar9);
    if (uVar9 <= uVar4) {
      iStack_2 = -0x27eb;
      FUN_3915_4867();
      goto LAB_3915_46c5;
    }
  } while( true );
}



/* 3915:4798 FUN_3915_4798 */

/* WARNING: Removing unreachable block (ram,0x0003d927) */

void __stdcall16far FUN_3915_4798(int *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined2 unaff_SS;
  
  uVar1 = *param_2;
  iVar2 = *(int *)0x16;
  if (((param_1 != (int *)0x0) && (param_1 != (int *)0x14)) && (*param_1 != 0x12)) {
    piVar3 = (int *)(*param_1 + -2);
    *piVar3 = *piVar3 + 1;
    if (piVar3 < (int *)*(undefined2 *)(iVar2 + 0x22)) {
      *(undefined2 *)(iVar2 + 0x22) = piVar3;
    }
    *param_1 = 0x12;
  }
  return;
}



/* 3915:47e5 FUN_3915_47e5 */

uint * FUN_3915_47e5(undefined2 param_1)

{
  uint uVar1;
  int iVar2;
  int in_CX;
  uint uVar3;
  int *in_BX;
  uint *puVar4;
  int *unaff_DI;
  undefined2 unaff_DS;
  undefined1 uVar5;
  
  uVar3 = in_CX - 1;
  do {
    puVar4 = (uint *)in_BX[2];
    uVar5 = 1;
    if (puVar4 == (uint *)*in_BX) goto LAB_3915_4811;
    do {
      do {
        uVar1 = *puVar4;
        uVar5 = (uVar1 & 1) == 0;
        if ((!(bool)uVar5) && (uVar5 = uVar1 == uVar3, uVar3 <= uVar1)) {
          iVar2 = FUN_3915_4867();
          in_BX[2] = iVar2;
          return puVar4 + 1;
        }
        FUN_3915_483b();
      } while (!(bool)uVar5);
LAB_3915_4811:
      puVar4 = (uint *)in_BX[1];
      in_BX[2] = (int)puVar4;
      FUN_3915_483b();
    } while (!(bool)uVar5);
    iVar2 = FUN_3915_4d4c(uVar3 + 1,param_1);
    if (iVar2 == 0) {
      return (uint *)0x0;
    }
    if (in_BX != unaff_DI) {
      FUN_3915_4acb();
    }
  } while( true );
}



/* 3915:483b FUN_3915_483b */

/* WARNING: Instruction at (ram,0x0003d9a8) overlaps instruction at (ram,0x0003d9a7)
    */

void __cdecl16near FUN_3915_483b(void)

{
  uint uVar1;
  uint in_CX;
  uint *in_DX;
  uint *puVar2;
  uint *unaff_SI;
  undefined2 unaff_DS;
  bool bVar3;
  
  do {
    uVar1 = 0;
    puVar2 = (uint *)0x0;
    while( true ) {
      bVar3 = CARRY2((uint)unaff_SI,uVar1);
      unaff_SI = (uint *)((int)unaff_SI + uVar1);
      if (bVar3) {
        FUN_3915_46d1();
        return;
      }
      if (unaff_SI == in_DX) {
        return;
      }
      uVar1 = *unaff_SI + 1;
      if ((uVar1 & 1) != 0) break;
      if (puVar2 == (uint *)0x0) {
        puVar2 = unaff_SI;
      }
      *puVar2 = *puVar2 + uVar1;
      if (in_CX <= *puVar2) {
        return;
      }
    }
  } while( true );
}



/* 3915:4867 FUN_3915_4867 */

int * __cdecl16near FUN_3915_4867(void)

{
  int in_AX;
  int in_CX;
  int *unaff_SI;
  int *piVar1;
  undefined2 unaff_DS;
  
  *unaff_SI = in_CX;
  piVar1 = (int *)((int)unaff_SI + in_CX + 2);
  if (in_AX != 0) {
    *piVar1 = in_AX + -1;
  }
  return piVar1;
}



/* 3915:4879 FUN_3915_4879 */

int * __stdcall16far FUN_3915_4879(uint param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined2 unaff_SS;
  bool bVar9;
  
  uVar1 = *param_2;
  iVar3 = *(int *)0x16;
  piVar7 = (int *)*(undefined2 *)(iVar3 + 0x16);
  do {
    if (piVar7 != (int *)0x0) {
      if (param_1 == 0) {
        return piVar7;
      }
      if ((*(uint *)(iVar3 + 0x1c) & 0x10) == 0) {
        piVar6 = piVar7;
        if (param_1 <= (uint)(*(int *)(iVar3 + 0x18) - (int)piVar7) >> 1) {
code_r0x0003da03:
          for (; param_1 != 0; param_1 = param_1 - 1) {
            piVar2 = piVar7;
            piVar7 = piVar7 + 1;
            *piVar2 = 0x12;
          }
          *(undefined2 *)(iVar3 + 0x16) = piVar7;
          return piVar6;
        }
      }
      else {
        while( true ) {
          piVar8 = piVar7 + (param_1 - 1);
          if (CARRY2((uint)piVar7,(param_1 - 1) * 2)) {
            return (int *)0x0;
          }
          bVar9 = piVar8 == (int *)*(undefined2 *)(iVar3 + 0x18);
          uVar5 = param_1;
          if ((int *)*(undefined2 *)(iVar3 + 0x18) <= piVar8) break;
          do {
            if (uVar5 == 0) break;
            piVar2 = piVar8;
            piVar8 = piVar8 + -1;
            bVar9 = *piVar2 == 0;
            uVar5 = uVar5 - 1;
          } while (bVar9);
          piVar6 = piVar7;
          if (bVar9) goto code_r0x0003da03;
          piVar7 = piVar8 + 2;
        }
      }
    }
    *(undefined2 *)(iVar3 + 0x16) = *(undefined2 *)(iVar3 + 0x18);
    iVar4 = FUN_3915_4b70(param_2);
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)*(undefined2 *)(iVar3 + 0x14);
    }
    *(undefined2 *)(iVar3 + 0x16) = piVar7;
  } while( true );
}



/* 3915:4924 FUN_3915_4924 */

void __stdcall16far FUN_3915_4924(int param_1,int param_2,undefined2 *param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = *param_3;
  if (*(int *)(*(int *)0x16 + 0x16) != param_1 * 2 + param_2) {
    puVar1 = (uint *)(*(int *)0x16 + 0x1c);
    *puVar1 = *puVar1 | 0x10;
  }
  FUN_3915_4953();
  return;
}



/* 3915:4953 FUN_3915_4953 */

void __cdecl16near FUN_3915_4953(void)

{
  int iVar1;
  int in_CX;
  int *unaff_SI;
  undefined2 unaff_DS;
  
  if (in_CX != 0) {
    do {
      LOCK();
      iVar1 = *unaff_SI;
      *unaff_SI = 0;
      UNLOCK();
      if ((iVar1 != 0) && (iVar1 != 0x12)) {
        *(int *)(iVar1 + -2) = *(int *)(iVar1 + -2) + 1;
      }
      unaff_SI = unaff_SI + 1;
      in_CX = in_CX + -1;
    } while (in_CX != 0);
    FUN_3915_4c70();
  }
  return;
}



/* 3915:4970 FUN_3915_4970 */

void __stdcall16far FUN_3915_4970(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  iVar1 = *(int *)0x16;
  iVar2 = FUN_3915_4608(param_2,0x16fe);
  if (iVar2 != 0) {
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 4;
    FUN_3915_4a01();
    *(int *)0x1934 = iVar2;
  }
  return;
}



/* 3915:49a4 FUN_3915_49a4 */

undefined1 * __stdcall16far FUN_3915_49a4(undefined2 param_1,uint param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  if (param_2 < *(uint *)(*(int *)*(undefined2 *)0x1934 + -2)) {
    FUN_3915_4a01();
    puVar1 = (undefined1 *)FUN_3915_49dc();
  }
  else {
    iVar2 = FUN_3915_49dc();
    puVar1 = (undefined1 *)0x0;
    if (iVar2 != 0) {
      FUN_3915_4a01();
      puVar1 = &stack0xfffa;
    }
  }
  return puVar1;
}



/* 3915:49dc FUN_3915_49dc */

void __cdecl16near FUN_3915_49dc(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  FUN_3915_465c(*(undefined2 *)(unaff_BP + 8),*(undefined2 *)0x1934,0x16fe);
  return;
}



/* 3915:49ed FUN_3915_49ed */

void __stdcall16far FUN_3915_49ed(void)

{
  FUN_3915_4a01();
  return;
}



/* 3915:4a01 FUN_3915_4a01 */

void __cdecl16near FUN_3915_4a01(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int unaff_BP;
  int *unaff_SI;
  int *piVar5;
  int *unaff_DI;
  int *piVar6;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  uVar3 = (int)unaff_SI - (int)&stack0x0000;
  if (unaff_SI < unaff_DI) {
    uVar3 = uVar3 >> 1;
    piVar4 = unaff_SI;
    piVar6 = unaff_DI;
    while( true ) {
      piVar6 = piVar6 + -1;
      piVar4 = piVar4 + -1;
      piVar5 = unaff_SI;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      *piVar6 = *piVar4;
    }
  }
  else {
    unaff_SI = (int *)((int)unaff_SI - uVar3);
    unaff_DI = (int *)((int)unaff_DI - uVar3);
    for (uVar3 = uVar3 >> 1; piVar5 = unaff_SI, uVar3 != 0; uVar3 = uVar3 - 1) {
      piVar2 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      piVar1 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      *piVar2 = *piVar1;
    }
  }
  do {
    piVar4 = (int *)((int)unaff_DI + (unaff_BP - (int)piVar5));
    if (unaff_DI <= piVar4) break;
    unaff_BP = *piVar4;
    *piVar4 = (int)unaff_DI + (*piVar4 - (int)piVar5);
    unaff_SI = piVar4;
  } while (unaff_BP != 0);
  *unaff_SI = 0;
  return;
}



/* 3915:4a48 FUN_3915_4a48 */

void __stdcall16far FUN_3915_4a48(int param_1,undefined2 param_2,uint param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_SS;
  
  uVar1 = *param_4;
  iVar2 = *(int *)0x16;
  *(undefined2 *)(iVar2 + 0x26) = param_2;
  *(int *)(iVar2 + 0x24) = param_1;
  uVar3 = *(uint *)(iVar2 + 0x1c) & 0xfffc;
  if (param_1 != 0) {
    uVar3 = uVar3 | param_3;
  }
  *(uint *)(iVar2 + 0x1c) = uVar3;
  return;
}



/* 3915:4a77 FUN_3915_4a77 */

int * __cdecl16near FUN_3915_4a77(void)

{
  int *piVar1;
  int iVar2;
  int unaff_SI;
  int unaff_DI;
  int *piVar3;
  undefined2 unaff_DS;
  
  iVar2 = -1;
  piVar3 = (int *)*(undefined2 *)(unaff_DI + 0x14);
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
  } while (unaff_SI + 2 != *piVar1);
  return piVar3 + -1;
}



/* 3915:4a8f FUN_3915_4a8f */

undefined4 FUN_3915_4a8f(undefined2 param_1,int param_2)

{
  byte bVar1;
  undefined2 in_AX;
  undefined2 in_DX;
  uint unaff_SI;
  int unaff_DI;
  undefined2 unaff_DS;
  
  if (param_2 != *(int *)0x1934) {
    bVar1 = 2;
    if (*(uint *)(unaff_DI + 2) <= unaff_SI) {
      bVar1 = 1;
    }
    if ((*(byte *)(unaff_DI + 0x1c) & bVar1) != 0) {
      (*(code *)*(undefined2 *)(unaff_DI + 0x24))(0x3915,param_1);
    }
  }
  return CONCAT22(in_DX,in_AX);
}



/* 3915:4ac5 FUN_3915_4ac5 */

void __cdecl16near FUN_3915_4ac5(void)

{
  FUN_3000_7c7f();
  return;
}



/* 3915:4acb FUN_3915_4acb */

void __cdecl16near FUN_3915_4acb(void)

{
  int iVar1;
  undefined2 uVar2;
  int *in_BX;
  uint *puVar3;
  int unaff_SI;
  undefined2 *unaff_DI;
  undefined2 unaff_DS;
  bool bVar4;
  uint *in_stack_00000000;
  
  FUN_3915_4ec0(unaff_DI[1]);
  unaff_DI[2] = *unaff_DI;
  iVar1 = unaff_SI + *in_BX + 1;
  unaff_DI[1] = iVar1;
  unaff_DI[0xf] = iVar1;
  unaff_DI[0x11] = in_BX;
  for (puVar3 = in_stack_00000000; iVar1 = (*puVar3 >> 1) + 1, (*puVar3 & 1) == 0;
      puVar3 = puVar3 + iVar1) {
  }
  while( true ) {
    if (in_stack_00000000 == puVar3) {
      FUN_3915_4ec3();
      unaff_DI[0x11] = puVar3;
      return;
    }
    uVar2 = FUN_3915_4a77();
    bVar4 = (int)in_stack_00000000 + iVar1 == 0;
    FUN_3915_4a8f((int)in_stack_00000000 + iVar1,uVar2);
    if (bVar4) break;
    in_stack_00000000 = (uint *)((int)in_stack_00000000 + *in_stack_00000000 + 2);
  }
  return;
}



/* 3915:4b1b FUN_3915_4b1b */

void __stdcall16far FUN_3915_4b1b(int param_1)

{
  undefined2 unaff_DS;
  
  *(int *)0x16 = param_1;
  *(undefined2 *)0x14 = 0x12;
  FUN_3915_4b5c();
  FUN_3915_4b59();
  FUN_3915_4b59();
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_3915_4b5c();
  }
  return;
}



/* 3915:4b59 FUN_3915_4b59 */

void FUN_3915_4b59(void)

{
  int *piVar1;
  int in_DX;
  int *unaff_SI;
  int *piVar2;
  undefined2 unaff_DS;
  
  piVar1 = unaff_SI;
  while (piVar2 = piVar1, piVar2 != unaff_SI + 3) {
    piVar1 = piVar2 + 1;
    if ((*piVar2 != 0) && (*piVar2 != 0x12)) {
      *piVar2 = *piVar2 - in_DX;
    }
  }
  return;
}



/* 3915:4b5c FUN_3915_4b5c */

void __cdecl16near FUN_3915_4b5c(void)

{
  int in_DX;
  int *in_BX;
  int *unaff_SI;
  int *piVar1;
  undefined2 unaff_DS;
  
  while (piVar1 = unaff_SI, piVar1 != in_BX) {
    unaff_SI = piVar1 + 1;
    if ((*piVar1 != 0) && (*piVar1 != 0x12)) {
      *piVar1 = *piVar1 - in_DX;
    }
  }
  return;
}



/* 3915:4b70 FUN_3915_4b70 */

int * FUN_3915_4b70(undefined2 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_DX;
  int *piVar5;
  int *piVar6;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar7;
  
  do {
    uVar4 = 0;
    if (*(int *)(unaff_DI + 0x18) != 0) {
      piVar5 = (int *)*(undefined2 *)(unaff_DI + 0x16);
      uVar3 = *(int *)(unaff_DI + 0x18) - (int)piVar5;
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar3 >> 1;
        bVar7 = true;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          piVar1 = piVar5;
          piVar5 = piVar5 + 1;
          bVar7 = *piVar1 == 0;
        } while (!bVar7);
        if (bVar7) {
          *(undefined2 *)(unaff_DI + 0x16) = piVar5;
          return piVar5 + -1;
        }
      }
    }
    if (*(uint *)(unaff_DI + 0x14) == uVar4) {
      iVar2 = FUN_3915_4ce3(0x20,param_1);
      unaff_DS = *param_1;
      if (iVar2 == 0) {
        return (int *)0x0;
      }
    }
    else {
      piVar5 = (int *)*(undefined2 *)(unaff_DI + 0x18);
      *(undefined2 *)(unaff_DI + 0x16) = piVar5;
      if ((*(uint *)(unaff_DI + 0x1c) & 4) == 0) {
        iVar2 = FUN_3915_4d61(0x40,param_1);
        if ((iVar2 == 0) && (iVar2 = FUN_3915_4d61(2,param_1), iVar2 == 0)) {
          return (int *)0x0;
        }
        bVar7 = false;
        piVar5 = (int *)*(undefined2 *)(unaff_DI + 0x20);
        FUN_3915_4acb();
        if (!bVar7) {
          return (int *)0x0;
        }
        if (*piVar5 == 1) {
          return (int *)0x0;
        }
        iVar2 = FUN_3915_47e5(0);
        piVar5 = (int *)(iVar2 + -2);
        uVar4 = *piVar5 + 2;
      }
      else {
        uVar4 = 0x40;
        piVar6 = piVar5;
        while( true ) {
          piVar6 = (int *)((int)piVar6 + uVar4);
          bVar7 = piVar6 == (int *)0x0;
          FUN_3915_4ac5();
          if (!bVar7) break;
          piVar6 = (int *)((int)piVar6 - extraout_DX);
          uVar4 = extraout_DX >> 1 & 0xfffe;
          if (uVar4 == 0) {
            return (int *)0x0;
          }
        }
        *piVar6 = *piVar5 - extraout_DX;
        *(int *)*(undefined2 *)0x1934 = *(int *)*(undefined2 *)0x1934 + extraout_DX;
        uVar4 = extraout_DX;
      }
      uVar3 = *(int *)(unaff_DI + 0x20) + uVar4;
      if (*(uint *)(unaff_DI + 0x22) <= uVar3) {
        *(uint *)(unaff_DI + 0x22) = uVar3;
      }
      *(uint *)(unaff_DI + 0x20) = uVar3;
      *(int *)(unaff_DI + 8) = *(int *)(unaff_DI + 8) + uVar4;
      *(int *)(unaff_DI + 0x18) = *(int *)(unaff_DI + 0x18) + uVar4;
      piVar1 = (int *)(*(int *)(unaff_DI + 0x14) + -2);
      *piVar1 = *piVar1 + uVar4;
      for (uVar4 = uVar4 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        piVar1 = piVar5;
        piVar5 = piVar5 + 1;
        *piVar1 = 0;
      }
    }
  } while( true );
}



/* 3915:4c70 FUN_3915_4c70 */

void __cdecl16near FUN_3915_4c70(void)

{
  undefined2 *in_BX;
  int unaff_DI;
  undefined2 unaff_DS;
  
  *in_BX = 0;
  if (in_BX < (undefined2 *)*(undefined2 *)(unaff_DI + 0x16)) {
    *(undefined2 *)(unaff_DI + 0x16) = in_BX;
  }
  return;
}



/* 3915:4c7d FUN_3915_4c7d */

void __cdecl16near FUN_3915_4c7d(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_DX;
  int *piVar6;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  piVar6 = (int *)*(undefined2 *)(unaff_DI + 0x18);
  uVar3 = (uint)((int)piVar6 - *(int *)(unaff_DI + 0x14)) >> 1;
  uVar4 = uVar3;
  do {
    piVar6 = piVar6 + -1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
  } while (*piVar6 == 0);
  iVar5 = uVar3 - (uVar4 + 3);
  if (uVar4 + 3 <= uVar3 && iVar5 != 0) {
    iVar2 = *(int *)(unaff_DI + 0x18) + iVar5 * -2;
    *(int *)(unaff_DI + 0x18) = iVar2;
    uVar4 = iVar2 - 4;
    if (uVar4 < *(uint *)(unaff_DI + 0x16)) {
      *(uint *)(unaff_DI + 0x16) = uVar4;
    }
    piVar1 = (int *)(*(int *)(unaff_DI + 0x14) + -2);
    *piVar1 = *piVar1 + iVar5 * -2;
    *(int *)(unaff_DI + 8) = *(int *)(unaff_DI + 8) + iVar5 * -2;
    iVar2 = *(int *)(unaff_DI + 0x20);
    *(int *)(unaff_DI + 0x20) = *(int *)(unaff_DI + 0x20) + iVar5 * -2;
    if ((*(uint *)(unaff_DI + 0x1c) & 4) == 0) {
      piVar6 = (int *)*(undefined2 *)(unaff_DI + 0x18);
      iVar5 = iVar5 * 2 + -1;
    }
    else {
      piVar6 = (int *)(iVar2 + iVar5 * -2);
      *(int *)*(undefined2 *)0x1934 = *(int *)*(undefined2 *)0x1934 + iVar5 * -2;
      FUN_3915_4ac5();
      iVar5 = extraout_DX;
    }
    *piVar6 = iVar5;
  }
  return;
}



/* 3915:4ce3 FUN_3915_4ce3 */

undefined1 * __stdcall16far FUN_3915_4ce3(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;
  undefined2 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined2 unaff_SS;
  
  puVar4 = (undefined2 *)*(undefined2 *)0x16;
  piVar5 = (int *)FUN_3915_4f29(param_1 << 1,param_2);
  puVar7 = (undefined1 *)0x0;
  if (piVar5 != (int *)0x0) {
    uVar1 = *param_2;
    puVar4[10] = piVar5;
    puVar4[0xb] = piVar5;
    for (; param_1 != 0; param_1 = param_1 + -1) {
      piVar3 = piVar5;
      piVar5 = piVar5 + 1;
      *piVar3 = 0;
    }
    puVar4[0xc] = piVar5;
    puVar4[0x10] = piVar5;
    puVar4[0xf] = piVar5;
    puVar4[0x11] = piVar5;
    puVar4[1] = piVar5;
    LOCK();
    uVar2 = puVar4[0xd];
    puVar4[0xd] = 0;
    UNLOCK();
    piVar6 = piVar5;
    if (1 < uVar2) {
      piVar6 = (int *)((int)piVar5 + uVar2);
      *piVar5 = uVar2 - 1;
      puVar4[2] = piVar5;
    }
    *puVar4 = piVar6;
    puVar7 = &stack0xfffa;
  }
  return puVar7;
}



/* 3915:4d4c FUN_3915_4d4c */

undefined1 * FUN_3915_4d4c(uint param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  uint *unaff_DI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar9;
  uint uStack_6;
  undefined1 *puStack_4;
  
  puVar3 = (undefined1 *)FUN_3915_4d61();
  if (puVar3 != (undefined1 *)0x0) {
    return puVar3;
  }
  FUN_3915_4c7d();
  puStack_4 = &stack0xfff4;
  if (unaff_DI[1] == 0) {
    uVar4 = unaff_DI[4] + unaff_DI[0xd];
    uStack_6 = 0;
  }
  else {
    uVar4 = unaff_DI[0xc] - (int)unaff_DI[10] >> 1;
    piVar2 = (int *)unaff_DI[10];
    do {
      piVar8 = piVar2;
      iVar5 = *piVar8;
      if ((iVar5 != 0) && (iVar5 != 0x12)) {
        LOCK();
        iVar1 = *(int *)(iVar5 + -2);
        *(int *)(iVar5 + -2) = (int)piVar8;
        UNLOCK();
        *piVar8 = iVar1;
      }
      uVar4 = uVar4 - 1;
      piVar2 = piVar8 + 1;
    } while (uVar4 != 0);
    puVar6 = unaff_DI + 0xf;
    FUN_3915_4e61();
    uStack_6 = 0;
    if (piVar8 + 1 != (int *)0x0) {
      unaff_DI[0xf] = (uint)puVar6;
      unaff_DI[1] = (uint)puVar6;
      uStack_6 = (int)piVar8 + 1;
      *puVar6 = uStack_6;
    }
    FUN_3915_4e61();
    *unaff_DI = *unaff_DI - uStack_6;
    if (param_1 <= uStack_6) goto LAB_3915_4e17;
    uVar4 = *unaff_DI;
  }
  FUN_3000_6f0c(param_2);
  uVar7 = uVar4 + param_1;
  if ((!CARRY2(uVar4,param_1)) && (uVar7 < 0xfff1)) {
    bVar9 = 0xfdff < uVar7 || uVar7 + 0x200 < 0xfff0;
    iVar5 = FUN_3915_4e46();
    if ((!bVar9) || (iVar5 = FUN_3915_4e46(), !bVar9)) {
      uStack_6 = iVar5 - uVar4;
      puStack_4 = &stack0xfff4;
      goto LAB_3915_4e17;
    }
  }
  puStack_4 = (undefined1 *)0x0;
LAB_3915_4e17:
  if (unaff_DI[1] == 0) {
    unaff_DI[0xd] = unaff_DI[0xd] + uStack_6;
  }
  else {
    piVar2 = (int *)*unaff_DI;
    if (uStack_6 != 0) {
      *piVar2 = uStack_6 - 1;
      *unaff_DI = uStack_6 + (int)piVar2;
    }
    unaff_DI[2] = (uint)piVar2;
    *(undefined1 **)0x1930 = &stack0xfff4;
  }
  return puStack_4;
}



/* 3915:4d61 FUN_3915_4d61 */

undefined1 * FUN_3915_4d61(uint param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  uint *unaff_DI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar8;
  uint local_6;
  undefined1 *local_4;
  
  local_4 = &stack0xfff4;
  if (unaff_DI[1] == 0) {
    uVar3 = unaff_DI[4] + unaff_DI[0xd];
    local_6 = 0;
  }
  else {
    uVar3 = unaff_DI[0xc] - (int)unaff_DI[10] >> 1;
    piVar2 = (int *)unaff_DI[10];
    do {
      piVar7 = piVar2;
      iVar4 = *piVar7;
      if ((iVar4 != 0) && (iVar4 != 0x12)) {
        LOCK();
        iVar1 = *(int *)(iVar4 + -2);
        *(int *)(iVar4 + -2) = (int)piVar7;
        UNLOCK();
        *piVar7 = iVar1;
      }
      uVar3 = uVar3 - 1;
      piVar2 = piVar7 + 1;
    } while (uVar3 != 0);
    puVar5 = unaff_DI + 0xf;
    FUN_3915_4e61();
    local_6 = 0;
    if (piVar7 + 1 != (int *)0x0) {
      unaff_DI[0xf] = (uint)puVar5;
      unaff_DI[1] = (uint)puVar5;
      local_6 = (int)piVar7 + 1;
      *puVar5 = local_6;
    }
    FUN_3915_4e61();
    *unaff_DI = *unaff_DI - local_6;
    if (param_1 <= local_6) goto LAB_3915_4e17;
    uVar3 = *unaff_DI;
  }
  FUN_3000_6f0c(param_2);
  uVar6 = uVar3 + param_1;
  if ((!CARRY2(uVar3,param_1)) && (uVar6 < 0xfff1)) {
    bVar8 = 0xfdff < uVar6 || uVar6 + 0x200 < 0xfff0;
    iVar4 = FUN_3915_4e46();
    if ((!bVar8) || (iVar4 = FUN_3915_4e46(), !bVar8)) {
      local_6 = iVar4 - uVar3;
      local_4 = &stack0xfff4;
      goto LAB_3915_4e17;
    }
  }
  local_4 = (undefined1 *)0x0;
LAB_3915_4e17:
  if (unaff_DI[1] == 0) {
    unaff_DI[0xd] = unaff_DI[0xd] + local_6;
  }
  else {
    piVar2 = (int *)*unaff_DI;
    if (local_6 != 0) {
      *piVar2 = local_6 - 1;
      *unaff_DI = local_6 + (int)piVar2;
    }
    unaff_DI[2] = (uint)piVar2;
    *(undefined1 **)0x1930 = &stack0xfff4;
  }
  return local_4;
}



/* 3915:4e46 FUN_3915_4e46 */

undefined2 __cdecl16near FUN_3915_4e46(void)

{
  undefined2 in_AX;
  undefined2 uVar1;
  undefined2 in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  uVar1 = FUN_3000_6ec5(in_AX,in_BX,*(undefined2 *)(unaff_BP + 6));
  return uVar1;
}



/* 3915:4e61 FUN_3915_4e61 */

void __cdecl16near FUN_3915_4e61(void)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint in_CX;
  int iVar4;
  uint *extraout_DX;
  uint *puVar5;
  undefined2 *in_BX;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 unaff_DS;
  bool bVar9;
  uint *puVar10;
  undefined2 uVar8;
  
  uVar7 = 0x3915;
  puVar6 = (uint *)in_BX[1];
  puVar5 = (uint *)*in_BX;
  in_BX[2] = puVar6;
  puVar3 = puVar6;
  while (puVar10 = (uint *)CONCAT22(puVar5,puVar3), puVar6 != puVar5) {
    puVar2 = (uint *)*puVar6;
    if (((uint)puVar2 & 1) == 0) {
      LOCK();
      in_CX = *puVar2;
      *puVar2 = (uint)(puVar3 + 1);
      UNLOCK();
      *puVar6 = in_CX;
      if (puVar6 == puVar3) goto LAB_3915_4eaf;
      bVar9 = (*(uint *)(*(int *)0x16 + 0x1c) & 7) == 0;
      if (!bVar9) {
        puVar10 = (uint *)FUN_3915_4a8f(puVar3,puVar2);
        puVar5 = (uint *)((ulong)puVar10 >> 0x10);
        if (bVar9) goto LAB_3915_4eaf;
      }
      puVar5 = (uint *)((ulong)puVar10 >> 0x10);
      puVar3 = (uint *)puVar10;
      for (iVar4 = (in_CX >> 1) + 1; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar1 = puVar3;
        puVar3 = puVar3 + 1;
        puVar10 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar1 = *puVar10;
      }
      *puVar3 = (int)puVar6 + (-1 - (int)puVar3);
      in_CX = 0;
    }
    else {
      bVar9 = CARRY2((uint)puVar6,(int)puVar2 + 1U);
      puVar6 = (uint *)((int)puVar6 + (int)puVar2 + 1U);
      uVar8 = uVar7;
      if (bVar9) {
        do {
          uVar7 = 0x3d6b;
          thunk_FUN_3000_7a5c(uVar8);
          puVar5 = extraout_DX;
LAB_3915_4eaf:
          in_CX = in_CX + 2;
          bVar9 = CARRY2((uint)puVar6,in_CX);
          puVar6 = (uint *)((int)puVar6 + in_CX);
          puVar3 = puVar6;
          uVar8 = uVar7;
        } while (bVar9);
      }
    }
  }
  return;
}



/* 3915:4ec0 FUN_3915_4ec0 */

void FUN_3915_4ec0(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *extraout_DX;
  int *piVar7;
  int *unaff_SI;
  undefined2 *puVar8;
  int *piVar9;
  int unaff_DI;
  undefined2 *puVar10;
  undefined2 unaff_DS;
  
  piVar9 = (int *)*(int *)(unaff_DI + 4);
  if (unaff_SI != piVar9) {
    iVar4 = *piVar9 + 1;
    uVar5 = (int)piVar9 + (-2 - (int)unaff_SI);
    puVar8 = (undefined2 *)((int)unaff_SI + uVar5);
    puVar10 = (undefined2 *)((int)unaff_SI + uVar5 + iVar4);
    for (iVar6 = (uVar5 >> 1) + 1; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + -1;
      puVar1 = puVar8;
      puVar8 = puVar8 + -1;
      *puVar2 = *puVar1;
    }
    piVar7 = unaff_SI + 1;
    piVar9 = (int *)*(undefined2 *)(unaff_DI + 0x14);
    do {
      piVar3 = (int *)*piVar9;
      if (((((uint)piVar3 & 1) == 0) && (piVar7 <= piVar3)) &&
         (*piVar9 = *piVar9 + iVar4, (*(uint *)(unaff_DI + 0x1c) & 7) != 0)) {
        FUN_3915_4a8f((int)piVar3 + iVar4 + -2,piVar9);
        piVar7 = extraout_DX;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != (int *)*(undefined2 *)(unaff_DI + 0x18));
    if ((int *)*(undefined2 *)(unaff_DI + 2) < piVar7) {
      *(undefined2 *)(unaff_DI + 4) = unaff_SI;
    }
    *unaff_SI = iVar4 + -1;
  }
  return;
}



/* 3915:4ec3 FUN_3915_4ec3 */

void __cdecl16near FUN_3915_4ec3(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *extraout_DX;
  int *piVar7;
  int *in_BX;
  int *unaff_SI;
  undefined2 *puVar8;
  int *piVar9;
  int unaff_DI;
  undefined2 *puVar10;
  undefined2 unaff_DS;
  
  if (unaff_SI != in_BX) {
    iVar4 = *in_BX + 1;
    uVar5 = (int)in_BX + (-2 - (int)unaff_SI);
    puVar8 = (undefined2 *)((int)unaff_SI + uVar5);
    puVar10 = (undefined2 *)((int)unaff_SI + uVar5 + iVar4);
    for (iVar6 = (uVar5 >> 1) + 1; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + -1;
      puVar1 = puVar8;
      puVar8 = puVar8 + -1;
      *puVar2 = *puVar1;
    }
    piVar7 = unaff_SI + 1;
    piVar9 = (int *)*(undefined2 *)(unaff_DI + 0x14);
    do {
      piVar3 = (int *)*piVar9;
      if (((((uint)piVar3 & 1) == 0) && (piVar7 <= piVar3)) &&
         (*piVar9 = *piVar9 + iVar4, (*(uint *)(unaff_DI + 0x1c) & 7) != 0)) {
        FUN_3915_4a8f((int)piVar3 + iVar4 + -2,piVar9);
        piVar7 = extraout_DX;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != (int *)*(undefined2 *)(unaff_DI + 0x18));
    if ((int *)*(undefined2 *)(unaff_DI + 2) < piVar7) {
      *(undefined2 *)(unaff_DI + 4) = unaff_SI;
    }
    *unaff_SI = iVar4 + -1;
  }
  return;
}



/* 3915:4f23 thunk_FUN_3000_7a5c */

void __cdecl16near thunk_FUN_3000_7a5c(void)

{
  int *piVar1;
  int *unaff_BP;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x16f3 & 2) == 0) {
    FUN_3000_7b11();
    return;
  }
  *(undefined1 *)0x1af4 = 0xff;
  if ((code *)*(int *)0x1ecc != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00037aa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)0x1ecc)();
    return;
  }
  *(undefined2 *)0x1912 = 0x9000;
  if (unaff_BP == (int *)*(int *)0x18f5) {
LAB_3000_7ab1:
    piVar1 = (int *)&stack0xfffe;
  }
  else {
    do {
      piVar1 = unaff_BP;
      if (piVar1 == (int *)0x0) goto LAB_3000_7ab1;
      unaff_BP = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)*(int *)0x18f5);
  }
  FUN_3000_77ba(piVar1);
  FUN_3000_77ba();
  FUN_3000_77ba();
  FUN_3000_5a3c();
  FUN_3915_03dc();
  *(undefined1 *)0x1eca = 0;
  if ((*(char *)0x1913 != -0x68) && ((*(byte *)0x16f3 & 4) != 0)) {
    *(undefined1 *)0x1ecb = 0;
    FUN_3000_77ba();
    (*(code *)*(undefined2 *)0x16d0)(0x3915);
  }
  if (*(int *)0x1912 != -0x6ffa) {
    *(undefined1 *)0x162a = 0xff;
  }
  FUN_3000_7633();
  return;
}



/* 3915:4f29 FUN_3915_4f29 */

int * __stdcall16far FUN_3915_4f29(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_SS;
  
  do {
    uVar1 = *param_2;
    iVar4 = *(int *)0x16;
    uVar5 = param_1 + 3U & 0xfffe;
    iVar3 = *(uint *)(iVar4 + 0x1a) - uVar5;
    if (uVar5 <= *(uint *)(iVar4 + 0x1a)) {
      *(int *)(iVar4 + 0x1a) = iVar3;
      piVar2 = (int *)*(int *)(iVar4 + 8);
      *piVar2 = uVar5 - 2;
      *(int *)(iVar4 + 8) = (int)piVar2 + uVar5;
      return piVar2 + 1;
    }
    iVar4 = FUN_3915_4d61(-iVar3,param_2);
  } while (iVar4 != 0);
  return (int *)0x0;
}



/* 3915:4f7a FUN_3915_4f7a */

undefined2 __cdecl16far FUN_3915_4f7a(void)

{
  code *pcVar1;
  undefined2 in_BX;
  int unaff_ES;
  undefined2 in_stack_00000002;
  
  if (DAT_3915_0006._2_2_ == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    DAT_3915_0006._0_2_ = in_BX;
    DAT_3915_0006._2_2_ = unaff_ES;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return in_stack_00000002;
}



/* 3915:4fcc FUN_3915_4fcc */

void __stdcall16far FUN_3915_4fcc(undefined2 *param_1)

{
  undefined2 uVar1;
  
  if ((iRam000000ce == 0) && (pcRam000000cc == (char *)0x0)) {
    uVar1 = 0;
  }
  else if (*pcRam000000cc == -0x31) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  *param_1 = uVar1;
  return;
}



/* 3915:5085 FUN_3915_5085 */

void __stdcall16far FUN_3915_5085(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *param_2;
  piVar3 = (int *)param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
  } while (*param_3 != *piVar1);
  *param_2 = ((uint)piVar3 >> 1) - 1;
  return;
}



/* 3915:50ad FUN_3915_50ad */

void __stdcall16far FUN_3915_50ad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  return;
}



/* 3915:50c3 FUN_3915_50c3 */

void __stdcall16far FUN_3915_50c3(uint param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)0x0;
  for (uVar3 = param_1 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  for (uVar3 = (uint)((param_1 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar2 = puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 2);
    puVar1 = puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 2);
    *(undefined2 *)puVar2 = *(undefined2 *)puVar1;
  }
  return;
}



/* 3915:50e9 FUN_3915_50e9 */

void __stdcall16far FUN_3915_50e9(undefined2 *param_1,uint *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  uVar3 = 0;
  uVar4 = *param_2 >> 1;
  bVar7 = uVar4 == 0;
  piVar5 = (int *)param_4;
  piVar6 = (int *)param_3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    piVar2 = piVar6;
    piVar6 = piVar6 + 1;
    piVar1 = piVar5;
    piVar5 = piVar5 + 1;
    bVar7 = *piVar1 == *piVar2;
  } while (bVar7);
  if (bVar7) {
    uVar3 = 0xffff;
  }
  *param_1 = uVar3;
  return;
}



/* 3915:5113 FUN_3915_5113 */

void __stdcall16far FUN_3915_5113(undefined2 *param_1,uint *param_2,uint *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  piVar6 = (int *)((*param_3 & 7) * 2);
  uVar3 = 0;
  uVar4 = *param_2 >> 1;
  bVar7 = uVar4 == 0;
  piVar5 = (int *)param_4;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    piVar2 = piVar6;
    piVar6 = piVar6 + 1;
    piVar1 = piVar5;
    piVar5 = piVar5 + 1;
    bVar7 = *piVar1 == *piVar2;
  } while (bVar7);
  if (bVar7) {
    uVar3 = 0xffff;
  }
  *param_1 = uVar3;
  return;
}



/* 3915:514c FUN_3915_514c */

void __stdcall16far
FUN_3915_514c(uint param_1,undefined2 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  
  param_6 = param_6 + (param_5 >> 3);
  puVar8 = (undefined2 *)((param_5 & 7) * 2);
  param_4 = param_4 + (param_3 >> 3);
  puVar6 = (undefined2 *)((param_3 & 7) * 2);
  if ((param_1 & 0xc000) != 0) {
    uVar4 = param_1 >> 0xe;
    do {
      puVar5 = puVar6;
      puVar7 = puVar8;
      for (iVar3 = 0x4000; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar2 = *puVar1;
      }
      param_6 = param_6 + 0x800;
      param_4 = param_4 + 0x800;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  for (param_1 = param_1 & 0x3fff; param_1 != 0; param_1 = param_1 - 1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  return;
}



/* 3915:51d3 FUN_3915_51d3 */

void __stdcall16far FUN_3915_51d3(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  byte *pbVar12;
  undefined2 uVar13;
  
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (param_3 + 1) - param_5;
  DAT_3000_0002 = iVar6;
  *param_1 = iVar6;
  DAT_3000_0008 = 0x50 - iVar6;
  DAT_3000_0004 = (param_2 + 1) - param_4;
  pbVar12 = (byte *)((int *)param_1 + 2);
  ((int *)param_1)[1] = DAT_3000_0004;
  pbVar7 = (byte *)(param_4 * 0x50 + param_5);
  out(0x3ce,0xf02);
  out(0x3ce,0xf07);
  iVar6 = DAT_3000_0004;
  do {
    out(0x3ce,5);
    uVar4 = in(0x3cf);
    uVar8 = CONCAT11(8,uVar4) & 0xfff7;
    out(0x3cf,(byte)uVar8 | (byte)(uVar8 >> 8));
    iVar11 = 0;
    iVar9 = DAT_3000_0002;
    DAT_3000_000a = pbVar7;
    do {
      pbVar2 = pbVar7;
      pbVar7 = pbVar7 + 1;
      bVar5 = *pbVar2;
      pbVar2 = pbVar12;
      pbVar12 = pbVar12 + 1;
      *pbVar2 = bVar5;
      *(byte *)(iVar11 + 0x160) = ~bVar5;
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    out(0x3ce,5);
    bVar5 = in(0x3cf);
    out(0x3cf,bVar5 & 0xf7);
    cVar10 = '\0';
    do {
      out(0x3ce,CONCAT11(cVar10,4));
      iVar11 = 0;
      iVar9 = DAT_3000_0002;
      pbVar7 = DAT_3000_000a;
      do {
        pbVar2 = pbVar7;
        pbVar7 = pbVar7 + 1;
        pbVar1 = (byte *)(iVar11 + 0x160);
        iVar11 = iVar11 + 1;
        pbVar3 = pbVar12;
        pbVar12 = pbVar12 + 1;
        *pbVar3 = *pbVar2 & *pbVar1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      cVar10 = cVar10 + '\x01';
    } while (cVar10 < '\x04');
    pbVar7 = pbVar7 + DAT_3000_0008;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



/* 3000:e3e9 FUN_3000_e3e9 */

uint __stdcall16far FUN_3000_e3e9(undefined2 param_1,int *param_2,uint param_3,uint param_4)

{
  undefined2 in_AX;
  uint uVar1;
  int iVar2;
  
  uVar1 = CONCAT11((char)((uint)in_AX >> 8),(char)param_4) & 0xff07;
  DAT_3000_000e = (char)uVar1;
  param_4 = param_4 >> 3;
  if (param_4 < 0x50) {
    uVar1 = param_3;
    DAT_3000_0011 = param_4;
    if ((int)param_3 < DAT_3000_0013) {
      DAT_3000_000c = param_3 * 0x50 + param_4;
      DAT_3000_0002 = *param_2;
      DAT_3000_0006 = DAT_3000_0002;
      if (DAT_3000_000e != '\0') {
        DAT_3000_0006 = DAT_3000_0002 + 1;
      }
      FUN_3915_55b7();
      iVar2 = FUN_3915_55d4();
      DAT_3000_0004 = iVar2;
      do {
        FUN_3915_551e();
        FUN_3915_553a();
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      uVar1 = 0xf02;
      out(0x3c4,0xf02);
    }
  }
  return uVar1;
}



/* 3915:54a0 FUN_3915_54a0 */

void __cdecl16near FUN_3915_54a0(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte *unaff_SI;
  byte *unaff_DI;
  byte *pbVar9;
  undefined2 unaff_DS;
  
  uVar6 = DAT_3000_0002;
  if (DAT_3000_000e == 0) {
    for (uVar5 = DAT_3000_0002 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      pbVar2 = unaff_DI;
      unaff_DI = unaff_DI + 4;
      pbVar1 = unaff_SI;
      unaff_SI = unaff_SI + 4;
      *(undefined4 *)pbVar2 = *(undefined4 *)pbVar1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      pbVar2 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      pbVar1 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      *pbVar2 = *pbVar1;
    }
  }
  else {
    iVar3 = (uint)*unaff_SI << 0x10 - (DAT_3000_000e & 0xf);
    pbVar9 = unaff_DI + 1;
    *unaff_DI = *unaff_SI >> (DAT_3000_000e & 0xf) | (byte)iVar3;
    iVar7 = DAT_3000_0002 - 1;
    bVar8 = (byte)((uint)iVar3 >> 8);
    if (iVar7 != 0) {
      do {
        unaff_SI = unaff_SI + 1;
        iVar3 = (uint)*unaff_SI << 0x10 - (DAT_3000_000e & 0xf);
        bVar4 = (byte)((uint)iVar3 >> 8);
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        *pbVar1 = *unaff_SI >> (DAT_3000_000e & 0xf) | (byte)iVar3 | bVar8;
        iVar7 = iVar7 + -1;
        bVar8 = bVar4;
      } while (iVar7 != 0);
      *pbVar9 = bVar4;
    }
  }
  return;
}



/* 3915:54f7 FUN_3915_54f7 */

void __cdecl16near FUN_3915_54f7(void)

{
  uint uVar1;
  
  if (DAT_3000_000e != 0) {
    uVar1 = 0xff00 >> (DAT_3000_000e & 0x1f);
    DAT_3000_0160 = DAT_3000_0160 | (byte)uVar1;
    *(byte *)(DAT_3000_0006 + 0x15f) = *(byte *)(DAT_3000_0006 + 0x15f) | (byte)(uVar1 >> 8);
  }
  return;
}



/* 3915:551e FUN_3915_551e */

void __cdecl16near FUN_3915_551e(void)

{
  int iVar1;
  
  FUN_3915_54a0();
  FUN_3915_54f7();
  iVar1 = 4;
  do {
    FUN_3915_54a0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* 3915:553a FUN_3915_553a */

undefined4 __cdecl16near FUN_3915_553a(void)

{
  ulong *puVar1;
  ulong *puVar2;
  byte bVar3;
  undefined2 uVar4;
  ulong uVar5;
  byte bVar8;
  uint uVar6;
  int iVar7;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong *unaff_DI;
  undefined2 unaff_ES;
  
  iVar9 = 0;
  iVar7 = 0x100;
  do {
    out(0x3ce,(int)CONCAT31((uint3)(byte)iVar7,4));
    bVar8 = (byte)((uint)iVar7 >> 8);
    uVar5 = CONCAT31((uint3)bVar8,2);
    out(0x3c4,(int)uVar5);
    iVar11 = 0;
    iVar10 = iVar9;
    puVar1 = unaff_DI;
    for (uVar6 = (uint)(DAT_3000_0006 - DAT_3000_000f) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar5 = *puVar1 & *(ulong *)(iVar11 + 0x160) | *(ulong *)(iVar10 + 0x1b0);
      puVar2 = puVar1;
      puVar1 = puVar1 + 1;
      *puVar2 = uVar5;
      iVar11 = iVar11 + 4;
      iVar10 = iVar10 + 4;
    }
    uVar4 = (undefined2)uVar5;
    for (uVar6 = DAT_3000_0006 - DAT_3000_000f & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      bVar3 = (byte)*puVar1 & *(byte *)(iVar11 + 0x160) | *(byte *)(iVar10 + 0x1b0);
      uVar5 = CONCAT31((int3)(uVar5 >> 8),bVar3);
      uVar4 = (undefined2)uVar5;
      puVar2 = puVar1;
      puVar1 = (ulong *)((int)puVar1 + 1);
      *(byte *)puVar2 = bVar3;
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 1;
    }
    iVar9 = iVar9 + 0x50;
    iVar7 = CONCAT11(bVar8 * '\x02',(byte)iVar7) + 1;
  } while ((char)iVar7 < '\x04');
  return CONCAT22(0x3c4,uVar4);
}



/* 3915:55b7 FUN_3915_55b7 */

void __cdecl16near FUN_3915_55b7(void)

{
  int in_AX;
  int iVar1;
  
  DAT_3000_000f = 0;
  iVar1 = in_AX + DAT_3000_0011 + -0x50;
  if (iVar1 != 0 && 0x4f < in_AX + DAT_3000_0011) {
    DAT_3000_000f = iVar1;
  }
  return;
}



/* 3915:55d4 FUN_3915_55d4 */

void __cdecl16near FUN_3915_55d4(void)

{
  return;
}



/* 3915:561a FUN_3915_561a */

undefined4 __stdcall16far FUN_3915_561a(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  out(0x3ce,5);
  bVar3 = in(0x3cf);
  out(0x3cf,bVar3 & 0xfc | 1);
  puVar4 = (undefined1 *)0x0;
  puVar5 = (undefined1 *)0x0;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  out(0x3ce,5);
  return 0x3ce0005;
}



/* 3915:564d FUN_3915_564d */

undefined4 __stdcall16far
FUN_3915_564d(int param_1,int param_2,undefined2 param_3,int param_4,int param_5,int param_6,
             int param_7,undefined2 param_8)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  out(0x3ce,5);
  bVar3 = in(0x3cf);
  out(0x3cf,bVar3 & 0xfc | 1);
  puVar4 = (undefined1 *)(param_6 * 0x50 + param_7);
  puVar5 = (undefined1 *)(param_1 * 0x50 + param_2);
  iVar8 = (param_5 - param_7) + 1;
  iVar6 = (param_4 - param_6) + 1;
  iVar7 = iVar8;
  do {
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    puVar5 = puVar5 + (0x50 - iVar8);
    puVar4 = puVar4 + (0x50 - iVar8);
    iVar6 = iVar6 + -1;
    iVar7 = iVar8;
  } while (iVar6 != 0);
  out(0x3ce,5);
  return 0x3ce0005;
}



/* 3915:56b0 FUN_3915_56b0 */

undefined4 __stdcall16far FUN_3915_56b0(undefined2 param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  out(0x3ce,5);
  bVar3 = in(0x3cf);
  out(0x3cf,bVar3 & 0xfc | 1);
  puVar5 = (undefined1 *)0x0;
  puVar6 = (undefined1 *)0x0;
  iVar4 = 0x1900;
  do {
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    uVar2 = *puVar1;
    puVar6[0x1900] = uVar2;
    puVar6[0x3200] = uVar2;
    puVar6[0x4b00] = uVar2;
    puVar6[0x6400] = uVar2;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = uVar2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  out(0x3ce,5);
  return 0x3ce0005;
}



/* 3915:56fa FUN_3915_56fa */

void __stdcall16far
FUN_3915_56fa(int param_1,int param_2,int param_3,int param_4,undefined1 *param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  
  puVar7 = (undefined1 *)param_5;
  puVar3 = (undefined1 *)(param_3 * 0x50 + param_4);
  iVar6 = (param_2 - param_4) + 1;
  iVar4 = (param_1 - param_3) + 1;
  iVar5 = iVar6;
  do {
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar3;
      puVar3 = puVar3 + 1;
      *puVar2 = *puVar1;
    }
    puVar3 = puVar3 + (0x50 - iVar6);
    iVar4 = iVar4 + -1;
    iVar5 = iVar6;
  } while (iVar4 != 0);
  return;
}



/* 3915:5944 FUN_3915_5944 */

void __stdcall16far FUN_3915_5944(byte *param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar4 = (byte *)((int)param_2 + 0x10);
  pbVar5 = (byte *)param_1;
  iVar3 = 0x30;
  do {
    pbVar1 = pbVar4;
    pbVar4 = pbVar4 + 1;
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 1;
    *pbVar2 = *pbVar1 >> 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



/* 3915:59ac FUN_3915_59ac */

undefined4 __stdcall16far FUN_3915_59ac(undefined2 param_1)

{
  out(0x3d4,CONCAT11((char)((uint)param_1 >> 8),0xc));
  out(0x3d4,CONCAT11((char)param_1,0xd));
  FUN_3915_59f5();
  out(0x3d4,8);
  return 0x3d40008;
}



/* 3915:59d4 FUN_3915_59d4 */

uint __stdcall16far FUN_3915_59d4(uint param_1)

{
  code *pcVar1;
  byte bVar2;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  if (param_1 == 0xe) {
    out(0x3d4,9);
    bVar2 = in(0x3d5);
    param_1 = bVar2 & 0xff7f;
    out(0x3d5,(char)param_1);
  }
  return param_1;
}



/* 3915:59f5 FUN_3915_59f5 */

void __cdecl16near FUN_3915_59f5(void)

{
  byte in_AL;
  byte bVar1;
  byte in_AH;
  int iVar2;
  char cVar3;
  
  cVar3 = '\x03';
  iVar2 = 0;
LAB_3915_59fe:
  do {
    bVar1 = in(0x3da);
    if (((bVar1 ^ in_AH) & in_AL) == 0) {
      iVar2 = iVar2 + -1;
      if (iVar2 != 0) goto LAB_3915_59fe;
    }
    cVar3 = cVar3 + -1;
    if (cVar3 == '\0') {
      return;
    }
  } while( true );
}



/* 3915:5a0c FUN_3915_5a0c */

void __stdcall16far FUN_3915_5a0c(undefined2 *param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = 0xffff;
  }
  *param_1 = uVar2;
  return;
}



/* 3915:5a2f FUN_3915_5a2f */

void __stdcall16far FUN_3915_5a2f(undefined2 *param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    uVar2 = 0xffff;
  }
  *param_1 = uVar2;
  return;
}



/* 3915:5a51 FUN_3915_5a51 */

void __stdcall16far FUN_3915_5a51(int param_1)

{
  code *pcVar1;
  
  if (param_1 != 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* 3915:5a63 FUN_3915_5a63 */

void __stdcall16far FUN_3915_5a63(undefined2 param_1,undefined2 param_2,int param_3)

{
  code *pcVar1;
  
  if (param_3 != 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* 3915:5a80 FUN_3915_5a80 */

void __stdcall16far FUN_3915_5a80(void)

{
  code *pcVar1;
  int in_stack_0000000a;
  
  if (in_stack_0000000a != 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* 3000:ebea FUN_3000_ebea */

void __stdcall16far FUN_3000_ebea(long param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  bool bVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  
  if (param_4 != 0) {
    do {
      lVar4 = param_1;
      if (0x7fff < param_1) {
        lVar4 = 0x8000;
      }
      pcVar2 = (code *)swi(0x21);
      (*pcVar2)();
      lVar3 = param_1 - lVar4;
      bVar1 = lVar4 <= param_1;
      param_1 = lVar3;
    } while (lVar3 != 0 && bVar1);
  }
  return;
}



/* 3915:5ad7 FUN_3915_5ad7 */

void __stdcall16far FUN_3915_5ad7(long *param_1,undefined2 param_2,int param_3)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  undefined2 extraout_var;
  long lVar4;
  long lVar5;
  long lVar6;
  
  DAT_3000_0177 = 0;
  if (param_3 != 0) {
    lVar5 = *param_1;
    do {
      FUN_3915_5bd1();
      pcVar2 = (code *)swi(0x21);
      iVar3 = (*pcVar2)();
      lVar4 = CONCAT22(extraout_var,iVar3);
      if (iVar3 == 0) break;
      DAT_3000_0177 = DAT_3000_0177 + lVar4;
      lVar6 = lVar5 - lVar4;
      bVar1 = lVar4 <= lVar5;
      lVar5 = lVar6;
    } while (lVar6 != 0 && bVar1);
  }
  *param_1 = DAT_3000_0177;
  return;
}



/* 3915:5b2f FUN_3915_5b2f */

void __stdcall16far FUN_3915_5b2f(undefined2 *param_1,undefined2 param_2,int param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  
  if (param_3 != 0) {
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    *param_1 = uVar2;
  }
  return;
}



/* 3915:5b54 FUN_3915_5b54 */

void __stdcall16far
FUN_3915_5b54(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  code *pcVar1;
  undefined2 uVar2;
  
  if (param_4 != 0) {
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    *param_1 = uVar2;
  }
  return;
}



/* 3915:5bd1 FUN_3915_5bd1 */

ulong __cdecl16near FUN_3915_5bd1(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  
  return CONCAT22(in_DX,in_AX) & 0xfffff;
}



/* 3915:5be4 FUN_3915_5be4 */

void __stdcall16far FUN_3915_5be4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* 3915:5d94 FUN_3915_5d94 */

void __stdcall16far FUN_3915_5d94(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  puVar4 = (undefined2 *)0xa6;
  *param_1 = 0x2a;
  iVar3 = 0x6c;
  do {
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    if ((char)*puVar1 == '\0') {
LAB_3915_5dce:
      uVar2 = 0;
    }
    else if ((char)*puVar1 == '\x01') {
      if ((byte)*puVar5 < 2) {
        uVar2 = 2;
      }
      else {
        uVar2 = 3;
      }
    }
    else {
      if ((byte)*puVar5 < 2) goto LAB_3915_5dce;
      uVar2 = 1;
    }
    *puVar5 = uVar2;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}



/* 3915:5ddc FUN_3915_5ddc */

void __stdcall16far FUN_3915_5ddc(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_3915_5d94((int)param_1,uVar4);
  iVar2 = 0x1b;
  iVar1 = 0;
  piVar3 = (int *)0x225;
  do {
    if (*(int *)(*piVar3 * 2 + (int)param_1) == 2) {
      iVar1 = piVar3[1];
      break;
    }
    piVar3 = piVar3 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_2 = iVar1;
  return;
}



/* 3915:7fc6 FUN_3915_7fc6 */

void __stdcall16far
FUN_3915_7fc6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  DAT_3915_6ec0 = param_4;
  DAT_3915_6ec2 = param_2;
  DAT_3915_6ebc = param_3;
  DAT_3915_6ebe = param_1;
  return;
}



/* 3915:987e FUN_3915_987e */

/* WARNING: Removing unreachable block (ram,0x00042a7a) */
/* WARNING: Removing unreachable block (ram,0x00042abc) */
/* WARNING: Removing unreachable block (ram,0x00042ac5) */
/* WARNING: Removing unreachable block (ram,0x00042acc) */
/* WARNING: Removing unreachable block (ram,0x00042ad6) */

int __stdcall16far
FUN_3915_987e(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6)

{
  if (param_6 < DAT_3915_6ec2) {
    iRam00042d5d = param_6;
    if (param_6 < DAT_3915_6ec0) {
      iRam00042d5d = DAT_3915_6ec0;
    }
                    /* WARNING: Read-only address (ram,0x00042d5d) is written */
    param_6 = param_5;
    if (param_5 < DAT_3915_6ebe) {
      if (param_5 < DAT_3915_6ebc) {
        param_5 = DAT_3915_6ebc;
      }
                    /* WARNING: Read-only address (ram,0x00042d5f) is written */
      param_6 = param_4;
      iRam00042d5f = param_5;
      if ((DAT_3915_6ec0 <= param_4) && (-0x7d01 < param_4)) {
        if (DAT_3915_6ec2 <= param_4) {
          param_4 = DAT_3915_6ec2 + -1;
        }
                    /* WARNING: Read-only address (ram,0x00042d61) is written */
        param_6 = param_3;
        iRam00042d61 = param_4;
        if ((DAT_3915_6ebc <= param_3) && (0x8c5 < param_3)) {
          if (DAT_3915_6ebe <= param_3) {
            param_3 = DAT_3915_6ebe + -1;
          }
                    /* WARNING: Read-only address (ram,0x00042d63) is written */
          DAT_3915_6ec6 = 0x6bfd;
          DAT_3915_6ece = 0x9453;
          param_6 = -0x48c4;
          iRam00042d63 = param_3;
        }
      }
    }
  }
  return param_6;
}



/* 3915:999b FUN_3915_999b */

undefined4 __stdcall16far
FUN_3915_999b(undefined2 param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined2 uVar8;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  param_2[0] = 0;
  param_2[1] = 0;
  DAT_3915_6ec6 = (param_4 - param_6) + 1;
  DAT_3915_6ec4 = (param_3 - param_5) + 1;
  DAT_3915_6ece = 0x50 - DAT_3915_6ec6;
  *param_2 = DAT_3915_6ec6;
  piVar7 = (int *)param_2 + 2;
  ((int *)param_2)[1] = DAT_3915_6ec4;
  bVar5 = 0;
  do {
    uVar2 = (undefined2)CONCAT31((uint3)bVar5,4);
    out(0x3ce,uVar2);
    iVar3 = DAT_3915_6ec6;
    puVar6 = (undefined1 *)(param_5 * 0x50 + param_6);
    iVar4 = DAT_3915_6ec4;
    do {
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        piVar1 = piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        *(undefined1 *)piVar1 = *puVar6;
        puVar6 = puVar6 + 1;
      }
      puVar6 = puVar6 + DAT_3915_6ece;
      iVar4 = iVar4 + -1;
      iVar3 = DAT_3915_6ec6;
    } while (iVar4 != 0);
    bVar5 = bVar5 + 1;
  } while ((char)bVar5 < '\x04');
  return CONCAT22(0x3ce,uVar2);
}



/* 3915:9a19 FUN_3915_9a19 */

uint __stdcall16far FUN_3915_9a19(undefined2 param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  uVar5 = *param_2;
  uVar4 = uVar5;
  if (0 < (int)uVar5) {
    DAT_3915_6ece = 0x50 - uVar5;
    puVar7 = (uint *)param_2 + 2;
    uVar4 = ((uint *)param_2)[1];
    DAT_3915_6ec6 = uVar5;
    if (0 < (int)uVar4) {
      cVar6 = '\x01';
      DAT_3915_6ec4 = uVar4;
      do {
        out(0x3c4,CONCAT11(cVar6,2));
        uVar5 = DAT_3915_6ec4;
        puVar8 = (undefined4 *)(param_3 * 0x50 + param_4);
        do {
          uVar4 = DAT_3915_6ec6;
          for (uVar3 = DAT_3915_6ec6 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            puVar2 = puVar8;
            puVar8 = puVar8 + 1;
            puVar1 = puVar7;
            puVar7 = puVar7 + 2;
            *puVar2 = *(undefined4 *)puVar1;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            puVar2 = puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar1 = puVar7;
            puVar7 = (uint *)((int)puVar7 + 1);
            *(char *)puVar2 = (char)*puVar1;
          }
          puVar8 = (undefined4 *)((int)puVar8 + DAT_3915_6ece);
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        cVar6 = cVar6 * '\x02';
      } while (cVar6 != '\x10');
      uVar4 = 0xf02;
      out(0x3c4,0xf02);
    }
  }
  return uVar4;
}



/* 4000:2be2 FUN_4000_2be2 */

undefined4 __stdcall16far
FUN_4000_2be2(undefined2 param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined2 uVar15;
  
  uVar15 = (undefined2)((ulong)param_2 >> 0x10);
  puVar12 = (undefined1 *)param_2;
                    /* WARNING: Read-only address (ram,0x00042d5d) is written */
  iRam00042d5d = param_4;
  DAT_3915_6ec6 = 6;
  DAT_3915_6eca = 0;
  DAT_3915_6ecc = 0;
  iVar6 = DAT_3915_6ec0 - param_4;
  iVar10 = param_4;
  if (((iVar6 == 0 || DAT_3915_6ec0 < param_4) ||
      (DAT_3915_6ec6 = 6 - iVar6, iVar11 = param_4, iVar10 = DAT_3915_6ec0, DAT_3915_6eca = iVar6,
      DAT_3915_6ec6 != 0 && iVar6 < 7)) &&
     ((iVar11 = iVar10, iVar6 = (DAT_3915_6ec6 + iVar11) - DAT_3915_6ec2,
      iVar6 == 0 || (int)(DAT_3915_6ec6 + iVar11) < DAT_3915_6ec2 ||
      (uVar9 = DAT_3915_6ec6 - iVar6, bVar4 = iVar6 <= (int)DAT_3915_6ec6, DAT_3915_6ec6 = uVar9,
      DAT_3915_6ecc = iVar6, uVar9 != 0 && bVar4)))) {
    DAT_3915_6ece = (0x50 - DAT_3915_6ec6) - DAT_3915_6eca;
    DAT_3915_6ec4 = 0x30;
    DAT_3915_6ed0 = 0;
    DAT_3915_6ed2 = 0;
    iVar11 = DAT_3915_6ebc - param_3;
    iVar6 = param_3;
    if (iVar11 != 0 && param_3 <= DAT_3915_6ebc) {
      DAT_3915_6ec4 = 0x30 - iVar11;
      if (DAT_3915_6ec4 == 0 || 0x30 < iVar11) goto LAB_3915_9be0;
      DAT_3915_6ed0 = iVar11 * 6;
      iVar6 = DAT_3915_6ebc;
    }
    iVar11 = (DAT_3915_6ec4 + iVar6) - DAT_3915_6ebe;
    if (iVar11 != 0 && DAT_3915_6ebe <= DAT_3915_6ec4 + iVar6) {
      iVar10 = DAT_3915_6ec4 - iVar11;
      bVar4 = DAT_3915_6ec4 < iVar11;
      DAT_3915_6ec4 = iVar10;
      if (iVar10 == 0 || bVar4) goto LAB_3915_9be0;
      DAT_3915_6ed2 = iVar11 * 6;
    }
    puVar7 = (undefined2 *)(iVar6 * 0x50 + param_4);
    out(0x3c4,2);
    cVar5 = '\x01';
    iVar6 = 4;
    if (DAT_3915_6ec6 == 6) {
      do {
        puVar14 = (undefined2 *)(puVar12 + DAT_3915_6ed0);
        out(0x3c5,cVar5);
        cVar5 = cVar5 * '\x02';
        iVar10 = DAT_3915_6ec4;
        puVar13 = puVar7;
        do {
          puVar2 = (undefined4 *)(puVar14 + 1);
          *puVar13 = *puVar14;
          puVar14 = puVar14 + 3;
          *(undefined4 *)(puVar13 + 1) = *puVar2;
          puVar13 = puVar13 + 0x28;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        puVar12 = (undefined1 *)((int)puVar14 + DAT_3915_6ed2);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    else {
      do {
        puVar12 = puVar12 + DAT_3915_6ed0;
        out(0x3c5,cVar5);
        cVar5 = cVar5 * '\x02';
        iVar10 = DAT_3915_6ec4;
        puVar14 = puVar7;
        do {
          puVar14 = (undefined2 *)((int)puVar14 + DAT_3915_6eca);
          puVar13 = (undefined2 *)(puVar12 + DAT_3915_6eca);
          uVar9 = DAT_3915_6ec6 & 1;
          for (uVar8 = DAT_3915_6ec6 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
            puVar3 = puVar14;
            puVar14 = puVar14 + 1;
            puVar1 = puVar13;
            puVar13 = puVar13 + 1;
            *puVar3 = *puVar1;
          }
          for (uVar9 = (uint)(uVar9 != 0); uVar9 != 0; uVar9 = uVar9 - 1) {
            puVar3 = puVar14;
            puVar14 = (undefined2 *)((int)puVar14 + 1);
            puVar1 = puVar13;
            puVar13 = (undefined2 *)((int)puVar13 + 1);
            *(undefined1 *)puVar3 = *(undefined1 *)puVar1;
          }
          puVar12 = (undefined1 *)((int)puVar13 + DAT_3915_6ecc);
          puVar14 = (undefined2 *)((int)puVar14 + DAT_3915_6ece);
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        puVar12 = puVar12 + DAT_3915_6ed2;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar6 = 0xf02;
    iVar11 = 0x3c4;
    out(0x3c4,0xf02);
  }
LAB_3915_9be0:
  return CONCAT22(iVar11,iVar6);
}



/* 4000:2d38 FUN_4000_2d38 */

undefined4 __stdcall16far
FUN_4000_2d38(undefined2 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined1 *)(param_3 * 0x50 + param_4);
  out(0x3c4,2);
  cVar1 = '\x01';
  iVar3 = 4;
  puVar4 = (undefined1 *)((int)param_2 + 8);
  do {
    out(0x3c5,cVar1);
    cVar1 = cVar1 * '\x02';
    *puVar2 = *puVar4;
    puVar2[0x50] = puVar4[0x24];
    puVar2[0xa0] = puVar4[0x48];
    puVar2[0xf0] = puVar4[0x6c];
    puVar2[0x140] = puVar4[0x90];
    puVar2[400] = puVar4[0xb4];
    puVar2[0x1e0] = puVar4[0xd8];
    puVar2[0x230] = puVar4[0xfc];
    puVar4 = puVar4 + 0x120;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  out(0x3c4,0xf02);
  return 0x3c40f02;
}



/* 3915:9c63 FUN_3915_9c63 */

undefined4 __stdcall16far
FUN_3915_9c63(undefined2 param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined1 *)param_2;
  puVar3 = (undefined1 *)(param_3 * 0x50 + param_4);
  out(0x3c4,2);
  cVar2 = '\x01';
  iVar4 = 4;
  do {
    out(0x3c5,cVar2);
    cVar2 = cVar2 * '\x02';
    *puVar3 = *puVar5;
    puVar3[0x50] = puVar5[1];
    puVar3[0xa0] = puVar5[2];
    puVar3[0xf0] = puVar5[3];
    puVar3[0x140] = puVar5[4];
    puVar3[400] = puVar5[5];
    puVar1 = puVar5 + 7;
    puVar3[0x1e0] = puVar5[6];
    puVar5 = puVar5 + 8;
    puVar3[0x230] = *puVar1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  out(0x3c4,0xf02);
  return 0x3c40f02;
}



/* 3915:9d5b FUN_3915_9d5b */

void __stdcall16far
FUN_3915_9d5b(uint param_1,undefined1 param_2,undefined2 param_3,byte *param_4,int param_5,
             int param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  undefined2 uVar7;
  
  if (param_6 < 0x50) {
    out(0x3ce,5);
    bVar3 = in(0x3cf);
    out(0x3cf,bVar3 & 0xfc | 2);
    puVar4 = (undefined1 *)(param_5 * 0x50 + param_6);
    uVar7 = (undefined2)((ulong)param_4 >> 0x10);
    pbVar6 = (byte *)param_4;
    out(0x3ce,8);
    iVar5 = 0x10;
    if (param_1 < 0x10) {
      bVar3 = 0;
      do {
        bVar2 = *pbVar6;
        out(0x3cf,bVar2 >> 1 | bVar3);
        *puVar4 = (undefined1)param_1;
        pbVar1 = pbVar6;
        pbVar6 = pbVar6 + 1;
        out(*pbVar1,0x3cf);
        *puVar4 = param_2;
        puVar4 = puVar4 + 0x50;
        iVar5 = iVar5 + -1;
        bVar3 = bVar2;
      } while (iVar5 != 0);
      out(0x3cf,bVar2);
      *puVar4 = (undefined1)param_1;
    }
    else {
      do {
        pbVar1 = pbVar6;
        pbVar6 = pbVar6 + 1;
        out(*pbVar1,0x3cf);
        *puVar4 = param_2;
        puVar4 = puVar4 + 0x50;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    out(0x3ce,5);
    bVar3 = in(0x3cf);
    out(0x3cf,bVar3 & 0xfc);
    out(0x3ce,0xff08);
  }
  return;
}



/* 3915:9df2 FUN_3915_9df2 */

undefined4 __stdcall16far
FUN_3915_9df2(uint param_1,undefined1 param_2,undefined2 param_3,uint *param_4,int param_5,
             int param_6)

{
  uint uVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  
  out(0x3ce,5);
  bVar2 = in(0x3cf);
  out(0x3cf,bVar2 & 0xfc | 2);
  puVar3 = (undefined1 *)(param_5 * 0x50 + param_6);
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  puVar6 = (uint *)param_4;
  out(0x3ce,8);
  iVar5 = 0xf;
  if (param_1 < 0x10) {
    uVar4 = 0;
    do {
      puVar7 = puVar3;
      uVar1 = *puVar6;
      bVar2 = (byte)uVar1;
      uVar4 = CONCAT11((char)(((uint)(bVar2 & 1) << 8 | uVar1 >> 8) >> 1),bVar2 >> 1) | uVar4;
      out(0x3cf,(char)uVar4);
      *puVar7 = (undefined1)param_1;
      puVar3 = (undefined1 *)((int)puVar6 + 1);
      out((char)*puVar6,0x3cf);
      *puVar7 = param_2;
      out(0x3cf,(char)(uVar4 >> 8));
      puVar7[1] = (undefined1)param_1;
      puVar6 = puVar6 + 1;
      out(*puVar3,0x3cf);
      puVar7[1] = param_2;
      iVar5 = iVar5 + -1;
      uVar4 = uVar1;
      puVar3 = puVar7 + 0x50;
    } while (iVar5 != 0);
    out(0x3cf,bVar2);
    puVar7[0x50] = (undefined1)param_1;
    out(0x3cf,(char)(uVar1 >> 8));
    puVar7[0x51] = (undefined1)param_1;
  }
  else {
    do {
      puVar7 = (undefined1 *)((int)puVar6 + 1);
      out((char)*puVar6,0x3cf);
      *puVar3 = param_2;
      puVar6 = puVar6 + 1;
      out(*puVar7,0x3cf);
      puVar3[1] = param_2;
      puVar3 = puVar3 + 0x50;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  out(0x3ce,5);
  bVar2 = in(0x3cf);
  out(0x3cf,bVar2 & 0xfc);
  out(0x3ce,0xff08);
  return 0x3ceff08;
}



/* 4000:2ff6 FUN_4000_2ff6 */

undefined4 __stdcall16far
FUN_4000_2ff6(uint param_1,undefined1 param_2,undefined2 param_3,uint *param_4,int param_5,
             int param_6)

{
  uint uVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  
  out(0x3ce,5);
  bVar2 = in(0x3cf);
  out(0x3cf,bVar2 & 0xfc | 2);
  puVar3 = (undefined1 *)(param_5 * 0x50 + param_6);
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  puVar6 = (uint *)param_4;
  out(0x3ce,8);
  iVar5 = 0x10;
  if (param_1 < 0x10) {
    uVar4 = 0;
    do {
      puVar7 = puVar3;
      uVar1 = *puVar6;
      bVar2 = (byte)uVar1;
      uVar4 = CONCAT11((char)(((uint)(bVar2 & 1) << 8 | uVar1 >> 8) >> 1),bVar2 >> 1) | uVar4;
      out(0x3cf,(char)uVar4);
      *puVar7 = (undefined1)param_1;
      puVar3 = (undefined1 *)((int)puVar6 + 1);
      out((char)*puVar6,0x3cf);
      *puVar7 = param_2;
      out(0x3cf,(char)(uVar4 >> 8));
      puVar7[1] = (undefined1)param_1;
      puVar6 = puVar6 + 1;
      out(*puVar3,0x3cf);
      puVar7[1] = param_2;
      iVar5 = iVar5 + -1;
      uVar4 = uVar1;
      puVar3 = puVar7 + 0x50;
    } while (iVar5 != 0);
    out(0x3cf,bVar2);
    puVar7[0x50] = (undefined1)param_1;
    out(0x3cf,(char)(uVar1 >> 8));
    puVar7[0x51] = (undefined1)param_1;
  }
  else {
    do {
      puVar7 = (undefined1 *)((int)puVar6 + 1);
      out((char)*puVar6,0x3cf);
      *puVar3 = param_2;
      puVar6 = puVar6 + 1;
      out(*puVar7,0x3cf);
      puVar3[1] = param_2;
      puVar3 = puVar3 + 0x50;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  out(0x3ce,5);
  bVar2 = in(0x3cf);
  out(0x3cf,bVar2 & 0xfc);
  out(0x3ce,0xff08);
  return 0x3ceff08;
}



/* 3915:9f5a FUN_3915_9f5a */

undefined2 __stdcall16far
FUN_3915_9f5a(uint param_1,undefined1 param_2,undefined2 param_3,ulong *param_4,int param_5,
             int param_6)

{
  ulong uVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 uVar5;
  ulong uVar4;
  int iVar6;
  ulong *puVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  
  out(0x3ce,5);
  bVar2 = in(0x3cf);
  out(0x3cf,bVar2 & 0xfc | 2);
  puVar3 = (undefined1 *)(param_5 * 0x50 + param_6);
  uVar9 = (undefined2)((ulong)param_4 >> 0x10);
  puVar7 = (ulong *)param_4;
  out(0x3ce,8);
  iVar6 = 0x18;
  if (param_1 < 0x10) {
    uVar4 = 0;
    do {
      puVar8 = puVar3;
      uVar1 = *puVar7;
      bVar2 = (byte)uVar1;
      uVar5 = (undefined1)(uVar1 >> 8);
      uVar4 = CONCAT22(CONCAT11((uVar1 & 0x100) != 0,*(undefined1 *)((int)puVar7 + 2)) >> 1,
                       CONCAT11((char)((CONCAT11(bVar2,uVar5) & 0x1ff) >> 1),bVar2 >> 1)) | uVar4;
      out(0x3cf,(char)uVar4);
      *puVar8 = (undefined1)param_1;
      out((char)*puVar7,0x3cf);
      *puVar8 = param_2;
      out(0x3cf,(char)(uVar4 >> 8));
      puVar8[1] = (undefined1)param_1;
      puVar3 = (undefined1 *)((int)puVar7 + 2);
      out(*(undefined1 *)((int)puVar7 + 1),0x3cf);
      puVar8[1] = param_2;
      out(0x3cf,(char)(uVar4 >> 0x10));
      puVar8[2] = (undefined1)param_1;
      puVar7 = (ulong *)((int)puVar7 + 3);
      out(*puVar3,0x3cf);
      puVar8[2] = param_2;
      iVar6 = iVar6 + -1;
      uVar4 = uVar1;
      puVar3 = puVar8 + 0x50;
    } while (iVar6 != 0);
    out(0x3cf,bVar2);
    puVar8[0x50] = (undefined1)param_1;
    out(0x3cf,uVar5);
    puVar8[0x51] = (undefined1)param_1;
    out(0x3cf,(char)(uVar1 >> 0x10));
    puVar8[0x52] = (undefined1)param_1;
  }
  else {
    do {
      out((char)*puVar7,0x3cf);
      *puVar3 = param_2;
      puVar8 = (undefined1 *)((int)puVar7 + 2);
      out(*(undefined1 *)((int)puVar7 + 1),0x3cf);
      puVar3[1] = param_2;
      puVar7 = (ulong *)((int)puVar7 + 3);
      out(*puVar8,0x3cf);
      puVar3[2] = param_2;
      puVar3 = puVar3 + 0x50;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  out(0x3ce,5);
  bVar2 = in(0x3cf);
  out(0x3cf,bVar2 & 0xfc);
  out(0x3ce,0xff08);
  return 0xff08;
}



/* 3915:a051 FUN_3915_a051 */

undefined4 __stdcall16far
FUN_3915_a051(uint param_1,undefined1 param_2,undefined2 param_3,uint *param_4,int param_5,
             int param_6)

{
  uint uVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  
  out(0x3ce,5);
  bVar2 = in(0x3cf);
  out(0x3cf,bVar2 & 0xfc | 2);
  puVar3 = (undefined1 *)(param_5 * 0x50 + param_6);
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  puVar6 = (uint *)param_4;
  out(0x3ce,8);
  iVar5 = 0x18;
  if (param_1 < 0x10) {
    uVar4 = 0;
    do {
      puVar7 = puVar3;
      uVar1 = *puVar6;
      bVar2 = (byte)uVar1;
      uVar4 = CONCAT11((char)(((uint)(bVar2 & 1) << 8 | uVar1 >> 8) >> 1),bVar2 >> 1) | uVar4;
      out(0x3cf,(char)uVar4);
      *puVar7 = (undefined1)param_1;
      puVar3 = (undefined1 *)((int)puVar6 + 1);
      out((char)*puVar6,0x3cf);
      *puVar7 = param_2;
      out(0x3cf,(char)(uVar4 >> 8));
      puVar7[1] = (undefined1)param_1;
      puVar6 = puVar6 + 1;
      out(*puVar3,0x3cf);
      puVar7[1] = param_2;
      iVar5 = iVar5 + -1;
      uVar4 = uVar1;
      puVar3 = puVar7 + 0x50;
    } while (iVar5 != 0);
    out(0x3cf,bVar2);
    puVar7[0x50] = (undefined1)param_1;
    out(0x3cf,(char)(uVar1 >> 8));
    puVar7[0x51] = (undefined1)param_1;
  }
  else {
    do {
      puVar7 = (undefined1 *)((int)puVar6 + 1);
      out((char)*puVar6,0x3cf);
      *puVar3 = param_2;
      puVar6 = puVar6 + 1;
      out(*puVar7,0x3cf);
      puVar3[1] = param_2;
      puVar3 = puVar3 + 0x50;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  out(0x3ce,5);
  bVar2 = in(0x3cf);
  out(0x3cf,bVar2 & 0xfc);
  out(0x3ce,0xff08);
  return 0x3ceff08;
}



/* 3915:a105 FUN_3915_a105 */

undefined2 __stdcall16far
FUN_3915_a105(uint param_1,undefined1 param_2,undefined2 param_3,ulong *param_4,int param_5,
             int param_6)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 uVar6;
  ulong uVar5;
  int iVar7;
  ulong *puVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  
  out(0x3ce,5);
  bVar3 = in(0x3cf);
  out(0x3cf,bVar3 & 0xfc | 2);
  puVar4 = (undefined1 *)(param_5 * 0x50 + param_6);
  uVar10 = (undefined2)((ulong)param_4 >> 0x10);
  puVar8 = (ulong *)param_4;
  out(0x3ce,8);
  iVar7 = 0x30;
  if (param_1 < 0x10) {
    uVar5 = 0;
    do {
      puVar9 = puVar4;
      uVar2 = *puVar8;
      uVar1 = *(uint *)((int)puVar8 + 2);
      bVar3 = (byte)uVar2;
      uVar6 = (undefined1)(uVar2 >> 8);
      uVar5 = CONCAT22(CONCAT11((char)(CONCAT11((uVar1 & 1) != 0,(char)(uVar1 >> 8)) >> 1),
                                (char)(CONCAT11((uVar2 & 0x100) != 0,(char)uVar1) >> 1)),
                       CONCAT11((char)((CONCAT11(bVar3,uVar6) & 0x1ff) >> 1),bVar3 >> 1)) | uVar5;
      out(0x3cf,(char)uVar5);
      *puVar9 = (undefined1)param_1;
      out((char)*puVar8,0x3cf);
      *puVar9 = param_2;
      out(0x3cf,(char)(uVar5 >> 8));
      puVar9[1] = (undefined1)param_1;
      out(*(undefined1 *)((int)puVar8 + 1),0x3cf);
      puVar9[1] = param_2;
      out(0x3cf,(char)(uVar5 >> 0x10));
      puVar9[2] = (undefined1)param_1;
      puVar4 = (undefined1 *)((int)puVar8 + 3);
      out(*(undefined1 *)((int)puVar8 + 2),0x3cf);
      puVar9[2] = param_2;
      out(0x3cf,(char)(uVar5 >> 0x18));
      puVar9[3] = (undefined1)param_1;
      puVar8 = puVar8 + 1;
      out(*puVar4,0x3cf);
      puVar9[3] = param_2;
      iVar7 = iVar7 + -1;
      uVar5 = uVar2;
      puVar4 = puVar9 + 0x50;
    } while (iVar7 != 0);
    out(0x3cf,bVar3);
    puVar9[0x50] = (undefined1)param_1;
    out(0x3cf,uVar6);
    puVar9[0x51] = (undefined1)param_1;
    out(0x3cf,(char)(uVar2 >> 0x10));
    puVar9[0x52] = (undefined1)param_1;
    out(0x3cf,(char)(uVar2 >> 0x18));
    puVar9[0x53] = (undefined1)param_1;
  }
  else {
    do {
      out((char)*puVar8,0x3cf);
      *puVar4 = param_2;
      out(*(undefined1 *)((int)puVar8 + 1),0x3cf);
      puVar4[1] = param_2;
      puVar9 = (undefined1 *)((int)puVar8 + 3);
      out(*(undefined1 *)((int)puVar8 + 2),0x3cf);
      puVar4[2] = param_2;
      puVar8 = puVar8 + 1;
      out(*puVar9,0x3cf);
      puVar4[3] = param_2;
      puVar4 = puVar4 + 0x50;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  out(0x3ce,5);
  bVar3 = in(0x3cf);
  out(0x3cf,bVar3 & 0xfc);
  out(0x3ce,0xff08);
  return 0xff08;
}



/* 3915:a266 FUN_3915_a266 */

int __cdecl16far FUN_3915_a266(uint param_1)

{
  int iVar1;
  
  if (param_1 == 0xff) {
    DAT_3915_8265 = FUN_3915_a882(&stack0xfffe);
    if (DAT_3915_8265 != 0) {
      if (DAT_3915_8248 == 0 && DAT_3915_824a == 0) {
        DAT_3915_8248 = iRam00000020;
        DAT_3915_824a = iRam00000022;
        out(0x43,0x36);
        out(0x40,(char)DAT_3915_8250);
        out(0x40,(char)((uint)DAT_3915_8250 >> 8));
        iRam00000020 = 0xce4;
        iRam00000022 = 0x4000;
      }
      DAT_3915_8239 = 0;
      DAT_3915_8233 = 0;
      *DAT_3915_8235 = 0;
    }
    DAT_3915_6ec9 = (char)DAT_3915_8265;
    iVar1 = DAT_3915_8265;
  }
  else {
    if (((DAT_3915_6ec9 != '\0') && (DAT_3915_8265 != 0)) &&
       ((param_1 < 0xb || (DAT_3915_8265 == 2)))) {
                    /* WARNING: Could not recover jumptable at 0x000433f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*(code *)*(undefined2 *)(param_1 * 2 + 0x13d7))();
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* 3915:a882 FUN_3915_a882 */

int __cdecl16near FUN_3915_a882(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0x388;
  DAT_3915_80e5 = 0x388;
  FUN_3915_ae35();
  FUN_3915_ae35();
  bVar1 = in(0x388);
  FUN_3915_ae35();
  FUN_3915_ae35();
  iVar3 = 0xc9;
  do {
    bVar2 = in(0x388);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_3915_ae35();
  FUN_3915_ae35();
  if (((bVar1 & 0xe0) != 0) || (iVar4 = 0, (bVar2 & 0xe0) == 0xc0)) {
    iVar4 = iVar4 + 1;
  }
  FUN_3915_a8dc();
  return iVar4;
}



/* 3915:a8dc FUN_3915_a8dc */

void __cdecl16near FUN_3915_a8dc(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  
  puVar3 = (undefined2 *)0x133f;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0x7f7f;
  }
  uVar4 = 0;
  do {
    FUN_3915_aaf2();
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x19);
  iVar2 = 0;
  do {
    *(undefined2 *)(iVar2 + 0x11e3) = 0;
    *(undefined2 *)(iVar2 + 0x1219) = 0xf89;
    iVar2 = iVar2 + 2;
  } while (iVar2 < 0x16);
  FUN_3915_a9b7();
  DAT_3915_80e7 = 0;
  DAT_3915_80e9 = 0;
  DAT_3915_80ab = 0;
  FUN_3915_ad86();
  FUN_3915_ae35();
  iVar2 = 0;
  do {
    FUN_3915_adbb();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  DAT_3915_81ea = 1;
  DAT_3915_81ed = 0x19;
  DAT_3915_80e1 = 0x20;
  iVar2 = 0;
  do {
    FUN_3915_ae35();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x12);
  FUN_3915_ae35();
  return;
}



/* 3915:a9b7 FUN_3915_a9b7 */

void __cdecl16near FUN_3915_a9b7(void)

{
  int in_AX;
  int iVar1;
  
  if (in_AX != 0) {
    FUN_3915_adbb();
    FUN_3915_adbb();
    FUN_3915_adbb();
    FUN_3915_adce();
    FUN_3915_adce();
  }
  DAT_3915_81ec = (char)in_AX;
  DAT_3915_80e8 = 0;
  iVar1 = 0;
  do {
    if (*(char *)(iVar1 + 0xea5) == '\0') {
      FUN_3915_aad2();
    }
    else {
      FUN_3915_aad2();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x12);
  if (DAT_3915_81ec != '\0') {
    FUN_3915_aad2();
    FUN_3915_aad2();
    FUN_3915_aad2();
    FUN_3915_aad2();
    FUN_3915_aad2();
    FUN_3915_aad2();
  }
  FUN_3915_ad86();
  return;
}



/* 3915:aad2 FUN_3915_aad2 */

void __cdecl16near FUN_3915_aad2(void)

{
  char *pcVar1;
  int *piVar2;
  char *in_AX;
  int *piVar3;
  
  piVar3 = (int *)0x1351;
  do {
    pcVar1 = in_AX;
    in_AX = in_AX + 1;
    piVar2 = piVar3;
    piVar3 = piVar3 + 1;
    *piVar2 = (int)*pcVar1;
  } while ((int)piVar3 < 0x136b);
  FUN_3915_abce();
  return;
}



/* 3915:aaf2 FUN_3915_aaf2 */

void __cdecl16near FUN_3915_aaf2(void)

{
  int iVar1;
  uint *in_CX;
  
  FUN_3915_ae6c();
  FUN_3915_ae6c();
  FUN_3915_ae83();
  FUN_3915_ae6c();
  iVar1 = FUN_3915_ae83();
  *in_CX = iVar1 + 4U >> 3;
  DAT_3915_8275 = 0xb;
  do {
    in_CX = in_CX + 1;
    iVar1 = FUN_3915_ae83();
    *in_CX = iVar1 + 4U >> 3;
    DAT_3915_8275 = DAT_3915_8275 + -1;
  } while (DAT_3915_8275 != 0);
  return;
}



/* 3915:abce FUN_3915_abce */

void __cdecl16near FUN_3915_abce(void)

{
  byte in_AL;
  undefined1 *in_CX;
  int in_BX;
  int iVar1;
  undefined1 *puVar2;
  undefined2 unaff_ES;
  
  DAT_3915_788f = in_AL & 3;
  iVar1 = 0;
  puVar2 = (undefined1 *)(in_BX * 0xe + 0x123a);
  do {
    *puVar2 = *in_CX;
    in_CX = in_CX + 2;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xd);
  *puVar2 = 0x12;
  FUN_3915_ad86();
  FUN_3915_ae35();
  FUN_3915_ad31();
  if (*(char *)(in_BX + 0xea5) == '\0') {
    FUN_3915_ae35();
  }
  FUN_3915_ae35();
  FUN_3915_ae35();
  FUN_3915_ae35();
  FUN_3915_ae35();
  return;
}



/* 3915:ad31 FUN_3915_ad31 */

void __cdecl16near FUN_3915_ad31(void)

{
  FUN_3915_ae35();
  return;
}



/* 3915:ad86 FUN_3915_ad86 */

void __cdecl16near FUN_3915_ad86(void)

{
  FUN_3915_ae35();
  return;
}



/* 3915:adbb FUN_3915_adbb */

void __cdecl16near FUN_3915_adbb(void)

{
  FUN_3915_ae35();
  FUN_3915_ae35();
  return;
}



/* 3915:adce FUN_3915_adce */

void __cdecl16near FUN_3915_adce(void)

{
  undefined1 in_AL;
  undefined1 in_CL;
  int in_BX;
  
  *(undefined1 *)(in_BX + 0x11fc) = in_AL;
  *(undefined1 *)(in_BX + 0x1207) = in_CL;
  FUN_3915_ae35();
  FUN_3915_ae35();
  return;
}



/* 3915:ae35 FUN_3915_ae35 */

undefined1 FUN_3915_ae35(void)

{
  undefined1 in_AL;
  undefined1 uVar1;
  undefined1 in_AH;
  
  out(DAT_3915_80e5,in_AL);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  out(DAT_3915_80e5 + 1,in_AH);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  in(DAT_3915_80e5);
  uVar1 = in(DAT_3915_80e5);
  return uVar1;
}



/* 3915:ae6c FUN_3915_ae6c */

undefined4 __cdecl16near FUN_3915_ae6c(void)

{
  uint in_AX;
  int iVar1;
  int in_CX;
  int in_DX;
  uint in_BX;
  
  iVar1 = 0;
  if (in_DX != 0) {
    iVar1 = in_DX * in_BX;
  }
  if (in_CX != 0) {
    iVar1 = in_CX * in_AX + iVar1;
  }
  return CONCAT22((int)((ulong)in_AX * (ulong)in_BX >> 0x10) + iVar1,
                  (int)((ulong)in_AX * (ulong)in_BX));
}



/* 3915:ae83 FUN_3915_ae83 */

/* WARNING: Removing unreachable block (ram,0x0004404f) */
/* WARNING: Removing unreachable block (ram,0x00044030) */

undefined4 __cdecl16near FUN_3915_ae83(void)

{
  ulong uVar1;
  int in_AX;
  uint in_CX;
  int iVar2;
  uint in_DX;
  uint in_BX;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  
  if ((in_CX == 0) && ((in_DX == 0 || (in_BX == 0)))) {
    in_AX = (int)(CONCAT22(in_DX,in_AX) / (ulong)in_BX);
    in_DX = 0;
  }
  else {
    bVar6 = (int)in_DX < 0;
    if (bVar6) {
      bVar5 = in_AX != 0;
      in_AX = -in_AX;
      in_DX = -(uint)bVar5 - in_DX;
    }
    if ((int)in_CX < 0) {
      bVar5 = in_BX != 0;
      in_BX = -in_BX;
      in_CX = -(uint)bVar5 - in_CX;
      bVar6 = !bVar6;
    }
    iVar2 = 0x20;
    uVar4 = 0;
    uVar3 = 0;
    do {
      bVar5 = in_AX < 0;
      in_AX = in_AX * 2;
      uVar1 = (ulong)CONCAT12(bVar5,in_DX) << 1;
      in_DX = (uint)uVar1 | (uint)bVar5;
      bVar5 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar5,uVar3) << 1;
      uVar3 = (uint)uVar1 | (uint)bVar5;
      uVar4 = uVar4 << 1 | (uint)((uVar1 & 0x10000) != 0);
      if ((in_CX <= uVar4) && ((in_CX < uVar4 || (in_BX <= uVar3)))) {
        bVar5 = uVar3 < in_BX;
        uVar3 = uVar3 - in_BX;
        uVar4 = (uVar4 - in_CX) - (uint)bVar5;
        in_AX = in_AX + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (bVar6) {
      bVar6 = in_AX != 0;
      in_AX = -in_AX;
      in_DX = -(uint)bVar6 - in_DX;
    }
  }
  return CONCAT22(in_DX,in_AX);
}



/* 3915:b7f6 FUN_3915_b7f6 */

void FUN_3915_b7f6(void)

{
  int in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00044957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)(in_stack_00000008 * 2 + 0x1c15))();
  return;
}




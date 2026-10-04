/* 1000:0e42 FUN_1000_0e42 */

undefined4 __stdcall16far FUN_1000_0e42(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* 1000:0edc FUN_1000_0edc */

undefined4 __stdcall16far FUN_1000_0edc(uint param_1,uint param_2,uint param_3,uint param_4)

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
    if ((int)(uVar11 - 1) < 0) goto LAB_1000_0f76;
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
    if (-1 < (int)(uVar11 - 1)) goto LAB_1000_0f76;
  }
  bVar13 = iVar5 != 0;
  iVar5 = -iVar5;
  iVar6 = -(uint)bVar13 - iVar6;
LAB_1000_0f76:
  return CONCAT22(iVar6,iVar5);
}



/* 1000:162f FUN_1000_162f */

undefined4 __stdcall16far
FUN_1000_162f(undefined2 param_1,long *param_2,undefined2 param_3,undefined2 param_4,char *param_5,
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
  
  func_0x00011aad();
  bVar13 = true;
  DAT_1000_0b3e = 0;
  DAT_1000_0b36 = *(char **)param_2;
  DAT_1000_0b38 = 0xff;
  uVar11 = (undefined2)((ulong)param_5 >> 0x10);
  pcVar10 = (char *)param_5;
  pcVar7 = DAT_1000_0b36;
  do {
    if (pcVar7 == (char *)0x0) break;
    pcVar7 = pcVar7 + -1;
    pcVar1 = pcVar10;
    pcVar10 = pcVar10 + 1;
    bVar13 = *pcVar1 == '\0';
  } while (bVar13);
  if (!bVar13) {
    DAT_1000_0b38 = 0;
  }
  uVar12 = (undefined2)((ulong)param_6 >> 0x10);
  pcVar9 = (char *)0x0;
  pcVar10 = (char *)param_6;
LAB_1000_166b:
  do {
    DAT_1000_0b30 = 0;
    DAT_1000_0b2e = pcVar9;
    while( true ) {
      if (DAT_1000_0b36 <= pcVar9) {
        FUN_1000_17e2();
        *pcVar10 = '\0';
        *param_2 = (ZEXT24(pcVar10 + (4 - (int)(char *)param_6)) & 0xfffffffc) + DAT_1000_0b3e;
        out(0x3ce,5);
        return 0x3ce0005;
      }
      if (*pcVar9 != '\0') {
        FUN_1000_17e2();
        FUN_1000_1865();
        goto LAB_1000_166b;
      }
      bVar3 = FUN_1000_1980();
      pcVar8 = pcVar7;
      if (((bVar3 & 0xf0) == 0) && (bVar4 = FUN_1000_1980(), pcVar8 = pcVar7, bVar4 == bVar3)) {
        FUN_1000_17e2();
        FUN_1000_188a();
        goto LAB_1000_166b;
      }
      FUN_1000_19de();
      iVar5 = FUN_1000_1a1f();
      if (iVar5 != 0) break;
      DAT_1000_0b30 = DAT_1000_0b30 + 1;
      pcVar9 = pcVar9 + 1;
      pcVar7 = pcVar8;
    }
    iVar5 = FUN_1000_17e2();
    DAT_1000_0b32 = (int)pcVar9 - iVar5;
    FUN_1000_18c1();
    DAT_1000_0b39 = pcVar8;
    FUN_1000_1a61();
    iVar5 = DAT_1000_0b32;
    DAT_1000_0b34 = pcVar8;
    DAT_1000_0b3b = pcVar9;
    while (iVar6 = FUN_1000_1a1f(), pcVar9 = DAT_1000_0b3b, pcVar7 = DAT_1000_0b34, iVar6 != 0) {
      FUN_1000_1a61(iVar5);
      iVar5 = extraout_DX;
      if (DAT_1000_0b34 < pcVar8) {
        DAT_1000_0b32 = extraout_DX;
        DAT_1000_0b34 = pcVar8;
      }
    }
    if (DAT_1000_0b34 < (char *)0x2) {
      FUN_1000_18c1();
      func_0x000119e9();
      pcVar7 = pcVar7 + 1;
      iVar5 = (int)pcVar9 - DAT_1000_0b32;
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
      iVar5 = (int)DAT_1000_0b3b - DAT_1000_0b32;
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
      pcVar2 = DAT_1000_0b34;
      if ((char)((uint)DAT_1000_0b34 >> 8) == '\0') {
        pcVar10 = pcVar8 + 1;
        *pcVar8 = (char)DAT_1000_0b34;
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



/* 1000:17e2 FUN_1000_17e2 */

undefined2 __cdecl16near FUN_1000_17e2(void)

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
    DAT_1000_0b3e = DAT_1000_0b3e + 0x8000;
  }
  iVar2 = DAT_1000_0b30;
  uVar1 = DAT_1000_0b2e;
  if (DAT_1000_0b30 != 0) {
    unaff_SI = uVar1;
    if (DAT_1000_0b30 == 1) {
      *unaff_DI = 4;
      FUN_1000_18ef();
    }
    else {
      uVar3 = (undefined1)DAT_1000_0b30;
      if ((char)((uint)DAT_1000_0b30 >> 8) == '\0') {
        *unaff_DI = 5;
        unaff_DI[1] = uVar3;
        FUN_1000_18ef();
      }
      else {
        *unaff_DI = 6;
        *(int *)(unaff_DI + 1) = iVar2;
        FUN_1000_18ef();
      }
    }
  }
  DAT_1000_0b30 = 0;
  DAT_1000_0b2e = unaff_SI;
  return in_AX;
}



/* 1000:1845 FUN_1000_1845 */

void __cdecl16near FUN_1000_1845(void)

{
  char *pcVar1;
  int iVar2;
  int unaff_BP;
  int unaff_SI;
  char *pcVar3;
  undefined2 unaff_SS;
  
  iVar2 = DAT_1000_0b36 - unaff_SI;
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



/* 1000:1865 FUN_1000_1865 */

void __cdecl16near FUN_1000_1865(void)

{
  uint in_CX;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  
  FUN_1000_1845();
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



/* 1000:188a FUN_1000_188a */

undefined4 __cdecl16near FUN_1000_188a(void)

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
  
  FUN_1000_18c1();
  in_CX = in_CX - unaff_SI;
  do {
    cVar1 = FUN_1000_1980();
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



/* 1000:18c1 FUN_1000_18c1 */

void __cdecl16near FUN_1000_18c1(void)

{
  if (DAT_1000_0b38 == '\0') {
    FUN_1000_18d6();
  }
  return;
}



/* 1000:18d6 FUN_1000_18d6 */

undefined2 __cdecl16near FUN_1000_18d6(void)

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



/* 1000:18ef FUN_1000_18ef */

undefined4 __cdecl16near FUN_1000_18ef(void)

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



/* 1000:1956 FUN_1000_1956 */

undefined2 __cdecl16near FUN_1000_1956(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



/* 1000:1971 FUN_1000_1971 */

undefined2 FUN_1000_1971(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



/* 1000:1980 FUN_1000_1980 */

void __cdecl16near FUN_1000_1980(void)

{
  return;
}



/* 1000:19de FUN_1000_19de */

uint __cdecl16near FUN_1000_19de(void)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  int unaff_SI;
  long *plVar4;
  long *plVar5;
  int unaff_ES;
  bool bVar6;
  
  iVar3 = 0x3ffc;
  FUN_1000_1971();
  plVar4 = (long *)(unaff_SI + -0x14);
  bVar6 = plVar4 == (long *)0x0;
  plVar5 = plVar4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    plVar1 = plVar5;
    plVar5 = plVar5 + -1;
    bVar6 = *(long *)(unaff_SI + -0x10) == *plVar1;
  } while (!bVar6);
  if (bVar6) {
    uVar2 = (uint)((int)plVar4 - (int)plVar5) >> 2;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* 1000:1a1f FUN_1000_1a1f */

undefined4 __cdecl16near FUN_1000_1a1f(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  uint in_AX;
  uint in_CX;
  long *in_DX;
  int in_BX;
  int unaff_BP;
  long *unaff_SI;
  int unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  if (in_CX < *(uint *)(unaff_BP + unaff_DI)) {
    in_AX = in_AX - (in_BX - DAT_1000_0b39);
  }
  if (0x3ffb < in_AX) {
    in_AX = 0x3ffc;
  }
  FUN_1000_1971();
  FUN_1000_1956();
  do {
    if (in_AX == 0) break;
    in_AX = in_AX - 1;
    plVar2 = in_DX;
    in_DX = in_DX + 1;
    plVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
  } while (*plVar1 == *plVar2);
  return CONCAT22(param_1,param_3);
}



/* 1000:1a61 FUN_1000_1a61 */

void __cdecl16near FUN_1000_1a61(void)

{
  undefined1 *puVar1;
  uint in_CX;
  uint uVar2;
  uint uVar3;
  int unaff_BP;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined2 unaff_SS;
  int unaff_DS;
  
  iVar6 = (int)((ulong)*(undefined4 *)(unaff_BP + 0xc) >> 0x10);
  do {
    uVar2 = in_CX;
    if (0x1fff < in_CX) {
      uVar2 = 0x2000;
    }
    puVar4 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)0x0;
    out(0x3ce,4);
    uVar3 = uVar2;
    do {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar5 = *puVar1;
      puVar5 = puVar5 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    puVar4 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)0x1;
    out(0x3ce,0x104);
    uVar3 = uVar2;
    do {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar5 = *puVar1;
      puVar5 = puVar5 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    puVar4 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)0x2;
    out(0x3ce,0x204);
    uVar3 = uVar2;
    do {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar5 = *puVar1;
      puVar5 = puVar5 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    puVar4 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)0x3;
    out(0x3ce,0x304);
    uVar3 = uVar2;
    do {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar5 = *puVar1;
      puVar5 = puVar5 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    iVar6 = iVar6 + 0x800;
    unaff_DS = unaff_DS + 0x200;
    in_CX = in_CX - uVar2;
  } while (in_CX != 0);
  return;
}



/* 1000:1f3b FUN_1000_1f3b */

void __stdcall16far FUN_1000_1f3b(int *param_1)

{
  int iVar1;
  int extraout_DX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x1334)(0x1000);
  iVar1 = extraout_DX;
  if (extraout_DX < 0) {
    iVar1 = 0x7fff;
  }
  *param_1 = iVar1;
  return;
}



/* 1000:1f5e FUN_1000_1f5e */

void __stdcall16far FUN_1000_1f5e(undefined2 *param_1,undefined4 param_2)

{
  undefined2 extraout_DX;
  
  (*(code *)*(undefined2 *)0x1334)(0x1000);
  *param_1 = extraout_DX;
  return;
}



/* 1000:1f7f FUN_1000_1f7f */

void __stdcall16far FUN_1000_1f7f(int *param_1)

{
  if (*param_1 != 0) {
    (*(code *)*(undefined2 *)0x1334)(0x1000);
  }
  return;
}



/* 1000:1f9e FUN_1000_1f9e */

void __stdcall16far FUN_1000_1f9e(undefined2 *param_1,uint *param_2,undefined2 *param_3)

{
  bool bVar1;
  
  FUN_1000_20a1();
  DAT_1000_1338 = *param_2;
  DAT_1000_133a = ((uint *)param_2)[1];
  if ((DAT_1000_1338 & 1) != 0) {
    bVar1 = 0xfffe < DAT_1000_1338;
    DAT_1000_1338 = DAT_1000_1338 + 1;
    DAT_1000_133a = DAT_1000_133a + bVar1;
  }
  DAT_1000_1342 = *param_1;
  DAT_1000_1340 = *param_3;
  DAT_1000_133e = 0;
  (*DAT_1000_1334)(0x1000);
  return;
}



/* 1000:1fed FUN_1000_1fed */

void __stdcall16far
FUN_1000_1fed(undefined2 *param_1,undefined2 *param_2,uint *param_3,undefined4 param_4)

{
  bool bVar1;
  
  FUN_1000_20a1();
  DAT_1000_1344 = *param_1;
  DAT_1000_1346 = ((undefined2 *)param_1)[1];
  DAT_1000_1338 = *param_3;
  DAT_1000_133a = ((uint *)param_3)[1];
  if ((DAT_1000_1338 & 1) != 0) {
    bVar1 = 0xfffe < DAT_1000_1338;
    DAT_1000_1338 = DAT_1000_1338 + 1;
    DAT_1000_133a = DAT_1000_133a + bVar1;
  }
  DAT_1000_1342 = *param_2;
  DAT_1000_1340 = (undefined2)((ulong)param_4 >> 0x10);
  DAT_1000_133e = (undefined2)param_4;
  (*DAT_1000_1334)(0x1000);
  return;
}



/* 1000:2047 FUN_1000_2047 */

void __stdcall16far
FUN_1000_2047(undefined2 *param_1,undefined2 *param_2,uint *param_3,undefined2 param_4)

{
  bool bVar1;
  
  FUN_1000_20a1();
  DAT_1000_1344 = *param_1;
  DAT_1000_1346 = ((undefined2 *)param_1)[1];
  DAT_1000_1338 = *param_3;
  DAT_1000_133a = ((uint *)param_3)[1];
  if ((DAT_1000_1338 & 1) != 0) {
    bVar1 = 0xfffe < DAT_1000_1338;
    DAT_1000_1338 = DAT_1000_1338 + 1;
    DAT_1000_133a = DAT_1000_133a + bVar1;
  }
  DAT_1000_1342 = *param_2;
  DAT_1000_133e = 0;
  DAT_1000_1340 = param_4;
  (*DAT_1000_1334)(0x1000);
  return;
}



/* 1000:20a1 FUN_1000_20a1 */

void __cdecl16near FUN_1000_20a1(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)0x1338;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  return;
}



/* 1000:20af FUN_1000_20af */

void __stdcall16far FUN_1000_20af(undefined2 *param_1,uint *param_2,undefined2 *param_3)

{
  bool bVar1;
  
  FUN_1000_20a1();
  DAT_1000_1338 = *param_2;
  DAT_1000_133a = ((uint *)param_2)[1];
  if ((DAT_1000_1338 & 1) != 0) {
    bVar1 = 0xfffe < DAT_1000_1338;
    DAT_1000_1338 = DAT_1000_1338 + 1;
    DAT_1000_133a = DAT_1000_133a + bVar1;
  }
  DAT_1000_133c = *param_1;
  DAT_1000_1346 = *param_3;
  DAT_1000_1344 = 0;
  (*DAT_1000_1334)(0x1000);
  return;
}



/* 1000:20fe FUN_1000_20fe */

void __stdcall16far
FUN_1000_20fe(undefined2 *param_1,undefined2 *param_2,uint *param_3,undefined4 param_4)

{
  bool bVar1;
  
  FUN_1000_20a1();
  DAT_1000_1338 = *param_3;
  DAT_1000_133a = ((uint *)param_3)[1];
  if ((DAT_1000_1338 & 1) != 0) {
    bVar1 = 0xfffe < DAT_1000_1338;
    DAT_1000_1338 = DAT_1000_1338 + 1;
    DAT_1000_133a = DAT_1000_133a + bVar1;
  }
  DAT_1000_133c = *param_2;
  DAT_1000_133e = *param_1;
  DAT_1000_1340 = ((undefined2 *)param_1)[1];
  DAT_1000_1346 = (undefined2)((ulong)param_4 >> 0x10);
  DAT_1000_1344 = (undefined2)param_4;
  (*DAT_1000_1334)(0x1000);
  return;
}



/* 1000:2157 FUN_1000_2157 */

void __stdcall16far
FUN_1000_2157(undefined2 *param_1,undefined2 *param_2,uint *param_3,undefined2 param_4)

{
  bool bVar1;
  
  FUN_1000_20a1();
  DAT_1000_1338 = *param_3;
  DAT_1000_133a = ((uint *)param_3)[1];
  if ((DAT_1000_1338 & 1) != 0) {
    bVar1 = 0xfffe < DAT_1000_1338;
    DAT_1000_1338 = DAT_1000_1338 + 1;
    DAT_1000_133a = DAT_1000_133a + bVar1;
  }
  DAT_1000_133c = *param_2;
  DAT_1000_133e = *param_1;
  DAT_1000_1340 = ((undefined2 *)param_1)[1];
  DAT_1000_1344 = 0;
  DAT_1000_1346 = param_4;
  (*DAT_1000_1334)(0x1000);
  return;
}



/* 1000:21b1 FUN_1000_21b1 */

void __stdcall16far FUN_1000_21b1(undefined2 *param_1,int *param_2)

{
  undefined2 extraout_DX;
  undefined2 in_BX;
  
  if (*param_2 != 0) {
    (*(code *)*(undefined2 *)0x1334)(0x1000);
    *param_1 = in_BX;
    ((undefined2 *)param_1)[1] = extraout_DX;
  }
  return;
}



/* 1000:21d4 FUN_1000_21d4 */

void __stdcall16far FUN_1000_21d4(int *param_1)

{
  if (*param_1 != 0) {
    (*(code *)*(undefined2 *)0x1334)(0x1000);
  }
  return;
}



/* 1000:21ef FUN_1000_21ef */

void __stdcall16far
FUN_1000_21ef(int *param_1,int *param_2,undefined2 *param_3,undefined2 *param_4,undefined2 *param_5,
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
  
  FUN_1000_20a1();
  DAT_1000_1338 = 0x80;
  DAT_1000_133a = 0;
  DAT_1000_133c = *param_4;
  DAT_1000_133e = *param_3;
  DAT_1000_1340 = ((undefined2 *)param_3)[1];
  DAT_1000_1344 = 0x12b4;
  DAT_1000_1346 = 0x1000;
  (*DAT_1000_1334)(0x1000);
  pbVar8 = (byte *)*param_5;
  uVar1 = *param_6;
  pbVar7 = (byte *)0x12b4;
  iVar4 = 0x80;
  iVar5 = 0;
  iVar6 = 0;
  do {
    pbVar2 = pbVar7;
    pbVar7 = pbVar7 + 1;
    bVar3 = *pbVar2;
    if (bVar3 == 0x1a) goto LAB_1000_2270;
    if (bVar3 == 0xd) break;
    iVar5 = iVar5 + 1;
    if (bVar3 == 0x3b) goto LAB_1000_2262;
    if (0x20 < bVar3) {
      pbVar2 = pbVar8;
      pbVar8 = pbVar8 + 1;
      *pbVar2 = bVar3;
      iVar6 = iVar6 + 1;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  goto LAB_1000_226a;
  while( true ) {
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
LAB_1000_2262:
    pbVar2 = pbVar7;
    pbVar7 = pbVar7 + 1;
    if (*pbVar2 == 0xd) break;
  }
LAB_1000_226a:
  if (*pbVar7 == 10) {
    iVar5 = iVar5 + 1;
  }
LAB_1000_2270:
  *param_2 = iVar5;
  *param_1 = iVar6;
  return;
}



/* 1000:2282 FUN_1000_2282 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_2282(int param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  
  FUN_1000_20a1();
  out(0x3ce,4);
  _DAT_1000_1338 = (ulong)(uint)(param_1 * 0x50);
  DAT_1000_1342 = param_2;
  DAT_1000_1340 = param_3;
  cVar1 = '\0';
  do {
    out(0x3cf,cVar1);
    (*DAT_1000_1334)(0x1000);
    _DAT_1000_1344 = _DAT_1000_1344 + _DAT_1000_1338;
    cVar1 = cVar1 + '\x01';
  } while (cVar1 < '\x04');
  return;
}



/* 1000:22d8 FUN_1000_22d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far FUN_1000_22d8(int param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  
  FUN_1000_20a1();
  out(0x3c4,2);
  _DAT_1000_1338 = (ulong)(uint)(param_1 * 0x50);
  DAT_1000_133c = param_2;
  DAT_1000_1346 = param_3;
  cVar1 = '\x01';
  do {
    out(0x3c5,cVar1);
    (*DAT_1000_1334)(0x1000);
    _DAT_1000_133e = _DAT_1000_133e + _DAT_1000_1338;
    cVar1 = cVar1 << 1;
  } while (cVar1 != '\x10');
  out(0x3c4,0xf02);
  return 0x3c40f02;
}



/* 1000:2336 FUN_1000_2336 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_2336(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_20a1();
  _DAT_1000_1338 = param_1;
  DAT_1000_133c = param_2;
  DAT_1000_1342 = param_3;
  (*DAT_1000_1334)(0x1000);
  return;
}



/* 1000:23a8 FUN_1000_23a8 */

undefined2 __stdcall16far FUN_1000_23a8(void)

{
  undefined2 in_AX;
  
  return in_AX;
}



/* 1000:23c3 FUN_1000_23c3 */

undefined2 * __cdecl16near FUN_1000_23c3(void)

{
  undefined2 in_CX;
  undefined2 *puVar1;
  int unaff_BP;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)(*(int *)0x4b4 + -6);
  if ((undefined2 *)*(int *)(unaff_BP + 6) == puVar1) {
    *(undefined2 *)*(undefined2 *)*puVar1 = in_CX;
    return puVar1;
  }
  FUN_1000_3ce1();
  puVar1 = (undefined2 *)FUN_1000_3c52();
  return puVar1;
}



/* 1000:23fb FUN_1000_23fb */

uint __stdcall16far FUN_1000_23fb(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_DS;
  
  uVar2 = 0;
  if (((undefined2 *)*param_1 != (undefined2 *)0x0) &&
     (uVar2 = *(uint *)*(undefined2 *)*param_1 & 0x7fff, param_1 + 3 == (uint *)*(undefined2 *)0x4b4
     )) {
    uVar1 = *param_1;
    func_0x00009980(0x1000,*param_1,param_1[1],uVar2);
    uVar2 = uVar1;
    *(int *)0x4b4 = *(int *)0x4b4 + -6;
  }
  return uVar2;
}



/* 1000:2439 FUN_1000_2439 */

uint __stdcall16far FUN_1000_2439(void)

{
  uint uVar1;
  int in_CX;
  byte *in_BX;
  undefined2 unaff_ES;
  
  FUN_1000_3bfb();
  if (in_CX != 0) {
    uVar1 = (uint)*in_BX;
    FUN_1000_3d6e();
    return uVar1;
  }
  uVar1 = FUN_1000_573e();
  return uVar1;
}



/* 1000:244e FUN_1000_244e */

int __stdcall16far FUN_1000_244e(undefined2 param_1,int param_2,int param_3)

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
  
  uVar3 = FUN_1000_3bfb();
  uVar5 = in_CX;
  FUN_1000_3bfe(uVar3);
  if (uVar5 != 0) {
    if ((int)(param_3 - 1U) < 0) {
      iVar4 = FUN_1000_573e();
      return iVar4;
    }
    if (param_3 - 1U < uVar5) {
      in_CX = in_CX - 1;
      if ((int)in_CX < 0) goto LAB_1000_249a;
      uVar7 = param_3 - 1;
      pcVar8 = (char *)(param_2 + uVar7);
      uVar6 = uVar5 - in_CX;
      if (in_CX <= uVar5 && uVar6 != 0) {
        param_3 = uVar6 - uVar7;
        bVar10 = param_3 == 0;
        if (uVar7 <= uVar6 && !bVar10) {
LAB_1000_2488:
          do {
            if (param_3 != 0) {
              param_3 = param_3 + -1;
              pcVar1 = pcVar8;
              pcVar8 = pcVar8 + 1;
              bVar10 = *in_BX == *pcVar1;
              if (!bVar10) goto LAB_1000_2488;
            }
            uVar5 = in_CX;
            pcVar9 = pcVar8;
            pcVar2 = in_BX;
            if (!bVar10) goto LAB_1000_24b0;
            do {
              if (uVar5 == 0) break;
              bVar10 = pcVar2[1] == *pcVar9;
              uVar5 = uVar5 - 1;
              pcVar9 = pcVar9 + 1;
              pcVar2 = pcVar2 + 1;
            } while (bVar10);
          } while (!bVar10);
          param_3 = uVar6 - param_3;
          goto LAB_1000_249a;
        }
      }
    }
  }
LAB_1000_24b0:
  param_3 = 0;
LAB_1000_249a:
  FUN_1000_3d6e();
  FUN_1000_3d6e();
  return param_3;
}



/* 1000:24ca FUN_1000_24ca */

void __stdcall16far FUN_1000_24ca(uint param_1,undefined2 param_2)

{
  int iVar1;
  uint in_CX;
  
  FUN_1000_3bfe();
  iVar1 = in_CX - param_1;
  if (in_CX < param_1) {
    iVar1 = 0;
  }
  FUN_1000_2514(iVar1,param_2);
  return;
}



/* 1000:24f7 FUN_1000_24f7 */

void __stdcall16far FUN_1000_24f7(undefined2 param_1,int param_2,undefined2 param_3)

{
  FUN_1000_3bfe();
  if (0 < param_2) {
    FUN_1000_2514(param_2 + -1,param_3);
    return;
  }
  FUN_1000_573e();
  return;
}



/* 1000:2514 FUN_1000_2514 */

void FUN_1000_2514(void)

{
  FUN_1000_251e();
  return;
}



/* 1000:251e FUN_1000_251e */

undefined2 * __cdecl16near FUN_1000_251e(void)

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
    puVar5 = (undefined2 *)FUN_1000_573e();
    return puVar5;
  }
  uVar4 = in_CX - in_AX;
  if (in_AX <= in_CX && uVar4 != 0) {
    if ((uVar4 <= in_DX) && (in_DX = uVar4, in_AX == 0)) {
      return (undefined2 *)*(undefined2 *)(unaff_BP + 6);
    }
    if (in_DX != 0) {
      iVar7 = unaff_DS;
      puVar3 = (undefined2 *)FUN_1000_23c3();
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
        func_0x0000984e(0x1000,puVar5,*puVar3,puVar3[1],puVar3);
        puVar3 = puVar5;
      }
      return puVar3;
    }
  }
  FUN_1000_3d8b();
  return (undefined2 *)0x52e;
}



/* 1000:258b FUN_1000_258b */

void __stdcall16far FUN_1000_258b(void)

{
  FUN_1000_259a();
  return;
}



/* 1000:259a FUN_1000_259a */

undefined2 __cdecl16near FUN_1000_259a(void)

{
  undefined1 *puVar1;
  undefined1 in_AL;
  undefined2 uVar2;
  int in_CX;
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  
  if (in_CX < 0) {
    uVar2 = FUN_1000_573e();
    return uVar2;
  }
  if (in_CX != 0) {
    uVar2 = FUN_1000_3ce1();
    for (; in_CX != 0; in_CX = in_CX + -1) {
      puVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      *puVar1 = in_AL;
    }
    return uVar2;
  }
  return 0x52e;
}



/* 1000:25ac FUN_1000_25ac */

void __stdcall16far FUN_1000_25ac(void)

{
  FUN_1000_259a();
  return;
}



/* 1000:25bc FUN_1000_25bc */

void __stdcall16far FUN_1000_25bc(void)

{
  int in_CX;
  
  FUN_1000_3bfb();
  if (in_CX != 0) {
    FUN_1000_3d6e();
    FUN_1000_259a();
    return;
  }
  FUN_1000_573e();
  return;
}



/* 1000:25d5 FUN_1000_25d5 */

void __stdcall16far FUN_1000_25d5(undefined1 param_1,undefined2 param_2)

{
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  
  FUN_1000_3ce1();
  *unaff_DI = param_1;
  *(undefined2 *)(unaff_DI + 1) = param_2;
  return;
}



/* 1000:2660 FUN_1000_2660 */

void __stdcall16far FUN_1000_2660(void)

{
  FUN_1000_3bfb();
  return;
}



/* 1000:26d1 FUN_1000_26d1 */

void __stdcall16far FUN_1000_26d1(void)

{
  FUN_1000_3dc5();
  return;
}



/* 1000:26e6 FUN_1000_26e6 */

void __stdcall16far FUN_1000_26e6(void)

{
  FUN_1000_3dc5();
  return;
}



/* 1000:26fb FUN_1000_26fb */

void __stdcall16far FUN_1000_26fb(void)

{
  FUN_1000_3dc5();
  return;
}



/* 1000:273d FUN_1000_273d */

void __stdcall16far FUN_1000_273d(void)

{
  FUN_1000_275d();
  return;
}



/* 1000:274d FUN_1000_274d */

void __stdcall16far FUN_1000_274d(void)

{
  FUN_1000_275d();
  return;
}



/* 1000:275d FUN_1000_275d */

undefined4 __cdecl16near FUN_1000_275d(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000_3ce1();
  func_0x00000cbd(0x1000);
  return uVar1;
}



/* 1000:276f FUN_1000_276f */

int * __stdcall16far FUN_1000_276f(int *param_1,int *param_2)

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
  
  FUN_1000_3bfb();
  if ((in_CX != 0) && (unaff_ES == *(int *)0x286)) {
    piVar5 = (int *)func_0x00003c97(0x1000,in_CX,in_BX);
    return piVar5;
  }
  if (*param_1 == 0) {
    FUN_1000_2823();
  }
  puVar4 = (undefined2 *)param_2[1];
  if (puVar4 == (undefined2 *)param_1[1]) {
    piVar5 = (int *)*param_2;
    if ((piVar5 == (int *)*(undefined2 *)(*(int *)0x4b4 + -6)) &&
       (puVar4 == (undefined2 *)*(undefined2 *)0x47d)) {
      uVar6 = *puVar4;
      LOCK();
      iVar1 = *(int *)*param_1;
      *(int *)*param_1 = *piVar5;
      UNLOCK();
      *piVar5 = iVar1;
      piVar5 = (int *)func_0x00009980(0x1000,piVar5,puVar4);
      *(int *)0x4b4 = *(int *)0x4b4 + -6;
      return piVar5;
    }
    if (piVar5 == (int *)*param_1) {
      return piVar5;
    }
  }
  uVar6 = FUN_1000_3bfe();
  if (in_CX == 0) {
    piVar5 = param_1;
    func_0x00009980(0x1000,*param_1,param_1[1],param_1,uVar6);
  }
  else {
    FUN_1000_3d14();
    piVar5 = (int *)FUN_1000_3c52();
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
  FUN_1000_3d6e();
  return piVar5;
}



/* 1000:2794 FUN_1000_2794 */

int * __stdcall16far FUN_1000_2794(int *param_1,int *param_2)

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
    FUN_1000_2823();
  }
  puVar4 = (undefined2 *)param_2[1];
  if (puVar4 == (undefined2 *)param_1[1]) {
    piVar5 = (int *)*param_2;
    if ((piVar5 == (int *)*(undefined2 *)(*(int *)0x4b4 + -6)) &&
       (puVar4 == (undefined2 *)*(undefined2 *)0x47d)) {
      uVar6 = *puVar4;
      LOCK();
      iVar1 = *(int *)*param_1;
      *(int *)*param_1 = *piVar5;
      UNLOCK();
      *piVar5 = iVar1;
      piVar5 = (int *)func_0x00009980(0x1000,piVar5,puVar4);
      *(int *)0x4b4 = *(int *)0x4b4 + -6;
      return piVar5;
    }
    if (piVar5 == (int *)*param_1) {
      return piVar5;
    }
  }
  uVar6 = FUN_1000_3bfe();
  if (in_CX == 0) {
    piVar5 = param_1;
    func_0x00009980(0x1000,*param_1,param_1[1],param_1,uVar6);
  }
  else {
    FUN_1000_3d14();
    piVar5 = (int *)FUN_1000_3c52();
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
  FUN_1000_3d6e();
  return piVar5;
}



/* 1000:2823 FUN_1000_2823 */

void __cdecl16near FUN_1000_2823(void)

{
  byte bVar1;
  int iVar2;
  int extraout_DX;
  int *piVar3;
  int *unaff_DI;
  undefined2 unaff_DS;
  undefined1 in_ZF;
  
  FUN_1000_2856();
  unaff_DI[1] = extraout_DX;
  if ((bool)in_ZF) {
    piVar3 = unaff_DI;
    FUN_1000_3df8();
    bVar1 = *(byte *)(piVar3 + -5);
    *(char *)(piVar3 + -5) = (char)piVar3[-5] + '\x01';
    *unaff_DI = (uint)bVar1 * 2 + piVar3[-6];
  }
  else {
    iVar2 = func_0x000097f4(0x1000,0,extraout_DX);
    if (iVar2 == 0) {
      FUN_1000_57e2();
      return;
    }
    *unaff_DI = iVar2;
  }
  return;
}



/* 1000:2856 FUN_1000_2856 */

void __cdecl16near FUN_1000_2856(void)

{
  return;
}



/* 1000:31fa FUN_1000_31fa */

void FUN_1000_31fa(void)

{
  undefined1 extraout_AH;
  undefined2 unaff_DS;
  
  FUN_1000_3206();
  func_0x00001167(0x1000,CONCAT11(extraout_AH,*(undefined1 *)0x1ac));
  *(byte *)0x275 = *(byte *)0x275 & 0xfb;
  if ((*(byte *)0x275 & 2) != 0) {
    FUN_1000_61e3();
    return;
  }
  return;
}



/* 1000:3206 FUN_1000_3206 */

void __cdecl16near FUN_1000_3206(void)

{
  undefined2 unaff_DS;
  
  *(byte *)0x275 = *(byte *)0x275 & 0xfb;
  if ((*(byte *)0x275 & 2) != 0) {
    FUN_1000_61e3();
    return;
  }
  return;
}



/* 1000:3564 FUN_1000_3564 */

undefined1 * __stdcall16far FUN_1000_3564(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined2 unaff_DS;
  
  piVar1 = (int *)0x5be;
  do {
    piVar1 = (int *)piVar1[2];
  } while (*piVar1 != param_3);
  piVar1[5] = piVar1[5] + (param_1 - param_2);
  return &stack0xfffe;
}



/* 1000:3583 FUN_1000_3583 */

/* WARNING: Instruction at (ram,0x0001578c) overlaps instruction at (ram,0x0001578b)
    */

void FUN_1000_3583(void)

{
  code *pcVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  int in_CX;
  undefined2 uVar5;
  int iVar6;
  uint extraout_DX;
  undefined2 unaff_DS;
  undefined1 uVar7;
  bool bVar8;
  long lVar9;
  
  FUN_1000_3616();
  if ((((*(char *)0x679 != '\0') &&
       (iVar4 = *(int *)(in_CX + 0x5ef), (char)((uint)iVar4 >> 8) != '.')) &&
      ((iVar4 != 0x4d4f || (*(int *)(in_CX + 0x5ed) != 0x432e)))) &&
     ((iVar4 != 0x4558 || (*(int *)(in_CX + 0x5ed) != 0x452e)))) goto code_r0x00015773;
  *(undefined2 *)0x7d4 = 0;
  FUN_1000_5d9d();
  uVar7 = (undefined1)((uint)in_CX >> 8);
  FUN_1000_61e3();
  func_0x00001176(0x1000);
  (*(code *)*(undefined2 *)0x256)(0xca);
  uVar5 = CONCAT11(uVar7,0xff);
  func_0x0000a246(0xca);
  func_0x00001218(0xa24,*(undefined2 *)0x679,0x5f2);
  FUN_1000_3bfe();
  uVar3 = FUN_1000_53bb();
  if ((uVar3 & 1) != 0) goto code_r0x00015773;
  FUN_1000_54f9();
  uVar7 = 0;
  *(undefined2 *)0x47f = 0;
  FUN_1000_3dda();
  *(undefined2 *)0x494 = 0;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)uVar7) goto code_r0x00015773;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (((bool)uVar7) || (bVar8 = false, (extraout_DX & 0x80) != 0)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    goto code_r0x00015773;
  }
  *(undefined2 *)0x673 = uVar5;
  *(undefined2 *)0x679 = 0xffff;
  iVar6 = 0x1c;
  pcVar1 = (code *)swi(0x21);
  iVar4 = (*pcVar1)();
  uVar7 = true;
  if (bVar8) {
LAB_1000_36a0:
    if (!(bool)uVar7) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      if (!(bool)uVar7) {
        iVar4 = *(int *)0x683 * 0x20;
        uVar3 = *(int *)0x681 + 0xfU >> 4;
        if (uVar3 != 0) {
          iVar4 = iVar4 + -0x20 + uVar3;
        }
        *(int *)0x677 = (iVar4 - *(int *)0x687) + *(int *)0x689;
        goto LAB_1000_36d2;
      }
    }
  }
  else {
    if ((iVar4 == iVar6) && (*(int *)0x67f == 0x5a4d)) {
      *(int *)0x679 = *(int *)0x679 + 1;
      uVar7 = 0;
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_36a0;
    }
LAB_1000_36d2:
    bVar8 = false;
    pcVar1 = (code *)swi(0x21);
    lVar9 = (*pcVar1)();
    if (!bVar8) {
      uVar2 = lVar9 + 0xf;
      uVar3 = (uint)(uVar2 >> 0x10);
      *(undefined2 *)0x675 =
           (int)(((ulong)((uVar3 >> 3 & 1) != 0) << 0x10 |
                 ((ulong)((uVar3 >> 2 & 1) != 0) << 0x10 |
                 ((ulong)((uVar3 >> 1 & 1) != 0) << 0x10 |
                 (ulong)(CONCAT12((uVar2 & 0x10000) != 0,(int)uVar2) >> 1)) >> 1) >> 1) >> 1);
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      return;
    }
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
code_r0x00015773:
  FUN_1000_57e2();
  return;
}



/* 1000:3616 FUN_1000_3616 */

/* WARNING: Instruction at (ram,0x000157a7) overlaps instruction at (ram,0x000157a6)
    */

void __cdecl16near FUN_1000_3616(void)

{
  code *pcVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  undefined2 in_CX;
  int iVar5;
  uint extraout_DX;
  undefined2 unaff_DS;
  undefined1 uVar6;
  bool bVar7;
  long lVar8;
  
  FUN_1000_3bfe();
  uVar3 = FUN_1000_53bb();
  if ((uVar3 & 1) != 0) goto code_r0x0001578e;
  FUN_1000_54f9();
  uVar6 = 0;
  *(undefined2 *)0x47f = 0;
  FUN_1000_3dda();
  *(undefined2 *)0x494 = 0;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if ((bool)uVar6) goto code_r0x0001578e;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (((bool)uVar6) || (bVar7 = false, (extraout_DX & 0x80) != 0)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    goto code_r0x0001578e;
  }
  *(undefined2 *)0x673 = in_CX;
  *(undefined2 *)0x679 = 0xffff;
  iVar5 = 0x1c;
  pcVar1 = (code *)swi(0x21);
  iVar4 = (*pcVar1)();
  uVar6 = true;
  if (bVar7) {
LAB_1000_36a0:
    if (!(bool)uVar6) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      if (!(bool)uVar6) {
        iVar4 = *(int *)0x683 * 0x20;
        uVar3 = *(int *)0x681 + 0xfU >> 4;
        if (uVar3 != 0) {
          iVar4 = iVar4 + -0x20 + uVar3;
        }
        *(int *)0x677 = (iVar4 - *(int *)0x687) + *(int *)0x689;
        goto LAB_1000_36d2;
      }
    }
  }
  else {
    if ((iVar4 == iVar5) && (*(int *)0x67f == 0x5a4d)) {
      *(int *)0x679 = *(int *)0x679 + 1;
      uVar6 = 0;
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_36a0;
    }
LAB_1000_36d2:
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    lVar8 = (*pcVar1)();
    if (!bVar7) {
      uVar2 = lVar8 + 0xf;
      uVar3 = (uint)(uVar2 >> 0x10);
      *(undefined2 *)0x675 =
           (int)(((ulong)((uVar3 >> 3 & 1) != 0) << 0x10 |
                 ((ulong)((uVar3 >> 2 & 1) != 0) << 0x10 |
                 ((ulong)((uVar3 >> 1 & 1) != 0) << 0x10 |
                 (ulong)(CONCAT12((uVar2 & 0x10000) != 0,(int)uVar2) >> 1)) >> 1) >> 1) >> 1);
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      return;
    }
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
code_r0x0001578e:
  FUN_1000_57e2();
  return;
}



/* 1000:3893 FUN_1000_3893 */

void FUN_1000_3893(void)

{
  FUN_1000_57b6();
  return;
}



/* 1000:3aa5 FUN_1000_3aa5 */

void __cdecl16near FUN_1000_3aa5(void)

{
  return;
}



/* 1000:3ad1 FUN_1000_3ad1 */

void __cdecl16near FUN_1000_3ad1(void)

{
  return;
}



/* 1000:3b1b FUN_1000_3b1b */

void __stdcall16far FUN_1000_3b1b(void)

{
  FUN_1000_5afa();
  return;
}



/* 1000:3b2b FUN_1000_3b2b */

int __stdcall16far FUN_1000_3b2b(int param_1)

{
  undefined2 unaff_DS;
  
  return *(int *)(param_1 + 4) << 4;
}



/* 1000:3b41 FUN_1000_3b41 */

int * __stdcall16far FUN_1000_3b41(void)

{
  int *piVar1;
  undefined2 unaff_DS;
  
  piVar1 = (int *)0x298;
  do {
    piVar1 = piVar1 + 3;
    if ((int *)0x471 < piVar1) {
      return (int *)0x0;
    }
  } while (*piVar1 != 0);
  return piVar1;
}



/* 1000:3bb6 FUN_1000_3bb6 */

void __stdcall16far FUN_1000_3bb6(void)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  int in_CX;
  int iVar3;
  undefined1 *unaff_SI;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  undefined1 in_CF;
  undefined4 uVar4;
  
  uVar4 = FUN_1000_3bcb();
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
  if ((bool)in_CF) {
    *(char *)unaff_DI = (char)((ulong)uVar4 >> 0x10);
  }
  FUN_1000_3d8b();
  return;
}



/* 1000:3bcb FUN_1000_3bcb */

undefined4 __cdecl16near FUN_1000_3bcb(void)

{
  uint in_CX;
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
  FUN_1000_3bfe(*(undefined2 *)(unaff_BP + 0xc));
  uVar1 = *(uint *)(unaff_BP + 6);
  if (uVar1 == 0) {
    FUN_1000_3bfe();
  }
  if (uVar1 < in_CX) {
    in_CX = uVar1;
  }
  return CONCAT22(0x2020,in_CX);
}



/* 1000:3bfb FUN_1000_3bfb */

int * FUN_1000_3bfb(void)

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



/* 1000:3bfe FUN_1000_3bfe */

void __cdecl16near FUN_1000_3bfe(void)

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



/* 1000:3c52 FUN_1000_3c52 */

void __cdecl16near FUN_1000_3c52(void)

{
  undefined2 *in_BX;
  undefined2 unaff_SS;
  
  if ((*(byte *)(*(int *)*in_BX + 1) & 0x80) == 0) {
    return;
  }
  return;
}



/* 1000:3c77 FUN_1000_3c77 */

undefined2 __cdecl16near FUN_1000_3c77(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  FUN_1000_3bfe();
  uVar2 = 0x52e;
  if (in_CX != 0) {
    iVar1 = *(int *)0x4b4;
    if (iVar1 == 0x52e) {
      uVar2 = FUN_1000_57e2();
      return uVar2;
    }
    *(int *)0x4b4 = *(int *)0x4b4 + 6;
    *(undefined2 *)(iVar1 + 4) = *(undefined2 *)0x47f;
    uVar2 = func_0x00002875(0x1000,iVar1,in_BX);
  }
  return uVar2;
}



/* 1000:3cc8 FUN_1000_3cc8 */

undefined2 __cdecl16near FUN_1000_3cc8(undefined2 *param_1,undefined2 *param_2,undefined2 param_3)

{
  int in_AX;
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  
  if (in_AX != 0) {
    *(undefined2 *)*param_2 = in_stack_00000000;
    return param_3;
  }
  uVar1 = FUN_1000_57e2();
  return uVar1;
}



/* 1000:3ce1 FUN_1000_3ce1 */

/* WARNING: Instruction at (ram,0x00015756) overlaps instruction at (ram,0x00015755)
    */

void FUN_1000_3ce1(void)

{
  undefined2 *puVar1;
  uint in_CX;
  undefined2 unaff_SS;
  
  puVar1 = (undefined2 *)*(int *)0x4b4;
  if (puVar1 != (undefined2 *)0x52e) {
    *(int *)0x4b4 = *(int *)0x4b4 + 6;
    puVar1[2] = *(undefined2 *)0x47f;
    if (in_CX < 0xfffe) {
      func_0x0000984b(0x1000,in_CX + 2,*puVar1,puVar1[1]);
      FUN_1000_3cc8();
      return;
    }
  }
  FUN_1000_57e2();
  return;
}



/* 1000:3d14 FUN_1000_3d14 */

void __cdecl16near FUN_1000_3d14(void)

{
  undefined2 *in_AX;
  uint in_CX;
  undefined2 *in_DX;
  undefined2 unaff_SS;
  
  if (in_CX == *(uint *)*in_AX) {
    return;
  }
  if (in_CX < 0xfffe) {
    func_0x0000984b(0x1000,in_CX + 2);
    FUN_1000_3cc8();
    return;
  }
  FUN_1000_57e2();
  return;
}



/* 1000:3d6e FUN_1000_3d6e */

void __cdecl16near FUN_1000_3d6e(void)

{
  int in_AX;
  undefined2 unaff_SS;
  
  if (in_AX + 6 != *(int *)0x4b4) {
    return;
  }
  FUN_1000_3d96();
  *(int *)0x4b4 = *(int *)0x4b4 + -6;
  return;
}



/* 1000:3d8b FUN_1000_3d8b */

void __cdecl16near FUN_1000_3d8b(void)

{
  int in_BX;
  undefined2 unaff_SS;
  
  if (in_BX + 6 != *(int *)0x4b4) {
    return;
  }
  FUN_1000_3d96();
  *(int *)0x4b4 = *(int *)0x4b4 + -6;
  return;
}



/* 1000:3d96 FUN_1000_3d96 */

void __cdecl16near FUN_1000_3d96(void)

{
  undefined2 *in_BX;
  undefined2 unaff_SS;
  
  if (in_BX[1] != 0) {
    func_0x00009980(0x1000,*in_BX,in_BX[1]);
  }
  return;
}



/* 1000:3dc5 FUN_1000_3dc5 */

void __cdecl16near FUN_1000_3dc5(void)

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
  
  FUN_1000_3ce1();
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



/* 1000:3dda FUN_1000_3dda */

void __cdecl16near FUN_1000_3dda(void)

{
  uint in_AX;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  while ((*(int *)0x4b4 != 0x4b6 && (in_AX <= *(uint *)(*(int *)0x4b4 + -2)))) {
    FUN_1000_3d8b();
  }
  return;
}



/* 1000:3df8 FUN_1000_3df8 */

void __cdecl16near FUN_1000_3df8(void)

{
  undefined1 *in_BX;
  undefined1 *puVar1;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  if (&stack0x0000 <= in_BX) {
    for (puVar1 = (undefined1 *)*(uint *)0x477; puVar1 <= in_BX;
        puVar1 = *(undefined1 **)(puVar1 + -2)) {
    }
  }
  return;
}



/* 1000:50dc FUN_1000_50dc */

undefined2 __cdecl16near FUN_1000_50dc(void)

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
    cVar1 = (*(code *)*(undefined2 *)0x24a)(0x1000);
    unaff_BP = (int *)*piVar5;
  } while (unaff_BP != (int *)*(int *)0x477);
  if (unaff_BP == (int *)*(int *)0x475) {
    iVar4 = *(int *)*(int *)0x269;
    iVar3 = ((int *)*(int *)0x269)[1];
  }
  else {
    iVar3 = piVar2[2];
    if (*(char *)0x7c7 == '\0') {
      *(undefined1 *)0x7c7 = *(undefined1 *)0x25e;
    }
    iVar4 = *(int *)0x269;
    cVar1 = FUN_1000_512c();
    iVar4 = *(int *)(iVar4 + -4);
  }
  return *(undefined2 *)(cVar1 + iVar4);
}



/* 1000:512c FUN_1000_512c */

undefined2 __cdecl16near FUN_1000_512c(void)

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



/* 1000:51b6 FUN_1000_51b6 */

void FUN_1000_51b6(void)

{
  int iVar1;
  undefined2 unaff_DS;
  undefined1 uVar2;
  
  uVar2 = *(uint *)0x494 == 0x9400;
  if (*(uint *)0x494 < 0x9400) {
    FUN_1000_588d();
    iVar1 = FUN_1000_50dc();
    if (iVar1 != 0) {
      FUN_1000_588d();
      FUN_1000_5229();
      if ((bool)uVar2) {
        FUN_1000_588d();
      }
      else {
        FUN_1000_58eb();
        FUN_1000_588d();
      }
    }
  }
  FUN_1000_588d();
  FUN_1000_50dc();
  iVar1 = 8;
  do {
    FUN_1000_58e2();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_1000_588d();
  FUN_1000_521f();
  FUN_1000_58e2();
  FUN_1000_58cd();
  FUN_1000_58cd();
  return;
}



/* 1000:521f FUN_1000_521f */

void FUN_1000_521f(void)

{
  FUN_1000_58cd();
  FUN_1000_58cd();
  return;
}



/* 1000:5229 FUN_1000_5229 */

uint __cdecl16near FUN_1000_5229(void)

{
  uint *puVar1;
  uint uVar2;
  uint in_AX;
  uint *puVar3;
  uint uVar4;
  undefined2 in_BX;
  uint uVar5;
  
  puVar3 = (uint *)FUN_1000_50dc();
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



/* 1000:525a FUN_1000_525a */

void FUN_1000_525a(void)

{
  undefined2 unaff_DS;
  
  FUN_1000_58b3();
  FUN_1000_588d();
  if (*(uint *)0x494 < 0x9800) {
    FUN_1000_51b6();
  }
  FUN_1000_58b3();
  FUN_1000_31fa();
  return;
}



/* 1000:52df FUN_1000_52df */

void __cdecl16near FUN_1000_52df(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* 1000:53bb FUN_1000_53bb */

uint __cdecl16near FUN_1000_53bb(void)

{
  int *piVar1;
  byte *pbVar2;
  code *pcVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int in_CX;
  uint extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  uint extraout_DX_02;
  uint uVar8;
  uint extraout_DX_03;
  int in_BX;
  int *piVar9;
  int *unaff_DI;
  int *piVar10;
  int *piVar11;
  byte *pbVar12;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar13;
  
  piVar9 = (int *)((int)unaff_DI + 0x81);
  if ((in_CX < 2) || (*(char *)(in_BX + 1) != ':')) {
    iVar6 = FUN_1000_5510();
  }
  else {
    in_CX = in_CX + -2;
    iVar6 = FUN_1000_3ad1();
  }
  piVar10 = unaff_DI + 1;
  *unaff_DI = iVar6;
  *(undefined2 *)0x7a8 = piVar10;
  if (iVar6 + -0x3a40 != 0) {
    pcVar3 = (code *)swi(0x21);
    iVar6 = (*pcVar3)(piVar9,iVar6 + -0x3a40);
    bVar13 = iVar6 == -1;
    if (!bVar13) {
      if ((in_CX == 0) || (FUN_1000_54f2(), piVar11 = piVar10, !bVar13)) {
        FUN_1000_5519();
        iVar6 = -1;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          piVar1 = piVar10;
          piVar10 = (int *)((int)piVar10 + 1);
        } while ((char)*piVar1 != '\0');
        piVar11 = (int *)((int)piVar10 + -1);
        if ((char)piVar10[-1] != '\\') {
          *(char *)(int *)((int)piVar10 + -1) = '\\';
          piVar11 = piVar10;
        }
      }
      FUN_1000_54e9();
      iVar6 = 0;
      uVar7 = extraout_DX;
      if (in_CX != 0) {
        do {
          cVar4 = FUN_1000_3ad1();
          piVar1 = piVar11;
          piVar11 = (int *)((int)piVar11 + 1);
          *(char *)piVar1 = cVar4;
          if (piVar9 < piVar11) goto LAB_1000_578b_1;
          bVar13 = cVar4 == '.';
          if (bVar13) {
            if (0x83 < (byte)extraout_DX_00) goto LAB_1000_578b_1;
            uVar8 = extraout_DX_00;
            if ((byte)extraout_DX_00 < 0x82) {
              if ((extraout_DX_00 & 0x200) != 0) goto LAB_1000_578b_1;
              uVar8 = extraout_DX_00 | 0x200;
LAB_1000_5464:
              uVar8 = uVar8 & 0xff00;
            }
LAB_1000_5466:
            while( true ) {
              uVar7 = uVar8 + 1;
              bVar5 = (byte)uVar7;
              if ((0x81 < bVar5) || (bVar5 < 5)) goto LAB_1000_548b;
              if ((uVar7 & 0x200) != 0) break;
              if (bVar5 < 9) goto LAB_1000_548b;
              LOCK();
              cVar4 = *(char *)((int)piVar11 + -1);
              *(char *)((int)piVar11 + -1) = '.';
              UNLOCK();
              piVar1 = piVar11;
              piVar11 = (int *)((int)piVar11 + 1);
              *(char *)piVar1 = cVar4;
              uVar8 = CONCAT11((byte)(uVar7 >> 8) | 2,1);
            }
            piVar11 = (int *)((int)piVar11 + -1);
            uVar7 = uVar8;
          }
          else {
            bVar5 = FUN_1000_54f2();
            if (!bVar13) {
              bVar13 = bVar5 == 0x20;
              if (bVar5 < 0x20) {
LAB_1000_578b_1:
                uVar7 = FUN_1000_57e2();
                return uVar7;
              }
              pbVar12 = (byte *)0x840;
              iVar6 = 0xb;
              do {
                if (iVar6 == 0) break;
                iVar6 = iVar6 + -1;
                pbVar2 = pbVar12;
                pbVar12 = pbVar12 + 1;
                bVar13 = bVar5 == *pbVar2;
              } while (!bVar13);
              if (bVar13) goto LAB_1000_578b_1;
              if ((bVar5 == 0x2a) || (uVar8 = extraout_DX_01, bVar5 == 0x3f)) {
                uVar8 = extraout_DX_01 | 0x100;
              }
              if (0x82 < (byte)uVar8) goto LAB_1000_578b_1;
              if ((byte)uVar8 == 0x82) goto LAB_1000_5464;
              goto LAB_1000_5466;
            }
            FUN_1000_54be();
            uVar7 = extraout_DX_02;
          }
LAB_1000_548b:
          iVar6 = in_CX + -1;
          in_CX = iVar6;
        } while (iVar6 != 0);
        if (0x82 < (byte)uVar7) {
          piVar11 = (int *)((int)piVar11 + 1);
          FUN_1000_54be();
          uVar7 = extraout_DX_03;
        }
      }
      *(char *)piVar11 = (char)iVar6;
      return uVar7 >> 8;
    }
  }
  uVar7 = FUN_1000_552d();
  return uVar7;
}



/* 1000:54be FUN_1000_54be */

void FUN_1000_54be(void)

{
  char in_DL;
  uint unaff_DI;
  uint uVar1;
  undefined2 unaff_SS;
  bool bVar2;
  
  if (in_DL == -0x7d) {
    FUN_1000_54e9();
    return;
  }
  if (in_DL == -0x7c) {
    uVar1 = unaff_DI - 4;
    do {
      uVar1 = uVar1 - 1;
      bVar2 = uVar1 == 0;
      FUN_1000_54f2();
    } while (bVar2);
    if (uVar1 < *(uint *)0x7a8) {
      FUN_1000_57e2();
      return;
    }
    do {
      unaff_DI = uVar1;
      bVar2 = unaff_DI - 1 == 0;
      FUN_1000_54f2();
      uVar1 = unaff_DI - 1;
    } while (!bVar2);
  }
  *(uint *)0x7a6 = unaff_DI;
  return;
}



/* 1000:54e9 FUN_1000_54e9 */

void __cdecl16near FUN_1000_54e9(void)

{
  undefined2 unaff_DI;
  undefined2 unaff_SS;
  
  *(undefined2 *)0x7a6 = unaff_DI;
  return;
}



/* 1000:54f2 FUN_1000_54f2 */

void __cdecl16near FUN_1000_54f2(void)

{
  return;
}



/* 1000:54f9 FUN_1000_54f9 */

void __cdecl16near FUN_1000_54f9(void)

{
  char *pcVar1;
  char cVar2;
  uint in_AX;
  int in_CX;
  uint uVar3;
  char *unaff_SI;
  int unaff_DI;
  char *pcVar4;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  if ((in_AX & 6) == 0) {
    uVar3 = in_CX - 1;
    pcVar4 = (char *)(unaff_DI + uVar3);
    do {
      uVar3 = uVar3 + 1;
      if (0x81 < uVar3) {
        FUN_1000_57e2();
        return;
      }
      pcVar1 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      cVar2 = *pcVar1;
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar1 = cVar2;
    } while (cVar2 != '\0');
  }
  return;
}



/* 1000:5510 FUN_1000_5510 */

int __cdecl16near FUN_1000_5510(void)

{
  code *pcVar1;
  char cVar2;
  
  pcVar1 = (code *)swi(0x21);
  cVar2 = (*pcVar1)();
  return cVar2 + 0x3a41;
}



/* 1000:5519 FUN_1000_5519 */

void __cdecl16near FUN_1000_5519(void)

{
  code *pcVar1;
  undefined1 *unaff_DI;
  undefined2 unaff_ES;
  undefined1 in_CF;
  
  *unaff_DI = 0x5c;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!(bool)in_CF) {
    return;
  }
  FUN_1000_57e2();
  return;
}



/* 1000:552d FUN_1000_552d */

void FUN_1000_552d(void)

{
  FUN_1000_57e2();
  return;
}



/* 1000:5573 FUN_1000_5573 */

void __cdecl16near FUN_1000_5573(void)

{
  return;
}



/* 1000:5677 FUN_1000_5677 */

undefined2 FUN_1000_5677(void)

{
  char *pcVar1;
  undefined2 in_AX;
  char *pcVar2;
  undefined2 unaff_DS;
  
  if (*(char *)0x0 != '\0') {
    pcVar2 = (char *)0x1;
    do {
      pcVar1 = pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (*pcVar1 != '\0');
  }
  return in_AX;
}



/* 1000:567d FUN_1000_567d */

undefined2 __cdecl16near FUN_1000_567d(void)

{
  char cVar1;
  undefined2 in_AX;
  char *unaff_SI;
  undefined2 unaff_DS;
  
  cVar1 = *unaff_SI;
  while (cVar1 != '\0') {
    unaff_SI = unaff_SI + 1;
    cVar1 = *unaff_SI;
  }
  return in_AX;
}



/* 1000:5691 FUN_1000_5691 */

/* WARNING: Instruction at (ram,0x0001570e) overlaps instruction at (ram,0x0001570d)
    */
/* WARNING: Removing unreachable block (ram,0x000156fd) */
/* WARNING: Removing unreachable block (ram,0x0001570e) */
/* WARNING: Removing unreachable block (ram,0x00015715) */
/* WARNING: Removing unreachable block (ram,0x00015731) */
/* WARNING: Removing unreachable block (ram,0x00015726) */

uint __stdcall16far FUN_1000_5691(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0x280;
  FUN_1000_5b24();
  uVar3 = FUN_1000_5c50();
  uVar2 = (uint)uVar3;
  if (iVar5 != 0) {
    uVar4 = 0;
    iVar1 = func_0x00009db9(0x1000,0,iVar5,uVar3);
    uVar2 = 0xfff0 - iVar1;
    if ((iVar5 == 0) && (uVar4 <= uVar2)) {
      uVar2 = uVar4;
    }
  }
  return uVar2;
}



/* 1000:573e FUN_1000_573e */

void FUN_1000_573e(void)

{
  FUN_1000_57e2();
  return;
}



/* 1000:57b6 FUN_1000_57b6 */

void __cdecl16near FUN_1000_57b6(void)

{
  int *piVar1;
  int *unaff_BP;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x275 & 2) == 0) {
    FUN_1000_588d();
    FUN_1000_31fa();
    FUN_1000_588d();
    FUN_1000_588d();
    return;
  }
  *(undefined1 *)0x708 = 0xff;
  if ((code *)*(int *)0x7c8 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000157f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)0x7c8)();
    return;
  }
  *(undefined2 *)0x494 = 0x9007;
  if (unaff_BP == (int *)*(int *)0x477) {
LAB_1000_5806:
    piVar1 = (int *)&stack0xfffe;
  }
  else {
    do {
      piVar1 = unaff_BP;
      if (piVar1 == (int *)0x0) goto LAB_1000_5806;
      unaff_BP = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)*(int *)0x477);
  }
  FUN_1000_5573(piVar1);
  FUN_1000_5573();
  FUN_1000_5573();
  FUN_1000_5573();
  func_0x00000f7c(0x1000);
  *(undefined1 *)0x7c6 = 0;
  if ((*(char *)0x495 != -0x68) && ((*(byte *)0x275 & 4) != 0)) {
    *(undefined1 *)0x7c7 = 0;
    FUN_1000_5573();
    (*(code *)*(undefined2 *)0x252)(0xca);
  }
  if (*(int *)0x494 != -0x6ffa) {
    *(undefined1 *)0x1ac = 0xff;
  }
  FUN_1000_525a();
  return;
}



/* 1000:57ca FUN_1000_57ca */

void __cdecl16near FUN_1000_57ca(void)

{
  int *piVar1;
  int *unaff_BP;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x275 & 2) == 0) {
    FUN_1000_588d();
    FUN_1000_31fa();
    FUN_1000_588d();
    FUN_1000_588d();
    return;
  }
  *(undefined1 *)0x708 = 0xff;
  if ((code *)*(int *)0x7c8 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000157f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)0x7c8)();
    return;
  }
  *(undefined2 *)0x494 = 0x9804;
  if (unaff_BP == (int *)*(int *)0x477) {
LAB_1000_5806:
    piVar1 = (int *)&stack0xfffe;
  }
  else {
    do {
      piVar1 = unaff_BP;
      if (piVar1 == (int *)0x0) goto LAB_1000_5806;
      unaff_BP = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)*(int *)0x477);
  }
  FUN_1000_5573(piVar1);
  FUN_1000_5573();
  FUN_1000_5573();
  FUN_1000_5573();
  func_0x00000f7c(0x1000);
  *(undefined1 *)0x7c6 = 0;
  if ((*(char *)0x495 != -0x68) && ((*(byte *)0x275 & 4) != 0)) {
    *(undefined1 *)0x7c7 = 0;
    FUN_1000_5573();
    (*(code *)*(undefined2 *)0x252)(0xca);
  }
  if (*(int *)0x494 != -0x6ffa) {
    *(undefined1 *)0x1ac = 0xff;
  }
  FUN_1000_525a();
  return;
}



/* 1000:57e2 FUN_1000_57e2 */

void __cdecl16near FUN_1000_57e2(void)

{
  uint in_BX;
  int *piVar1;
  int *unaff_BP;
  undefined2 unaff_DS;
  
  if ((*(byte *)0x275 & 2) == 0) {
    if ((in_BX & 0xff) < 0x9a00) {
      FUN_1000_588d();
      FUN_1000_31fa();
    }
    FUN_1000_588d();
    FUN_1000_588d();
    return;
  }
  *(undefined1 *)0x708 = 0xff;
  if ((code *)*(int *)0x7c8 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000157f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(int *)0x7c8)();
    return;
  }
  *(uint *)0x494 = in_BX & 0xff;
  if (unaff_BP == (int *)*(int *)0x477) {
LAB_1000_5806:
    piVar1 = (int *)&stack0xfffe;
  }
  else {
    do {
      piVar1 = unaff_BP;
      if (piVar1 == (int *)0x0) goto LAB_1000_5806;
      unaff_BP = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)*(int *)0x477);
  }
  FUN_1000_5573(piVar1);
  FUN_1000_5573();
  FUN_1000_5573();
  FUN_1000_5573();
  func_0x00000f7c(0x1000);
  *(undefined1 *)0x7c6 = 0;
  if ((*(char *)0x495 != -0x68) && ((*(byte *)0x275 & 4) != 0)) {
    *(undefined1 *)0x7c7 = 0;
    FUN_1000_5573();
    (*(code *)*(undefined2 *)0x252)(0xca);
  }
  if (*(int *)0x494 != -0x6ffa) {
    *(undefined1 *)0x1ac = 0xff;
  }
  FUN_1000_525a();
  return;
}



/* 1000:588d FUN_1000_588d */

void __cdecl16near FUN_1000_588d(void)

{
  undefined2 extraout_DX;
  char *pcVar1;
  
  pcVar1 = (char *)FUN_1000_6037();
  if ((char *)pcVar1 == (char *)0x0) {
    pcVar1 = (char *)FUN_1000_6037();
  }
  for (; *pcVar1 != '\0'; pcVar1 = (char *)CONCAT22(extraout_DX,(char *)pcVar1 + 1)) {
    FUN_1000_58e2();
  }
  return;
}



/* 1000:58b3 FUN_1000_58b3 */

undefined4 __cdecl16near FUN_1000_58b3(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 unaff_DS;
  
  FUN_1000_58e2();
  FUN_1000_58e2();
  FUN_1000_3aa5();
  *(undefined2 *)0x5ce = extraout_DX;
  return CONCAT22(in_DX,in_AX);
}



/* 1000:58cd FUN_1000_58cd */

void FUN_1000_58cd(void)

{
  code *pcVar1;
  
  FUN_1000_58da();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* 1000:58da FUN_1000_58da */

void FUN_1000_58da(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* 1000:58e2 FUN_1000_58e2 */

void __cdecl16near FUN_1000_58e2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* 1000:58eb FUN_1000_58eb */

/* WARNING: Removing unreachable block (ram,0x00015905) */

void __cdecl16near FUN_1000_58eb(void)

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



/* 1000:592b FUN_1000_592b */

void __cdecl16near FUN_1000_592b(void)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  uVar1 = FUN_1000_5c0a();
  *(undefined2 *)0x7ca = uVar1;
  return;
}



/* 1000:5afa FUN_1000_5afa */

undefined2 __cdecl16near FUN_1000_5afa(void)

{
  undefined2 in_AX;
  int in_BX;
  int unaff_SI;
  undefined2 unaff_DS;
  
  FUN_1000_5b0d();
  *(undefined2 *)(unaff_SI + 4) = *(undefined2 *)(in_BX + 4);
  *(undefined2 *)(in_BX + 2) = 0;
  return in_AX;
}



/* 1000:5b0d FUN_1000_5b0d */

void __cdecl16near FUN_1000_5b0d(void)

{
  int in_BX;
  int iVar1;
  undefined2 unaff_DS;
  
  iVar1 = 0x7cc;
  do {
    if (*(int *)(iVar1 + 4) == in_BX) {
      return;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != 0x27e);
  FUN_1000_57ca();
  return;
}



/* 1000:5b24 FUN_1000_5b24 */

undefined4 __cdecl16near FUN_1000_5b24(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  uint uVar1;
  uint extraout_DX;
  uint uVar2;
  int iVar3;
  undefined2 unaff_DS;
  undefined4 uVar4;
  
  FUN_1000_5b7b();
  iVar3 = 0x7cc;
  uVar1 = *(uint *)0x7ce;
  do {
    uVar2 = *(uint *)(iVar3 + 2);
    uVar1 = uVar1 - *(int *)(iVar3 + 6);
    if (uVar2 != uVar1) {
      FUN_1000_5b9c();
      uVar1 = extraout_DX;
      if (*(int *)0x7d4 != 0) {
        uVar1 = FUN_1000_7034();
      }
      *(uint *)(iVar3 + 2) = uVar1;
    }
    iVar3 = *(int *)(iVar3 + 4);
    if (uVar2 < *(uint *)(iVar3 + 2)) goto LAB_1000_5b78;
  } while (iVar3 != 0x27e);
  if (*(int *)0x282 == 0) {
    return CONCAT22(in_DX,in_AX);
  }
LAB_1000_5b78:
  uVar4 = FUN_1000_57ca();
  return uVar4;
}



/* 1000:5b7b FUN_1000_5b7b */

void __cdecl16near FUN_1000_5b7b(void)

{
  code *in_AX;
  int *piVar1;
  undefined2 unaff_DS;
  
  piVar1 = (int *)0x280;
  do {
    if ((*piVar1 != 0) && (piVar1 != (int *)*(undefined2 *)0x4b0)) {
      (*in_AX)();
    }
    piVar1 = piVar1 + 3;
  } while (piVar1 < (int *)0x472);
  return;
}



/* 1000:5b9c FUN_1000_5b9c */

void __cdecl16near FUN_1000_5b9c(void)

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
  if (in_BX == *(uint *)0x7d6) {
    *(uint *)0x7d6 = in_DX;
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



/* 1000:5c0a FUN_1000_5c0a */

undefined4 __cdecl16near FUN_1000_5c0a(void)

{
  uint uVar1;
  uint in_AX;
  int iVar2;
  undefined2 in_DX;
  uint uVar3;
  int unaff_SI;
  int unaff_DS;
  
  FUN_1000_5b24();
  FUN_1000_5c5e();
  uVar1 = *(uint *)(unaff_SI + 2);
  if ((uVar1 < in_AX) || (uVar3 = uVar1 - in_AX, uVar1 - in_AX <= (uint)(unaff_DS + *(int *)0x284)))
  {
    uVar3 = unaff_DS + *(int *)0x284;
  }
  iVar2 = 0;
  if (uVar1 != uVar3) {
    FUN_1000_5b9c();
    FUN_1000_5d2c();
    iVar2 = FUN_1000_5cae();
    iVar2 = -iVar2;
  }
  return CONCAT22(in_DX,iVar2);
}



/* 1000:5c50 FUN_1000_5c50 */

undefined4 __cdecl16near FUN_1000_5c50(void)

{
  uint uVar1;
  
  uVar1 = FUN_1000_5c5e();
  return CONCAT22(uVar1 >> 0xc,uVar1 << 4);
}



/* 1000:5c5e FUN_1000_5c5e */

int __cdecl16near FUN_1000_5c5e(void)

{
  int unaff_SI;
  undefined2 unaff_DS;
  
  return (*(int *)(unaff_SI + 2) - *(int *)0x280) - *(int *)0x284;
}



/* 1000:5cae FUN_1000_5cae */

void __cdecl16near FUN_1000_5cae(void)

{
  int in_AX;
  undefined2 in_DX;
  int iVar1;
  undefined2 unaff_DS;
  
  for (iVar1 = *(int *)0x7d0; iVar1 != 0x27e; iVar1 = *(int *)(iVar1 + 4)) {
    if (*(int *)0x7d4 != 0) {
      FUN_1000_7034(in_DX);
    }
    *(int *)(iVar1 + 2) = *(int *)(iVar1 + 2) + in_AX;
  }
  return;
}



/* 1000:5d2c FUN_1000_5d2c */

/* WARNING: Control flow encountered bad instruction data */

int __cdecl16near FUN_1000_5d2c(void)

{
  int iVar1;
  int iVar2;
  uint in_AX;
  int iVar3;
  undefined2 unaff_DS;
  bool bVar4;
  
  bVar4 = CARRY2(*(int *)0x7ce - *(int *)0x23e,in_AX);
  iVar3 = (*(int *)0x7ce - *(int *)0x23e) + in_AX;
  FUN_1000_5d5e();
  if (bVar4) {
    FUN_1000_5d5e();
    if (bVar4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar1 = *(int *)0x23e;
  iVar2 = *(int *)0x7ce;
  *(int *)0x7ce = iVar3 + iVar1;
  return (iVar3 + iVar1) - iVar2;
}



/* 1000:5d5e FUN_1000_5d5e */

/* WARNING: Control flow encountered bad instruction data */

void __cdecl16near FUN_1000_5d5e(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (((bool)in_CF) && (iVar2 != 8)) {
    if (iVar2 != 7) {
      FUN_1000_57ca();
      return;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



/* 1000:5d9d FUN_1000_5d9d */

void __cdecl16near FUN_1000_5d9d(void)

{
  FUN_1000_5573();
  FUN_1000_592b();
  FUN_1000_52df();
  return;
}



/* 1000:5e27 FUN_1000_5e27 */

void __stdcall16far FUN_1000_5e27(void)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int in_CX;
  int iVar5;
  int iVar6;
  int extraout_DX;
  char *in_BX;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar11;
  undefined1 uVar12;
  
  iVar4 = FUN_1000_3bfb();
  iVar5 = in_CX;
  pcVar7 = in_BX;
  do {
    if (iVar5 == 0) {
LAB_1000_5e85:
      FUN_1000_573e();
      return;
    }
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    if ((*pcVar1 == ' ') || (*pcVar1 == '=')) {
      if (in_CX != iVar5) break;
      goto LAB_1000_5e85;
    }
    iVar5 = iVar5 + -1;
  } while( true );
LAB_1000_5e4a:
  iVar6 = iVar5 + -1;
  pcVar8 = pcVar7;
  if (iVar6 == 0) goto LAB_1000_5e67;
  pcVar8 = pcVar7 + 1;
  cVar3 = *pcVar7;
  if (cVar3 == '=') {
    iVar6 = iVar5 + -2;
    if (iVar6 == 0) goto LAB_1000_5e67;
    pcVar1 = pcVar8;
    pcVar8 = pcVar7 + 2;
    cVar3 = *pcVar1;
  }
  else {
    iVar5 = iVar6;
    pcVar7 = pcVar8;
    if (cVar3 == ' ') goto LAB_1000_5e4a;
  }
  if ((iVar6 != 1) || (iVar5 = 1, pcVar7 = pcVar8, cVar3 != ';')) goto LAB_1000_5e67;
  goto LAB_1000_5e4a;
LAB_1000_5ed2:
  iVar4 = iVar4 + -1;
  if (cVar3 != ' ') goto LAB_1000_5edc;
  if (iVar4 == 0) goto LAB_1000_5ee8;
  pcVar1 = in_BX;
  in_BX = in_BX + 1;
  cVar3 = *pcVar1;
  goto LAB_1000_5ed2;
LAB_1000_5edc:
  if (cVar3 != '=') {
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar1 = '=';
  }
  *pcVar7 = cVar3;
  for (; pcVar7 = pcVar7 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar1 = in_BX;
    in_BX = in_BX + 1;
    *pcVar7 = *pcVar1;
  }
  goto LAB_1000_5ee8;
LAB_1000_5e67:
  pcVar8 = pcVar8 + -1;
  uVar11 = pcVar8 == (char *)0x0;
  pcVar7 = in_BX;
  FUN_1000_5677(iVar6);
LAB_1000_5e6f:
  uVar12 = 1;
  iVar5 = extraout_DX;
  pcVar9 = pcVar7;
  pcVar10 = in_BX;
  if ((bool)uVar11) goto LAB_1000_5ea2;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar1 = pcVar9;
    pcVar9 = pcVar9 + 1;
    uVar11 = *pcVar1 == *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while ((bool)uVar11);
  if ((!(bool)uVar11) || (uVar11 = *pcVar9 == '=', !(bool)uVar11)) {
    FUN_1000_567d();
    goto LAB_1000_5e6f;
  }
  iVar5 = (*(int *)0x7c4 - (int)pcVar8) + 1;
  uVar12 = iVar5 == 0;
  pcVar9 = pcVar7;
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar2 = pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    *pcVar2 = *pcVar1;
  }
LAB_1000_5ea2:
  do {
    FUN_1000_567d();
  } while (!(bool)uVar12);
  if (in_CX == 0) goto LAB_1000_5eeb;
  if ((char *)*(undefined2 *)0x7c4 <= pcVar7 + iVar4) {
    FUN_1000_57e2();
    return;
  }
  do {
    pcVar1 = in_BX;
    in_BX = in_BX + 1;
    cVar3 = *pcVar1;
    if ((cVar3 == '=') || (cVar3 == ' ')) goto LAB_1000_5ed2;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar1 = cVar3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
LAB_1000_5ee8:
  pcVar7[0] = '\0';
  pcVar7[1] = '\0';
LAB_1000_5eeb:
  FUN_1000_3d6e();
  return;
}



/* 1000:5ef7 FUN_1000_5ef7 */

void __stdcall16far FUN_1000_5ef7(void)

{
  undefined2 uVar1;
  code *pcVar2;
  undefined2 uVar3;
  int iVar4;
  int *unaff_SI;
  undefined2 unaff_DS;
  bool bVar5;
  undefined1 in_ZF;
  
  FUN_1000_6117();
  if (!(bool)in_ZF) {
    uVar3 = FUN_1000_3bfb();
    uVar1 = *(undefined2 *)0x286;
    if ((*(char *)(*unaff_SI + 8) == '\0') &&
       (bVar5 = false, (*(byte *)(*unaff_SI + 10) & 0x40) != 0)) {
      pcVar2 = (code *)swi(0x21);
      iVar4 = (*pcVar2)(uVar3);
      if (!bVar5) {
        FUN_1000_3d6e();
        return;
      }
      if (iVar4 == 0xd) goto code_r0x0001577c;
    }
    FUN_1000_573e();
    return;
  }
code_r0x0001577c:
  FUN_1000_57e2();
  return;
}



/* 1000:5fde FUN_1000_5fde */

void __stdcall16far FUN_1000_5fde(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  code *pcVar4;
  int iVar5;
  int *unaff_SI;
  undefined1 *puVar6;
  undefined1 *unaff_DI;
  undefined2 unaff_DS;
  bool bVar7;
  undefined1 in_ZF;
  undefined4 uVar8;
  
  FUN_1000_6117();
  if (!(bool)in_ZF) {
    uVar1 = *(undefined2 *)0x286;
    if ((*(char *)(*unaff_SI + 8) == '\0') &&
       (bVar7 = false, (*(byte *)(*unaff_SI + 10) & 0x40) != 0)) {
      pcVar4 = (code *)swi(0x21);
      uVar8 = (*pcVar4)();
      puVar6 = (undefined1 *)((ulong)uVar8 >> 0x10);
      iVar5 = (int)uVar8;
      if (!bVar7) {
        FUN_1000_3ce1();
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar3 = unaff_DI;
          unaff_DI = unaff_DI + 1;
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar3 = *puVar2;
        }
        return;
      }
      if (iVar5 == 0xd) goto code_r0x0001577c;
    }
    FUN_1000_573e();
    return;
  }
code_r0x0001577c:
  FUN_1000_57e2();
  return;
}



/* 1000:6037 FUN_1000_6037 */

void __cdecl16near FUN_1000_6037(void)

{
  func_0x000015aa(0x1000);
  return;
}



/* 1000:60f9 FUN_1000_60f9 */

undefined4 __cdecl16near FUN_1000_60f9(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  undefined2 unaff_DS;
  
  if (*(int *)0x286 != 0) {
    func_0x0000a206(0x1000);
  }
  return CONCAT22(in_DX,in_AX);
}



/* 1000:6117 FUN_1000_6117 */

undefined4 __cdecl16near FUN_1000_6117(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  undefined2 in_BX;
  undefined2 unaff_DS;
  bool bVar1;
  
  bVar1 = *(int *)0x286 == 0;
  while ((!bVar1 && (FUN_1000_60f9(), !bVar1))) {
    bVar1 = *(char *)*(undefined2 *)0x0 == (char)in_BX;
  }
  return CONCAT22(in_DX,in_AX);
}



/* 1000:61e3 FUN_1000_61e3 */

void __cdecl16near FUN_1000_61e3(void)

{
  undefined2 unaff_DS;
  bool bVar1;
  
  if (*(char *)0x270 == '\0') {
    while( true ) {
      bVar1 = true;
      FUN_1000_60f9();
      if (bVar1) break;
      FUN_1000_6268();
    }
  }
  return;
}



/* 1000:61f9 FUN_1000_61f9 */

/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16far FUN_1000_61f9(int param_1)

{
  undefined1 *puVar1;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 in_ZF;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  
  puVar1 = &stack0x0006;
  if (param_1 == 0) {
    FUN_1000_61e3();
  }
  else {
    do {
      FUN_1000_6117();
      if (!(bool)in_ZF) {
        FUN_1000_6268();
      }
      puVar1 = puVar1 + 2;
      in_ZF = puVar1 == (undefined1 *)0x0;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  *(undefined2 *)0x49e = 0;
  *(undefined2 *)(puVar1 + -2) = in_stack_00000002;
  *(undefined2 *)(puVar1 + -4) = in_stack_00000000;
  return;
}



/* 1000:6268 FUN_1000_6268 */

void __cdecl16near FUN_1000_6268(void)

{
  int *unaff_SI;
  undefined2 unaff_DS;
  
  *(undefined2 *)0x7d8 = 0x3ed4;
  *(undefined2 *)0x7d8 = *(undefined2 *)(-*(char *)(*unaff_SI + 8) * 2 + *(int *)0x7d8);
  (*(code *)*(undefined2 *)0x7d8)();
  return;
}



/* 1000:6be4 FUN_1000_6be4 */

void __stdcall16far FUN_1000_6be4(void)

{
  FUN_1000_6bf3();
  return;
}



/* 1000:6bf3 FUN_1000_6bf3 */

void __cdecl16near FUN_1000_6bf3(void)

{
  undefined1 in_AL;
  undefined2 unaff_DS;
  
  *(undefined1 *)0x481 = in_AL;
  FUN_1000_70e9();
  FUN_1000_3dc5();
  return;
}



/* 1000:6c05 FUN_1000_6c05 */

undefined2 __stdcall16far FUN_1000_6c05(uint param_1,undefined2 *param_2,undefined2 param_3)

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
  
  uVar4 = 0x52e;
  if (param_1 != 0) {
    *(undefined2 *)0x7d6 = param_3;
    uVar4 = FUN_1000_3ce1();
    uVar1 = *(undefined2 *)0x7d6;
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



/* 1000:6c33 FUN_1000_6c33 */

void __stdcall16far
FUN_1000_6c33(uint param_1,undefined1 *param_2,undefined2 param_3,uint param_4,undefined1 *param_5,
             undefined2 param_6)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1000;
  if (param_4 == 0) {
    if (param_1 != 0) {
      func_0x00003c97(0x1000,param_1,param_2,param_3,param_5);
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
    uVar4 = 0x244;
    param_5 = (undefined1 *)func_0x00006ce6(0x1000,param_4,param_5,param_6);
  }
  func_0x00002875(uVar4,param_2,param_5);
  return;
}



/* 1000:6c8a FUN_1000_6c8a */

void __stdcall16far
FUN_1000_6c8a(uint param_1,undefined1 *param_2,undefined2 param_3,uint param_4,undefined1 *param_5,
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
  
  iVar6 = param_1 - param_4;
  puVar8 = param_5;
  uVar4 = param_3;
  if (iVar6 == 0) {
    if (param_4 == 0) {
      func_0x00006de9(0x1000);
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
      uVar4 = func_0x00006ce6(0x1000,uVar5,puVar10,uVar7,uVar5,puVar10,uVar7,0,puVar9,uVar3,puVar9);
      func_0x00006d14(0x244);
      func_0x00002875(0x244,uVar5,uVar4);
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



/* 1000:6d08 FUN_1000_6d08 */

void __cdecl16far FUN_1000_6d08(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *unaff_SI;
  undefined2 *unaff_DI;
  undefined2 unaff_DS;
  
  if ((undefined2 *)unaff_SI[1] == (undefined2 *)unaff_DI[1]) {
    uVar1 = *(undefined2 *)unaff_SI[1];
    puVar3 = (undefined2 *)*unaff_DI;
    LOCK();
    uVar2 = *(undefined2 *)*unaff_SI;
    *(undefined2 *)*unaff_SI = *puVar3;
    UNLOCK();
    *puVar3 = uVar2;
  }
  else {
    FUN_1000_3c77();
    func_0x00002875(0x1000);
    func_0x00002875(0x244);
  }
  return;
}



/* 1000:6d3c FUN_1000_6d3c */

void __stdcall16far FUN_1000_6d3c(void)

{
  FUN_1000_3c77();
  return;
}



/* 1000:6d49 FUN_1000_6d49 */

void __stdcall16far FUN_1000_6d49(void)

{
  FUN_1000_3d96();
  return;
}



/* 1000:6d56 FUN_1000_6d56 */

void __stdcall16far FUN_1000_6d56(int *param_1)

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
    if (*(char *)0x47b != '\0') {
      FUN_1000_5573(iVar2,iVar1);
    }
    func_0x00009983(0x1000);
  }
  return;
}



/* 1000:6fa8 FUN_1000_6fa8 */

void __cdecl16near FUN_1000_6fa8(void)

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



/* 1000:6fc3 FUN_1000_6fc3 */

void __stdcall16far FUN_1000_6fc3(int param_1)

{
  int unaff_DS;
  
  if ((unaff_DS != *(int *)(param_1 + 2)) && (*(int *)(param_1 + 2) != 0)) {
    FUN_1000_6fa8();
    *(undefined2 *)(param_1 + 2) = 0;
  }
  return;
}



/* 1000:7034 FUN_1000_7034 */

void __cdecl16near FUN_1000_7034(void)

{
  int iVar1;
  uint in_AX;
  uint in_DX;
  int iVar2;
  int iVar3;
  undefined2 unaff_DS;
  
  do {
    iVar2 = 2000;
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
    iVar2 = 2000;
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



/* 1000:70e9 FUN_1000_70e9 */

int __cdecl16near FUN_1000_70e9(void)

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
  if (*(char *)0x481 != '\x02') {
    if (*(char *)0x481 != '\x14') {
      iVar2 = FUN_1000_5573();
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
  *(undefined1 *)0x813 = 0;
  pcVar7 = (char *)0x813;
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
  return 0x814 - (int)pcVar7;
}



/* 1000:97bd FUN_1000_97bd */

undefined1 * __stdcall16far FUN_1000_97bd(void)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined2 *puVar10;
  int *in_BX;
  undefined2 *puVar11;
  int unaff_BP;
  uint *unaff_SI;
  int unaff_DI;
  undefined2 *puVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar14;
  undefined4 uVar15;
  int in_stack_00000000;
  char in_stack_00000002;
  
  uVar13 = 0x1000;
code_r0x000197bd:
  uVar15 = func_0x0000a1b3(uVar13);
  do {
    puVar9 = (uint *)((int)unaff_SI + (int)((ulong)uVar15 >> 0x10) + 2);
    if (((puVar9 != (uint *)*in_BX) && (uVar8 = *puVar9, (uVar8 & 1) != 0)) &&
       ((uint)-(int)uVar15 <= ((uVar8 >> 1) + 1) * 2)) {
      iVar5 = FUN_1000_9953();
      in_BX[2] = iVar5;
      return &stack0x0000;
    }
    uVar15 = CONCAT22(*(undefined2 *)(unaff_BP + 8),-(int)uVar15);
    bVar14 = (*(uint *)(unaff_DI + 0x1c) & 7) == 0;
    if (bVar14) {
LAB_1000_97fa:
      puVar10 = (undefined2 *)((ulong)uVar15 >> 0x10);
      uVar8 = (uint)(in_stack_00000002 == '\0') * 0x40;
      if (in_stack_00000002 != '\0') {
        *unaff_SI = *unaff_SI + 1;
        *puVar10 = 0x12;
      }
      puVar6 = (undefined2 *)FUN_1000_98d1(*(undefined2 *)(unaff_BP + 10),puVar10,(int)uVar15);
      puVar11 = (undefined2 *)((ulong)uVar15 >> 0x10);
      uVar13 = (undefined2)uVar15;
      puVar10 = (undefined2 *)*puVar11;
      puVar9 = puVar10 + -1;
      if (puVar6 != (undefined2 *)0x0) {
        if ((*(uint *)(unaff_DI + 0x1c) & 7) != 0) {
          iVar5 = FUN_1000_9b7b(puVar6 + -1,puVar11);
          puVar6 = (undefined2 *)(iVar5 + 2);
        }
        bVar14 = (uVar8 & 0x400) != 0;
        if ((uVar8 & 0x40) != 0) {
          puVar12 = puVar6;
          for (uVar8 = *puVar9 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
            puVar3 = puVar12;
            puVar12 = puVar12 + (uint)bVar14 * -2 + 1;
            puVar2 = puVar10;
            puVar10 = puVar10 + (uint)bVar14 * -2 + 1;
            *puVar3 = *puVar2;
          }
          puVar1 = puVar9;
          *puVar1 = *puVar1 + 1;
        }
        *puVar11 = puVar6;
        return &stack0x0000;
      }
    }
    else {
      uVar15 = FUN_1000_9b7b(unaff_SI,*(undefined2 *)(unaff_BP + 8));
      uVar13 = (undefined2)uVar15;
      if (!bVar14) goto LAB_1000_97fa;
    }
    iVar5 = FUN_1000_9ee0(uVar13,*(undefined2 *)(unaff_BP + 10));
    if (iVar5 == 0) {
      return (undefined1 *)0x0;
    }
    uVar8 = *(int *)*(undefined2 *)(unaff_BP + 8) +
            *(int *)(*(int *)*(undefined2 *)(unaff_BP + 8) + -2);
    bVar14 = uVar8 < 0x12;
    if (in_stack_00000000 == 0) {
      if (uVar8 != 0x12) {
        FUN_1000_a054();
      }
    }
    else {
      puVar7 = (undefined1 *)FUN_1000_9bb7();
      if (!bVar14) {
        return puVar7;
      }
    }
    unaff_DS = *(undefined2 *)*(undefined2 *)(unaff_BP + 10);
    unaff_DI = *(int *)0x16;
    iVar5 = *(int *)*(undefined2 *)(unaff_BP + 8);
    uVar8 = *(int *)(unaff_BP + 6) + 1U & 0xfffe;
    if (uVar8 == *(uint *)(iVar5 + -2)) {
      return &stack0x0000;
    }
    in_BX = (int *)(in_stack_00000000 + unaff_DI);
    if (iVar5 == 0x12) {
      iVar5 = FUN_1000_98d1(*(undefined2 *)(unaff_BP + 10));
      if (iVar5 != 0) {
        *(int *)*(undefined2 *)(unaff_BP + 8) = iVar5;
        return &stack0x0000;
      }
      return (undefined1 *)0x0;
    }
    unaff_SI = (uint *)(iVar5 + -2);
    uVar4 = *unaff_SI;
    uVar13 = 0x97f;
    if ((uVar4 & 1) != 0) goto code_r0x000197bd;
    uVar15 = CONCAT22(uVar4,uVar4 - uVar8);
    if (uVar8 <= uVar4) {
      FUN_1000_9953();
      return &stack0x0000;
    }
  } while( true );
}



/* 1000:98d1 FUN_1000_98d1 */

uint * FUN_1000_98d1(void)

{
  uint uVar1;
  int iVar2;
  int in_CX;
  uint uVar3;
  int *in_BX;
  int *unaff_BP;
  uint *puVar4;
  int *unaff_DI;
  undefined2 unaff_DS;
  undefined1 uVar5;
  
  uVar3 = in_CX - 1;
  do {
    puVar4 = (uint *)in_BX[2];
    uVar5 = 1;
    if (puVar4 == (uint *)*in_BX) goto LAB_1000_98fd;
    do {
      do {
        uVar1 = *puVar4;
        uVar5 = (uVar1 & 1) == 0;
        if ((!(bool)uVar5) && (uVar5 = uVar1 == uVar3, uVar3 <= uVar1)) {
          iVar2 = FUN_1000_9953();
          in_BX[2] = iVar2;
          return puVar4 + 1;
        }
        FUN_1000_9927(unaff_BP);
      } while (!(bool)uVar5);
LAB_1000_98fd:
      puVar4 = (uint *)in_BX[1];
      in_BX[2] = (int)puVar4;
      FUN_1000_9927(unaff_BP);
    } while (!(bool)uVar5);
    unaff_BP = in_BX;
    iVar2 = FUN_1000_9ee0(uVar3 + 1,in_BX);
    if (iVar2 == 0) {
      return (uint *)0x0;
    }
    if (in_BX != unaff_DI) {
      unaff_BP = (int *)0x9923;
      FUN_1000_9bb7();
    }
  } while( true );
}



/* 1000:9927 FUN_1000_9927 */

/* WARNING: Instruction at (ram,0x00019944) overlaps instruction at (ram,0x00019943)
    */

void __stdcall16far FUN_1000_9927(void)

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
        FUN_1000_97bd();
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



/* 1000:9953 FUN_1000_9953 */

int * __cdecl16near FUN_1000_9953(void)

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



/* 1000:9965 FUN_1000_9965 */

int * __stdcall16far FUN_1000_9965(uint param_1,undefined2 *param_2)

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
code_r0x0001999f:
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
          if (bVar9) goto code_r0x0001999f;
          piVar7 = piVar8 + 2;
        }
      }
    }
    *(undefined2 *)(iVar3 + 0x16) = *(undefined2 *)(iVar3 + 0x18);
    iVar4 = FUN_1000_9d04(param_2);
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)*(undefined2 *)(iVar3 + 0x14);
    }
    *(undefined2 *)(iVar3 + 0x16) = piVar7;
  } while( true );
}



/* 1000:9a10 FUN_1000_9a10 */

void __stdcall16far FUN_1000_9a10(int param_1,int param_2,undefined2 *param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = *param_3;
  if (*(int *)(*(int *)0x16 + 0x16) != param_1 * 2 + param_2) {
    puVar1 = (uint *)(*(int *)0x16 + 0x1c);
    *puVar1 = *puVar1 | 0x10;
  }
  FUN_1000_9a3f();
  return;
}



/* 1000:9a3f FUN_1000_9a3f */

void __cdecl16near FUN_1000_9a3f(void)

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
    FUN_1000_9e04();
  }
  return;
}



/* 1000:9a5c FUN_1000_9a5c */

void __stdcall16far FUN_1000_9a5c(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  iVar1 = *(int *)0x16;
  iVar2 = func_0x000097f0(0x1000,param_2,0x280);
  if (iVar2 != 0) {
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 4;
    FUN_1000_9aed();
    *(int *)0x4b2 = iVar2;
  }
  return;
}



/* 1000:9a90 FUN_1000_9a90 */

undefined1 * __stdcall16far FUN_1000_9a90(undefined2 param_1,uint param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 unaff_DS;
  
  if (param_2 < *(uint *)(*(int *)*(undefined2 *)0x4b2 + -2)) {
    FUN_1000_9aed();
    puVar1 = (undefined1 *)FUN_1000_9ac8();
  }
  else {
    iVar2 = FUN_1000_9ac8();
    puVar1 = (undefined1 *)0x0;
    if (iVar2 != 0) {
      FUN_1000_9aed();
      puVar1 = &stack0xfffa;
    }
  }
  return puVar1;
}



/* 1000:9ac8 FUN_1000_9ac8 */

void __cdecl16near FUN_1000_9ac8(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  func_0x00009844(0x1000,*(undefined2 *)(unaff_BP + 8),*(undefined2 *)0x4b2,0x280);
  return;
}



/* 1000:9ad9 FUN_1000_9ad9 */

void __stdcall16far FUN_1000_9ad9(void)

{
  FUN_1000_9aed();
  return;
}



/* 1000:9aed FUN_1000_9aed */

void __cdecl16near FUN_1000_9aed(void)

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



/* 1000:9b34 FUN_1000_9b34 */

void __stdcall16far FUN_1000_9b34(int param_1,undefined2 param_2,uint param_3,undefined2 *param_4)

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



/* 1000:9b63 FUN_1000_9b63 */

int * __cdecl16near FUN_1000_9b63(void)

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



/* 1000:9b7b FUN_1000_9b7b */

undefined4 FUN_1000_9b7b(undefined2 param_1,int param_2)

{
  byte bVar1;
  undefined2 in_AX;
  undefined2 in_DX;
  uint unaff_SI;
  int unaff_DI;
  undefined2 unaff_DS;
  
  if (param_2 != *(int *)0x4b2) {
    bVar1 = 2;
    if (*(uint *)(unaff_DI + 2) <= unaff_SI) {
      bVar1 = 1;
    }
    if ((*(byte *)(unaff_DI + 0x1c) & bVar1) != 0) {
      (*(code *)*(undefined2 *)(unaff_DI + 0x24))(0x1000,param_1);
    }
  }
  return CONCAT22(in_DX,in_AX);
}



/* 1000:9bb1 FUN_1000_9bb1 */

void __cdecl16near FUN_1000_9bb1(void)

{
  func_0x00005ac7(0x1000);
  return;
}



/* 1000:9bb7 FUN_1000_9bb7 */

void __cdecl16near FUN_1000_9bb7(void)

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
  
  FUN_1000_a054(unaff_DI[1]);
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
      FUN_1000_a057();
      unaff_DI[0x11] = puVar3;
      return;
    }
    uVar2 = FUN_1000_9b63();
    bVar4 = (int)in_stack_00000000 + iVar1 == 0;
    FUN_1000_9b7b((int)in_stack_00000000 + iVar1,uVar2);
    if (bVar4) break;
    in_stack_00000000 = (uint *)((int)in_stack_00000000 + *in_stack_00000000 + 2);
  }
  return;
}



/* 1000:9c07 FUN_1000_9c07 */

void __stdcall16far FUN_1000_9c07(int param_1)

{
  undefined2 unaff_DS;
  
  *(int *)0x16 = param_1;
  *(undefined2 *)0x14 = 0x12;
  FUN_1000_9c48();
  FUN_1000_9c45();
  FUN_1000_9c45();
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_1000_9c48();
  }
  return;
}



/* 1000:9c45 FUN_1000_9c45 */

void FUN_1000_9c45(void)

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



/* 1000:9c48 FUN_1000_9c48 */

void __cdecl16near FUN_1000_9c48(void)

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



/* 1000:9c5c FUN_1000_9c5c */

undefined1 * __stdcall16far FUN_1000_9c5c(int *param_1)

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
    puVar5 = (undefined2 *)*(undefined2 *)0x265;
  }
  else {
    *(undefined2 *)0x0 = 0;
    puVar5 = (undefined2 *)0x4;
    *(undefined2 *)0x2 = 0;
  }
  iVar3 = func_0x00003c0c(0x1000);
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
  return &stack0xfff8;
}



/* 1000:9cbd FUN_1000_9cbd */

int __stdcall16far FUN_1000_9cbd(uint param_1,undefined2 *param_2)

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
      FUN_1000_9e11();
    }
    if ((param_1 & 1) != 0) {
      FUN_1000_9ef5(0,param_2);
      if (piVar2[2] != *piVar2) {
        *piVar2 = piVar2[2];
      }
    }
    iVar3 = *piVar2;
  }
  return iVar3;
}



/* 1000:9d04 FUN_1000_9d04 */

int * FUN_1000_9d04(undefined2 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_DX;
  int *piVar5;
  int *piVar6;
  int unaff_DI;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar8;
  
  uVar7 = 0x1000;
  do {
    uVar4 = 0;
    if (*(int *)(unaff_DI + 0x18) != 0) {
      piVar5 = (int *)*(undefined2 *)(unaff_DI + 0x16);
      uVar3 = *(int *)(unaff_DI + 0x18) - (int)piVar5;
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar3 >> 1;
        bVar8 = true;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          piVar1 = piVar5;
          piVar5 = piVar5 + 1;
          bVar8 = *piVar1 == 0;
        } while (!bVar8);
        if (bVar8) {
          *(undefined2 *)(unaff_DI + 0x16) = piVar5;
          return piVar5 + -1;
        }
      }
    }
    if (*(uint *)(unaff_DI + 0x14) == uVar4) {
      iVar2 = func_0x00009f73(uVar7,0x20,param_1);
      unaff_DS = *param_1;
      uVar7 = 0x97f;
      if (iVar2 == 0) {
        return (int *)0x0;
      }
    }
    else {
      piVar5 = (int *)*(undefined2 *)(unaff_DI + 0x18);
      *(undefined2 *)(unaff_DI + 0x16) = piVar5;
      if ((*(uint *)(unaff_DI + 0x1c) & 4) == 0) {
        iVar2 = FUN_1000_9ef5(0x40,param_1);
        if ((iVar2 == 0) && (iVar2 = FUN_1000_9ef5(2,param_1), iVar2 == 0)) {
          return (int *)0x0;
        }
        bVar8 = false;
        piVar5 = (int *)*(undefined2 *)(unaff_DI + 0x20);
        FUN_1000_9bb7();
        if (!bVar8) {
          return (int *)0x0;
        }
        if (*piVar5 == 1) {
          return (int *)0x0;
        }
        iVar2 = FUN_1000_98d1(0);
        piVar5 = (int *)(iVar2 + -2);
        uVar4 = *piVar5 + 2;
      }
      else {
        uVar4 = 0x40;
        piVar6 = piVar5;
        while( true ) {
          piVar6 = (int *)((int)piVar6 + uVar4);
          bVar8 = piVar6 == (int *)0x0;
          FUN_1000_9bb1();
          if (!bVar8) break;
          piVar6 = (int *)((int)piVar6 - extraout_DX);
          uVar4 = extraout_DX >> 1 & 0xfffe;
          if (uVar4 == 0) {
            return (int *)0x0;
          }
        }
        *piVar6 = *piVar5 - extraout_DX;
        *(int *)*(undefined2 *)0x4b2 = *(int *)*(undefined2 *)0x4b2 + extraout_DX;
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



/* 1000:9e04 FUN_1000_9e04 */

void __cdecl16near FUN_1000_9e04(void)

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



/* 1000:9e11 FUN_1000_9e11 */

void __cdecl16near FUN_1000_9e11(void)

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
      *(int *)*(undefined2 *)0x4b2 = *(int *)*(undefined2 *)0x4b2 + iVar5 * -2;
      FUN_1000_9bb1();
      iVar5 = extraout_DX;
    }
    *piVar6 = iVar5;
  }
  return;
}



/* 1000:9e77 FUN_1000_9e77 */

undefined2 ** __stdcall16far FUN_1000_9e77(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;
  undefined2 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined2 **ppuVar7;
  undefined2 unaff_SS;
  undefined2 *puStack_a;
  int iStack_8;
  
  puVar4 = (undefined2 *)*(undefined2 *)0x16;
  iStack_8 = param_1;
  param_1 = param_1 << 1;
  puStack_a = param_2;
  piVar5 = (int *)func_0x0000a1b9(0x1000);
  ppuVar7 = (undefined2 **)(undefined1 *)0x0;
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
    ppuVar7 = &puStack_a;
  }
  return ppuVar7;
}



/* 1000:9ee0 FUN_1000_9ee0 */

undefined1 * FUN_1000_9ee0(uint param_1,undefined2 param_2)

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
  
  puVar3 = (undefined1 *)FUN_1000_9ef5();
  if (puVar3 != (undefined1 *)0x0) {
    return puVar3;
  }
  FUN_1000_9e11();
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
    FUN_1000_9ff5();
    uStack_6 = 0;
    if (piVar8 + 1 != (int *)0x0) {
      unaff_DI[0xf] = (uint)puVar6;
      unaff_DI[1] = (uint)puVar6;
      uStack_6 = (int)piVar8 + 1;
      *puVar6 = uStack_6;
    }
    FUN_1000_9ff5();
    *unaff_DI = *unaff_DI - uStack_6;
    if (param_1 <= uStack_6) goto LAB_1000_9fab;
    uVar4 = *unaff_DI;
  }
  func_0x00003c0c(0x1000,param_2);
  uVar7 = uVar4 + param_1;
  if ((!CARRY2(uVar4,param_1)) && (uVar7 < 0xfff1)) {
    bVar9 = 0xfdff < uVar7 || uVar7 + 0x200 < 0xfff0;
    iVar5 = FUN_1000_9fda();
    if ((!bVar9) || (iVar5 = FUN_1000_9fda(), !bVar9)) {
      uStack_6 = iVar5 - uVar4;
      puStack_4 = &stack0xfff4;
      goto LAB_1000_9fab;
    }
  }
  puStack_4 = (undefined1 *)0x0;
LAB_1000_9fab:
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
    *(undefined1 **)0x70a = &stack0xfff4;
  }
  return puStack_4;
}



/* 1000:9ef5 FUN_1000_9ef5 */

undefined1 * FUN_1000_9ef5(uint param_1,undefined2 param_2)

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
    FUN_1000_9ff5();
    local_6 = 0;
    if (piVar7 + 1 != (int *)0x0) {
      unaff_DI[0xf] = (uint)puVar5;
      unaff_DI[1] = (uint)puVar5;
      local_6 = (int)piVar7 + 1;
      *puVar5 = local_6;
    }
    FUN_1000_9ff5();
    *unaff_DI = *unaff_DI - local_6;
    if (param_1 <= local_6) goto LAB_1000_9fab;
    uVar3 = *unaff_DI;
  }
  func_0x00003c0c(0x1000,param_2);
  uVar6 = uVar3 + param_1;
  if ((!CARRY2(uVar3,param_1)) && (uVar6 < 0xfff1)) {
    bVar8 = 0xfdff < uVar6 || uVar6 + 0x200 < 0xfff0;
    iVar4 = FUN_1000_9fda();
    if ((!bVar8) || (iVar4 = FUN_1000_9fda(), !bVar8)) {
      local_6 = iVar4 - uVar3;
      local_4 = &stack0xfff4;
      goto LAB_1000_9fab;
    }
  }
  local_4 = (undefined1 *)0x0;
LAB_1000_9fab:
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
    *(undefined1 **)0x70a = &stack0xfff4;
  }
  return local_4;
}



/* 1000:9fda FUN_1000_9fda */

undefined2 __cdecl16near FUN_1000_9fda(void)

{
  undefined2 uVar1;
  
  uVar1 = func_0x00003bc5(0x1000);
  return uVar1;
}



/* 1000:9ff5 FUN_1000_9ff5 */

void __cdecl16near FUN_1000_9ff5(void)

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
  
  uVar7 = 0x1000;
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
      if (puVar6 == puVar3) goto LAB_1000_a043;
      bVar9 = (*(uint *)(*(int *)0x16 + 0x1c) & 7) == 0;
      if (!bVar9) {
        puVar10 = (uint *)FUN_1000_9b7b(puVar3,puVar2);
        puVar5 = (uint *)((ulong)puVar10 >> 0x10);
        if (bVar9) goto LAB_1000_a043;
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
          uVar7 = 0x97f;
          func_0x0000a1b3(uVar8);
          puVar5 = extraout_DX;
LAB_1000_a043:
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



/* 1000:a054 FUN_1000_a054 */

void FUN_1000_a054(void)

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
        FUN_1000_9b7b((int)piVar3 + iVar4 + -2,piVar9);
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



/* 1000:a057 FUN_1000_a057 */

void __cdecl16near FUN_1000_a057(void)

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
        FUN_1000_9b7b((int)piVar3 + iVar4 + -2,piVar9);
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



/* 1000:a2a4 FUN_1000_a2a4 */

void __stdcall16far FUN_1000_a2a4(undefined2 *param_1)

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



/* 1000:a35d FUN_1000_a35d */

void __stdcall16far FUN_1000_a35d(int *param_1,int *param_2,int *param_3)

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



/* 1000:a385 FUN_1000_a385 */

void __stdcall16far FUN_1000_a385(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x33);
  (*pcVar1)();
  return;
}



/* 1000:a39b FUN_1000_a39b */

void __stdcall16far FUN_1000_a39b(uint param_1,undefined2 param_2,undefined2 param_3)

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



/* 1000:a3c1 FUN_1000_a3c1 */

void __stdcall16far FUN_1000_a3c1(undefined2 *param_1,uint *param_2,int *param_3,int *param_4)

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



/* 1000:a3eb FUN_1000_a3eb */

void __stdcall16far FUN_1000_a3eb(undefined2 *param_1,uint *param_2,uint *param_3,int *param_4)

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



/* 1000:a424 FUN_1000_a424 */

void __stdcall16far
FUN_1000_a424(uint param_1,undefined2 param_2,uint param_3,int param_4,uint param_5,int param_6)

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



/* 1000:a48a FUN_1000_a48a */

undefined4 __stdcall16far FUN_1000_a48a(int param_1,undefined2 param_2,undefined2 param_3)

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



/* 1000:a4bd FUN_1000_a4bd */

undefined4 __stdcall16far
FUN_1000_a4bd(int param_1,int param_2,undefined2 param_3,int param_4,int param_5,int param_6,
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



/* 1000:a520 FUN_1000_a520 */

undefined4 __stdcall16far FUN_1000_a520(undefined2 param_1)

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



/* 1000:a56a FUN_1000_a56a */

void __stdcall16far
FUN_1000_a56a(int param_1,int param_2,int param_3,int param_4,undefined1 *param_5)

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



/* 1000:a67a FUN_1000_a67a */

void __stdcall16far FUN_1000_a67a(byte *param_1,undefined4 param_2)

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



/* 1000:a6e2 FUN_1000_a6e2 */

undefined4 __stdcall16far FUN_1000_a6e2(undefined2 param_1)

{
  out(0x3d4,CONCAT11((char)((uint)param_1 >> 8),0xc));
  out(0x3d4,CONCAT11((char)param_1,0xd));
  FUN_1000_a72b();
  out(0x3d4,8);
  return 0x3d40008;
}



/* 1000:a70a FUN_1000_a70a */

uint __stdcall16far FUN_1000_a70a(uint param_1)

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



/* 1000:a72b FUN_1000_a72b */

void __cdecl16near FUN_1000_a72b(void)

{
  byte in_AL;
  byte bVar1;
  byte in_AH;
  int iVar2;
  char cVar3;
  
  cVar3 = '\x03';
  iVar2 = 0;
LAB_1000_a734:
  do {
    bVar1 = in(0x3da);
    if (((bVar1 ^ in_AH) & in_AL) == 0) {
      iVar2 = iVar2 + -1;
      if (iVar2 != 0) goto LAB_1000_a734;
    }
    cVar3 = cVar3 + -1;
    if (cVar3 == '\0') {
      return;
    }
  } while( true );
}



/* 1000:a742 FUN_1000_a742 */

void __stdcall16far FUN_1000_a742(undefined2 *param_1)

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



/* 1000:a765 FUN_1000_a765 */

void __stdcall16far FUN_1000_a765(undefined2 *param_1)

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



/* 1000:a787 FUN_1000_a787 */

void __stdcall16far FUN_1000_a787(int param_1)

{
  code *pcVar1;
  
  if (param_1 != 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* 1000:a799 FUN_1000_a799 */

void __stdcall16far FUN_1000_a799(undefined2 param_1,undefined2 param_2,int param_3)

{
  code *pcVar1;
  
  if (param_3 != 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* 1000:a7b6 FUN_1000_a7b6 */

void __stdcall16far FUN_1000_a7b6(void)

{
  code *pcVar1;
  int in_stack_0000000a;
  
  if (in_stack_0000000a != 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* 1000:a7d0 FUN_1000_a7d0 */

void __stdcall16far FUN_1000_a7d0(long param_1,undefined2 param_2,undefined2 param_3,int param_4)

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



/* 1000:a80d FUN_1000_a80d */

void __stdcall16far FUN_1000_a80d(long *param_1,undefined2 param_2,int param_3)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  undefined2 extraout_var;
  long lVar4;
  long lVar5;
  long lVar6;
  
  DAT_1000_0173 = 0;
  if (param_3 != 0) {
    lVar5 = *param_1;
    do {
      FUN_1000_a907();
      pcVar2 = (code *)swi(0x21);
      iVar3 = (*pcVar2)();
      lVar4 = CONCAT22(extraout_var,iVar3);
      if (iVar3 == 0) break;
      DAT_1000_0173 = DAT_1000_0173 + lVar4;
      lVar6 = lVar5 - lVar4;
      bVar1 = lVar4 <= lVar5;
      lVar5 = lVar6;
    } while (lVar6 != 0 && bVar1);
  }
  *param_1 = DAT_1000_0173;
  return;
}



/* 1000:a865 FUN_1000_a865 */

void __stdcall16far FUN_1000_a865(undefined2 *param_1,undefined2 param_2,int param_3)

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



/* 1000:a88a FUN_1000_a88a */

void __stdcall16far
FUN_1000_a88a(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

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



/* 1000:a907 FUN_1000_a907 */

ulong __cdecl16near FUN_1000_a907(void)

{
  undefined2 in_AX;
  undefined2 in_DX;
  
  return CONCAT22(in_DX,in_AX) & 0xfffff;
}



/* 1000:a91a FUN_1000_a91a */

void __stdcall16far FUN_1000_a91a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* 1000:a9cc FUN_1000_a9cc */

void __stdcall16far FUN_1000_a9cc(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  puVar4 = (undefined2 *)0xa2;
  *param_1 = DAT_1000_00a0;
  iVar3 = 0x6c;
  do {
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    if ((char)*puVar1 == '\0') {
LAB_1000_aa06:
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
      if ((byte)*puVar5 < 2) goto LAB_1000_aa06;
      uVar2 = 1;
    }
    *puVar5 = uVar2;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}



/* 1000:aa14 FUN_1000_aa14 */

void __stdcall16far FUN_1000_aa14(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1000_a9cc((int)param_1,uVar4);
  iVar2 = 0x1b;
  iVar1 = 0;
  piVar3 = (int *)0x221;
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



/* 1000:aae2 FUN_1000_aae2 */

void __stdcall16far FUN_1000_aae2(undefined2 *param_1)

{
  *param_1 = DAT_1000_13b0;
  return;
}



/* 1000:ab22 FUN_1000_ab22 */

int __cdecl16far FUN_1000_ab22(uint param_1)

{
  int iVar1;
  
  if (param_1 == 0xff) {
    DAT_1000_13b5 = FUN_1000_b13e(&stack0xfffe);
    if (DAT_1000_13b5 != 0) {
      if (DAT_1000_1398 == 0 && DAT_1000_139a == 0) {
        DAT_1000_1398 = iRam00000020;
        DAT_1000_139a = iRam00000022;
        out(0x43,0x36);
        out(0x40,(char)DAT_1000_13a0);
        out(0x40,(char)((uint)DAT_1000_13a0 >> 8));
        iRam00000020 = 0xce4;
        iRam00000022 = 0x1000;
      }
      DAT_1000_1389 = 0;
      DAT_1000_1383 = 0;
      *DAT_1000_1385 = 0;
    }
    DAT_1000_0019 = (char)DAT_1000_13b5;
    iVar1 = DAT_1000_13b5;
  }
  else {
    if (((DAT_1000_0019 != '\0') && (DAT_1000_13b5 != 0)) &&
       ((param_1 < 0xb || (DAT_1000_13b5 == 2)))) {
                    /* WARNING: Could not recover jumptable at 0x0001ab5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*(code *)*(undefined2 *)(param_1 * 2 + 0x13d7))();
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* 1000:b13e FUN_1000_b13e */

int __cdecl16near FUN_1000_b13e(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0x388;
  DAT_1000_1235 = 0x388;
  FUN_1000_b6f1();
  FUN_1000_b6f1();
  bVar1 = in(0x388);
  FUN_1000_b6f1();
  FUN_1000_b6f1();
  iVar3 = 0xc9;
  do {
    bVar2 = in(0x388);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_1000_b6f1();
  FUN_1000_b6f1();
  if (((bVar1 & 0xe0) != 0) || (iVar4 = 0, (bVar2 & 0xe0) == 0xc0)) {
    iVar4 = iVar4 + 1;
  }
  FUN_1000_b198();
  return iVar4;
}



/* 1000:b198 FUN_1000_b198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_b198(void)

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
    FUN_1000_b3ae();
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x19);
  iVar2 = 0;
  do {
    *(undefined2 *)(iVar2 + 0x11e3) = 0;
    *(undefined2 *)(iVar2 + 0x1219) = 0xf89;
    iVar2 = iVar2 + 2;
  } while (iVar2 < 0x16);
  FUN_1000_b273();
  DAT_1000_1237 = 0;
  DAT_1000_1239 = 0;
  DAT_1000_11fb = 0;
  FUN_1000_b642();
  FUN_1000_b6f1();
  iVar2 = 0;
  do {
    FUN_1000_b677();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  DAT_1000_133a = 1;
  ram0x0001133d = 0x19;
  _DAT_1000_1231 = 0x20;
  iVar2 = 0;
  do {
    FUN_1000_b6f1();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x12);
  FUN_1000_b6f1();
  return;
}



/* 1000:b273 FUN_1000_b273 */

void __cdecl16near FUN_1000_b273(void)

{
  int in_AX;
  int iVar1;
  
  if (in_AX != 0) {
    FUN_1000_b677();
    FUN_1000_b677();
    FUN_1000_b677();
    FUN_1000_b68a();
    FUN_1000_b68a();
  }
  DAT_1000_133c._0_1_ = (char)in_AX;
  DAT_1000_1238 = 0;
  iVar1 = 0;
  do {
    if (*(char *)(iVar1 + 0xea5) == '\0') {
      FUN_1000_b38e();
    }
    else {
      FUN_1000_b38e();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x12);
  if ((char)DAT_1000_133c != '\0') {
    FUN_1000_b38e();
    FUN_1000_b38e();
    FUN_1000_b38e();
    FUN_1000_b38e();
    FUN_1000_b38e();
    FUN_1000_b38e();
  }
  FUN_1000_b642();
  return;
}



/* 1000:b38e FUN_1000_b38e */

void __cdecl16near FUN_1000_b38e(void)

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
  FUN_1000_b48a();
  return;
}



/* 1000:b3ae FUN_1000_b3ae */

void __cdecl16near FUN_1000_b3ae(void)

{
  int iVar1;
  uint *in_CX;
  
  FUN_1000_b728();
  FUN_1000_b728();
  func_0x0001b73f();
  FUN_1000_b728();
  iVar1 = func_0x0001b73f();
  *in_CX = iVar1 + 4U >> 3;
  DAT_1000_13c5 = 0xb;
  do {
    in_CX = in_CX + 1;
    iVar1 = func_0x0001b73f();
    *in_CX = iVar1 + 4U >> 3;
    DAT_1000_13c5 = DAT_1000_13c5 + -1;
  } while (DAT_1000_13c5 != 0);
  return;
}



/* 1000:b48a FUN_1000_b48a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_b48a(void)

{
  byte in_AL;
  undefined1 *in_CX;
  int in_BX;
  int iVar1;
  undefined1 *puVar2;
  undefined2 unaff_ES;
  
  DAT_1000_09df = in_AL & 3;
  iVar1 = 0;
  puVar2 = (undefined1 *)(in_BX * 0xe + 0x123a);
  do {
    *puVar2 = *in_CX;
    in_CX = in_CX + 2;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xd);
  *puVar2 = 0x12;
  FUN_1000_b642();
  FUN_1000_b6f1();
  FUN_1000_b5ed();
  if (*(char *)(in_BX + 0xea5) == '\0') {
    FUN_1000_b6f1();
  }
  FUN_1000_b6f1();
  FUN_1000_b6f1();
  FUN_1000_b6f1();
  FUN_1000_b6f1();
  return;
}



/* 1000:b5ed FUN_1000_b5ed */

void __cdecl16near FUN_1000_b5ed(void)

{
  FUN_1000_b6f1();
  return;
}



/* 1000:b642 FUN_1000_b642 */

void __cdecl16near FUN_1000_b642(void)

{
  FUN_1000_b6f1();
  return;
}



/* 1000:b677 FUN_1000_b677 */

void __cdecl16near FUN_1000_b677(void)

{
  FUN_1000_b6f1();
  FUN_1000_b6f1();
  return;
}



/* 1000:b68a FUN_1000_b68a */

void __cdecl16near FUN_1000_b68a(void)

{
  undefined1 in_AL;
  undefined1 in_CL;
  int in_BX;
  
  *(undefined1 *)(in_BX + 0x11fc) = in_AL;
  *(undefined1 *)(in_BX + 0x1207) = in_CL;
  FUN_1000_b6f1();
  FUN_1000_b6f1();
  return;
}



/* 1000:b6f1 FUN_1000_b6f1 */

ulong __cdecl16near FUN_1000_b6f1(void)

{
  undefined1 uVar1;
  undefined2 in_AX;
  
  out(DAT_1000_1235,(char)in_AX);
  in(DAT_1000_1235);
  in(DAT_1000_1235);
  in(DAT_1000_1235);
  in(DAT_1000_1235);
  in(DAT_1000_1235);
  in(DAT_1000_1235);
  uVar1 = (undefined1)((uint)in_AX >> 8);
  out(DAT_1000_1235 + 1,uVar1);
  return (CONCAT22(DAT_1000_1235,CONCAT11(uVar1,uVar1)) | 0xecb2) & 0xffffb000;
}



/* 1000:b728 FUN_1000_b728 */

undefined4 __cdecl16near FUN_1000_b728(void)

{
  ulong uVar1;
  uint in_AX;
  uint uVar2;
  uint in_CX;
  int iVar3;
  uint in_DX;
  uint in_BX;
  uint uVar4;
  uint unaff_DI;
  uint uVar5;
  bool bVar6;
  bool in_ZF;
  
  if ((in_ZF) && ((in_DX == 0 || (in_BX == 0)))) {
    uVar2 = (uint)(CONCAT22(in_DX,in_AX) / (ulong)in_BX);
    if ((unaff_DI & 2) != 0) {
      uVar2 = (uint)(CONCAT22(in_DX,in_AX) % (ulong)in_BX);
    }
    in_DX = 0;
  }
  else {
    if ((unaff_DI & 1) == 0) {
      if ((int)in_DX < 0) {
        bVar6 = in_AX != 0;
        in_AX = -in_AX;
        in_DX = -(uint)bVar6 - in_DX;
        unaff_DI = unaff_DI | 0xc;
      }
      if ((int)in_CX < 0) {
        bVar6 = in_BX != 0;
        in_BX = -in_BX;
        in_CX = -(uint)bVar6 - in_CX;
        unaff_DI = unaff_DI ^ 4;
      }
    }
    iVar3 = 0x20;
    uVar5 = 0;
    uVar4 = 0;
    do {
      bVar6 = (int)in_AX < 0;
      in_AX = in_AX * 2;
      uVar1 = (ulong)CONCAT12(bVar6,in_DX) << 1;
      in_DX = (uint)uVar1 | (uint)bVar6;
      bVar6 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar6,uVar4) << 1;
      uVar4 = (uint)uVar1 | (uint)bVar6;
      uVar5 = uVar5 << 1 | (uint)((uVar1 & 0x10000) != 0);
      if ((in_CX <= uVar5) && ((in_CX < uVar5 || (in_BX <= uVar4)))) {
        bVar6 = uVar4 < in_BX;
        uVar4 = uVar4 - in_BX;
        uVar5 = (uVar5 - in_CX) - (uint)bVar6;
        in_AX = in_AX + 1;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar2 = in_AX;
    if ((unaff_DI & 2) != 0) {
      unaff_DI = unaff_DI >> 1;
      uVar2 = uVar4;
      in_DX = uVar5;
    }
    if ((unaff_DI & 4) != 0) {
      bVar6 = uVar2 != 0;
      uVar2 = -uVar2;
      in_DX = -(uint)bVar6 - in_DX;
    }
  }
  return CONCAT22(in_DX,uVar2);
}



/* 1c53:0010 entry */

void __cdecl16far entry(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_ES;
  
  DAT_1c53_0004 = unaff_ES + 0x10;
  DAT_1c53_132e = DAT_1c53_0004 + DAT_1c53_000c;
  puVar4 = (undefined1 *)(DAT_1c53_0006 + -1);
  puVar5 = puVar4;
  for (iVar3 = DAT_1c53_0006; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + -1;
    puVar1 = puVar4;
    puVar4 = puVar4 + -1;
    *puVar2 = *puVar1;
  }
  DAT_1c53_132c = 0x34;
  return;
}




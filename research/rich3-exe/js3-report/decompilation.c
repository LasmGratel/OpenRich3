/* 1619:000e entry */

void __cdecl16far entry(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined2 unaff_ES;
  
  puVar4 = (undefined1 *)(DAT_1619_000c + -1);
  DAT_1619_a11c = DAT_1619_000a + 0x1619;
  puVar5 = puVar4;
  DAT_1619_a11e = unaff_ES;
  for (iVar3 = DAT_1619_000c; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + -1;
    puVar1 = puVar4;
    puVar4 = puVar4 + -1;
    *puVar2 = *puVar1;
  }
  DAT_1619_a11a = 0x2b;
  return;
}




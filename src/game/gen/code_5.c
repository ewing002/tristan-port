/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void fn_0e60_12ca(void) {
  FN_ENTER(0x0e6012cau);
  WR16(SS,(uint16_t)(BP + DI),(uint16_t)(RD16(SS,(uint16_t)(BP + DI)) + AX));  /* 12ca add word ptr [bp + di], ax */
  AL = (uint8_t)(AL + RD8(DS,(uint16_t)(BX + SI)));  /* 12cc add al, byte ptr [bx + si] */
  BL = RD8(DS,0x0c43);  /* 12ce mov bl, byte ptr [0xc43] */
  BL = (uint8_t)(BL >> 1);  /* 12d2 shr bl, 1 */
  BL = (uint8_t)(BL >> 1);  /* 12d4 shr bl, 1 */
  BX = op_and16(BX, 0x3);  /* 12d6 and bx, 3 */
  AL = RD8(SEG(0x0e60),(uint16_t)(BX + 0x12ca));  /* 12d9 mov al, byte ptr cs:[bx + 0x12ca] */
  AX = (uint16_t)(int8_t)AL;  /* 12de cwde  */
  CYC(9); RETF();  /* 12df retf  */
}

void fn_0e60_12e0(void) {
  FN_ENTER(0x0e6012e0u);
  PUSH(BP);  /* 12e0 push bp */
  SP = op_sub16(SP, 0x8);  /* 12e1 sub sp, 8 */
  BP = SP;  /* 12e4 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x1c));  /* 12e6 mov ax, word ptr [bp + 0x1c] */
  BX = RD16(SS,(uint16_t)(BP + 0x1a));  /* 12e9 mov bx, word ptr [bp + 0x1a] */
  CX = RD16(SS,(uint16_t)(BP + 0x18));  /* 12ec mov cx, word ptr [bp + 0x18] */
  DX = RD16(SS,(uint16_t)(BP + 0x16));  /* 12ef mov dx, word ptr [bp + 0x16] */
  WR16(SS,BP,DX);  /* 12f2 mov word ptr [bp], dx */
  WR16(SS,(uint16_t)(BP + 0x2),CX);  /* 12f5 mov word ptr [bp + 2], cx */
  WR16(SS,(uint16_t)(BP + 0x4),BX);  /* 12f8 mov word ptr [bp + 4], bx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 12fb mov word ptr [bp + 6], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 12fe mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 1301 mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 1304 mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 1307 mov dx, word ptr [bp + 0xe] */
  PUSH(DI);  /* 130a push di */
  PUSH(SI);  /* 130b push si */
  CYC(18); CALL(fn_0e60_01e6, 0x130f);  /* 130c call 0x1e6 */
  CYC(1); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x1314))) { case 0x1346: goto L_1346; case 0x13fc: goto L_13fc; case 0x142d: goto L_142d; case 0x13e8: goto L_13e8; case 0x1443: goto L_1443; case 0x143b: goto L_143b; case 0x1407: goto L_1407; case 0x1413: goto L_1413; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x1314)), 0x0e60130fu); return; }  /* 130f jmp word ptr cs:[si + 0x1314] */
 L_1346:
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 1346 mov di, word ptr [bp + 6] */
  SI = AX;  /* 1349 mov si, ax */
  SI = (uint16_t)(SI & 0x7ff0);  /* 134b and si, 0x7ff0 */
  DI = op_xor16(DI, AX);  /* 134f xor di, ax */
  CYC(5); if (SF) { goto L_13a6; }  /* 1351 js 0x13a6 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), AX);  /* 1353 cmp word ptr [bp + 6], ax */
  CYC(2); if (!ZF) { goto L_136a; }  /* 1356 jne 0x136a */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x4)), BX);  /* 1358 cmp word ptr [bp + 4], bx */
  CYC(2); if (!ZF) { goto L_136a; }  /* 135b jne 0x136a */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x2)), CX);  /* 135d cmp word ptr [bp + 2], cx */
  CYC(2); if (!ZF) { goto L_136a; }  /* 1360 jne 0x136a */
  op_sub16(RD16(SS,BP), DX);  /* 1362 cmp word ptr [bp], dx */
  CYC(2); if (!ZF) { goto L_136a; }  /* 1365 jne 0x136a */
  CYC(1); goto L_1443;  /* 1367 jmp 0x1443 */
 L_136a:
  CYC(1); if (CF) { goto L_13a6; }  /* 136a jb 0x13a6 */
  DI = AX;  /* 136c mov di, ax */
  AX = (uint16_t)(AX & 0xf);  /* 136e and ax, 0xf */
  SI = op_or16(SI, SI);  /* 1371 or si, si */
  CYC(4); if (ZF) { goto L_1377; }  /* 1373 je 0x1377 */
  AL = (uint8_t)(AL | 0x10);  /* 1375 or al, 0x10 */
  CYC(1);
 L_1377:
  DX = op_add16(DX, 0x1);  /* 1377 add dx, 1 */
  CX = op_adc16(CX, 0x0);  /* 137a adc cx, 0 */
  BX = op_adc16(BX, 0x0);  /* 137d adc bx, 0 */
  AL = op_adc8(AL, 0x0);  /* 1380 adc al, 0 */
  SI = op_or16(SI, SI);  /* 1382 or si, si */
  CYC(6); if (ZF) { goto L_139f; }  /* 1384 je 0x139f */
  /* 1386 test ax, 0x20  -- folded into the jump below */
  CYC(2); if ((AX & 0x20) == 0) { goto L_13d2; }  /* 1389 je 0x13d2 */
 L_138b:
  SI = (uint16_t)(SI + 0x10);  /* 138b add si, 0x10 */
  /* 138e cmp si, 0x7ff0  -- folded into the jump below */
  CYC(3); if ((int16_t)SI < (int16_t)0x7ff0) { goto L_13d2; }  /* 1392 jl 0x13d2 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 1394 or word ptr [0xc40], 0x28 */
  AX = 0x10;  /* 1399 mov ax, 0x10 */
  CYC(3); goto L_13d2;  /* 139c jmp 0x13d2 */
 L_139f:
  /* 139f test ax, 0x10  -- folded into the jump below */
  CYC(2); if ((AX & 0x10) == 0) { goto L_13d2; }  /* 13a2 je 0x13d2 */
  CYC(1); POLL(); goto L_138b;  /* 13a4 jmp 0x138b */
 L_13a6:
  DI = AX;  /* 13a6 mov di, ax */
  AX = (uint16_t)(AX & 0xf);  /* 13a8 and ax, 0xf */
  SI = op_or16(SI, SI);  /* 13ab or si, si */
  CYC(4); if (ZF) { goto L_13b1; }  /* 13ad je 0x13b1 */
  AL = (uint8_t)(AL | 0x10);  /* 13af or al, 0x10 */
  CYC(1);
 L_13b1:
  DX = op_sub16(DX, 0x1);  /* 13b1 sub dx, 1 */
  CX = op_sbb16(CX, 0x0);  /* 13b4 sbb cx, 0 */
  BX = op_sbb16(BX, 0x0);  /* 13b7 sbb bx, 0 */
  AL = op_sbb8(AL, 0x0);  /* 13ba sbb al, 0 */
  /* 13bc test al, 0x10  -- folded into the jump below */
  CYC(6); if ((AL & 0x10) != 0) { goto L_13d2; }  /* 13be jne 0x13d2 */
  SI = op_or16(SI, SI);  /* 13c0 or si, si */
  CYC(2); if (ZF) { goto L_13d2; }  /* 13c2 je 0x13d2 */
  SI = (uint16_t)(SI - 0x10);  /* 13c4 sub si, 0x10 */
  DX = op_shl16(DX, 1);  /* 13c7 shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 13c9 rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 13cb rcl bx, 1 */
  AL = op_rcl8(AL, 1);  /* 13cd rcl al, 1 */
  DL = (uint8_t)(DL | 0x1);  /* 13cf or dl, 1 */
  CYC(6);
 L_13d2:
  AL = (uint8_t)(AL & 0xf);  /* 13d2 and al, 0xf */
  AX = (uint16_t)(AX | SI);  /* 13d4 or ax, si */
  DI = (uint16_t)(DI & 0x8000);  /* 13d6 and di, 0x8000 */
  AX = (uint16_t)(AX | DI);  /* 13da or ax, di */
  /* 13dc test ax, 0x7ff0  -- folded into the jump below */
  CYC(6); if ((AX & 0x7ff0) != 0) { goto L_1443; }  /* 13df jne 0x1443 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x30));  /* 13e1 or word ptr [0xc40], 0x30 */
  CYC(2); goto L_1443;  /* 13e6 jmp 0x1443 */
 L_13e8:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 13e8 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX & 0x8000);  /* 13eb and ax, 0x8000 */
  BX = 0;  /* 13ee xor bx, bx */
  CX = BX;  /* 13f0 mov cx, bx */
  DX = 0x1;  /* 13f2 mov dx, 1 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x30));  /* 13f5 or word ptr [0xc40], 0x30 */
  CYC(7); goto L_1443;  /* 13fa jmp 0x1443 */
 L_13fc:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) | 0x8));  /* 13fc or word ptr [bp + 6], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1400 or word ptr [0xc40], 1 */
  CYC(3); goto L_142d;  /* 1405 jmp 0x142d */
 L_1407:
  AX = (uint16_t)(AX | 0x8);  /* 1407 or ax, 8 */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) | 0x8));  /* 140a or word ptr [bp + 6], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 140e or word ptr [0xc40], 1 */
  CYC(3);
 L_1413:
  op_sub8(AL, RD8(SS,(uint16_t)(BP + 0x6)));  /* 1413 cmp al, byte ptr [bp + 6] */
  CYC(2); if ((!CF&&!ZF)) { goto L_1443; }  /* 1416 ja 0x1443 */
  CYC(1); if (CF) { goto L_142d; }  /* 1418 jb 0x142d */
  op_sub16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 141a cmp bx, word ptr [bp + 4] */
  CYC(2); if ((!CF&&!ZF)) { goto L_1443; }  /* 141d ja 0x1443 */
  CYC(1); if (CF) { goto L_142d; }  /* 141f jb 0x142d */
  op_sub16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 1421 cmp cx, word ptr [bp + 2] */
  CYC(2); if ((!CF&&!ZF)) { goto L_1443; }  /* 1424 ja 0x1443 */
  CYC(1); if (CF) { goto L_142d; }  /* 1426 jb 0x142d */
  /* 1428 cmp dx, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (DX >= RD16(SS,BP)) { goto L_1443; }  /* 142b jae 0x1443 */
 L_142d:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 142d mov ax, word ptr [bp + 6] */
  BX = RD16(SS,(uint16_t)(BP + 0x4));  /* 1430 mov bx, word ptr [bp + 4] */
  CX = RD16(SS,(uint16_t)(BP + 0x2));  /* 1433 mov cx, word ptr [bp + 2] */
  DX = RD16(SS,BP);  /* 1436 mov dx, word ptr [bp] */
  CYC(5); goto L_1443;  /* 1439 jmp 0x1443 */
 L_143b:
  AX = (uint16_t)(AX | 0x8);  /* 143b or ax, 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 143e or word ptr [0xc40], 1 */
  CYC(2);
 L_1443:
  SI = POP();  /* 1443 pop si */
  DI = POP();  /* 1444 pop di */
  SP = op_add16(SP, 0x8);  /* 1445 add sp, 8 */
  BP = POP();  /* 1448 pop bp */
  CYC(5); RETF();  /* 1449 retf  */
}

void fn_0e60_139e(void) {
  FN_ENTER(0x0e60139eu);
  goto L_139e;
 L_138b:
  SI = (uint16_t)(SI + 0x10);  /* 138b add si, 0x10 */
  /* 138e cmp si, 0x7ff0  -- folded into the jump below */
  CYC(3); if ((int16_t)SI < (int16_t)0x7ff0) { goto L_13d2; }  /* 1392 jl 0x13d2 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 1394 or word ptr [0xc40], 0x28 */
  AX = 0x10;  /* 1399 mov ax, 0x10 */
  CYC(3); goto L_13d2;  /* 139c jmp 0x13d2 */
 L_139e:
  ;  /* 139e nop  */
  /* 139f test ax, 0x10  -- folded into the jump below */
  CYC(3); if ((AX & 0x10) == 0) { goto L_13d2; }  /* 13a2 je 0x13d2 */
  CYC(1); POLL(); goto L_138b;  /* 13a4 jmp 0x138b */
 L_13d2:
  AL = (uint8_t)(AL & 0xf);  /* 13d2 and al, 0xf */
  AX = (uint16_t)(AX | SI);  /* 13d4 or ax, si */
  DI = (uint16_t)(DI & 0x8000);  /* 13d6 and di, 0x8000 */
  AX = (uint16_t)(AX | DI);  /* 13da or ax, di */
  /* 13dc test ax, 0x7ff0  -- folded into the jump below */
  CYC(6); if ((AX & 0x7ff0) != 0) { goto L_1443; }  /* 13df jne 0x1443 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x30));  /* 13e1 or word ptr [0xc40], 0x30 */
  CYC(2); goto L_1443;  /* 13e6 jmp 0x1443 */
 L_1443:
  SI = POP();  /* 1443 pop si */
  DI = POP();  /* 1444 pop di */
  SP = op_add16(SP, 0x8);  /* 1445 add sp, 8 */
  BP = POP();  /* 1448 pop bp */
  CYC(5); RETF();  /* 1449 retf  */
}

void fn_0e60_144a(void) {
  FN_ENTER(0x0e60144au);
  SI = 0;  /* 144a xor si, si */
  DI = CX;  /* 144c mov di, cx */
  /* 144e test di, 0x7fff  -- folded into the jump below */
  CYC(4); if ((DI & 0x7fff) == 0) { goto L_147c; }  /* 1452 je 0x147c */
  DI = (uint16_t)(DI & 0x7f80);  /* 1454 and di, 0x7f80 */
  /* 1458 cmp di, 0x7f80  -- folded into the jump below */
  CYC(3); if (DI != 0x7f80) { goto L_1483; }  /* 145c jne 0x1483 */
  DI = CX;  /* 145e mov di, cx */
  /* 1460 test di, 0x40  -- folded into the jump below */
  CYC(3); if ((DI & 0x40) == 0) { goto L_146b; }  /* 1464 je 0x146b */
  SI = 0x8;  /* 1466 mov si, 8 */
  CYC(2); goto L_1483;  /* 1469 jmp 0x1483 */
 L_146b:
  DI = (uint16_t)(DI & 0x7f);  /* 146b and di, 0x7f */
  DI = op_or16(DI, BX);  /* 146e or di, bx */
  CYC(3); if (ZF) { goto L_1477; }  /* 1470 je 0x1477 */
  SI = 0x6;  /* 1472 mov si, 6 */
  CYC(2); goto L_1483;  /* 1475 jmp 0x1483 */
 L_1477:
  SI = 0x4;  /* 1477 mov si, 4 */
  CYC(2); goto L_1483;  /* 147a jmp 0x1483 */
 L_147c:
  BX = op_or16(BX, BX);  /* 147c or bx, bx */
  CYC(2); if (!ZF) { goto L_1483; }  /* 147e jne 0x1483 */
  SI = 0x2;  /* 1480 mov si, 2 */
  CYC(1);
 L_1483:
  /* 1483 test dx, 0x7fff  -- folded into the jump below */
  CYC(2); if ((DX & 0x7fff) == 0) { goto L_14b0; }  /* 1487 je 0x14b0 */
  DI = DX;  /* 1489 mov di, dx */
  DI = (uint16_t)(DI & 0x7f80);  /* 148b and di, 0x7f80 */
  op_sub16(DI, 0x7f80);  /* 148f cmp di, 0x7f80 */
  CYC(4); if (!ZF) { goto L_14b7; }  /* 1493 jne 0x14b7 */
  DI = DX;  /* 1495 mov di, dx */
  /* 1497 test di, 0x40  -- folded into the jump below */
  CYC(3); if ((DI & 0x40) == 0) { goto L_14a1; }  /* 149b je 0x14a1 */
  SI = op_add16(SI, 0x28);  /* 149d add si, 0x28 */
  CYC(2); RETN();  /* 14a0 ret  */
 L_14a1:
  DI = (uint16_t)(DI & 0x7f);  /* 14a1 and di, 0x7f */
  DI = op_or16(DI, AX);  /* 14a4 or di, ax */
  CYC(3); if (ZF) { goto L_14ac; }  /* 14a6 je 0x14ac */
  SI = op_add16(SI, 0x1e);  /* 14a8 add si, 0x1e */
  CYC(2); RETN();  /* 14ab ret  */
 L_14ac:
  SI = op_add16(SI, 0x14);  /* 14ac add si, 0x14 */
  CYC(2); RETN();  /* 14af ret  */
 L_14b0:
  AX = op_or16(AX, AX);  /* 14b0 or ax, ax */
  CYC(2); if (!ZF) { goto L_14b7; }  /* 14b2 jne 0x14b7 */
  SI = op_add16(SI, 0xa);  /* 14b4 add si, 0xa */
  CYC(1);
 L_14b7:
  CYC(1); RETN();  /* 14b7 ret  */
}

void fn_0e60_14b8(void) {
  FN_ENTER(0x0e6014b8u);
  DI = CX;  /* 14b8 mov di, cx */
  DI = (uint16_t)(DI & 0x7f);  /* 14ba and di, 0x7f */
  DI = op_or16(DI, BX);  /* 14bd or di, bx */
  CYC(4); RETN();  /* 14bf ret  */
}

void fn_0e60_14c0(void) {
  FN_ENTER(0x0e6014c0u);
  DI = DX;  /* 14c0 mov di, dx */
  DI = (uint16_t)(DI & 0x7f);  /* 14c2 and di, 0x7f */
  DI = op_or16(DI, AX);  /* 14c5 or di, ax */
  CYC(4); RETN();  /* 14c7 ret  */
}

void fn_0e60_14c8(void) {
  FN_ENTER(0x0e6014c8u);
  PUSH(DX);  /* 14c8 push dx */
  DX = (uint16_t)(DX << 1);  /* 14c9 shl dx, 1 */
  DX = op_or16(DX, AX);  /* 14cb or dx, ax */
  DX = POP();  /* 14cd pop dx */
  CYC(5); RETF();  /* 14ce retf  */
}

void fn_0e60_14cf(void) {
  FN_ENTER(0x0e6014cfu);
  CF = 1;  /* 14cf stc  */
  CYC(2); goto L_14d3;  /* 14d0 jmp 0x14d3 */
 L_14d3:
  PUSH(SI);  /* 14d3 push si */
  SI = op_sbb16(SI, SI);  /* 14d4 sbb si, si */
  PUSH(DI);  /* 14d6 push di */
  PUSH(AX);  /* 14d7 push ax */
  PUSH(DX);  /* 14d8 push dx */
  DI = DX;  /* 14d9 mov di, dx */
  DI = op_and16(DI, 0x7f80);  /* 14db and di, 0x7f80 */
  CYC(8); if (ZF) { goto L_1507; }  /* 14df je 0x1507 */
  op_sub16(DI, 0x7f80);  /* 14e1 cmp di, 0x7f80 */
  CYC(2); if (ZF) { goto L_150e; }  /* 14e5 je 0x150e */
 L_14e7:
  DX = op_or16(DX, DX);  /* 14e7 or dx, dx */
  CYC(2); if (ZF) { goto L_14f7; }  /* 14e9 je 0x14f7 */
  AH = 0x0;  /* 14eb mov ah, 0 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_14f1; }  /* 14ed jg 0x14f1 */
  AH = 0x81;  /* 14ef mov ah, 0x81 */
  CYC(1);
 L_14f1:
  set_flags((get_flags() & 0xFF00) | AH);  /* 14f1 sahf  */
  DX = POP();  /* 14f2 pop dx */
  AX = POP();  /* 14f3 pop ax */
  DI = POP();  /* 14f4 pop di */
  SI = POP();  /* 14f5 pop si */
  CYC(6); RETF();  /* 14f6 retf  */
 L_14f7:
  DX = op_or16(DX, AX);  /* 14f7 or dx, ax */
  CYC(2); if (!ZF) { goto L_14ff; }  /* 14f9 jne 0x14ff */
 L_14fb:
  AH = 0x40;  /* 14fb mov ah, 0x40 */
  CYC(2); POLL(); goto L_14f1;  /* 14fd jmp 0x14f1 */
 L_14ff:
  AH = 0x0;  /* 14ff mov ah, 0 */
  CYC(2); if ((!CF&&!ZF)) { POLL(); goto L_14f1; }  /* 1501 ja 0x14f1 */
  AH = 0x81;  /* 1503 mov ah, 0x81 */
  CYC(2); POLL(); goto L_14f1;  /* 1505 jmp 0x14f1 */
 L_1507:
  CYC(1); CALL(fn_0e60_14c0, 0x150a);  /* 1507 call 0x14c0 */
  CYC(1); if (!ZF) { POLL(); goto L_14e7; }  /* 150a jne 0x14e7 */
  CYC(1); POLL(); goto L_14fb;  /* 150c jmp 0x14fb */
 L_150e:
  CYC(1); CALL(fn_0e60_14c0, 0x1511);  /* 150e call 0x14c0 */
  CYC(1); if (ZF) { POLL(); goto L_14e7; }  /* 1511 je 0x14e7 */
  AH = 0x45;  /* 1513 mov ah, 0x45 */
  SI = (uint16_t)(SI & 0x1);  /* 1515 and si, 1 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), SI));  /* 1518 or word ptr [0xc40], si */
  CYC(4); POLL(); goto L_14f1;  /* 151c jmp 0x14f1 */
}

void fn_0e60_14d2(void) {
  FN_ENTER(0x0e6014d2u);
  CF = 0;  /* 14d2 clc  */
  PUSH(SI);  /* 14d3 push si */
  SI = op_sbb16(SI, SI);  /* 14d4 sbb si, si */
  PUSH(DI);  /* 14d6 push di */
  PUSH(AX);  /* 14d7 push ax */
  PUSH(DX);  /* 14d8 push dx */
  DI = DX;  /* 14d9 mov di, dx */
  DI = op_and16(DI, 0x7f80);  /* 14db and di, 0x7f80 */
  CYC(9); if (ZF) { goto L_1507; }  /* 14df je 0x1507 */
  op_sub16(DI, 0x7f80);  /* 14e1 cmp di, 0x7f80 */
  CYC(2); if (ZF) { goto L_150e; }  /* 14e5 je 0x150e */
 L_14e7:
  DX = op_or16(DX, DX);  /* 14e7 or dx, dx */
  CYC(2); if (ZF) { goto L_14f7; }  /* 14e9 je 0x14f7 */
  AH = 0x0;  /* 14eb mov ah, 0 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_14f1; }  /* 14ed jg 0x14f1 */
  AH = 0x81;  /* 14ef mov ah, 0x81 */
  CYC(1);
 L_14f1:
  set_flags((get_flags() & 0xFF00) | AH);  /* 14f1 sahf  */
  DX = POP();  /* 14f2 pop dx */
  AX = POP();  /* 14f3 pop ax */
  DI = POP();  /* 14f4 pop di */
  SI = POP();  /* 14f5 pop si */
  CYC(6); RETF();  /* 14f6 retf  */
 L_14f7:
  DX = op_or16(DX, AX);  /* 14f7 or dx, ax */
  CYC(2); if (!ZF) { goto L_14ff; }  /* 14f9 jne 0x14ff */
 L_14fb:
  AH = 0x40;  /* 14fb mov ah, 0x40 */
  CYC(2); POLL(); goto L_14f1;  /* 14fd jmp 0x14f1 */
 L_14ff:
  AH = 0x0;  /* 14ff mov ah, 0 */
  CYC(2); if ((!CF&&!ZF)) { POLL(); goto L_14f1; }  /* 1501 ja 0x14f1 */
  AH = 0x81;  /* 1503 mov ah, 0x81 */
  CYC(2); POLL(); goto L_14f1;  /* 1505 jmp 0x14f1 */
 L_1507:
  CYC(1); CALL(fn_0e60_14c0, 0x150a);  /* 1507 call 0x14c0 */
  CYC(1); if (!ZF) { POLL(); goto L_14e7; }  /* 150a jne 0x14e7 */
  CYC(1); POLL(); goto L_14fb;  /* 150c jmp 0x14fb */
 L_150e:
  CYC(1); CALL(fn_0e60_14c0, 0x1511);  /* 150e call 0x14c0 */
  CYC(1); if (ZF) { POLL(); goto L_14e7; }  /* 1511 je 0x14e7 */
  AH = 0x45;  /* 1513 mov ah, 0x45 */
  SI = (uint16_t)(SI & 0x1);  /* 1515 and si, 1 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), SI));  /* 1518 or word ptr [0xc40], si */
  CYC(4); POLL(); goto L_14f1;  /* 151c jmp 0x14f1 */
}

void fn_0e60_151e(void) {
  FN_ENTER(0x0e60151eu);
  CF = 1;  /* 151e stc  */
  CYC(2); goto L_1523;  /* 151f jmp 0x1523 */
 L_1523:
  PUSH(BP);  /* 1523 push bp */
  BP = SP;  /* 1524 mov bp, sp */
  PUSH(SI);  /* 1526 push si */
  SI = op_sbb16(SI, SI);  /* 1527 sbb si, si */
  PUSH(DI);  /* 1529 push di */
  PUSH(DX);  /* 152a push dx */
  PUSH(CX);  /* 152b push cx */
  PUSH(AX);  /* 152c push ax */
  DI = CX;  /* 152d mov di, cx */
  DI = op_and16(DI, 0x7f80);  /* 152f and di, 0x7f80 */
  CYC(11); if (ZF) { goto L_1580; }  /* 1533 je 0x1580 */
  op_sub16(DI, 0x7f80);  /* 1535 cmp di, 0x7f80 */
  CYC(2); if (ZF) { goto L_158b; }  /* 1539 je 0x158b */
 L_153b:
  DI = DX;  /* 153b mov di, dx */
  DI = op_and16(DI, 0x7f80);  /* 153d and di, 0x7f80 */
  CYC(3); if (ZF) { goto L_1592; }  /* 1541 je 0x1592 */
  op_sub16(DI, 0x7f80);  /* 1543 cmp di, 0x7f80 */
  CYC(2); if (ZF) { goto L_159d; }  /* 1547 je 0x159d */
 L_1549:
  DI = CX;  /* 1549 mov di, cx */
  DI = op_xor16(DI, DX);  /* 154b xor di, dx */
  CYC(3); if (SF) { goto L_1574; }  /* 154d js 0x1574 */
  op_sub16(DX, CX);  /* 154f cmp dx, cx */
  CYC(2); if (!ZF) { goto L_1563; }  /* 1551 jne 0x1563 */
  op_sub16(AX, BX);  /* 1553 cmp ax, bx */
  CYC(2); if (!ZF) { goto L_1563; }  /* 1555 jne 0x1563 */
  AH = 0x40;  /* 1557 mov ah, 0x40 */
  CYC(1);
 L_1559:
  AX = op_or16(AX, AX);  /* 1559 or ax, ax */
  set_flags((get_flags() & 0xFF00) | AH);  /* 155b sahf  */
  AX = POP();  /* 155c pop ax */
  CX = POP();  /* 155d pop cx */
  DX = POP();  /* 155e pop dx */
  DI = POP();  /* 155f pop di */
  SI = POP();  /* 1560 pop si */
  BP = POP();  /* 1561 pop bp */
  CYC(9); RETF();  /* 1562 retf  */
 L_1563:
  AH = 0x0;  /* 1563 mov ah, 0 */
  CYC(2); if ((!CF&&!ZF)) { goto L_1569; }  /* 1565 ja 0x1569 */
  AH = 0x81;  /* 1567 mov ah, 0x81 */
  CYC(1);
 L_1569:
  /* 1569 test cx, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(CX & 0x8000) >= 0) { POLL(); goto L_1559; }  /* 156d jns 0x1559 */
  AH = (uint8_t)(AH ^ 0x81);  /* 156f xor ah, 0x81 */
  CYC(2); POLL(); goto L_1559;  /* 1572 jmp 0x1559 */
 L_1574:
  op_and16(CX, 0x8000);  /* 1574 test cx, 0x8000 */
  AH = 0x81;  /* 1578 mov ah, 0x81 */
  CYC(3); if (!SF) { POLL(); goto L_1559; }  /* 157a jns 0x1559 */
  AH = 0x0;  /* 157c mov ah, 0 */
  CYC(2); POLL(); goto L_1559;  /* 157e jmp 0x1559 */
 L_1580:
  CYC(1); CALL(fn_0e60_14b8, 0x1583);  /* 1580 call 0x14b8 */
  CYC(1); if (!ZF) { POLL(); goto L_153b; }  /* 1583 jne 0x153b */
  CX = (uint16_t)(CX & 0x7fff);  /* 1585 and cx, 0x7fff */
  CYC(2); POLL(); goto L_153b;  /* 1589 jmp 0x153b */
 L_158b:
  CYC(1); CALL(fn_0e60_14b8, 0x158e);  /* 158b call 0x14b8 */
  CYC(1); if (ZF) { POLL(); goto L_153b; }  /* 158e je 0x153b */
  CYC(1); goto L_15a2;  /* 1590 jmp 0x15a2 */
 L_1592:
  CYC(1); CALL(fn_0e60_14c0, 0x1595);  /* 1592 call 0x14c0 */
  CYC(1); if (!ZF) { POLL(); goto L_1549; }  /* 1595 jne 0x1549 */
  DX = (uint16_t)(DX & 0x7fff);  /* 1597 and dx, 0x7fff */
  CYC(2); POLL(); goto L_1549;  /* 159b jmp 0x1549 */
 L_159d:
  CYC(1); CALL(fn_0e60_14c0, 0x15a0);  /* 159d call 0x14c0 */
  CYC(1); if (ZF) { POLL(); goto L_1549; }  /* 15a0 je 0x1549 */
 L_15a2:
  AH = 0x45;  /* 15a2 mov ah, 0x45 */
  SI = (uint16_t)(SI & 0x1);  /* 15a4 and si, 1 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | SI));  /* 15a7 or word ptr [0xc40], si */
  CYC(4); POLL(); goto L_1559;  /* 15ab jmp 0x1559 */
}

void fn_0e60_1521(void) {
  FN_ENTER(0x0e601521u);
  ;  /* 1521 nop  */
  CF = 0;  /* 1522 clc  */
  PUSH(BP);  /* 1523 push bp */
  BP = SP;  /* 1524 mov bp, sp */
  PUSH(SI);  /* 1526 push si */
  SI = op_sbb16(SI, SI);  /* 1527 sbb si, si */
  PUSH(DI);  /* 1529 push di */
  PUSH(DX);  /* 152a push dx */
  PUSH(CX);  /* 152b push cx */
  PUSH(AX);  /* 152c push ax */
  DI = CX;  /* 152d mov di, cx */
  DI = op_and16(DI, 0x7f80);  /* 152f and di, 0x7f80 */
  CYC(13); if (ZF) { goto L_1580; }  /* 1533 je 0x1580 */
  op_sub16(DI, 0x7f80);  /* 1535 cmp di, 0x7f80 */
  CYC(2); if (ZF) { goto L_158b; }  /* 1539 je 0x158b */
 L_153b:
  DI = DX;  /* 153b mov di, dx */
  DI = op_and16(DI, 0x7f80);  /* 153d and di, 0x7f80 */
  CYC(3); if (ZF) { goto L_1592; }  /* 1541 je 0x1592 */
  op_sub16(DI, 0x7f80);  /* 1543 cmp di, 0x7f80 */
  CYC(2); if (ZF) { goto L_159d; }  /* 1547 je 0x159d */
 L_1549:
  DI = CX;  /* 1549 mov di, cx */
  DI = op_xor16(DI, DX);  /* 154b xor di, dx */
  CYC(3); if (SF) { goto L_1574; }  /* 154d js 0x1574 */
  op_sub16(DX, CX);  /* 154f cmp dx, cx */
  CYC(2); if (!ZF) { goto L_1563; }  /* 1551 jne 0x1563 */
  op_sub16(AX, BX);  /* 1553 cmp ax, bx */
  CYC(2); if (!ZF) { goto L_1563; }  /* 1555 jne 0x1563 */
  AH = 0x40;  /* 1557 mov ah, 0x40 */
  CYC(1);
 L_1559:
  AX = op_or16(AX, AX);  /* 1559 or ax, ax */
  set_flags((get_flags() & 0xFF00) | AH);  /* 155b sahf  */
  AX = POP();  /* 155c pop ax */
  CX = POP();  /* 155d pop cx */
  DX = POP();  /* 155e pop dx */
  DI = POP();  /* 155f pop di */
  SI = POP();  /* 1560 pop si */
  BP = POP();  /* 1561 pop bp */
  CYC(9); RETF();  /* 1562 retf  */
 L_1563:
  AH = 0x0;  /* 1563 mov ah, 0 */
  CYC(2); if ((!CF&&!ZF)) { goto L_1569; }  /* 1565 ja 0x1569 */
  AH = 0x81;  /* 1567 mov ah, 0x81 */
  CYC(1);
 L_1569:
  /* 1569 test cx, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(CX & 0x8000) >= 0) { POLL(); goto L_1559; }  /* 156d jns 0x1559 */
  AH = (uint8_t)(AH ^ 0x81);  /* 156f xor ah, 0x81 */
  CYC(2); POLL(); goto L_1559;  /* 1572 jmp 0x1559 */
 L_1574:
  op_and16(CX, 0x8000);  /* 1574 test cx, 0x8000 */
  AH = 0x81;  /* 1578 mov ah, 0x81 */
  CYC(3); if (!SF) { POLL(); goto L_1559; }  /* 157a jns 0x1559 */
  AH = 0x0;  /* 157c mov ah, 0 */
  CYC(2); POLL(); goto L_1559;  /* 157e jmp 0x1559 */
 L_1580:
  CYC(1); CALL(fn_0e60_14b8, 0x1583);  /* 1580 call 0x14b8 */
  CYC(1); if (!ZF) { POLL(); goto L_153b; }  /* 1583 jne 0x153b */
  CX = (uint16_t)(CX & 0x7fff);  /* 1585 and cx, 0x7fff */
  CYC(2); POLL(); goto L_153b;  /* 1589 jmp 0x153b */
 L_158b:
  CYC(1); CALL(fn_0e60_14b8, 0x158e);  /* 158b call 0x14b8 */
  CYC(1); if (ZF) { POLL(); goto L_153b; }  /* 158e je 0x153b */
  CYC(1); goto L_15a2;  /* 1590 jmp 0x15a2 */
 L_1592:
  CYC(1); CALL(fn_0e60_14c0, 0x1595);  /* 1592 call 0x14c0 */
  CYC(1); if (!ZF) { POLL(); goto L_1549; }  /* 1595 jne 0x1549 */
  DX = (uint16_t)(DX & 0x7fff);  /* 1597 and dx, 0x7fff */
  CYC(2); POLL(); goto L_1549;  /* 159b jmp 0x1549 */
 L_159d:
  CYC(1); CALL(fn_0e60_14c0, 0x15a0);  /* 159d call 0x14c0 */
  CYC(1); if (ZF) { POLL(); goto L_1549; }  /* 15a0 je 0x1549 */
 L_15a2:
  AH = 0x45;  /* 15a2 mov ah, 0x45 */
  SI = (uint16_t)(SI & 0x1);  /* 15a4 and si, 1 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | SI));  /* 15a7 or word ptr [0xc40], si */
  CYC(4); POLL(); goto L_1559;  /* 15ab jmp 0x1559 */
}

void fpu_0e60_15ad(void) {
  FN_ENTER(0x0e6015adu);
  PUSH(BP);  /* 15ad push bp */
  SP = (uint16_t)(SP - 0x28);  /* 15ae sub sp, 0x28 */
  BP = SP;  /* 15b1 mov bp, sp */
  /* 15b3 cmp word ptr [0x1c98], 0  -- folded into the jump below */
  CYC(5); if (RD16(DS,0x1c98) == 0x0) { goto L_15c8; }  /* 15b8 je 0x15c8 */
  PUSH(DX);  /* 15ba push dx */
  PUSH(AX);  /* 15bb push ax */
  ;  /* 15bc wait  */
  fpu_push(fpu_rd_f32(SS,(uint16_t)(BP - 0x4)));  /* 15bd fld dword ptr [bp - 4] */
  PUSH(CX);  /* 15c0 push cx */
  PUSH(BX);  /* 15c1 push bx */
  ;  /* 15c2 wait  */
  ST(0) = ST(0) - fpu_rd_f32(SS,(uint16_t)(BP - 0x8));  /* 15c3 fsub dword ptr [bp - 8] */
  CYC(9); goto L_15f0;  /* 15c6 jmp 0x15f0 */
 L_15c8:
  WR16(SS,(uint16_t)(BP + 0x26),0x8000);  /* 15c8 mov word ptr [bp + 0x26], 0x8000 */
  CH = op_xor8(CH, 0x80);  /* 15cd xor ch, 0x80 */
  CYC(3); goto L_1611;  /* 15d0 jmp 0x1611 */
 L_15f0:
  ;  /* 15f0 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 15f1 fnstsw word ptr [bp - 2] */
  ;  /* 15f4 wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 15f5 mov ax, word ptr [bp - 2] */
  AX = op_and16(AX, 0x3f);  /* 15f8 and ax, 0x3f */
  CYC(6); if (!ZF) { goto L_160b; }  /* 15fb jne 0x160b */
 L_15fd:
  ;  /* 15fd wait  */
  fpu_wr_f32(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 15fe fstp dword ptr [bp - 8] */
  ;  /* 1601 wait  */
  AX = POP();  /* 1602 pop ax */
  DX = POP();  /* 1603 pop dx */
  BX = POP();  /* 1604 pop bx */
  CX = POP();  /* 1605 pop cx */
  SP = op_add16(SP, 0x28);  /* 1606 add sp, 0x28 */
  BP = POP();  /* 1609 pop bp */
  CYC(10); RETF();  /* 160a retf  */
 L_160b:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 160b or word ptr [0xc40], ax */
  CYC(2); POLL(); goto L_15fd;  /* 160f jmp 0x15fd */
 L_1611:
  PUSH(DI);  /* 1611 push di */
  PUSH(SI);  /* 1612 push si */
  CYC(3); CALL(fn_0e60_144a, 0x1616);  /* 1613 call 0x144a */
  CYC(1); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x161c))) { case 0x164e: goto L_164e; case 0x1729: goto L_1729; case 0x171b: goto L_171b; case 0x16f9: goto L_16f9; case 0x1718: goto L_1718; case 0x16c5: goto L_16c5; case 0x16e3: goto L_16e3; case 0x1721: goto L_1721; case 0x1703: goto L_1703; case 0x170e: goto L_170e; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x161c)), 0x0e601616u); return; }  /* 1616 jmp word ptr cs:[si + 0x161c] */
 L_164e:
  WR16(SS,(uint16_t)(BP + 0x20),DX);  /* 164e mov word ptr [bp + 0x20], dx */
  DI = CX;  /* 1651 mov di, cx */
  WR16(SS,(uint16_t)(BP + 0x1e),DI);  /* 1653 mov word ptr [bp + 0x1e], di */
  DI = op_xor16(DI, DX);  /* 1656 xor di, dx */
  WR16(SS,(uint16_t)(BP + 0x22),DI);  /* 1658 mov word ptr [bp + 0x22], di */
  CYC(6); CALL(fn_0e60_0e5b, 0x165e);  /* 165b call 0xe5b */
  WR16(SS,(uint16_t)(BP + 0x24),SI);  /* 165e mov word ptr [bp + 0x24], si */
  { uint16_t t_ = CX; CX = DX; DX = t_; }  /* 1661 xchg cx, dx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 1663 xchg bx, ax */
  CYC(4); CALL(fn_0e60_0e5b, 0x1667);  /* 1664 call 0xe5b */
  SI = op_sub16(SI, RD16(SS,(uint16_t)(BP + 0x24)));  /* 1667 sub si, word ptr [bp + 0x24] */
  CYC(2); if ((ZF||SF!=OF)) { goto L_167a; }  /* 166a jle 0x167a */
  WR16(SS,(uint16_t)(BP + 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x24)) + SI));  /* 166c add word ptr [bp + 0x24], si */
  { uint16_t t_ = CX; CX = DX; DX = t_; }  /* 166f xchg cx, dx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 1671 xchg bx, ax */
  SI = op_neg16(SI);  /* 1672 neg si */
  DI = RD16(SS,(uint16_t)(BP + 0x20));  /* 1674 mov di, word ptr [bp + 0x20] */
  WR16(SS,(uint16_t)(BP + 0x1e),DI);  /* 1677 mov word ptr [bp + 0x1e], di */
  CYC(6);
 L_167a:
  CYC(1); CALL(fn_0e60_0efc, 0x167d);  /* 167a call 0xefc */
  /* 167d test byte ptr [bp + 0x23], 0x80  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP + 0x23)) & 0x80) == 0) { goto L_16ac; }  /* 1681 je 0x16ac */
  AX = op_sub16(AX, BX);  /* 1683 sub ax, bx */
  DX = op_sbb16(DX, CX);  /* 1685 sbb dx, cx */
  CYC(3); if (!CF) { goto L_1695; }  /* 1687 jae 0x1695 */
  WR8(SS,(uint16_t)(BP + 0x1f),(uint8_t)(RD8(SS,(uint16_t)(BP + 0x1f)) ^ 0x80));  /* 1689 xor byte ptr [bp + 0x1f], 0x80 */
  DX = (uint16_t)~DX;  /* 168d not dx */
  AX = op_neg16(AX);  /* 168f neg ax */
  CF = !CF;  /* 1691 cmc  */
  DX = op_adc16(DX, 0x0);  /* 1692 adc dx, 0 */
  CYC(5);
 L_1695:
  op_and8(DH, 0xc0);  /* 1695 test dh, 0xc0 */
  CYC(2); if (!ZF) { goto L_16b9; }  /* 1698 jne 0x16b9 */
  DI = DX;  /* 169a mov di, dx */
  DI = op_or16(DI, AX);  /* 169c or di, ax */
  CYC(3); if (ZF) { goto L_16d2; }  /* 169e je 0x16d2 */
  DI = RD16(SS,(uint16_t)(BP + 0x1e));  /* 16a0 mov di, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 16a3 mov si, word ptr [bp + 0x24] */
  CYC(3); CALL(fn_0e60_0e80, 0x16a9);  /* 16a6 call 0xe80 */
  CYC(1); goto L_1729;  /* 16a9 jmp 0x1729 */
 L_16ac:
  AX = op_add16(AX, BX);  /* 16ac add ax, bx */
  DX = op_adc16(DX, CX);  /* 16ae adc dx, cx */
  CYC(3); if (!CF) { goto L_16b9; }  /* 16b0 jae 0x16b9 */
  DX = op_rcr16(DX, 1);  /* 16b2 rcr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 16b4 rcr ax, 1 */
  WR16(SS,(uint16_t)(BP + 0x24),op_inc16(RD16(SS,(uint16_t)(BP + 0x24))));  /* 16b6 inc word ptr [bp + 0x24] */
  CYC(3);
 L_16b9:
  DI = RD16(SS,(uint16_t)(BP + 0x1e));  /* 16b9 mov di, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 16bc mov si, word ptr [bp + 0x24] */
  CYC(3); CALL(fn_0e60_0f42, 0x16c2);  /* 16bf call 0xf42 */
  CYC(1); goto L_1729;  /* 16c2 jmp 0x1729 */
 L_16c5:
  DI = DX;  /* 16c5 mov di, dx */
  DI = (uint16_t)(DI ^ CX);  /* 16c7 xor di, cx */
  /* 16c9 test di, 0x8000  -- folded into the jump below */
  CYC(4); if ((DI & 0x8000) != 0) { goto L_16d2; }  /* 16cd jne 0x16d2 */
  CYC(1); goto L_1729;  /* 16cf jmp 0x1729 */
 L_16d2:
  DX = 0;  /* 16d2 xor dx, dx */
  /* 16d4 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x400) { goto L_16df; }  /* 16da je 0x16df */
  CYC(1); goto L_1729;  /* 16dc jmp 0x1729 */
 L_16df:
  DH = 0x80;  /* 16df mov dh, 0x80 */
  CYC(2); goto L_1729;  /* 16e1 jmp 0x1729 */
 L_16e3:
  DI = DX;  /* 16e3 mov di, dx */
  DI = (uint16_t)(DI ^ CX);  /* 16e5 xor di, cx */
  /* 16e7 test di, 0x8000  -- folded into the jump below */
  CYC(4); if ((DI & 0x8000) == 0) { goto L_1729; }  /* 16eb je 0x1729 */
  DX = 0x7fc1;  /* 16ed mov dx, 0x7fc1 */
  AX = 0;  /* 16f0 xor ax, ax */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 16f2 or word ptr [0xc40], 1 */
  CYC(4); goto L_1729;  /* 16f7 jmp 0x1729 */
 L_16f9:
  CX = (uint16_t)(CX | 0x40);  /* 16f9 or cx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 16fc or word ptr [0xc40], 1 */
  CYC(3); goto L_1718;  /* 1701 jmp 0x1718 */
 L_1703:
  DX = (uint16_t)(DX | 0x40);  /* 1703 or dx, 0x40 */
  CX = (uint16_t)(CX | 0x40);  /* 1706 or cx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1709 or word ptr [0xc40], 1 */
  CYC(3);
 L_170e:
  op_sub8(DL, CL);  /* 170e cmp dl, cl */
  CYC(2); if ((!CF&&!ZF)) { goto L_1729; }  /* 1710 ja 0x1729 */
  CYC(1); if (CF) { goto L_1718; }  /* 1712 jb 0x1718 */
  /* 1714 cmp ax, bx  -- folded into the jump below */
  CYC(2); if (AX >= BX) { goto L_1729; }  /* 1716 jae 0x1729 */
 L_1718:
  CX = (uint16_t)(CX ^ RD16(SS,(uint16_t)(BP + 0x26)));  /* 1718 xor cx, word ptr [bp + 0x26] */
  CYC(1);
 L_171b:
  DX = CX;  /* 171b mov dx, cx */
  AX = BX;  /* 171d mov ax, bx */
  CYC(3); goto L_1729;  /* 171f jmp 0x1729 */
 L_1721:
  DX = (uint16_t)(DX | 0x40);  /* 1721 or dx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1724 or word ptr [0xc40], 1 */
  CYC(2);
 L_1729:
  SI = POP();  /* 1729 pop si */
  DI = POP();  /* 172a pop di */
  SP = op_add16(SP, 0x28);  /* 172b add sp, 0x28 */
  BP = POP();  /* 172e pop bp */
  CYC(5); RETF();  /* 172f retf  */
}

void fpu_0e60_15d2(void) {
  FN_ENTER(0x0e6015d2u);
  PUSH(BP);  /* 15d2 push bp */
  SP = (uint16_t)(SP - 0x28);  /* 15d3 sub sp, 0x28 */
  BP = SP;  /* 15d6 mov bp, sp */
  WR16(SS,(uint16_t)(BP + 0x26),0x0);  /* 15d8 mov word ptr [bp + 0x26], 0 */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 15dd cmp word ptr [0x1c98], 0 */
  CYC(6); if (ZF) { goto L_1611; }  /* 15e2 je 0x1611 */
  PUSH(DX);  /* 15e4 push dx */
  PUSH(AX);  /* 15e5 push ax */
  ;  /* 15e6 wait  */
  fpu_push(fpu_rd_f32(SS,(uint16_t)(BP - 0x4)));  /* 15e7 fld dword ptr [bp - 4] */
  PUSH(CX);  /* 15ea push cx */
  PUSH(BX);  /* 15eb push bx */
  ;  /* 15ec wait  */
  ST(0) = ST(0) + fpu_rd_f32(SS,(uint16_t)(BP - 0x8));  /* 15ed fadd dword ptr [bp - 8] */
  ;  /* 15f0 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 15f1 fnstsw word ptr [bp - 2] */
  ;  /* 15f4 wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 15f5 mov ax, word ptr [bp - 2] */
  AX = op_and16(AX, 0x3f);  /* 15f8 and ax, 0x3f */
  CYC(14); if (!ZF) { goto L_160b; }  /* 15fb jne 0x160b */
 L_15fd:
  ;  /* 15fd wait  */
  fpu_wr_f32(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 15fe fstp dword ptr [bp - 8] */
  ;  /* 1601 wait  */
  AX = POP();  /* 1602 pop ax */
  DX = POP();  /* 1603 pop dx */
  BX = POP();  /* 1604 pop bx */
  CX = POP();  /* 1605 pop cx */
  SP = op_add16(SP, 0x28);  /* 1606 add sp, 0x28 */
  BP = POP();  /* 1609 pop bp */
  CYC(10); RETF();  /* 160a retf  */
 L_160b:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 160b or word ptr [0xc40], ax */
  CYC(2); POLL(); goto L_15fd;  /* 160f jmp 0x15fd */
 L_1611:
  PUSH(DI);  /* 1611 push di */
  PUSH(SI);  /* 1612 push si */
  CYC(3); CALL(fn_0e60_144a, 0x1616);  /* 1613 call 0x144a */
  CYC(1); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x161c))) { case 0x164e: goto L_164e; case 0x1729: goto L_1729; case 0x171b: goto L_171b; case 0x16f9: goto L_16f9; case 0x1718: goto L_1718; case 0x16c5: goto L_16c5; case 0x16e3: goto L_16e3; case 0x1721: goto L_1721; case 0x1703: goto L_1703; case 0x170e: goto L_170e; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x161c)), 0x0e601616u); return; }  /* 1616 jmp word ptr cs:[si + 0x161c] */
 L_164e:
  WR16(SS,(uint16_t)(BP + 0x20),DX);  /* 164e mov word ptr [bp + 0x20], dx */
  DI = CX;  /* 1651 mov di, cx */
  WR16(SS,(uint16_t)(BP + 0x1e),DI);  /* 1653 mov word ptr [bp + 0x1e], di */
  DI = op_xor16(DI, DX);  /* 1656 xor di, dx */
  WR16(SS,(uint16_t)(BP + 0x22),DI);  /* 1658 mov word ptr [bp + 0x22], di */
  CYC(6); CALL(fn_0e60_0e5b, 0x165e);  /* 165b call 0xe5b */
  WR16(SS,(uint16_t)(BP + 0x24),SI);  /* 165e mov word ptr [bp + 0x24], si */
  { uint16_t t_ = CX; CX = DX; DX = t_; }  /* 1661 xchg cx, dx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 1663 xchg bx, ax */
  CYC(4); CALL(fn_0e60_0e5b, 0x1667);  /* 1664 call 0xe5b */
  SI = op_sub16(SI, RD16(SS,(uint16_t)(BP + 0x24)));  /* 1667 sub si, word ptr [bp + 0x24] */
  CYC(2); if ((ZF||SF!=OF)) { goto L_167a; }  /* 166a jle 0x167a */
  WR16(SS,(uint16_t)(BP + 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x24)) + SI));  /* 166c add word ptr [bp + 0x24], si */
  { uint16_t t_ = CX; CX = DX; DX = t_; }  /* 166f xchg cx, dx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 1671 xchg bx, ax */
  SI = op_neg16(SI);  /* 1672 neg si */
  DI = RD16(SS,(uint16_t)(BP + 0x20));  /* 1674 mov di, word ptr [bp + 0x20] */
  WR16(SS,(uint16_t)(BP + 0x1e),DI);  /* 1677 mov word ptr [bp + 0x1e], di */
  CYC(6);
 L_167a:
  CYC(1); CALL(fn_0e60_0efc, 0x167d);  /* 167a call 0xefc */
  /* 167d test byte ptr [bp + 0x23], 0x80  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP + 0x23)) & 0x80) == 0) { goto L_16ac; }  /* 1681 je 0x16ac */
  AX = op_sub16(AX, BX);  /* 1683 sub ax, bx */
  DX = op_sbb16(DX, CX);  /* 1685 sbb dx, cx */
  CYC(3); if (!CF) { goto L_1695; }  /* 1687 jae 0x1695 */
  WR8(SS,(uint16_t)(BP + 0x1f),(uint8_t)(RD8(SS,(uint16_t)(BP + 0x1f)) ^ 0x80));  /* 1689 xor byte ptr [bp + 0x1f], 0x80 */
  DX = (uint16_t)~DX;  /* 168d not dx */
  AX = op_neg16(AX);  /* 168f neg ax */
  CF = !CF;  /* 1691 cmc  */
  DX = op_adc16(DX, 0x0);  /* 1692 adc dx, 0 */
  CYC(5);
 L_1695:
  op_and8(DH, 0xc0);  /* 1695 test dh, 0xc0 */
  CYC(2); if (!ZF) { goto L_16b9; }  /* 1698 jne 0x16b9 */
  DI = DX;  /* 169a mov di, dx */
  DI = op_or16(DI, AX);  /* 169c or di, ax */
  CYC(3); if (ZF) { goto L_16d2; }  /* 169e je 0x16d2 */
  DI = RD16(SS,(uint16_t)(BP + 0x1e));  /* 16a0 mov di, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 16a3 mov si, word ptr [bp + 0x24] */
  CYC(3); CALL(fn_0e60_0e80, 0x16a9);  /* 16a6 call 0xe80 */
  CYC(1); goto L_1729;  /* 16a9 jmp 0x1729 */
 L_16ac:
  AX = op_add16(AX, BX);  /* 16ac add ax, bx */
  DX = op_adc16(DX, CX);  /* 16ae adc dx, cx */
  CYC(3); if (!CF) { goto L_16b9; }  /* 16b0 jae 0x16b9 */
  DX = op_rcr16(DX, 1);  /* 16b2 rcr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 16b4 rcr ax, 1 */
  WR16(SS,(uint16_t)(BP + 0x24),op_inc16(RD16(SS,(uint16_t)(BP + 0x24))));  /* 16b6 inc word ptr [bp + 0x24] */
  CYC(3);
 L_16b9:
  DI = RD16(SS,(uint16_t)(BP + 0x1e));  /* 16b9 mov di, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 16bc mov si, word ptr [bp + 0x24] */
  CYC(3); CALL(fn_0e60_0f42, 0x16c2);  /* 16bf call 0xf42 */
  CYC(1); goto L_1729;  /* 16c2 jmp 0x1729 */
 L_16c5:
  DI = DX;  /* 16c5 mov di, dx */
  DI = (uint16_t)(DI ^ CX);  /* 16c7 xor di, cx */
  /* 16c9 test di, 0x8000  -- folded into the jump below */
  CYC(4); if ((DI & 0x8000) != 0) { goto L_16d2; }  /* 16cd jne 0x16d2 */
  CYC(1); goto L_1729;  /* 16cf jmp 0x1729 */
 L_16d2:
  DX = 0;  /* 16d2 xor dx, dx */
  /* 16d4 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x400) { goto L_16df; }  /* 16da je 0x16df */
  CYC(1); goto L_1729;  /* 16dc jmp 0x1729 */
 L_16df:
  DH = 0x80;  /* 16df mov dh, 0x80 */
  CYC(2); goto L_1729;  /* 16e1 jmp 0x1729 */
 L_16e3:
  DI = DX;  /* 16e3 mov di, dx */
  DI = (uint16_t)(DI ^ CX);  /* 16e5 xor di, cx */
  /* 16e7 test di, 0x8000  -- folded into the jump below */
  CYC(4); if ((DI & 0x8000) == 0) { goto L_1729; }  /* 16eb je 0x1729 */
  DX = 0x7fc1;  /* 16ed mov dx, 0x7fc1 */
  AX = 0;  /* 16f0 xor ax, ax */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 16f2 or word ptr [0xc40], 1 */
  CYC(4); goto L_1729;  /* 16f7 jmp 0x1729 */
 L_16f9:
  CX = (uint16_t)(CX | 0x40);  /* 16f9 or cx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 16fc or word ptr [0xc40], 1 */
  CYC(3); goto L_1718;  /* 1701 jmp 0x1718 */
 L_1703:
  DX = (uint16_t)(DX | 0x40);  /* 1703 or dx, 0x40 */
  CX = (uint16_t)(CX | 0x40);  /* 1706 or cx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1709 or word ptr [0xc40], 1 */
  CYC(3);
 L_170e:
  op_sub8(DL, CL);  /* 170e cmp dl, cl */
  CYC(2); if ((!CF&&!ZF)) { goto L_1729; }  /* 1710 ja 0x1729 */
  CYC(1); if (CF) { goto L_1718; }  /* 1712 jb 0x1718 */
  /* 1714 cmp ax, bx  -- folded into the jump below */
  CYC(2); if (AX >= BX) { goto L_1729; }  /* 1716 jae 0x1729 */
 L_1718:
  CX = (uint16_t)(CX ^ RD16(SS,(uint16_t)(BP + 0x26)));  /* 1718 xor cx, word ptr [bp + 0x26] */
  CYC(1);
 L_171b:
  DX = CX;  /* 171b mov dx, cx */
  AX = BX;  /* 171d mov ax, bx */
  CYC(3); goto L_1729;  /* 171f jmp 0x1729 */
 L_1721:
  DX = (uint16_t)(DX | 0x40);  /* 1721 or dx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1724 or word ptr [0xc40], 1 */
  CYC(2);
 L_1729:
  SI = POP();  /* 1729 pop si */
  DI = POP();  /* 172a pop di */
  SP = op_add16(SP, 0x28);  /* 172b add sp, 0x28 */
  BP = POP();  /* 172e pop bp */
  CYC(5); RETF();  /* 172f retf  */
}

void fn_0e60_16ab(void) {
  FN_ENTER(0x0e6016abu);
  ;  /* 16ab nop  */
  AX = op_add16(AX, BX);  /* 16ac add ax, bx */
  DX = op_adc16(DX, CX);  /* 16ae adc dx, cx */
  CYC(4); if (!CF) { goto L_16b9; }  /* 16b0 jae 0x16b9 */
  DX = op_rcr16(DX, 1);  /* 16b2 rcr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 16b4 rcr ax, 1 */
  WR16(SS,(uint16_t)(BP + 0x24),op_inc16(RD16(SS,(uint16_t)(BP + 0x24))));  /* 16b6 inc word ptr [bp + 0x24] */
  CYC(3);
 L_16b9:
  DI = RD16(SS,(uint16_t)(BP + 0x1e));  /* 16b9 mov di, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 16bc mov si, word ptr [bp + 0x24] */
  CYC(3); CALL(fn_0e60_0f42, 0x16c2);  /* 16bf call 0xf42 */
  CYC(1); goto L_1729;  /* 16c2 jmp 0x1729 */
 L_1729:
  SI = POP();  /* 1729 pop si */
  DI = POP();  /* 172a pop di */
  SP = op_add16(SP, 0x28);  /* 172b add sp, 0x28 */
  BP = POP();  /* 172e pop bp */
  CYC(5); RETF();  /* 172f retf  */
}

void fn_0e60_16c4(void) {
  FN_ENTER(0x0e6016c4u);
  ;  /* 16c4 nop  */
  DI = DX;  /* 16c5 mov di, dx */
  DI = (uint16_t)(DI ^ CX);  /* 16c7 xor di, cx */
  /* 16c9 test di, 0x8000  -- folded into the jump below */
  CYC(5); if ((DI & 0x8000) != 0) { goto L_16d2; }  /* 16cd jne 0x16d2 */
  CYC(1); goto L_1729;  /* 16cf jmp 0x1729 */
 L_16d2:
  DX = 0;  /* 16d2 xor dx, dx */
  /* 16d4 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x400) { goto L_16df; }  /* 16da je 0x16df */
  CYC(1); goto L_1729;  /* 16dc jmp 0x1729 */
 L_16df:
  DH = 0x80;  /* 16df mov dh, 0x80 */
  CYC(2); goto L_1729;  /* 16e1 jmp 0x1729 */
 L_1729:
  SI = POP();  /* 1729 pop si */
  DI = POP();  /* 172a pop di */
  SP = op_add16(SP, 0x28);  /* 172b add sp, 0x28 */
  BP = POP();  /* 172e pop bp */
  CYC(5); RETF();  /* 172f retf  */
}

void fn_0e60_16d1(void) {
  FN_ENTER(0x0e6016d1u);
  ;  /* 16d1 nop  */
  DX = 0;  /* 16d2 xor dx, dx */
  /* 16d4 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(4); if (RD16(DS,0x0c44) == 0x400) { goto L_16df; }  /* 16da je 0x16df */
  CYC(1); goto L_1729;  /* 16dc jmp 0x1729 */
 L_16df:
  DH = 0x80;  /* 16df mov dh, 0x80 */
  CYC(2); goto L_1729;  /* 16e1 jmp 0x1729 */
 L_1729:
  SI = POP();  /* 1729 pop si */
  DI = POP();  /* 172a pop di */
  SP = op_add16(SP, 0x28);  /* 172b add sp, 0x28 */
  BP = POP();  /* 172e pop bp */
  CYC(5); RETF();  /* 172f retf  */
}

void fn_0e60_16de(void) {
  FN_ENTER(0x0e6016deu);
  ;  /* 16de nop  */
  DH = 0x80;  /* 16df mov dh, 0x80 */
  CYC(3); goto L_1729;  /* 16e1 jmp 0x1729 */
 L_1729:
  SI = POP();  /* 1729 pop si */
  DI = POP();  /* 172a pop di */
  SP = op_add16(SP, 0x28);  /* 172b add sp, 0x28 */
  BP = POP();  /* 172e pop bp */
  CYC(5); RETF();  /* 172f retf  */
}

void fpu_0e60_1730(void) {
  FN_ENTER(0x0e601730u);
  goto L_1730;
 L_15f0:
  ;  /* 15f0 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 15f1 fnstsw word ptr [bp - 2] */
  ;  /* 15f4 wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 15f5 mov ax, word ptr [bp - 2] */
  AX = op_and16(AX, 0x3f);  /* 15f8 and ax, 0x3f */
  CYC(6); if (!ZF) { goto L_160b; }  /* 15fb jne 0x160b */
 L_15fd:
  ;  /* 15fd wait  */
  fpu_wr_f32(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 15fe fstp dword ptr [bp - 8] */
  ;  /* 1601 wait  */
  AX = POP();  /* 1602 pop ax */
  DX = POP();  /* 1603 pop dx */
  BX = POP();  /* 1604 pop bx */
  CX = POP();  /* 1605 pop cx */
  SP = op_add16(SP, 0x28);  /* 1606 add sp, 0x28 */
  BP = POP();  /* 1609 pop bp */
  CYC(10); RETF();  /* 160a retf  */
 L_160b:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 160b or word ptr [0xc40], ax */
  CYC(2); POLL(); goto L_15fd;  /* 160f jmp 0x15fd */
 L_1730:
  PUSH(BP);  /* 1730 push bp */
  SP = (uint16_t)(SP - 0x28);  /* 1731 sub sp, 0x28 */
  BP = SP;  /* 1734 mov bp, sp */
  /* 1736 cmp word ptr [0x1c98], 0  -- folded into the jump below */
  CYC(5); if (RD16(DS,0x1c98) == 0x0) { goto L_174c; }  /* 173b je 0x174c */
  PUSH(DX);  /* 173d push dx */
  PUSH(AX);  /* 173e push ax */
  ;  /* 173f wait  */
  fpu_push(fpu_rd_f32(SS,(uint16_t)(BP - 0x4)));  /* 1740 fld dword ptr [bp - 4] */
  PUSH(CX);  /* 1743 push cx */
  PUSH(BX);  /* 1744 push bx */
  ;  /* 1745 wait  */
  ST(0) = ST(0) / fpu_rd_f32(SS,(uint16_t)(BP - 0x8));  /* 1746 fdiv dword ptr [bp - 8] */
  CYC(9); POLL(); goto L_15f0;  /* 1749 jmp 0x15f0 */
 L_174c:
  PUSH(SI);  /* 174c push si */
  PUSH(DI);  /* 174d push di */
  WR16(SS,(uint16_t)(BP + 0x22),DX);  /* 174e mov word ptr [bp + 0x22], dx */
  WR16(SS,(uint16_t)(BP + 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x22)) ^ CX));  /* 1751 xor word ptr [bp + 0x22], cx */
  WR16(SS,(uint16_t)(BP + 0x22),op_and16(RD16(SS,(uint16_t)(BP + 0x22)), 0x8000));  /* 1754 and word ptr [bp + 0x22], 0x8000 */
  CYC(6); CALL(fn_0e60_144a, 0x175c);  /* 1759 call 0x144a */
  CYC(1); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x1762))) { case 0x1794: goto L_1794; case 0x1839: goto L_1839; case 0x1849: goto L_1849; case 0x1850: goto L_1850; case 0x1858: goto L_1858; case 0x185e: goto L_185e; case 0x183e: goto L_183e; case 0x1882: goto L_1882; case 0x186b: goto L_186b; case 0x188a: goto L_188a; case 0x1876: goto L_1876; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x1762)), 0x0e60175cu); return; }  /* 175c jmp word ptr cs:[si + 0x1762] */
 L_1794:
  DI = CX;  /* 1794 mov di, cx */
  DI = (uint16_t)(DI & 0x7f80);  /* 1796 and di, 0x7f80 */
  CH = 0;  /* 179a xor ch, ch */
  DI = op_or16(DI, DI);  /* 179c or di, di */
  CYC(5); if (!ZF) { goto L_17ad; }  /* 179e jne 0x17ad */
  { uint16_t t_ = CX; CX = DX; DX = t_; }  /* 17a0 xchg cx, dx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 17a2 xchg bx, ax */
  CYC(3); CALL(fn_0e60_0eee, 0x17a6);  /* 17a3 call 0xeee */
  { uint16_t t_ = CX; CX = DX; DX = t_; }  /* 17a6 xchg cx, dx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 17a8 xchg bx, ax */
  DI = SI;  /* 17a9 mov di, si */
  CYC(4); goto L_17be;  /* 17ab jmp 0x17be */
 L_17ad:
  CL = (uint8_t)(CL | 0x80);  /* 17ad or cl, 0x80 */
  DI = (uint16_t)(DI >> 1);  /* 17b0 shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 17b2 shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 17b4 shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 17b6 shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 17b8 shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 17ba shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 17bc shr di, 1 */
  CYC(8);
 L_17be:
  SI = DX;  /* 17be mov si, dx */
  SI = (uint16_t)(SI & 0x7f80);  /* 17c0 and si, 0x7f80 */
  DH = 0;  /* 17c4 xor dh, dh */
  SI = op_or16(SI, SI);  /* 17c6 or si, si */
  CYC(5); if (!ZF) { goto L_17cf; }  /* 17c8 jne 0x17cf */
  CYC(1); CALL(fn_0e60_0eee, 0x17cd);  /* 17ca call 0xeee */
  CYC(1); goto L_17e0;  /* 17cd jmp 0x17e0 */
 L_17cf:
  DL = (uint8_t)(DL | 0x80);  /* 17cf or dl, 0x80 */
  SI = (uint16_t)(SI >> 1);  /* 17d2 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 17d4 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 17d6 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 17d8 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 17da shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 17dc shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 17de shr si, 1 */
  CYC(8);
 L_17e0:
  SI = (uint16_t)(SI - DI);  /* 17e0 sub si, di */
  SI = (uint16_t)(SI + 0x7f);  /* 17e2 add si, 0x7f */
  WR16(SS,(uint16_t)(BP + 0x24),SI);  /* 17e5 mov word ptr [bp + 0x24], si */
  SI = CX;  /* 17e8 mov si, cx */
  CX = 0x1a;  /* 17ea mov cx, 0x1a */
  DI = 0x1;  /* 17ed mov di, 1 */
  CYC(6);
 L_17f0:
  op_sub16(DX, SI);  /* 17f0 cmp dx, si */
  CYC(2); if ((!CF&&!ZF)) { goto L_17fa; }  /* 17f2 ja 0x17fa */
  CYC(1); if (CF) { goto L_17fe; }  /* 17f4 jb 0x17fe */
  op_sub16(AX, BX);  /* 17f6 cmp ax, bx */
  CYC(2); if (CF) { goto L_17fe; }  /* 17f8 jb 0x17fe */
 L_17fa:
  AX = op_sub16(AX, BX);  /* 17fa sub ax, bx */
  DX = op_sbb16(DX, SI);  /* 17fc sbb dx, si */
  CYC(2);
 L_17fe:
  DI = op_rcl16(DI, 1);  /* 17fe rcl di, 1 */
  CYC(2); if (CF) { goto L_1832; }  /* 1800 jb 0x1832 */
 L_1802:
  AX = op_shl16(AX, 1);  /* 1802 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 1804 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_17f0; }  /* 1806 loop 0x17f0 */
  AX = (uint16_t)(AX | DX);  /* 1808 or ax, dx */
  AL = op_or8(AL, AH);  /* 180a or al, ah */
  CYC(3); if (ZF) { goto L_1810; }  /* 180c je 0x1810 */
  AL = 0x1;  /* 180e mov al, 1 */
  CYC(1);
 L_1810:
  AX = (uint16_t)(AX & 0x1);  /* 1810 and ax, 1 */
  DX = DI;  /* 1813 mov dx, di */
  DX = (uint16_t)~DX;  /* 1815 not dx */
  DX = (uint16_t)(DX << 1);  /* 1817 shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 1819 shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 181b shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 181d shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 181f shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 1821 shl dx, 1 */
  AX = op_or16(AX, DX);  /* 1823 or ax, dx */
  DX = POP();  /* 1825 pop dx */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 1826 mov si, word ptr [bp + 0x24] */
  DI = RD16(SS,(uint16_t)(BP + 0x22));  /* 1829 mov di, word ptr [bp + 0x22] */
  CYC(14); CALL(fn_0e60_0f42, 0x182f);  /* 182c call 0xf42 */
  CYC(1); goto L_188a;  /* 182f jmp 0x188a */
 L_1832:
  DI = (uint16_t)~DI;  /* 1832 not di */
  PUSH(DI);  /* 1834 push di */
  DI = 0;  /* 1835 xor di, di */
  CYC(4); POLL(); goto L_1802;  /* 1837 jmp 0x1802 */
 L_1839:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x4));  /* 1839 or word ptr [0xc40], 4 */
  CYC(1);
 L_183e:
  DX = RD16(SS,(uint16_t)(BP + 0x22));  /* 183e mov dx, word ptr [bp + 0x22] */
  DX = (uint16_t)(DX | 0x7f80);  /* 1841 or dx, 0x7f80 */
  AX = 0;  /* 1845 xor ax, ax */
  CYC(4); goto L_188a;  /* 1847 jmp 0x188a */
 L_1849:
  DX = RD16(SS,(uint16_t)(BP + 0x22));  /* 1849 mov dx, word ptr [bp + 0x22] */
  AX = 0;  /* 184c xor ax, ax */
  CYC(3); goto L_188a;  /* 184e jmp 0x188a */
 L_1850:
  CX = (uint16_t)(CX | 0x40);  /* 1850 or cx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1853 or word ptr [0xc40], 1 */
  CYC(2);
 L_1858:
  { uint16_t t_ = CX; CX = DX; DX = t_; }  /* 1858 xchg cx, dx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 185a xchg bx, ax */
  CYC(3); goto L_188a;  /* 185b jmp 0x188a */
 L_185e:
  DX = 0x7fc1;  /* 185e mov dx, 0x7fc1 */
  DX = (uint16_t)(DX | RD16(SS,(uint16_t)(BP + 0x22)));  /* 1861 or dx, word ptr [bp + 0x22] */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1864 or word ptr [0xc40], 1 */
  CYC(4); goto L_188a;  /* 1869 jmp 0x188a */
 L_186b:
  DX = (uint16_t)(DX | 0x40);  /* 186b or dx, 0x40 */
  CX = (uint16_t)(CX | 0x40);  /* 186e or cx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1871 or word ptr [0xc40], 1 */
  CYC(3);
 L_1876:
  op_sub8(DL, CL);  /* 1876 cmp dl, cl */
  CYC(2); if ((!CF&&!ZF)) { goto L_188a; }  /* 1878 ja 0x188a */
  CYC(1); if (CF) { POLL(); goto L_1858; }  /* 187a jb 0x1858 */
  /* 187c cmp ax, bx  -- folded into the jump below */
  CYC(2); if (AX >= BX) { goto L_188a; }  /* 187e jae 0x188a */
  CYC(1); POLL(); goto L_1858;  /* 1880 jmp 0x1858 */
 L_1882:
  DX = (uint16_t)(DX | 0x40);  /* 1882 or dx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1885 or word ptr [0xc40], 1 */
  CYC(2);
 L_188a:
  DI = POP();  /* 188a pop di */
  SI = POP();  /* 188b pop si */
  SP = op_add16(SP, 0x28);  /* 188c add sp, 0x28 */
  BP = POP();  /* 188f pop bp */
  CYC(5); RETF();  /* 1890 retf  */
}

void fn_0e60_1831(void) {
  FN_ENTER(0x0e601831u);
  goto L_1831;
 L_17f0:
  op_sub16(DX, SI);  /* 17f0 cmp dx, si */
  CYC(2); if ((!CF&&!ZF)) { goto L_17fa; }  /* 17f2 ja 0x17fa */
  CYC(1); if (CF) { goto L_17fe; }  /* 17f4 jb 0x17fe */
  op_sub16(AX, BX);  /* 17f6 cmp ax, bx */
  CYC(2); if (CF) { goto L_17fe; }  /* 17f8 jb 0x17fe */
 L_17fa:
  AX = op_sub16(AX, BX);  /* 17fa sub ax, bx */
  DX = op_sbb16(DX, SI);  /* 17fc sbb dx, si */
  CYC(2);
 L_17fe:
  DI = op_rcl16(DI, 1);  /* 17fe rcl di, 1 */
  CYC(2); if (CF) { goto L_1832; }  /* 1800 jb 0x1832 */
 L_1802:
  AX = op_shl16(AX, 1);  /* 1802 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 1804 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_17f0; }  /* 1806 loop 0x17f0 */
  AX = (uint16_t)(AX | DX);  /* 1808 or ax, dx */
  AL = op_or8(AL, AH);  /* 180a or al, ah */
  CYC(3); if (ZF) { goto L_1810; }  /* 180c je 0x1810 */
  AL = 0x1;  /* 180e mov al, 1 */
  CYC(1);
 L_1810:
  AX = (uint16_t)(AX & 0x1);  /* 1810 and ax, 1 */
  DX = DI;  /* 1813 mov dx, di */
  DX = (uint16_t)~DX;  /* 1815 not dx */
  DX = (uint16_t)(DX << 1);  /* 1817 shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 1819 shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 181b shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 181d shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 181f shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 1821 shl dx, 1 */
  AX = op_or16(AX, DX);  /* 1823 or ax, dx */
  DX = POP();  /* 1825 pop dx */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 1826 mov si, word ptr [bp + 0x24] */
  DI = RD16(SS,(uint16_t)(BP + 0x22));  /* 1829 mov di, word ptr [bp + 0x22] */
  CYC(14); CALL(fn_0e60_0f42, 0x182f);  /* 182c call 0xf42 */
  CYC(1); goto L_188a;  /* 182f jmp 0x188a */
 L_1831:
  ;  /* 1831 nop  */
  CYC(1);
 L_1832:
  DI = (uint16_t)~DI;  /* 1832 not di */
  PUSH(DI);  /* 1834 push di */
  DI = 0;  /* 1835 xor di, di */
  CYC(4); POLL(); goto L_1802;  /* 1837 jmp 0x1802 */
 L_188a:
  DI = POP();  /* 188a pop di */
  SI = POP();  /* 188b pop si */
  SP = op_add16(SP, 0x28);  /* 188c add sp, 0x28 */
  BP = POP();  /* 188f pop bp */
  CYC(5); RETF();  /* 1890 retf  */
}

void fn_0e60_185d(void) {
  FN_ENTER(0x0e60185du);
  ;  /* 185d nop  */
  DX = 0x7fc1;  /* 185e mov dx, 0x7fc1 */
  DX = (uint16_t)(DX | RD16(SS,(uint16_t)(BP + 0x22)));  /* 1861 or dx, word ptr [bp + 0x22] */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1864 or word ptr [0xc40], 1 */
  CYC(5); goto L_188a;  /* 1869 jmp 0x188a */
 L_188a:
  DI = POP();  /* 188a pop di */
  SI = POP();  /* 188b pop si */
  SP = op_add16(SP, 0x28);  /* 188c add sp, 0x28 */
  BP = POP();  /* 188f pop bp */
  CYC(5); RETF();  /* 1890 retf  */
}

void fpu_0e60_1891(void) {
  FN_ENTER(0x0e601891u);
  goto L_1891;
 L_15f0:
  ;  /* 15f0 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 15f1 fnstsw word ptr [bp - 2] */
  ;  /* 15f4 wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 15f5 mov ax, word ptr [bp - 2] */
  AX = op_and16(AX, 0x3f);  /* 15f8 and ax, 0x3f */
  CYC(6); if (!ZF) { goto L_160b; }  /* 15fb jne 0x160b */
 L_15fd:
  ;  /* 15fd wait  */
  fpu_wr_f32(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 15fe fstp dword ptr [bp - 8] */
  ;  /* 1601 wait  */
  AX = POP();  /* 1602 pop ax */
  DX = POP();  /* 1603 pop dx */
  BX = POP();  /* 1604 pop bx */
  CX = POP();  /* 1605 pop cx */
  SP = op_add16(SP, 0x28);  /* 1606 add sp, 0x28 */
  BP = POP();  /* 1609 pop bp */
  CYC(10); RETF();  /* 160a retf  */
 L_160b:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 160b or word ptr [0xc40], ax */
  CYC(2); POLL(); goto L_15fd;  /* 160f jmp 0x15fd */
 L_1891:
  PUSH(BP);  /* 1891 push bp */
  SP = (uint16_t)(SP - 0x28);  /* 1892 sub sp, 0x28 */
  BP = SP;  /* 1895 mov bp, sp */
  /* 1897 cmp word ptr [0x1c98], 0  -- folded into the jump below */
  CYC(5); if (RD16(DS,0x1c98) == 0x0) { goto L_18ad; }  /* 189c je 0x18ad */
  PUSH(DX);  /* 189e push dx */
  PUSH(AX);  /* 189f push ax */
  ;  /* 18a0 wait  */
  fpu_push(fpu_rd_f32(SS,(uint16_t)(BP - 0x4)));  /* 18a1 fld dword ptr [bp - 4] */
  PUSH(CX);  /* 18a4 push cx */
  PUSH(BX);  /* 18a5 push bx */
  ;  /* 18a6 wait  */
  ST(0) = ST(0) * fpu_rd_f32(SS,(uint16_t)(BP - 0x8));  /* 18a7 fmul dword ptr [bp - 8] */
  CYC(9); POLL(); goto L_15f0;  /* 18aa jmp 0x15f0 */
 L_18ad:
  PUSH(SI);  /* 18ad push si */
  PUSH(DI);  /* 18ae push di */
  WR16(SS,(uint16_t)(BP + 0x22),DX);  /* 18af mov word ptr [bp + 0x22], dx */
  WR16(SS,(uint16_t)(BP + 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x22)) ^ CX));  /* 18b2 xor word ptr [bp + 0x22], cx */
  WR16(SS,(uint16_t)(BP + 0x22),op_and16(RD16(SS,(uint16_t)(BP + 0x22)), 0x8000));  /* 18b5 and word ptr [bp + 0x22], 0x8000 */
  CYC(6); CALL(fn_0e60_144a, 0x18bd);  /* 18ba call 0x144a */
  CYC(1); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x18c2))) { case 0x18f4: goto L_18f4; case 0x1956: goto L_1956; case 0x194b: goto L_194b; case 0x195d: goto L_195d; case 0x1965: goto L_1965; case 0x196a: goto L_196a; case 0x198e: goto L_198e; case 0x1977: goto L_1977; case 0x1996: goto L_1996; case 0x1982: goto L_1982; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x18c2)), 0x0e6018bdu); return; }  /* 18bd jmp word ptr cs:[si + 0x18c2] */
 L_18f4:
  CYC(1); CALL(fn_0e60_0e5b, 0x18f7);  /* 18f4 call 0xe5b */
  WR16(SS,(uint16_t)(BP + 0x24),SI);  /* 18f7 mov word ptr [bp + 0x24], si */
  { uint16_t t_ = CX; CX = DX; DX = t_; }  /* 18fa xchg cx, dx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 18fc xchg bx, ax */
  CYC(4); CALL(fn_0e60_0e5b, 0x1900);  /* 18fd call 0xe5b */
  SI = (uint16_t)(SI - 0x7e);  /* 1900 sub si, 0x7e */
  WR16(SS,(uint16_t)(BP + 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x24)) + SI));  /* 1903 add word ptr [bp + 0x24], si */
  SI = DX;  /* 1906 mov si, dx */
  DI = AX;  /* 1908 mov di, ax */
  op_mul16(BX, 0x0e60190au);  /* 190a mul bx */
  WR16(SS,BP,AX);  /* 190c mov word ptr [bp], ax */
  WR16(SS,(uint16_t)(BP + 0x2),DX);  /* 190f mov word ptr [bp + 2], dx */
  AX = SI;  /* 1912 mov ax, si */
  op_mul16(BX, 0x0e601914u);  /* 1914 mul bx */
  WR16(SS,(uint16_t)(BP + 0x2),op_add16(RD16(SS,(uint16_t)(BP + 0x2)), AX));  /* 1916 add word ptr [bp + 2], ax */
  DX = op_adc16(DX, 0x0);  /* 1919 adc dx, 0 */
  BX = DX;  /* 191c mov bx, dx */
  AX = DI;  /* 191e mov ax, di */
  op_mul16(CX, 0x0e601920u);  /* 1920 mul cx */
  DI = 0;  /* 1922 xor di, di */
  WR16(SS,(uint16_t)(BP + 0x2),op_add16(RD16(SS,(uint16_t)(BP + 0x2)), AX));  /* 1924 add word ptr [bp + 2], ax */
  BX = op_adc16(BX, DX);  /* 1927 adc bx, dx */
  DI = op_adc16(DI, 0x0);  /* 1929 adc di, 0 */
  AX = SI;  /* 192c mov ax, si */
  op_mul16(CX, 0x0e60192eu);  /* 192e mul cx */
  AX = op_add16(AX, BX);  /* 1930 add ax, bx */
  DX = op_adc16(DX, DI);  /* 1932 adc dx, di */
  CX = RD16(SS,BP);  /* 1934 mov cx, word ptr [bp] */
  CX = op_or16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 1937 or cx, word ptr [bp + 2] */
  CYC(25); if (ZF) { goto L_193f; }  /* 193a je 0x193f */
  AX = op_or16(AX, 0x1);  /* 193c or ax, 1 */
  CYC(1);
 L_193f:
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 193f mov si, word ptr [bp + 0x24] */
  DI = RD16(SS,(uint16_t)(BP + 0x22));  /* 1942 mov di, word ptr [bp + 0x22] */
  CYC(3); CALL(fn_0e60_0f42, 0x1948);  /* 1945 call 0xf42 */
  CYC(1); goto L_1996;  /* 1948 jmp 0x1996 */
 L_194b:
  DX = RD16(SS,(uint16_t)(BP + 0x22));  /* 194b mov dx, word ptr [bp + 0x22] */
  DX = (uint16_t)(DX | 0x7f80);  /* 194e or dx, 0x7f80 */
  AX = 0;  /* 1952 xor ax, ax */
  CYC(4); goto L_1996;  /* 1954 jmp 0x1996 */
 L_1956:
  DX = RD16(SS,(uint16_t)(BP + 0x22));  /* 1956 mov dx, word ptr [bp + 0x22] */
  AX = 0;  /* 1959 xor ax, ax */
  CYC(3); goto L_1996;  /* 195b jmp 0x1996 */
 L_195d:
  CX = (uint16_t)(CX | 0x40);  /* 195d or cx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1960 or word ptr [0xc40], 1 */
  CYC(2);
 L_1965:
  { uint16_t t_ = CX; CX = DX; DX = t_; }  /* 1965 xchg cx, dx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 1967 xchg bx, ax */
  CYC(3); goto L_1996;  /* 1968 jmp 0x1996 */
 L_196a:
  DX = 0x7fc0;  /* 196a mov dx, 0x7fc0 */
  DX = (uint16_t)(DX | RD16(SS,(uint16_t)(BP + 0x22)));  /* 196d or dx, word ptr [bp + 0x22] */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1970 or word ptr [0xc40], 1 */
  CYC(4); goto L_1996;  /* 1975 jmp 0x1996 */
 L_1977:
  DX = (uint16_t)(DX | 0x40);  /* 1977 or dx, 0x40 */
  CX = (uint16_t)(CX | 0x40);  /* 197a or cx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 197d or word ptr [0xc40], 1 */
  CYC(3);
 L_1982:
  op_sub8(DL, CL);  /* 1982 cmp dl, cl */
  CYC(2); if ((!CF&&!ZF)) { goto L_1996; }  /* 1984 ja 0x1996 */
  CYC(1); if (CF) { POLL(); goto L_1965; }  /* 1986 jb 0x1965 */
  /* 1988 cmp ax, bx  -- folded into the jump below */
  CYC(2); if (AX >= BX) { goto L_1996; }  /* 198a jae 0x1996 */
  CYC(1); POLL(); goto L_1965;  /* 198c jmp 0x1965 */
 L_198e:
  DX = (uint16_t)(DX | 0x40);  /* 198e or dx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1991 or word ptr [0xc40], 1 */
  CYC(2);
 L_1996:
  DI = POP();  /* 1996 pop di */
  SI = POP();  /* 1997 pop si */
  SP = op_add16(SP, 0x28);  /* 1998 add sp, 0x28 */
  BP = POP();  /* 199b pop bp */
  CYC(5); RETF();  /* 199c retf  */
}

void fn_0e60_194a(void) {
  FN_ENTER(0x0e60194au);
  ;  /* 194a nop  */
  DX = RD16(SS,(uint16_t)(BP + 0x22));  /* 194b mov dx, word ptr [bp + 0x22] */
  DX = (uint16_t)(DX | 0x7f80);  /* 194e or dx, 0x7f80 */
  AX = 0;  /* 1952 xor ax, ax */
  CYC(5); goto L_1996;  /* 1954 jmp 0x1996 */
 L_1996:
  DI = POP();  /* 1996 pop di */
  SI = POP();  /* 1997 pop si */
  SP = op_add16(SP, 0x28);  /* 1998 add sp, 0x28 */
  BP = POP();  /* 199b pop bp */
  CYC(5); RETF();  /* 199c retf  */
}

void fn_0e60_199d(void) {
  FN_ENTER(0x0e60199du);
  DH = op_xor8(DH, 0x80);  /* 199d xor dh, 0x80 */
  CYC(2); RETF();  /* 19a0 retf  */
}

void fn_0e60_19a1(void) {
  FN_ENTER(0x0e6019a1u);
  PUSH(BX);  /* 19a1 push bx */
  PUSH(CX);  /* 19a2 push cx */
  CYC(3); CALLF(fpu_0e60_0c3f, 0x19a8, SEG(0x0e60));  /* 19a3 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x19ad, SEG(0x0e60));  /* 19a8 lcall 0xe60, 0xbd2 */
  CX = POP();  /* 19ad pop cx */
  BX = POP();  /* 19ae pop bx */
  CYC(3); RETF();  /* 19af retf  */
}

void fn_0e60_19b0(void) {
  FN_ENTER(0x0e6019b0u);
  goto L_19b0;
 L_19a8:
  CYC(1); CALLF(fpu_0e60_0bd2, 0x19ad, SEG(0x0e60));  /* 19a8 lcall 0xe60, 0xbd2 */
  CX = POP();  /* 19ad pop cx */
  BX = POP();  /* 19ae pop bx */
  CYC(3); RETF();  /* 19af retf  */
 L_19b0:
  PUSH(BX);  /* 19b0 push bx */
  PUSH(CX);  /* 19b1 push cx */
  CYC(3); CALLF(fn_0e60_0c3c, 0x19b7, SEG(0x0e60));  /* 19b2 lcall 0xe60, 0xc3c */
  CYC(1); POLL(); goto L_19a8;  /* 19b7 jmp 0x19a8 */
}

void fn_0e60_19b9(void) {
  FN_ENTER(0x0e6019b9u);
  goto L_19b9;
 L_19a8:
  CYC(1); CALLF(fpu_0e60_0bd2, 0x19ad, SEG(0x0e60));  /* 19a8 lcall 0xe60, 0xbd2 */
  CX = POP();  /* 19ad pop cx */
  BX = POP();  /* 19ae pop bx */
  CYC(3); RETF();  /* 19af retf  */
 L_19b9:
  PUSH(BX);  /* 19b9 push bx */
  PUSH(CX);  /* 19ba push cx */
  CYC(3); CALLF(fpu_0e60_0c78, 0x19c0, SEG(0x0e60));  /* 19bb lcall 0xe60, 0xc78 */
  CYC(1); POLL(); goto L_19a8;  /* 19c0 jmp 0x19a8 */
}

void fn_0e60_19c2(void) {
  FN_ENTER(0x0e6019c2u);
  PUSH(BP);  /* 19c2 push bp */
  SP = (uint16_t)(SP - 0x2);  /* 19c3 sub sp, 2 */
  BP = SP;  /* 19c6 mov bp, sp */
  WR16(SS,BP,0xf);  /* 19c8 mov word ptr [bp], 0xf */
  op_and8(DH, 0x80);  /* 19cd test dh, 0x80 */
  CYC(6); if (ZF) { goto L_1a1e; }  /* 19d0 je 0x1a1e */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 19d2 or word ptr [0xc40], 1 */
  SP = op_add16(SP, 0x2);  /* 19d7 add sp, 2 */
  BP = POP();  /* 19da pop bp */
  CYC(4); RETF();  /* 19db retf  */
 L_1a1e:
  PUSH(SI);  /* 1a1e push si */
  PUSH(DI);  /* 1a1f push di */
  CYC(3); CALL(fn_0e60_0e24, 0x1a23);  /* 1a20 call 0xe24 */
  SI = op_shl16(SI, 1);  /* 1a23 shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x1a2a))) { case 0x1a34: goto L_1a34; case 0x1a9b: goto L_1a9b; case 0x1aa0: goto L_1aa0; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x1a2a)), 0x0e601a25u); return; }  /* 1a25 jmp word ptr cs:[si + 0x1a2a] */
 L_1a34:
  CYC(1); CALL(fn_0e60_0e5b, 0x1a37);  /* 1a34 call 0xe5b */
  BX = 0;  /* 1a37 xor bx, bx */
  SI = op_sub16(SI, 0x7f);  /* 1a39 sub si, 0x7f */
  CYC(3); if (SF) { goto L_1a87; }  /* 1a3c js 0x1a87 */
  /* 1a3e cmp si, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (SI > RD16(SS,BP)) { goto L_1aa0; }  /* 1a41 ja 0x1aa0 */
  CX = 0x1f;  /* 1a43 mov cx, 0x1f */
  CX = (uint16_t)(CX - SI);  /* 1a46 sub cx, si */
  CYC(3); if (!CX) goto L_1a55;  /* 1a48 jcxz 0x1a55 */
 L_1a4a:
  DX = op_shr16(DX, 1);  /* 1a4a shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 1a4c rcr ax, 1 */
  BH = op_rcr8(BH, 1);  /* 1a4e rcr bh, 1 */
  BL = op_adc8(BL, 0x0);  /* 1a50 adc bl, 0 */
  CYC(5); if (--CX) { POLL(); goto L_1a4a; }  /* 1a53 loop 0x1a4a */
 L_1a55:
  BX = op_or16(BX, BX);  /* 1a55 or bx, bx */
  CYC(2); if (ZF) { goto L_1a5e; }  /* 1a57 je 0x1a5e */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 1a59 or word ptr [0xc40], 0x20 */
  CYC(1);
 L_1a5e:
  /* 1a5e test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_1aa5; }  /* 1a62 jns 0x1aa5 */
  SI = RD16(SS,BP);  /* 1a64 mov si, word ptr [bp] */
  /* 1a67 cmp si, 0x1f  -- folded into the jump below */
  CYC(3); if (SI == 0x1f) { goto L_1a77; }  /* 1a6a je 0x1a77 */
  op_sub16(AX, 0x8000);  /* 1a6c cmp ax, 0x8000 */
  CYC(2); if ((!CF&&!ZF)) { goto L_1aa0; }  /* 1a6f ja 0x1aa0 */
  CYC(1); if (ZF) { goto L_1aa5; }  /* 1a71 je 0x1aa5 */
  AX = (uint16_t)(-AX);  /* 1a73 neg ax */
  CYC(2); goto L_1aa5;  /* 1a75 jmp 0x1aa5 */
 L_1a77:
  /* 1a77 test dx, 0x8000  -- folded into the jump below */
  CYC(2); if ((DX & 0x8000) != 0) { goto L_1aac; }  /* 1a7b jne 0x1aac */
  DX = (uint16_t)~DX;  /* 1a7d not dx */
  AX = op_neg16(AX);  /* 1a7f neg ax */
  CF = !CF;  /* 1a81 cmc  */
  DX = op_adc16(DX, 0x0);  /* 1a82 adc dx, 0 */
  CYC(5); goto L_1aa5;  /* 1a85 jmp 0x1aa5 */
 L_1a87:
  BL = 0x1;  /* 1a87 mov bl, 1 */
  /* 1a89 cmp si, -1  -- folded into the jump below */
  CYC(3); if (SI == 0xffff) { goto L_1a90; }  /* 1a8c je 0x1a90 */
  BH = 0x80;  /* 1a8e mov bh, 0x80 */
  CYC(1);
 L_1a90:
  AX = 0;  /* 1a90 xor ax, ax */
  DX = AX;  /* 1a92 mov dx, ax */
  CYC(3); POLL(); goto L_1a55;  /* 1a94 jmp 0x1a55 */
 L_1a9b:
  AX = 0;  /* 1a9b xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1a9d cdq  */
  CYC(3); goto L_1aa5;  /* 1a9e jmp 0x1aa5 */
 L_1aa0:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1aa0 or word ptr [0xc40], 1 */
  CYC(1);
 L_1aa5:
  DI = POP();  /* 1aa5 pop di */
  SI = POP();  /* 1aa6 pop si */
  SP = op_add16(SP, 0x2);  /* 1aa7 add sp, 2 */
  BP = POP();  /* 1aaa pop bp */
  CYC(5); RETF();  /* 1aab retf  */
 L_1aac:
  DX = (uint16_t)(DX | AX);  /* 1aac or dx, ax */
  /* 1aae cmp dx, 0x8000  -- folded into the jump below */
  CYC(3); if (DX == 0x8000) { POLL(); goto L_1aa5; }  /* 1ab2 je 0x1aa5 */
  CYC(1); POLL(); goto L_1aa0;  /* 1ab4 jmp 0x1aa0 */
}

void fn_0e60_19dc(void) {
  FN_ENTER(0x0e6019dcu);
  PUSH(BP);  /* 19dc push bp */
  SP = (uint16_t)(SP - 0x2);  /* 19dd sub sp, 2 */
  BP = SP;  /* 19e0 mov bp, sp */
  WR16(SS,BP,0xe);  /* 19e2 mov word ptr [bp], 0xe */
  op_and8(DH, 0x80);  /* 19e7 test dh, 0x80 */
  CYC(6); if (ZF) { goto L_1a1e; }  /* 19ea je 0x1a1e */
  WR16(SS,BP,op_inc16(RD16(SS,BP)));  /* 19ec inc word ptr [bp] */
  CYC(2); goto L_1a1e;  /* 19ef jmp 0x1a1e */
 L_1a1e:
  PUSH(SI);  /* 1a1e push si */
  PUSH(DI);  /* 1a1f push di */
  CYC(3); CALL(fn_0e60_0e24, 0x1a23);  /* 1a20 call 0xe24 */
  SI = op_shl16(SI, 1);  /* 1a23 shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x1a2a))) { case 0x1a34: goto L_1a34; case 0x1a9b: goto L_1a9b; case 0x1aa0: goto L_1aa0; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x1a2a)), 0x0e601a25u); return; }  /* 1a25 jmp word ptr cs:[si + 0x1a2a] */
 L_1a34:
  CYC(1); CALL(fn_0e60_0e5b, 0x1a37);  /* 1a34 call 0xe5b */
  BX = 0;  /* 1a37 xor bx, bx */
  SI = op_sub16(SI, 0x7f);  /* 1a39 sub si, 0x7f */
  CYC(3); if (SF) { goto L_1a87; }  /* 1a3c js 0x1a87 */
  /* 1a3e cmp si, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (SI > RD16(SS,BP)) { goto L_1aa0; }  /* 1a41 ja 0x1aa0 */
  CX = 0x1f;  /* 1a43 mov cx, 0x1f */
  CX = (uint16_t)(CX - SI);  /* 1a46 sub cx, si */
  CYC(3); if (!CX) goto L_1a55;  /* 1a48 jcxz 0x1a55 */
 L_1a4a:
  DX = op_shr16(DX, 1);  /* 1a4a shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 1a4c rcr ax, 1 */
  BH = op_rcr8(BH, 1);  /* 1a4e rcr bh, 1 */
  BL = op_adc8(BL, 0x0);  /* 1a50 adc bl, 0 */
  CYC(5); if (--CX) { POLL(); goto L_1a4a; }  /* 1a53 loop 0x1a4a */
 L_1a55:
  BX = op_or16(BX, BX);  /* 1a55 or bx, bx */
  CYC(2); if (ZF) { goto L_1a5e; }  /* 1a57 je 0x1a5e */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 1a59 or word ptr [0xc40], 0x20 */
  CYC(1);
 L_1a5e:
  /* 1a5e test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_1aa5; }  /* 1a62 jns 0x1aa5 */
  SI = RD16(SS,BP);  /* 1a64 mov si, word ptr [bp] */
  /* 1a67 cmp si, 0x1f  -- folded into the jump below */
  CYC(3); if (SI == 0x1f) { goto L_1a77; }  /* 1a6a je 0x1a77 */
  op_sub16(AX, 0x8000);  /* 1a6c cmp ax, 0x8000 */
  CYC(2); if ((!CF&&!ZF)) { goto L_1aa0; }  /* 1a6f ja 0x1aa0 */
  CYC(1); if (ZF) { goto L_1aa5; }  /* 1a71 je 0x1aa5 */
  AX = (uint16_t)(-AX);  /* 1a73 neg ax */
  CYC(2); goto L_1aa5;  /* 1a75 jmp 0x1aa5 */
 L_1a77:
  /* 1a77 test dx, 0x8000  -- folded into the jump below */
  CYC(2); if ((DX & 0x8000) != 0) { goto L_1aac; }  /* 1a7b jne 0x1aac */
  DX = (uint16_t)~DX;  /* 1a7d not dx */
  AX = op_neg16(AX);  /* 1a7f neg ax */
  CF = !CF;  /* 1a81 cmc  */
  DX = op_adc16(DX, 0x0);  /* 1a82 adc dx, 0 */
  CYC(5); goto L_1aa5;  /* 1a85 jmp 0x1aa5 */
 L_1a87:
  BL = 0x1;  /* 1a87 mov bl, 1 */
  /* 1a89 cmp si, -1  -- folded into the jump below */
  CYC(3); if (SI == 0xffff) { goto L_1a90; }  /* 1a8c je 0x1a90 */
  BH = 0x80;  /* 1a8e mov bh, 0x80 */
  CYC(1);
 L_1a90:
  AX = 0;  /* 1a90 xor ax, ax */
  DX = AX;  /* 1a92 mov dx, ax */
  CYC(3); POLL(); goto L_1a55;  /* 1a94 jmp 0x1a55 */
 L_1a9b:
  AX = 0;  /* 1a9b xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1a9d cdq  */
  CYC(3); goto L_1aa5;  /* 1a9e jmp 0x1aa5 */
 L_1aa0:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1aa0 or word ptr [0xc40], 1 */
  CYC(1);
 L_1aa5:
  DI = POP();  /* 1aa5 pop di */
  SI = POP();  /* 1aa6 pop si */
  SP = op_add16(SP, 0x2);  /* 1aa7 add sp, 2 */
  BP = POP();  /* 1aaa pop bp */
  CYC(5); RETF();  /* 1aab retf  */
 L_1aac:
  DX = (uint16_t)(DX | AX);  /* 1aac or dx, ax */
  /* 1aae cmp dx, 0x8000  -- folded into the jump below */
  CYC(3); if (DX == 0x8000) { POLL(); goto L_1aa5; }  /* 1ab2 je 0x1aa5 */
  CYC(1); POLL(); goto L_1aa0;  /* 1ab4 jmp 0x1aa0 */
}

void fn_0e60_19f1(void) {
  FN_ENTER(0x0e6019f1u);
  PUSH(BP);  /* 19f1 push bp */
  SP = (uint16_t)(SP - 0x2);  /* 19f2 sub sp, 2 */
  BP = SP;  /* 19f5 mov bp, sp */
  WR16(SS,BP,0x1f);  /* 19f7 mov word ptr [bp], 0x1f */
  op_and8(DH, 0x80);  /* 19fc test dh, 0x80 */
  CYC(6); if (ZF) { goto L_1a1e; }  /* 19ff je 0x1a1e */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1a01 or word ptr [0xc40], 1 */
  SP = op_add16(SP, 0x2);  /* 1a06 add sp, 2 */
  BP = POP();  /* 1a09 pop bp */
  CYC(4); RETF();  /* 1a0a retf  */
 L_1a1e:
  PUSH(SI);  /* 1a1e push si */
  PUSH(DI);  /* 1a1f push di */
  CYC(3); CALL(fn_0e60_0e24, 0x1a23);  /* 1a20 call 0xe24 */
  SI = op_shl16(SI, 1);  /* 1a23 shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x1a2a))) { case 0x1a34: goto L_1a34; case 0x1a9b: goto L_1a9b; case 0x1aa0: goto L_1aa0; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x1a2a)), 0x0e601a25u); return; }  /* 1a25 jmp word ptr cs:[si + 0x1a2a] */
 L_1a34:
  CYC(1); CALL(fn_0e60_0e5b, 0x1a37);  /* 1a34 call 0xe5b */
  BX = 0;  /* 1a37 xor bx, bx */
  SI = op_sub16(SI, 0x7f);  /* 1a39 sub si, 0x7f */
  CYC(3); if (SF) { goto L_1a87; }  /* 1a3c js 0x1a87 */
  /* 1a3e cmp si, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (SI > RD16(SS,BP)) { goto L_1aa0; }  /* 1a41 ja 0x1aa0 */
  CX = 0x1f;  /* 1a43 mov cx, 0x1f */
  CX = (uint16_t)(CX - SI);  /* 1a46 sub cx, si */
  CYC(3); if (!CX) goto L_1a55;  /* 1a48 jcxz 0x1a55 */
 L_1a4a:
  DX = op_shr16(DX, 1);  /* 1a4a shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 1a4c rcr ax, 1 */
  BH = op_rcr8(BH, 1);  /* 1a4e rcr bh, 1 */
  BL = op_adc8(BL, 0x0);  /* 1a50 adc bl, 0 */
  CYC(5); if (--CX) { POLL(); goto L_1a4a; }  /* 1a53 loop 0x1a4a */
 L_1a55:
  BX = op_or16(BX, BX);  /* 1a55 or bx, bx */
  CYC(2); if (ZF) { goto L_1a5e; }  /* 1a57 je 0x1a5e */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 1a59 or word ptr [0xc40], 0x20 */
  CYC(1);
 L_1a5e:
  /* 1a5e test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_1aa5; }  /* 1a62 jns 0x1aa5 */
  SI = RD16(SS,BP);  /* 1a64 mov si, word ptr [bp] */
  /* 1a67 cmp si, 0x1f  -- folded into the jump below */
  CYC(3); if (SI == 0x1f) { goto L_1a77; }  /* 1a6a je 0x1a77 */
  op_sub16(AX, 0x8000);  /* 1a6c cmp ax, 0x8000 */
  CYC(2); if ((!CF&&!ZF)) { goto L_1aa0; }  /* 1a6f ja 0x1aa0 */
  CYC(1); if (ZF) { goto L_1aa5; }  /* 1a71 je 0x1aa5 */
  AX = (uint16_t)(-AX);  /* 1a73 neg ax */
  CYC(2); goto L_1aa5;  /* 1a75 jmp 0x1aa5 */
 L_1a77:
  /* 1a77 test dx, 0x8000  -- folded into the jump below */
  CYC(2); if ((DX & 0x8000) != 0) { goto L_1aac; }  /* 1a7b jne 0x1aac */
  DX = (uint16_t)~DX;  /* 1a7d not dx */
  AX = op_neg16(AX);  /* 1a7f neg ax */
  CF = !CF;  /* 1a81 cmc  */
  DX = op_adc16(DX, 0x0);  /* 1a82 adc dx, 0 */
  CYC(5); goto L_1aa5;  /* 1a85 jmp 0x1aa5 */
 L_1a87:
  BL = 0x1;  /* 1a87 mov bl, 1 */
  /* 1a89 cmp si, -1  -- folded into the jump below */
  CYC(3); if (SI == 0xffff) { goto L_1a90; }  /* 1a8c je 0x1a90 */
  BH = 0x80;  /* 1a8e mov bh, 0x80 */
  CYC(1);
 L_1a90:
  AX = 0;  /* 1a90 xor ax, ax */
  DX = AX;  /* 1a92 mov dx, ax */
  CYC(3); POLL(); goto L_1a55;  /* 1a94 jmp 0x1a55 */
 L_1a9b:
  AX = 0;  /* 1a9b xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1a9d cdq  */
  CYC(3); goto L_1aa5;  /* 1a9e jmp 0x1aa5 */
 L_1aa0:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1aa0 or word ptr [0xc40], 1 */
  CYC(1);
 L_1aa5:
  DI = POP();  /* 1aa5 pop di */
  SI = POP();  /* 1aa6 pop si */
  SP = op_add16(SP, 0x2);  /* 1aa7 add sp, 2 */
  BP = POP();  /* 1aaa pop bp */
  CYC(5); RETF();  /* 1aab retf  */
 L_1aac:
  DX = (uint16_t)(DX | AX);  /* 1aac or dx, ax */
  /* 1aae cmp dx, 0x8000  -- folded into the jump below */
  CYC(3); if (DX == 0x8000) { POLL(); goto L_1aa5; }  /* 1ab2 je 0x1aa5 */
  CYC(1); POLL(); goto L_1aa0;  /* 1ab4 jmp 0x1aa0 */
}

void fn_0e60_1a0b(void) {
  FN_ENTER(0x0e601a0bu);
  PUSH(BP);  /* 1a0b push bp */
  SP = (uint16_t)(SP - 0x2);  /* 1a0c sub sp, 2 */
  BP = SP;  /* 1a0f mov bp, sp */
  WR16(SS,BP,0x1e);  /* 1a11 mov word ptr [bp], 0x1e */
  op_and8(DH, 0x80);  /* 1a16 test dh, 0x80 */
  CYC(6); if (ZF) { goto L_1a1e; }  /* 1a19 je 0x1a1e */
  WR16(SS,BP,op_inc16(RD16(SS,BP)));  /* 1a1b inc word ptr [bp] */
  CYC(1);
 L_1a1e:
  PUSH(SI);  /* 1a1e push si */
  PUSH(DI);  /* 1a1f push di */
  CYC(3); CALL(fn_0e60_0e24, 0x1a23);  /* 1a20 call 0xe24 */
  SI = op_shl16(SI, 1);  /* 1a23 shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x1a2a))) { case 0x1a34: goto L_1a34; case 0x1a9b: goto L_1a9b; case 0x1aa0: goto L_1aa0; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x1a2a)), 0x0e601a25u); return; }  /* 1a25 jmp word ptr cs:[si + 0x1a2a] */
 L_1a34:
  CYC(1); CALL(fn_0e60_0e5b, 0x1a37);  /* 1a34 call 0xe5b */
  BX = 0;  /* 1a37 xor bx, bx */
  SI = op_sub16(SI, 0x7f);  /* 1a39 sub si, 0x7f */
  CYC(3); if (SF) { goto L_1a87; }  /* 1a3c js 0x1a87 */
  /* 1a3e cmp si, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (SI > RD16(SS,BP)) { goto L_1aa0; }  /* 1a41 ja 0x1aa0 */
  CX = 0x1f;  /* 1a43 mov cx, 0x1f */
  CX = (uint16_t)(CX - SI);  /* 1a46 sub cx, si */
  CYC(3); if (!CX) goto L_1a55;  /* 1a48 jcxz 0x1a55 */
 L_1a4a:
  DX = op_shr16(DX, 1);  /* 1a4a shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 1a4c rcr ax, 1 */
  BH = op_rcr8(BH, 1);  /* 1a4e rcr bh, 1 */
  BL = op_adc8(BL, 0x0);  /* 1a50 adc bl, 0 */
  CYC(5); if (--CX) { POLL(); goto L_1a4a; }  /* 1a53 loop 0x1a4a */
 L_1a55:
  BX = op_or16(BX, BX);  /* 1a55 or bx, bx */
  CYC(2); if (ZF) { goto L_1a5e; }  /* 1a57 je 0x1a5e */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 1a59 or word ptr [0xc40], 0x20 */
  CYC(1);
 L_1a5e:
  /* 1a5e test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_1aa5; }  /* 1a62 jns 0x1aa5 */
  SI = RD16(SS,BP);  /* 1a64 mov si, word ptr [bp] */
  /* 1a67 cmp si, 0x1f  -- folded into the jump below */
  CYC(3); if (SI == 0x1f) { goto L_1a77; }  /* 1a6a je 0x1a77 */
  op_sub16(AX, 0x8000);  /* 1a6c cmp ax, 0x8000 */
  CYC(2); if ((!CF&&!ZF)) { goto L_1aa0; }  /* 1a6f ja 0x1aa0 */
  CYC(1); if (ZF) { goto L_1aa5; }  /* 1a71 je 0x1aa5 */
  AX = (uint16_t)(-AX);  /* 1a73 neg ax */
  CYC(2); goto L_1aa5;  /* 1a75 jmp 0x1aa5 */
 L_1a77:
  /* 1a77 test dx, 0x8000  -- folded into the jump below */
  CYC(2); if ((DX & 0x8000) != 0) { goto L_1aac; }  /* 1a7b jne 0x1aac */
  DX = (uint16_t)~DX;  /* 1a7d not dx */
  AX = op_neg16(AX);  /* 1a7f neg ax */
  CF = !CF;  /* 1a81 cmc  */
  DX = op_adc16(DX, 0x0);  /* 1a82 adc dx, 0 */
  CYC(5); goto L_1aa5;  /* 1a85 jmp 0x1aa5 */
 L_1a87:
  BL = 0x1;  /* 1a87 mov bl, 1 */
  /* 1a89 cmp si, -1  -- folded into the jump below */
  CYC(3); if (SI == 0xffff) { goto L_1a90; }  /* 1a8c je 0x1a90 */
  BH = 0x80;  /* 1a8e mov bh, 0x80 */
  CYC(1);
 L_1a90:
  AX = 0;  /* 1a90 xor ax, ax */
  DX = AX;  /* 1a92 mov dx, ax */
  CYC(3); POLL(); goto L_1a55;  /* 1a94 jmp 0x1a55 */
 L_1a9b:
  AX = 0;  /* 1a9b xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1a9d cdq  */
  CYC(3); goto L_1aa5;  /* 1a9e jmp 0x1aa5 */
 L_1aa0:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1aa0 or word ptr [0xc40], 1 */
  CYC(1);
 L_1aa5:
  DI = POP();  /* 1aa5 pop di */
  SI = POP();  /* 1aa6 pop si */
  SP = op_add16(SP, 0x2);  /* 1aa7 add sp, 2 */
  BP = POP();  /* 1aaa pop bp */
  CYC(5); RETF();  /* 1aab retf  */
 L_1aac:
  DX = (uint16_t)(DX | AX);  /* 1aac or dx, ax */
  /* 1aae cmp dx, 0x8000  -- folded into the jump below */
  CYC(3); if (DX == 0x8000) { POLL(); goto L_1aa5; }  /* 1ab2 je 0x1aa5 */
  CYC(1); POLL(); goto L_1aa0;  /* 1ab4 jmp 0x1aa0 */
}

void fn_0e60_1a96(void) {
  FN_ENTER(0x0e601a96u);
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 1a96 or word ptr [0xc40], 0x20 */
  AX = 0;  /* 1a9b xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1a9d cdq  */
  CYC(4); goto L_1aa5;  /* 1a9e jmp 0x1aa5 */
 L_1aa5:
  DI = POP();  /* 1aa5 pop di */
  SI = POP();  /* 1aa6 pop si */
  SP = op_add16(SP, 0x2);  /* 1aa7 add sp, 2 */
  BP = POP();  /* 1aaa pop bp */
  CYC(5); RETF();  /* 1aab retf  */
}

void fn_0e60_1ab6(void) {
  FN_ENTER(0x0e601ab6u);
  PUSH(BP);  /* 1ab6 push bp */
  BP = SP;  /* 1ab7 mov bp, sp */
  PUSH(SI);  /* 1ab9 push si */
  PUSH(DI);  /* 1aba push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1abb mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 1abe mov ax, word ptr [bp + 6] */
  CYC(7); CALL(fn_0e60_0e24, 0x1ac4);  /* 1ac1 call 0xe24 */
  /* 1ac4 cmp si, 0  -- folded into the jump below */
  CYC(2); if (SI == 0x0) { goto L_1ada; }  /* 1ac7 je 0x1ada */
  op_sub16(SI, 0x3);  /* 1ac9 cmp si, 3 */
  CYC(2); if (!ZF) { goto L_1ad6; }  /* 1acc jne 0x1ad6 */
  DX = (uint16_t)(DX | 0x40);  /* 1ace or dx, 0x40 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), 0x1));  /* 1ad1 or word ptr [0xc40], 1 */
  CYC(2);
 L_1ad6:
  DI = POP();  /* 1ad6 pop di */
  SI = POP();  /* 1ad7 pop si */
  BP = POP();  /* 1ad8 pop bp */
  CYC(4); RETF();  /* 1ad9 retf  */
 L_1ada:
  BX = 0;  /* 1ada xor bx, bx */
  SI = DX;  /* 1adc mov si, dx */
  SI = (uint16_t)(SI & 0x7f80);  /* 1ade and si, 0x7f80 */
  op_sub16(SI, 0x4b80);  /* 1ae2 cmp si, 0x4b80 */
  CYC(5); if (!CF) { POLL(); goto L_1ad6; }  /* 1ae6 jae 0x1ad6 */
  DI = DX;  /* 1ae8 mov di, dx */
  DI = (uint16_t)(DI & 0x8000);  /* 1aea and di, 0x8000 */
  /* 1aee cmp si, 0x3f00  -- folded into the jump below */
  CYC(4); if (SI < 0x3f00) { goto L_1b30; }  /* 1af2 jb 0x1b30 */
  CX = DX;  /* 1af4 mov cx, dx */
  CX = (uint16_t)(CX << 1);  /* 1af6 shl cx, 1 */
  CL = CH;  /* 1af8 mov cl, ch */
  CH = 0;  /* 1afa xor ch, ch */
  CX = (uint16_t)(CX - 0x97);  /* 1afc sub cx, 0x97 */
  CX = (uint16_t)~CX;  /* 1b00 not cx */
  DX = (uint16_t)(DX & 0x7f);  /* 1b02 and dx, 0x7f */
  DL = (uint8_t)(DL | 0x80);  /* 1b05 or dl, 0x80 */
  CYC(8);
 L_1b08:
  op_sub16(CX, 0x8);  /* 1b08 cmp cx, 8 */
  CYC(2); if ((SF!=OF)) { goto L_1b1f; }  /* 1b0b jl 0x1b1f */
  BH = op_rcr8(BH, 1);  /* 1b0d rcr bh, 1 */
  BL = op_adc8(BL, 0x0);  /* 1b0f adc bl, 0 */
  BH = (uint8_t)(BH | AL);  /* 1b12 or bh, al */
  AL = AH;  /* 1b14 mov al, ah */
  AH = DL;  /* 1b16 mov ah, dl */
  DL = DH;  /* 1b18 mov dl, dh */
  CX = op_sub16(CX, 0x8);  /* 1b1a sub cx, 8 */
  CYC(8); if (!ZF) { POLL(); goto L_1b08; }  /* 1b1d jne 0x1b08 */
 L_1b1f:
  CX = op_or16(CX, CX);  /* 1b1f or cx, cx */
  CYC(2); if (ZF) { goto L_1b36; }  /* 1b21 je 0x1b36 */
 L_1b23:
  DL = op_shr8(DL, 1);  /* 1b23 shr dl, 1 */
  AX = op_rcr16(AX, 1);  /* 1b25 rcr ax, 1 */
  BH = op_rcr8(BH, 1);  /* 1b27 rcr bh, 1 */
  BL = op_adc8(BL, 0x0);  /* 1b29 adc bl, 0 */
  CYC(5); if (--CX) { POLL(); goto L_1b23; }  /* 1b2c loop 0x1b23 */
  CYC(1); goto L_1b36;  /* 1b2e jmp 0x1b36 */
 L_1b30:
  AX = 0;  /* 1b30 xor ax, ax */
  DX = AX;  /* 1b32 mov dx, ax */
  BL = 0x1;  /* 1b34 mov bl, 1 */
  CYC(3);
 L_1b36:
  BX = op_or16(BX, BX);  /* 1b36 or bx, bx */
  CYC(2); if (ZF) { goto L_1b7b; }  /* 1b38 je 0x1b7b */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 1b3a or word ptr [0xc40], 0x20 */
  /* 1b3f cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_1b66; }  /* 1b44 je 0x1b66 */
  /* 1b46 cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_1b7b; }  /* 1b4c je 0x1b7b */
  /* 1b4e cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) != 0x400) { goto L_1b5e; }  /* 1b54 jne 0x1b5e */
  /* 1b56 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_1b7b; }  /* 1b5a jns 0x1b7b */
  CYC(1); goto L_1b75;  /* 1b5c jmp 0x1b75 */
 L_1b5e:
  /* 1b5e test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) < 0) { goto L_1b7b; }  /* 1b62 js 0x1b7b */
  CYC(1); goto L_1b75;  /* 1b64 jmp 0x1b75 */
 L_1b66:
  /* 1b66 test bh, 0x80  -- folded into the jump below */
  CYC(2); if ((BH & 0x80) == 0) { goto L_1b7b; }  /* 1b69 je 0x1b7b */
  /* 1b6b test bx, 0x7fff  -- folded into the jump below */
  CYC(2); if ((BX & 0x7fff) != 0) { goto L_1b75; }  /* 1b6f jne 0x1b75 */
  /* 1b71 test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_1b7b; }  /* 1b73 je 0x1b7b */
 L_1b75:
  AX = op_add16(AX, 0x1);  /* 1b75 add ax, 1 */
  DX = op_adc16(DX, 0x0);  /* 1b78 adc dx, 0 */
  CYC(2);
 L_1b7b:
  SI = DX;  /* 1b7b mov si, dx */
  SI = op_or16(SI, AX);  /* 1b7d or si, ax */
  CYC(3); if (ZF) { goto L_1b8a; }  /* 1b7f je 0x1b8a */
  SI = 0x9e;  /* 1b81 mov si, 0x9e */
  CYC(2); CALL(fn_0e60_0e80, 0x1b87);  /* 1b84 call 0xe80 */
  CYC(1); POLL(); goto L_1ad6;  /* 1b87 jmp 0x1ad6 */
 L_1b8a:
  DI = op_and16(DI, 0x8000);  /* 1b8a and di, 0x8000 */
  DX = DI;  /* 1b8e mov dx, di */
  CYC(3); POLL(); goto L_1ad6;  /* 1b90 jmp 0x1ad6 */
}

void fn_0e60_1b93(void) {
  FN_ENTER(0x0e601b93u);
  PUSH(BP);  /* 1b93 push bp */
  BP = SP;  /* 1b94 mov bp, sp */
  PUSH(SI);  /* 1b96 push si */
  PUSH(DI);  /* 1b97 push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1b98 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 1b9b mov ax, word ptr [bp + 6] */
  SI = 0x3;  /* 1b9e mov si, 3 */
  DI = DX;  /* 1ba1 mov di, dx */
  DI = op_and16(DI, 0x7f80);  /* 1ba3 and di, 0x7f80 */
  CYC(10); if (ZF) { goto L_1bcf; }  /* 1ba7 je 0x1bcf */
  op_sub16(DI, 0x7f80);  /* 1ba9 cmp di, 0x7f80 */
  CYC(2); if (ZF) { goto L_1bb5; }  /* 1bad je 0x1bb5 */
 L_1baf:
  AX = SI;  /* 1baf mov ax, si */
  DI = POP();  /* 1bb1 pop di */
  SI = POP();  /* 1bb2 pop si */
  BP = POP();  /* 1bb3 pop bp */
  CYC(5); RETF();  /* 1bb4 retf  */
 L_1bb5:
  SI = 0x1;  /* 1bb5 mov si, 1 */
  op_and16(DX, 0x40);  /* 1bb8 test dx, 0x40 */
  CYC(3); if (!ZF) { POLL(); goto L_1baf; }  /* 1bbc jne 0x1baf */
  SI = 0x2;  /* 1bbe mov si, 2 */
  DI = DX;  /* 1bc1 mov di, dx */
  DI = (uint16_t)(DI & 0x7f);  /* 1bc3 and di, 0x7f */
  DI = op_or16(DI, AX);  /* 1bc6 or di, ax */
  CYC(5); if (ZF) { POLL(); goto L_1baf; }  /* 1bc8 je 0x1baf */
  SI = 0x0;  /* 1bca mov si, 0 */
  CYC(2); POLL(); goto L_1baf;  /* 1bcd jmp 0x1baf */
 L_1bcf:
  SI = 0x5;  /* 1bcf mov si, 5 */
  DI = DX;  /* 1bd2 mov di, dx */
  DI = (uint16_t)(DI & 0x7f);  /* 1bd4 and di, 0x7f */
  DI = op_or16(DI, AX);  /* 1bd7 or di, ax */
  CYC(5); if (ZF) { POLL(); goto L_1baf; }  /* 1bd9 je 0x1baf */
  SI = 0x4;  /* 1bdb mov si, 4 */
  CYC(2); POLL(); goto L_1baf;  /* 1bde jmp 0x1baf */
}

void fn_0e60_1be0(void) {
  FN_ENTER(0x0e601be0u);
  PUSH(BP);  /* 1be0 push bp */
  BP = SP;  /* 1be1 mov bp, sp */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1be3 mov cx, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1be6 mov bx, word ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1be9 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 1bec mov ax, word ptr [bp + 6] */
  PUSH(DI);  /* 1bef push di */
  PUSH(SI);  /* 1bf0 push si */
  CYC(9); CALL(fn_0e60_144a, 0x1bf4);  /* 1bf1 call 0x144a */
  CYC(1); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x1bf9))) { case 0x1c2b: goto L_1c2b; case 0x1cc9: goto L_1cc9; case 0x1ce8: goto L_1ce8; case 0x1cb9: goto L_1cb9; case 0x1cf6: goto L_1cf6; case 0x1cee: goto L_1cee; case 0x1cd3: goto L_1cd3; case 0x1cde: goto L_1cde; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x1bf9)), 0x0e601bf4u); return; }  /* 1bf4 jmp word ptr cs:[si + 0x1bf9] */
 L_1c2b:
  DI = CX;  /* 1c2b mov di, cx */
  SI = DX;  /* 1c2d mov si, dx */
  SI = (uint16_t)(SI & 0x7f80);  /* 1c2f and si, 0x7f80 */
  DI = op_xor16(DI, DX);  /* 1c33 xor di, dx */
  CYC(5); if (SF) { goto L_1c7b; }  /* 1c35 js 0x1c7b */
  op_sub16(CX, DX);  /* 1c37 cmp cx, dx */
  CYC(2); if (!ZF) { goto L_1c42; }  /* 1c39 jne 0x1c42 */
  op_sub16(BX, AX);  /* 1c3b cmp bx, ax */
  CYC(2); if (!ZF) { goto L_1c42; }  /* 1c3d jne 0x1c42 */
  CYC(1); goto L_1cf6;  /* 1c3f jmp 0x1cf6 */
 L_1c42:
  CYC(1); if (CF) { goto L_1c7b; }  /* 1c42 jb 0x1c7b */
  DI = DX;  /* 1c44 mov di, dx */
  DX = (uint16_t)(DX & 0x7f);  /* 1c46 and dx, 0x7f */
  SI = op_or16(SI, SI);  /* 1c49 or si, si */
  CYC(4); if (ZF) { goto L_1c50; }  /* 1c4b je 0x1c50 */
  DL = (uint8_t)(DL | 0x80);  /* 1c4d or dl, 0x80 */
  CYC(1);
 L_1c50:
  AX = op_add16(AX, 0x1);  /* 1c50 add ax, 1 */
  DX = op_adc16(DX, 0x0);  /* 1c53 adc dx, 0 */
  SI = op_or16(SI, SI);  /* 1c56 or si, si */
  CYC(4); if (ZF) { goto L_1c74; }  /* 1c58 je 0x1c74 */
  /* 1c5a test dh, 1  -- folded into the jump below */
  CYC(2); if ((DH & 0x1) == 0) { goto L_1ca1; }  /* 1c5d je 0x1ca1 */
 L_1c5f:
  SI = (uint16_t)(SI + 0x80);  /* 1c5f add si, 0x80 */
  /* 1c63 cmp si, 0x7f80  -- folded into the jump below */
  CYC(3); if ((int16_t)SI < (int16_t)0x7f80) { goto L_1ca1; }  /* 1c67 jl 0x1ca1 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 1c69 or word ptr [0xc40], 0x28 */
  DX = 0x80;  /* 1c6e mov dx, 0x80 */
  CYC(3); goto L_1ca1;  /* 1c71 jmp 0x1ca1 */
 L_1c74:
  /* 1c74 test dl, 0x80  -- folded into the jump below */
  CYC(2); if ((DL & 0x80) == 0) { goto L_1ca1; }  /* 1c77 je 0x1ca1 */
  CYC(1); POLL(); goto L_1c5f;  /* 1c79 jmp 0x1c5f */
 L_1c7b:
  DI = DX;  /* 1c7b mov di, dx */
  DX = (uint16_t)(DX & 0x7f);  /* 1c7d and dx, 0x7f */
  SI = op_or16(SI, SI);  /* 1c80 or si, si */
  CYC(4); if (ZF) { goto L_1c87; }  /* 1c82 je 0x1c87 */
  DL = (uint8_t)(DL | 0x80);  /* 1c84 or dl, 0x80 */
  CYC(1);
 L_1c87:
  AX = op_sub16(AX, 0x1);  /* 1c87 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 1c8a sbb dx, 0 */
  /* 1c8d test dx, 0x80  -- folded into the jump below */
  CYC(4); if ((DX & 0x80) != 0) { goto L_1ca1; }  /* 1c91 jne 0x1ca1 */
  SI = op_or16(SI, SI);  /* 1c93 or si, si */
  CYC(2); if (ZF) { goto L_1ca1; }  /* 1c95 je 0x1ca1 */
  SI = (uint16_t)(SI - 0x80);  /* 1c97 sub si, 0x80 */
  AX = op_shl16(AX, 1);  /* 1c9b shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 1c9d rcl dx, 1 */
  AL = (uint8_t)(AL | 0x1);  /* 1c9f or al, 1 */
  CYC(4);
 L_1ca1:
  DL = (uint8_t)(DL & 0x7f);  /* 1ca1 and dl, 0x7f */
  DX = (uint16_t)(DX | SI);  /* 1ca4 or dx, si */
  DI = (uint16_t)(DI & 0x8000);  /* 1ca6 and di, 0x8000 */
  DX = (uint16_t)(DX | DI);  /* 1caa or dx, di */
  op_and16(DX, 0x7f80);  /* 1cac test dx, 0x7f80 */
  CYC(6); if (!ZF) { goto L_1cf6; }  /* 1cb0 jne 0x1cf6 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), 0x30));  /* 1cb2 or word ptr [0xc40], 0x30 */
  CYC(2); goto L_1cf6;  /* 1cb7 jmp 0x1cf6 */
 L_1cb9:
  DX = CX;  /* 1cb9 mov dx, cx */
  DX = (uint16_t)(DX & 0x8000);  /* 1cbb and dx, 0x8000 */
  AX = 0x1;  /* 1cbf mov ax, 1 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), 0x30));  /* 1cc2 or word ptr [0xc40], 0x30 */
  CYC(5); goto L_1cf6;  /* 1cc7 jmp 0x1cf6 */
 L_1cc9:
  CX = (uint16_t)(CX | 0x40);  /* 1cc9 or cx, 0x40 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), 0x1));  /* 1ccc or word ptr [0xc40], 1 */
  CYC(3); goto L_1ce8;  /* 1cd1 jmp 0x1ce8 */
 L_1cd3:
  DX = (uint16_t)(DX | 0x8);  /* 1cd3 or dx, 8 */
  CX = (uint16_t)(CX | 0x40);  /* 1cd6 or cx, 0x40 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 1cd9 or word ptr [0xc40], 1 */
  CYC(3);
 L_1cde:
  op_sub8(DL, CL);  /* 1cde cmp dl, cl */
  CYC(2); if ((!CF&&!ZF)) { goto L_1cf6; }  /* 1ce0 ja 0x1cf6 */
  CYC(1); if (CF) { goto L_1ce8; }  /* 1ce2 jb 0x1ce8 */
  op_sub16(AX, BX);  /* 1ce4 cmp ax, bx */
  CYC(2); if (!CF) { goto L_1cf6; }  /* 1ce6 jae 0x1cf6 */
 L_1ce8:
  DX = CX;  /* 1ce8 mov dx, cx */
  AX = BX;  /* 1cea mov ax, bx */
  CYC(3); goto L_1cf6;  /* 1cec jmp 0x1cf6 */
 L_1cee:
  DX = (uint16_t)(DX | 0x40);  /* 1cee or dx, 0x40 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), 0x1));  /* 1cf1 or word ptr [0xc40], 1 */
  CYC(2);
 L_1cf6:
  SI = POP();  /* 1cf6 pop si */
  DI = POP();  /* 1cf7 pop di */
  BP = POP();  /* 1cf8 pop bp */
  CYC(4); RETF();  /* 1cf9 retf  */
}

void fn_0e60_1c73(void) {
  FN_ENTER(0x0e601c73u);
  goto L_1c73;
 L_1c5f:
  SI = (uint16_t)(SI + 0x80);  /* 1c5f add si, 0x80 */
  /* 1c63 cmp si, 0x7f80  -- folded into the jump below */
  CYC(3); if ((int16_t)SI < (int16_t)0x7f80) { goto L_1ca1; }  /* 1c67 jl 0x1ca1 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 1c69 or word ptr [0xc40], 0x28 */
  DX = 0x80;  /* 1c6e mov dx, 0x80 */
  CYC(3); goto L_1ca1;  /* 1c71 jmp 0x1ca1 */
 L_1c73:
  ;  /* 1c73 nop  */
  /* 1c74 test dl, 0x80  -- folded into the jump below */
  CYC(3); if ((DL & 0x80) == 0) { goto L_1ca1; }  /* 1c77 je 0x1ca1 */
  CYC(1); POLL(); goto L_1c5f;  /* 1c79 jmp 0x1c5f */
 L_1ca1:
  DL = (uint8_t)(DL & 0x7f);  /* 1ca1 and dl, 0x7f */
  DX = (uint16_t)(DX | SI);  /* 1ca4 or dx, si */
  DI = (uint16_t)(DI & 0x8000);  /* 1ca6 and di, 0x8000 */
  DX = (uint16_t)(DX | DI);  /* 1caa or dx, di */
  op_and16(DX, 0x7f80);  /* 1cac test dx, 0x7f80 */
  CYC(6); if (!ZF) { goto L_1cf6; }  /* 1cb0 jne 0x1cf6 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), 0x30));  /* 1cb2 or word ptr [0xc40], 0x30 */
  CYC(2); goto L_1cf6;  /* 1cb7 jmp 0x1cf6 */
 L_1cf6:
  SI = POP();  /* 1cf6 pop si */
  DI = POP();  /* 1cf7 pop di */
  BP = POP();  /* 1cf8 pop bp */
  CYC(4); RETF();  /* 1cf9 retf  */
}

void fn_0e60_1cfa(void) {
  FN_ENTER(0x0e601cfau);
  PUSH(BP);  /* 1cfa push bp */
  BP = SP;  /* 1cfb mov bp, sp */
  SP = (uint16_t)(SP - 0x2);  /* 1cfd sub sp, 2 */
  PUSH(AX);  /* 1d00 push ax */
  ;  /* 1d01 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 1d02 fnstsw word ptr [bp - 2] */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) & 0x3f));  /* 1d05 and word ptr [0xc40], 0x3f */
  ;  /* 1d0a wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1d0b mov ax, word ptr [bp - 2] */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 1d0e or word ptr [0xc40], ax */
  ;  /* 1d12 wait  */
  fpu_compare(ST(0), ST(1)); fpu_pop(); fpu_pop();  /* 1d13 fcompp  */
  ;  /* 1d15 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 1d16 fnstsw word ptr [bp - 2] */
  ;  /* 1d19 wait  */
  fpu_sw &= 0x7f00;  /* 1d1a fnclex  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1d1c mov ax, word ptr [bp - 2] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 1d1f sahf  */
  AX = POP();  /* 1d20 pop ax */
  SP = BP;  /* 1d21 mov sp, bp */
  BP = POP();  /* 1d23 pop bp */
  CYC(22); RETF();  /* 1d24 retf  */
}

void fpu_0e60_1d25(void) {
  FN_ENTER(0x0e601d25u);
  goto L_1d25;
 L_1d19:
  ;  /* 1d19 wait  */
  fpu_sw &= 0x7f00;  /* 1d1a fnclex  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1d1c mov ax, word ptr [bp - 2] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 1d1f sahf  */
  AX = POP();  /* 1d20 pop ax */
  SP = BP;  /* 1d21 mov sp, bp */
  BP = POP();  /* 1d23 pop bp */
  CYC(8); RETF();  /* 1d24 retf  */
 L_1d25:
  PUSH(BP);  /* 1d25 push bp */
  BP = SP;  /* 1d26 mov bp, sp */
  SP = (uint16_t)(SP - 0x2);  /* 1d28 sub sp, 2 */
  PUSH(AX);  /* 1d2b push ax */
  ;  /* 1d2c wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 1d2d fnstsw word ptr [bp - 2] */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) & 0x3f));  /* 1d30 and word ptr [0xc40], 0x3f */
  ;  /* 1d35 wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1d36 mov ax, word ptr [bp - 2] */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 1d39 or word ptr [0xc40], ax */
  ;  /* 1d3d wait  */
  fpu_compare(ST(0), 0.0);  /* 1d3e ftst  */
  ;  /* 1d40 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 1d41 fnstsw word ptr [bp - 2] */
  ;  /* 1d44 wait  */
  ST(0) = ST(0); fpu_pop();  /* 1d45 fstp st(0) */
  CYC(17); POLL(); goto L_1d19;  /* 1d47 jmp 0x1d19 */
}

void fn_0e60_1d49(void) {
  FN_ENTER(0x0e601d49u);
  PUSH(BP);  /* 1d49 push bp */
  BP = SP;  /* 1d4a mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 1d4c sub sp, 8 */
  ;  /* 1d4f wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0));  /* 1d50 fst qword ptr [bp - 8] */
  PUSH(AX);  /* 1d53 push ax */
  ;  /* 1d54 wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1d55 mov ax, word ptr [bp - 2] */
  AX = (uint16_t)(AX << 1);  /* 1d58 shl ax, 1 */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x4)));  /* 1d5a or ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x6)));  /* 1d5d or ax, word ptr [bp - 6] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 1d60 or ax, word ptr [bp - 8] */
  AX = POP();  /* 1d63 pop ax */
  SP = BP;  /* 1d64 mov sp, bp */
  BP = POP();  /* 1d66 pop bp */
  CYC(16); RETF();  /* 1d67 retf  */
}

void fpu_0e60_1d68(void) {
  FN_ENTER(0x0e601d68u);
  PUSH(BP);  /* 1d68 push bp */
  BP = SP;  /* 1d69 mov bp, sp */
  ;  /* 1d6b wait  */
  fpu_compare(ST(0), 0.0);  /* 1d6c ftst  */
  ;  /* 1d6e wait  */
  ST(0) = ST(0); fpu_pop();  /* 1d6f fstp st(0) */
  PUSH(BP);  /* 1d71 push bp */
  BP = SP;  /* 1d72 mov bp, sp */
  SP = op_sub16(SP, 0x2);  /* 1d74 sub sp, 2 */
  ;  /* 1d77 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 1d78 fnstsw word ptr [bp - 2] */
  PUSH(AX);  /* 1d7b push ax */
  ;  /* 1d7c wait  */
  AH = RD8(SS,(uint16_t)(BP - 0x1));  /* 1d7d mov ah, byte ptr [bp - 1] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 1d80 sahf  */
  AX = POP();  /* 1d81 pop ax */
  SP = BP;  /* 1d82 mov sp, bp */
  BP = POP();  /* 1d84 pop bp */
  CYC(19); RETF();  /* 1d85 retf  */
}

void fpu_0e60_1d86(void) {
  FN_ENTER(0x0e601d86u);
  PUSH(BP);  /* 1d86 push bp */
  BP = SP;  /* 1d87 mov bp, sp */
  PUSH(AX);  /* 1d89 push ax */
  PUSH(BX);  /* 1d8a push bx */
  PUSH(CX);  /* 1d8b push cx */
  PUSH(DX);  /* 1d8c push dx */
  ;  /* 1d8d wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP - 0x8)));  /* 1d8e fld qword ptr [bp - 8] */
  ;  /* 1d91 wait  */
  SP = BP;  /* 1d92 mov sp, bp */
  BP = POP();  /* 1d94 pop bp */
  CYC(12); RETF();  /* 1d95 retf  */
}

void fn_0e60_1d96(void) {
  FN_ENTER(0x0e601d96u);
  PUSH(BP);  /* 1d96 push bp */
  BP = SP;  /* 1d97 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 1d99 sub sp, 4 */
  ;  /* 1d9c wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_cw);  /* 1d9d fnstcw word ptr [bp - 2] */
  ;  /* 1da0 wait  */
  fpu_cw = RD16(DS,0x22a6);  /* 1da1 fldcw word ptr [0x22a6] */
  ;  /* 1da5 wait  */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)fpu_to_int(ST(0), 16)); fpu_pop();  /* 1da6 fistp word ptr [bp - 4] */
  ;  /* 1da9 wait  */
  AX = POP();  /* 1daa pop ax */
  fpu_cw = RD16(SS,(uint16_t)(BP - 0x2));  /* 1dab fldcw word ptr [bp - 2] */
  ;  /* 1dae wait  */
  SP = BP;  /* 1daf mov sp, bp */
  BP = POP();  /* 1db1 pop bp */
  CYC(16); RETF();  /* 1db2 retf  */
}

void fn_0e60_1db3(void) {
  FN_ENTER(0x0e601db3u);
  goto L_1db3;
 L_1dab:
  fpu_cw = RD16(SS,(uint16_t)(BP - 0x2));  /* 1dab fldcw word ptr [bp - 2] */
  ;  /* 1dae wait  */
  SP = BP;  /* 1daf mov sp, bp */
  BP = POP();  /* 1db1 pop bp */
  CYC(5); RETF();  /* 1db2 retf  */
 L_1db3:
  PUSH(BP);  /* 1db3 push bp */
  BP = SP;  /* 1db4 mov bp, sp */
  SP = op_sub16(SP, 0x6);  /* 1db6 sub sp, 6 */
  ;  /* 1db9 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_cw);  /* 1dba fnstcw word ptr [bp - 2] */
  ;  /* 1dbd wait  */
  fpu_cw = RD16(DS,0x22a6);  /* 1dbe fldcw word ptr [0x22a6] */
  ;  /* 1dc2 wait  */
  WR32(SS,(uint16_t)(BP - 0x6),(uint32_t)fpu_to_int(ST(0), 32)); fpu_pop();  /* 1dc3 fistp dword ptr [bp - 6] */
  ;  /* 1dc6 wait  */
  AX = POP();  /* 1dc7 pop ax */
  DX = POP();  /* 1dc8 pop dx */
  CYC(13); POLL(); goto L_1dab;  /* 1dc9 jmp 0x1dab */
}

void fpu_0e60_1dcb(void) {
  FN_ENTER(0x0e601dcbu);
  PUSH(BP);  /* 1dcb push bp */
  BP = SP;  /* 1dcc mov bp, sp */
  PUSH(DX);  /* 1dce push dx */
  PUSH(AX);  /* 1dcf push ax */
  ;  /* 1dd0 wait  */
  fpu_push(fpu_rd_f32(SS,(uint16_t)(BP - 0x4)));  /* 1dd1 fld dword ptr [bp - 4] */
  ;  /* 1dd4 wait  */
  SP = BP;  /* 1dd5 mov sp, bp */
  BP = POP();  /* 1dd7 pop bp */
  CYC(10); RETF();  /* 1dd8 retf  */
}

void fn_0e60_1dd9(void) {
  FN_ENTER(0x0e601dd9u);
  PUSH(BP);  /* 1dd9 push bp */
  BP = SP;  /* 1dda mov bp, sp */
  PUSH(AX);  /* 1ddc push ax */
  ;  /* 1ddd wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 1dde fnstsw word ptr [bp - 2] */
  ;  /* 1de1 wait  */
  AX = POP();  /* 1de2 pop ax */
  BP = POP();  /* 1de3 pop bp */
  CYC(9); RETF();  /* 1de4 retf  */
}

void fn_0e60_1de5(void) {
  FN_ENTER(0x0e601de5u);
  goto L_1de5;
 L_1de1:
  ;  /* 1de1 wait  */
  AX = POP();  /* 1de2 pop ax */
  BP = POP();  /* 1de3 pop bp */
  CYC(4); RETF();  /* 1de4 retf  */
 L_1de5:
  PUSH(BP);  /* 1de5 push bp */
  BP = SP;  /* 1de6 mov bp, sp */
  PUSH(AX);  /* 1de8 push ax */
  ;  /* 1de9 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 1dea fnstsw word ptr [bp - 2] */
  ;  /* 1ded wait  */
  fpu_sw &= 0x7f00;  /* 1dee fnclex  */
  CYC(8); POLL(); goto L_1de1;  /* 1df0 jmp 0x1de1 */
}

void fn_0e60_1df2(void) {
  FN_ENTER(0x0e601df2u);
  PUSH(BP);  /* 1df2 push bp */
  BP = SP;  /* 1df3 mov bp, sp */
  PUSH(AX);  /* 1df5 push ax */
  ;  /* 1df6 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_cw);  /* 1df7 fnstcw word ptr [bp - 2] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1dfa mov cx, word ptr [bp + 8] */
  BX = CX;  /* 1dfd mov bx, cx */
  BX = (uint16_t)~BX;  /* 1dff not bx */
  CX = (uint16_t)(CX & RD16(SS,(uint16_t)(BP + 0x6)));  /* 1e01 and cx, word ptr [bp + 6] */
  ;  /* 1e04 wait  */
  AX = POP();  /* 1e05 pop ax */
  BX = (uint16_t)(BX & AX);  /* 1e06 and bx, ax */
  BX = op_or16(BX, CX);  /* 1e08 or bx, cx */
  PUSH(BX);  /* 1e0a push bx */
  fpu_cw = RD16(SS,(uint16_t)(BP - 0x2));  /* 1e0b fldcw word ptr [bp - 2] */
  ;  /* 1e0e wait  */
  BX = POP();  /* 1e0f pop bx */
  BP = POP();  /* 1e10 pop bp */
  CYC(19); RETF();  /* 1e11 retf  */
}

void fn_1041_0002(void) {
  FN_ENTER(0x10410002u);
  ;  /* 0002 wait  */
  fpu_init();  /* 0003 fninit  */
  CYC(3); RETF();  /* 0005 retf  */
}

void fn_1041_0006(void) {
  FN_ENTER(0x10410006u);
  PUSH(SI);  /* 0006 push si */
  SI = DX;  /* 0007 mov si, dx */
  { uint16_t t_ = CX; CX = AX; AX = t_; }  /* 0009 xchg cx, ax */
  AX = op_or16(AX, AX);  /* 000a or ax, ax */
  CYC(5); if (ZF) { goto L_0010; }  /* 000c je 0x10 */
  op_mul16(CX, 0x1041000eu);  /* 000e mul cx */
  CYC(1);
 L_0010:
  { uint16_t t_ = SI; SI = AX; AX = t_; }  /* 0010 xchg si, ax */
  AX = op_or16(AX, AX);  /* 0011 or ax, ax */
  CYC(3); if (ZF) { goto L_0019; }  /* 0013 je 0x19 */
  op_mul16(BX, 0x10410015u);  /* 0015 mul bx */
  SI = (uint16_t)(SI + AX);  /* 0017 add si, ax */
  CYC(2);
 L_0019:
  AX = CX;  /* 0019 mov ax, cx */
  op_mul16(BX, 0x1041001bu);  /* 001b mul bx */
  DX = op_add16(DX, SI);  /* 001d add dx, si */
  SI = POP();  /* 001f pop si */
  CYC(5); RETF();  /* 0020 retf  */
}

void fn_1041_0021(void) {
  FN_ENTER(0x10410021u);
  ;  /* 0021 nop  */
  DX = op_or16(DX, DX);  /* 0022 or dx, dx */
  CYC(3); if (!ZF) { goto L_002e; }  /* 0024 jne 0x2e */
  op_div16(BX, 0x10410026u);  /* 0026 div bx */
  BX = DX;  /* 0028 mov bx, dx */
  DX = CX;  /* 002a mov dx, cx */
  CYC(4); RETF();  /* 002c retf  */
 L_002e:
  CX = AX;  /* 002e mov cx, ax */
  AX = DX;  /* 0030 mov ax, dx */
  DX = 0;  /* 0032 xor dx, dx */
  op_div16(BX, 0x10410034u);  /* 0034 div bx */
  { uint16_t t_ = CX; CX = AX; AX = t_; }  /* 0036 xchg cx, ax */
  op_div16(BX, 0x10410037u);  /* 0037 div bx */
  BX = DX;  /* 0039 mov bx, dx */
  DX = CX;  /* 003b mov dx, cx */
  CX = op_xor16(CX, CX);  /* 003d xor cx, cx */
  CYC(10); RETF();  /* 003f retf  */
}

void fn_1041_002d(void) {
  FN_ENTER(0x1041002du);
  ;  /* 002d nop  */
  CX = AX;  /* 002e mov cx, ax */
  AX = DX;  /* 0030 mov ax, dx */
  DX = 0;  /* 0032 xor dx, dx */
  op_div16(BX, 0x10410034u);  /* 0034 div bx */
  { uint16_t t_ = CX; CX = AX; AX = t_; }  /* 0036 xchg cx, ax */
  op_div16(BX, 0x10410037u);  /* 0037 div bx */
  BX = DX;  /* 0039 mov bx, dx */
  DX = CX;  /* 003b mov dx, cx */
  CX = op_xor16(CX, CX);  /* 003d xor cx, cx */
  CYC(11); RETF();  /* 003f retf  */
}

void fn_1041_0040(void) {
  FN_ENTER(0x10410040u);
  goto L_0040;
 L_0022:
  DX = op_or16(DX, DX);  /* 0022 or dx, dx */
  CYC(2); if (!ZF) { goto L_002e; }  /* 0024 jne 0x2e */
  op_div16(BX, 0x10410026u);  /* 0026 div bx */
  BX = DX;  /* 0028 mov bx, dx */
  DX = CX;  /* 002a mov dx, cx */
  CYC(4); RETF();  /* 002c retf  */
 L_002e:
  CX = AX;  /* 002e mov cx, ax */
  AX = DX;  /* 0030 mov ax, dx */
  DX = 0;  /* 0032 xor dx, dx */
  op_div16(BX, 0x10410034u);  /* 0034 div bx */
  { uint16_t t_ = CX; CX = AX; AX = t_; }  /* 0036 xchg cx, ax */
  op_div16(BX, 0x10410037u);  /* 0037 div bx */
  BX = DX;  /* 0039 mov bx, dx */
  DX = CX;  /* 003b mov dx, cx */
  CX = op_xor16(CX, CX);  /* 003d xor cx, cx */
  CYC(10); RETF();  /* 003f retf  */
 L_0040:
  CYC(1); if (!CX) goto L_0022;  /* 0040 jcxz 0x22 */
  PUSH(BP);  /* 0042 push bp */
  BP = 0x1;  /* 0043 mov bp, 1 */
  CH = op_or8(CH, CH);  /* 0046 or ch, ch */
  CYC(4); if (SF) { goto L_0063; }  /* 0048 js 0x63 */
  CYC(1); if (!ZF) { goto L_005c; }  /* 004a jne 0x5c */
  BP = (uint16_t)(BP + 0x8);  /* 004c add bp, 8 */
  CH = CL;  /* 004f mov ch, cl */
  CL = BH;  /* 0051 mov cl, bh */
  BH = BL;  /* 0053 mov bh, bl */
  BL = 0;  /* 0055 xor bl, bl */
  CH = op_or8(CH, CH);  /* 0057 or ch, ch */
  CYC(7); if (SF) { goto L_0063; }  /* 0059 js 0x63 */
  ;  /* 005b nop  */
  CYC(1);
 L_005c:
  BP = (uint16_t)(BP + 1);  /* 005c inc bp */
  BX = op_shl16(BX, 1);  /* 005d shl bx, 1 */
  CX = op_rcl16(CX, 1);  /* 005f rcl cx, 1 */
  CYC(4); if (!OF) { POLL(); goto L_005c; }  /* 0061 jno 0x5c */
 L_0063:
  SI = CX;  /* 0063 mov si, cx */
  DI = BX;  /* 0065 mov di, bx */
  CX = DX;  /* 0067 mov cx, dx */
  BX = AX;  /* 0069 mov bx, ax */
  AX = 0;  /* 006b xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 006d cdq  */
  CYC(6);
 L_006e:
  op_sub16(SI, CX);  /* 006e cmp si, cx */
  CYC(2); if ((!CF&&!ZF)) { goto L_007d; }  /* 0070 ja 0x7d */
  CYC(1); if (CF) { goto L_0078; }  /* 0072 jb 0x78 */
  op_sub16(DI, BX);  /* 0074 cmp di, bx */
  CYC(2); if ((!CF&&!ZF)) { goto L_007d; }  /* 0076 ja 0x7d */
 L_0078:
  BX = op_sub16(BX, DI);  /* 0078 sub bx, di */
  CX = op_sbb16(CX, SI);  /* 007a sbb cx, si */
  CF = 1;  /* 007c stc  */
  CYC(3);
 L_007d:
  AX = op_rcl16(AX, 1);  /* 007d rcl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 007f rcl dx, 1 */
  SI = op_shr16(SI, 1);  /* 0081 shr si, 1 */
  DI = op_rcr16(DI, 1);  /* 0083 rcr di, 1 */
  BP = op_dec16(BP);  /* 0085 dec bp */
  CYC(6); if (!ZF) { POLL(); goto L_006e; }  /* 0086 jne 0x6e */
  BP = POP();  /* 0088 pop bp */
  CYC(2); RETF();  /* 0089 retf  */
}

void fn_1041_008a(void) {
  FN_ENTER(0x1041008au);
  AX = 0xffff;  /* 008a mov ax, 0xffff */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 008d cdq  */
  BP = POP();  /* 008e pop bp */
  CYC(4); RETF();  /* 008f retf  */
}

void fn_1041_00a8(void) {
  FN_ENTER(0x104100a8u);
  goto L_00a8;
 L_0022:
  DX = op_or16(DX, DX);  /* 0022 or dx, dx */
  CYC(2); if (!ZF) { goto L_002e; }  /* 0024 jne 0x2e */
  op_div16(BX, 0x10410026u);  /* 0026 div bx */
  BX = DX;  /* 0028 mov bx, dx */
  DX = CX;  /* 002a mov dx, cx */
  CYC(4); RETF();  /* 002c retf  */
 L_002e:
  CX = AX;  /* 002e mov cx, ax */
  AX = DX;  /* 0030 mov ax, dx */
  DX = 0;  /* 0032 xor dx, dx */
  op_div16(BX, 0x10410034u);  /* 0034 div bx */
  { uint16_t t_ = CX; CX = AX; AX = t_; }  /* 0036 xchg cx, ax */
  op_div16(BX, 0x10410037u);  /* 0037 div bx */
  BX = DX;  /* 0039 mov bx, dx */
  DX = CX;  /* 003b mov dx, cx */
  CX = op_xor16(CX, CX);  /* 003d xor cx, cx */
  CYC(10); RETF();  /* 003f retf  */
 L_0040:
  CYC(1); if (!CX) goto L_0022;  /* 0040 jcxz 0x22 */
  PUSH(BP);  /* 0042 push bp */
  BP = 0x1;  /* 0043 mov bp, 1 */
  CH = op_or8(CH, CH);  /* 0046 or ch, ch */
  CYC(4); if (SF) { goto L_0063; }  /* 0048 js 0x63 */
  CYC(1); if (!ZF) { goto L_005c; }  /* 004a jne 0x5c */
  BP = (uint16_t)(BP + 0x8);  /* 004c add bp, 8 */
  CH = CL;  /* 004f mov ch, cl */
  CL = BH;  /* 0051 mov cl, bh */
  BH = BL;  /* 0053 mov bh, bl */
  BL = 0;  /* 0055 xor bl, bl */
  CH = op_or8(CH, CH);  /* 0057 or ch, ch */
  CYC(7); if (SF) { goto L_0063; }  /* 0059 js 0x63 */
  ;  /* 005b nop  */
  CYC(1);
 L_005c:
  BP = (uint16_t)(BP + 1);  /* 005c inc bp */
  BX = op_shl16(BX, 1);  /* 005d shl bx, 1 */
  CX = op_rcl16(CX, 1);  /* 005f rcl cx, 1 */
  CYC(4); if (!OF) { POLL(); goto L_005c; }  /* 0061 jno 0x5c */
 L_0063:
  SI = CX;  /* 0063 mov si, cx */
  DI = BX;  /* 0065 mov di, bx */
  CX = DX;  /* 0067 mov cx, dx */
  BX = AX;  /* 0069 mov bx, ax */
  AX = 0;  /* 006b xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 006d cdq  */
  CYC(6);
 L_006e:
  op_sub16(SI, CX);  /* 006e cmp si, cx */
  CYC(2); if ((!CF&&!ZF)) { goto L_007d; }  /* 0070 ja 0x7d */
  CYC(1); if (CF) { goto L_0078; }  /* 0072 jb 0x78 */
  op_sub16(DI, BX);  /* 0074 cmp di, bx */
  CYC(2); if ((!CF&&!ZF)) { goto L_007d; }  /* 0076 ja 0x7d */
 L_0078:
  BX = op_sub16(BX, DI);  /* 0078 sub bx, di */
  CX = op_sbb16(CX, SI);  /* 007a sbb cx, si */
  CF = 1;  /* 007c stc  */
  CYC(3);
 L_007d:
  AX = op_rcl16(AX, 1);  /* 007d rcl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 007f rcl dx, 1 */
  SI = op_shr16(SI, 1);  /* 0081 shr si, 1 */
  DI = op_rcr16(DI, 1);  /* 0083 rcr di, 1 */
  BP = op_dec16(BP);  /* 0085 dec bp */
  CYC(6); if (!ZF) { POLL(); goto L_006e; }  /* 0086 jne 0x6e */
  BP = POP();  /* 0088 pop bp */
  CYC(2); RETF();  /* 0089 retf  */
 L_0090:
  CX = op_or16(CX, CX);  /* 0090 or cx, cx */
  CYC(2); if (!SF) { POLL(); goto L_0040; }  /* 0092 jns 0x40 */
  CX = (uint16_t)(-CX);  /* 0094 neg cx */
  BX = op_neg16(BX);  /* 0096 neg bx */
  CX = op_sbb16(CX, 0x0);  /* 0098 sbb cx, 0 */
  CYC(4); CALLF(fn_1041_0040, 0x00a0, SEG(0x1041));  /* 009b lcall 0x1041, 0x40 */
  DX = (uint16_t)(-DX);  /* 00a0 neg dx */
  AX = op_neg16(AX);  /* 00a2 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 00a4 sbb dx, 0 */
  CYC(4); RETF();  /* 00a7 retf  */
 L_00a8:
  DX = op_or16(DX, DX);  /* 00a8 or dx, dx */
  CYC(2); if (!SF) { POLL(); goto L_0090; }  /* 00aa jns 0x90 */
  DX = (uint16_t)(-DX);  /* 00ac neg dx */
  AX = op_neg16(AX);  /* 00ae neg ax */
  DX = op_sbb16(DX, 0x0);  /* 00b0 sbb dx, 0 */
  CX = op_or16(CX, CX);  /* 00b3 or cx, cx */
  CYC(5); if (!SF) { goto L_00cb; }  /* 00b5 jns 0xcb */
  CX = (uint16_t)(-CX);  /* 00b7 neg cx */
  BX = op_neg16(BX);  /* 00b9 neg bx */
  CX = op_sbb16(CX, 0x0);  /* 00bb sbb cx, 0 */
  CYC(4); CALLF(fn_1041_0040, 0x00c3, SEG(0x1041));  /* 00be lcall 0x1041, 0x40 */
  CX = (uint16_t)(-CX);  /* 00c3 neg cx */
  BX = op_neg16(BX);  /* 00c5 neg bx */
  CX = op_sbb16(CX, 0x0);  /* 00c7 sbb cx, 0 */
  CYC(4); RETF();  /* 00ca retf  */
 L_00cb:
  CYC(1); CALLF(fn_1041_0040, 0x00d0, SEG(0x1041));  /* 00cb lcall 0x1041, 0x40 */
  CX = (uint16_t)(-CX);  /* 00d0 neg cx */
  BX = op_neg16(BX);  /* 00d2 neg bx */
  CX = op_sbb16(CX, 0x0);  /* 00d4 sbb cx, 0 */
  DX = (uint16_t)(-DX);  /* 00d7 neg dx */
  AX = op_neg16(AX);  /* 00d9 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 00db sbb dx, 0 */
  CYC(7); RETF();  /* 00de retf  */
}

void fn_1041_00df(void) {
  FN_ENTER(0x104100dfu);
  ;  /* 00df nop  */
  op_sub16(DX, CX);  /* 00e0 cmp dx, cx */
  CYC(3); if (!ZF) { goto L_00f2; }  /* 00e2 jne 0xf2 */
  PUSH(DX);  /* 00e4 push dx */
  DX = 0;  /* 00e5 xor dx, dx */
  op_sub16(AX, BX);  /* 00e7 cmp ax, bx */
  CYC(4); if (ZF) { goto L_00f1; }  /* 00e9 je 0xf1 */
  CYC(1); if ((!CF&&!ZF)) { goto L_00f0; }  /* 00eb ja 0xf0 */
  DX = op_dec16(DX);  /* 00ed dec dx */
  DX = POP();  /* 00ee pop dx */
  CYC(3); RETF();  /* 00ef retf  */
 L_00f0:
  DX = op_inc16(DX);  /* 00f0 inc dx */
  CYC(1);
 L_00f1:
  DX = POP();  /* 00f1 pop dx */
  CYC(1);
 L_00f2:
  CYC(1); RETF();  /* 00f2 retf  */
}

void fn_1050_0004(void) {
  FN_ENTER(0x10500004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  PUSH(DI);  /* 0007 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0008 les di, ptr [bp + 6] */
  BX = DI;  /* 000b mov bx, di */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 000d mov cx, word ptr [bp + 0xc] */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0010 mov al, byte ptr [bp + 0xa] */
  AH = AL;  /* 0013 mov ah, al */
  CX = op_shr16(CX, 1);  /* 0015 shr cx, 1 */
  CYC(10); str_stos16(1, DS);  /* 0017 rep stosw word ptr es:[di], ax */
  CX = op_rcl16(CX, 1);  /* 0019 rcl cx, 1 */
  CYC(2); str_stos8(1, DS);  /* 001b rep stosb byte ptr es:[di], al */
  DX = ES;  /* 001d mov dx, es */
  AX = BX;  /* 001f mov ax, bx */
  DI = POP();  /* 0021 pop di */
  BP = POP();  /* 0022 pop bp */
  CYC(5); RETF();  /* 0023 retf  */
}

void fn_1052_0004(void) {
  FN_ENTER(0x10520004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  SP = (uint16_t)(SP - 0x10);  /* 0007 sub sp, 0x10 */
  PUSH(DI);  /* 000a push di */
  PUSH(SI);  /* 000b push si */
  EAX = RD32(SS,(uint16_t)(BP + 0x6));  /* 000c mov eax, dword ptr [bp + 6] */
  op_imul32(RD32(SS,(uint16_t)(BP + 0xa)), 0x10520010u);  /* 0010 imul dword ptr [bp + 0xa] */
  WR32(SS,(uint16_t)(BP - 0xc),EAX);  /* 0014 mov dword ptr [bp - 0xc], eax */
  WR32(SS,(uint16_t)(BP - 0x10),EDX);  /* 0018 mov dword ptr [bp - 0x10], edx */
  DI = 0x256a;  /* 001c mov di, 0x256a */
  SI = (uint16_t)(BP - 0x10);  /* 001f lea si, [bp - 0x10] */
  PUSH(DS);  /* 0022 push ds */
  CX = SS;  /* 0023 mov cx, ss */
  PUSH(DS);  /* 0025 push ds */
  ES = POP();  /* 0026 pop es */
  DS = CX;  /* 0027 mov ds, cx */
  CYC(17); str_movs16(0, DS);  /* 0029 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 002a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 002b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 002c movsw word ptr es:[di], word ptr [si] */
  AX = 0x256a;  /* 002d mov ax, 0x256a */
  DS = POP();  /* 0030 pop ds */
  DX = DS;  /* 0031 mov dx, ds */
  SI = POP();  /* 0033 pop si */
  DI = POP();  /* 0034 pop di */
  SP = BP;  /* 0035 mov sp, bp */
  BP = POP();  /* 0037 pop bp */
  CYC(8); RETF();  /* 0038 retf  */
}

void io_1052_0039(void) {
  FN_ENTER(0x10520039u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0039 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 003c in al, dx */
  SP = (uint16_t)(SP - 0x14);  /* 003d sub sp, 0x14 */
  PUSH(DI);  /* 0040 push di */
  PUSH(SI);  /* 0041 push si */
  EDX = RD32(SS,(uint16_t)(BP + 0x6));  /* 0042 mov edx, dword ptr [bp + 6] */
  EAX = RD32(SS,(uint16_t)(BP + 0xa));  /* 0046 mov eax, dword ptr [bp + 0xa] */
  op_sub32(EDX, RD32(SS,(uint16_t)(BP + 0xe)));  /* 004a cmp edx, dword ptr [bp + 0xe] */
  CYC(7); if ((SF==OF)) { goto L_0058; }  /* 004e jge 0x58 */
  op_div32(RD32(SS,(uint16_t)(BP + 0xe)), 0x10520052u);  /* 0052 div dword ptr [bp + 0xe] */
  CYC(2); goto L_0064;  /* 0056 jmp 0x64 */
 L_0058:
  EAX = 0x11111111u;  /* 0058 mov eax, 0x11111111 */
  EDX = 0x0u;  /* 005e mov edx, 0 */
  CYC(2);
 L_0064:
  WR32(SS,(uint16_t)(BP - 0xc),EAX);  /* 0064 mov dword ptr [bp - 0xc], eax */
  WR32(SS,(uint16_t)(BP - 0x10),EDX);  /* 0068 mov dword ptr [bp - 0x10], edx */
  DI = 0x2572;  /* 006c mov di, 0x2572 */
  SI = (uint16_t)(BP - 0x10);  /* 006f lea si, [bp - 0x10] */
  PUSH(DS);  /* 0072 push ds */
  CX = SS;  /* 0073 mov cx, ss */
  PUSH(DS);  /* 0075 push ds */
  ES = POP();  /* 0076 pop es */
  DS = CX;  /* 0077 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0079 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 007a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 007b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 007c movsw word ptr es:[di], word ptr [si] */
  AX = 0x2572;  /* 007d mov ax, 0x2572 */
  DS = POP();  /* 0080 pop ds */
  DX = DS;  /* 0081 mov dx, ds */
  SI = POP();  /* 0083 pop si */
  DI = POP();  /* 0084 pop di */
  SP = BP;  /* 0085 mov sp, bp */
  BP = POP();  /* 0087 pop bp */
  CYC(8); RETF();  /* 0088 retf  */
}

void fn_1052_003a(void) {
  FN_ENTER(0x1052003au);
  PUSH(BP);  /* 003a push bp */
  BP = SP;  /* 003b mov bp, sp */
  SP = (uint16_t)(SP - 0x14);  /* 003d sub sp, 0x14 */
  PUSH(DI);  /* 0040 push di */
  PUSH(SI);  /* 0041 push si */
  EDX = RD32(SS,(uint16_t)(BP + 0x6));  /* 0042 mov edx, dword ptr [bp + 6] */
  EAX = RD32(SS,(uint16_t)(BP + 0xa));  /* 0046 mov eax, dword ptr [bp + 0xa] */
  op_sub32(EDX, RD32(SS,(uint16_t)(BP + 0xe)));  /* 004a cmp edx, dword ptr [bp + 0xe] */
  CYC(9); if ((SF==OF)) { goto L_0058; }  /* 004e jge 0x58 */
  op_div32(RD32(SS,(uint16_t)(BP + 0xe)), 0x10520052u);  /* 0052 div dword ptr [bp + 0xe] */
  CYC(2); goto L_0064;  /* 0056 jmp 0x64 */
 L_0058:
  EAX = 0x11111111u;  /* 0058 mov eax, 0x11111111 */
  EDX = 0x0u;  /* 005e mov edx, 0 */
  CYC(2);
 L_0064:
  WR32(SS,(uint16_t)(BP - 0xc),EAX);  /* 0064 mov dword ptr [bp - 0xc], eax */
  WR32(SS,(uint16_t)(BP - 0x10),EDX);  /* 0068 mov dword ptr [bp - 0x10], edx */
  DI = 0x2572;  /* 006c mov di, 0x2572 */
  SI = (uint16_t)(BP - 0x10);  /* 006f lea si, [bp - 0x10] */
  PUSH(DS);  /* 0072 push ds */
  CX = SS;  /* 0073 mov cx, ss */
  PUSH(DS);  /* 0075 push ds */
  ES = POP();  /* 0076 pop es */
  DS = CX;  /* 0077 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0079 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 007a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 007b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 007c movsw word ptr es:[di], word ptr [si] */
  AX = 0x2572;  /* 007d mov ax, 0x2572 */
  DS = POP();  /* 0080 pop ds */
  DX = DS;  /* 0081 mov dx, ds */
  SI = POP();  /* 0083 pop si */
  DI = POP();  /* 0084 pop di */
  SP = BP;  /* 0085 mov sp, bp */
  BP = POP();  /* 0087 pop bp */
  CYC(8); RETF();  /* 0088 retf  */
}

void io_1052_0089(void) {
  FN_ENTER(0x10520089u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0089 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 008c in al, dx */
  SP = (uint16_t)(SP - 0x10);  /* 008d sub sp, 0x10 */
  PUSH(DI);  /* 0090 push di */
  PUSH(SI);  /* 0091 push si */
  EAX = RD32(SS,(uint16_t)(BP + 0x6));  /* 0092 mov eax, dword ptr [bp + 6] */
  op_mul32(RD32(SS,(uint16_t)(BP + 0xa)), 0x10520096u);  /* 0096 mul dword ptr [bp + 0xa] */
  WR32(SS,(uint16_t)(BP - 0xc),EAX);  /* 009a mov dword ptr [bp - 0xc], eax */
  WR32(SS,(uint16_t)(BP - 0x10),EDX);  /* 009e mov dword ptr [bp - 0x10], edx */
  DI = 0x257c;  /* 00a2 mov di, 0x257c */
  SI = (uint16_t)(BP - 0x10);  /* 00a5 lea si, [bp - 0x10] */
  PUSH(DS);  /* 00a8 push ds */
  CX = SS;  /* 00a9 mov cx, ss */
  PUSH(DS);  /* 00ab push ds */
  ES = POP();  /* 00ac pop es */
  DS = CX;  /* 00ad mov ds, cx */
  CYC(15); str_movs16(0, DS);  /* 00af movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00b0 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00b1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00b2 movsw word ptr es:[di], word ptr [si] */
  AX = 0x257c;  /* 00b3 mov ax, 0x257c */
  DS = POP();  /* 00b6 pop ds */
  DX = DS;  /* 00b7 mov dx, ds */
  SI = POP();  /* 00b9 pop si */
  DI = POP();  /* 00ba pop di */
  SP = BP;  /* 00bb mov sp, bp */
  BP = POP();  /* 00bd pop bp */
  CYC(8); RETF();  /* 00be retf  */
}

void fn_1052_008a(void) {
  FN_ENTER(0x1052008au);
  PUSH(BP);  /* 008a push bp */
  BP = SP;  /* 008b mov bp, sp */
  SP = (uint16_t)(SP - 0x10);  /* 008d sub sp, 0x10 */
  PUSH(DI);  /* 0090 push di */
  PUSH(SI);  /* 0091 push si */
  EAX = RD32(SS,(uint16_t)(BP + 0x6));  /* 0092 mov eax, dword ptr [bp + 6] */
  op_mul32(RD32(SS,(uint16_t)(BP + 0xa)), 0x10520096u);  /* 0096 mul dword ptr [bp + 0xa] */
  WR32(SS,(uint16_t)(BP - 0xc),EAX);  /* 009a mov dword ptr [bp - 0xc], eax */
  WR32(SS,(uint16_t)(BP - 0x10),EDX);  /* 009e mov dword ptr [bp - 0x10], edx */
  DI = 0x257c;  /* 00a2 mov di, 0x257c */
  SI = (uint16_t)(BP - 0x10);  /* 00a5 lea si, [bp - 0x10] */
  PUSH(DS);  /* 00a8 push ds */
  CX = SS;  /* 00a9 mov cx, ss */
  PUSH(DS);  /* 00ab push ds */
  ES = POP();  /* 00ac pop es */
  DS = CX;  /* 00ad mov ds, cx */
  CYC(17); str_movs16(0, DS);  /* 00af movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00b0 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00b1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00b2 movsw word ptr es:[di], word ptr [si] */
  AX = 0x257c;  /* 00b3 mov ax, 0x257c */
  DS = POP();  /* 00b6 pop ds */
  DX = DS;  /* 00b7 mov dx, ds */
  SI = POP();  /* 00b9 pop si */
  DI = POP();  /* 00ba pop di */
  SP = BP;  /* 00bb mov sp, bp */
  BP = POP();  /* 00bd pop bp */
  CYC(8); RETF();  /* 00be retf  */
}

void fn_105e_0000(void) {
  FN_ENTER(0x105e0000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 0003 sub sp, 8 */
  PUSH(DI);  /* 0006 push di */
  PUSH(SI);  /* 0007 push si */
  EAX = RD32(SS,(uint16_t)(BP + 0x12));  /* 0008 mov eax, dword ptr [bp + 0x12] */
  EAX = op_add32(EAX, RD32(SS,(uint16_t)(BP + 0xa)));  /* 000c add eax, dword ptr [bp + 0xa] */
  WR32(SS,(uint16_t)(BP - 0x4),EAX);  /* 0010 mov dword ptr [bp - 4], eax */
  EAX = RD32(SS,(uint16_t)(BP + 0xe));  /* 0014 mov eax, dword ptr [bp + 0xe] */
  EAX = op_adc32(EAX, RD32(SS,(uint16_t)(BP + 0x6)));  /* 0018 adc eax, dword ptr [bp + 6] */
  WR32(SS,(uint16_t)(BP - 0x8),EAX);  /* 001c mov dword ptr [bp - 8], eax */
  AX = 0x2584;  /* 0020 mov ax, 0x2584 */
  DI = AX;  /* 0023 mov di, ax */
  SI = (uint16_t)(BP - 0x8);  /* 0025 lea si, [bp - 8] */
  PUSH(DS);  /* 0028 push ds */
  CX = SS;  /* 0029 mov cx, ss */
  PUSH(DS);  /* 002b push ds */
  ES = POP();  /* 002c pop es */
  DS = CX;  /* 002d mov ds, cx */
  CYC(20); str_movs16(0, DS);  /* 002f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0030 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0031 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0032 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0033 pop ds */
  DX = DS;  /* 0034 mov dx, ds */
  SI = POP();  /* 0036 pop si */
  DI = POP();  /* 0037 pop di */
  SP = BP;  /* 0038 mov sp, bp */
  BP = POP();  /* 003a pop bp */
  CYC(7); RETF();  /* 003b retf  */
}

void fn_1061_000c(void) {
  FN_ENTER(0x1061000cu);
  BX = SP;  /* 000c mov bx, sp */
  AX = RD16(SS,(uint16_t)(BX + 0x4));  /* 000e mov ax, word ptr ss:[bx + 4] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0012 cdq  */
  AX = (uint16_t)(AX ^ DX);  /* 0013 xor ax, dx */
  AX = op_sub16(AX, DX);  /* 0015 sub ax, dx */
  CYC(6); RETF();  /* 0017 retf  */
}

void fn_1061_0018(void) {
  FN_ENTER(0x10610018u);
  BX = SP;  /* 0018 mov bx, sp */
  AX = RD16(SS,(uint16_t)(BX + 0x4));  /* 001a mov ax, word ptr ss:[bx + 4] */
  DX = RD16(SS,(uint16_t)(BX + 0x6));  /* 001e mov dx, word ptr ss:[bx + 6] */
  DX = op_or16(DX, DX);  /* 0022 or dx, dx */
  CYC(5); if (!SF) { goto L_002d; }  /* 0024 jns 0x2d */
  DX = (uint16_t)(-DX);  /* 0026 neg dx */
  AX = op_neg16(AX);  /* 0028 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 002a sbb dx, 0 */
  CYC(3);
 L_002d:
  CYC(1); RETF();  /* 002d retf  */
}

void fn_1061_002e(void) {
  FN_ENTER(0x1061002eu);
  PUSH(BP);  /* 002e push bp */
  BP = SP;  /* 002f mov bp, sp */
  PUSH(SI);  /* 0031 push si */
  PUSH(DS);  /* 0032 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0033 lds si, ptr [bp + 6] */
  CYC(5);
 L_0036:
  CYC(1); str_lods8(0, DS);  /* 0036 lodsb al, byte ptr [si] */
  /* 0037 cmp al, 0x20  -- folded into the jump below */
  CYC(2); if (AL == 0x20) { POLL(); goto L_0036; }  /* 0039 je 0x36 */
  /* 003b cmp al, 9  -- folded into the jump below */
  CYC(2); if (AL < 0x9) { goto L_0043; }  /* 003d jb 0x43 */
  /* 003f cmp al, 0xd  -- folded into the jump below */
  CYC(2); if (AL <= 0xd) { POLL(); goto L_0036; }  /* 0041 jbe 0x36 */
 L_0043:
  CX = 0;  /* 0043 xor cx, cx */
  BX = CX;  /* 0045 mov bx, cx */
  AH = CL;  /* 0047 mov ah, cl */
  /* 0049 cmp al, 0x2b  -- folded into the jump below */
  CYC(5); if (AL == 0x2b) { goto L_0052; }  /* 004b je 0x52 */
  /* 004d cmp al, 0x2d  -- folded into the jump below */
  CYC(2); if (AL != 0x2d) { goto L_0053; }  /* 004f jne 0x53 */
  BX = (uint16_t)(BX - 1);  /* 0051 dec bx */
  CYC(1);
 L_0052:
  CYC(1); str_lods8(0, DS);  /* 0052 lodsb al, byte ptr [si] */
 L_0053:
  AL = op_sub8(AL, 0x30);  /* 0053 sub al, 0x30 */
  CYC(2); if (CF) { goto L_0069; }  /* 0055 jb 0x69 */
  /* 0057 cmp al, 0xa  -- folded into the jump below */
  CYC(2); if (AL >= 0xa) { goto L_0069; }  /* 0059 jae 0x69 */
  CX = (uint16_t)(CX << 1);  /* 005b shl cx, 1 */
  DX = CX;  /* 005d mov dx, cx */
  CX = (uint16_t)(CX << 1);  /* 005f shl cx, 1 */
  CX = (uint16_t)(CX << 1);  /* 0061 shl cx, 1 */
  CX = (uint16_t)(CX + DX);  /* 0063 add cx, dx */
  CX = (uint16_t)(CX + AX);  /* 0065 add cx, ax */
  CYC(7); POLL(); goto L_0052;  /* 0067 jmp 0x52 */
 L_0069:
  AX = CX;  /* 0069 mov ax, cx */
  AX = (uint16_t)(AX ^ BX);  /* 006b xor ax, bx */
  AX = op_sub16(AX, BX);  /* 006d sub ax, bx */
  DS = POP();  /* 006f pop ds */
  SI = POP();  /* 0070 pop si */
  BP = POP();  /* 0071 pop bp */
  CYC(7); RETF();  /* 0072 retf  */
}

void io_1068_0003(void) {
  FN_ENTER(0x10680003u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0003 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0006 in al, dx */
  AX = op_xor16(AX, AX);  /* 0007 xor ax, ax */
  PUSH(AX);  /* 0009 push ax */
  AL = 0x6c;  /* 000a mov al, 0x6c */
  PUSH(AX);  /* 000c push ax */
  CYC(5); CALLF(fn_125b_052c, 0x0012, SEG(0x1068));  /* 000d lcall 0x125b, 0x52c */
  SP = op_add16(SP, 0x4);  /* 0012 add sp, 4 */
  WR16(DS,0x0c5a,DX);  /* 0015 mov word ptr [0xc5a], dx */
  WR16(DS,0x0c58,AX);  /* 0019 mov word ptr [0xc58], ax */
  PUSH(DX);  /* 001c push dx */
  PUSH(AX);  /* 001d push ax */
  CYC(6); CALLF(fn_1068_0097, 0x0023, SEG(0x1068));  /* 001e lcall 0x1068, 0x97 */
  SP = (uint16_t)(SP + 0x4);  /* 0023 add sp, 4 */
  { uint16_t a_ = 0x0c58; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0026 les bx, ptr [0xc58] */
  WR16(ES,(uint16_t)(BX + 0x6),0xffff);  /* 002a mov word ptr es:[bx + 6], 0xffff */
  AX = op_xor16(AX, AX);  /* 0030 xor ax, ax */
  { uint16_t a_ = 0x0c58; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0032 les bx, ptr [0xc58] */
  WR16(ES,(uint16_t)(BX + 0x12),AX);  /* 0036 mov word ptr es:[bx + 0x12], ax */
  { uint16_t a_ = 0x0c58; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 003a les bx, ptr [0xc58] */
  WR16(ES,(uint16_t)(BX + 0x16),0x280);  /* 003e mov word ptr es:[bx + 0x16], 0x280 */
  { uint16_t a_ = 0x0c58; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0044 les bx, ptr [0xc58] */
  WR16(ES,(uint16_t)(BX + 0x10),AX);  /* 0048 mov word ptr es:[bx + 0x10], ax */
  { uint16_t a_ = 0x0c58; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 004c les bx, ptr [0xc58] */
  WR16(ES,(uint16_t)(BX + 0x14),0x1e0);  /* 0050 mov word ptr es:[bx + 0x14], 0x1e0 */
  DX = RD16(DS,0x0c5a);  /* 0056 mov dx, word ptr [0xc5a] */
  AX = RD16(DS,0x0c58);  /* 005a mov ax, word ptr [0xc58] */
  WR16(DS,0x0c56,DX);  /* 005d mov word ptr [0xc56], dx */
  WR16(DS,0x0c54,AX);  /* 0061 mov word ptr [0xc54], ax */
  BP = POP();  /* 0064 pop bp */
  CYC(18); RETF();  /* 0065 retf  */
}

void fn_1068_0004(void) {
  FN_ENTER(0x10680004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  AX = op_xor16(AX, AX);  /* 0007 xor ax, ax */
  PUSH(AX);  /* 0009 push ax */
  AL = 0x6c;  /* 000a mov al, 0x6c */
  PUSH(AX);  /* 000c push ax */
  CYC(7); CALLF(fn_125b_052c, 0x0012, SEG(0x1068));  /* 000d lcall 0x125b, 0x52c */
  SP = op_add16(SP, 0x4);  /* 0012 add sp, 4 */
  WR16(DS,0x0c5a,DX);  /* 0015 mov word ptr [0xc5a], dx */
  WR16(DS,0x0c58,AX);  /* 0019 mov word ptr [0xc58], ax */
  PUSH(DX);  /* 001c push dx */
  PUSH(AX);  /* 001d push ax */
  CYC(6); CALLF(fn_1068_0097, 0x0023, SEG(0x1068));  /* 001e lcall 0x1068, 0x97 */
  SP = (uint16_t)(SP + 0x4);  /* 0023 add sp, 4 */
  { uint16_t a_ = 0x0c58; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0026 les bx, ptr [0xc58] */
  WR16(ES,(uint16_t)(BX + 0x6),0xffff);  /* 002a mov word ptr es:[bx + 6], 0xffff */
  AX = op_xor16(AX, AX);  /* 0030 xor ax, ax */
  { uint16_t a_ = 0x0c58; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0032 les bx, ptr [0xc58] */
  WR16(ES,(uint16_t)(BX + 0x12),AX);  /* 0036 mov word ptr es:[bx + 0x12], ax */
  { uint16_t a_ = 0x0c58; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 003a les bx, ptr [0xc58] */
  WR16(ES,(uint16_t)(BX + 0x16),0x280);  /* 003e mov word ptr es:[bx + 0x16], 0x280 */
  { uint16_t a_ = 0x0c58; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0044 les bx, ptr [0xc58] */
  WR16(ES,(uint16_t)(BX + 0x10),AX);  /* 0048 mov word ptr es:[bx + 0x10], ax */
  { uint16_t a_ = 0x0c58; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 004c les bx, ptr [0xc58] */
  WR16(ES,(uint16_t)(BX + 0x14),0x1e0);  /* 0050 mov word ptr es:[bx + 0x14], 0x1e0 */
  DX = RD16(DS,0x0c5a);  /* 0056 mov dx, word ptr [0xc5a] */
  AX = RD16(DS,0x0c58);  /* 005a mov ax, word ptr [0xc58] */
  WR16(DS,0x0c56,DX);  /* 005d mov word ptr [0xc56], dx */
  WR16(DS,0x0c54,AX);  /* 0061 mov word ptr [0xc54], ax */
  BP = POP();  /* 0064 pop bp */
  CYC(18); RETF();  /* 0065 retf  */
}

void fn_1068_0066(void) {
  FN_ENTER(0x10680066u);
  PUSH(BP);  /* 0066 push bp */
  BP = SP;  /* 0067 mov bp, sp */
  PUSH(RD16(DS,0x0c5a));  /* 0069 push word ptr [0xc5a] */
  PUSH(RD16(DS,0x0c58));  /* 006d push word ptr [0xc58] */
  CYC(5); CALLF(fn_1068_00d1, 0x0076, SEG(0x1068));  /* 0071 lcall 0x1068, 0xd1 */
  SP = op_add16(SP, 0x4);  /* 0076 add sp, 4 */
  PUSH(RD16(DS,0x0c5a));  /* 0079 push word ptr [0xc5a] */
  PUSH(RD16(DS,0x0c58));  /* 007d push word ptr [0xc58] */
  CYC(4); CALLF(fn_125b_0575, 0x0086, SEG(0x1068));  /* 0081 lcall 0x125b, 0x575 */
  SP = op_add16(SP, 0x4);  /* 0086 add sp, 4 */
  WR16(DS,0x0c54,0x0);  /* 0089 mov word ptr [0xc54], 0 */
  WR16(DS,0x0c56,0x0);  /* 008f mov word ptr [0xc56], 0 */
  BP = POP();  /* 0095 pop bp */
  CYC(5); RETF();  /* 0096 retf  */
}

void fn_1068_0097(void) {
  FN_ENTER(0x10680097u);
  PUSH(BP);  /* 0097 push bp */
  BP = SP;  /* 0098 mov bp, sp */
  AX = 0x6c;  /* 009a mov ax, 0x6c */
  PUSH(AX);  /* 009d push ax */
  AX = op_xor16(AX, AX);  /* 009e xor ax, ax */
  PUSH(AX);  /* 00a0 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00a1 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00a4 push word ptr [bp + 6] */
  CYC(9); CALLF(fn_1050_0004, 0x00ac, SEG(0x1068));  /* 00a7 lcall 0x1050, 4 */
  SP = op_add16(SP, 0x8);  /* 00ac add sp, 8 */
  CYC(2); CALLF(fn_1839_0008, 0x00b4, SEG(0x1068));  /* 00af lcall 0x1839, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00b4 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x4),DX);  /* 00b7 mov word ptr es:[bx + 4], dx */
  WR16(ES,(uint16_t)(BX + 0x2),AX);  /* 00bb mov word ptr es:[bx + 2], ax */
  CYC(4); CALLF(fn_1839_0073, 0x00c4, SEG(0x1068));  /* 00bf lcall 0x1839, 0x73 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00c4 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x1a),DX);  /* 00c7 mov word ptr es:[bx + 0x1a], dx */
  WR16(ES,(uint16_t)(BX + 0x18),AX);  /* 00cb mov word ptr es:[bx + 0x18], ax */
  BP = POP();  /* 00cf pop bp */
  CYC(5); RETF();  /* 00d0 retf  */
}

void fn_1068_00d1(void) {
  FN_ENTER(0x106800d1u);
  PUSH(BP);  /* 00d1 push bp */
  BP = SP;  /* 00d2 mov bp, sp */
  PUSH(SI);  /* 00d4 push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00d5 les bx, ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BX + 0x2); uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 00d8 les si, ptr es:[bx + 2] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 00dc les si, ptr es:[si] */
  PUSH(RD16(ES,(uint16_t)(SI + 0x2)));  /* 00df push word ptr es:[si + 2] */
  PUSH(RD16(ES,SI));  /* 00e3 push word ptr es:[si] */
  CYC(9); CALLF(fn_125b_04b8, 0x00eb, SEG(0x1068));  /* 00e6 lcall 0x125b, 0x4b8 */
  SP = op_add16(SP, 0x4);  /* 00eb add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00ee les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x4)));  /* 00f1 push word ptr es:[bx + 4] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 00f5 push word ptr es:[bx + 2] */
  CYC(5); CALLF(fn_125b_041e, 0x00fe, SEG(0x1068));  /* 00f9 lcall 0x125b, 0x41e */
  SP = op_add16(SP, 0x4);  /* 00fe add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0101 les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x1a)));  /* 0104 push word ptr es:[bx + 0x1a] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x18)));  /* 0108 push word ptr es:[bx + 0x18] */
  CYC(5); CALLF(fn_125b_041e, 0x0111, SEG(0x1068));  /* 010c lcall 0x125b, 0x41e */
  SP = op_add16(SP, 0x4);  /* 0111 add sp, 4 */
  SI = POP();  /* 0114 pop si */
  BP = POP();  /* 0115 pop bp */
  CYC(4); RETF();  /* 0116 retf  */
}

void fn_1068_0117(void) {
  FN_ENTER(0x10680117u);
  PUSH(BP);  /* 0117 push bp */
  BP = SP;  /* 0118 mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 011a sub sp, 4 */
  PUSH(SI);  /* 011d push si */
  AX = op_xor16(AX, AX);  /* 011e xor ax, ax */
  PUSH(AX);  /* 0120 push ax */
  AL = 0x6c;  /* 0121 mov al, 0x6c */
  PUSH(AX);  /* 0123 push ax */
  CYC(9); CALLF(fn_125b_052c, 0x0129, SEG(0x1068));  /* 0124 lcall 0x125b, 0x52c */
  SP = op_add16(SP, 0x4);  /* 0129 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 012c mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 012f mov word ptr [bp - 4], ax */
  PUSH(DX);  /* 0132 push dx */
  PUSH(AX);  /* 0133 push ax */
  CYC(6); CALLF(fn_1068_0097, 0x0139, SEG(0x1068));  /* 0134 lcall 0x1068, 0x97 */
  SP = (uint16_t)(SP + 0x4);  /* 0139 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 013c les bx, ptr [bp - 4] */
  WR16(ES,(uint16_t)(BX + 0x12),0x20);  /* 013f mov word ptr es:[bx + 0x12], 0x20 */
  WR16(ES,(uint16_t)(BX + 0x16),0x264);  /* 0145 mov word ptr es:[bx + 0x16], 0x264 */
  WR16(ES,(uint16_t)(BX + 0x10),0x12);  /* 014b mov word ptr es:[bx + 0x10], 0x12 */
  WR16(ES,(uint16_t)(BX + 0x14),0x1cd);  /* 0151 mov word ptr es:[bx + 0x14], 0x1cd */
  AX = 0x280;  /* 0157 mov ax, 0x280 */
  PUSH(AX);  /* 015a push ax */
  CX = op_xor16(CX, CX);  /* 015b xor cx, cx */
  PUSH(CX);  /* 015d push cx */
  CX = 0x1cd;  /* 015e mov cx, 0x1cd */
  PUSH(CX);  /* 0161 push cx */
  CX = 0x264;  /* 0162 mov cx, 0x264 */
  PUSH(CX);  /* 0165 push cx */
  CX = 0x11;  /* 0166 mov cx, 0x11 */
  PUSH(CX);  /* 0169 push cx */
  CL = 0x20;  /* 016a mov cl, 0x20 */
  PUSH(CX);  /* 016c push cx */
  CYC(19); CALLF(fn_1ca5_079c, 0x0172, SEG(0x1068));  /* 016d lcall 0x1ca5, 0x79c */
  SP = op_add16(SP, 0xc);  /* 0172 add sp, 0xc */
  AX = 0x280;  /* 0175 mov ax, 0x280 */
  PUSH(AX);  /* 0178 push ax */
  CX = 0xef;  /* 0179 mov cx, 0xef */
  PUSH(CX);  /* 017c push cx */
  DX = 0x1d1;  /* 017d mov dx, 0x1d1 */
  PUSH(DX);  /* 0180 push dx */
  BX = 0x268;  /* 0181 mov bx, 0x268 */
  PUSH(BX);  /* 0184 push bx */
  SI = 0x1ce;  /* 0185 mov si, 0x1ce */
  PUSH(SI);  /* 0188 push si */
  SI = 0x23;  /* 0189 mov si, 0x23 */
  PUSH(SI);  /* 018c push si */
  CYC(14); CALLF(fn_1ca5_079c, 0x0192, SEG(0x1068));  /* 018d lcall 0x1ca5, 0x79c */
  SP = op_add16(SP, 0xc);  /* 0192 add sp, 0xc */
  AX = 0x280;  /* 0195 mov ax, 0x280 */
  PUSH(AX);  /* 0198 push ax */
  AX = 0xef;  /* 0199 mov ax, 0xef */
  PUSH(AX);  /* 019c push ax */
  AX = 0x1d1;  /* 019d mov ax, 0x1d1 */
  PUSH(AX);  /* 01a0 push ax */
  AX = 0x268;  /* 01a1 mov ax, 0x268 */
  PUSH(AX);  /* 01a4 push ax */
  AX = 0x14;  /* 01a5 mov ax, 0x14 */
  PUSH(AX);  /* 01a8 push ax */
  AX = 0x265;  /* 01a9 mov ax, 0x265 */
  PUSH(AX);  /* 01ac push ax */
  CYC(14); CALLF(fn_1ca5_079c, 0x01b2, SEG(0x1068));  /* 01ad lcall 0x1ca5, 0x79c */
  SP = op_add16(SP, 0xc);  /* 01b2 add sp, 0xc */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01b5 les bx, ptr [bp - 4] */
  WR16(ES,(uint16_t)(BX + 0x6),0xffff);  /* 01b8 mov word ptr es:[bx + 6], 0xffff */
  DX = ES;  /* 01be mov dx, es */
  AX = BX;  /* 01c0 mov ax, bx */
  SI = POP();  /* 01c2 pop si */
  SP = BP;  /* 01c3 mov sp, bp */
  BP = POP();  /* 01c5 pop bp */
  CYC(9); RETF();  /* 01c6 retf  */
}

void fn_1068_01c7(void) {
  FN_ENTER(0x106801c7u);
  PUSH(BP);  /* 01c7 push bp */
  BP = SP;  /* 01c8 mov bp, sp */
  DX = RD16(DS,0x0c56);  /* 01ca mov dx, word ptr [0xc56] */
  AX = RD16(DS,0x0c54);  /* 01ce mov ax, word ptr [0xc54] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01d1 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 01d4 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 01d8 mov word ptr es:[bx], ax */
  BP = POP();  /* 01db pop bp */
  CYC(9); RETF();  /* 01dc retf  */
}

void fn_1068_01dd(void) {
  FN_ENTER(0x106801ddu);
  PUSH(BP);  /* 01dd push bp */
  BP = SP;  /* 01de mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 01e0 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 01e3 mov ax, word ptr [bp + 6] */
  WR16(DS,0x0c56,DX);  /* 01e6 mov word ptr [0xc56], dx */
  WR16(DS,0x0c54,AX);  /* 01ea mov word ptr [0xc54], ax */
  BP = POP();  /* 01ed pop bp */
  CYC(8); RETF();  /* 01ee retf  */
}

void fn_1068_01ef(void) {
  FN_ENTER(0x106801efu);
  PUSH(BP);  /* 01ef push bp */
  BP = SP;  /* 01f0 mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 01f2 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 01f5 mov ax, word ptr [bp + 6] */
  { uint16_t a_ = 0x0c54; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 01f8 les bx, ptr [0xc54] */
  WR16(ES,(uint16_t)(BX + 0x4),DX);  /* 01fc mov word ptr es:[bx + 4], dx */
  WR16(ES,(uint16_t)(BX + 0x2),AX);  /* 0200 mov word ptr es:[bx + 2], ax */
  BP = POP();  /* 0204 pop bp */
  CYC(9); RETF();  /* 0205 retf  */
}

void fn_1068_0206(void) {
  FN_ENTER(0x10680206u);
  PUSH(BP);  /* 0206 push bp */
  BP = SP;  /* 0207 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0209 mov ax, word ptr [bp + 6] */
  { uint16_t a_ = 0x0c54; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 020c les bx, ptr [0xc54] */
  WR16(ES,(uint16_t)(BX + 0x16),AX);  /* 0210 mov word ptr es:[bx + 0x16], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0214 mov ax, word ptr [bp + 8] */
  { uint16_t a_ = 0x0c54; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0217 les bx, ptr [0xc54] */
  WR16(ES,(uint16_t)(BX + 0x14),AX);  /* 021b mov word ptr es:[bx + 0x14], ax */
  BP = POP();  /* 021f pop bp */
  CYC(10); RETF();  /* 0220 retf  */
}

void fn_1068_0221(void) {
  FN_ENTER(0x10680221u);
  PUSH(BP);  /* 0221 push bp */
  BP = SP;  /* 0222 mov bp, sp */
  SP = (uint16_t)(SP - 0x4a);  /* 0224 sub sp, 0x4a */
  PUSH(SI);  /* 0227 push si */
  PUSH(DI);  /* 0228 push di */
  { uint16_t a_ = 0x0c54; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0229 les bx, ptr [0xc54] */
  { uint16_t a_ = (uint16_t)(BX + 0x2); uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 022d les bx, ptr es:[bx + 2] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0231 les bx, ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0234 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0238 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 023b mov word ptr [bp - 0x36], dx */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 023e mov word ptr [bp - 0x38], ax */
  ES = DX;  /* 0241 mov es, dx */
  BX = AX;  /* 0243 mov bx, ax */
  CX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0245 mov cx, word ptr es:[bx + 6] */
  SI = RD16(ES,(uint16_t)(BX + 0x4));  /* 0249 mov si, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),CX);  /* 024d mov word ptr es:[bx + 2], cx */
  WR16(ES,BX,SI);  /* 0251 mov word ptr es:[bx], si */
  /* 0254 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(20); if (RD8(ES,(uint16_t)(BX + 0xc0)) == 0xff) { goto L_029f; }  /* 025a je 0x29f */
  CX = 0;  /* 025c xor cx, cx */
  WR8(ES,(uint16_t)(BX + 0xc3),CL);  /* 025e mov byte ptr es:[bx + 0xc3], cl */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0263 cmp byte ptr [0xb010], 0 */
  CYC(4); if (!ZF) { goto L_0291; }  /* 0268 jne 0x291 */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 026a mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 026f xor ah, ah */
  PUSH(AX);  /* 0271 push ax */
  CH = 0;  /* 0272 xor ch, ch */
  CX = (uint16_t)(CX << 1);  /* 0274 shl cx, 1 */
  BX = (uint16_t)(BX + CX);  /* 0276 add bx, cx */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 0278 push word ptr es:[bx + 0x66] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 027c les bx, ptr [bp - 0x38] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 027f mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 0284 xor ah, ah */
  PUSH(AX);  /* 0286 push ax */
  CYC(12); CALLF(dos_14df_008b, 0x028c, SEG(0x1068));  /* 0287 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 028c add sp, 6 */
  CYC(2); goto L_029f;  /* 028f jmp 0x29f */
 L_0291:
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 0291 push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x38)));  /* 0294 push word ptr [bp - 0x38] */
  CYC(3); CALLF(fn_125b_0e2f, 0x029c, SEG(0x1068));  /* 0297 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 029c add sp, 4 */
  CYC(1);
 L_029f:
  { uint16_t a_ = 0x0c54; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 029f les bx, ptr [0xc54] */
  { uint16_t a_ = (uint16_t)(BX + 0x2); uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 02a3 les bx, ptr es:[bx + 2] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 02a7 les bx, ptr es:[bx] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 02aa mov ax, word ptr es:[bx + 4] */
  AH = (uint8_t)(AH & 0x7f);  /* 02ae and ah, 0x7f */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02b1 cdq  */
  WR16(SS,(uint16_t)(BP - 0x3e),DX);  /* 02b2 mov word ptr [bp - 0x3e], dx */
  WR16(SS,(uint16_t)(BP - 0x40),AX);  /* 02b5 mov word ptr [bp - 0x40], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02b8 les bx, ptr [bp + 6] */
  AX = RD16(ES,BX);  /* 02bb mov ax, word ptr es:[bx] */
  op_imul16(RD16(SS,(uint16_t)(BP - 0x40)), 0x106802beu);  /* 02be imul word ptr [bp - 0x40] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x2)));  /* 02c1 add ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x44),AX);  /* 02c5 mov word ptr [bp - 0x44], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02c8 les bx, ptr [bp - 0x38] */
  CL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 02cb mov cl, byte ptr es:[bx + 0xc0] */
  DL = 0xff;  /* 02d0 mov dl, 0xff */
  /* 02d2 cmp cl, dl  -- folded into the jump below */
  CYC(18); if (CL != DL) { goto L_02d9; }  /* 02d4 jne 0x2d9 */
  CYC(1); goto L_041f;  /* 02d6 jmp 0x41f */
 L_02d9:
  /* 02d9 cmp cl, dl  -- folded into the jump below */
  CYC(2); if (CL != DL) { goto L_0303; }  /* 02db jne 0x303 */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 02dd mov dx, word ptr es:[bx + 0xa] */
  SI = RD16(ES,(uint16_t)(BX + 0x8));  /* 02e1 mov si, word ptr es:[bx + 8] */
  PUSH(DX);  /* 02e5 push dx */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 02e6 mov cx, word ptr es:[bx + 2] */
  DI = RD16(ES,BX);  /* 02ea mov di, word ptr es:[bx] */
  AX = DI;  /* 02ed mov ax, di */
  CX = RD16(ES,(uint16_t)(BX + 0x6));  /* 02ef mov cx, word ptr es:[bx + 6] */
  DI = RD16(ES,(uint16_t)(BX + 0x4));  /* 02f3 mov di, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - DI);  /* 02f7 sub ax, di */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02f9 cdq  */
  CX = DX;  /* 02fa mov cx, dx */
  DX = POP();  /* 02fc pop dx */
  SI = op_sub16(SI, AX);  /* 02fd sub si, ax */
  DX = op_sbb16(DX, CX);  /* 02ff sbb dx, cx */
  CYC(15); goto L_032a;  /* 0301 jmp 0x32a */
 L_0303:
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0303 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0308 xor ch, ch */
  CX = (uint16_t)(CX << 1);  /* 030a shl cx, 1 */
  BX = (uint16_t)(BX + CX);  /* 030c add bx, cx */
  SI = RD16(ES,(uint16_t)(BX + 0xc));  /* 030e mov si, word ptr es:[bx + 0xc] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0312 les bx, ptr [bp - 0x38] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0315 mov dx, word ptr es:[bx + 2] */
  DI = RD16(ES,BX);  /* 0319 mov di, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 031c mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0320 mov ax, word ptr es:[bx + 4] */
  DI = (uint16_t)(DI - AX);  /* 0324 sub di, ax */
  SI = (uint16_t)(SI - DI);  /* 0326 sub si, di */
  DX = 0;  /* 0328 xor dx, dx */
  CYC(13);
 L_032a:
  WR16(SS,(uint16_t)(BP - 0x42),SI);  /* 032a mov word ptr [bp - 0x42], si */
  /* 032d cmp si, word ptr [bp - 0x44]  -- folded into the jump below */
  CYC(3); if (SI <= RD16(SS,(uint16_t)(BP - 0x44))) { goto L_0335; }  /* 0330 jbe 0x335 */
  CYC(1); goto L_041f;  /* 0332 jmp 0x41f */
 L_0335:
  DX = ES;  /* 0335 mov dx, es */
  AX = BX;  /* 0337 mov ax, bx */
  AX = (uint16_t)(AX + 0xc3);  /* 0339 add ax, 0xc3 */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 033c mov word ptr [bp - 0x32], dx */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 033f mov word ptr [bp - 0x34], ax */
  DX = ES;  /* 0342 mov dx, es */
  AX = BX;  /* 0344 mov ax, bx */
  AX = (uint16_t)(AX + 0x66);  /* 0346 add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 0349 mov word ptr [bp - 0x2e], dx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 034c mov word ptr [bp - 0x30], ax */
  DX = ES;  /* 034f mov dx, es */
  AX = BX;  /* 0351 mov ax, bx */
  AX = (uint16_t)(AX + 0xc);  /* 0353 add ax, 0xc */
  WR16(SS,(uint16_t)(BP - 0x2a),DX);  /* 0356 mov word ptr [bp - 0x2a], dx */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 0359 mov word ptr [bp - 0x2c], ax */
  DX = ES;  /* 035c mov dx, es */
  AX = BX;  /* 035e mov ax, bx */
  AX = (uint16_t)(AX + 0x4);  /* 0360 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 0363 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 0366 mov word ptr [bp - 0x28], ax */
  DX = ES;  /* 0369 mov dx, es */
  AX = BX;  /* 036b mov ax, bx */
  AX = (uint16_t)(AX + 0xc1);  /* 036d add ax, 0xc1 */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 0370 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 0373 mov word ptr [bp - 0x24], ax */
  DX = ES;  /* 0376 mov dx, es */
  AX = BX;  /* 0378 mov ax, bx */
  AX = (uint16_t)(AX + 0xc0);  /* 037a add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 037d mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 0380 mov word ptr [bp - 0x20], ax */
  CYC(30);
 L_0383:
  AX = RD16(SS,(uint16_t)(BP - 0x42));  /* 0383 mov ax, word ptr [bp - 0x42] */
  WR16(SS,(uint16_t)(BP - 0x44),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x44)) - AX));  /* 0386 sub word ptr [bp - 0x44], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0389 les bx, ptr [bp - 0x34] */
  AL = RD8(ES,BX);  /* 038c mov al, byte ptr es:[bx] */
  AH = 0;  /* 038f xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0391 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x30); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0393 les si, ptr [bp - 0x30] */
  SI = (uint16_t)(SI + AX);  /* 0396 add si, ax */
  /* 0398 cmp word ptr es:[si + 2], 0xff  -- folded into the jump below */
  CYC(10); if (RD16(ES,(uint16_t)(SI + 0x2)) == 0xff) { goto L_0414; }  /* 039e je 0x414 */
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 03a0 les si, ptr [bp - 0x34] */
  WR8(ES,SI,(uint8_t)(RD8(ES,SI) + 1));  /* 03a3 inc byte ptr es:[si] */
  AL = RD8(ES,SI);  /* 03a6 mov al, byte ptr es:[si] */
  AH = 0;  /* 03a9 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 03ab shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 03ad les di, ptr [bp - 0x2c] */
  DI = (uint16_t)(DI + AX);  /* 03b0 add di, ax */
  AX = RD16(ES,DI);  /* 03b2 mov ax, word ptr es:[di] */
  WR16(SS,(uint16_t)(BP - 0x42),AX);  /* 03b5 mov word ptr [bp - 0x42], ax */
  /* 03b8 cmp ax, word ptr [bp - 0x44]  -- folded into the jump below */
  CYC(11); if (AX <= RD16(SS,(uint16_t)(BP - 0x44))) { goto L_0414; }  /* 03bb jbe 0x414 */
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 03bd les di, ptr [bp - 0x28] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 03c0 mov dx, word ptr es:[di + 2] */
  AX = RD16(ES,DI);  /* 03c4 mov ax, word ptr es:[di] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 03c7 les di, ptr [bp - 0x38] */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 03ca mov word ptr es:[di + 2], dx */
  WR16(ES,DI,AX);  /* 03ce mov word ptr es:[di], ax */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 03d1 cmp byte ptr [0xb010], 0 */
  CYC(8); if (!ZF) { goto L_0406; }  /* 03d6 jne 0x406 */
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 03d8 les di, ptr [bp - 0x24] */
  AL = RD8(ES,DI);  /* 03db mov al, byte ptr es:[di] */
  AH = 0;  /* 03de xor ah, ah */
  PUSH(AX);  /* 03e0 push ax */
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 03e1 les di, ptr [bp - 0x34] */
  AL = RD8(ES,DI);  /* 03e4 mov al, byte ptr es:[di] */
  AH = 0;  /* 03e7 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 03e9 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x30); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03eb les bx, ptr [bp - 0x30] */
  BX = (uint16_t)(BX + AX);  /* 03ee add bx, ax */
  PUSH(RD16(ES,BX));  /* 03f0 push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03f3 les bx, ptr [bp - 0x20] */
  AL = RD8(ES,BX);  /* 03f6 mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 03f9 xor ah, ah */
  PUSH(AX);  /* 03fb push ax */
  CYC(16); CALLF(dos_14df_008b, 0x0401, SEG(0x1068));  /* 03fc lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0401 add sp, 6 */
  CYC(2); goto L_0414;  /* 0404 jmp 0x414 */
 L_0406:
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 0406 push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x38)));  /* 0409 push word ptr [bp - 0x38] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0411, SEG(0x1068));  /* 040c lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0411 add sp, 4 */
  CYC(1);
 L_0414:
  AX = RD16(SS,(uint16_t)(BP - 0x42));  /* 0414 mov ax, word ptr [bp - 0x42] */
  /* 0417 cmp ax, word ptr [bp - 0x44]  -- folded into the jump below */
  CYC(3); if (AX > RD16(SS,(uint16_t)(BP - 0x44))) { goto L_041f; }  /* 041a ja 0x41f */
  CYC(1); POLL(); goto L_0383;  /* 041c jmp 0x383 */
 L_041f:
  AX = RD16(SS,(uint16_t)(BP - 0x44));  /* 041f mov ax, word ptr [bp - 0x44] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0422 les bx, ptr [bp - 0x38] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + AX));  /* 0425 add word ptr es:[bx], ax */
  SI = RD16(ES,BX);  /* 0428 mov si, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 042b mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x48),DX);  /* 042f mov word ptr [bp - 0x48], dx */
  WR16(SS,(uint16_t)(BP - 0x4a),SI);  /* 0432 mov word ptr [bp - 0x4a], si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0435 les si, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0438 mov ax, word ptr es:[si + 6] */
  AX = (uint16_t)(AX - RD16(ES,(uint16_t)(SI + 0x2)));  /* 043c sub ax, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x46),AX);  /* 0440 mov word ptr [bp - 0x46], ax */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0443 mov ax, word ptr es:[si + 4] */
  AX = (uint16_t)(AX - RD16(ES,SI));  /* 0447 sub ax, word ptr es:[si] */
  WR16(SS,(uint16_t)(BP - 0x3c),AX);  /* 044a mov word ptr [bp - 0x3c], ax */
  CX = 0;  /* 044d xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x3a),CX);  /* 044f mov word ptr [bp - 0x3a], cx */
  op_sub16(AX, CX);  /* 0452 cmp ax, cx */
  CYC(18); if ((!ZF&&SF==OF)) { goto L_0459; }  /* 0454 jg 0x459 */
  CYC(1); goto L_060d;  /* 0456 jmp 0x60d */
 L_0459:
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 0459 mov dx, word ptr [bp - 0x36] */
  AX = BX;  /* 045c mov ax, bx */
  AX = op_add16(AX, 0xc0);  /* 045e add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0461 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0464 mov word ptr [bp - 4], ax */
  CYC(5);
 L_0467:
  PUSH(RD16(SS,(uint16_t)(BP - 0x46)));  /* 0467 push word ptr [bp - 0x46] */
  AX = 0xeb;  /* 046a mov ax, 0xeb */
  PUSH(AX);  /* 046d push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x48)));  /* 046e push word ptr [bp - 0x48] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4a)));  /* 0471 push word ptr [bp - 0x4a] */
  CYC(6); CALLF(fn_1050_0004, 0x0479, SEG(0x1068));  /* 0474 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0479 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x40));  /* 047c mov ax, word ptr [bp - 0x40] */
  WR16(SS,(uint16_t)(BP - 0x44),AX);  /* 047f mov word ptr [bp - 0x44], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0482 les bx, ptr [bp - 4] */
  CL = RD8(ES,BX);  /* 0485 mov cl, byte ptr es:[bx] */
  DL = 0xff;  /* 0488 mov dl, 0xff */
  /* 048a cmp cl, dl  -- folded into the jump below */
  CYC(8); if (CL != DL) { goto L_0491; }  /* 048c jne 0x491 */
  CYC(1); goto L_05e9;  /* 048e jmp 0x5e9 */
 L_0491:
  /* 0491 cmp cl, dl  -- folded into the jump below */
  CYC(2); if (CL != DL) { goto L_04be; }  /* 0493 jne 0x4be */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0495 les bx, ptr [bp - 0x38] */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0498 mov dx, word ptr es:[bx + 0xa] */
  SI = RD16(ES,(uint16_t)(BX + 0x8));  /* 049c mov si, word ptr es:[bx + 8] */
  PUSH(DX);  /* 04a0 push dx */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 04a1 mov cx, word ptr es:[bx + 2] */
  DI = RD16(ES,BX);  /* 04a5 mov di, word ptr es:[bx] */
  AX = DI;  /* 04a8 mov ax, di */
  CX = RD16(ES,(uint16_t)(BX + 0x6));  /* 04aa mov cx, word ptr es:[bx + 6] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 04ae mov bx, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - BX);  /* 04b2 sub ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 04b4 cdq  */
  CX = DX;  /* 04b5 mov cx, dx */
  DX = POP();  /* 04b7 pop dx */
  SI = op_sub16(SI, AX);  /* 04b8 sub si, ax */
  DX = op_sbb16(DX, CX);  /* 04ba sbb dx, cx */
  CYC(16); goto L_04e8;  /* 04bc jmp 0x4e8 */
 L_04be:
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 04be les bx, ptr [bp - 0x38] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 04c1 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 04c6 xor ch, ch */
  CX = (uint16_t)(CX << 1);  /* 04c8 shl cx, 1 */
  BX = (uint16_t)(BX + CX);  /* 04ca add bx, cx */
  SI = RD16(ES,(uint16_t)(BX + 0xc));  /* 04cc mov si, word ptr es:[bx + 0xc] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 04d0 les bx, ptr [bp - 0x38] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 04d3 mov dx, word ptr es:[bx + 2] */
  DI = RD16(ES,BX);  /* 04d7 mov di, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 04da mov dx, word ptr es:[bx + 6] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 04de mov bx, word ptr es:[bx + 4] */
  DI = (uint16_t)(DI - BX);  /* 04e2 sub di, bx */
  SI = (uint16_t)(SI - DI);  /* 04e4 sub si, di */
  DX = 0;  /* 04e6 xor dx, dx */
  CYC(14);
 L_04e8:
  WR16(SS,(uint16_t)(BP - 0x42),SI);  /* 04e8 mov word ptr [bp - 0x42], si */
  /* 04eb cmp si, word ptr [bp - 0x40]  -- folded into the jump below */
  CYC(3); if (SI <= RD16(SS,(uint16_t)(BP - 0x40))) { goto L_04f3; }  /* 04ee jbe 0x4f3 */
  CYC(1); goto L_05e9;  /* 04f0 jmp 0x5e9 */
 L_04f3:
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 04f3 mov dx, word ptr [bp - 0x36] */
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 04f6 mov ax, word ptr [bp - 0x38] */
  AX = (uint16_t)(AX + 0xc3);  /* 04f9 add ax, 0xc3 */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 04fc mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 04ff mov word ptr [bp - 0x1c], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 0502 mov dx, word ptr [bp - 0x36] */
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 0505 mov ax, word ptr [bp - 0x38] */
  AX = (uint16_t)(AX + 0x66);  /* 0508 add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 050b mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 050e mov word ptr [bp - 0x18], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 0511 mov dx, word ptr [bp - 0x36] */
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 0514 mov ax, word ptr [bp - 0x38] */
  AX = (uint16_t)(AX + 0xc);  /* 0517 add ax, 0xc */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 051a mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 051d mov word ptr [bp - 0x14], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 0520 mov dx, word ptr [bp - 0x36] */
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 0523 mov ax, word ptr [bp - 0x38] */
  AX = (uint16_t)(AX + 0x4);  /* 0526 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0529 mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 052c mov word ptr [bp - 0x10], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 052f mov dx, word ptr [bp - 0x36] */
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 0532 mov ax, word ptr [bp - 0x38] */
  AX = (uint16_t)(AX + 0xc1);  /* 0535 add ax, 0xc1 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0538 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 053b mov word ptr [bp - 0xc], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 053e mov dx, word ptr [bp - 0x36] */
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 0541 mov ax, word ptr [bp - 0x38] */
  AX = (uint16_t)(AX + 0xc0);  /* 0544 add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 0547 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 054a mov word ptr [bp - 8], ax */
  CYC(30);
 L_054d:
  AX = RD16(SS,(uint16_t)(BP - 0x42));  /* 054d mov ax, word ptr [bp - 0x42] */
  WR16(SS,(uint16_t)(BP - 0x44),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x44)) - AX));  /* 0550 sub word ptr [bp - 0x44], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0553 les bx, ptr [bp - 0x1c] */
  AL = RD8(ES,BX);  /* 0556 mov al, byte ptr es:[bx] */
  AH = 0;  /* 0559 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 055b shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 055d les si, ptr [bp - 0x18] */
  SI = (uint16_t)(SI + AX);  /* 0560 add si, ax */
  /* 0562 cmp word ptr es:[si + 2], 0xff  -- folded into the jump below */
  CYC(10); if (RD16(ES,(uint16_t)(SI + 0x2)) == 0xff) { goto L_05de; }  /* 0568 je 0x5de */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 056a les si, ptr [bp - 0x1c] */
  WR8(ES,SI,(uint8_t)(RD8(ES,SI) + 1));  /* 056d inc byte ptr es:[si] */
  AL = RD8(ES,SI);  /* 0570 mov al, byte ptr es:[si] */
  AH = 0;  /* 0573 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0575 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0577 les di, ptr [bp - 0x14] */
  DI = (uint16_t)(DI + AX);  /* 057a add di, ax */
  AX = RD16(ES,DI);  /* 057c mov ax, word ptr es:[di] */
  WR16(SS,(uint16_t)(BP - 0x42),AX);  /* 057f mov word ptr [bp - 0x42], ax */
  /* 0582 cmp ax, word ptr [bp - 0x44]  -- folded into the jump below */
  CYC(11); if (AX <= RD16(SS,(uint16_t)(BP - 0x44))) { goto L_05de; }  /* 0585 jbe 0x5de */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0587 les di, ptr [bp - 0x10] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 058a mov dx, word ptr es:[di + 2] */
  AX = RD16(ES,DI);  /* 058e mov ax, word ptr es:[di] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0591 les di, ptr [bp - 0x38] */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0594 mov word ptr es:[di + 2], dx */
  WR16(ES,DI,AX);  /* 0598 mov word ptr es:[di], ax */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 059b cmp byte ptr [0xb010], 0 */
  CYC(8); if (!ZF) { goto L_05d0; }  /* 05a0 jne 0x5d0 */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 05a2 les di, ptr [bp - 0xc] */
  AL = RD8(ES,DI);  /* 05a5 mov al, byte ptr es:[di] */
  AH = 0;  /* 05a8 xor ah, ah */
  PUSH(AX);  /* 05aa push ax */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 05ab les di, ptr [bp - 0x1c] */
  AL = RD8(ES,DI);  /* 05ae mov al, byte ptr es:[di] */
  AH = 0;  /* 05b1 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 05b3 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05b5 les bx, ptr [bp - 0x18] */
  BX = (uint16_t)(BX + AX);  /* 05b8 add bx, ax */
  PUSH(RD16(ES,BX));  /* 05ba push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05bd les bx, ptr [bp - 8] */
  AL = RD8(ES,BX);  /* 05c0 mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 05c3 xor ah, ah */
  PUSH(AX);  /* 05c5 push ax */
  CYC(16); CALLF(dos_14df_008b, 0x05cb, SEG(0x1068));  /* 05c6 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 05cb add sp, 6 */
  CYC(2); goto L_05de;  /* 05ce jmp 0x5de */
 L_05d0:
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 05d0 push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x38)));  /* 05d3 push word ptr [bp - 0x38] */
  CYC(3); CALLF(fn_125b_0e2f, 0x05db, SEG(0x1068));  /* 05d6 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 05db add sp, 4 */
  CYC(1);
 L_05de:
  AX = RD16(SS,(uint16_t)(BP - 0x42));  /* 05de mov ax, word ptr [bp - 0x42] */
  /* 05e1 cmp ax, word ptr [bp - 0x44]  -- folded into the jump below */
  CYC(3); if (AX > RD16(SS,(uint16_t)(BP - 0x44))) { goto L_05e9; }  /* 05e4 ja 0x5e9 */
  CYC(1); POLL(); goto L_054d;  /* 05e6 jmp 0x54d */
 L_05e9:
  AX = RD16(SS,(uint16_t)(BP - 0x44));  /* 05e9 mov ax, word ptr [bp - 0x44] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05ec les bx, ptr [bp - 0x38] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + AX));  /* 05ef add word ptr es:[bx], ax */
  SI = RD16(ES,BX);  /* 05f2 mov si, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 05f5 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x48),DX);  /* 05f9 mov word ptr [bp - 0x48], dx */
  WR16(SS,(uint16_t)(BP - 0x4a),SI);  /* 05fc mov word ptr [bp - 0x4a], si */
  WR16(SS,(uint16_t)(BP - 0x3a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x3a)) + 1));  /* 05ff inc word ptr [bp - 0x3a] */
  AX = RD16(SS,(uint16_t)(BP - 0x3a));  /* 0602 mov ax, word ptr [bp - 0x3a] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x3c)));  /* 0605 cmp ax, word ptr [bp - 0x3c] */
  CYC(11); if ((SF==OF)) { goto L_060d; }  /* 0608 jge 0x60d */
  CYC(1); POLL(); goto L_0467;  /* 060a jmp 0x467 */
 L_060d:
  DI = POP();  /* 060d pop di */
  SI = POP();  /* 060e pop si */
  SP = BP;  /* 060f mov sp, bp */
  BP = POP();  /* 0611 pop bp */
  CYC(5); RETF();  /* 0612 retf  */
}

void fn_1068_0613(void) {
  FN_ENTER(0x10680613u);
  PUSH(BP);  /* 0613 push bp */
  BP = SP;  /* 0614 mov bp, sp */
  SP = (uint16_t)(SP - 0x12);  /* 0616 sub sp, 0x12 */
  PUSH(SI);  /* 0619 push si */
  PUSH(DI);  /* 061a push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 061b les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 061e mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0622 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0626 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 062a mov word ptr es:[bx], ax */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 062d cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(12); if (ZF) { goto L_0678; }  /* 0633 je 0x678 */
  AX = 0;  /* 0635 xor ax, ax */
  WR8(ES,(uint16_t)(BX + 0xc3),AL);  /* 0637 mov byte ptr es:[bx + 0xc3], al */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 063c cmp byte ptr [0xb010], 0 */
  CYC(4); if (!ZF) { goto L_066a; }  /* 0641 jne 0x66a */
  CL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0643 mov cl, byte ptr es:[bx + 0xc1] */
  CH = 0;  /* 0648 xor ch, ch */
  PUSH(CX);  /* 064a push cx */
  AH = 0;  /* 064b xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 064d shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 064f add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 0651 push word ptr es:[bx + 0x66] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0655 les bx, ptr [bp + 6] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0658 mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 065d xor ah, ah */
  PUSH(AX);  /* 065f push ax */
  CYC(12); CALLF(dos_14df_008b, 0x0665, SEG(0x1068));  /* 0660 lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 0665 add sp, 6 */
  CYC(2); goto L_0678;  /* 0668 jmp 0x678 */
 L_066a:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 066a push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 066d push word ptr [bp + 6] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0675, SEG(0x1068));  /* 0670 lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 0675 add sp, 4 */
  CYC(1);
 L_0678:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0678 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 067b mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 067f mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0682 mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0685 mov word ptr [bp - 0x12], ax */
  ES = DX;  /* 0688 mov es, dx */
  SI = AX;  /* 068a mov si, ax */
  AX = RD16(ES,SI);  /* 068c mov ax, word ptr es:[si] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 068f mov word ptr [bp - 0xe], ax */
  AX = 0x2;  /* 0692 mov ax, 2 */
  PUSH(AX);  /* 0695 push ax */
  PUSH(SS);  /* 0696 push ss */
  AX = (uint16_t)(BP - 0xe);  /* 0697 lea ax, [bp - 0xe] */
  PUSH(AX);  /* 069a push ax */
  PUSH(SS);  /* 069b push ss */
  PUSH(AX);  /* 069c push ax */
  CYC(17); CALLF(fn_1a25_004c, 0x06a2, SEG(0x1068));  /* 069d lcall 0x1a25, 0x4c */
  SP = (uint16_t)(SP + 0xa);  /* 06a2 add sp, 0xa */
  AX = 0xa;  /* 06a5 mov ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + AX));  /* 06a8 add word ptr [bp - 0x12], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06ab les bx, ptr [bp + 6] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + AX));  /* 06ae add word ptr es:[bx], ax */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 06b1 mov word ptr [bp - 0xc], 0 */
  AX = 0xc5c;  /* 06b6 mov ax, 0xc5c */
  CX = DS;  /* 06b9 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 06bb mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 06be mov word ptr [bp - 8], ax */
  AX = 0xc85;  /* 06c1 mov ax, 0xc85 */
  CX = DS;  /* 06c4 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 06c6 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 06c9 mov word ptr [bp - 4], ax */
  CYC(14);
 L_06cc:
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06cc les bx, ptr [bp - 0x12] */
  DX = RD16(ES,BX);  /* 06cf mov dx, word ptr es:[bx] */
  AX = 0x2;  /* 06d2 mov ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + AX));  /* 06d5 add word ptr [bp - 0x12], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06d8 les bx, ptr [bp + 6] */
  WR16(ES,BX,op_add16(RD16(ES,BX), AX));  /* 06db add word ptr es:[bx], ax */
  AX = DX;  /* 06de mov ax, dx */
  DI = 0xcb4;  /* 06e0 mov di, 0xcb4 */
  CX = 0x6;  /* 06e3 mov cx, 6 */
  PUSH(DS);  /* 06e6 push ds */
  ES = POP();  /* 06e7 pop es */
  CYC(12); str_scas16(2, DS);  /* 06e8 repne scasw ax, word ptr es:[di] */
  CYC(1); if (ZF) { goto L_06ef; }  /* 06ea je 0x6ef */
  CYC(1); goto L_077a;  /* 06ec jmp 0x77a */
 L_06ef:
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0xa))) { case 0x06f2: goto L_06f2; case 0x073c: goto L_073c; case 0x074a: goto L_074a; case 0x0758: goto L_0758; case 0x0773: goto L_0773; default: rt_jmpn(SEG(0x1068), RD16(DS,(uint16_t)(DI + 0xa)), 0x106806efu); return; }  /* 06ef jmp word ptr [di + 0xa] */
 L_06f2:
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06f2 les bx, ptr [bp - 0x12] */
  AX = RD16(ES,BX);  /* 06f5 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 06f8 mov word ptr [bp - 0xa], ax */
  AX = 0x2;  /* 06fb mov ax, 2 */
  PUSH(AX);  /* 06fe push ax */
  PUSH(SS);  /* 06ff push ss */
  AX = (uint16_t)(BP - 0xa);  /* 0700 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0703 push ax */
  PUSH(SS);  /* 0704 push ss */
  PUSH(AX);  /* 0705 push ax */
  CYC(11); CALLF(fn_1a25_004c, 0x070b, SEG(0x1068));  /* 0706 lcall 0x1a25, 0x4c */
  SP = (uint16_t)(SP + 0xa);  /* 070b add sp, 0xa */
  AX = 0x2;  /* 070e mov ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + AX));  /* 0711 add word ptr [bp - 0x12], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0714 les bx, ptr [bp + 6] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + AX));  /* 0717 add word ptr es:[bx], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0xa)), 0x2ff);  /* 071a cmp word ptr [bp - 0xa], 0x2ff */
  CYC(7); if (ZF) { goto L_0793; }  /* 071f je 0x793 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0721 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0724 push word ptr [bp - 8] */
  CYC(3); CALLF(fn_138e_0f08, 0x072c, SEG(0x1068));  /* 0727 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 072c add sp, 4 */
  AX = 0x1;  /* 072f mov ax, 1 */
  PUSH(AX);  /* 0732 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0738, SEG(0x1068));  /* 0733 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0738 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0739 inc sp */
  CYC(3); goto L_0793;  /* 073a jmp 0x793 */
 L_073c:
  AX = 0x18;  /* 073c mov ax, 0x18 */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + AX));  /* 073f add word ptr [bp - 0x12], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0742 les bx, ptr [bp + 6] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + AX));  /* 0745 add word ptr es:[bx], ax */
  CYC(5); goto L_0793;  /* 0748 jmp 0x793 */
 L_074a:
  AX = 0xa;  /* 074a mov ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + AX));  /* 074d add word ptr [bp - 0x12], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0750 les bx, ptr [bp + 6] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + AX));  /* 0753 add word ptr es:[bx], ax */
  CYC(5); goto L_0793;  /* 0756 jmp 0x793 */
 L_0758:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0758 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 075b push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 075e push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0761 push word ptr [bp + 6] */
  CYC(5); CALLF(fn_1068_07a2, 0x0769, SEG(0x1068));  /* 0764 lcall 0x1068, 0x7a2 */
  SP = (uint16_t)(SP + 0x8);  /* 0769 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0xc),0x1);  /* 076c mov word ptr [bp - 0xc], 1 */
  CYC(3); goto L_0793;  /* 0771 jmp 0x793 */
 L_0773:
  WR16(SS,(uint16_t)(BP - 0xc),0x1);  /* 0773 mov word ptr [bp - 0xc], 1 */
  CYC(2); goto L_0793;  /* 0778 jmp 0x793 */
 L_077a:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 077a push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 077d push word ptr [bp - 4] */
  CYC(3); CALLF(fn_138e_0f08, 0x0785, SEG(0x1068));  /* 0780 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0785 add sp, 4 */
  AX = 0x1;  /* 0788 mov ax, 1 */
  PUSH(AX);  /* 078b push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0791, SEG(0x1068));  /* 078c lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0791 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0792 inc sp */
  CYC(2);
 L_0793:
  op_sub16(RD16(SS,(uint16_t)(BP - 0xc)), 0x0);  /* 0793 cmp word ptr [bp - 0xc], 0 */
  CYC(2); if (!ZF) { goto L_079c; }  /* 0797 jne 0x79c */
  CYC(1); POLL(); goto L_06cc;  /* 0799 jmp 0x6cc */
 L_079c:
  DI = POP();  /* 079c pop di */
  SI = POP();  /* 079d pop si */
  SP = BP;  /* 079e mov sp, bp */
  BP = POP();  /* 07a0 pop bp */
  CYC(5); RETF();  /* 07a1 retf  */
}

void fn_1068_07a2(void) {
  FN_ENTER(0x106807a2u);
  PUSH(BP);  /* 07a2 push bp */
  BP = SP;  /* 07a3 mov bp, sp */
  SP = op_sub16(SP, 0x1ea);  /* 07a5 sub sp, 0x1ea */
  PUSH(SI);  /* 07a9 push si */
  PUSH(DI);  /* 07aa push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07ab les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 07ae mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 07b2 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x1d8),DX);  /* 07b5 mov word ptr [bp - 0x1d8], dx */
  WR16(SS,(uint16_t)(BP - 0x1da),AX);  /* 07b9 mov word ptr [bp - 0x1da], ax */
  ES = DX;  /* 07bd mov es, dx */
  BX = AX;  /* 07bf mov bx, ax */
  AX = RD16(ES,BX);  /* 07c1 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0xbe),AX);  /* 07c4 mov word ptr [bp - 0xbe], ax */
  AX = 0x2;  /* 07c8 mov ax, 2 */
  PUSH(AX);  /* 07cb push ax */
  PUSH(SS);  /* 07cc push ss */
  BX = (uint16_t)(BP - 0xbe);  /* 07cd lea bx, [bp - 0xbe] */
  PUSH(BX);  /* 07d1 push bx */
  PUSH(SS);  /* 07d2 push ss */
  PUSH(BX);  /* 07d3 push bx */
  CYC(22); CALLF(fn_1a25_004c, 0x07d9, SEG(0x1068));  /* 07d4 lcall 0x1a25, 0x4c */
  SP = (uint16_t)(SP + 0xa);  /* 07d9 add sp, 0xa */
  WR8(SS,(uint16_t)(BP - 0xbd),(uint8_t)(RD8(SS,(uint16_t)(BP - 0xbd)) & 0x7f));  /* 07dc and byte ptr [bp - 0xbd], 0x7f */
  WR16(SS,(uint16_t)(BP - 0x1da),op_add16(RD16(SS,(uint16_t)(BP - 0x1da)), 0x2));  /* 07e1 add word ptr [bp - 0x1da], 2 */
  CX = RD16(SS,(uint16_t)(BP - 0x1d8));  /* 07e6 mov cx, word ptr [bp - 0x1d8] */
  SI = RD16(SS,(uint16_t)(BP - 0x1da));  /* 07ea mov si, word ptr [bp - 0x1da] */
  AX = SS;  /* 07ee mov ax, ss */
  ES = AX;  /* 07f0 mov es, ax */
  DI = (uint16_t)(BP - 0xa4);  /* 07f2 lea di, [bp - 0xa4] */
  PUSH(DS);  /* 07f6 push ds */
  DS = CX;  /* 07f7 mov ds, cx */
  CYC(11); str_movs16(0, DS);  /* 07f9 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 07fa movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 07fb movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 07fc movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 07fd pop ds */
  AX = 0x8;  /* 07fe mov ax, 8 */
  PUSH(AX);  /* 0801 push ax */
  PUSH(SS);  /* 0802 push ss */
  AX = (uint16_t)(BP - 0xa4);  /* 0803 lea ax, [bp - 0xa4] */
  PUSH(AX);  /* 0807 push ax */
  PUSH(SS);  /* 0808 push ss */
  PUSH(AX);  /* 0809 push ax */
  CYC(9); CALLF(fn_1a25_004c, 0x080f, SEG(0x1068));  /* 080a lcall 0x1a25, 0x4c */
  SP = op_add16(SP, 0xa);  /* 080f add sp, 0xa */
  AX = 0x2c;  /* 0812 mov ax, 0x2c */
  PUSH(AX);  /* 0815 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1d8)));  /* 0816 push word ptr [bp - 0x1d8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1da)));  /* 081a push word ptr [bp - 0x1da] */
  PUSH(SS);  /* 081e push ss */
  AX = (uint16_t)(BP - 0x8c);  /* 081f lea ax, [bp - 0x8c] */
  PUSH(AX);  /* 0823 push ax */
  CYC(9); CALLF(fn_1ca1_000c, 0x0829, SEG(0x1068));  /* 0824 lcall 0x1ca1, 0xc */
  SP = op_add16(SP, 0xa);  /* 0829 add sp, 0xa */
  AX = RD16(SS,(uint16_t)(BP - 0x72));  /* 082c mov ax, word ptr [bp - 0x72] */
  WR16(SS,(uint16_t)(BP - 0xc2),AX);  /* 082f mov word ptr [bp - 0xc2], ax */
  AX = 0x2;  /* 0833 mov ax, 2 */
  PUSH(AX);  /* 0836 push ax */
  PUSH(SS);  /* 0837 push ss */
  BX = (uint16_t)(BP - 0xc2);  /* 0838 lea bx, [bp - 0xc2] */
  PUSH(BX);  /* 083c push bx */
  PUSH(SS);  /* 083d push ss */
  PUSH(BX);  /* 083e push bx */
  CYC(11); CALLF(fn_1a25_004c, 0x0844, SEG(0x1068));  /* 083f lcall 0x1a25, 0x4c */
  SP = (uint16_t)(SP + 0xa);  /* 0844 add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x1da),op_add16(RD16(SS,(uint16_t)(BP - 0x1da)), 0x2c));  /* 0847 add word ptr [bp - 0x1da], 0x2c */
  PUSH(SS);  /* 084c push ss */
  AX = (uint16_t)(BP - 0x1d2);  /* 084d lea ax, [bp - 0x1d2] */
  PUSH(AX);  /* 0851 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1d8)));  /* 0852 push word ptr [bp - 0x1d8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1da)));  /* 0856 push word ptr [bp - 0x1da] */
  CYC(8); CALLF(fn_138e_0bf8, 0x085f, SEG(0x1068));  /* 085a lcall 0x138e, 0xbf8 */
  SP = op_add16(SP, 0x8);  /* 085f add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP - 0x1da); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0862 les bx, ptr [bp - 0x1da] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0866 mov ax, word ptr es:[bx + 6] */
  WR16(SS,(uint16_t)(BP - 0xc0),AX);  /* 086a mov word ptr [bp - 0xc0], ax */
  AX = 0x2;  /* 086e mov ax, 2 */
  PUSH(AX);  /* 0871 push ax */
  PUSH(SS);  /* 0872 push ss */
  AX = (uint16_t)(BP - 0xc0);  /* 0873 lea ax, [bp - 0xc0] */
  PUSH(AX);  /* 0877 push ax */
  PUSH(SS);  /* 0878 push ss */
  PUSH(AX);  /* 0879 push ax */
  CYC(12); CALLF(fn_1a25_004c, 0x087f, SEG(0x1068));  /* 087a lcall 0x1a25, 0x4c */
  SP = (uint16_t)(SP + 0xa);  /* 087f add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0xc0),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc0)) + 1));  /* 0882 inc word ptr [bp - 0xc0] */
  WR16(SS,(uint16_t)(BP - 0x1da),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1da)) + 0x8));  /* 0886 add word ptr [bp - 0x1da], 8 */
  AX = RD16(SS,(uint16_t)(BP - 0xc0));  /* 088b mov ax, word ptr [bp - 0xc0] */
  WR16(SS,(uint16_t)(BP - 0xc0),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc0)) - 1));  /* 088f dec word ptr [bp - 0xc0] */
  AX = op_or16(AX, AX);  /* 0893 or ax, ax */
  CYC(7); if (ZF) { goto L_08a8; }  /* 0895 je 0x8a8 */
 L_0897:
  WR16(SS,(uint16_t)(BP - 0x1da),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1da)) + 0x8));  /* 0897 add word ptr [bp - 0x1da], 8 */
  AX = RD16(SS,(uint16_t)(BP - 0xc0));  /* 089c mov ax, word ptr [bp - 0xc0] */
  WR16(SS,(uint16_t)(BP - 0xc0),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc0)) - 1));  /* 08a0 dec word ptr [bp - 0xc0] */
  AX = op_or16(AX, AX);  /* 08a4 or ax, ax */
  CYC(5); if (!ZF) { POLL(); goto L_0897; }  /* 08a6 jne 0x897 */
 L_08a8:
  WR16(SS,(uint16_t)(BP - 0x1da),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1da)) + 0x12));  /* 08a8 add word ptr [bp - 0x1da], 0x12 */
  DX = RD16(SS,(uint16_t)(BP - 0x1d8));  /* 08ad mov dx, word ptr [bp - 0x1d8] */
  AX = RD16(SS,(uint16_t)(BP - 0x1da));  /* 08b1 mov ax, word ptr [bp - 0x1da] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08b5 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 08b8 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 08bc mov word ptr es:[bx], ax */
  /* 08bf cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_08e0; }  /* 08c5 jne 0x8e0 */
  CX = RD16(ES,(uint16_t)(BX + 0xa));  /* 08c7 mov cx, word ptr es:[bx + 0xa] */
  SI = RD16(ES,(uint16_t)(BX + 0x8));  /* 08cb mov si, word ptr es:[bx + 8] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 08cf mov dx, word ptr es:[bx + 6] */
  DI = RD16(ES,(uint16_t)(BX + 0x4));  /* 08d3 mov di, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - DI);  /* 08d7 sub ax, di */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 08d9 cdq  */
  SI = op_sub16(SI, AX);  /* 08da sub si, ax */
  CX = op_sbb16(CX, DX);  /* 08dc sbb cx, dx */
  CYC(9); goto L_0900;  /* 08de jmp 0x900 */
 L_08e0:
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 08e0 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 08e5 xor ch, ch */
  CX = (uint16_t)(CX << 1);  /* 08e7 shl cx, 1 */
  BX = (uint16_t)(BX + CX);  /* 08e9 add bx, cx */
  SI = RD16(ES,(uint16_t)(BX + 0xc));  /* 08eb mov si, word ptr es:[bx + 0xc] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08ef les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 08f2 mov dx, word ptr es:[bx + 6] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 08f6 mov bx, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - BX);  /* 08fa sub ax, bx */
  SI = (uint16_t)(SI - AX);  /* 08fc sub si, ax */
  CX = 0;  /* 08fe xor cx, cx */
  CYC(11);
 L_0900:
  WR16(SS,(uint16_t)(BP - 0xcc),SI);  /* 0900 mov word ptr [bp - 0xcc], si */
  WR16(SS,(uint16_t)(BP - 0xc4),0x0);  /* 0904 mov word ptr [bp - 0xc4], 0 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 090a les bx, ptr [bp + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 090d mov ax, word ptr es:[bx + 4] */
  CX = RD16(ES,BX);  /* 0911 mov cx, word ptr es:[bx] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0914 mov ax, word ptr es:[bx + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0918 mov cx, word ptr es:[bx + 2] */
  { uint16_t a_ = 0x0c54; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 091c les bx, ptr [0xc54] */
  /* 0920 cmp word ptr es:[bx + 6], -1  -- folded into the jump below */
  CYC(10); if (RD16(ES,(uint16_t)(BX + 0x6)) != 0xffff) { goto L_092d; }  /* 0925 jne 0x92d */
  WR16(SS,(uint16_t)(BP - 0xc4),0x1);  /* 0927 mov word ptr [bp - 0xc4], 1 */
  CYC(1);
 L_092d:
  { uint16_t a_ = 0x0c54; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 092d les bx, ptr [0xc54] */
  AX = RD16(ES,(uint16_t)(BX + 0x14));  /* 0931 mov ax, word ptr es:[bx + 0x14] */
  AX = (uint16_t)(AX - RD16(ES,(uint16_t)(BX + 0x10)));  /* 0935 sub ax, word ptr es:[bx + 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc6),AX);  /* 0939 mov word ptr [bp - 0xc6], ax */
  DI = RD16(ES,(uint16_t)(BX + 0x16));  /* 093d mov di, word ptr es:[bx + 0x16] */
  DI = (uint16_t)(DI - RD16(ES,(uint16_t)(BX + 0x12)));  /* 0941 sub di, word ptr es:[bx + 0x12] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0945 les si, ptr [bp + 0xa] */
  CX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0948 mov cx, word ptr es:[si + 6] */
  CX = (uint16_t)(CX - RD16(ES,(uint16_t)(SI + 0x2)));  /* 094c sub cx, word ptr es:[si + 2] */
  /* 0950 cmp cx, di  -- folded into the jump below */
  CYC(11); if (CX <= DI) { goto L_0958; }  /* 0952 jbe 0x958 */
  DX = DI;  /* 0954 mov dx, di */
  CYC(2); goto L_095a;  /* 0956 jmp 0x95a */
 L_0958:
  DX = CX;  /* 0958 mov dx, cx */
  CYC(1);
 L_095a:
  WR16(SS,(uint16_t)(BP - 0xca),DX);  /* 095a mov word ptr [bp - 0xca], dx */
  CX = RD16(SS,(uint16_t)(BP - 0x9e));  /* 095e mov cx, word ptr [bp - 0x9e] */
  CX = (uint16_t)(CX - RD16(SS,(uint16_t)(BP - 0xa2)));  /* 0962 sub cx, word ptr [bp - 0xa2] */
  /* 0966 cmp cx, dx  -- folded into the jump below */
  CYC(5); if (CX <= DX) { goto L_096c; }  /* 0968 jbe 0x96c */
  CYC(1); goto L_096e;  /* 096a jmp 0x96e */
 L_096c:
  DX = CX;  /* 096c mov dx, cx */
  CYC(1);
 L_096e:
  WR16(SS,(uint16_t)(BP - 0xca),DX);  /* 096e mov word ptr [bp - 0xca], dx */
  CX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0972 mov cx, word ptr es:[si + 4] */
  CX = (uint16_t)(CX - RD16(ES,SI));  /* 0976 sub cx, word ptr es:[si] */
  /* 0979 cmp cx, ax  -- folded into the jump below */
  CYC(5); if (CX <= AX) { goto L_097f; }  /* 097b jbe 0x97f */
  CYC(1); goto L_0981;  /* 097d jmp 0x981 */
 L_097f:
  AX = CX;  /* 097f mov ax, cx */
  CYC(1);
 L_0981:
  WR16(SS,(uint16_t)(BP - 0xc8),AX);  /* 0981 mov word ptr [bp - 0xc8], ax */
  CX = RD16(SS,(uint16_t)(BP - 0xa0));  /* 0985 mov cx, word ptr [bp - 0xa0] */
  CX = (uint16_t)(CX - RD16(SS,(uint16_t)(BP - 0xa4)));  /* 0989 sub cx, word ptr [bp - 0xa4] */
  /* 098d cmp cx, ax  -- folded into the jump below */
  CYC(5); if (CX <= AX) { goto L_0993; }  /* 098f jbe 0x993 */
  CYC(1); goto L_0995;  /* 0991 jmp 0x995 */
 L_0993:
  AX = CX;  /* 0993 mov ax, cx */
  CYC(1);
 L_0995:
  WR16(SS,(uint16_t)(BP - 0xc8),AX);  /* 0995 mov word ptr [bp - 0xc8], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0xc4)), 0x0);  /* 0999 cmp word ptr [bp - 0xc4], 0 */
  CYC(3); if (!ZF) { goto L_09b6; }  /* 099e jne 0x9b6 */
  { uint16_t a_ = 0x0c54; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 09a0 les si, ptr [0xc54] */
  { uint16_t a_ = (uint16_t)(SI + 0x2); uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 09a4 les bx, ptr es:[si + 2] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 09a8 les bx, ptr es:[bx] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 09ab mov ax, word ptr es:[bx + 4] */
  AH = op_and8(AH, 0x7f);  /* 09af and ah, 0x7f */
  WR16(SS,(uint16_t)(BP - 0xca),AX);  /* 09b2 mov word ptr [bp - 0xca], ax */
  CYC(6);
 L_09b6:
  AX = RD16(SS,(uint16_t)(BP - 0xca));  /* 09b6 mov ax, word ptr [bp - 0xca] */
  CYC(2); CALLF(fn_0e60_0c3c, 0x09bf, SEG(0x1068));  /* 09ba lcall 0xe60, 0xc3c */
  PUSH(AX);  /* 09bf push ax */
  PUSH(BX);  /* 09c0 push bx */
  PUSH(CX);  /* 09c1 push cx */
  PUSH(DX);  /* 09c2 push dx */
  AX = RD16(SS,(uint16_t)(BP - 0xbe));  /* 09c3 mov ax, word ptr [bp - 0xbe] */
  CYC(6); CALLF(fn_0e60_0c3c, 0x09cc, SEG(0x1068));  /* 09c7 lcall 0xe60, 0xc3c */
  CYC(1); CALLF(fpu_0e60_0766, 0x09d1, SEG(0x1068));  /* 09cc lcall 0xe60, 0x766 */
  WR16(SS,(uint16_t)(BP - 0xae),AX);  /* 09d1 mov word ptr [bp - 0xae], ax */
  WR16(SS,(uint16_t)(BP - 0xb0),BX);  /* 09d5 mov word ptr [bp - 0xb0], bx */
  WR16(SS,(uint16_t)(BP - 0xb2),CX);  /* 09d9 mov word ptr [bp - 0xb2], cx */
  WR16(SS,(uint16_t)(BP - 0xb4),DX);  /* 09dd mov word ptr [bp - 0xb4], dx */
  CYC(5); CALLF(fn_0e60_0cae, 0x09e6, SEG(0x1068));  /* 09e1 lcall 0xe60, 0xcae */
  WR16(SS,(uint16_t)(BP - 0x9c),AX);  /* 09e6 mov word ptr [bp - 0x9c], ax */
  PUSH(SS);  /* 09ea push ss */
  AX = (uint16_t)(BP - 0xac);  /* 09eb lea ax, [bp - 0xac] */
  PUSH(AX);  /* 09ef push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xae)));  /* 09f0 push word ptr [bp - 0xae] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xb0)));  /* 09f4 push word ptr [bp - 0xb0] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xb2)));  /* 09f8 push word ptr [bp - 0xb2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xb4)));  /* 09fc push word ptr [bp - 0xb4] */
  CYC(9); CALLF(fn_1af7_0fc0, 0x0a05, SEG(0x1068));  /* 0a00 lcall 0x1af7, 0xfc0 */
  SP = op_add16(SP, 0xc);  /* 0a05 add sp, 0xc */
  PUSH(AX);  /* 0a08 push ax */
  PUSH(BX);  /* 0a09 push bx */
  PUSH(CX);  /* 0a0a push cx */
  PUSH(DX);  /* 0a0b push dx */
  AX = 0x40f8;  /* 0a0c mov ax, 0x40f8 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0a0f cdq  */
  CX = DX;  /* 0a10 mov cx, dx */
  BX = 0x6a00;  /* 0a12 mov bx, 0x6a00 */
  CYC(10); CALLF(fpu_0e60_0928, 0x0a1a, SEG(0x1068));  /* 0a15 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x0a1f, SEG(0x1068));  /* 0a1a lcall 0xe60, 0xcf7 */
  WR16(SS,(uint16_t)(BP - 0x98),DX);  /* 0a1f mov word ptr [bp - 0x98], dx */
  WR16(SS,(uint16_t)(BP - 0x9a),AX);  /* 0a23 mov word ptr [bp - 0x9a], ax */
  WR16(SS,(uint16_t)(BP - 0x9a),op_add16(RD16(SS,(uint16_t)(BP - 0x9a)), 0x1));  /* 0a27 add word ptr [bp - 0x9a], 1 */
  WR16(SS,(uint16_t)(BP - 0x98),op_adc16(RD16(SS,(uint16_t)(BP - 0x98)), 0x0));  /* 0a2c adc word ptr [bp - 0x98], 0 */
  AX = RD16(SS,(uint16_t)(BP - 0xca));  /* 0a31 mov ax, word ptr [bp - 0xca] */
  AX = (uint16_t)(AX << 1);  /* 0a35 shl ax, 1 */
  AX = op_add16(AX, 0x4);  /* 0a37 add ax, 4 */
  PUSH(AX);  /* 0a3a push ax */
  CYC(9); CALLF(fn_0962_00c4, 0x0a40, SEG(0x1068));  /* 0a3b lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 0a40 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0a41 inc sp */
  WR16(SS,(uint16_t)(BP - 0x1e0),DX);  /* 0a42 mov word ptr [bp - 0x1e0], dx */
  WR16(SS,(uint16_t)(BP - 0x1e2),AX);  /* 0a46 mov word ptr [bp - 0x1e2], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xca));  /* 0a4a mov ax, word ptr [bp - 0xca] */
  CX = 0x5;  /* 0a4e mov cx, 5 */
  op_mul16(CX, 0x10680a51u);  /* 0a51 mul cx */
  PUSH(AX);  /* 0a53 push ax */
  CYC(9); CALLF(fn_0962_00c4, 0x0a59, SEG(0x1068));  /* 0a54 lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 0a59 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0a5a inc sp */
  WR16(SS,(uint16_t)(BP - 0x1e8),DX);  /* 0a5b mov word ptr [bp - 0x1e8], dx */
  WR16(SS,(uint16_t)(BP - 0x1ea),AX);  /* 0a5f mov word ptr [bp - 0x1ea], ax */
  CX = DX;  /* 0a63 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0a65 or cx, ax */
  CYC(7); if (ZF) { goto L_0a73; }  /* 0a67 je 0xa73 */
  AX = RD16(SS,(uint16_t)(BP - 0x1e0));  /* 0a69 mov ax, word ptr [bp - 0x1e0] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x1e2)));  /* 0a6d or ax, word ptr [bp - 0x1e2] */
  CYC(3); if (!ZF) { goto L_0a86; }  /* 0a71 jne 0xa86 */
 L_0a73:
  PUSH(DS);  /* 0a73 push ds */
  AX = 0xccc;  /* 0a74 mov ax, 0xccc */
  PUSH(AX);  /* 0a77 push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x0a7d, SEG(0x1068));  /* 0a78 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0a7d add sp, 4 */
  DI = POP();  /* 0a80 pop di */
  SI = POP();  /* 0a81 pop si */
  SP = BP;  /* 0a82 mov sp, bp */
  BP = POP();  /* 0a84 pop bp */
  CYC(6); RETF();  /* 0a85 retf  */
 L_0a86:
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a86 les bx, ptr [bp + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0a89 mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = 0x0c54; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0a8d les bx, ptr [0xc54] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x12)));  /* 0a91 add ax, word ptr es:[bx + 0x12] */
  WR16(SS,(uint16_t)(BP - 0xd0),AX);  /* 0a95 mov word ptr [bp - 0xd0], ax */
  /* 0a99 cmp word ptr [bp - 0xc4], 0  -- folded into the jump below */
  CYC(7); if (RD16(SS,(uint16_t)(BP - 0xc4)) == 0x0) { goto L_0aa3; }  /* 0a9e je 0xaa3 */
  CYC(1); goto L_0d42;  /* 0aa0 jmp 0xd42 */
 L_0aa3:
  { uint16_t a_ = (uint16_t)(BX + 0x2); uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0aa3 les bx, ptr es:[bx + 2] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0aa7 les bx, ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0aaa mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0aae mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x94),DX);  /* 0ab1 mov word ptr [bp - 0x94], dx */
  WR16(SS,(uint16_t)(BP - 0x96),AX);  /* 0ab5 mov word ptr [bp - 0x96], ax */
  ES = DX;  /* 0ab9 mov es, dx */
  BX = AX;  /* 0abb mov bx, ax */
  /* 0abd cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(10); if (RD8(ES,(uint16_t)(BX + 0xc0)) == 0xff) { goto L_0b10; }  /* 0ac3 je 0xb10 */
  /* 0ac5 cmp byte ptr [0xb010], 0  -- folded into the jump below */
  CYC(2); if (RD8(DS,0xb010) != 0x0) { goto L_0b10; }  /* 0aca jne 0xb10 */
  WR8(ES,(uint16_t)(BX + 0xc1),0x1);  /* 0acc mov byte ptr es:[bx + 0xc1], 1 */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0ad2 mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 0ad6 mov si, word ptr es:[bx] */
  AX = SI;  /* 0ad9 mov ax, si */
  CX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0adb mov cx, word ptr es:[bx + 6] */
  SI = RD16(ES,(uint16_t)(BX + 0x4));  /* 0adf mov si, word ptr es:[bx + 4] */
  AX = op_sub16(AX, SI);  /* 0ae3 sub ax, si */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0ae5 cdq  */
  WR16(SS,(uint16_t)(BP - 0xba),DX);  /* 0ae6 mov word ptr [bp - 0xba], dx */
  WR16(SS,(uint16_t)(BP - 0xbc),AX);  /* 0aea mov word ptr [bp - 0xbc], ax */
  AX = 0x1;  /* 0aee mov ax, 1 */
  PUSH(AX);  /* 0af1 push ax */
  CYC(13); CALLF(fn_14df_00cc, 0x0af7, SEG(0x1068));  /* 0af2 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 1);  /* 0af7 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0af8 inc sp */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0af9 les bx, ptr [bp - 0x96] */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0afd mov word ptr es:[bx + 6], dx */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0b01 mov word ptr es:[bx + 4], ax */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0xbc)));  /* 0b05 add ax, word ptr [bp - 0xbc] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0b09 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0b0d mov word ptr es:[bx], ax */
  CYC(8);
 L_0b10:
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b10 les bx, ptr [bp - 0x96] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0b14 mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0b18 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0b1c mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0b20 mov word ptr es:[bx], ax */
  /* 0b23 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(BX + 0xc0)) == 0xff) { goto L_0b71; }  /* 0b29 je 0xb71 */
  AX = 0;  /* 0b2b xor ax, ax */
  WR8(ES,(uint16_t)(BX + 0xc3),AL);  /* 0b2d mov byte ptr es:[bx + 0xc3], al */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0b32 cmp byte ptr [0xb010], 0 */
  CYC(4); if (!ZF) { goto L_0b61; }  /* 0b37 jne 0xb61 */
  CL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0b39 mov cl, byte ptr es:[bx + 0xc1] */
  CH = 0;  /* 0b3e xor ch, ch */
  PUSH(CX);  /* 0b40 push cx */
  AH = 0;  /* 0b41 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0b43 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 0b45 add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 0b47 push word ptr es:[bx + 0x66] */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b4b les bx, ptr [bp - 0x96] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0b4f mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 0b54 xor ah, ah */
  PUSH(AX);  /* 0b56 push ax */
  CYC(12); CALLF(dos_14df_008b, 0x0b5c, SEG(0x1068));  /* 0b57 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0b5c add sp, 6 */
  CYC(2); goto L_0b71;  /* 0b5f jmp 0xb71 */
 L_0b61:
  PUSH(RD16(SS,(uint16_t)(BP - 0x94)));  /* 0b61 push word ptr [bp - 0x94] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x96)));  /* 0b65 push word ptr [bp - 0x96] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0b6e, SEG(0x1068));  /* 0b69 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0b6e add sp, 4 */
  CYC(1);
 L_0b71:
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b71 les bx, ptr [bp + 0xa] */
  AX = RD16(ES,BX);  /* 0b74 mov ax, word ptr es:[bx] */
  op_mul16(RD16(SS,(uint16_t)(BP - 0xca)), 0x10680b77u);  /* 0b77 mul word ptr [bp - 0xca] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x2)));  /* 0b7b add ax, word ptr es:[bx + 2] */
  CX = 0;  /* 0b7f xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xba),CX);  /* 0b81 mov word ptr [bp - 0xba], cx */
  WR16(SS,(uint16_t)(BP - 0xbc),AX);  /* 0b85 mov word ptr [bp - 0xbc], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b89 les bx, ptr [bp - 0x96] */
  DL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0b8d mov dl, byte ptr es:[bx + 0xc0] */
  AL = 0xff;  /* 0b92 mov al, 0xff */
  /* 0b94 cmp dl, al  -- folded into the jump below */
  CYC(12); if (DL != AL) { goto L_0b9b; }  /* 0b96 jne 0xb9b */
  CYC(1); goto L_0d28;  /* 0b98 jmp 0xd28 */
 L_0b9b:
  /* 0b9b cmp dl, al  -- folded into the jump below */
  CYC(2); if (DL != AL) { goto L_0bc9; }  /* 0b9d jne 0xbc9 */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0b9f mov dx, word ptr es:[bx + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 0ba3 mov ax, word ptr es:[bx + 8] */
  PUSH(AX);  /* 0ba7 push ax */
  PUSH(DX);  /* 0ba8 push dx */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0ba9 mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 0bad mov si, word ptr es:[bx] */
  AX = SI;  /* 0bb0 mov ax, si */
  CX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0bb2 mov cx, word ptr es:[bx + 6] */
  SI = RD16(ES,(uint16_t)(BX + 0x4));  /* 0bb6 mov si, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - SI);  /* 0bba sub ax, si */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0bbc cdq  */
  CX = DX;  /* 0bbd mov cx, dx */
  SI = AX;  /* 0bbf mov si, ax */
  DX = POP();  /* 0bc1 pop dx */
  AX = POP();  /* 0bc2 pop ax */
  AX = op_sub16(AX, SI);  /* 0bc3 sub ax, si */
  DX = op_sbb16(DX, CX);  /* 0bc5 sbb dx, cx */
  CYC(18); goto L_0bf1;  /* 0bc7 jmp 0xbf1 */
 L_0bc9:
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0bc9 mov al, byte ptr es:[bx + 0xc3] */
  AH = 0;  /* 0bce xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0bd0 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 0bd2 add bx, ax */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0bd4 mov ax, word ptr es:[bx + 0xc] */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bd8 les bx, ptr [bp - 0x96] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0bdc mov dx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 0be0 mov si, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0be3 mov dx, word ptr es:[bx + 6] */
  DI = RD16(ES,(uint16_t)(BX + 0x4));  /* 0be7 mov di, word ptr es:[bx + 4] */
  SI = (uint16_t)(SI - DI);  /* 0beb sub si, di */
  AX = (uint16_t)(AX - SI);  /* 0bed sub ax, si */
  DX = 0;  /* 0bef xor dx, dx */
  CYC(13);
 L_0bf1:
  WR16(SS,(uint16_t)(BP - 0xb6),DX);  /* 0bf1 mov word ptr [bp - 0xb6], dx */
  WR16(SS,(uint16_t)(BP - 0xb8),AX);  /* 0bf5 mov word ptr [bp - 0xb8], ax */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xba)));  /* 0bf9 cmp dx, word ptr [bp - 0xba] */
  CYC(4); if ((ZF||SF!=OF)) { goto L_0c02; }  /* 0bfd jle 0xc02 */
  CYC(1); goto L_0d28;  /* 0bff jmp 0xd28 */
 L_0c02:
  CYC(1); if ((SF!=OF)) { goto L_0c0d; }  /* 0c02 jl 0xc0d */
  /* 0c04 cmp ax, word ptr [bp - 0xbc]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP - 0xbc))) { goto L_0c0d; }  /* 0c08 jbe 0xc0d */
  CYC(1); goto L_0d28;  /* 0c0a jmp 0xd28 */
 L_0c0d:
  DX = ES;  /* 0c0d mov dx, es */
  AX = BX;  /* 0c0f mov ax, bx */
  AX = (uint16_t)(AX + 0xc3);  /* 0c11 add ax, 0xc3 */
  WR16(SS,(uint16_t)(BP - 0x5e),DX);  /* 0c14 mov word ptr [bp - 0x5e], dx */
  WR16(SS,(uint16_t)(BP - 0x60),AX);  /* 0c17 mov word ptr [bp - 0x60], ax */
  DX = ES;  /* 0c1a mov dx, es */
  AX = BX;  /* 0c1c mov ax, bx */
  AX = (uint16_t)(AX + 0x66);  /* 0c1e add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 0c21 mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 0c24 mov word ptr [bp - 0x5c], ax */
  DX = ES;  /* 0c27 mov dx, es */
  AX = BX;  /* 0c29 mov ax, bx */
  AX = (uint16_t)(AX + 0xc);  /* 0c2b add ax, 0xc */
  WR16(SS,(uint16_t)(BP - 0x56),DX);  /* 0c2e mov word ptr [bp - 0x56], dx */
  WR16(SS,(uint16_t)(BP - 0x58),AX);  /* 0c31 mov word ptr [bp - 0x58], ax */
  DX = ES;  /* 0c34 mov dx, es */
  AX = BX;  /* 0c36 mov ax, bx */
  AX = (uint16_t)(AX + 0x4);  /* 0c38 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x52),DX);  /* 0c3b mov word ptr [bp - 0x52], dx */
  WR16(SS,(uint16_t)(BP - 0x54),AX);  /* 0c3e mov word ptr [bp - 0x54], ax */
  DX = ES;  /* 0c41 mov dx, es */
  AX = BX;  /* 0c43 mov ax, bx */
  AX = (uint16_t)(AX + 0xc1);  /* 0c45 add ax, 0xc1 */
  WR16(SS,(uint16_t)(BP - 0x4e),DX);  /* 0c48 mov word ptr [bp - 0x4e], dx */
  WR16(SS,(uint16_t)(BP - 0x50),AX);  /* 0c4b mov word ptr [bp - 0x50], ax */
  DX = ES;  /* 0c4e mov dx, es */
  AX = BX;  /* 0c50 mov ax, bx */
  AX = (uint16_t)(AX + 0xc0);  /* 0c52 add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x4a),DX);  /* 0c55 mov word ptr [bp - 0x4a], dx */
  WR16(SS,(uint16_t)(BP - 0x4c),AX);  /* 0c58 mov word ptr [bp - 0x4c], ax */
  CYC(30);
 L_0c5b:
  DX = RD16(SS,(uint16_t)(BP - 0xb6));  /* 0c5b mov dx, word ptr [bp - 0xb6] */
  AX = RD16(SS,(uint16_t)(BP - 0xb8));  /* 0c5f mov ax, word ptr [bp - 0xb8] */
  WR16(SS,(uint16_t)(BP - 0xbc),op_sub16(RD16(SS,(uint16_t)(BP - 0xbc)), AX));  /* 0c63 sub word ptr [bp - 0xbc], ax */
  WR16(SS,(uint16_t)(BP - 0xba),op_sbb16(RD16(SS,(uint16_t)(BP - 0xba)), DX));  /* 0c67 sbb word ptr [bp - 0xba], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x60); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c6b les bx, ptr [bp - 0x60] */
  AL = RD8(ES,BX);  /* 0c6e mov al, byte ptr es:[bx] */
  AH = 0;  /* 0c71 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0c73 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0c75 les si, ptr [bp - 0x5c] */
  SI = (uint16_t)(SI + AX);  /* 0c78 add si, ax */
  /* 0c7a cmp word ptr es:[si + 2], 0xff  -- folded into the jump below */
  CYC(12); if (RD16(ES,(uint16_t)(SI + 0x2)) != 0xff) { goto L_0c85; }  /* 0c80 jne 0xc85 */
  CYC(1); goto L_0d0c;  /* 0c82 jmp 0xd0c */
 L_0c85:
  { uint16_t a_ = (uint16_t)(BP - 0x60); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0c85 les si, ptr [bp - 0x60] */
  WR8(ES,SI,(uint8_t)(RD8(ES,SI) + 1));  /* 0c88 inc byte ptr es:[si] */
  AL = RD8(ES,SI);  /* 0c8b mov al, byte ptr es:[si] */
  AH = 0;  /* 0c8e xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0c90 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x58); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0c92 les di, ptr [bp - 0x58] */
  DI = (uint16_t)(DI + AX);  /* 0c95 add di, ax */
  AX = RD16(ES,DI);  /* 0c97 mov ax, word ptr es:[di] */
  CX = 0;  /* 0c9a xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xb6),CX);  /* 0c9c mov word ptr [bp - 0xb6], cx */
  WR16(SS,(uint16_t)(BP - 0xb8),AX);  /* 0ca0 mov word ptr [bp - 0xb8], ax */
  op_sub16(CX, RD16(SS,(uint16_t)(BP - 0xba)));  /* 0ca4 cmp cx, word ptr [bp - 0xba] */
  CYC(13); if ((SF!=OF)) { goto L_0d0c; }  /* 0ca8 jl 0xd0c */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0cb2; }  /* 0caa jg 0xcb2 */
  /* 0cac cmp ax, word ptr [bp - 0xbc]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP - 0xbc))) { goto L_0d0c; }  /* 0cb0 jbe 0xd0c */
 L_0cb2:
  { uint16_t a_ = (uint16_t)(BP - 0x54); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0cb2 les di, ptr [bp - 0x54] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 0cb5 mov dx, word ptr es:[di + 2] */
  AX = RD16(ES,DI);  /* 0cb9 mov ax, word ptr es:[di] */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0cbc les di, ptr [bp - 0x96] */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0cc0 mov word ptr es:[di + 2], dx */
  WR16(ES,DI,AX);  /* 0cc4 mov word ptr es:[di], ax */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0cc7 cmp byte ptr [0xb010], 0 */
  CYC(8); if (!ZF) { goto L_0cfc; }  /* 0ccc jne 0xcfc */
  { uint16_t a_ = (uint16_t)(BP - 0x50); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0cce les di, ptr [bp - 0x50] */
  AL = RD8(ES,DI);  /* 0cd1 mov al, byte ptr es:[di] */
  AH = 0;  /* 0cd4 xor ah, ah */
  PUSH(AX);  /* 0cd6 push ax */
  { uint16_t a_ = (uint16_t)(BP - 0x60); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0cd7 les di, ptr [bp - 0x60] */
  AL = RD8(ES,DI);  /* 0cda mov al, byte ptr es:[di] */
  AH = 0;  /* 0cdd xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0cdf shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ce1 les bx, ptr [bp - 0x5c] */
  BX = (uint16_t)(BX + AX);  /* 0ce4 add bx, ax */
  PUSH(RD16(ES,BX));  /* 0ce6 push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x4c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ce9 les bx, ptr [bp - 0x4c] */
  AL = RD8(ES,BX);  /* 0cec mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 0cef xor ah, ah */
  PUSH(AX);  /* 0cf1 push ax */
  CYC(16); CALLF(dos_14df_008b, 0x0cf7, SEG(0x1068));  /* 0cf2 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0cf7 add sp, 6 */
  CYC(2); goto L_0d0c;  /* 0cfa jmp 0xd0c */
 L_0cfc:
  PUSH(RD16(SS,(uint16_t)(BP - 0x94)));  /* 0cfc push word ptr [bp - 0x94] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x96)));  /* 0d00 push word ptr [bp - 0x96] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0d09, SEG(0x1068));  /* 0d04 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0d09 add sp, 4 */
  CYC(1);
 L_0d0c:
  DX = RD16(SS,(uint16_t)(BP - 0xb6));  /* 0d0c mov dx, word ptr [bp - 0xb6] */
  AX = RD16(SS,(uint16_t)(BP - 0xb8));  /* 0d10 mov ax, word ptr [bp - 0xb8] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xba)));  /* 0d14 cmp dx, word ptr [bp - 0xba] */
  CYC(4); if ((SF==OF)) { goto L_0d1d; }  /* 0d18 jge 0xd1d */
  CYC(1); POLL(); goto L_0c5b;  /* 0d1a jmp 0xc5b */
 L_0d1d:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0d28; }  /* 0d1d jg 0xd28 */
  /* 0d1f cmp ax, word ptr [bp - 0xbc]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xbc))) { goto L_0d28; }  /* 0d23 ja 0xd28 */
  CYC(1); POLL(); goto L_0c5b;  /* 0d25 jmp 0xc5b */
 L_0d28:
  AX = RD16(SS,(uint16_t)(BP - 0xbc));  /* 0d28 mov ax, word ptr [bp - 0xbc] */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0d2c les bx, ptr [bp - 0x96] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + AX));  /* 0d30 add word ptr es:[bx], ax */
  SI = RD16(ES,BX);  /* 0d33 mov si, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0d36 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x1d4),DX);  /* 0d3a mov word ptr [bp - 0x1d4], dx */
  WR16(SS,(uint16_t)(BP - 0x1d6),SI);  /* 0d3e mov word ptr [bp - 0x1d6], si */
  CYC(7);
 L_0d42:
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0d42 les bx, ptr [bp + 0xa] */
  AX = RD16(ES,BX);  /* 0d45 mov ax, word ptr es:[bx] */
  { uint16_t a_ = 0x0c54; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0d48 les bx, ptr [0xc54] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x10)));  /* 0d4c add ax, word ptr es:[bx + 0x10] */
  WR16(SS,(uint16_t)(BP - 0xd2),AX);  /* 0d50 mov word ptr [bp - 0xd2], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xbe));  /* 0d54 mov ax, word ptr [bp - 0xbe] */
  /* 0d58 cmp word ptr [bp - 0xca], ax  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0xca)) >= AX) { goto L_0d62; }  /* 0d5c jae 0xd62 */
  WR16(SS,(uint16_t)(BP - 0xca),AX);  /* 0d5e mov word ptr [bp - 0xca], ax */
  CYC(1);
 L_0d62:
  AX = RD16(SS,(uint16_t)(BP - 0xc8));  /* 0d62 mov ax, word ptr [bp - 0xc8] */
  WR16(SS,(uint16_t)(BP - 0xc8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc8)) - 1));  /* 0d66 dec word ptr [bp - 0xc8] */
  AX = op_or16(AX, AX);  /* 0d6a or ax, ax */
  CYC(4); if (!ZF) { goto L_0d71; }  /* 0d6c jne 0xd71 */
  CYC(1); goto L_1401;  /* 0d6e jmp 0x1401 */
 L_0d71:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0d71 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0d74 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0xc3);  /* 0d77 add ax, 0xc3 */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 0d7a mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0d7d mov word ptr [bp - 0x1c], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0d80 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0d83 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0xc1);  /* 0d86 add ax, 0xc1 */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 0d89 mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 0d8c mov word ptr [bp - 0x18], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0d8f mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0d92 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x66);  /* 0d95 add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0d98 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0d9b mov word ptr [bp - 0x14], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0d9e mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0da1 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0xc0);  /* 0da4 add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0da7 mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0daa mov word ptr [bp - 0x10], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0dad mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0db0 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x4);  /* 0db3 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0db6 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0db9 mov word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xca));  /* 0dbc mov ax, word ptr [bp - 0xca] */
  CX = 0;  /* 0dc0 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0dc2 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0dc5 mov word ptr [bp - 8], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x94));  /* 0dc8 mov dx, word ptr [bp - 0x94] */
  AX = RD16(SS,(uint16_t)(BP - 0x96));  /* 0dcc mov ax, word ptr [bp - 0x96] */
  AX = (uint16_t)(AX + 0xc0);  /* 0dd0 add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0dd3 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0dd6 mov word ptr [bp - 4], ax */
  CYC(34);
 L_0dd9:
  AX = RD16(SS,(uint16_t)(BP - 0xbe));  /* 0dd9 mov ax, word ptr [bp - 0xbe] */
  /* 0ddd cmp ax, 8  -- folded into the jump below */
  CYC(3); if (AX >= 0x8) { goto L_0de9; }  /* 0de0 jae 0xde9 */
  WR16(SS,(uint16_t)(BP - 0xce),AX);  /* 0de2 mov word ptr [bp - 0xce], ax */
  CYC(2); goto L_0f1e;  /* 0de6 jmp 0xf1e */
 L_0de9:
  /* 0de9 cmp word ptr [bp - 0xbe], 0xfa  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0xbe)) > 0xfa) { goto L_0e0b; }  /* 0def ja 0xe0b */
  { uint16_t a_ = (uint16_t)(BP - 0x1da); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0df1 les bx, ptr [bp - 0x1da] */
  WR16(SS,(uint16_t)(BP - 0x1da),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1da)) + 1));  /* 0df5 inc word ptr [bp - 0x1da] */
  CL = RD8(ES,BX);  /* 0df9 mov cl, byte ptr es:[bx] */
  AX = CX;  /* 0dfc mov ax, cx */
  AH = 0;  /* 0dfe xor ah, ah */
  WR16(SS,(uint16_t)(BP - 0xce),AX);  /* 0e00 mov word ptr [bp - 0xce], ax */
  WR16(SS,(uint16_t)(BP - 0xcc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xcc)) - 1));  /* 0e04 dec word ptr [bp - 0xcc] */
  CYC(8); goto L_0f1e;  /* 0e08 jmp 0xf1e */
 L_0e0b:
  AX = RD16(SS,(uint16_t)(BP - 0xcc));  /* 0e0b mov ax, word ptr [bp - 0xcc] */
  op_sub16(AX, 0x2);  /* 0e0f cmp ax, 2 */
  CYC(3); if ((CF||ZF)) { goto L_0e17; }  /* 0e12 jbe 0xe17 */
  CYC(1); goto L_0ee6;  /* 0e14 jmp 0xee6 */
 L_0e17:
  PUSH(AX);  /* 0e17 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1d8)));  /* 0e18 push word ptr [bp - 0x1d8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1da)));  /* 0e1c push word ptr [bp - 0x1da] */
  PUSH(SS);  /* 0e20 push ss */
  AX = (uint16_t)(BP - 0xce);  /* 0e21 lea ax, [bp - 0xce] */
  PUSH(AX);  /* 0e25 push ax */
  CYC(7); CALLF(fn_1ca1_000c, 0x0e2b, SEG(0x1068));  /* 0e26 lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 0e2b add sp, 0xa */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0e2e les bx, ptr [bp - 0x1c] */
  WR8(ES,BX,(uint8_t)(RD8(ES,BX) + 1));  /* 0e31 inc byte ptr es:[bx] */
  AL = RD8(ES,BX);  /* 0e34 mov al, byte ptr es:[bx] */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0e37 cmp byte ptr [0xb010], 0 */
  CYC(6); if (!ZF) { goto L_0e66; }  /* 0e3c jne 0xe66 */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0e3e les bx, ptr [bp - 0x18] */
  CL = RD8(ES,BX);  /* 0e41 mov cl, byte ptr es:[bx] */
  CH = 0;  /* 0e44 xor ch, ch */
  PUSH(CX);  /* 0e46 push cx */
  AH = 0;  /* 0e47 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0e49 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0e4b les bx, ptr [bp - 0x14] */
  BX = (uint16_t)(BX + AX);  /* 0e4e add bx, ax */
  PUSH(RD16(ES,BX));  /* 0e50 push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0e53 les bx, ptr [bp - 0x10] */
  AL = RD8(ES,BX);  /* 0e56 mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 0e59 xor ah, ah */
  PUSH(AX);  /* 0e5b push ax */
  CYC(14); CALLF(dos_14df_008b, 0x0e61, SEG(0x1068));  /* 0e5c lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0e61 add sp, 6 */
  CYC(2); goto L_0e74;  /* 0e64 jmp 0xe74 */
 L_0e66:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0e66 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0e69 push word ptr [bp + 6] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0e71, SEG(0x1068));  /* 0e6c lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0e71 add sp, 4 */
  CYC(1);
 L_0e74:
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0e74 les bx, ptr [bp - 0xc] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0e77 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0e7b mov ax, word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0e7e les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0e81 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0e85 mov word ptr es:[bx], ax */
  WR16(SS,(uint16_t)(BP - 0x1d8),DX);  /* 0e88 mov word ptr [bp - 0x1d8], dx */
  WR16(SS,(uint16_t)(BP - 0x1da),AX);  /* 0e8c mov word ptr [bp - 0x1da], ax */
  AX = 0x1;  /* 0e90 mov ax, 1 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0xcc)), AX);  /* 0e93 cmp word ptr [bp - 0xcc], ax */
  CYC(11); if (!ZF) { goto L_0eb6; }  /* 0e97 jne 0xeb6 */
  PUSH(AX);  /* 0e99 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x1da));  /* 0e9a mov ax, word ptr [bp - 0x1da] */
  WR16(SS,(uint16_t)(BP - 0x1da),op_inc16(RD16(SS,(uint16_t)(BP - 0x1da))));  /* 0e9e inc word ptr [bp - 0x1da] */
  CX = RD16(SS,(uint16_t)(BP - 0x1d8));  /* 0ea2 mov cx, word ptr [bp - 0x1d8] */
  PUSH(CX);  /* 0ea6 push cx */
  PUSH(AX);  /* 0ea7 push ax */
  PUSH(SS);  /* 0ea8 push ss */
  AX = (uint16_t)(BP - 0xcd);  /* 0ea9 lea ax, [bp - 0xcd] */
  PUSH(AX);  /* 0ead push ax */
  CYC(10); CALLF(fn_1ca1_000c, 0x0eb3, SEG(0x1068));  /* 0eae lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 0eb3 add sp, 0xa */
  CYC(1);
 L_0eb6:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0eb6 les bx, ptr [bp - 0x10] */
  op_sub8(RD8(ES,BX), 0xff);  /* 0eb9 cmp byte ptr es:[bx], 0xff */
  CYC(3); if (!ZF) { goto L_0ecc; }  /* 0ebd jne 0xecc */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ebf les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0ec2 mov dx, word ptr es:[bx + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 0ec6 mov ax, word ptr es:[bx + 8] */
  CYC(4); goto L_0ee0;  /* 0eca jmp 0xee0 */
 L_0ecc:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ecc les bx, ptr [bp + 6] */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0ecf mov al, byte ptr es:[bx + 0xc3] */
  AH = 0;  /* 0ed4 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0ed6 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 0ed8 add bx, ax */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0eda mov ax, word ptr es:[bx + 0xc] */
  DX = op_xor16(DX, DX);  /* 0ede xor dx, dx */
  CYC(7);
 L_0ee0:
  WR16(SS,(uint16_t)(BP - 0xcc),AX);  /* 0ee0 mov word ptr [bp - 0xcc], ax */
  CYC(2); goto L_0f0a;  /* 0ee4 jmp 0xf0a */
 L_0ee6:
  AX = 0x2;  /* 0ee6 mov ax, 2 */
  PUSH(AX);  /* 0ee9 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1d8)));  /* 0eea push word ptr [bp - 0x1d8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1da)));  /* 0eee push word ptr [bp - 0x1da] */
  PUSH(SS);  /* 0ef2 push ss */
  BX = (uint16_t)(BP - 0xce);  /* 0ef3 lea bx, [bp - 0xce] */
  PUSH(BX);  /* 0ef7 push bx */
  CYC(8); CALLF(fn_1ca1_000c, 0x0efd, SEG(0x1068));  /* 0ef8 lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 0efd add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x1da),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1da)) + 0x2));  /* 0f00 add word ptr [bp - 0x1da], 2 */
  WR16(SS,(uint16_t)(BP - 0xcc),op_add16(RD16(SS,(uint16_t)(BP - 0xcc)), 0xfffe));  /* 0f05 add word ptr [bp - 0xcc], -2 */
  CYC(3);
 L_0f0a:
  AX = 0x2;  /* 0f0a mov ax, 2 */
  PUSH(AX);  /* 0f0d push ax */
  PUSH(SS);  /* 0f0e push ss */
  AX = (uint16_t)(BP - 0xce);  /* 0f0f lea ax, [bp - 0xce] */
  PUSH(AX);  /* 0f13 push ax */
  PUSH(SS);  /* 0f14 push ss */
  PUSH(AX);  /* 0f15 push ax */
  CYC(8); CALLF(fn_1a25_004c, 0x0f1b, SEG(0x1068));  /* 0f16 lcall 0x1a25, 0x4c */
  SP = (uint16_t)(SP + 0xa);  /* 0f1b add sp, 0xa */
  CYC(1);
 L_0f1e:
  DX = RD16(SS,(uint16_t)(BP - 0x1e0));  /* 0f1e mov dx, word ptr [bp - 0x1e0] */
  AX = RD16(SS,(uint16_t)(BP - 0x1e2));  /* 0f22 mov ax, word ptr [bp - 0x1e2] */
  WR16(SS,(uint16_t)(BP - 0x1dc),DX);  /* 0f26 mov word ptr [bp - 0x1dc], dx */
  WR16(SS,(uint16_t)(BP - 0x1de),AX);  /* 0f2a mov word ptr [bp - 0x1de], ax */
  /* 0f2e cmp word ptr [bp - 0xce], 0  -- folded into the jump below */
  CYC(6); if (RD16(SS,(uint16_t)(BP - 0xce)) != 0x0) { goto L_0f38; }  /* 0f33 jne 0xf38 */
  CYC(1); goto L_105f;  /* 0f35 jmp 0x105f */
 L_0f38:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0f38 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0f3b mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0xc3);  /* 0f3e add ax, 0xc3 */
  WR16(SS,(uint16_t)(BP - 0x46),DX);  /* 0f41 mov word ptr [bp - 0x46], dx */
  WR16(SS,(uint16_t)(BP - 0x48),AX);  /* 0f44 mov word ptr [bp - 0x48], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0f47 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0f4a mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0xc1);  /* 0f4d add ax, 0xc1 */
  WR16(SS,(uint16_t)(BP - 0x42),DX);  /* 0f50 mov word ptr [bp - 0x42], dx */
  WR16(SS,(uint16_t)(BP - 0x44),AX);  /* 0f53 mov word ptr [bp - 0x44], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0f56 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0f59 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x66);  /* 0f5c add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0x3e),DX);  /* 0f5f mov word ptr [bp - 0x3e], dx */
  WR16(SS,(uint16_t)(BP - 0x40),AX);  /* 0f62 mov word ptr [bp - 0x40], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0f65 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0f68 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0xc0);  /* 0f6b add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x3a),DX);  /* 0f6e mov word ptr [bp - 0x3a], dx */
  WR16(SS,(uint16_t)(BP - 0x3c),AX);  /* 0f71 mov word ptr [bp - 0x3c], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0f74 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0f77 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x4);  /* 0f7a add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0f7d mov word ptr [bp - 0x36], dx */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0f80 mov word ptr [bp - 0x38], ax */
  CYC(25);
 L_0f83:
  AX = RD16(SS,(uint16_t)(BP - 0xcc));  /* 0f83 mov ax, word ptr [bp - 0xcc] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0xce)), AX);  /* 0f87 cmp word ptr [bp - 0xce], ax */
  CYC(3); if (!CF) { goto L_0f93; }  /* 0f8b jae 0xf93 */
  DI = RD16(SS,(uint16_t)(BP - 0xce));  /* 0f8d mov di, word ptr [bp - 0xce] */
  CYC(2); goto L_0f95;  /* 0f91 jmp 0xf95 */
 L_0f93:
  DI = AX;  /* 0f93 mov di, ax */
  CYC(1);
 L_0f95:
  PUSH(DI);  /* 0f95 push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1d8)));  /* 0f96 push word ptr [bp - 0x1d8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1da)));  /* 0f9a push word ptr [bp - 0x1da] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1dc)));  /* 0f9e push word ptr [bp - 0x1dc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1de)));  /* 0fa2 push word ptr [bp - 0x1de] */
  CYC(6); CALLF(fn_1ca1_000c, 0x0fab, SEG(0x1068));  /* 0fa6 lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 0fab add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0xcc),op_sub16(RD16(SS,(uint16_t)(BP - 0xcc)), DI));  /* 0fae sub word ptr [bp - 0xcc], di */
  CYC(3); if (ZF) { goto L_0fb7; }  /* 0fb2 je 0xfb7 */
  CYC(1); goto L_1049;  /* 0fb4 jmp 0x1049 */
 L_0fb7:
  { uint16_t a_ = (uint16_t)(BP - 0x48); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0fb7 les bx, ptr [bp - 0x48] */
  WR8(ES,BX,(uint8_t)(RD8(ES,BX) + 1));  /* 0fba inc byte ptr es:[bx] */
  AL = RD8(ES,BX);  /* 0fbd mov al, byte ptr es:[bx] */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0fc0 cmp byte ptr [0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0fef; }  /* 0fc5 jne 0xfef */
  { uint16_t a_ = (uint16_t)(BP - 0x44); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0fc7 les bx, ptr [bp - 0x44] */
  CL = RD8(ES,BX);  /* 0fca mov cl, byte ptr es:[bx] */
  CH = 0;  /* 0fcd xor ch, ch */
  PUSH(CX);  /* 0fcf push cx */
  AH = 0;  /* 0fd0 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0fd2 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x40); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0fd4 les bx, ptr [bp - 0x40] */
  BX = (uint16_t)(BX + AX);  /* 0fd7 add bx, ax */
  PUSH(RD16(ES,BX));  /* 0fd9 push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x3c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0fdc les bx, ptr [bp - 0x3c] */
  AL = RD8(ES,BX);  /* 0fdf mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 0fe2 xor ah, ah */
  PUSH(AX);  /* 0fe4 push ax */
  CYC(14); CALLF(dos_14df_008b, 0x0fea, SEG(0x1068));  /* 0fe5 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0fea add sp, 6 */
  CYC(2); goto L_0ffd;  /* 0fed jmp 0xffd */
 L_0fef:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0fef push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0ff2 push word ptr [bp + 6] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0ffa, SEG(0x1068));  /* 0ff5 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0ffa add sp, 4 */
  CYC(1);
 L_0ffd:
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ffd les bx, ptr [bp - 0x38] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 1000 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 1004 mov ax, word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1007 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 100a mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 100e mov word ptr es:[bx], ax */
  WR16(SS,(uint16_t)(BP - 0x1d8),DX);  /* 1011 mov word ptr [bp - 0x1d8], dx */
  WR16(SS,(uint16_t)(BP - 0x1da),AX);  /* 1015 mov word ptr [bp - 0x1da], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x3c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 1019 les si, ptr [bp - 0x3c] */
  /* 101c cmp byte ptr es:[si], 0xff  -- folded into the jump below */
  CYC(11); if (RD8(ES,SI) != 0xff) { goto L_102f; }  /* 1020 jne 0x102f */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 1022 les si, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 1025 mov dx, word ptr es:[si + 0xa] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 1029 mov ax, word ptr es:[si + 8] */
  CYC(4); goto L_1043;  /* 102d jmp 0x1043 */
 L_102f:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 102f les si, ptr [bp + 6] */
  AL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 1032 mov al, byte ptr es:[si + 0xc3] */
  AH = 0;  /* 1037 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 1039 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 103b add bx, ax */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 103d mov ax, word ptr es:[bx + 0xc] */
  DX = 0;  /* 1041 xor dx, dx */
  CYC(7);
 L_1043:
  WR16(SS,(uint16_t)(BP - 0xcc),AX);  /* 1043 mov word ptr [bp - 0xcc], ax */
  CYC(2); goto L_104d;  /* 1047 jmp 0x104d */
 L_1049:
  WR16(SS,(uint16_t)(BP - 0x1da),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1da)) + DI));  /* 1049 add word ptr [bp - 0x1da], di */
  CYC(1);
 L_104d:
  WR16(SS,(uint16_t)(BP - 0xce),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xce)) - DI));  /* 104d sub word ptr [bp - 0xce], di */
  WR16(SS,(uint16_t)(BP - 0x1de),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1de)) + DI));  /* 1051 add word ptr [bp - 0x1de], di */
  /* 1055 cmp word ptr [bp - 0xce], 0  -- folded into the jump below */
  CYC(4); if (RD16(SS,(uint16_t)(BP - 0xce)) == 0x0) { goto L_105f; }  /* 105a je 0x105f */
  CYC(1); POLL(); goto L_0f83;  /* 105c jmp 0xf83 */
 L_105f:
  DX = RD16(SS,(uint16_t)(BP - 0x1e0));  /* 105f mov dx, word ptr [bp - 0x1e0] */
  AX = RD16(SS,(uint16_t)(BP - 0x1e2));  /* 1063 mov ax, word ptr [bp - 0x1e2] */
  WR16(SS,(uint16_t)(BP - 0x1dc),DX);  /* 1067 mov word ptr [bp - 0x1dc], dx */
  WR16(SS,(uint16_t)(BP - 0x1de),AX);  /* 106b mov word ptr [bp - 0x1de], ax */
  CX = RD16(SS,(uint16_t)(BP - 0xbe));  /* 106f mov cx, word ptr [bp - 0xbe] */
  BX = 0x8;  /* 1073 mov bx, 8 */
  /* 1076 cmp cx, bx  -- folded into the jump below */
  CYC(8); if (CX < BX) { goto L_107d; }  /* 1078 jb 0x107d */
  CYC(1); goto L_111a;  /* 107a jmp 0x111a */
 L_107d:
  op_sub16(RD16(SS,(uint16_t)(BP - 0xc2)), BX);  /* 107d cmp word ptr [bp - 0xc2], bx */
  CYC(2); if (!ZF) { goto L_1099; }  /* 1081 jne 0x1099 */
  PUSH(CX);  /* 1083 push cx */
  PUSH(DX);  /* 1084 push dx */
  PUSH(AX);  /* 1085 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e8)));  /* 1086 push word ptr [bp - 0x1e8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1ea)));  /* 108a push word ptr [bp - 0x1ea] */
  CYC(6); CALLF(fn_1ca1_000c, 0x1093, SEG(0x1068));  /* 108e lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 1093 add sp, 0xa */
  CYC(2); goto L_11ce;  /* 1096 jmp 0x11ce */
 L_1099:
  AX = RD16(SS,(uint16_t)(BP - 0xbe));  /* 1099 mov ax, word ptr [bp - 0xbe] */
  AX = (uint16_t)(AX << 1);  /* 109d shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 109f shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 10a1 shl ax, 1 */
  DX = 0;  /* 10a3 xor dx, dx */
  op_div16(RD16(SS,(uint16_t)(BP - 0xc2)), 0x106810a5u);  /* 10a5 div word ptr [bp - 0xc2] */
  DI = AX;  /* 10a9 mov di, ax */
  DX = RD16(SS,(uint16_t)(BP - 0x1e8));  /* 10ab mov dx, word ptr [bp - 0x1e8] */
  AX = RD16(SS,(uint16_t)(BP - 0x1ea));  /* 10af mov ax, word ptr [bp - 0x1ea] */
  WR16(SS,(uint16_t)(BP - 0x1e4),DX);  /* 10b3 mov word ptr [bp - 0x1e4], dx */
  WR16(SS,(uint16_t)(BP - 0x1e6),AX);  /* 10b7 mov word ptr [bp - 0x1e6], ax */
  AX = DI;  /* 10bb mov ax, di */
  DI = (uint16_t)(DI - 1);  /* 10bd dec di */
  AX = op_or16(AX, AX);  /* 10be or ax, ax */
  CYC(15); if (!ZF) { goto L_10c5; }  /* 10c0 jne 0x10c5 */
  CYC(1); goto L_11ce;  /* 10c2 jmp 0x11ce */
 L_10c5:
  { uint16_t a_ = (uint16_t)(BP - 0x1de); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 10c5 les bx, ptr [bp - 0x1de] */
  AL = RD8(ES,BX);  /* 10c9 mov al, byte ptr es:[bx] */
  AX = op_and16(AX, 0xf0);  /* 10cc and ax, 0xf0 */
  CX = 0x4;  /* 10cf mov cx, 4 */
  AX = op_sar16(AX, CL);  /* 10d2 sar ax, cl */
  DX = AX;  /* 10d4 mov dx, ax */
  AX = DX;  /* 10d6 mov ax, dx */
  AH = 0;  /* 10d8 xor ah, ah */
  SI = AX;  /* 10da mov si, ax */
  AL = RD8(SS,(uint16_t)(BP + SI - 0x1d2));  /* 10dc mov al, byte ptr [bp + si - 0x1d2] */
  { uint16_t a_ = (uint16_t)(BP - 0x1e6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 10e0 les bx, ptr [bp - 0x1e6] */
  WR16(SS,(uint16_t)(BP - 0x1e6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e6)) + 1));  /* 10e4 inc word ptr [bp - 0x1e6] */
  WR8(ES,BX,AL);  /* 10e8 mov byte ptr es:[bx], al */
  { uint16_t a_ = (uint16_t)(BP - 0x1de); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 10eb les bx, ptr [bp - 0x1de] */
  DL = RD8(ES,BX);  /* 10ef mov dl, byte ptr es:[bx] */
  DL = (uint8_t)(DL & 0xf);  /* 10f2 and dl, 0xf */
  AX = DX;  /* 10f5 mov ax, dx */
  AH = 0;  /* 10f7 xor ah, ah */
  SI = AX;  /* 10f9 mov si, ax */
  AL = RD8(SS,(uint16_t)(BP + SI - 0x1d2));  /* 10fb mov al, byte ptr [bp + si - 0x1d2] */
  { uint16_t a_ = (uint16_t)(BP - 0x1e6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 10ff les bx, ptr [bp - 0x1e6] */
  WR16(SS,(uint16_t)(BP - 0x1e6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e6)) + 1));  /* 1103 inc word ptr [bp - 0x1e6] */
  WR8(ES,BX,AL);  /* 1107 mov byte ptr es:[bx], al */
  WR16(SS,(uint16_t)(BP - 0x1de),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1de)) + 1));  /* 110a inc word ptr [bp - 0x1de] */
  AX = DI;  /* 110e mov ax, di */
  DI = (uint16_t)(DI - 1);  /* 1110 dec di */
  AX = op_or16(AX, AX);  /* 1111 or ax, ax */
  CYC(28); if (!ZF) { goto L_1118; }  /* 1113 jne 0x1118 */
  CYC(1); goto L_11ce;  /* 1115 jmp 0x11ce */
 L_1118:
  CYC(1); POLL(); goto L_10c5;  /* 1118 jmp 0x10c5 */
 L_111a:
  /* 111a cmp word ptr [bp - 0xc2], 4  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0xc2)) != 0x4) { goto L_115c; }  /* 111f jne 0x115c */
  AX = RD16(SS,(uint16_t)(BP - 0xbe));  /* 1121 mov ax, word ptr [bp - 0xbe] */
  /* 1125 cmp ax, word ptr [bp - 0xca]  -- folded into the jump below */
  CYC(3); if (AX == RD16(SS,(uint16_t)(BP - 0xca))) { goto L_115c; }  /* 1129 je 0x115c */
  PUSH(SS);  /* 112b push ss */
  AX = (uint16_t)(BP - 0x1d2);  /* 112c lea ax, [bp - 0x1d2] */
  PUSH(AX);  /* 1130 push ax */
  BX = (uint16_t)(BP - 0x98);  /* 1131 lea bx, [bp - 0x98] */
  CX = 0x3;  /* 1135 mov cx, 3 */
  CYC(5);
 L_1138:
  PUSH(RD16(SS,BX));  /* 1138 push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 113b sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_1138; }  /* 113e loop 0x1138 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xca)));  /* 1140 push word ptr [bp - 0xca] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e8)));  /* 1144 push word ptr [bp - 0x1e8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1ea)));  /* 1148 push word ptr [bp - 0x1ea] */
  PUSH(SS);  /* 114c push ss */
  AX = (uint16_t)(BP - 0x1de);  /* 114d lea ax, [bp - 0x1de] */
  PUSH(AX);  /* 1151 push ax */
  CYC(7); CALLF(fn_138e_02b6, 0x1157, SEG(0x1068));  /* 1152 lcall 0x138e, 0x2b6 */
  SP = (uint16_t)(SP + 0x14);  /* 1157 add sp, 0x14 */
  CYC(2); goto L_11ce;  /* 115a jmp 0x11ce */
 L_115c:
  op_sub16(RD16(SS,(uint16_t)(BP - 0xc2)), 0x4);  /* 115c cmp word ptr [bp - 0xc2], 4 */
  CYC(2); if (!ZF) { goto L_1185; }  /* 1161 jne 0x1185 */
  PUSH(SS);  /* 1163 push ss */
  AX = (uint16_t)(BP - 0x1d2);  /* 1164 lea ax, [bp - 0x1d2] */
  PUSH(AX);  /* 1168 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xca)));  /* 1169 push word ptr [bp - 0xca] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e8)));  /* 116d push word ptr [bp - 0x1e8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1ea)));  /* 1171 push word ptr [bp - 0x1ea] */
  PUSH(SS);  /* 1175 push ss */
  AX = (uint16_t)(BP - 0x1de);  /* 1176 lea ax, [bp - 0x1de] */
  PUSH(AX);  /* 117a push ax */
  CYC(10); CALLF(fn_138e_01a4, 0x1180, SEG(0x1068));  /* 117b lcall 0x138e, 0x1a4 */
  SP = (uint16_t)(SP + 0xe);  /* 1180 add sp, 0xe */
  CYC(2); goto L_11ce;  /* 1183 jmp 0x11ce */
 L_1185:
  AX = RD16(SS,(uint16_t)(BP - 0xbe));  /* 1185 mov ax, word ptr [bp - 0xbe] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0xca)), AX);  /* 1189 cmp word ptr [bp - 0xca], ax */
  CYC(3); if (ZF) { goto L_11ae; }  /* 118d je 0x11ae */
  PUSH(SS);  /* 118f push ss */
  BX = (uint16_t)(BP - 0x1d2);  /* 1190 lea bx, [bp - 0x1d2] */
  PUSH(BX);  /* 1194 push bx */
  PUSH(AX);  /* 1195 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e8)));  /* 1196 push word ptr [bp - 0x1e8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1ea)));  /* 119a push word ptr [bp - 0x1ea] */
  PUSH(SS);  /* 119e push ss */
  AX = (uint16_t)(BP - 0x1de);  /* 119f lea ax, [bp - 0x1de] */
  PUSH(AX);  /* 11a3 push ax */
  CYC(10); CALLF(fn_138e_00d7, 0x11a9, SEG(0x1068));  /* 11a4 lcall 0x138e, 0xd7 */
  SP = (uint16_t)(SP + 0xe);  /* 11a9 add sp, 0xe */
  CYC(2); goto L_11ce;  /* 11ac jmp 0x11ce */
 L_11ae:
  PUSH(SS);  /* 11ae push ss */
  AX = (uint16_t)(BP - 0x1d2);  /* 11af lea ax, [bp - 0x1d2] */
  PUSH(AX);  /* 11b3 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xca)));  /* 11b4 push word ptr [bp - 0xca] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e8)));  /* 11b8 push word ptr [bp - 0x1e8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1ea)));  /* 11bc push word ptr [bp - 0x1ea] */
  PUSH(SS);  /* 11c0 push ss */
  AX = (uint16_t)(BP - 0x1de);  /* 11c1 lea ax, [bp - 0x1de] */
  PUSH(AX);  /* 11c5 push ax */
  CYC(10); CALLF(fn_138e_00d7, 0x11cb, SEG(0x1068));  /* 11c6 lcall 0x138e, 0xd7 */
  SP = (uint16_t)(SP + 0xe);  /* 11cb add sp, 0xe */
  CYC(1);
 L_11ce:
  op_sub16(RD16(SS,(uint16_t)(BP - 0xc4)), 0x0);  /* 11ce cmp word ptr [bp - 0xc4], 0 */
  CYC(2); if (ZF) { goto L_11fc; }  /* 11d3 je 0x11fc */
  AX = 0x280;  /* 11d5 mov ax, 0x280 */
  PUSH(AX);  /* 11d8 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e8)));  /* 11d9 push word ptr [bp - 0x1e8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1ea)));  /* 11dd push word ptr [bp - 0x1ea] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xca)));  /* 11e1 push word ptr [bp - 0xca] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xd2)));  /* 11e5 push word ptr [bp - 0xd2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xd0)));  /* 11e9 push word ptr [bp - 0xd0] */
  CYC(8); CALLF(fn_1ca5_043c, 0x11f2, SEG(0x1068));  /* 11ed lcall 0x1ca5, 0x43c */
  SP = (uint16_t)(SP + 0xc);  /* 11f2 add sp, 0xc */
  WR16(SS,(uint16_t)(BP - 0xd2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xd2)) + 1));  /* 11f5 inc word ptr [bp - 0xd2] */
  CYC(3); goto L_13f2;  /* 11f9 jmp 0x13f2 */
 L_11fc:
  PUSH(RD16(SS,(uint16_t)(BP - 0xca)));  /* 11fc push word ptr [bp - 0xca] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e8)));  /* 1200 push word ptr [bp - 0x1e8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1ea)));  /* 1204 push word ptr [bp - 0x1ea] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1d4)));  /* 1208 push word ptr [bp - 0x1d4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1d6)));  /* 120c push word ptr [bp - 0x1d6] */
  CYC(6); CALLF(fn_1ca1_000c, 0x1215, SEG(0x1068));  /* 1210 lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 1215 add sp, 0xa */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 1218 mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 121b mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0xba),DX);  /* 121e mov word ptr [bp - 0xba], dx */
  WR16(SS,(uint16_t)(BP - 0xbc),AX);  /* 1222 mov word ptr [bp - 0xbc], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1226 les bx, ptr [bp - 4] */
  CL = RD8(ES,BX);  /* 1229 mov cl, byte ptr es:[bx] */
  BL = 0xff;  /* 122c mov bl, 0xff */
  /* 122e cmp cl, bl  -- folded into the jump below */
  CYC(10); if (CL != BL) { goto L_1235; }  /* 1230 jne 0x1235 */
  CYC(1); goto L_13d8;  /* 1232 jmp 0x13d8 */
 L_1235:
  /* 1235 cmp cl, bl  -- folded into the jump below */
  CYC(2); if (CL != BL) { goto L_125f; }  /* 1237 jne 0x125f */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1239 les bx, ptr [bp - 0x96] */
  CX = RD16(ES,(uint16_t)(BX + 0xa));  /* 123d mov cx, word ptr es:[bx + 0xa] */
  SI = RD16(ES,(uint16_t)(BX + 0x8));  /* 1241 mov si, word ptr es:[bx + 8] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 1245 mov dx, word ptr es:[bx + 2] */
  DI = RD16(ES,BX);  /* 1249 mov di, word ptr es:[bx] */
  AX = DI;  /* 124c mov ax, di */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 124e mov dx, word ptr es:[bx + 6] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 1252 mov bx, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - BX);  /* 1256 sub ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1258 cdq  */
  SI = op_sub16(SI, AX);  /* 1259 sub si, ax */
  CX = op_sbb16(CX, DX);  /* 125b sbb cx, dx */
  CYC(13); goto L_128b;  /* 125d jmp 0x128b */
 L_125f:
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 125f les bx, ptr [bp - 0x96] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 1263 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 1268 xor ch, ch */
  CX = (uint16_t)(CX << 1);  /* 126a shl cx, 1 */
  BX = (uint16_t)(BX + CX);  /* 126c add bx, cx */
  SI = RD16(ES,(uint16_t)(BX + 0xc));  /* 126e mov si, word ptr es:[bx + 0xc] */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1272 les bx, ptr [bp - 0x96] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 1276 mov cx, word ptr es:[bx + 2] */
  DI = RD16(ES,BX);  /* 127a mov di, word ptr es:[bx] */
  CX = RD16(ES,(uint16_t)(BX + 0x6));  /* 127d mov cx, word ptr es:[bx + 6] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 1281 mov bx, word ptr es:[bx + 4] */
  DI = (uint16_t)(DI - BX);  /* 1285 sub di, bx */
  SI = (uint16_t)(SI - DI);  /* 1287 sub si, di */
  CX = 0;  /* 1289 xor cx, cx */
  CYC(14);
 L_128b:
  WR16(SS,(uint16_t)(BP - 0xb6),CX);  /* 128b mov word ptr [bp - 0xb6], cx */
  WR16(SS,(uint16_t)(BP - 0xb8),SI);  /* 128f mov word ptr [bp - 0xb8], si */
  op_sub16(CX, RD16(SS,(uint16_t)(BP - 0x6)));  /* 1293 cmp cx, word ptr [bp - 6] */
  CYC(4); if ((ZF||SF!=OF)) { goto L_129b; }  /* 1296 jle 0x129b */
  CYC(1); goto L_13d8;  /* 1298 jmp 0x13d8 */
 L_129b:
  CYC(1); if ((SF!=OF)) { goto L_12a5; }  /* 129b jl 0x12a5 */
  /* 129d cmp si, word ptr [bp - 8]  -- folded into the jump below */
  CYC(2); if (SI <= RD16(SS,(uint16_t)(BP - 0x8))) { goto L_12a5; }  /* 12a0 jbe 0x12a5 */
  CYC(1); goto L_13d8;  /* 12a2 jmp 0x13d8 */
 L_12a5:
  DX = RD16(SS,(uint16_t)(BP - 0x94));  /* 12a5 mov dx, word ptr [bp - 0x94] */
  AX = RD16(SS,(uint16_t)(BP - 0x96));  /* 12a9 mov ax, word ptr [bp - 0x96] */
  AX = (uint16_t)(AX + 0xc3);  /* 12ad add ax, 0xc3 */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 12b0 mov word ptr [bp - 0x32], dx */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 12b3 mov word ptr [bp - 0x34], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x94));  /* 12b6 mov dx, word ptr [bp - 0x94] */
  AX = RD16(SS,(uint16_t)(BP - 0x96));  /* 12ba mov ax, word ptr [bp - 0x96] */
  AX = (uint16_t)(AX + 0x66);  /* 12be add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 12c1 mov word ptr [bp - 0x2e], dx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 12c4 mov word ptr [bp - 0x30], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x94));  /* 12c7 mov dx, word ptr [bp - 0x94] */
  AX = RD16(SS,(uint16_t)(BP - 0x96));  /* 12cb mov ax, word ptr [bp - 0x96] */
  AX = (uint16_t)(AX + 0xc);  /* 12cf add ax, 0xc */
  WR16(SS,(uint16_t)(BP - 0x2a),DX);  /* 12d2 mov word ptr [bp - 0x2a], dx */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 12d5 mov word ptr [bp - 0x2c], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x94));  /* 12d8 mov dx, word ptr [bp - 0x94] */
  AX = RD16(SS,(uint16_t)(BP - 0x96));  /* 12dc mov ax, word ptr [bp - 0x96] */
  AX = (uint16_t)(AX + 0x4);  /* 12e0 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 12e3 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 12e6 mov word ptr [bp - 0x28], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x94));  /* 12e9 mov dx, word ptr [bp - 0x94] */
  AX = RD16(SS,(uint16_t)(BP - 0x96));  /* 12ed mov ax, word ptr [bp - 0x96] */
  AX = (uint16_t)(AX + 0xc1);  /* 12f1 add ax, 0xc1 */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 12f4 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 12f7 mov word ptr [bp - 0x24], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x94));  /* 12fa mov dx, word ptr [bp - 0x94] */
  AX = RD16(SS,(uint16_t)(BP - 0x96));  /* 12fe mov ax, word ptr [bp - 0x96] */
  AX = (uint16_t)(AX + 0xc0);  /* 1302 add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 1305 mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 1308 mov word ptr [bp - 0x20], ax */
  CYC(30);
 L_130b:
  DX = RD16(SS,(uint16_t)(BP - 0xb6));  /* 130b mov dx, word ptr [bp - 0xb6] */
  AX = RD16(SS,(uint16_t)(BP - 0xb8));  /* 130f mov ax, word ptr [bp - 0xb8] */
  WR16(SS,(uint16_t)(BP - 0xbc),op_sub16(RD16(SS,(uint16_t)(BP - 0xbc)), AX));  /* 1313 sub word ptr [bp - 0xbc], ax */
  WR16(SS,(uint16_t)(BP - 0xba),op_sbb16(RD16(SS,(uint16_t)(BP - 0xba)), DX));  /* 1317 sbb word ptr [bp - 0xba], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 131b les bx, ptr [bp - 0x34] */
  AL = RD8(ES,BX);  /* 131e mov al, byte ptr es:[bx] */
  AH = 0;  /* 1321 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 1323 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x30); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 1325 les si, ptr [bp - 0x30] */
  SI = (uint16_t)(SI + AX);  /* 1328 add si, ax */
  /* 132a cmp word ptr es:[si + 2], 0xff  -- folded into the jump below */
  CYC(12); if (RD16(ES,(uint16_t)(SI + 0x2)) != 0xff) { goto L_1335; }  /* 1330 jne 0x1335 */
  CYC(1); goto L_13bc;  /* 1332 jmp 0x13bc */
 L_1335:
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 1335 les si, ptr [bp - 0x34] */
  WR8(ES,SI,(uint8_t)(RD8(ES,SI) + 1));  /* 1338 inc byte ptr es:[si] */
  AL = RD8(ES,SI);  /* 133b mov al, byte ptr es:[si] */
  AH = 0;  /* 133e xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 1340 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 1342 les di, ptr [bp - 0x2c] */
  DI = (uint16_t)(DI + AX);  /* 1345 add di, ax */
  AX = RD16(ES,DI);  /* 1347 mov ax, word ptr es:[di] */
  CX = 0;  /* 134a xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xb6),CX);  /* 134c mov word ptr [bp - 0xb6], cx */
  WR16(SS,(uint16_t)(BP - 0xb8),AX);  /* 1350 mov word ptr [bp - 0xb8], ax */
  op_sub16(CX, RD16(SS,(uint16_t)(BP - 0xba)));  /* 1354 cmp cx, word ptr [bp - 0xba] */
  CYC(13); if ((SF!=OF)) { goto L_13bc; }  /* 1358 jl 0x13bc */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_1362; }  /* 135a jg 0x1362 */
  /* 135c cmp ax, word ptr [bp - 0xbc]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP - 0xbc))) { goto L_13bc; }  /* 1360 jbe 0x13bc */
 L_1362:
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 1362 les di, ptr [bp - 0x28] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 1365 mov dx, word ptr es:[di + 2] */
  AX = RD16(ES,DI);  /* 1369 mov ax, word ptr es:[di] */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 136c les di, ptr [bp - 0x96] */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 1370 mov word ptr es:[di + 2], dx */
  WR16(ES,DI,AX);  /* 1374 mov word ptr es:[di], ax */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 1377 cmp byte ptr [0xb010], 0 */
  CYC(8); if (!ZF) { goto L_13ac; }  /* 137c jne 0x13ac */
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 137e les di, ptr [bp - 0x24] */
  AL = RD8(ES,DI);  /* 1381 mov al, byte ptr es:[di] */
  AH = 0;  /* 1384 xor ah, ah */
  PUSH(AX);  /* 1386 push ax */
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 1387 les di, ptr [bp - 0x34] */
  AL = RD8(ES,DI);  /* 138a mov al, byte ptr es:[di] */
  AH = 0;  /* 138d xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 138f shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x30); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1391 les bx, ptr [bp - 0x30] */
  BX = (uint16_t)(BX + AX);  /* 1394 add bx, ax */
  PUSH(RD16(ES,BX));  /* 1396 push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1399 les bx, ptr [bp - 0x20] */
  AL = RD8(ES,BX);  /* 139c mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 139f xor ah, ah */
  PUSH(AX);  /* 13a1 push ax */
  CYC(16); CALLF(dos_14df_008b, 0x13a7, SEG(0x1068));  /* 13a2 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 13a7 add sp, 6 */
  CYC(2); goto L_13bc;  /* 13aa jmp 0x13bc */
 L_13ac:
  PUSH(RD16(SS,(uint16_t)(BP - 0x94)));  /* 13ac push word ptr [bp - 0x94] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x96)));  /* 13b0 push word ptr [bp - 0x96] */
  CYC(3); CALLF(fn_125b_0e2f, 0x13b9, SEG(0x1068));  /* 13b4 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 13b9 add sp, 4 */
  CYC(1);
 L_13bc:
  DX = RD16(SS,(uint16_t)(BP - 0xb6));  /* 13bc mov dx, word ptr [bp - 0xb6] */
  AX = RD16(SS,(uint16_t)(BP - 0xb8));  /* 13c0 mov ax, word ptr [bp - 0xb8] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xba)));  /* 13c4 cmp dx, word ptr [bp - 0xba] */
  CYC(4); if ((SF==OF)) { goto L_13cd; }  /* 13c8 jge 0x13cd */
  CYC(1); POLL(); goto L_130b;  /* 13ca jmp 0x130b */
 L_13cd:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_13d8; }  /* 13cd jg 0x13d8 */
  /* 13cf cmp ax, word ptr [bp - 0xbc]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xbc))) { goto L_13d8; }  /* 13d3 ja 0x13d8 */
  CYC(1); POLL(); goto L_130b;  /* 13d5 jmp 0x130b */
 L_13d8:
  AX = RD16(SS,(uint16_t)(BP - 0xbc));  /* 13d8 mov ax, word ptr [bp - 0xbc] */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 13dc les bx, ptr [bp - 0x96] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + AX));  /* 13e0 add word ptr es:[bx], ax */
  SI = RD16(ES,BX);  /* 13e3 mov si, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 13e6 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x1d4),DX);  /* 13ea mov word ptr [bp - 0x1d4], dx */
  WR16(SS,(uint16_t)(BP - 0x1d6),SI);  /* 13ee mov word ptr [bp - 0x1d6], si */
  CYC(7);
 L_13f2:
  AX = RD16(SS,(uint16_t)(BP - 0xc8));  /* 13f2 mov ax, word ptr [bp - 0xc8] */
  WR16(SS,(uint16_t)(BP - 0xc8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc8)) - 1));  /* 13f6 dec word ptr [bp - 0xc8] */
  AX = op_or16(AX, AX);  /* 13fa or ax, ax */
  CYC(4); if (ZF) { goto L_1401; }  /* 13fc je 0x1401 */
  CYC(1); POLL(); goto L_0dd9;  /* 13fe jmp 0xdd9 */
 L_1401:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e8)));  /* 1401 push word ptr [bp - 0x1e8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1ea)));  /* 1405 push word ptr [bp - 0x1ea] */
  CYC(3); CALLF(fn_0962_01ba, 0x140e, SEG(0x1068));  /* 1409 lcall 0x962, 0x1ba */
  SP = op_add16(SP, 0x4);  /* 140e add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e0)));  /* 1411 push word ptr [bp - 0x1e0] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e2)));  /* 1415 push word ptr [bp - 0x1e2] */
  CYC(4); CALLF(fn_0962_01ba, 0x141e, SEG(0x1068));  /* 1419 lcall 0x962, 0x1ba */
  SP = (uint16_t)(SP + 0x4);  /* 141e add sp, 4 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0xc4)), 0x0);  /* 1421 cmp word ptr [bp - 0xc4], 0 */
  CYC(3); if (!ZF) { goto L_147c; }  /* 1426 jne 0x147c */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1428 les bx, ptr [bp - 0x96] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 142c cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_147c; }  /* 1432 je 0x147c */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 1434 cmp byte ptr [0xb010], 0 */
  CYC(2); if (!ZF) { goto L_147c; }  /* 1439 jne 0x147c */
  WR8(ES,(uint16_t)(BX + 0xc1),0x0);  /* 143b mov byte ptr es:[bx + 0xc1], 0 */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 1441 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 1445 mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 1448 mov dx, word ptr es:[bx + 6] */
  SI = RD16(ES,(uint16_t)(BX + 0x4));  /* 144c mov si, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - SI);  /* 1450 sub ax, si */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1452 cdq  */
  WR16(SS,(uint16_t)(BP - 0xba),DX);  /* 1453 mov word ptr [bp - 0xba], dx */
  WR16(SS,(uint16_t)(BP - 0xbc),AX);  /* 1457 mov word ptr [bp - 0xbc], ax */
  AX = op_xor16(AX, AX);  /* 145b xor ax, ax */
  PUSH(AX);  /* 145d push ax */
  CYC(12); CALLF(fn_14df_00cc, 0x1463, SEG(0x1068));  /* 145e lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 1);  /* 1463 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1464 inc sp */
  { uint16_t a_ = (uint16_t)(BP - 0x96); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1465 les bx, ptr [bp - 0x96] */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 1469 mov word ptr es:[bx + 6], dx */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 146d mov word ptr es:[bx + 4], ax */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xbc)));  /* 1471 add ax, word ptr [bp - 0xbc] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 1475 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 1479 mov word ptr es:[bx], ax */
  CYC(8);
 L_147c:
  DI = POP();  /* 147c pop di */
  SI = POP();  /* 147d pop si */
  SP = BP;  /* 147e mov sp, bp */
  BP = POP();  /* 1480 pop bp */
  CYC(5); RETF();  /* 1481 retf  */
}

void io_1068_1482(void) {
  FN_ENTER(0x10681482u);
  BX = SP;  /* 1482 mov bx, sp */
  DX = RD16(SS,(uint16_t)(BX + 0x4));  /* 1484 mov dx, word ptr ss:[bx + 4] */
  CYC(3); AL = rt_in(DX);  /* 1488 in al, dx */
  AH = op_xor8(AH, AH);  /* 1489 xor ah, ah */
  CYC(2); RETF();  /* 148b retf  */
}

void io_1068_148c(void) {
  FN_ENTER(0x1068148cu);
  BX = SP;  /* 148c mov bx, sp */
  DX = RD16(SS,(uint16_t)(BX + 0x4));  /* 148e mov dx, word ptr ss:[bx + 4] */
  CYC(3); AX = rt_in(DX) | (rt_in(DX+1) << 8);  /* 1492 in ax, dx */
  CYC(1); RETF();  /* 1493 retf  */
}

void io_1068_1494(void) {
  FN_ENTER(0x10681494u);
  BX = SP;  /* 1494 mov bx, sp */
  AX = RD16(SS,(uint16_t)(BX + 0x6));  /* 1496 mov ax, word ptr ss:[bx + 6] */
  DX = RD16(SS,(uint16_t)(BX + 0x4));  /* 149a mov dx, word ptr ss:[bx + 4] */
  CYC(4); rt_out(DX, AL);  /* 149e out dx, al */
  CYC(1); RETF();  /* 149f retf  */
}

void io_11b2_0000(void) {
  FN_ENTER(0x11b20000u);
  BX = SP;  /* 0000 mov bx, sp */
  AX = RD16(SS,(uint16_t)(BX + 0x6));  /* 0002 mov ax, word ptr ss:[bx + 6] */
  DX = RD16(SS,(uint16_t)(BX + 0x4));  /* 0006 mov dx, word ptr ss:[bx + 4] */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 000a out dx, ax */
  CYC(1); RETF();  /* 000b retf  */
}

void fn_11b2_000c(void) {
  FN_ENTER(0x11b2000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  SP = (uint16_t)(SP - 0x14);  /* 000f sub sp, 0x14 */
  PUSH(SI);  /* 0012 push si */
  PUSH(DI);  /* 0013 push di */
  AX = 0;  /* 0014 xor ax, ax */
  PUSH(AX);  /* 0016 push ax */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0017 mov ax, word ptr [bp + 8] */
  AX = (uint16_t)(AX << 1);  /* 001a shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 001c shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 001e shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0020 les bx, ptr [bp + 0xa] */
  BX = op_add16(BX, AX);  /* 0023 add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX - 0x2)));  /* 0025 push word ptr es:[bx - 2] */
  PUSH(RD16(ES,(uint16_t)(BX - 0x4)));  /* 0029 push word ptr es:[bx - 4] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 002d push word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x8),BX);  /* 0030 mov word ptr [bp - 8], bx */
  WR16(SS,(uint16_t)(BP - 0x6),ES);  /* 0033 mov word ptr [bp - 6], es */
  CYC(19); CALLF(dos_1c7b_016f, 0x003b, SEG(0x11b2));  /* 0036 lcall 0x1c7b, 0x16f */
  SP = op_add16(SP, 0x8);  /* 003b add sp, 8 */
  ES = RD16(SS,(uint16_t)(BP - 0x6));  /* 003e mov es, word ptr [bp - 6] */
  BX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0041 mov bx, word ptr [bp - 8] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0044 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0048 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 004b mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 004e mov word ptr [bp - 0xe], ax */
  PUSH(DX);  /* 0051 push dx */
  PUSH(AX);  /* 0052 push ax */
  CYC(10); CALLF(fn_125b_0590, 0x0058, SEG(0x11b2));  /* 0053 lcall 0x125b, 0x590 */
  SP = (uint16_t)(SP + 0x4);  /* 0058 add sp, 4 */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 005b mov bx, word ptr [bp + 8] */
  BX = (uint16_t)(BX << 1);  /* 005e shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0060 shl bx, 1 */
  BX = (uint16_t)(BX + 0x2588);  /* 0062 lea bx, [bx + 0x2588] */
  WR16(DS,(uint16_t)(BX + 0x2),DX);  /* 0066 mov word ptr [bx + 2], dx */
  WR16(DS,BX,AX);  /* 0069 mov word ptr [bx], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 006b mov ax, word ptr [bp - 0xc] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0xe)));  /* 006e or ax, word ptr [bp - 0xe] */
  CYC(10); if (!ZF) { goto L_0076; }  /* 0071 jne 0x76 */
  CYC(1); goto L_0166;  /* 0073 jmp 0x166 */
 L_0076:
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0076 mov word ptr [bp - 0xa], bx */
  CYC(1);
 L_0079:
  BX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0079 mov bx, word ptr [bp - 0xa] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 007c les si, ptr [bx] */
  op_sub8(RD8(ES,(uint16_t)(SI + 0xc0)), 0xff);  /* 007e cmp byte ptr es:[si + 0xc0], 0xff */
  WR16(SS,(uint16_t)(BP - 0x2),ES);  /* 0084 mov word ptr [bp - 2], es */
  CYC(5); if (!ZF) { goto L_009e; }  /* 0087 jne 0x9e */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0089 mov di, word ptr [bp + 8] */
  DI = (uint16_t)(DI << 1);  /* 008c shl di, 1 */
  DI = op_shl16(DI, 1);  /* 008e shl di, 1 */
  { uint16_t a_ = (uint16_t)(DI + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0090 les di, ptr [di + 0x2588] */
  DX = RD16(ES,(uint16_t)(DI + 0xa));  /* 0094 mov dx, word ptr es:[di + 0xa] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0098 mov ax, word ptr es:[di + 8] */
  CYC(7); goto L_00ba;  /* 009c jmp 0xba */
 L_009e:
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 009e mov di, word ptr [bp + 8] */
  DI = (uint16_t)(DI << 1);  /* 00a1 shl di, 1 */
  DI = (uint16_t)(DI << 1);  /* 00a3 shl di, 1 */
  { uint16_t a_ = (uint16_t)(DI + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 00a5 les di, ptr [di + 0x2588] */
  AL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 00a9 mov al, byte ptr es:[di + 0xc3] */
  AH = 0;  /* 00ae xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 00b0 shl ax, 1 */
  DI = (uint16_t)(DI + AX);  /* 00b2 add di, ax */
  AX = RD16(ES,(uint16_t)(DI + 0xc));  /* 00b4 mov ax, word ptr es:[di + 0xc] */
  DX = op_xor16(DX, DX);  /* 00b8 xor dx, dx */
  CYC(10);
 L_00ba:
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 00ba mov word ptr [bp - 0x10], ax */
  ES = RD16(SS,(uint16_t)(BP - 0x2));  /* 00bd mov es, word ptr [bp - 2] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 00c0 mov dx, word ptr es:[si + 2] */
  SI = RD16(ES,SI);  /* 00c4 mov si, word ptr es:[si] */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 00c7 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),SI);  /* 00ca mov word ptr [bp - 0x14], si */
  PUSH(AX);  /* 00cd push ax */
  PUSH(DX);  /* 00ce push dx */
  PUSH(SI);  /* 00cf push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00d0 push word ptr [bp + 6] */
  CYC(11); CALLF(dos_1c7b_000e, 0x00d8, SEG(0x11b2));  /* 00d3 lcall 0x1c7b, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 00d8 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 00db mov ax, word ptr [bp - 0x10] */
  CX = 0;  /* 00de xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xe),op_sub16(RD16(SS,(uint16_t)(BP - 0xe)), AX));  /* 00e0 sub word ptr [bp - 0xe], ax */
  WR16(SS,(uint16_t)(BP - 0xc),op_sbb16(RD16(SS,(uint16_t)(BP - 0xc)), CX));  /* 00e3 sbb word ptr [bp - 0xc], cx */
  DX = RD16(SS,(uint16_t)(BP - 0xc));  /* 00e6 mov dx, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 00e9 mov ax, word ptr [bp - 0xe] */
  DX = op_or16(DX, AX);  /* 00ec or dx, ax */
  CYC(9); if (ZF) { goto L_015b; }  /* 00ee je 0x15b */
  BX = RD16(SS,(uint16_t)(BP - 0xa));  /* 00f0 mov bx, word ptr [bp - 0xa] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 00f3 les si, ptr [bx] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 00f5 inc byte ptr es:[si + 0xc3] */
  AL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 00fa mov al, byte ptr es:[si + 0xc3] */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 00ff mov dx, word ptr [bx + 2] */
  BX = RD16(DS,BX);  /* 0102 mov bx, word ptr [bx] */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0104 cmp byte ptr [0xb010], 0 */
  CYC(8); if (!ZF) { goto L_0137; }  /* 0109 jne 0x137 */
  ES = DX;  /* 010b mov es, dx */
  SI = BX;  /* 010d mov si, bx */
  CL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 010f mov cl, byte ptr es:[si + 0xc1] */
  CH = 0;  /* 0114 xor ch, ch */
  PUSH(CX);  /* 0116 push cx */
  AH = 0;  /* 0117 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0119 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 011b add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 011d push word ptr es:[bx + 0x66] */
  ES = DX;  /* 0121 mov es, dx */
  BX = SI;  /* 0123 mov bx, si */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0125 mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 012a xor ah, ah */
  PUSH(AX);  /* 012c push ax */
  CYC(15); CALLF(dos_14df_008b, 0x0132, SEG(0x11b2));  /* 012d lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0132 add sp, 6 */
  CYC(2); goto L_0147;  /* 0135 jmp 0x147 */
 L_0137:
  BX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0137 mov bx, word ptr [bp - 0xa] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 013a push word ptr [bx + 2] */
  PUSH(RD16(DS,BX));  /* 013d push word ptr [bx] */
  CYC(4); CALLF(fn_125b_0e2f, 0x0144, SEG(0x11b2));  /* 013f lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0144 add sp, 4 */
  CYC(1);
 L_0147:
  BX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0147 mov bx, word ptr [bp - 0xa] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 014a les bx, ptr [bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 014c mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0150 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0154 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0158 mov word ptr es:[bx], ax */
  CYC(6);
 L_015b:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 015b mov ax, word ptr [bp - 0xc] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0xe)));  /* 015e or ax, word ptr [bp - 0xe] */
  CYC(3); if (ZF) { goto L_0166; }  /* 0161 je 0x166 */
  CYC(1); POLL(); goto L_0079;  /* 0163 jmp 0x79 */
 L_0166:
  DI = POP();  /* 0166 pop di */
  SI = POP();  /* 0167 pop si */
  SP = BP;  /* 0168 mov sp, bp */
  BP = POP();  /* 016a pop bp */
  CYC(5); RETF();  /* 016b retf  */
}

void fn_11b2_016c(void) {
  FN_ENTER(0x11b2016cu);
  PUSH(BP);  /* 016c push bp */
  BP = SP;  /* 016d mov bp, sp */
  SP = (uint16_t)(SP - 0xe);  /* 016f sub sp, 0xe */
  PUSH(SI);  /* 0172 push si */
  PUSH(DI);  /* 0173 push di */
  AX = 0;  /* 0174 xor ax, ax */
  PUSH(AX);  /* 0176 push ax */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0177 mov ax, word ptr [bp + 8] */
  CX = 0xa;  /* 017a mov cx, 0xa */
  op_mul16(CX, 0x11b2017du);  /* 017d mul cx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 017f les bx, ptr [bp + 0xa] */
  BX = op_add16(BX, AX);  /* 0182 add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX - 0x4)));  /* 0184 push word ptr es:[bx - 4] */
  PUSH(RD16(ES,(uint16_t)(BX - 0x6)));  /* 0188 push word ptr es:[bx - 6] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 018c push word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x4),BX);  /* 018f mov word ptr [bp - 4], bx */
  WR16(SS,(uint16_t)(BP - 0x2),ES);  /* 0192 mov word ptr [bp - 2], es */
  CYC(18); CALLF(dos_1c7b_016f, 0x019a, SEG(0x11b2));  /* 0195 lcall 0x1c7b, 0x16f */
  SP = (uint16_t)(SP + 0x8);  /* 019a add sp, 8 */
  ES = RD16(SS,(uint16_t)(BP - 0x2));  /* 019d mov es, word ptr [bp - 2] */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 01a0 mov bx, word ptr [bp - 4] */
  DX = RD16(ES,BX);  /* 01a3 mov dx, word ptr es:[bx] */
  AX = RD16(ES,(uint16_t)(BX - 0x2));  /* 01a6 mov ax, word ptr es:[bx - 2] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 01aa mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 01ad mov word ptr [bp - 8], ax */
  AX = op_add16(AX, 0x2);  /* 01b0 add ax, 2 */
  DX = op_adc16(DX, 0x0);  /* 01b3 adc dx, 0 */
  PUSH(DX);  /* 01b6 push dx */
  PUSH(AX);  /* 01b7 push ax */
  CYC(12); CALLF(fn_125b_0590, 0x01bd, SEG(0x11b2));  /* 01b8 lcall 0x125b, 0x590 */
  SP = (uint16_t)(SP + 0x4);  /* 01bd add sp, 4 */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 01c0 mov bx, word ptr [bp + 8] */
  BX = (uint16_t)(BX << 1);  /* 01c3 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 01c5 shl bx, 1 */
  BX = (uint16_t)(BX + 0x2588);  /* 01c7 lea bx, [bx + 0x2588] */
  WR16(DS,(uint16_t)(BX + 0x2),DX);  /* 01cb mov word ptr [bx + 2], dx */
  WR16(DS,BX,AX);  /* 01ce mov word ptr [bx], ax */
  ES = RD16(SS,(uint16_t)(BP - 0x2));  /* 01d0 mov es, word ptr [bp - 2] */
  SI = RD16(SS,(uint16_t)(BP - 0x4));  /* 01d3 mov si, word ptr [bp - 4] */
  CX = RD16(ES,(uint16_t)(SI + 0x2));  /* 01d6 mov cx, word ptr es:[si + 2] */
  ES = DX;  /* 01da mov es, dx */
  SI = AX;  /* 01dc mov si, ax */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 01de les si, ptr es:[si] */
  WR16(ES,SI,CX);  /* 01e1 mov word ptr es:[si], cx */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 01e4 les si, ptr [bx] */
  WR16(ES,SI,(uint16_t)(RD16(ES,SI) + 0x2));  /* 01e6 add word ptr es:[si], 2 */
  WR16(SS,(uint16_t)(BP - 0xa),0x1);  /* 01ea mov word ptr [bp - 0xa], 1 */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 01ef mov ax, word ptr [bp - 6] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 01f2 or ax, word ptr [bp - 8] */
  CYC(20); if (!ZF) { goto L_01fa; }  /* 01f5 jne 0x1fa */
  CYC(1); goto L_02e5;  /* 01f7 jmp 0x2e5 */
 L_01fa:
  DI = BX;  /* 01fa mov di, bx */
  CYC(1);
 L_01fc:
  { uint16_t a_ = DI; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 01fc les bx, ptr [di] */
  /* 01fe cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(3); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_021b; }  /* 0204 jne 0x21b */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0206 mov bx, word ptr [bp + 8] */
  BX = (uint16_t)(BX << 1);  /* 0209 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 020b shl bx, 1 */
  { uint16_t a_ = (uint16_t)(BX + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 020d les bx, ptr [bx + 0x2588] */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0211 mov dx, word ptr es:[bx + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 0215 mov ax, word ptr es:[bx + 8] */
  CYC(7); goto L_0237;  /* 0219 jmp 0x237 */
 L_021b:
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 021b mov bx, word ptr [bp + 8] */
  BX = (uint16_t)(BX << 1);  /* 021e shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0220 shl bx, 1 */
  { uint16_t a_ = (uint16_t)(BX + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0222 les bx, ptr [bx + 0x2588] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0226 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 022b xor ch, ch */
  CX = (uint16_t)(CX << 1);  /* 022d shl cx, 1 */
  BX = (uint16_t)(BX + CX);  /* 022f add bx, cx */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0231 mov ax, word ptr es:[bx + 0xc] */
  DX = 0;  /* 0235 xor dx, dx */
  CYC(10);
 L_0237:
  SI = AX;  /* 0237 mov si, ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0xa)), 0x0);  /* 0239 cmp word ptr [bp - 0xa], 0 */
  CYC(3); if (ZF) { goto L_0242; }  /* 023d je 0x242 */
  SI = op_add16(SI, 0xfffe);  /* 023f add si, -2 */
  CYC(1);
 L_0242:
  WR16(SS,(uint16_t)(BP - 0xa),0x0);  /* 0242 mov word ptr [bp - 0xa], 0 */
  { uint16_t a_ = DI; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0247 les bx, ptr [di] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0249 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 024d mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0250 mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0253 mov word ptr [bp - 0xe], ax */
  PUSH(SI);  /* 0256 push si */
  PUSH(DX);  /* 0257 push dx */
  PUSH(AX);  /* 0258 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0259 push word ptr [bp + 6] */
  CYC(11); CALLF(dos_1c7b_000e, 0x0261, SEG(0x11b2));  /* 025c lcall 0x1c7b, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 0261 add sp, 8 */
  AX = SI;  /* 0264 mov ax, si */
  CX = 0;  /* 0266 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x8),op_sub16(RD16(SS,(uint16_t)(BP - 0x8)), AX));  /* 0268 sub word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),op_sbb16(RD16(SS,(uint16_t)(BP - 0x6)), CX));  /* 026b sbb word ptr [bp - 6], cx */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 026e mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0271 mov ax, word ptr [bp - 8] */
  DX = op_or16(DX, AX);  /* 0274 or dx, ax */
  CYC(9); if (ZF) { goto L_02da; }  /* 0276 je 0x2da */
  { uint16_t a_ = DI; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0278 les bx, ptr [di] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 027a inc byte ptr es:[bx + 0xc3] */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 027f mov al, byte ptr es:[bx + 0xc3] */
  DX = RD16(DS,(uint16_t)(DI + 0x2));  /* 0284 mov dx, word ptr [di + 2] */
  BX = RD16(DS,DI);  /* 0287 mov bx, word ptr [di] */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0289 cmp byte ptr [0xb010], 0 */
  CYC(7); if (!ZF) { goto L_02bc; }  /* 028e jne 0x2bc */
  ES = DX;  /* 0290 mov es, dx */
  SI = BX;  /* 0292 mov si, bx */
  CL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0294 mov cl, byte ptr es:[si + 0xc1] */
  CH = 0;  /* 0299 xor ch, ch */
  PUSH(CX);  /* 029b push cx */
  AH = 0;  /* 029c xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 029e shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 02a0 add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 02a2 push word ptr es:[bx + 0x66] */
  ES = DX;  /* 02a6 mov es, dx */
  BX = SI;  /* 02a8 mov bx, si */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 02aa mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 02af xor ah, ah */
  PUSH(AX);  /* 02b1 push ax */
  CYC(15); CALLF(dos_14df_008b, 0x02b7, SEG(0x11b2));  /* 02b2 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 02b7 add sp, 6 */
  CYC(2); goto L_02c9;  /* 02ba jmp 0x2c9 */
 L_02bc:
  PUSH(RD16(DS,(uint16_t)(DI + 0x2)));  /* 02bc push word ptr [di + 2] */
  PUSH(RD16(DS,DI));  /* 02bf push word ptr [di] */
  CYC(3); CALLF(fn_125b_0e2f, 0x02c6, SEG(0x11b2));  /* 02c1 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 02c6 add sp, 4 */
  CYC(1);
 L_02c9:
  { uint16_t a_ = DI; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 02c9 les bx, ptr [di] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 02cb mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 02cf mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 02d3 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 02d7 mov word ptr es:[bx], ax */
  CYC(5);
 L_02da:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 02da mov ax, word ptr [bp - 6] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 02dd or ax, word ptr [bp - 8] */
  CYC(3); if (ZF) { goto L_02e5; }  /* 02e0 je 0x2e5 */
  CYC(1); POLL(); goto L_01fc;  /* 02e2 jmp 0x1fc */
 L_02e5:
  DI = POP();  /* 02e5 pop di */
  SI = POP();  /* 02e6 pop si */
  SP = BP;  /* 02e7 mov sp, bp */
  BP = POP();  /* 02e9 pop bp */
  CYC(5); RETF();  /* 02ea retf  */
}

void fn_11b2_02eb(void) {
  FN_ENTER(0x11b202ebu);
  PUSH(BP);  /* 02eb push bp */
  BP = SP;  /* 02ec mov bp, sp */
  SP = (uint16_t)(SP - 0x2dc);  /* 02ee sub sp, 0x2dc */
  PUSH(SI);  /* 02f2 push si */
  PUSH(DI);  /* 02f3 push di */
  AX = op_xor16(AX, AX);  /* 02f4 xor ax, ax */
  WR16(DS,0x68b6,AX);  /* 02f6 mov word ptr [0x68b6], ax */
  BX = AX;  /* 02f9 mov bx, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02fb cdq  */
  WR16(DS,0x0cfe,DX);  /* 02fc mov word ptr [0xcfe], dx */
  WR16(DS,0x0cfc,BX);  /* 0300 mov word ptr [0xcfc], bx */
  WR16(DS,0x0d02,DX);  /* 0304 mov word ptr [0xd02], dx */
  WR16(DS,0x0d00,BX);  /* 0308 mov word ptr [0xd00], bx */
  CX = AX;  /* 030c mov cx, ax */
  WR16(DS,0x1d5e,CX);  /* 030e mov word ptr [0x1d5e], cx */
  WR16(DS,0x1d5c,CX);  /* 0312 mov word ptr [0x1d5c], cx */
  WR16(DS,0xb00e,AX);  /* 0316 mov word ptr [0xb00e], ax */
  CL = 0x70;  /* 0319 mov cl, 0x70 */
  PUSH(CX);  /* 031b push cx */
  PUSH(AX);  /* 031c push ax */
  PUSH(DS);  /* 031d push ds */
  AX = 0x258c;  /* 031e mov ax, 0x258c */
  PUSH(AX);  /* 0321 push ax */
  CYC(24); CALLF(fn_1050_0004, 0x0327, SEG(0x11b2));  /* 0322 lcall 0x1050, 4 */
  SP = op_add16(SP, 0x8);  /* 0327 add sp, 8 */
  AX = 0xee48;  /* 032a mov ax, 0xee48 */
  PUSH(AX);  /* 032d push ax */
  CYC(4); CALLF(fn_0962_00c4, 0x0333, SEG(0x11b2));  /* 032e lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 0333 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0334 inc sp */
  CX = DX;  /* 0335 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0337 or cx, ax */
  WR16(DS,0x0cfe,DX);  /* 0339 mov word ptr [0xcfe], dx */
  WR16(DS,0x0cfc,AX);  /* 033d mov word ptr [0xcfc], ax */
  CYC(7); if (!ZF) { goto L_035b; }  /* 0340 jne 0x35b */
  WR16(DS,0x68b6,0x1);  /* 0342 mov word ptr [0x68b6], 1 */
  PUSH(DS);  /* 0348 push ds */
  AX = 0xd04;  /* 0349 mov ax, 0xd04 */
  PUSH(AX);  /* 034c push ax */
  CYC(5); CALLF(fn_138e_0f08, 0x0352, SEG(0x11b2));  /* 034d lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0352 add sp, 4 */
  DI = POP();  /* 0355 pop di */
  SI = POP();  /* 0356 pop si */
  SP = BP;  /* 0357 mov sp, bp */
  BP = POP();  /* 0359 pop bp */
  CYC(6); RETF();  /* 035a retf  */
 L_035b:
  DX = SEG(0x11b2);  /* 035b mov dx, 0x11b2 */
  AX = 0x598;  /* 035e mov ax, 0x598 */
  PUSH(DX);  /* 0361 push dx */
  PUSH(AX);  /* 0362 push ax */
  CYC(5); CALLF(fn_14f5_005e, 0x0368, SEG(0x11b2));  /* 0363 lcall 0x14f5, 0x5e */
  SP = (uint16_t)(SP + 0x4);  /* 0368 add sp, 4 */
  op_sub16(RD16(DS,0x0cf6), 0x0);  /* 036b cmp word ptr [0xcf6], 0 */
  CYC(3); if (!ZF) { goto L_03cc; }  /* 0370 jne 0x3cc */
  CYC(1); CALLF(fn_1e30_021c, 0x0377, SEG(0x11b2));  /* 0372 lcall 0x1e30, 0x21c */
  AX = op_or16(AX, AX);  /* 0377 or ax, ax */
  CYC(2); if (ZF) { goto L_038d; }  /* 0379 je 0x38d */
  WR16(DS,0x1d60,0x220);  /* 037b mov word ptr [0x1d60], 0x220 */
  WR16(DS,0x1d62,0x7);  /* 0381 mov word ptr [0x1d62], 7 */
  WR16(DS,0xb00a,0x1);  /* 0387 mov word ptr [0xb00a], 1 */
  CYC(3);
 L_038d:
  CYC(1); CALLF(fn_1e30_0159, 0x0392, SEG(0x11b2));  /* 038d lcall 0x1e30, 0x159 */
  AX = op_or16(AX, AX);  /* 0392 or ax, ax */
  CYC(2); if (ZF) { goto L_0399; }  /* 0394 je 0x399 */
  CYC(1); goto L_0524;  /* 0396 jmp 0x524 */
 L_0399:
  AX = 0x1;  /* 0399 mov ax, 1 */
  PUSH(AX);  /* 039c push ax */
  CYC(3); CALLF(fn_1e30_0193, 0x03a2, SEG(0x11b2));  /* 039d lcall 0x1e30, 0x193 */
  SP = (uint16_t)(SP + 1);  /* 03a2 inc sp */
  SP = (uint16_t)(SP + 1);  /* 03a3 inc sp */
  AX = op_xor16(AX, AX);  /* 03a4 xor ax, ax */
  PUSH(AX);  /* 03a6 push ax */
  PUSH(DS);  /* 03a7 push ds */
  AX = 0xd33;  /* 03a8 mov ax, 0xd33 */
  PUSH(AX);  /* 03ab push ax */
  CYC(8); CALLF(dos_1c7b_004b, 0x03b1, SEG(0x11b2));  /* 03ac lcall 0x1c7b, 0x4b */
  SP = op_add16(SP, 0x6);  /* 03b1 add sp, 6 */
  DI = AX;  /* 03b4 mov di, ax */
  AX = 0x144;  /* 03b6 mov ax, 0x144 */
  PUSH(AX);  /* 03b9 push ax */
  PUSH(SS);  /* 03ba push ss */
  AX = (uint16_t)(BP - 0x2dc);  /* 03bb lea ax, [bp - 0x2dc] */
  PUSH(AX);  /* 03bf push ax */
  PUSH(DI);  /* 03c0 push di */
  CYC(9); CALLF(dos_1c7b_000e, 0x03c6, SEG(0x11b2));  /* 03c1 lcall 0x1c7b, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 03c6 add sp, 8 */
  CYC(2); goto L_051f;  /* 03c9 jmp 0x51f */
 L_03cc:
  op_sub16(RD16(DS,0x0cf6), 0x1);  /* 03cc cmp word ptr [0xcf6], 1 */
  CYC(2); if (!ZF) { goto L_0421; }  /* 03d1 jne 0x421 */
  PUSH(DS);  /* 03d3 push ds */
  AX = 0xb00e;  /* 03d4 mov ax, 0xb00e */
  PUSH(AX);  /* 03d7 push ax */
  CYC(4); CALLF(io_17bc_01ae, 0x03dd, SEG(0x11b2));  /* 03d8 lcall 0x17bc, 0x1ae */
  SP = op_add16(SP, 0x4);  /* 03dd add sp, 4 */
  CYC(2); CALLF(io_17bc_0581, 0x03e5, SEG(0x11b2));  /* 03e0 lcall 0x17bc, 0x581 */
  CYC(1); CALLF(fn_1e74_0004, 0x03ea, SEG(0x11b2));  /* 03e5 lcall 0x1e74, 4 */
  /* 03ea cmp ax, 2  -- folded into the jump below */
  CYC(2); if (AX != 0x2) { goto L_03f9; }  /* 03ed jne 0x3f9 */
  WR8(DS,0x0cfa,0x1);  /* 03ef mov byte ptr [0xcfa], 1 */
  WR8(DS,0x0cfb,0x0);  /* 03f4 mov byte ptr [0xcfb], 0 */
  CYC(2);
 L_03f9:
  AX = op_xor16(AX, AX);  /* 03f9 xor ax, ax */
  PUSH(AX);  /* 03fb push ax */
  PUSH(DS);  /* 03fc push ds */
  AX = 0xd3e;  /* 03fd mov ax, 0xd3e */
  PUSH(AX);  /* 0400 push ax */
  CYC(6); CALLF(dos_1c7b_004b, 0x0406, SEG(0x11b2));  /* 0401 lcall 0x1c7b, 0x4b */
  SP = op_add16(SP, 0x6);  /* 0406 add sp, 6 */
  DI = AX;  /* 0409 mov di, ax */
  AX = 0x194;  /* 040b mov ax, 0x194 */
  PUSH(AX);  /* 040e push ax */
  PUSH(SS);  /* 040f push ss */
  AX = (uint16_t)(BP - 0x198);  /* 0410 lea ax, [bp - 0x198] */
  PUSH(AX);  /* 0414 push ax */
  PUSH(DI);  /* 0415 push di */
  CYC(9); CALLF(dos_1c7b_000e, 0x041b, SEG(0x11b2));  /* 0416 lcall 0x1c7b, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 041b add sp, 8 */
  CYC(2); goto L_051f;  /* 041e jmp 0x51f */
 L_0421:
  op_sub16(RD16(DS,0x0cf6), 0x2);  /* 0421 cmp word ptr [0xcf6], 2 */
  CYC(2); if (ZF) { goto L_042b; }  /* 0426 je 0x42b */
  CYC(1); goto L_051f;  /* 0428 jmp 0x51f */
 L_042b:
  WR16(DS,0x1d60,0x380);  /* 042b mov word ptr [0x1d60], 0x380 */
  CYC(2); CALLF(fn_1e30_000a, 0x0436, SEG(0x11b2));  /* 0431 lcall 0x1e30, 0xa */
  AX = op_or16(AX, AX);  /* 0436 or ax, ax */
  CYC(2); if (!ZF) { goto L_043d; }  /* 0438 jne 0x43d */
  CYC(1); goto L_0524;  /* 043a jmp 0x524 */
 L_043d:
  PUSH(DS);  /* 043d push ds */
  AX = 0xd49;  /* 043e mov ax, 0xd49 */
  PUSH(AX);  /* 0441 push ax */
  PUSH(DS);  /* 0442 push ds */
  AX = 0xd4c;  /* 0443 mov ax, 0xd4c */
  PUSH(AX);  /* 0446 push ax */
  CYC(7); CALLF(fn_14f5_0154, 0x044c, SEG(0x11b2));  /* 0447 lcall 0x14f5, 0x154 */
  SP = (uint16_t)(SP + 0x8);  /* 044c add sp, 8 */
  CX = DX;  /* 044f mov cx, dx */
  CX = op_or16(CX, AX);  /* 0451 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0453 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0456 mov word ptr [bp - 4], ax */
  CYC(6); if (!ZF) { goto L_045e; }  /* 0459 jne 0x45e */
  CYC(1); goto L_0524;  /* 045b jmp 0x524 */
 L_045e:
  ES = DX;  /* 045e mov es, dx */
  BX = AX;  /* 0460 mov bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0xc)));  /* 0462 push word ptr es:[bx + 0xc] */
  CYC(4); CALLF(fn_1e6e_000e, 0x046b, SEG(0x11b2));  /* 0466 lcall 0x1e6e, 0xe */
  SP = (uint16_t)(SP + 1);  /* 046b inc sp */
  SP = op_inc16(SP);  /* 046c inc sp */
  SI = AX;  /* 046d mov si, ax */
  PUSH(SI);  /* 046f push si */
  CYC(5); CALLF(fn_0962_00c4, 0x0475, SEG(0x11b2));  /* 0470 lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 0475 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0476 inc sp */
  CX = DX;  /* 0477 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0479 or cx, ax */
  WR16(DS,0x0d02,DX);  /* 047b mov word ptr [0xd02], dx */
  WR16(DS,0x0d00,AX);  /* 047f mov word ptr [0xd00], ax */
  CYC(7); if (!ZF) { goto L_049d; }  /* 0482 jne 0x49d */
  PUSH(DS);  /* 0484 push ds */
  AX = 0xd57;  /* 0485 mov ax, 0xd57 */
  PUSH(AX);  /* 0488 push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x048e, SEG(0x11b2));  /* 0489 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 048e add sp, 4 */
  WR16(DS,0x68b6,0x1);  /* 0491 mov word ptr [0x68b6], 1 */
  DI = POP();  /* 0497 pop di */
  SI = POP();  /* 0498 pop si */
  SP = BP;  /* 0499 mov sp, bp */
  BP = POP();  /* 049b pop bp */
  CYC(7); RETF();  /* 049c retf  */
 L_049d:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 049d push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 04a0 push word ptr [bp - 4] */
  CX = 0x1;  /* 04a3 mov cx, 1 */
  PUSH(CX);  /* 04a6 push cx */
  PUSH(SI);  /* 04a7 push si */
  PUSH(RD16(DS,0x0d02));  /* 04a8 push word ptr [0xd02] */
  PUSH(RD16(DS,0x0d00));  /* 04ac push word ptr [0xd00] */
  CYC(8); CALLF(fn_1c43_0166, 0x04b5, SEG(0x11b2));  /* 04b0 lcall 0x1c43, 0x166 */
  SP = op_add16(SP, 0xc);  /* 04b5 add sp, 0xc */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 04b8 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 04bb push word ptr [bp - 4] */
  CYC(4); CALLF(fn_14f5_0094, 0x04c3, SEG(0x11b2));  /* 04be lcall 0x14f5, 0x94 */
  SP = op_add16(SP, 0x4);  /* 04c3 add sp, 4 */
  CX = 0x4dae;  /* 04c6 mov cx, 0x4dae */
  PUSH(CX);  /* 04c9 push cx */
  CYC(4); CALLF(fn_1e30_00a2, 0x04cf, SEG(0x11b2));  /* 04ca lcall 0x1e30, 0xa2 */
  SP = (uint16_t)(SP + 1);  /* 04cf inc sp */
  SP = op_inc16(SP);  /* 04d0 inc sp */
  CX = 0x4dae;  /* 04d1 mov cx, 0x4dae */
  PUSH(CX);  /* 04d4 push cx */
  CYC(5); CALLF(fn_1e30_0092, 0x04da, SEG(0x11b2));  /* 04d5 lcall 0x1e30, 0x92 */
  SP = (uint16_t)(SP + 1);  /* 04da inc sp */
  SP = (uint16_t)(SP + 1);  /* 04db inc sp */
  CX = 0x80;  /* 04dc mov cx, 0x80 */
  PUSH(CX);  /* 04df push cx */
  DX = RD16(DS,0x0d02);  /* 04e0 mov dx, word ptr [0xd02] */
  AX = RD16(DS,0x0d00);  /* 04e4 mov ax, word ptr [0xd00] */
  AX = op_add16(AX, 0x4);  /* 04e7 add ax, 4 */
  PUSH(DX);  /* 04ea push dx */
  PUSH(AX);  /* 04eb push ax */
  CYC(10); CALLF(fn_1e30_006f, 0x04f1, SEG(0x11b2));  /* 04ec lcall 0x1e30, 0x6f */
  SP = (uint16_t)(SP + 0x6);  /* 04f1 add sp, 6 */
  WR16(DS,0x0cf8,0x1);  /* 04f4 mov word ptr [0xcf8], 1 */
  CX = op_xor16(CX, CX);  /* 04fa xor cx, cx */
  PUSH(CX);  /* 04fc push cx */
  PUSH(DS);  /* 04fd push ds */
  CX = 0xd7c;  /* 04fe mov cx, 0xd7c */
  PUSH(CX);  /* 0501 push cx */
  CYC(8); CALLF(dos_1c7b_004b, 0x0507, SEG(0x11b2));  /* 0502 lcall 0x1c7b, 0x4b */
  SP = op_add16(SP, 0x6);  /* 0507 add sp, 6 */
  DI = AX;  /* 050a mov di, ax */
  CX = 0x194;  /* 050c mov cx, 0x194 */
  PUSH(CX);  /* 050f push cx */
  PUSH(SS);  /* 0510 push ss */
  AX = (uint16_t)(BP - 0x198);  /* 0511 lea ax, [bp - 0x198] */
  PUSH(AX);  /* 0515 push ax */
  PUSH(DI);  /* 0516 push di */
  CYC(9); CALLF(dos_1c7b_000e, 0x051c, SEG(0x11b2));  /* 0517 lcall 0x1c7b, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 051c add sp, 8 */
  CYC(1);
 L_051f:
  op_sub16(DI, 0xffff);  /* 051f cmp di, -1 */
  CYC(2); if (!ZF) { goto L_0530; }  /* 0522 jne 0x530 */
 L_0524:
  WR16(DS,0x68b6,0x1);  /* 0524 mov word ptr [0x68b6], 1 */
  DI = POP();  /* 052a pop di */
  SI = POP();  /* 052b pop si */
  SP = BP;  /* 052c mov sp, bp */
  BP = POP();  /* 052e pop bp */
  CYC(6); RETF();  /* 052f retf  */
 L_0530:
  CX = 0x1;  /* 0530 mov cx, 1 */
  WR16(DS,0x0cf8,CX);  /* 0533 mov word ptr [0xcf8], cx */
  SI = CX;  /* 0537 mov si, cx */
  CYC(3);
 L_0539:
  op_sub16(RD16(DS,0x0cf6), 0x0);  /* 0539 cmp word ptr [0xcf6], 0 */
  CYC(2); if (!ZF) { goto L_0552; }  /* 053e jne 0x552 */
  PUSH(SS);  /* 0540 push ss */
  AX = (uint16_t)(BP - 0x2dc);  /* 0541 lea ax, [bp - 0x2dc] */
  PUSH(AX);  /* 0545 push ax */
  PUSH(SI);  /* 0546 push si */
  PUSH(DI);  /* 0547 push di */
  CYC(6); CALLF(fn_11b2_000c, 0x054d, SEG(0x11b2));  /* 0548 lcall 0x11b2, 0xc */
  SP = (uint16_t)(SP + 0x8);  /* 054d add sp, 8 */
  CYC(2); goto L_0562;  /* 0550 jmp 0x562 */
 L_0552:
  PUSH(SS);  /* 0552 push ss */
  AX = (uint16_t)(BP - 0x198);  /* 0553 lea ax, [bp - 0x198] */
  PUSH(AX);  /* 0557 push ax */
  PUSH(SI);  /* 0558 push si */
  PUSH(DI);  /* 0559 push di */
  CYC(6); CALLF(fn_11b2_016c, 0x055f, SEG(0x11b2));  /* 055a lcall 0x11b2, 0x16c */
  SP = (uint16_t)(SP + 0x8);  /* 055f add sp, 8 */
  CYC(1);
 L_0562:
  SI = (uint16_t)(SI + 1);  /* 0562 inc si */
  op_sub16(SI, 0x1c);  /* 0563 cmp si, 0x1c */
  CYC(3); if ((CF||ZF)) { POLL(); goto L_0539; }  /* 0566 jbe 0x539 */
  CYC(1); CALLF(fn_125b_0d4f, 0x056d, SEG(0x11b2));  /* 0568 lcall 0x125b, 0xd4f */
  SI = 0x258c;  /* 056d mov si, 0x258c */
  CYC(1);
 L_0570:
  CX = 0x1;  /* 0570 mov cx, 1 */
  PUSH(CX);  /* 0573 push cx */
  PUSH(RD16(DS,(uint16_t)(SI + 0x2)));  /* 0574 push word ptr [si + 2] */
  PUSH(RD16(DS,SI));  /* 0577 push word ptr [si] */
  CYC(5); CALLF(fn_125b_0d38, 0x057e, SEG(0x11b2));  /* 0579 lcall 0x125b, 0xd38 */
  SP = (uint16_t)(SP + 0x6);  /* 057e add sp, 6 */
  SI = (uint16_t)(SI + 0x4);  /* 0581 add si, 4 */
  op_sub16(SI, 0x25f8);  /* 0584 cmp si, 0x25f8 */
  CYC(4); if ((CF||ZF)) { POLL(); goto L_0570; }  /* 0588 jbe 0x570 */
  PUSH(DI);  /* 058a push di */
  CYC(2); CALLF(dos_1c7b_0140, 0x0590, SEG(0x11b2));  /* 058b lcall 0x1c7b, 0x140 */
  SP = (uint16_t)(SP + 1);  /* 0590 inc sp */
  SP = op_inc16(SP);  /* 0591 inc sp */
  DI = POP();  /* 0592 pop di */
  SI = POP();  /* 0593 pop si */
  SP = BP;  /* 0594 mov sp, bp */
  BP = POP();  /* 0596 pop bp */
  CYC(7); RETF();  /* 0597 retf  */
}

void fn_11b2_0598(void) {
  FN_ENTER(0x11b20598u);
  PUSH(SI);  /* 0598 push si */
  op_sub16(RD16(DS,0x0cf6), 0x0);  /* 0599 cmp word ptr [0xcf6], 0 */
  CYC(3); if (!ZF) { goto L_05a7; }  /* 059e jne 0x5a7 */
  CYC(1); CALLF(fn_1e30_01c0, 0x05a5, SEG(0x11b2));  /* 05a0 lcall 0x1e30, 0x1c0 */
  CYC(1); goto L_05cc;  /* 05a5 jmp 0x5cc */
 L_05a7:
  op_sub16(RD16(DS,0x0cf6), 0x2);  /* 05a7 cmp word ptr [0xcf6], 2 */
  CYC(2); if (!ZF) { goto L_05cc; }  /* 05ac jne 0x5cc */
  CYC(1); CALLF(fn_1e30_0108, 0x05b3, SEG(0x11b2));  /* 05ae lcall 0x1e30, 0x108 */
  AX = RD16(DS,0x0d02);  /* 05b3 mov ax, word ptr [0xd02] */
  AX = op_or16(AX, RD16(DS,0x0d00));  /* 05b6 or ax, word ptr [0xd00] */
  CYC(3); if (ZF) { goto L_05cc; }  /* 05ba je 0x5cc */
  PUSH(RD16(DS,0x0d02));  /* 05bc push word ptr [0xd02] */
  PUSH(RD16(DS,0x0d00));  /* 05c0 push word ptr [0xd00] */
  CYC(3); CALLF(fn_0962_01ba, 0x05c9, SEG(0x11b2));  /* 05c4 lcall 0x962, 0x1ba */
  SP = (uint16_t)(SP + 0x4);  /* 05c9 add sp, 4 */
  CYC(1);
 L_05cc:
  /* 05cc cmp word ptr [0xcf6], 2  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0cf6) == 0x2) { goto L_05fb; }  /* 05d1 je 0x5fb */
  SI = 0x258c;  /* 05d3 mov si, 0x258c */
  CYC(1);
 L_05d6:
  DX = RD16(DS,(uint16_t)(SI + 0x2));  /* 05d6 mov dx, word ptr [si + 2] */
  AX = RD16(DS,SI);  /* 05d9 mov ax, word ptr [si] */
  CX = DX;  /* 05db mov cx, dx */
  CX = op_or16(CX, AX);  /* 05dd or cx, ax */
  CYC(5); if (ZF) { goto L_05eb; }  /* 05df je 0x5eb */
  PUSH(DX);  /* 05e1 push dx */
  PUSH(AX);  /* 05e2 push ax */
  CYC(3); CALLF(fn_125b_0c1e, 0x05e8, SEG(0x11b2));  /* 05e3 lcall 0x125b, 0xc1e */
  SP = (uint16_t)(SP + 0x4);  /* 05e8 add sp, 4 */
  CYC(1);
 L_05eb:
  SI = (uint16_t)(SI + 0x4);  /* 05eb add si, 4 */
  /* 05ee cmp word ptr [0xcf6], 2  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0cf6) == 0x2) { goto L_05fb; }  /* 05f3 je 0x5fb */
  /* 05f5 cmp si, 0x25fc  -- folded into the jump below */
  CYC(2); if (SI < 0x25fc) { POLL(); goto L_05d6; }  /* 05f9 jb 0x5d6 */
 L_05fb:
  AX = RD16(DS,0x0cfe);  /* 05fb mov ax, word ptr [0xcfe] */
  AX = op_or16(AX, RD16(DS,0x0cfc));  /* 05fe or ax, word ptr [0xcfc] */
  CYC(3); if (ZF) { goto L_0614; }  /* 0602 je 0x614 */
  PUSH(RD16(DS,0x0cfe));  /* 0604 push word ptr [0xcfe] */
  PUSH(RD16(DS,0x0cfc));  /* 0608 push word ptr [0xcfc] */
  CYC(3); CALLF(fn_0962_01ba, 0x0611, SEG(0x11b2));  /* 060c lcall 0x962, 0x1ba */
  SP = op_add16(SP, 0x4);  /* 0611 add sp, 4 */
  CYC(1);
 L_0614:
  SI = POP();  /* 0614 pop si */
  CYC(2); RETF();  /* 0615 retf  */
}

void fn_11b2_0616(void) {
  FN_ENTER(0x11b20616u);
  CYC(1); RETF();  /* 0616 retf  */
}

void fn_11b2_0617(void) {
  FN_ENTER(0x11b20617u);
  CYC(1); CALLF(fn_11b2_02eb, 0x061c, SEG(0x11b2));  /* 0617 lcall 0x11b2, 0x2eb */
  AX = 0xb;  /* 061c mov ax, 0xb */
  PUSH(AX);  /* 061f push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0625, SEG(0x11b2));  /* 0620 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0625 inc sp */
  SP = op_inc16(SP);  /* 0626 inc sp */
  CYC(3); RETF();  /* 0627 retf  */
}

void fn_11b2_0628(void) {
  FN_ENTER(0x11b20628u);
  PUSH(RD16(DS,0x25b6));  /* 0628 push word ptr [0x25b6] */
  PUSH(RD16(DS,0x25b4));  /* 062c push word ptr [0x25b4] */
  CYC(3); CALLF(fn_125b_0c1e, 0x0635, SEG(0x11b2));  /* 0630 lcall 0x125b, 0xc1e */
  SP = op_add16(SP, 0x4);  /* 0635 add sp, 4 */
  CYC(2); RETF();  /* 0638 retf  */
}

void fn_11b2_0639(void) {
  FN_ENTER(0x11b20639u);
  PUSH(BP);  /* 0639 push bp */
  BP = SP;  /* 063a mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 063c mov ax, word ptr [bp + 6] */
  WR16(DS,0x25fc,AX);  /* 063f mov word ptr [0x25fc], ax */
  BP = POP();  /* 0642 pop bp */
  CYC(6); RETF();  /* 0643 retf  */
}

void fn_11b2_0644(void) {
  FN_ENTER(0x11b20644u);
  op_sub16(RD16(DS,0x68b6), 0x0);  /* 0644 cmp word ptr [0x68b6], 0 */
  CYC(2); if (!ZF) { goto L_0676; }  /* 0649 jne 0x676 */
  AX = RD16(DS,0xa2c0);  /* 064b mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 064e cmp ax, word ptr [0xa2be] */
  CYC(3); if ((SF==OF)) { goto L_0676; }  /* 0652 jge 0x676 */
  DX = RD16(DS,0x0d86);  /* 0654 mov dx, word ptr [0xd86] */
  AX = RD16(DS,0x0d84);  /* 0658 mov ax, word ptr [0xd84] */
  AX = op_add16(AX, 0x5);  /* 065b add ax, 5 */
  DX = op_adc16(DX, 0x0);  /* 065e adc dx, 0 */
  op_sub16(DX, RD16(DS,0x198c));  /* 0661 cmp dx, word ptr [0x198c] */
  CYC(6); if ((!ZF&&SF==OF)) { goto L_0676; }  /* 0665 jg 0x676 */
  CYC(1); if ((SF!=OF)) { goto L_066f; }  /* 0667 jl 0x66f */
  op_sub16(AX, RD16(DS,0x198a));  /* 0669 cmp ax, word ptr [0x198a] */
  CYC(2); if (!CF) { goto L_0676; }  /* 066d jae 0x676 */
 L_066f:
  op_sub16(RD16(DS,0x25fc), 0x0);  /* 066f cmp word ptr [0x25fc], 0 */
  CYC(2); if (!ZF) { goto L_0677; }  /* 0674 jne 0x677 */
 L_0676:
  CYC(1); RETF();  /* 0676 retf  */
 L_0677:
  PUSH(RD16(DS,0x25fc));  /* 0677 push word ptr [0x25fc] */
  CYC(2); CALLF(fn_11b2_0691, 0x0680, SEG(0x11b2));  /* 067b lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0680 inc sp */
  SP = op_inc16(SP);  /* 0681 inc sp */
  DX = RD16(DS,0x198c);  /* 0682 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0686 mov ax, word ptr [0x198a] */
  WR16(DS,0x0d86,DX);  /* 0689 mov word ptr [0xd86], dx */
  WR16(DS,0x0d84,AX);  /* 068d mov word ptr [0xd84], ax */
  CYC(7); RETF();  /* 0690 retf  */
}

void fn_11b2_0691(void) {
  FN_ENTER(0x11b20691u);
  PUSH(BP);  /* 0691 push bp */
  BP = SP;  /* 0692 mov bp, sp */
  SP = (uint16_t)(SP - 0x3a);  /* 0694 sub sp, 0x3a */
  PUSH(SI);  /* 0697 push si */
  PUSH(DI);  /* 0698 push di */
  AX = RD16(DS,0x1d5e);  /* 0699 mov ax, word ptr [0x1d5e] */
  AX = (uint16_t)(AX | RD16(DS,0x1d5c));  /* 069c or ax, word ptr [0x1d5c] */
  AX = op_or16(AX, RD16(DS,0xb00e));  /* 06a0 or ax, word ptr [0xb00e] */
  CYC(9); if (ZF) { goto L_06d2; }  /* 06a4 je 0x6d2 */
  BX = RD16(DS,0x0d88);  /* 06a6 mov bx, word ptr [0xd88] */
  BX = (uint16_t)(BX - 0xb);  /* 06aa sub bx, 0xb */
  /* 06ad cmp bx, 0x10  -- folded into the jump below */
  CYC(4); if (BX > 0x10) { goto L_06b8; }  /* 06b0 ja 0x6b8 */
  BX = op_shl16(BX, 1);  /* 06b2 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0xd8a))) { case 0x0a51: goto L_0a51; case 0x06b8: goto L_06b8; default: rt_jmpn(SEG(0x11b2), RD16(DS,(uint16_t)(BX + 0xd8a)), 0x11b206b4u); return; }  /* 06b4 jmp word ptr [bx + 0xd8a] */
 L_06b8:
  op_sub16(RD16(DS,0x0cf6), 0x0);  /* 06b8 cmp word ptr [0xcf6], 0 */
  CYC(2); if (!ZF) { goto L_06c6; }  /* 06bd jne 0x6c6 */
  CYC(1); CALLF(fn_1e30_01b7, 0x06c4, SEG(0x11b2));  /* 06bf lcall 0x1e30, 0x1b7 */
  CYC(1); goto L_06d2;  /* 06c4 jmp 0x6d2 */
 L_06c6:
  op_sub16(RD16(DS,0x0cf6), 0x2);  /* 06c6 cmp word ptr [0xcf6], 2 */
  CYC(2); if (!ZF) { goto L_06d2; }  /* 06cb jne 0x6d2 */
  CYC(1); CALLF(fn_1e30_00b2, 0x06d2, SEG(0x11b2));  /* 06cd lcall 0x1e30, 0xb2 */
 L_06d2:
  op_sub16(RD16(DS,0x68b6), 0x0);  /* 06d2 cmp word ptr [0x68b6], 0 */
  CYC(2); if (ZF) { goto L_06dc; }  /* 06d7 je 0x6dc */
  CYC(1); goto L_0a51;  /* 06d9 jmp 0xa51 */
 L_06dc:
  WR16(DS,0x25fc,0x0);  /* 06dc mov word ptr [0x25fc], 0 */
  /* 06e2 cmp word ptr [0xcf6], 1  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0cf6) != 0x1) { goto L_0702; }  /* 06e7 jne 0x702 */
  /* 06e9 cmp byte ptr [0xcfb], 0  -- folded into the jump below */
  CYC(2); if (RD8(DS,0x0cfb) != 0x0) { goto L_0702; }  /* 06ee jne 0x702 */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 06f0 mov ax, word ptr [bp + 6] */
  /* 06f3 cmp ax, 0x1a  -- folded into the jump below */
  CYC(3); if (AX == 0x1a) { goto L_06fd; }  /* 06f6 je 0x6fd */
  /* 06f8 cmp ax, 0xb  -- folded into the jump below */
  CYC(2); if (AX != 0xb) { goto L_0702; }  /* 06fb jne 0x702 */
 L_06fd:
  WR16(SS,(uint16_t)(BP + 0x6),0x13);  /* 06fd mov word ptr [bp + 6], 0x13 */
  CYC(1);
 L_0702:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0702 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX << 1);  /* 0705 shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 0707 shl ax, 1 */
  AX = (uint16_t)(AX + 0x2588);  /* 0709 add ax, 0x2588 */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 070c mov cx, word ptr [bp + 6] */
  /* 070f cmp cx, word ptr [0xd88]  -- folded into the jump below */
  CYC(7); if (CX != RD16(DS,0x0d88)) { goto L_0718; }  /* 0713 jne 0x718 */
  CYC(1); goto L_0935;  /* 0715 jmp 0x935 */
 L_0718:
  BX = AX;  /* 0718 mov bx, ax */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 071a les si, ptr [bx] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 071c mov dx, word ptr es:[si + 6] */
  DI = RD16(ES,(uint16_t)(SI + 0x4));  /* 0720 mov di, word ptr es:[si + 4] */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0724 mov word ptr es:[si + 2], dx */
  WR16(ES,SI,DI);  /* 0728 mov word ptr es:[si], di */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 072b les si, ptr [bx] */
  /* 072d cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_078b; }  /* 0733 je 0x78b */
  CX = 0;  /* 0735 xor cx, cx */
  WR8(ES,(uint16_t)(SI + 0xc3),CL);  /* 0737 mov byte ptr es:[si + 0xc3], cl */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 073c mov dx, word ptr [bx + 2] */
  SI = RD16(DS,BX);  /* 073f mov si, word ptr [bx] */
  /* 0741 cmp byte ptr [0xb010], 0  -- folded into the jump below */
  CYC(6); if (RD8(DS,0xb010) != 0x0) { goto L_0774; }  /* 0746 jne 0x774 */
  ES = DX;  /* 0748 mov es, dx */
  BX = SI;  /* 074a mov bx, si */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 074c mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0751 xor ah, ah */
  PUSH(AX);  /* 0753 push ax */
  CH = 0;  /* 0754 xor ch, ch */
  CX = (uint16_t)(CX << 1);  /* 0756 shl cx, 1 */
  BX = (uint16_t)(BX + CX);  /* 0758 add bx, cx */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 075a push word ptr es:[bx + 0x66] */
  ES = DX;  /* 075e mov es, dx */
  BX = SI;  /* 0760 mov bx, si */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0762 mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 0767 xor ah, ah */
  PUSH(AX);  /* 0769 push ax */
  CYC(15); CALLF(dos_14df_008b, 0x076f, SEG(0x11b2));  /* 076a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 076f add sp, 6 */
  CYC(2); goto L_078b;  /* 0772 jmp 0x78b */
 L_0774:
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0774 mov bx, word ptr [bp + 6] */
  BX = (uint16_t)(BX << 1);  /* 0777 shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 0779 shl bx, 1 */
  PUSH(RD16(DS,(uint16_t)(BX + 0x258a)));  /* 077b push word ptr [bx + 0x258a] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2588)));  /* 077f push word ptr [bx + 0x2588] */
  CYC(6); CALLF(fn_125b_0e2f, 0x0788, SEG(0x11b2));  /* 0783 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0788 add sp, 4 */
  CYC(1);
 L_078b:
  DX = RD16(DS,0x0cfe);  /* 078b mov dx, word ptr [0xcfe] */
  AX = RD16(DS,0x0cfc);  /* 078f mov ax, word ptr [0xcfc] */
  WR16(SS,(uint16_t)(BP - 0x38),DX);  /* 0792 mov word ptr [bp - 0x38], dx */
  WR16(SS,(uint16_t)(BP - 0x3a),AX);  /* 0795 mov word ptr [bp - 0x3a], ax */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0798 mov bx, word ptr [bp + 6] */
  BX = (uint16_t)(BX << 1);  /* 079b shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 079d shl bx, 1 */
  BX = (uint16_t)(BX + 0x2588);  /* 079f lea bx, [bx + 0x2588] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 07a3 les si, ptr [bx] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 07a5 mov dx, word ptr es:[si + 0xa] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 07a9 mov ax, word ptr es:[si + 8] */
  WR16(SS,(uint16_t)(BP - 0x30),DX);  /* 07ad mov word ptr [bp - 0x30], dx */
  WR16(SS,(uint16_t)(BP - 0x32),AX);  /* 07b0 mov word ptr [bp - 0x32], ax */
  /* 07b3 cmp word ptr [0xcf6], 1  -- folded into the jump below */
  CYC(15); if (RD16(DS,0x0cf6) == 0x1) { goto L_07c5; }  /* 07b8 je 0x7c5 */
  /* 07ba cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(2); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_07c5; }  /* 07c0 jne 0x7c5 */
  CYC(1); goto L_092f;  /* 07c2 jmp 0x92f */
 L_07c5:
  DX = op_or16(DX, AX);  /* 07c5 or dx, ax */
  CYC(2); if (!ZF) { goto L_07cc; }  /* 07c7 jne 0x7cc */
  CYC(1); goto L_092f;  /* 07c9 jmp 0x92f */
 L_07cc:
  WR16(SS,(uint16_t)(BP - 0x2e),BX);  /* 07cc mov word ptr [bp - 0x2e], bx */
  CYC(1);
 L_07cf:
  BX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 07cf mov bx, word ptr [bp - 0x2e] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 07d2 les si, ptr [bx] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 07d4 mov dx, word ptr es:[si + 2] */
  AX = RD16(ES,SI);  /* 07d8 mov ax, word ptr es:[si] */
  WR16(SS,(uint16_t)(BP - 0x34),DX);  /* 07db mov word ptr [bp - 0x34], dx */
  WR16(SS,(uint16_t)(BP - 0x36),AX);  /* 07de mov word ptr [bp - 0x36], ax */
  CL = 0xff;  /* 07e1 mov cl, 0xff */
  /* 07e3 cmp byte ptr es:[si + 0xc0], cl  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != CL) { goto L_07ff; }  /* 07e8 jne 0x7ff */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 07ea mov si, word ptr [bp + 6] */
  SI = (uint16_t)(SI << 1);  /* 07ed shl si, 1 */
  SI = op_shl16(SI, 1);  /* 07ef shl si, 1 */
  { uint16_t a_ = (uint16_t)(SI + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 07f1 les si, ptr [si + 0x2588] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 07f5 mov dx, word ptr es:[si + 0xa] */
  SI = RD16(ES,(uint16_t)(SI + 0x8));  /* 07f9 mov si, word ptr es:[si + 8] */
  CYC(7); goto L_081b;  /* 07fd jmp 0x81b */
 L_07ff:
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 07ff mov si, word ptr [bp + 6] */
  SI = (uint16_t)(SI << 1);  /* 0802 shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 0804 shl si, 1 */
  { uint16_t a_ = (uint16_t)(SI + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 0806 les si, ptr [si + 0x2588] */
  AL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 080a mov al, byte ptr es:[si + 0xc3] */
  AH = 0;  /* 080f xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0811 shl ax, 1 */
  SI = (uint16_t)(SI + AX);  /* 0813 add si, ax */
  SI = RD16(ES,(uint16_t)(SI + 0xc));  /* 0815 mov si, word ptr es:[si + 0xc] */
  DX = op_xor16(DX, DX);  /* 0819 xor dx, dx */
  CYC(10);
 L_081b:
  PUSH(DX);  /* 081b push dx */
  PUSH(SI);  /* 081c push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 081d push word ptr [bp - 0x34] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 0820 push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x38)));  /* 0823 push word ptr [bp - 0x38] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x3a)));  /* 0826 push word ptr [bp - 0x3a] */
  CYC(7); CALLF(fn_1ca1_000c, 0x082e, SEG(0x11b2));  /* 0829 lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xc);  /* 082e add sp, 0xc */
  BX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0831 mov bx, word ptr [bp - 0x2e] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 0834 les si, ptr [bx] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0836 mov al, byte ptr es:[si + 0xc0] */
  op_sub8(AL, 0xff);  /* 083b cmp al, 0xff */
  WR16(SS,(uint16_t)(BP - 0x16),ES);  /* 083d mov word ptr [bp - 0x16], es */
  CYC(7); if (!ZF) { goto L_0857; }  /* 0840 jne 0x857 */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0842 mov di, word ptr [bp + 6] */
  DI = (uint16_t)(DI << 1);  /* 0845 shl di, 1 */
  DI = (uint16_t)(DI << 1);  /* 0847 shl di, 1 */
  { uint16_t a_ = (uint16_t)(DI + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0849 les di, ptr [di + 0x2588] */
  DX = RD16(ES,(uint16_t)(DI + 0xa));  /* 084d mov dx, word ptr es:[di + 0xa] */
  DI = RD16(ES,(uint16_t)(DI + 0x8));  /* 0851 mov di, word ptr es:[di + 8] */
  CYC(7); goto L_0873;  /* 0855 jmp 0x873 */
 L_0857:
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0857 mov di, word ptr [bp + 6] */
  DI = (uint16_t)(DI << 1);  /* 085a shl di, 1 */
  DI = (uint16_t)(DI << 1);  /* 085c shl di, 1 */
  { uint16_t a_ = (uint16_t)(DI + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 085e les di, ptr [di + 0x2588] */
  CL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0862 mov cl, byte ptr es:[di + 0xc3] */
  CH = 0;  /* 0867 xor ch, ch */
  CX = (uint16_t)(CX << 1);  /* 0869 shl cx, 1 */
  DI = (uint16_t)(DI + CX);  /* 086b add di, cx */
  DI = RD16(ES,(uint16_t)(DI + 0xc));  /* 086d mov di, word ptr es:[di + 0xc] */
  DX = 0;  /* 0871 xor dx, dx */
  CYC(10);
 L_0873:
  WR16(SS,(uint16_t)(BP - 0x3a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x3a)) + DI));  /* 0873 add word ptr [bp - 0x3a], di */
  /* 0876 cmp al, 0xff  -- folded into the jump below */
  CYC(3); if (AL != 0xff) { goto L_088f; }  /* 0878 jne 0x88f */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 087a mov di, word ptr [bp + 6] */
  DI = (uint16_t)(DI << 1);  /* 087d shl di, 1 */
  DI = (uint16_t)(DI << 1);  /* 087f shl di, 1 */
  { uint16_t a_ = (uint16_t)(DI + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0881 les di, ptr [di + 0x2588] */
  DX = RD16(ES,(uint16_t)(DI + 0xa));  /* 0885 mov dx, word ptr es:[di + 0xa] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0889 mov ax, word ptr es:[di + 8] */
  CYC(7); goto L_08ab;  /* 088d jmp 0x8ab */
 L_088f:
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 088f mov di, word ptr [bp + 6] */
  DI = (uint16_t)(DI << 1);  /* 0892 shl di, 1 */
  DI = (uint16_t)(DI << 1);  /* 0894 shl di, 1 */
  { uint16_t a_ = (uint16_t)(DI + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0896 les di, ptr [di + 0x2588] */
  AL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 089a mov al, byte ptr es:[di + 0xc3] */
  AH = 0;  /* 089f xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 08a1 shl ax, 1 */
  DI = (uint16_t)(DI + AX);  /* 08a3 add di, ax */
  AX = RD16(ES,(uint16_t)(DI + 0xc));  /* 08a5 mov ax, word ptr es:[di + 0xc] */
  DX = 0;  /* 08a9 xor dx, dx */
  CYC(10);
 L_08ab:
  WR16(SS,(uint16_t)(BP - 0x32),op_sub16(RD16(SS,(uint16_t)(BP - 0x32)), AX));  /* 08ab sub word ptr [bp - 0x32], ax */
  WR16(SS,(uint16_t)(BP - 0x30),op_sbb16(RD16(SS,(uint16_t)(BP - 0x30)), DX));  /* 08ae sbb word ptr [bp - 0x30], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x30));  /* 08b1 mov dx, word ptr [bp - 0x30] */
  AX = RD16(SS,(uint16_t)(BP - 0x32));  /* 08b4 mov ax, word ptr [bp - 0x32] */
  DX = op_or16(DX, AX);  /* 08b7 or dx, ax */
  CYC(6); if (ZF) { goto L_0924; }  /* 08b9 je 0x924 */
  ES = RD16(SS,(uint16_t)(BP - 0x16));  /* 08bb mov es, word ptr [bp - 0x16] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 08be inc byte ptr es:[si + 0xc3] */
  AL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 08c3 mov al, byte ptr es:[si + 0xc3] */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 08c8 mov dx, word ptr [bx + 2] */
  BX = RD16(DS,BX);  /* 08cb mov bx, word ptr [bx] */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 08cd cmp byte ptr [0xb010], 0 */
  CYC(7); if (!ZF) { goto L_0900; }  /* 08d2 jne 0x900 */
  ES = DX;  /* 08d4 mov es, dx */
  SI = BX;  /* 08d6 mov si, bx */
  CL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 08d8 mov cl, byte ptr es:[si + 0xc1] */
  CH = 0;  /* 08dd xor ch, ch */
  PUSH(CX);  /* 08df push cx */
  AH = 0;  /* 08e0 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 08e2 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 08e4 add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 08e6 push word ptr es:[bx + 0x66] */
  ES = DX;  /* 08ea mov es, dx */
  BX = SI;  /* 08ec mov bx, si */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 08ee mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 08f3 xor ah, ah */
  PUSH(AX);  /* 08f5 push ax */
  CYC(15); CALLF(dos_14df_008b, 0x08fb, SEG(0x11b2));  /* 08f6 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 08fb add sp, 6 */
  CYC(2); goto L_0910;  /* 08fe jmp 0x910 */
 L_0900:
  BX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0900 mov bx, word ptr [bp - 0x2e] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 0903 push word ptr [bx + 2] */
  PUSH(RD16(DS,BX));  /* 0906 push word ptr [bx] */
  CYC(4); CALLF(fn_125b_0e2f, 0x090d, SEG(0x11b2));  /* 0908 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 090d add sp, 4 */
  CYC(1);
 L_0910:
  BX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0910 mov bx, word ptr [bp - 0x2e] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0913 les bx, ptr [bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0915 mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0919 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 091d mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0921 mov word ptr es:[bx], ax */
  CYC(6);
 L_0924:
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0924 mov ax, word ptr [bp - 0x30] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x32)));  /* 0927 or ax, word ptr [bp - 0x32] */
  CYC(3); if (ZF) { goto L_092f; }  /* 092a je 0x92f */
  CYC(1); POLL(); goto L_07cf;  /* 092c jmp 0x7cf */
 L_092f:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 092f mov ax, word ptr [bp + 6] */
  WR16(DS,0x0d88,AX);  /* 0932 mov word ptr [0xd88], ax */
  CYC(2);
 L_0935:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0935 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX << 1);  /* 0938 shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 093a shl ax, 1 */
  AX = (uint16_t)(AX + 0x2588);  /* 093c add ax, 0x2588 */
  /* 093f cmp word ptr [0xcf6], 0  -- folded into the jump below */
  CYC(6); if (RD16(DS,0x0cf6) != 0x0) { goto L_0977; }  /* 0944 jne 0x977 */
  BX = AX;  /* 0946 mov bx, ax */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0948 les bx, ptr [bx] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 094a cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(4); if (!ZF) { goto L_0964; }  /* 0950 jne 0x964 */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 0952 push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 0956 push word ptr es:[bx] */
  CYC(3); CALLF(fn_1e30_01e6, 0x095e, SEG(0x11b2));  /* 0959 lcall 0x1e30, 0x1e6 */
  SP = op_add16(SP, 0x4);  /* 095e add sp, 4 */
  CYC(2); goto L_0a51;  /* 0961 jmp 0xa51 */
 L_0964:
  PUSH(RD16(DS,0x0cfe));  /* 0964 push word ptr [0xcfe] */
  PUSH(RD16(DS,0x0cfc));  /* 0968 push word ptr [0xcfc] */
  CYC(3); CALLF(fn_1e30_01e6, 0x0971, SEG(0x11b2));  /* 096c lcall 0x1e30, 0x1e6 */
  SP = op_add16(SP, 0x4);  /* 0971 add sp, 4 */
  CYC(2); goto L_0a51;  /* 0974 jmp 0xa51 */
 L_0977:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0977 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX << 1);  /* 097a shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 097c shl ax, 1 */
  AX = (uint16_t)(AX + 0x2588);  /* 097e add ax, 0x2588 */
  op_sub16(RD16(DS,0x0cf6), 0x1);  /* 0981 cmp word ptr [0xcf6], 1 */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0986 mov word ptr [bp - 2], ax */
  CYC(7); if (ZF) { goto L_098e; }  /* 0989 je 0x98e */
  CYC(1); goto L_0a2b;  /* 098b jmp 0xa2b */
 L_098e:
  { uint16_t a_ = 0x0cfc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 098e les bx, ptr [0xcfc] */
  op_sub16(RD16(ES,BX), 0x0);  /* 0992 cmp word ptr es:[bx], 0 */
  CYC(3); if (ZF) { goto L_09f0; }  /* 0996 je 0x9f0 */
  CYC(1); CALLF(dos_17bc_0144, 0x099d, SEG(0x11b2));  /* 0998 lcall 0x17bc, 0x144 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 099d mov bx, word ptr [bp - 2] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 09a0 les bx, ptr [bx] */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 09a2 mov dx, word ptr es:[bx + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 09a6 mov ax, word ptr es:[bx + 8] */
  WR16(SS,(uint16_t)(BP - 0x30),DX);  /* 09aa mov word ptr [bp - 0x30], dx */
  WR16(SS,(uint16_t)(BP - 0x32),AX);  /* 09ad mov word ptr [bp - 0x32], ax */
  { uint16_t a_ = 0x0cfc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 09b0 les bx, ptr [0xcfc] */
  AX = RD16(ES,BX);  /* 09b4 mov ax, word ptr es:[bx] */
  CL = RD8(DS,0x0cfa);  /* 09b7 mov cl, byte ptr [0xcfa] */
  CH = 0;  /* 09bb xor ch, ch */
  op_imul16(CX, 0x11b209bdu);  /* 09bd imul cx */
  PUSH(AX);  /* 09bf push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x32));  /* 09c0 mov ax, word ptr [bp - 0x32] */
  AX = (uint16_t)(AX + 0xfffe);  /* 09c3 add ax, -2 */
  PUSH(AX);  /* 09c6 push ax */
  DX = ES;  /* 09c7 mov dx, es */
  AX = BX;  /* 09c9 mov ax, bx */
  AX = op_add16(AX, 0x2);  /* 09cb add ax, 2 */
  PUSH(DX);  /* 09ce push dx */
  PUSH(AX);  /* 09cf push ax */
  CYC(21); CALLF(fn_17bc_0551, 0x09d5, SEG(0x11b2));  /* 09d0 lcall 0x17bc, 0x551 */
  SP = op_add16(SP, 0x8);  /* 09d5 add sp, 8 */
  CYC(2); CALLF(io_17bc_04fd, 0x09dd, SEG(0x11b2));  /* 09d8 lcall 0x17bc, 0x4fd */
  WR16(DS,0xb00e,0x0);  /* 09dd mov word ptr [0xb00e], 0 */
  PUSH(RD16(DS,0x0cfb));  /* 09e3 push word ptr [0xcfb] */
  CYC(3); CALLF(dos_17bc_0104, 0x09ec, SEG(0x11b2));  /* 09e7 lcall 0x17bc, 0x104 */
  SP = (uint16_t)(SP + 1);  /* 09ec inc sp */
  SP = op_inc16(SP);  /* 09ed inc sp */
  CYC(3); goto L_0a51;  /* 09ee jmp 0xa51 */
 L_09f0:
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 09f0 mov bx, word ptr [bp + 6] */
  BX = (uint16_t)(BX << 1);  /* 09f3 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 09f5 shl bx, 1 */
  { uint16_t a_ = (uint16_t)(BX + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 09f7 les bx, ptr [bx + 0x2588] */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 09fb mov dx, word ptr es:[bx + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 09ff mov ax, word ptr es:[bx + 8] */
  WR16(SS,(uint16_t)(BP - 0x30),DX);  /* 0a03 mov word ptr [bp - 0x30], dx */
  WR16(SS,(uint16_t)(BP - 0x32),AX);  /* 0a06 mov word ptr [bp - 0x32], ax */
  BX = 0x4;  /* 0a09 mov bx, 4 */
  CX = op_xor16(CX, CX);  /* 0a0c xor cx, cx */
  CYC(11); CALLF(fn_1041_00a8, 0x0a13, SEG(0x11b2));  /* 0a0e lcall 0x1041, 0xa8 */
  AX = (uint16_t)(AX + 1);  /* 0a13 inc ax */
  PUSH(AX);  /* 0a14 push ax */
  DX = RD16(DS,0x0cfe);  /* 0a15 mov dx, word ptr [0xcfe] */
  AX = RD16(DS,0x0cfc);  /* 0a19 mov ax, word ptr [0xcfc] */
  AX = op_add16(AX, 0x2);  /* 0a1c add ax, 2 */
  PUSH(DX);  /* 0a1f push dx */
  PUSH(AX);  /* 0a20 push ax */
  CYC(8); CALLF(fn_17bc_0171, 0x0a26, SEG(0x11b2));  /* 0a21 lcall 0x17bc, 0x171 */
  SP = op_add16(SP, 0x6);  /* 0a26 add sp, 6 */
  CYC(2); goto L_0a51;  /* 0a29 jmp 0xa51 */
 L_0a2b:
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0a2b mov bx, word ptr [bp + 6] */
  BX = (uint16_t)(BX << 1);  /* 0a2e shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0a30 shl bx, 1 */
  { uint16_t a_ = (uint16_t)(BX + 0x2588); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0a32 les bx, ptr [bx + 0x2588] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0a36 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0a3a mov ax, word ptr es:[bx] */
  ES = DX;  /* 0a3d mov es, dx */
  BX = AX;  /* 0a3f mov bx, ax */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0a41 add ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x2);  /* 0a44 add ax, 2 */
  PUSH(DX);  /* 0a47 push dx */
  PUSH(AX);  /* 0a48 push ax */
  CYC(13); CALLF(fn_1e30_005c, 0x0a4e, SEG(0x11b2));  /* 0a49 lcall 0x1e30, 0x5c */
  SP = op_add16(SP, 0x4);  /* 0a4e add sp, 4 */
  CYC(1);
 L_0a51:
  DI = POP();  /* 0a51 pop di */
  SI = POP();  /* 0a52 pop si */
  SP = BP;  /* 0a53 mov sp, bp */
  BP = POP();  /* 0a55 pop bp */
  CYC(5); RETF();  /* 0a56 retf  */
}

void fn_11b2_0a57(void) {
  FN_ENTER(0x11b20a57u);
  /* 0a57 cmp word ptr [0xcf6], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0cf6) != 0x0) { goto L_0a6e; }  /* 0a5c jne 0xa6e */
 L_0a5e:
  op_sub16(RD16(DS,0x68b6), 0x0);  /* 0a5e cmp word ptr [0x68b6], 0 */
  CYC(2); if (!ZF) { goto L_0a93; }  /* 0a63 jne 0xa93 */
  op_sub16(RD16(DS,0x1d5e), 0x0);  /* 0a65 cmp word ptr [0x1d5e], 0 */
  CYC(2); if (ZF) { goto L_0a93; }  /* 0a6a je 0xa93 */
  CYC(1); POLL(); goto L_0a5e;  /* 0a6c jmp 0xa5e */
 L_0a6e:
  /* 0a6e cmp word ptr [0xcf6], 1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0cf6) != 0x1) { goto L_0a85; }  /* 0a73 jne 0xa85 */
 L_0a75:
  op_sub16(RD16(DS,0x68b6), 0x0);  /* 0a75 cmp word ptr [0x68b6], 0 */
  CYC(2); if (!ZF) { goto L_0a93; }  /* 0a7a jne 0xa93 */
  op_sub16(RD16(DS,0xb00e), 0x0);  /* 0a7c cmp word ptr [0xb00e], 0 */
  CYC(2); if (ZF) { goto L_0a93; }  /* 0a81 je 0xa93 */
  CYC(1); POLL(); goto L_0a75;  /* 0a83 jmp 0xa75 */
 L_0a85:
  op_sub16(RD16(DS,0x68b6), 0x0);  /* 0a85 cmp word ptr [0x68b6], 0 */
  CYC(2); if (!ZF) { goto L_0a93; }  /* 0a8a jne 0xa93 */
  op_sub16(RD16(DS,0x1d5c), 0x0);  /* 0a8c cmp word ptr [0x1d5c], 0 */
  CYC(2); if (!ZF) { POLL(); goto L_0a85; }  /* 0a91 jne 0xa85 */
 L_0a93:
  CYC(1); RETF();  /* 0a93 retf  */
}

void fn_125b_0004(void) {
  FN_ENTER(0x125b0004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 0007 sub sp, 4 */
  PUSH(SI);  /* 000a push si */
  CYC(5); CALLF(fn_0962_01d9, 0x0010, SEG(0x125b));  /* 000b lcall 0x962, 0x1d9 */
  AX = 0x640;  /* 0010 mov ax, 0x640 */
  PUSH(AX);  /* 0013 push ax */
  AX = op_xor16(AX, AX);  /* 0014 xor ax, ax */
  PUSH(AX);  /* 0016 push ax */
  PUSH(DS);  /* 0017 push ds */
  BX = 0x327e;  /* 0018 mov bx, 0x327e */
  PUSH(BX);  /* 001b push bx */
  CYC(8); CALLF(fn_1050_0004, 0x0021, SEG(0x125b));  /* 001c lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0021 add sp, 8 */
  SI = op_xor16(SI, SI);  /* 0024 xor si, si */
  CYC(3); CALLF(fn_125b_1246, 0x002b, SEG(0x125b));  /* 0026 lcall 0x125b, 0x1246 */
  CYC(1); CALLF(dos_14df_0008, 0x0030, SEG(0x125b));  /* 002b lcall 0x14df, 8 */
  AX = op_or16(AX, AX);  /* 0030 or ax, ax */
  CYC(2); if (ZF) { goto L_0037; }  /* 0032 je 0x37 */
  CYC(1); goto L_00bc;  /* 0034 jmp 0xbc */
 L_0037:
  WR8(DS,0xb010,0x0);  /* 0037 mov byte ptr [0xb010], 0 */
  CYC(2); CALLF(fn_14df_00a8, 0x0041, SEG(0x125b));  /* 003c lcall 0x14df, 0xa8 */
  DX = 0;  /* 0041 xor dx, dx */
  CX = 0xe;  /* 0043 mov cx, 0xe */
  CYC(2);
 L_0046:
  AX = op_shl16(AX, 1);  /* 0046 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 0048 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0046; }  /* 004a loop 0x46 */
  PUSH(DX);  /* 004c push dx */
  BX = RD16(DS,0x3bea);  /* 004d mov bx, word ptr [0x3bea] */
  DX = CX;  /* 0051 mov dx, cx */
  CL = 0xa;  /* 0053 mov cl, 0xa */
  CYC(4);
 L_0055:
  BX = op_shl16(BX, 1);  /* 0055 shl bx, 1 */
  DX = op_rcl16(DX, 1);  /* 0057 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0055; }  /* 0059 loop 0x55 */
  CX = DX;  /* 005b mov cx, dx */
  DX = POP();  /* 005d pop dx */
  op_sub16(DX, CX);  /* 005e cmp dx, cx */
  CYC(4); if ((SF!=OF)) { goto L_007d; }  /* 0060 jl 0x7d */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0068; }  /* 0062 jg 0x68 */
  op_sub16(AX, BX);  /* 0064 cmp ax, bx */
  CYC(2); if (CF) { goto L_007d; }  /* 0066 jb 0x7d */
 L_0068:
  CYC(1); CALLF(fn_14df_00a8, 0x006d, SEG(0x125b));  /* 0068 lcall 0x14df, 0xa8 */
  PUSH(AX);  /* 006d push ax */
  CYC(2); CALLF(fn_14df_00eb, 0x0073, SEG(0x125b));  /* 006e lcall 0x14df, 0xeb */
  SP = (uint16_t)(SP + 1);  /* 0073 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0074 inc sp */
  WR16(DS,0x38be,AX);  /* 0075 mov word ptr [0x38be], ax */
  SI = 0x1;  /* 0078 mov si, 1 */
  CYC(5); goto L_00bc;  /* 007b jmp 0xbc */
 L_007d:
  CYC(1); CALLF(fn_14df_00a8, 0x0082, SEG(0x125b));  /* 007d lcall 0x14df, 0xa8 */
  AX = op_or16(AX, AX);  /* 0082 or ax, ax */
  CYC(2); if (ZF) { goto L_00b1; }  /* 0084 je 0xb1 */
  CYC(1); CALLF(fn_14df_00a8, 0x008b, SEG(0x125b));  /* 0086 lcall 0x14df, 0xa8 */
  op_sub16(AX, 0x4);  /* 008b cmp ax, 4 */
  CYC(2); if ((!CF&&!ZF)) { goto L_009a; }  /* 008e ja 0x9a */
  CYC(1); CALLF(fn_14df_00a8, 0x0095, SEG(0x125b));  /* 0090 lcall 0x14df, 0xa8 */
  WR8(DS,0x0dba,AL);  /* 0095 mov byte ptr [0xdba], al */
  CYC(2); goto L_009f;  /* 0098 jmp 0x9f */
 L_009a:
  WR8(DS,0x0dba,0x4);  /* 009a mov byte ptr [0xdba], 4 */
  CYC(1);
 L_009f:
  AL = RD8(DS,0x0dba);  /* 009f mov al, byte ptr [0xdba] */
  AH = op_xor8(AH, AH);  /* 00a2 xor ah, ah */
  PUSH(AX);  /* 00a4 push ax */
  CYC(4); CALLF(fn_14df_00eb, 0x00aa, SEG(0x125b));  /* 00a5 lcall 0x14df, 0xeb */
  SP = (uint16_t)(SP + 1);  /* 00aa inc sp */
  SP = (uint16_t)(SP + 1);  /* 00ab inc sp */
  WR16(DS,0x38be,AX);  /* 00ac mov word ptr [0x38be], ax */
  CYC(4); goto L_00bc;  /* 00af jmp 0xbc */
 L_00b1:
  CYC(1); CALLF(fn_14df_0154, 0x00b6, SEG(0x125b));  /* 00b1 lcall 0x14df, 0x154 */
  WR16(DS,0x38be,0x0);  /* 00b6 mov word ptr [0x38be], 0 */
  CYC(1);
 L_00bc:
  SI = op_or16(SI, SI);  /* 00bc or si, si */
  CYC(2); if (!ZF) { goto L_010c; }  /* 00be jne 0x10c */
  CYC(1); CALLF(fn_17bc_05d3, 0x00c5, SEG(0x125b));  /* 00c0 lcall 0x17bc, 0x5d3 */
  AX = op_or16(AX, AX);  /* 00c5 or ax, ax */
  CYC(2); if (ZF) { goto L_010c; }  /* 00c7 je 0x10c */
  WR8(DS,0xb010,0x1);  /* 00c9 mov byte ptr [0xb010], 1 */
  CYC(2); CALLF(fn_17bc_0691, 0x00d3, SEG(0x125b));  /* 00ce lcall 0x17bc, 0x691 */
  BX = RD16(DS,0x3bea);  /* 00d3 mov bx, word ptr [0x3bea] */
  CX = 0;  /* 00d7 xor cx, cx */
  op_sub16(DX, CX);  /* 00d9 cmp dx, cx */
  CYC(4); if ((SF!=OF)) { goto L_010c; }  /* 00db jl 0x10c */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_00e3; }  /* 00dd jg 0xe3 */
  op_sub16(AX, BX);  /* 00df cmp ax, bx */
  CYC(2); if (CF) { goto L_010c; }  /* 00e1 jb 0x10c */
 L_00e3:
  PUSH(RD16(DS,0x3bea));  /* 00e3 push word ptr [0x3bea] */
  CYC(2); CALLF(fn_17bc_06ba, 0x00ec, SEG(0x125b));  /* 00e7 lcall 0x17bc, 0x6ba */
  SP = (uint16_t)(SP + 1);  /* 00ec inc sp */
  SP = (uint16_t)(SP + 1);  /* 00ed inc sp */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 00ee mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 00f1 mov word ptr [bp - 4], ax */
  DX = op_or16(DX, DX);  /* 00f4 or dx, dx */
  CYC(6); if ((SF!=OF)) { goto L_010c; }  /* 00f6 jl 0x10c */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_00fe; }  /* 00f8 jg 0xfe */
  AX = op_or16(AX, AX);  /* 00fa or ax, ax */
  CYC(2); if (CF) { goto L_010c; }  /* 00fc jb 0x10c */
 L_00fe:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 00fe mov ax, word ptr [bp - 4] */
  WR16(DS,0x38c0,AX);  /* 0101 mov word ptr [0x38c0], ax */
  CYC(3); CALLF(fn_125b_1124, 0x0109, SEG(0x125b));  /* 0104 lcall 0x125b, 0x1124 */
  SI = 0x1;  /* 0109 mov si, 1 */
  CYC(1);
 L_010c:
  SI = op_or16(SI, SI);  /* 010c or si, si */
  CYC(2); if (!ZF) { goto L_013a; }  /* 010e jne 0x13a */
  WR8(DS,0xb010,0x2);  /* 0110 mov byte ptr [0xb010], 2 */
  CYC(2); CALLF(fn_1ea3_000c, 0x011a, SEG(0x125b));  /* 0115 lcall 0x1ea3, 0xc */
  op_sub16(AX, RD16(DS,0x3bea));  /* 011a cmp ax, word ptr [0x3bea] */
  CYC(2); if (CF) { goto L_013a; }  /* 011e jb 0x13a */
  AX = 0x3e8;  /* 0120 mov ax, 0x3e8 */
  PUSH(AX);  /* 0123 push ax */
  CYC(3); CALLF(fn_1ea3_0030, 0x0129, SEG(0x125b));  /* 0124 lcall 0x1ea3, 0x30 */
  SP = (uint16_t)(SP + 1);  /* 0129 inc sp */
  SP = op_inc16(SP);  /* 012a inc sp */
  WR16(DS,0x38c4,DX);  /* 012b mov word ptr [0x38c4], dx */
  WR16(DS,0x38c2,AX);  /* 012f mov word ptr [0x38c2], ax */
  CYC(5); CALLF(fn_125b_1124, 0x0137, SEG(0x125b));  /* 0132 lcall 0x125b, 0x1124 */
  SI = 0x1;  /* 0137 mov si, 1 */
  CYC(1);
 L_013a:
  SI = op_or16(SI, SI);  /* 013a or si, si */
  CYC(2); if (!ZF) { goto L_0182; }  /* 013c jne 0x182 */
  PUSH(DS);  /* 013e push ds */
  AX = 0xdbc;  /* 013f mov ax, 0xdbc */
  PUSH(AX);  /* 0142 push ax */
  CYC(4); CALLF(fn_1845_004f, 0x0148, SEG(0x125b));  /* 0143 lcall 0x1845, 0x4f */
  SP = op_add16(SP, 0x4);  /* 0148 add sp, 4 */
  PUSH(DS);  /* 014b push ds */
  AX = 0xde4;  /* 014c mov ax, 0xde4 */
  PUSH(AX);  /* 014f push ax */
  CYC(5); CALLF(fn_1845_004f, 0x0155, SEG(0x125b));  /* 0150 lcall 0x1845, 0x4f */
  SP = op_add16(SP, 0x4);  /* 0155 add sp, 4 */
  PUSH(DS);  /* 0158 push ds */
  AX = 0xe14;  /* 0159 mov ax, 0xe14 */
  PUSH(AX);  /* 015c push ax */
  CYC(5); CALLF(fn_1845_004f, 0x0162, SEG(0x125b));  /* 015d lcall 0x1845, 0x4f */
  SP = op_add16(SP, 0x4);  /* 0162 add sp, 4 */
  PUSH(DS);  /* 0165 push ds */
  AX = 0xe3f;  /* 0166 mov ax, 0xe3f */
  PUSH(AX);  /* 0169 push ax */
  CYC(5); CALLF(fn_1845_004f, 0x016f, SEG(0x125b));  /* 016a lcall 0x1845, 0x4f */
  SP = op_add16(SP, 0x4);  /* 016f add sp, 4 */
  CYC(2); CALLF(dos_1e76_0014, 0x0177, SEG(0x125b));  /* 0172 lcall 0x1e76, 0x14 */
  AX = 0x1;  /* 0177 mov ax, 1 */
  PUSH(AX);  /* 017a push ax */
  CYC(3); CALLF(fn_14f5_0000, 0x0180, SEG(0x125b));  /* 017b lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0180 inc sp */
  SP = op_inc16(SP);  /* 0181 inc sp */
  CYC(2);
 L_0182:
  DX = SEG(0x125b);  /* 0182 mov dx, 0x125b */
  AX = 0x1b7;  /* 0185 mov ax, 0x1b7 */
  PUSH(DX);  /* 0188 push dx */
  PUSH(AX);  /* 0189 push ax */
  CYC(5); CALLF(fn_14f5_005e, 0x018f, SEG(0x125b));  /* 018a lcall 0x14f5, 0x5e */
  SP = (uint16_t)(SP + 0x4);  /* 018f add sp, 4 */
  AX = op_xor16(AX, AX);  /* 0192 xor ax, ax */
  SI = POP();  /* 0194 pop si */
  SP = BP;  /* 0195 mov sp, bp */
  BP = POP();  /* 0197 pop bp */
  CYC(6); RETF();  /* 0198 retf  */
}

void fn_125b_0199(void) {
  FN_ENTER(0x125b0199u);
  PUSH(BP);  /* 0199 push bp */
  BP = SP;  /* 019a mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 019c mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 019f mov ax, word ptr [bp + 6] */
  WR16(DS,0x3be8,DX);  /* 01a2 mov word ptr [0x3be8], dx */
  WR16(DS,0x3be6,AX);  /* 01a6 mov word ptr [0x3be6], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 01a9 mov ax, word ptr [bp + 0xa] */
  WR16(DS,0x3bea,AX);  /* 01ac mov word ptr [0x3bea], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 01af mov ax, word ptr [bp + 0xc] */
  WR16(DS,0x3bec,AX);  /* 01b2 mov word ptr [0x3bec], ax */
  BP = POP();  /* 01b5 pop bp */
  CYC(12); RETF();  /* 01b6 retf  */
}

void fn_125b_01b7(void) {
  FN_ENTER(0x125b01b7u);
  PUSH(SI);  /* 01b7 push si */
  PUSH(DI);  /* 01b8 push di */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 01b9 cmp byte ptr [0xb010], 0 */
  CYC(4); if (!ZF) { goto L_01d2; }  /* 01be jne 0x1d2 */
  PUSH(RD16(DS,0x38be));  /* 01c0 push word ptr [0x38be] */
  CYC(2); CALLF(fn_14df_00fa, 0x01c9, SEG(0x125b));  /* 01c4 lcall 0x14df, 0xfa */
  SP = (uint16_t)(SP + 1);  /* 01c9 inc sp */
  SP = op_inc16(SP);  /* 01ca inc sp */
  CYC(3); CALLF(fn_14df_0154, 0x01d0, SEG(0x125b));  /* 01cb lcall 0x14df, 0x154 */
  CYC(1); goto L_0243;  /* 01d0 jmp 0x243 */
 L_01d2:
  AL = RD8(DS,0xb010);  /* 01d2 mov al, byte ptr [0xb010] */
  /* 01d5 cmp al, 1  -- folded into the jump below */
  CYC(3); if (AL == 0x1) { goto L_01dd; }  /* 01d7 je 0x1dd */
  op_sub8(AL, 0x2);  /* 01d9 cmp al, 2 */
  CYC(2); if (!ZF) { goto L_0243; }  /* 01db jne 0x243 */
 L_01dd:
  AL = RD8(DS,0x0dba);  /* 01dd mov al, byte ptr [0xdba] */
  AH = 0;  /* 01e0 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 01e2 shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 01e4 shl ax, 1 */
  WR16(DS,0x0db8,(uint16_t)(RD16(DS,0x0db8) - AX));  /* 01e6 sub word ptr [0xdb8], ax */
  SI = 0;  /* 01ea xor si, si */
  op_sub16(RD16(DS,0x0db8), 0x0);  /* 01ec cmp word ptr [0xdb8], 0 */
  CYC(8); if ((ZF||SF!=OF)) { goto L_020d; }  /* 01f1 jle 0x20d */
  DI = 0xb012;  /* 01f3 mov di, 0xb012 */
  CYC(1);
 L_01f6:
  PUSH(RD16(DS,(uint16_t)(DI + 0x2)));  /* 01f6 push word ptr [di + 2] */
  PUSH(RD16(DS,DI));  /* 01f9 push word ptr [di] */
  CYC(3); CALLF(fn_0962_01ba, 0x0200, SEG(0x125b));  /* 01fb lcall 0x962, 0x1ba */
  SP = (uint16_t)(SP + 0x4);  /* 0200 add sp, 4 */
  DI = (uint16_t)(DI + 0x4);  /* 0203 add di, 4 */
  SI = (uint16_t)(SI + 1);  /* 0206 inc si */
  op_sub16(SI, RD16(DS,0x0db8));  /* 0207 cmp si, word ptr [0xdb8] */
  CYC(5); if ((SF!=OF)) { POLL(); goto L_01f6; }  /* 020b jl 0x1f6 */
 L_020d:
  op_sub8(RD8(DS,0xb010), 0x1);  /* 020d cmp byte ptr [0xb010], 1 */
  CYC(2); if (!ZF) { goto L_0221; }  /* 0212 jne 0x221 */
  PUSH(RD16(DS,0x38c0));  /* 0214 push word ptr [0x38c0] */
  CYC(2); CALLF(fn_17bc_06d9, 0x021d, SEG(0x125b));  /* 0218 lcall 0x17bc, 0x6d9 */
  SP = (uint16_t)(SP + 1);  /* 021d inc sp */
  SP = (uint16_t)(SP + 1);  /* 021e inc sp */
  CYC(3); goto L_022c;  /* 021f jmp 0x22c */
 L_0221:
  AX = 0x1;  /* 0221 mov ax, 1 */
  PUSH(AX);  /* 0224 push ax */
  CYC(3); CALLF(fn_1ea3_0068, 0x022a, SEG(0x125b));  /* 0225 lcall 0x1ea3, 0x68 */
  SP = (uint16_t)(SP + 1);  /* 022a inc sp */
  SP = (uint16_t)(SP + 1);  /* 022b inc sp */
  CYC(2);
 L_022c:
  op_sub16(RD16(DS,0x38be), 0x0);  /* 022c cmp word ptr [0x38be], 0 */
  CYC(2); if (ZF) { goto L_0243; }  /* 0231 je 0x243 */
  PUSH(RD16(DS,0x38be));  /* 0233 push word ptr [0x38be] */
  CYC(2); CALLF(fn_14df_00fa, 0x023c, SEG(0x125b));  /* 0237 lcall 0x14df, 0xfa */
  SP = (uint16_t)(SP + 1);  /* 023c inc sp */
  SP = op_inc16(SP);  /* 023d inc sp */
  CYC(3); CALLF(fn_14df_0154, 0x0243, SEG(0x125b));  /* 023e lcall 0x14df, 0x154 */
 L_0243:
  CYC(1); CALLF(fn_0962_01eb, 0x0248, SEG(0x125b));  /* 0243 lcall 0x962, 0x1eb */
  DI = POP();  /* 0248 pop di */
  SI = POP();  /* 0249 pop si */
  CYC(3); RETF();  /* 024a retf  */
}

void fn_125b_024b(void) {
  FN_ENTER(0x125b024bu);
  PUSH(BP);  /* 024b push bp */
  BP = SP;  /* 024c mov bp, sp */
  PUSH(SI);  /* 024e push si */
  PUSH(DI);  /* 024f push di */
  op_sub16(RD16(DS,0x0db0), 0x190);  /* 0250 cmp word ptr [0xdb0], 0x190 */
  CYC(6); if (!ZF) { goto L_0270; }  /* 0256 jne 0x270 */
  PUSH(DS);  /* 0258 push ds */
  AX = 0xe58;  /* 0259 mov ax, 0xe58 */
  PUSH(AX);  /* 025c push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x0262, SEG(0x125b));  /* 025d lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0262 add sp, 4 */
  AX = 0x1;  /* 0265 mov ax, 1 */
  PUSH(AX);  /* 0268 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x026e, SEG(0x125b));  /* 0269 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 026e inc sp */
  SP = (uint16_t)(SP + 1);  /* 026f inc sp */
  CYC(2);
 L_0270:
  SI = 0x25fe;  /* 0270 mov si, 0x25fe */
  CYC(1);
 L_0273:
  AX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0273 mov ax, word ptr [si + 2] */
  AX = op_or16(AX, RD16(DS,SI));  /* 0276 or ax, word ptr [si] */
  CYC(3); if (!ZF) { goto L_0289; }  /* 0278 jne 0x289 */
  AX = SI;  /* 027a mov ax, si */
  AX = (uint16_t)(AX - 0x25fe);  /* 027c sub ax, 0x25fe */
  CX = 0x4;  /* 027f mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0282 cdq  */
  op_idiv16(CX, 0x125b0283u);  /* 0283 idiv cx */
  DI = AX;  /* 0285 mov di, ax */
  CYC(7); goto L_02a1;  /* 0287 jmp 0x2a1 */
 L_0289:
  AX = 0x4;  /* 0289 mov ax, 4 */
  SI = (uint16_t)(SI + AX);  /* 028c add si, ax */
  /* 028e cmp si, 0x2c3e  -- folded into the jump below */
  CYC(4); if (SI < 0x2c3e) { POLL(); goto L_0273; }  /* 0292 jb 0x273 */
  AX = SI;  /* 0294 mov ax, si */
  AX = (uint16_t)(AX - 0x25fe);  /* 0296 sub ax, 0x25fe */
  CX = 0x4;  /* 0299 mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 029c cdq  */
  op_idiv16(CX, 0x125b029du);  /* 029d idiv cx */
  DI = AX;  /* 029f mov di, ax */
  CYC(6);
 L_02a1:
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 02a1 push word ptr [bp + 6] */
  CYC(2); CALLF(fn_0962_00c4, 0x02a9, SEG(0x125b));  /* 02a4 lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 02a9 inc sp */
  SP = (uint16_t)(SP + 1);  /* 02aa inc sp */
  BX = DI;  /* 02ab mov bx, di */
  BX = (uint16_t)(BX << 1);  /* 02ad shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 02af shl bx, 1 */
  BX = (uint16_t)(BX + 0x25fe);  /* 02b1 lea bx, [bx + 0x25fe] */
  WR16(DS,(uint16_t)(BX + 0x2),DX);  /* 02b5 mov word ptr [bx + 2], dx */
  WR16(DS,BX,AX);  /* 02b8 mov word ptr [bx], ax */
  WR16(DS,0x0db0,(uint16_t)(RD16(DS,0x0db0) + 1));  /* 02ba inc word ptr [0xdb0] */
  AX = RD16(DS,(uint16_t)(BX + 0x2));  /* 02be mov ax, word ptr [bx + 2] */
  AX = op_or16(AX, RD16(DS,BX));  /* 02c1 or ax, word ptr [bx] */
  CYC(12); if (!ZF) { goto L_02cc; }  /* 02c3 jne 0x2cc */
  AX = op_xor16(AX, AX);  /* 02c5 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02c7 cdq  */
  DI = POP();  /* 02c8 pop di */
  SI = POP();  /* 02c9 pop si */
  BP = POP();  /* 02ca pop bp */
  CYC(6); RETF();  /* 02cb retf  */
 L_02cc:
  AX = DI;  /* 02cc mov ax, di */
  AX = (uint16_t)(AX << 1);  /* 02ce shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 02d0 shl ax, 1 */
  AX = op_add16(AX, 0x25fe);  /* 02d2 add ax, 0x25fe */
  DX = DS;  /* 02d5 mov dx, ds */
  DI = POP();  /* 02d7 pop di */
  SI = POP();  /* 02d8 pop si */
  BP = POP();  /* 02d9 pop bp */
  CYC(9); RETF();  /* 02da retf  */
}

void fn_125b_02db(void) {
  FN_ENTER(0x125b02dbu);
  PUSH(BP);  /* 02db push bp */
  BP = SP;  /* 02dc mov bp, sp */
  PUSH(SI);  /* 02de push si */
  PUSH(DI);  /* 02df push di */
  op_sub16(RD16(DS,0x0db2), 0x190);  /* 02e0 cmp word ptr [0xdb2], 0x190 */
  CYC(6); if (!ZF) { goto L_0300; }  /* 02e6 jne 0x300 */
  PUSH(DS);  /* 02e8 push ds */
  AX = 0xe89;  /* 02e9 mov ax, 0xe89 */
  PUSH(AX);  /* 02ec push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x02f2, SEG(0x125b));  /* 02ed lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 02f2 add sp, 4 */
  AX = 0x1;  /* 02f5 mov ax, 1 */
  PUSH(AX);  /* 02f8 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x02fe, SEG(0x125b));  /* 02f9 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 02fe inc sp */
  SP = (uint16_t)(SP + 1);  /* 02ff inc sp */
  CYC(2);
 L_0300:
  SI = 0x2c3e;  /* 0300 mov si, 0x2c3e */
  CYC(1);
 L_0303:
  AX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0303 mov ax, word ptr [si + 2] */
  AX = op_or16(AX, RD16(DS,SI));  /* 0306 or ax, word ptr [si] */
  CYC(3); if (!ZF) { goto L_0319; }  /* 0308 jne 0x319 */
  AX = SI;  /* 030a mov ax, si */
  AX = (uint16_t)(AX - 0x2c3e);  /* 030c sub ax, 0x2c3e */
  CX = 0x4;  /* 030f mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0312 cdq  */
  op_idiv16(CX, 0x125b0313u);  /* 0313 idiv cx */
  DI = AX;  /* 0315 mov di, ax */
  CYC(7); goto L_0331;  /* 0317 jmp 0x331 */
 L_0319:
  AX = 0x4;  /* 0319 mov ax, 4 */
  SI = (uint16_t)(SI + AX);  /* 031c add si, ax */
  /* 031e cmp si, 0x327e  -- folded into the jump below */
  CYC(4); if (SI < 0x327e) { POLL(); goto L_0303; }  /* 0322 jb 0x303 */
  AX = SI;  /* 0324 mov ax, si */
  AX = (uint16_t)(AX - 0x2c3e);  /* 0326 sub ax, 0x2c3e */
  CX = 0x4;  /* 0329 mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 032c cdq  */
  op_idiv16(CX, 0x125b032du);  /* 032d idiv cx */
  DI = AX;  /* 032f mov di, ax */
  CYC(6);
 L_0331:
  WR16(DS,0x0db2,op_inc16(RD16(DS,0x0db2)));  /* 0331 inc word ptr [0xdb2] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0335 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0338 push word ptr [bp + 6] */
  CYC(4); CALLF(fn_125b_0590, 0x0340, SEG(0x125b));  /* 033b lcall 0x125b, 0x590 */
  SP = (uint16_t)(SP + 0x4);  /* 0340 add sp, 4 */
  BX = DI;  /* 0343 mov bx, di */
  BX = (uint16_t)(BX << 1);  /* 0345 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0347 shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x2c40),DX);  /* 0349 mov word ptr [bx + 0x2c40], dx */
  WR16(DS,(uint16_t)(BX + 0x2c3e),AX);  /* 034d mov word ptr [bx + 0x2c3e], ax */
  CX = DX;  /* 0351 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0353 or cx, ax */
  CYC(9); if (!ZF) { goto L_035e; }  /* 0355 jne 0x35e */
  AX = op_xor16(AX, AX);  /* 0357 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0359 cdq  */
  DI = POP();  /* 035a pop di */
  SI = POP();  /* 035b pop si */
  BP = POP();  /* 035c pop bp */
  CYC(6); RETF();  /* 035d retf  */
 L_035e:
  BX = DI;  /* 035e mov bx, di */
  BX = (uint16_t)(BX << 1);  /* 0360 shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 0362 shl bx, 1 */
  DX = RD16(DS,(uint16_t)(BX + 0x2c40));  /* 0364 mov dx, word ptr [bx + 0x2c40] */
  AX = RD16(DS,(uint16_t)(BX + 0x2c3e));  /* 0368 mov ax, word ptr [bx + 0x2c3e] */
  DI = POP();  /* 036c pop di */
  SI = POP();  /* 036d pop si */
  BP = POP();  /* 036e pop bp */
  CYC(9); RETF();  /* 036f retf  */
}

void fn_125b_0370(void) {
  FN_ENTER(0x125b0370u);
  PUSH(BP);  /* 0370 push bp */
  BP = SP;  /* 0371 mov bp, sp */
  PUSH(SI);  /* 0373 push si */
  PUSH(DI);  /* 0374 push di */
  op_sub16(RD16(DS,0x0db2), 0x190);  /* 0375 cmp word ptr [0xdb2], 0x190 */
  CYC(6); if (!ZF) { goto L_0395; }  /* 037b jne 0x395 */
  PUSH(DS);  /* 037d push ds */
  AX = 0xec0;  /* 037e mov ax, 0xec0 */
  PUSH(AX);  /* 0381 push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x0387, SEG(0x125b));  /* 0382 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0387 add sp, 4 */
  AX = 0x1;  /* 038a mov ax, 1 */
  PUSH(AX);  /* 038d push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0393, SEG(0x125b));  /* 038e lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0393 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0394 inc sp */
  CYC(2);
 L_0395:
  SI = 0x2c3e;  /* 0395 mov si, 0x2c3e */
  CYC(1);
 L_0398:
  AX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0398 mov ax, word ptr [si + 2] */
  AX = op_or16(AX, RD16(DS,SI));  /* 039b or ax, word ptr [si] */
  CYC(3); if (!ZF) { goto L_03ae; }  /* 039d jne 0x3ae */
  AX = SI;  /* 039f mov ax, si */
  AX = (uint16_t)(AX - 0x2c3e);  /* 03a1 sub ax, 0x2c3e */
  CX = 0x4;  /* 03a4 mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03a7 cdq  */
  op_idiv16(CX, 0x125b03a8u);  /* 03a8 idiv cx */
  DI = AX;  /* 03aa mov di, ax */
  CYC(7); goto L_03c6;  /* 03ac jmp 0x3c6 */
 L_03ae:
  AX = 0x4;  /* 03ae mov ax, 4 */
  SI = (uint16_t)(SI + AX);  /* 03b1 add si, ax */
  /* 03b3 cmp si, 0x327e  -- folded into the jump below */
  CYC(4); if (SI < 0x327e) { POLL(); goto L_0398; }  /* 03b7 jb 0x398 */
  AX = SI;  /* 03b9 mov ax, si */
  AX = (uint16_t)(AX - 0x2c3e);  /* 03bb sub ax, 0x2c3e */
  CX = 0x4;  /* 03be mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03c1 cdq  */
  op_idiv16(CX, 0x125b03c2u);  /* 03c2 idiv cx */
  DI = AX;  /* 03c4 mov di, ax */
  CYC(6);
 L_03c6:
  WR16(DS,0x0db2,(uint16_t)(RD16(DS,0x0db2) + 1));  /* 03c6 inc word ptr [0xdb2] */
  op_sub16(DI, 0x190);  /* 03ca cmp di, 0x190 */
  CYC(3); if ((SF!=OF)) { goto L_03dd; }  /* 03ce jl 0x3dd */
  PUSH(DS);  /* 03d0 push ds */
  AX = 0xef7;  /* 03d1 mov ax, 0xef7 */
  PUSH(AX);  /* 03d4 push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x03da, SEG(0x125b));  /* 03d5 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 03da add sp, 4 */
  CYC(1);
 L_03dd:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 03dd push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 03e0 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 03e3 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 03e6 push word ptr [bp + 6] */
  CYC(5); CALLF(fn_125b_08a8, 0x03ee, SEG(0x125b));  /* 03e9 lcall 0x125b, 0x8a8 */
  SP = (uint16_t)(SP + 0x8);  /* 03ee add sp, 8 */
  BX = DI;  /* 03f1 mov bx, di */
  BX = (uint16_t)(BX << 1);  /* 03f3 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 03f5 shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x2c40),DX);  /* 03f7 mov word ptr [bx + 0x2c40], dx */
  WR16(DS,(uint16_t)(BX + 0x2c3e),AX);  /* 03fb mov word ptr [bx + 0x2c3e], ax */
  CX = DX;  /* 03ff mov cx, dx */
  CX = op_or16(CX, AX);  /* 0401 or cx, ax */
  CYC(9); if (!ZF) { goto L_040c; }  /* 0403 jne 0x40c */
  AX = op_xor16(AX, AX);  /* 0405 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0407 cdq  */
  DI = POP();  /* 0408 pop di */
  SI = POP();  /* 0409 pop si */
  BP = POP();  /* 040a pop bp */
  CYC(6); RETF();  /* 040b retf  */
 L_040c:
  BX = DI;  /* 040c mov bx, di */
  BX = (uint16_t)(BX << 1);  /* 040e shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 0410 shl bx, 1 */
  DX = RD16(DS,(uint16_t)(BX + 0x2c40));  /* 0412 mov dx, word ptr [bx + 0x2c40] */
  AX = RD16(DS,(uint16_t)(BX + 0x2c3e));  /* 0416 mov ax, word ptr [bx + 0x2c3e] */
  DI = POP();  /* 041a pop di */
  SI = POP();  /* 041b pop si */
  BP = POP();  /* 041c pop bp */
  CYC(9); RETF();  /* 041d retf  */
}

void fn_125b_041e(void) {
  FN_ENTER(0x125b041eu);
  PUSH(BP);  /* 041e push bp */
  BP = SP;  /* 041f mov bp, sp */
  PUSH(SI);  /* 0421 push si */
  PUSH(DI);  /* 0422 push di */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0423 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0426 or ax, word ptr [bp + 6] */
  CYC(7); if (!ZF) { goto L_042e; }  /* 0429 jne 0x42e */
  CYC(1); goto L_04b4;  /* 042b jmp 0x4b4 */
 L_042e:
  DI = 0x25fe;  /* 042e mov di, 0x25fe */
  CYC(1);
 L_0431:
  DX = RD16(DS,(uint16_t)(DI + 0x2));  /* 0431 mov dx, word ptr [di + 2] */
  AX = RD16(DS,DI);  /* 0434 mov ax, word ptr [di] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0436 les bx, ptr [bp + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0439 mov cx, word ptr es:[bx + 2] */
  BX = RD16(ES,BX);  /* 043d mov bx, word ptr es:[bx] */
  op_sub16(DX, CX);  /* 0440 cmp dx, cx */
  CYC(7); if (!ZF) { goto L_0446; }  /* 0442 jne 0x446 */
  op_sub16(AX, BX);  /* 0444 cmp ax, bx */
  CYC(1);
 L_0446:
  CYC(1); if (!ZF) { goto L_0457; }  /* 0446 jne 0x457 */
  AX = DI;  /* 0448 mov ax, di */
  AX = (uint16_t)(AX - 0x25fe);  /* 044a sub ax, 0x25fe */
  CX = 0x4;  /* 044d mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0450 cdq  */
  op_idiv16(CX, 0x125b0451u);  /* 0451 idiv cx */
  SI = AX;  /* 0453 mov si, ax */
  CYC(7); goto L_046f;  /* 0455 jmp 0x46f */
 L_0457:
  AX = 0x4;  /* 0457 mov ax, 4 */
  DI = (uint16_t)(DI + AX);  /* 045a add di, ax */
  /* 045c cmp di, 0x2c3e  -- folded into the jump below */
  CYC(4); if (DI < 0x2c3e) { POLL(); goto L_0431; }  /* 0460 jb 0x431 */
  AX = DI;  /* 0462 mov ax, di */
  AX = (uint16_t)(AX - 0x25fe);  /* 0464 sub ax, 0x25fe */
  CX = 0x4;  /* 0467 mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 046a cdq  */
  op_idiv16(CX, 0x125b046bu);  /* 046b idiv cx */
  SI = AX;  /* 046d mov si, ax */
  CYC(6);
 L_046f:
  op_sub16(SI, 0x190);  /* 046f cmp si, 0x190 */
  CYC(2); if ((SF==OF)) { goto L_04a7; }  /* 0473 jge 0x4a7 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0475 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0478 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 047c mov ax, word ptr es:[bx] */
  CX = DX;  /* 047f mov cx, dx */
  CX = op_or16(CX, AX);  /* 0481 or cx, ax */
  CYC(6); if (ZF) { goto L_048f; }  /* 0483 je 0x48f */
  PUSH(DX);  /* 0485 push dx */
  PUSH(AX);  /* 0486 push ax */
  CYC(3); CALLF(fn_0962_01ba, 0x048c, SEG(0x125b));  /* 0487 lcall 0x962, 0x1ba */
  SP = (uint16_t)(SP + 0x4);  /* 048c add sp, 4 */
  CYC(1);
 L_048f:
  BX = SI;  /* 048f mov bx, si */
  BX = (uint16_t)(BX << 1);  /* 0491 shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 0493 shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x25fe),0x0);  /* 0495 mov word ptr [bx + 0x25fe], 0 */
  WR16(DS,(uint16_t)(BX + 0x2600),0x0);  /* 049b mov word ptr [bx + 0x2600], 0 */
  WR16(DS,0x0db0,op_dec16(RD16(DS,0x0db0)));  /* 04a1 dec word ptr [0xdb0] */
  CYC(7); goto L_04b4;  /* 04a5 jmp 0x4b4 */
 L_04a7:
  PUSH(DS);  /* 04a7 push ds */
  AX = 0xf21;  /* 04a8 mov ax, 0xf21 */
  PUSH(AX);  /* 04ab push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x04b1, SEG(0x125b));  /* 04ac lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 04b1 add sp, 4 */
  CYC(1);
 L_04b4:
  DI = POP();  /* 04b4 pop di */
  SI = POP();  /* 04b5 pop si */
  BP = POP();  /* 04b6 pop bp */
  CYC(4); RETF();  /* 04b7 retf  */
}

void fn_125b_04b8(void) {
  FN_ENTER(0x125b04b8u);
  PUSH(BP);  /* 04b8 push bp */
  BP = SP;  /* 04b9 mov bp, sp */
  PUSH(SI);  /* 04bb push si */
  PUSH(DI);  /* 04bc push di */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 04bd mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 04c0 or ax, word ptr [bp + 6] */
  CYC(7); if (ZF) { goto L_0528; }  /* 04c3 je 0x528 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 04c5 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 04c8 push word ptr [bp + 6] */
  CYC(3); CALLF(fn_125b_0c1e, 0x04d0, SEG(0x125b));  /* 04cb lcall 0x125b, 0xc1e */
  SP = (uint16_t)(SP + 0x4);  /* 04d0 add sp, 4 */
  SI = 0x2c3e;  /* 04d3 mov si, 0x2c3e */
  CYC(2);
 L_04d6:
  DX = RD16(DS,(uint16_t)(SI + 0x2));  /* 04d6 mov dx, word ptr [si + 2] */
  AX = RD16(DS,SI);  /* 04d9 mov ax, word ptr [si] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 04db cmp dx, word ptr [bp + 8] */
  CYC(4); if (!ZF) { goto L_04e3; }  /* 04de jne 0x4e3 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 04e0 cmp ax, word ptr [bp + 6] */
  CYC(1);
 L_04e3:
  CYC(1); if (!ZF) { goto L_04f4; }  /* 04e3 jne 0x4f4 */
  AX = SI;  /* 04e5 mov ax, si */
  AX = (uint16_t)(AX - 0x2c3e);  /* 04e7 sub ax, 0x2c3e */
  CX = 0x4;  /* 04ea mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 04ed cdq  */
  op_idiv16(CX, 0x125b04eeu);  /* 04ee idiv cx */
  DI = AX;  /* 04f0 mov di, ax */
  CYC(7); goto L_050c;  /* 04f2 jmp 0x50c */
 L_04f4:
  AX = 0x4;  /* 04f4 mov ax, 4 */
  SI = (uint16_t)(SI + AX);  /* 04f7 add si, ax */
  /* 04f9 cmp si, 0x327e  -- folded into the jump below */
  CYC(4); if (SI < 0x327e) { POLL(); goto L_04d6; }  /* 04fd jb 0x4d6 */
  AX = SI;  /* 04ff mov ax, si */
  AX = (uint16_t)(AX - 0x2c3e);  /* 0501 sub ax, 0x2c3e */
  CX = 0x4;  /* 0504 mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0507 cdq  */
  op_idiv16(CX, 0x125b0508u);  /* 0508 idiv cx */
  DI = AX;  /* 050a mov di, ax */
  CYC(6);
 L_050c:
  op_sub16(DI, 0x190);  /* 050c cmp di, 0x190 */
  CYC(2); if ((SF==OF)) { goto L_0528; }  /* 0510 jge 0x528 */
  BX = DI;  /* 0512 mov bx, di */
  BX = (uint16_t)(BX << 1);  /* 0514 shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 0516 shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x2c3e),0x0);  /* 0518 mov word ptr [bx + 0x2c3e], 0 */
  WR16(DS,(uint16_t)(BX + 0x2c40),0x0);  /* 051e mov word ptr [bx + 0x2c40], 0 */
  WR16(DS,0x0db2,op_dec16(RD16(DS,0x0db2)));  /* 0524 dec word ptr [0xdb2] */
  CYC(6);
 L_0528:
  DI = POP();  /* 0528 pop di */
  SI = POP();  /* 0529 pop si */
  BP = POP();  /* 052a pop bp */
  CYC(4); RETF();  /* 052b retf  */
}

void fn_125b_052c(void) {
  FN_ENTER(0x125b052cu);
  PUSH(BP);  /* 052c push bp */
  BP = SP;  /* 052d mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 052f sub sp, 4 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x8)), 0x0);  /* 0532 cmp word ptr [bp + 8], 0 */
  CYC(5); if ((SF!=OF)) { goto L_0548; }  /* 0536 jl 0x548 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0541; }  /* 0538 jg 0x541 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), 0x4000);  /* 053a cmp word ptr [bp + 6], 0x4000 */
  CYC(2); if ((CF||ZF)) { goto L_0548; }  /* 053f jbe 0x548 */
 L_0541:
  AX = op_xor16(AX, AX);  /* 0541 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0543 cdq  */
  SP = BP;  /* 0544 mov sp, bp */
  BP = POP();  /* 0546 pop bp */
  CYC(5); RETF();  /* 0547 retf  */
 L_0548:
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0548 push word ptr [bp + 6] */
  CYC(2); CALLF(fn_0962_00c4, 0x0550, SEG(0x125b));  /* 054b lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 0550 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0551 inc sp */
  CX = DX;  /* 0552 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0554 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0556 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0559 mov word ptr [bp - 4], ax */
  CYC(7); if (!ZF) { goto L_056b; }  /* 055c jne 0x56b */
  PUSH(DS);  /* 055e push ds */
  AX = 0xf33;  /* 055f mov ax, 0xf33 */
  PUSH(AX);  /* 0562 push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x0568, SEG(0x125b));  /* 0563 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0568 add sp, 4 */
  CYC(1);
 L_056b:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 056b mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 056e mov ax, word ptr [bp - 4] */
  SP = BP;  /* 0571 mov sp, bp */
  BP = POP();  /* 0573 pop bp */
  CYC(5); RETF();  /* 0574 retf  */
}

void fn_125b_0575(void) {
  FN_ENTER(0x125b0575u);
  PUSH(BP);  /* 0575 push bp */
  BP = SP;  /* 0576 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0578 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 057b or ax, word ptr [bp + 6] */
  CYC(5); if (ZF) { goto L_058e; }  /* 057e je 0x58e */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0580 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0583 push word ptr [bp + 6] */
  CYC(3); CALLF(fn_0962_01ba, 0x058b, SEG(0x125b));  /* 0586 lcall 0x962, 0x1ba */
  SP = op_add16(SP, 0x4);  /* 058b add sp, 4 */
  CYC(1);
 L_058e:
  BP = POP();  /* 058e pop bp */
  CYC(2); RETF();  /* 058f retf  */
}

void fn_125b_0590(void) {
  FN_ENTER(0x125b0590u);
  PUSH(BP);  /* 0590 push bp */
  BP = SP;  /* 0591 mov bp, sp */
  SP = (uint16_t)(SP - 0x2e);  /* 0593 sub sp, 0x2e */
  PUSH(SI);  /* 0596 push si */
  PUSH(DI);  /* 0597 push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0598 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 059b mov ax, word ptr [bp + 6] */
  WR16(DS,0x0db4,op_add16(RD16(DS,0x0db4), AX));  /* 059e add word ptr [0xdb4], ax */
  WR16(DS,0x0db6,op_adc16(RD16(DS,0x0db6), DX));  /* 05a2 adc word ptr [0xdb6], dx */
  AX = 0xc4;  /* 05a6 mov ax, 0xc4 */
  PUSH(AX);  /* 05a9 push ax */
  CYC(12); CALLF(fn_0962_00c4, 0x05af, SEG(0x125b));  /* 05aa lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 05af inc sp */
  SP = (uint16_t)(SP + 1);  /* 05b0 inc sp */
  CX = DX;  /* 05b1 mov cx, dx */
  CX = op_or16(CX, AX);  /* 05b3 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x28),DX);  /* 05b5 mov word ptr [bp - 0x28], dx */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 05b8 mov word ptr [bp - 0x2a], ax */
  CYC(7); if (!ZF) { goto L_05d5; }  /* 05bb jne 0x5d5 */
  PUSH(DS);  /* 05bd push ds */
  AX = 0xf55;  /* 05be mov ax, 0xf55 */
  PUSH(AX);  /* 05c1 push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x05c7, SEG(0x125b));  /* 05c2 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 05c7 add sp, 4 */
  AX = 0x1;  /* 05ca mov ax, 1 */
  PUSH(AX);  /* 05cd push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x05d3, SEG(0x125b));  /* 05ce lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 05d3 inc sp */
  SP = (uint16_t)(SP + 1);  /* 05d4 inc sp */
  CYC(2);
 L_05d5:
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 05d5 mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 05d8 mov ax, word ptr [bp - 0x2a] */
  AX = (uint16_t)(AX + 0x66);  /* 05db add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 05de mov word ptr [bp - 0x24], dx */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 05e1 mov word ptr [bp - 0x26], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 05e4 mov cx, word ptr [bp - 0x2a] */
  CX = (uint16_t)(CX + 0xc0);  /* 05e7 add cx, 0xc0 */
  CYC(7);
 L_05eb:
  { uint16_t a_ = (uint16_t)(BP - 0x26); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05eb les bx, ptr [bp - 0x26] */
  WR16(ES,BX,0xffff);  /* 05ee mov word ptr es:[bx], 0xffff */
  WR16(SS,(uint16_t)(BP - 0x26),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x26)) + 0x2));  /* 05f3 add word ptr [bp - 0x26], 2 */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 05f7 mov ax, word ptr [bp - 0x26] */
  /* 05fa cmp ax, cx  -- folded into the jump below */
  CYC(6); if (AX < CX) { POLL(); goto L_05eb; }  /* 05fc jb 0x5eb */
  AX = 0x5a;  /* 05fe mov ax, 0x5a */
  PUSH(AX);  /* 0601 push ax */
  AX = 0;  /* 0602 xor ax, ax */
  PUSH(AX);  /* 0604 push ax */
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0605 mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0608 mov ax, word ptr [bp - 0x2a] */
  AX = op_add16(AX, 0xc);  /* 060b add ax, 0xc */
  PUSH(DX);  /* 060e push dx */
  PUSH(AX);  /* 060f push ax */
  CYC(10); CALLF(fn_1050_0004, 0x0615, SEG(0x125b));  /* 0610 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0615 add sp, 8 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0618 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 061b mov ax, word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 061e les bx, ptr [bp - 0x2a] */
  WR16(ES,(uint16_t)(BX + 0xa),DX);  /* 0621 mov word ptr es:[bx + 0xa], dx */
  WR16(ES,(uint16_t)(BX + 0x8),AX);  /* 0625 mov word ptr es:[bx + 8], ax */
  DX = op_or16(DX, DX);  /* 0629 or dx, dx */
  CYC(8); if ((!ZF&&SF==OF)) { goto L_0679; }  /* 062b jg 0x679 */
  CYC(1); if ((SF!=OF)) { goto L_0634; }  /* 062d jl 0x634 */
  op_sub16(AX, 0x1000);  /* 062f cmp ax, 0x1000 */
  CYC(2); if (!CF) { goto L_0679; }  /* 0632 jae 0x679 */
 L_0634:
  WR8(ES,(uint16_t)(BX + 0xc0),0xff);  /* 0634 mov byte ptr es:[bx + 0xc0], 0xff */
  WR8(ES,(uint16_t)(BX + 0xc2),0x1);  /* 063a mov byte ptr es:[bx + 0xc2], 1 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0640 push word ptr [bp + 6] */
  CYC(4); CALLF(fn_0962_00c4, 0x0648, SEG(0x125b));  /* 0643 lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 0648 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0649 inc sp */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 064a les bx, ptr [bp - 0x2a] */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 064d mov word ptr es:[bx + 6], dx */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0651 mov word ptr es:[bx + 4], ax */
  CX = DX;  /* 0655 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0657 or cx, ax */
  CYC(8); if (ZF) { goto L_065e; }  /* 0659 je 0x65e */
  CYC(1); goto L_088c;  /* 065b jmp 0x88c */
 L_065e:
  PUSH(DS);  /* 065e push ds */
  AX = 0xf7c;  /* 065f mov ax, 0xf7c */
  PUSH(AX);  /* 0662 push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x0668, SEG(0x125b));  /* 0663 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0668 add sp, 4 */
  AX = 0x1;  /* 066b mov ax, 1 */
  PUSH(AX);  /* 066e push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0674, SEG(0x125b));  /* 066f lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0674 inc sp */
  SP = op_inc16(SP);  /* 0675 inc sp */
  CYC(3); goto L_088c;  /* 0676 jmp 0x88c */
 L_0679:
  /* 0679 cmp byte ptr [0xb010], 0  -- folded into the jump below */
  CYC(2); if (RD8(DS,0xb010) != 0x0) { goto L_06a2; }  /* 067e jne 0x6a2 */
  AL = RD8(DS,0x38be);  /* 0680 mov al, byte ptr [0x38be] */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0683 les bx, ptr [bp - 0x2a] */
  WR8(ES,(uint16_t)(BX + 0xc0),AL);  /* 0686 mov byte ptr es:[bx + 0xc0], al */
  WR8(ES,(uint16_t)(BX + 0xc1),0x0);  /* 068b mov byte ptr es:[bx + 0xc1], 0 */
  AX = op_xor16(AX, AX);  /* 0691 xor ax, ax */
  PUSH(AX);  /* 0693 push ax */
  CYC(7); CALLF(fn_14df_00cc, 0x0699, SEG(0x125b));  /* 0694 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 1);  /* 0699 inc sp */
  SP = (uint16_t)(SP + 1);  /* 069a inc sp */
  WR16(SS,(uint16_t)(BP - 0x2e),0x4000);  /* 069b mov word ptr [bp - 0x2e], 0x4000 */
  CYC(4); goto L_06dd;  /* 06a0 jmp 0x6dd */
 L_06a2:
  AL = 0x1;  /* 06a2 mov al, 1 */
  /* 06a4 cmp byte ptr [0xb010], al  -- folded into the jump below */
  CYC(3); if (RD8(DS,0xb010) != AL) { goto L_06c2; }  /* 06a8 jne 0x6c2 */
  CL = RD8(DS,0x38c0);  /* 06aa mov cl, byte ptr [0x38c0] */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06ae les bx, ptr [bp - 0x2a] */
  WR8(ES,(uint16_t)(BX + 0xc0),CL);  /* 06b1 mov byte ptr es:[bx + 0xc0], cl */
  WR8(ES,(uint16_t)(BX + 0xc1),AL);  /* 06b6 mov byte ptr es:[bx + 0xc1], al */
  WR16(SS,(uint16_t)(BP - 0x2e),0x1000);  /* 06bb mov word ptr [bp - 0x2e], 0x1000 */
  CYC(6); goto L_06dd;  /* 06c0 jmp 0x6dd */
 L_06c2:
  /* 06c2 cmp byte ptr [0xb010], 2  -- folded into the jump below */
  CYC(2); if (RD8(DS,0xb010) != 0x2) { goto L_06dd; }  /* 06c7 jne 0x6dd */
  AL = 0x1;  /* 06c9 mov al, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06cb les bx, ptr [bp - 0x2a] */
  WR8(ES,(uint16_t)(BX + 0xc0),AL);  /* 06ce mov byte ptr es:[bx + 0xc0], al */
  WR8(ES,(uint16_t)(BX + 0xc1),AL);  /* 06d3 mov byte ptr es:[bx + 0xc1], al */
  WR16(SS,(uint16_t)(BP - 0x2e),0x1000);  /* 06d8 mov word ptr [bp - 0x2e], 0x1000 */
  CYC(5);
 L_06dd:
  WR16(SS,(uint16_t)(BP - 0x2c),0x0);  /* 06dd mov word ptr [bp - 0x2c], 0 */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 06e2 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 06e5 or ax, word ptr [bp + 6] */
  CYC(4); if (!ZF) { goto L_06ed; }  /* 06e8 jne 0x6ed */
  CYC(1); goto L_081d;  /* 06ea jmp 0x81d */
 L_06ed:
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 06ed mov ax, word ptr [bp - 0x2e] */
  CX = 0;  /* 06f0 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x20),CX);  /* 06f2 mov word ptr [bp - 0x20], cx */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 06f5 mov word ptr [bp - 0x22], ax */
  AX = 0xfa4;  /* 06f8 mov ax, 0xfa4 */
  CX = DS;  /* 06fb mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x1c),CX);  /* 06fd mov word ptr [bp - 0x1c], cx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0700 mov word ptr [bp - 0x1e], ax */
  AX = 0xfc2;  /* 0703 mov ax, 0xfc2 */
  CX = DS;  /* 0706 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x18),CX);  /* 0708 mov word ptr [bp - 0x18], cx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 070b mov word ptr [bp - 0x1a], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 070e mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0711 mov ax, word ptr [bp - 0x2a] */
  AX = (uint16_t)(AX + 0xc1);  /* 0714 add ax, 0xc1 */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0717 mov word ptr [bp - 0x14], dx */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 071a mov word ptr [bp - 0x16], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 071d mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0720 mov ax, word ptr [bp - 0x2a] */
  AX = (uint16_t)(AX + 0xc0);  /* 0723 add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0726 mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0729 mov word ptr [bp - 0x12], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 072c mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 072f mov ax, word ptr [bp - 0x2a] */
  AX = (uint16_t)(AX + 0x66);  /* 0732 add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0735 mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0738 mov word ptr [bp - 0xe], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 073b mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 073e mov ax, word ptr [bp - 0x2a] */
  AX = (uint16_t)(AX + 0xc);  /* 0741 add ax, 0xc */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 0744 mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0747 mov word ptr [bp - 0xa], ax */
  AX = 0xfe2;  /* 074a mov ax, 0xfe2 */
  CX = DS;  /* 074d mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 074f mov word ptr [bp - 4], cx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0752 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0755 mov word ptr [bp - 2], 0 */
  CYC(37);
 L_075a:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 075a mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 075d mov ax, word ptr [bp + 6] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x20)));  /* 0760 cmp dx, word ptr [bp - 0x20] */
  CYC(4); if ((SF!=OF)) { goto L_0771; }  /* 0763 jl 0x771 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_076c; }  /* 0765 jg 0x76c */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x22)));  /* 0767 cmp ax, word ptr [bp - 0x22] */
  CYC(2); if (CF) { goto L_0771; }  /* 076a jb 0x771 */
 L_076c:
  DI = RD16(SS,(uint16_t)(BP - 0x2e));  /* 076c mov di, word ptr [bp - 0x2e] */
  CYC(2); goto L_0774;  /* 076f jmp 0x774 */
 L_0771:
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0771 mov di, word ptr [bp + 6] */
  CYC(1);
 L_0774:
  CYC(1); CALLF(fn_125b_0cd0, 0x0779, SEG(0x125b));  /* 0774 lcall 0x125b, 0xcd0 */
  SI = AX;  /* 0779 mov si, ax */
  op_sub16(SI, 0x320);  /* 077b cmp si, 0x320 */
  CYC(3); if ((ZF||SF!=OF)) { goto L_078f; }  /* 077f jle 0x78f */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 0781 push word ptr [bp - 0x1c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0784 push word ptr [bp - 0x1e] */
  CYC(3); CALLF(fn_138e_0f08, 0x078c, SEG(0x125b));  /* 0787 lcall 0x138e, 0xf08 */
  SP = (uint16_t)(SP + 0x4);  /* 078c add sp, 4 */
  CYC(1);
 L_078f:
  op_sub16(SI, 0xffff);  /* 078f cmp si, -1 */
  CYC(2); if (!ZF) { goto L_07ad; }  /* 0792 jne 0x7ad */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 0794 push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0797 push word ptr [bp - 0x1a] */
  CYC(3); CALLF(fn_138e_0f08, 0x079f, SEG(0x125b));  /* 079a lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 079f add sp, 4 */
  CX = 0x1;  /* 07a2 mov cx, 1 */
  PUSH(CX);  /* 07a5 push cx */
  CYC(4); CALLF(fn_14f5_0000, 0x07ab, SEG(0x125b));  /* 07a6 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 07ab inc sp */
  SP = (uint16_t)(SP + 1);  /* 07ac inc sp */
  CYC(2);
 L_07ad:
  /* 07ad cmp byte ptr [0xb010], 0  -- folded into the jump below */
  CYC(2); if (RD8(DS,0xb010) != 0x0) { goto L_07cf; }  /* 07b2 jne 0x7cf */
  { uint16_t a_ = (uint16_t)(BP - 0x16); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07b4 les bx, ptr [bp - 0x16] */
  CL = RD8(ES,BX);  /* 07b7 mov cl, byte ptr es:[bx] */
  CH = 0;  /* 07ba xor ch, ch */
  PUSH(CX);  /* 07bc push cx */
  PUSH(SI);  /* 07bd push si */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07be les bx, ptr [bp - 0x12] */
  CL = RD8(ES,BX);  /* 07c1 mov cl, byte ptr es:[bx] */
  CH = op_xor8(CH, CH);  /* 07c4 xor ch, ch */
  PUSH(CX);  /* 07c6 push cx */
  CYC(10); CALLF(dos_14df_008b, 0x07cc, SEG(0x125b));  /* 07c7 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 07cc add sp, 6 */
  CYC(1);
 L_07cf:
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 07cf mov cx, word ptr [bp - 2] */
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07d2 les bx, ptr [bp - 0xe] */
  BX = (uint16_t)(BX + CX);  /* 07d5 add bx, cx */
  WR16(ES,BX,SI);  /* 07d7 mov word ptr es:[bx], si */
  { uint16_t a_ = (uint16_t)(BP - 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07da les bx, ptr [bp - 0xa] */
  BX = (uint16_t)(BX + CX);  /* 07dd add bx, cx */
  WR16(ES,BX,DI);  /* 07df mov word ptr es:[bx], di */
  AX = DI;  /* 07e2 mov ax, di */
  CX = 0;  /* 07e4 xor cx, cx */
  WR16(SS,(uint16_t)(BP + 0x6),op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), AX));  /* 07e6 sub word ptr [bp + 6], ax */
  WR16(SS,(uint16_t)(BP + 0x8),op_sbb16(RD16(SS,(uint16_t)(BP + 0x8)), CX));  /* 07e9 sbb word ptr [bp + 8], cx */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x2));  /* 07ec add word ptr [bp - 2], 2 */
  WR16(SS,(uint16_t)(BP - 0x2c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2c)) + 1));  /* 07f0 inc word ptr [bp - 0x2c] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2c)), 0x2d);  /* 07f3 cmp word ptr [bp - 0x2c], 0x2d */
  CYC(15); if (CF) { goto L_0812; }  /* 07f7 jb 0x812 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 07f9 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 07fc push word ptr [bp - 6] */
  CYC(3); CALLF(fn_138e_0f08, 0x0804, SEG(0x125b));  /* 07ff lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0804 add sp, 4 */
  AX = 0x1;  /* 0807 mov ax, 1 */
  PUSH(AX);  /* 080a push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0810, SEG(0x125b));  /* 080b lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0810 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0811 inc sp */
  CYC(2);
 L_0812:
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0812 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0815 or ax, word ptr [bp + 6] */
  CYC(3); if (ZF) { goto L_081d; }  /* 0818 je 0x81d */
  CYC(1); POLL(); goto L_075a;  /* 081a jmp 0x75a */
 L_081d:
  AL = RD8(SS,(uint16_t)(BP - 0x2c));  /* 081d mov al, byte ptr [bp - 0x2c] */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0820 les bx, ptr [bp - 0x2a] */
  WR8(ES,(uint16_t)(BX + 0xc2),AL);  /* 0823 mov byte ptr es:[bx + 0xc2], al */
  WR8(ES,(uint16_t)(BX + 0xc3),0x0);  /* 0828 mov byte ptr es:[bx + 0xc3], 0 */
  /* 082e cmp byte ptr [0xb010], 0  -- folded into the jump below */
  CYC(6); if (RD8(DS,0xb010) != 0x0) { goto L_0868; }  /* 0833 jne 0x868 */
  AX = op_xor16(AX, AX);  /* 0835 xor ax, ax */
  PUSH(AX);  /* 0837 push ax */
  CYC(3); CALLF(fn_14df_00cc, 0x083d, SEG(0x125b));  /* 0838 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 1);  /* 083d inc sp */
  SP = (uint16_t)(SP + 1);  /* 083e inc sp */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 083f les bx, ptr [bp - 0x2a] */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0842 mov word ptr es:[bx + 6], dx */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0846 mov word ptr es:[bx + 4], ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 084a mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 084f xor ah, ah */
  PUSH(AX);  /* 0851 push ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 0852 push word ptr es:[bx + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0856 mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 085b xor ah, ah */
  PUSH(AX);  /* 085d push ax */
  CYC(13); CALLF(dos_14df_008b, 0x0863, SEG(0x125b));  /* 085e lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 0863 add sp, 6 */
  CYC(2); goto L_088c;  /* 0866 jmp 0x88c */
 L_0868:
  AL = RD8(DS,0xb010);  /* 0868 mov al, byte ptr [0xb010] */
  op_sub8(AL, 0x1);  /* 086b cmp al, 1 */
  CYC(3); if (ZF) { goto L_0873; }  /* 086d je 0x873 */
  op_sub8(AL, 0x2);  /* 086f cmp al, 2 */
  CYC(2); if (!ZF) { goto L_088c; }  /* 0871 jne 0x88c */
 L_0873:
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 0873 push word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0876 push word ptr [bp - 0x2a] */
  CYC(3); CALLF(fn_125b_0e2f, 0x087e, SEG(0x125b));  /* 0879 lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 087e add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0881 les bx, ptr [bp - 0x2a] */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0884 mov word ptr es:[bx + 6], dx */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0888 mov word ptr es:[bx + 4], ax */
  CYC(4);
 L_088c:
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 088c les bx, ptr [bp - 0x2a] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 088f mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0893 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0897 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 089b mov word ptr es:[bx], ax */
  DX = ES;  /* 089e mov dx, es */
  AX = BX;  /* 08a0 mov ax, bx */
  DI = POP();  /* 08a2 pop di */
  SI = POP();  /* 08a3 pop si */
  SP = BP;  /* 08a4 mov sp, bp */
  BP = POP();  /* 08a6 pop bp */
  CYC(12); RETF();  /* 08a7 retf  */
}

void fn_125b_08a8(void) {
  FN_ENTER(0x125b08a8u);
  PUSH(BP);  /* 08a8 push bp */
  BP = SP;  /* 08a9 mov bp, sp */
  SP = (uint16_t)(SP - 0x2e);  /* 08ab sub sp, 0x2e */
  PUSH(SI);  /* 08ae push si */
  PUSH(DI);  /* 08af push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 08b0 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 08b3 mov ax, word ptr [bp + 6] */
  WR16(DS,0x0db4,op_add16(RD16(DS,0x0db4), AX));  /* 08b6 add word ptr [0xdb4], ax */
  WR16(DS,0x0db6,op_adc16(RD16(DS,0x0db6), DX));  /* 08ba adc word ptr [0xdb6], dx */
  AX = 0xc4;  /* 08be mov ax, 0xc4 */
  PUSH(AX);  /* 08c1 push ax */
  CYC(12); CALLF(fn_0962_00c4, 0x08c7, SEG(0x125b));  /* 08c2 lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 08c7 inc sp */
  SP = (uint16_t)(SP + 1);  /* 08c8 inc sp */
  CX = DX;  /* 08c9 mov cx, dx */
  CX = op_or16(CX, AX);  /* 08cb or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x28),DX);  /* 08cd mov word ptr [bp - 0x28], dx */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 08d0 mov word ptr [bp - 0x2a], ax */
  CYC(7); if (!ZF) { goto L_08ed; }  /* 08d3 jne 0x8ed */
  PUSH(DS);  /* 08d5 push ds */
  AX = 0x1004;  /* 08d6 mov ax, 0x1004 */
  PUSH(AX);  /* 08d9 push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x08df, SEG(0x125b));  /* 08da lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 08df add sp, 4 */
  AX = 0x1;  /* 08e2 mov ax, 1 */
  PUSH(AX);  /* 08e5 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x08eb, SEG(0x125b));  /* 08e6 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 08eb inc sp */
  SP = (uint16_t)(SP + 1);  /* 08ec inc sp */
  CYC(2);
 L_08ed:
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 08ed mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 08f0 mov ax, word ptr [bp - 0x2a] */
  AX = (uint16_t)(AX + 0x66);  /* 08f3 add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 08f6 mov word ptr [bp - 0x24], dx */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 08f9 mov word ptr [bp - 0x26], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 08fc mov cx, word ptr [bp - 0x2a] */
  CX = (uint16_t)(CX + 0xc0);  /* 08ff add cx, 0xc0 */
  CYC(7);
 L_0903:
  { uint16_t a_ = (uint16_t)(BP - 0x26); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0903 les bx, ptr [bp - 0x26] */
  WR16(ES,BX,0xffff);  /* 0906 mov word ptr es:[bx], 0xffff */
  WR16(SS,(uint16_t)(BP - 0x26),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x26)) + 0x2));  /* 090b add word ptr [bp - 0x26], 2 */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 090f mov ax, word ptr [bp - 0x26] */
  /* 0912 cmp ax, cx  -- folded into the jump below */
  CYC(6); if (AX < CX) { POLL(); goto L_0903; }  /* 0914 jb 0x903 */
  AX = 0x5a;  /* 0916 mov ax, 0x5a */
  PUSH(AX);  /* 0919 push ax */
  AX = 0;  /* 091a xor ax, ax */
  PUSH(AX);  /* 091c push ax */
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 091d mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0920 mov ax, word ptr [bp - 0x2a] */
  AX = op_add16(AX, 0xc);  /* 0923 add ax, 0xc */
  PUSH(DX);  /* 0926 push dx */
  PUSH(AX);  /* 0927 push ax */
  CYC(10); CALLF(fn_1050_0004, 0x092d, SEG(0x125b));  /* 0928 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 092d add sp, 8 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0930 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0933 mov ax, word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0936 les bx, ptr [bp - 0x2a] */
  WR16(ES,(uint16_t)(BX + 0xa),DX);  /* 0939 mov word ptr es:[bx + 0xa], dx */
  WR16(ES,(uint16_t)(BX + 0x8),AX);  /* 093d mov word ptr es:[bx + 8], ax */
  DX = op_or16(DX, DX);  /* 0941 or dx, dx */
  CYC(8); if ((!ZF&&SF==OF)) { goto L_0991; }  /* 0943 jg 0x991 */
  CYC(1); if ((SF!=OF)) { goto L_094c; }  /* 0945 jl 0x94c */
  op_sub16(AX, 0x1000);  /* 0947 cmp ax, 0x1000 */
  CYC(2); if (!CF) { goto L_0991; }  /* 094a jae 0x991 */
 L_094c:
  WR8(ES,(uint16_t)(BX + 0xc0),0xff);  /* 094c mov byte ptr es:[bx + 0xc0], 0xff */
  WR8(ES,(uint16_t)(BX + 0xc2),0x1);  /* 0952 mov byte ptr es:[bx + 0xc2], 1 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0958 push word ptr [bp + 6] */
  CYC(4); CALLF(fn_0962_00c4, 0x0960, SEG(0x125b));  /* 095b lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 0960 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0961 inc sp */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0962 les bx, ptr [bp - 0x2a] */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0965 mov word ptr es:[bx + 6], dx */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0969 mov word ptr es:[bx + 4], ax */
  CX = DX;  /* 096d mov cx, dx */
  CX = op_or16(CX, AX);  /* 096f or cx, ax */
  CYC(8); if (ZF) { goto L_0976; }  /* 0971 je 0x976 */
  CYC(1); goto L_0bd1;  /* 0973 jmp 0xbd1 */
 L_0976:
  PUSH(DS);  /* 0976 push ds */
  AX = 0x102b;  /* 0977 mov ax, 0x102b */
  PUSH(AX);  /* 097a push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x0980, SEG(0x125b));  /* 097b lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0980 add sp, 4 */
  AX = 0x1;  /* 0983 mov ax, 1 */
  PUSH(AX);  /* 0986 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x098c, SEG(0x125b));  /* 0987 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 098c inc sp */
  SP = op_inc16(SP);  /* 098d inc sp */
  CYC(3); goto L_0bd1;  /* 098e jmp 0xbd1 */
 L_0991:
  /* 0991 cmp byte ptr [0xb010], 0  -- folded into the jump below */
  CYC(2); if (RD8(DS,0xb010) != 0x0) { goto L_09c7; }  /* 0996 jne 0x9c7 */
  AL = RD8(DS,0x38be);  /* 0998 mov al, byte ptr [0x38be] */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 099b les bx, ptr [bp - 0x2a] */
  WR8(ES,(uint16_t)(BX + 0xc0),AL);  /* 099e mov byte ptr es:[bx + 0xc0], al */
  WR8(ES,(uint16_t)(BX + 0xc1),0x0);  /* 09a3 mov byte ptr es:[bx + 0xc1], 0 */
  AX = op_xor16(AX, AX);  /* 09a9 xor ax, ax */
  PUSH(AX);  /* 09ab push ax */
  CYC(7); CALLF(fn_14df_00cc, 0x09b1, SEG(0x125b));  /* 09ac lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 1);  /* 09b1 inc sp */
  SP = op_inc16(SP);  /* 09b2 inc sp */
  AX = 0x4000;  /* 09b3 mov ax, 0x4000 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 09b6 cdq  */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 09b7 mov cx, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 09ba mov bx, word ptr [bp + 0xa] */
  CYC(7); CALLF(fn_1041_00a8, 0x09c2, SEG(0x125b));  /* 09bd lcall 0x1041, 0xa8 */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 09c2 mov word ptr [bp - 0x2e], ax */
  CYC(2); goto L_0a1c;  /* 09c5 jmp 0xa1c */
 L_09c7:
  AL = 0x1;  /* 09c7 mov al, 1 */
  op_sub8(RD8(DS,0xb010), AL);  /* 09c9 cmp byte ptr [0xb010], al */
  CYC(3); if (!ZF) { goto L_09f4; }  /* 09cd jne 0x9f4 */
  CL = RD8(DS,0x38c0);  /* 09cf mov cl, byte ptr [0x38c0] */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 09d3 les bx, ptr [bp - 0x2a] */
  WR8(ES,(uint16_t)(BX + 0xc0),CL);  /* 09d6 mov byte ptr es:[bx + 0xc0], cl */
  WR8(ES,(uint16_t)(BX + 0xc1),AL);  /* 09db mov byte ptr es:[bx + 0xc1], al */
  AX = 0x1000;  /* 09e0 mov ax, 0x1000 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 09e3 cdq  */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 09e4 mov cx, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 09e7 mov bx, word ptr [bp + 0xa] */
  CYC(9); CALLF(fn_1041_00a8, 0x09ef, SEG(0x125b));  /* 09ea lcall 0x1041, 0xa8 */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 09ef mov word ptr [bp - 0x2e], ax */
  CYC(2); goto L_0a1c;  /* 09f2 jmp 0xa1c */
 L_09f4:
  op_sub8(RD8(DS,0xb010), 0x2);  /* 09f4 cmp byte ptr [0xb010], 2 */
  CYC(2); if (!ZF) { goto L_0a1c; }  /* 09f9 jne 0xa1c */
  AL = 0x1;  /* 09fb mov al, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 09fd les bx, ptr [bp - 0x2a] */
  WR8(ES,(uint16_t)(BX + 0xc0),AL);  /* 0a00 mov byte ptr es:[bx + 0xc0], al */
  WR8(ES,(uint16_t)(BX + 0xc1),AL);  /* 0a05 mov byte ptr es:[bx + 0xc1], al */
  AX = 0x1000;  /* 0a0a mov ax, 0x1000 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0a0d cdq  */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0a0e mov cx, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0a11 mov bx, word ptr [bp + 0xa] */
  CYC(9); CALLF(fn_1041_00a8, 0x0a19, SEG(0x125b));  /* 0a14 lcall 0x1041, 0xa8 */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 0a19 mov word ptr [bp - 0x2e], ax */
  CYC(1);
 L_0a1c:
  WR16(SS,(uint16_t)(BP - 0x2c),0x0);  /* 0a1c mov word ptr [bp - 0x2c], 0 */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0a21 mov ax, word ptr [bp + 0xa] */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x2e)), 0x125b0a24u);  /* 0a24 mul word ptr [bp - 0x2e] */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 0a27 mov word ptr [bp - 0x2e], ax */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a2a mov cx, word ptr [bp + 8] */
  CX = op_or16(CX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0a2d or cx, word ptr [bp + 6] */
  CYC(7); if (!ZF) { goto L_0a35; }  /* 0a30 jne 0xa35 */
  CYC(1); goto L_0b62;  /* 0a32 jmp 0xb62 */
 L_0a35:
  CX = 0;  /* 0a35 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x20),CX);  /* 0a37 mov word ptr [bp - 0x20], cx */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 0a3a mov word ptr [bp - 0x22], ax */
  AX = 0x1053;  /* 0a3d mov ax, 0x1053 */
  CX = DS;  /* 0a40 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x1c),CX);  /* 0a42 mov word ptr [bp - 0x1c], cx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0a45 mov word ptr [bp - 0x1e], ax */
  AX = 0x1070;  /* 0a48 mov ax, 0x1070 */
  CX = DS;  /* 0a4b mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x18),CX);  /* 0a4d mov word ptr [bp - 0x18], cx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0a50 mov word ptr [bp - 0x1a], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0a53 mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0a56 mov ax, word ptr [bp - 0x2a] */
  AX = (uint16_t)(AX + 0xc1);  /* 0a59 add ax, 0xc1 */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0a5c mov word ptr [bp - 0x14], dx */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0a5f mov word ptr [bp - 0x16], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0a62 mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0a65 mov ax, word ptr [bp - 0x2a] */
  AX = (uint16_t)(AX + 0xc0);  /* 0a68 add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0a6b mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0a6e mov word ptr [bp - 0x12], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0a71 mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0a74 mov ax, word ptr [bp - 0x2a] */
  AX = (uint16_t)(AX + 0x66);  /* 0a77 add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0a7a mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0a7d mov word ptr [bp - 0xe], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0a80 mov dx, word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0a83 mov ax, word ptr [bp - 0x2a] */
  AX = (uint16_t)(AX + 0xc);  /* 0a86 add ax, 0xc */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 0a89 mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0a8c mov word ptr [bp - 0xa], ax */
  AX = 0x1090;  /* 0a8f mov ax, 0x1090 */
  CX = DS;  /* 0a92 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 0a94 mov word ptr [bp - 4], cx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0a97 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0a9a mov word ptr [bp - 2], 0 */
  CYC(36);
 L_0a9f:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a9f mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0aa2 mov ax, word ptr [bp + 6] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x20)));  /* 0aa5 cmp dx, word ptr [bp - 0x20] */
  CYC(4); if ((SF!=OF)) { goto L_0ab6; }  /* 0aa8 jl 0xab6 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0ab1; }  /* 0aaa jg 0xab1 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x22)));  /* 0aac cmp ax, word ptr [bp - 0x22] */
  CYC(2); if (CF) { goto L_0ab6; }  /* 0aaf jb 0xab6 */
 L_0ab1:
  DI = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0ab1 mov di, word ptr [bp - 0x2e] */
  CYC(2); goto L_0ab9;  /* 0ab4 jmp 0xab9 */
 L_0ab6:
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0ab6 mov di, word ptr [bp + 6] */
  CYC(1);
 L_0ab9:
  CYC(1); CALLF(fn_125b_0cd0, 0x0abe, SEG(0x125b));  /* 0ab9 lcall 0x125b, 0xcd0 */
  SI = AX;  /* 0abe mov si, ax */
  op_sub16(SI, 0x320);  /* 0ac0 cmp si, 0x320 */
  CYC(3); if ((ZF||SF!=OF)) { goto L_0ad4; }  /* 0ac4 jle 0xad4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 0ac6 push word ptr [bp - 0x1c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0ac9 push word ptr [bp - 0x1e] */
  CYC(3); CALLF(fn_138e_0f08, 0x0ad1, SEG(0x125b));  /* 0acc lcall 0x138e, 0xf08 */
  SP = (uint16_t)(SP + 0x4);  /* 0ad1 add sp, 4 */
  CYC(1);
 L_0ad4:
  op_sub16(SI, 0xffff);  /* 0ad4 cmp si, -1 */
  CYC(2); if (!ZF) { goto L_0af2; }  /* 0ad7 jne 0xaf2 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 0ad9 push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0adc push word ptr [bp - 0x1a] */
  CYC(3); CALLF(fn_138e_0f08, 0x0ae4, SEG(0x125b));  /* 0adf lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0ae4 add sp, 4 */
  CX = 0x1;  /* 0ae7 mov cx, 1 */
  PUSH(CX);  /* 0aea push cx */
  CYC(4); CALLF(fn_14f5_0000, 0x0af0, SEG(0x125b));  /* 0aeb lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0af0 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0af1 inc sp */
  CYC(2);
 L_0af2:
  /* 0af2 cmp byte ptr [0xb010], 0  -- folded into the jump below */
  CYC(2); if (RD8(DS,0xb010) != 0x0) { goto L_0b14; }  /* 0af7 jne 0xb14 */
  { uint16_t a_ = (uint16_t)(BP - 0x16); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0af9 les bx, ptr [bp - 0x16] */
  CL = RD8(ES,BX);  /* 0afc mov cl, byte ptr es:[bx] */
  CH = 0;  /* 0aff xor ch, ch */
  PUSH(CX);  /* 0b01 push cx */
  PUSH(SI);  /* 0b02 push si */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b03 les bx, ptr [bp - 0x12] */
  CL = RD8(ES,BX);  /* 0b06 mov cl, byte ptr es:[bx] */
  CH = op_xor8(CH, CH);  /* 0b09 xor ch, ch */
  PUSH(CX);  /* 0b0b push cx */
  CYC(10); CALLF(dos_14df_008b, 0x0b11, SEG(0x125b));  /* 0b0c lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0b11 add sp, 6 */
  CYC(1);
 L_0b14:
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0b14 mov cx, word ptr [bp - 2] */
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b17 les bx, ptr [bp - 0xe] */
  BX = (uint16_t)(BX + CX);  /* 0b1a add bx, cx */
  WR16(ES,BX,SI);  /* 0b1c mov word ptr es:[bx], si */
  { uint16_t a_ = (uint16_t)(BP - 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b1f les bx, ptr [bp - 0xa] */
  BX = (uint16_t)(BX + CX);  /* 0b22 add bx, cx */
  WR16(ES,BX,DI);  /* 0b24 mov word ptr es:[bx], di */
  AX = DI;  /* 0b27 mov ax, di */
  CX = 0;  /* 0b29 xor cx, cx */
  WR16(SS,(uint16_t)(BP + 0x6),op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), AX));  /* 0b2b sub word ptr [bp + 6], ax */
  WR16(SS,(uint16_t)(BP + 0x8),op_sbb16(RD16(SS,(uint16_t)(BP + 0x8)), CX));  /* 0b2e sbb word ptr [bp + 8], cx */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x2));  /* 0b31 add word ptr [bp - 2], 2 */
  WR16(SS,(uint16_t)(BP - 0x2c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2c)) + 1));  /* 0b35 inc word ptr [bp - 0x2c] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2c)), 0x2d);  /* 0b38 cmp word ptr [bp - 0x2c], 0x2d */
  CYC(15); if (CF) { goto L_0b57; }  /* 0b3c jb 0xb57 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0b3e push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0b41 push word ptr [bp - 6] */
  CYC(3); CALLF(fn_138e_0f08, 0x0b49, SEG(0x125b));  /* 0b44 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0b49 add sp, 4 */
  AX = 0x1;  /* 0b4c mov ax, 1 */
  PUSH(AX);  /* 0b4f push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0b55, SEG(0x125b));  /* 0b50 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0b55 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0b56 inc sp */
  CYC(2);
 L_0b57:
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0b57 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0b5a or ax, word ptr [bp + 6] */
  CYC(3); if (ZF) { goto L_0b62; }  /* 0b5d je 0xb62 */
  CYC(1); POLL(); goto L_0a9f;  /* 0b5f jmp 0xa9f */
 L_0b62:
  AL = RD8(SS,(uint16_t)(BP - 0x2c));  /* 0b62 mov al, byte ptr [bp - 0x2c] */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b65 les bx, ptr [bp - 0x2a] */
  WR8(ES,(uint16_t)(BX + 0xc2),AL);  /* 0b68 mov byte ptr es:[bx + 0xc2], al */
  WR8(ES,(uint16_t)(BX + 0xc3),0x0);  /* 0b6d mov byte ptr es:[bx + 0xc3], 0 */
  /* 0b73 cmp byte ptr [0xb010], 0  -- folded into the jump below */
  CYC(6); if (RD8(DS,0xb010) != 0x0) { goto L_0bad; }  /* 0b78 jne 0xbad */
  AX = op_xor16(AX, AX);  /* 0b7a xor ax, ax */
  PUSH(AX);  /* 0b7c push ax */
  CYC(3); CALLF(fn_14df_00cc, 0x0b82, SEG(0x125b));  /* 0b7d lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 1);  /* 0b82 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0b83 inc sp */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b84 les bx, ptr [bp - 0x2a] */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0b87 mov word ptr es:[bx + 6], dx */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0b8b mov word ptr es:[bx + 4], ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0b8f mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0b94 xor ah, ah */
  PUSH(AX);  /* 0b96 push ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 0b97 push word ptr es:[bx + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0b9b mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 0ba0 xor ah, ah */
  PUSH(AX);  /* 0ba2 push ax */
  CYC(13); CALLF(dos_14df_008b, 0x0ba8, SEG(0x125b));  /* 0ba3 lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 0ba8 add sp, 6 */
  CYC(2); goto L_0bd1;  /* 0bab jmp 0xbd1 */
 L_0bad:
  AL = RD8(DS,0xb010);  /* 0bad mov al, byte ptr [0xb010] */
  op_sub8(AL, 0x1);  /* 0bb0 cmp al, 1 */
  CYC(3); if (ZF) { goto L_0bb8; }  /* 0bb2 je 0xbb8 */
  op_sub8(AL, 0x2);  /* 0bb4 cmp al, 2 */
  CYC(2); if (!ZF) { goto L_0bd1; }  /* 0bb6 jne 0xbd1 */
 L_0bb8:
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 0bb8 push word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0bbb push word ptr [bp - 0x2a] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0bc3, SEG(0x125b));  /* 0bbe lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 0bc3 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bc6 les bx, ptr [bp - 0x2a] */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0bc9 mov word ptr es:[bx + 6], dx */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0bcd mov word ptr es:[bx + 4], ax */
  CYC(4);
 L_0bd1:
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bd1 les bx, ptr [bp - 0x2a] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0bd4 mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0bd8 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0bdc mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0be0 mov word ptr es:[bx], ax */
  DX = ES;  /* 0be3 mov dx, es */
  AX = BX;  /* 0be5 mov ax, bx */
  DI = POP();  /* 0be7 pop di */
  SI = POP();  /* 0be8 pop si */
  SP = BP;  /* 0be9 mov sp, bp */
  BP = POP();  /* 0beb pop bp */
  CYC(12); RETF();  /* 0bec retf  */
}


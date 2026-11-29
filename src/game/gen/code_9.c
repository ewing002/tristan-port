/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void fn_1af7_02a8(void) {
  FN_ENTER(0x1af702a8u);
  PUSH(BP);  /* 02a8 push bp */
  BP = SP;  /* 02a9 mov bp, sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 02ab push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 02ae push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 02b1 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 02b4 push word ptr [bp + 6] */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 02b7 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 02ba mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 02bd mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 02c0 mov dx, word ptr [bp + 6] */
  CYC(11); CALLF(fpu_0e60_0928, 0x02c8, SEG(0x1af7));  /* 02c3 lcall 0xe60, 0x928 */
  PUSH(AX);  /* 02c8 push ax */
  PUSH(BX);  /* 02c9 push bx */
  PUSH(CX);  /* 02ca push cx */
  PUSH(DX);  /* 02cb push dx */
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 02cc push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 02cf push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 02d2 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 02d5 push word ptr [bp + 0xe] */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 02d8 mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 02db mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 02de mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 02e1 mov dx, word ptr [bp + 0xe] */
  CYC(13); CALLF(fpu_0e60_0928, 0x02e9, SEG(0x1af7));  /* 02e4 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fpu_0e60_059c, 0x02ee, SEG(0x1af7));  /* 02e9 lcall 0xe60, 0x59c */
  PUSH(AX);  /* 02ee push ax */
  PUSH(BX);  /* 02ef push bx */
  PUSH(CX);  /* 02f0 push cx */
  PUSH(DX);  /* 02f1 push dx */
  CYC(5); CALLF(fn_1af7_0031, 0x02f7, SEG(0x1af7));  /* 02f2 lcall 0x1af7, 0x31 */
  SP = op_add16(SP, 0x8);  /* 02f7 add sp, 8 */
  BP = POP();  /* 02fa pop bp */
  CYC(3); RETF();  /* 02fb retf  */
}

void fn_1af7_02fc(void) {
  FN_ENTER(0x1af702fcu);
  PUSH(BP);  /* 02fc push bp */
  BP = SP;  /* 02fd mov bp, sp */
  SP = (uint16_t)(SP - 0xa);  /* 02ff sub sp, 0xa */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 0302 cmp word ptr [0x1c98], 0 */
  CYC(5); if (ZF) { goto L_0321; }  /* 0307 je 0x321 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0309 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 030c push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 030f push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0312 push word ptr [bp + 6] */
  CYC(5); CALLF(fpu_211b_0074, 0x031a, SEG(0x1af7));  /* 0315 lcall 0x211b, 0x74 */
  SP = op_add16(SP, 0x8);  /* 031a add sp, 8 */
  SP = BP;  /* 031d mov sp, bp */
  BP = POP();  /* 031f pop bp */
  CYC(4); RETF();  /* 0320 retf  */
 L_0321:
  CYC(1); CALLF(fn_2404_008d, 0x0326, SEG(0x1af7));  /* 0321 lcall 0x2404, 0x8d */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0326 mov word ptr [bp - 2], ax */
  CX = 0x800;  /* 0329 mov cx, 0x800 */
  PUSH(CX);  /* 032c push cx */
  CYC(4); CALLF(fn_2404_00aa, 0x0332, SEG(0x1af7));  /* 032d lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0332 inc sp */
  SP = op_inc16(SP);  /* 0333 inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0334 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0337 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 033a push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 033d push word ptr [bp + 6] */
  CYC(7); CALLF(fn_0e60_11c7, 0x0345, SEG(0x1af7));  /* 0340 lcall 0xe60, 0x11c7 */
  SP = op_add16(SP, 0x8);  /* 0345 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0348 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x6),BX);  /* 034b mov word ptr [bp - 6], bx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 034e mov word ptr [bp - 8], cx */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0351 mov word ptr [bp - 0xa], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0354 push word ptr [bp - 2] */
  CYC(7); CALLF(fn_2404_00aa, 0x035c, SEG(0x1af7));  /* 0357 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 035c inc sp */
  SP = op_inc16(SP);  /* 035d inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 035e mov ax, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0361 mov bx, word ptr [bp - 6] */
  CX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0364 mov cx, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0367 mov dx, word ptr [bp - 0xa] */
  SP = BP;  /* 036a mov sp, bp */
  BP = POP();  /* 036c pop bp */
  CYC(9); RETF();  /* 036d retf  */
}

void fn_1af7_036e(void) {
  FN_ENTER(0x1af7036eu);
  PUSH(BP);  /* 036e push bp */
  BP = SP;  /* 036f mov bp, sp */
  SP = op_sub16(SP, 0x6);  /* 0371 sub sp, 6 */
  CYC(4); CALLF(fn_2404_008d, 0x0379, SEG(0x1af7));  /* 0374 lcall 0x2404, 0x8d */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0379 mov word ptr [bp - 2], ax */
  CX = 0x800;  /* 037c mov cx, 0x800 */
  PUSH(CX);  /* 037f push cx */
  CYC(4); CALLF(fn_2404_00aa, 0x0385, SEG(0x1af7));  /* 0380 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0385 inc sp */
  SP = op_inc16(SP);  /* 0386 inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0387 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 038a push word ptr [bp + 6] */
  CYC(5); CALLF(fn_0e60_1ab6, 0x0392, SEG(0x1af7));  /* 038d lcall 0xe60, 0x1ab6 */
  SP = op_add16(SP, 0x4);  /* 0392 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 0395 mov word ptr [bp - 4], dx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0398 mov word ptr [bp - 6], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 039b push word ptr [bp - 2] */
  CYC(5); CALLF(fn_2404_00aa, 0x03a3, SEG(0x1af7));  /* 039e lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 03a3 inc sp */
  SP = op_inc16(SP);  /* 03a4 inc sp */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 03a5 mov dx, word ptr [bp - 4] */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 03a8 mov ax, word ptr [bp - 6] */
  SP = BP;  /* 03ab mov sp, bp */
  BP = POP();  /* 03ad pop bp */
  CYC(7); RETF();  /* 03ae retf  */
}

void fn_1af7_03af(void) {
  FN_ENTER(0x1af703afu);
  PUSH(BP);  /* 03af push bp */
  BP = SP;  /* 03b0 mov bp, sp */
  SP = (uint16_t)(SP - 0xa);  /* 03b2 sub sp, 0xa */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 03b5 cmp word ptr [0x1c98], 0 */
  CYC(5); if (ZF) { goto L_03d4; }  /* 03ba je 0x3d4 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 03bc push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 03bf push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 03c2 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 03c5 push word ptr [bp + 6] */
  CYC(5); CALLF(fpu_211b_0070, 0x03cd, SEG(0x1af7));  /* 03c8 lcall 0x211b, 0x70 */
  SP = op_add16(SP, 0x8);  /* 03cd add sp, 8 */
  SP = BP;  /* 03d0 mov sp, bp */
  BP = POP();  /* 03d2 pop bp */
  CYC(4); RETF();  /* 03d3 retf  */
 L_03d4:
  CYC(1); CALLF(fn_2404_008d, 0x03d9, SEG(0x1af7));  /* 03d4 lcall 0x2404, 0x8d */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 03d9 mov word ptr [bp - 2], ax */
  CX = 0x400;  /* 03dc mov cx, 0x400 */
  PUSH(CX);  /* 03df push cx */
  CYC(4); CALLF(fn_2404_00aa, 0x03e5, SEG(0x1af7));  /* 03e0 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 03e5 inc sp */
  SP = op_inc16(SP);  /* 03e6 inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 03e7 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 03ea push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 03ed push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 03f0 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_0e60_11c7, 0x03f8, SEG(0x1af7));  /* 03f3 lcall 0xe60, 0x11c7 */
  SP = op_add16(SP, 0x8);  /* 03f8 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 03fb mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x6),BX);  /* 03fe mov word ptr [bp - 6], bx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 0401 mov word ptr [bp - 8], cx */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0404 mov word ptr [bp - 0xa], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0407 push word ptr [bp - 2] */
  CYC(7); CALLF(fn_2404_00aa, 0x040f, SEG(0x1af7));  /* 040a lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 040f inc sp */
  SP = op_inc16(SP);  /* 0410 inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0411 mov ax, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0414 mov bx, word ptr [bp - 6] */
  CX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0417 mov cx, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 041a mov dx, word ptr [bp - 0xa] */
  SP = BP;  /* 041d mov sp, bp */
  BP = POP();  /* 041f pop bp */
  CYC(9); RETF();  /* 0420 retf  */
}

void fn_1af7_0421(void) {
  FN_ENTER(0x1af70421u);
  PUSH(BP);  /* 0421 push bp */
  BP = SP;  /* 0422 mov bp, sp */
  SP = op_sub16(SP, 0x6);  /* 0424 sub sp, 6 */
  CYC(4); CALLF(fn_2404_008d, 0x042c, SEG(0x1af7));  /* 0427 lcall 0x2404, 0x8d */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 042c mov word ptr [bp - 2], ax */
  CX = 0x400;  /* 042f mov cx, 0x400 */
  PUSH(CX);  /* 0432 push cx */
  CYC(4); CALLF(fn_2404_00aa, 0x0438, SEG(0x1af7));  /* 0433 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0438 inc sp */
  SP = op_inc16(SP);  /* 0439 inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 043a push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 043d push word ptr [bp + 6] */
  CYC(5); CALLF(fn_0e60_1ab6, 0x0445, SEG(0x1af7));  /* 0440 lcall 0xe60, 0x1ab6 */
  SP = op_add16(SP, 0x4);  /* 0445 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 0448 mov word ptr [bp - 4], dx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 044b mov word ptr [bp - 6], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 044e push word ptr [bp - 2] */
  CYC(5); CALLF(fn_2404_00aa, 0x0456, SEG(0x1af7));  /* 0451 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0456 inc sp */
  SP = op_inc16(SP);  /* 0457 inc sp */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0458 mov dx, word ptr [bp - 4] */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 045b mov ax, word ptr [bp - 6] */
  SP = BP;  /* 045e mov sp, bp */
  BP = POP();  /* 0460 pop bp */
  CYC(7); RETF();  /* 0461 retf  */
}

void fn_1af7_0462(void) {
  FN_ENTER(0x1af70462u);
  PUSH(BP);  /* 0462 push bp */
  BP = SP;  /* 0463 mov bp, sp */
  AX = 0x8;  /* 0465 mov ax, 8 */
  WR16(SS,(uint16_t)(BP + 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xc)) | AX));  /* 0468 or word ptr [bp + 0xc], ax */
  WR16(SS,(uint16_t)(BP + 0x14),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x14)) | AX));  /* 046b or word ptr [bp + 0x14], ax */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 046e mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0471 mov ax, word ptr [bp + 0xa] */
  DX = (uint16_t)(DX & 0x7);  /* 0474 and dx, 7 */
  CX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0478 mov cx, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 047b mov bx, word ptr [bp + 0x12] */
  CX = (uint16_t)(CX & 0x7);  /* 047e and cx, 7 */
  op_sub16(DX, CX);  /* 0482 cmp dx, cx */
  CYC(13); if (!ZF) { goto L_0488; }  /* 0484 jne 0x488 */
  op_sub16(AX, BX);  /* 0486 cmp ax, bx */
  CYC(1);
 L_0488:
  CYC(1); if (ZF) { goto L_0494; }  /* 0488 je 0x494 */
  op_sub16(DX, CX);  /* 048a cmp dx, cx */
  CYC(2); if (!ZF) { goto L_0490; }  /* 048c jne 0x490 */
  op_sub16(AX, BX);  /* 048e cmp ax, bx */
  CYC(1);
 L_0490:
  CYC(1); if (CF) { goto L_04b2; }  /* 0490 jb 0x4b2 */
  CYC(1); goto L_04a4;  /* 0492 jmp 0x4a4 */
 L_0494:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0494 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0497 mov ax, word ptr [bp + 6] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP + 0x10)));  /* 049a cmp dx, word ptr [bp + 0x10] */
  CYC(4); if (!ZF) { goto L_04a2; }  /* 049d jne 0x4a2 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xe)));  /* 049f cmp ax, word ptr [bp + 0xe] */
  CYC(1);
 L_04a2:
  CYC(1); if (CF) { goto L_04b2; }  /* 04a2 jb 0x4b2 */
 L_04a4:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 04a4 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 04a7 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 04aa mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 04ad mov dx, word ptr [bp + 6] */
  BP = POP();  /* 04b0 pop bp */
  CYC(6); RETF();  /* 04b1 retf  */
 L_04b2:
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 04b2 mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 04b5 mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 04b8 mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 04bb mov dx, word ptr [bp + 0xe] */
  BP = POP();  /* 04be pop bp */
  CYC(6); RETF();  /* 04bf retf  */
}

void fn_1af7_04c0(void) {
  FN_ENTER(0x1af704c0u);
  PUSH(BP);  /* 04c0 push bp */
  BP = SP;  /* 04c1 mov bp, sp */
  WR8(SS,(uint16_t)(BP + 0xc),op_or8(RD8(SS,(uint16_t)(BP + 0xc)), 0x8));  /* 04c3 or byte ptr [bp + 0xc], 8 */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 04c7 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 04ca mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 04cd mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 04d0 mov dx, word ptr [bp + 6] */
  BP = POP();  /* 04d3 pop bp */
  CYC(9); RETF();  /* 04d4 retf  */
}

void fn_1af7_04d5(void) {
  FN_ENTER(0x1af704d5u);
  PUSH(BP);  /* 04d5 push bp */
  BP = SP;  /* 04d6 mov bp, sp */
  SP = op_sub16(SP, 0x2);  /* 04d8 sub sp, 2 */
  CYC(4); CALLF(fn_2404_008d, 0x04e0, SEG(0x1af7));  /* 04db lcall 0x2404, 0x8d */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 04e0 mov word ptr [bp - 2], ax */
  CX = op_xor16(CX, CX);  /* 04e3 xor cx, cx */
  PUSH(CX);  /* 04e5 push cx */
  CYC(4); CALLF(fn_2404_00aa, 0x04eb, SEG(0x1af7));  /* 04e6 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 04eb inc sp */
  SP = op_inc16(SP);  /* 04ec inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 04ed push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 04f0 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 04f3 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 04f6 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_0e60_11c7, 0x04fe, SEG(0x1af7));  /* 04f9 lcall 0xe60, 0x11c7 */
  SP = op_add16(SP, 0x8);  /* 04fe add sp, 8 */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 0501 mov word ptr [bp + 0xc], ax */
  WR16(SS,(uint16_t)(BP + 0xa),BX);  /* 0504 mov word ptr [bp + 0xa], bx */
  WR16(SS,(uint16_t)(BP + 0x8),CX);  /* 0507 mov word ptr [bp + 8], cx */
  WR16(SS,(uint16_t)(BP + 0x6),DX);  /* 050a mov word ptr [bp + 6], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 050d push word ptr [bp - 2] */
  CYC(7); CALLF(fn_2404_00aa, 0x0515, SEG(0x1af7));  /* 0510 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0515 inc sp */
  SP = op_inc16(SP);  /* 0516 inc sp */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0517 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 051a mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 051d mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0520 mov dx, word ptr [bp + 6] */
  SP = BP;  /* 0523 mov sp, bp */
  BP = POP();  /* 0525 pop bp */
  CYC(9); RETF();  /* 0526 retf  */
}

void fn_1af7_0527(void) {
  FN_ENTER(0x1af70527u);
  PUSH(BP);  /* 0527 push bp */
  BP = SP;  /* 0528 mov bp, sp */
  SP = op_sub16(SP, 0x2);  /* 052a sub sp, 2 */
  CYC(4); CALLF(fn_2404_008d, 0x0532, SEG(0x1af7));  /* 052d lcall 0x2404, 0x8d */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0532 mov word ptr [bp - 2], ax */
  CX = op_xor16(CX, CX);  /* 0535 xor cx, cx */
  PUSH(CX);  /* 0537 push cx */
  CYC(4); CALLF(fn_2404_00aa, 0x053d, SEG(0x1af7));  /* 0538 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 053d inc sp */
  SP = op_inc16(SP);  /* 053e inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 053f push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0542 push word ptr [bp + 6] */
  CYC(5); CALLF(fn_0e60_1ab6, 0x054a, SEG(0x1af7));  /* 0545 lcall 0xe60, 0x1ab6 */
  SP = op_add16(SP, 0x4);  /* 054a add sp, 4 */
  WR16(SS,(uint16_t)(BP + 0x8),DX);  /* 054d mov word ptr [bp + 8], dx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 0550 mov word ptr [bp + 6], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0553 push word ptr [bp - 2] */
  CYC(5); CALLF(fn_2404_00aa, 0x055b, SEG(0x1af7));  /* 0556 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 055b inc sp */
  SP = op_inc16(SP);  /* 055c inc sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 055d mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0560 mov ax, word ptr [bp + 6] */
  SP = BP;  /* 0563 mov sp, bp */
  BP = POP();  /* 0565 pop bp */
  CYC(7); RETF();  /* 0566 retf  */
}

void fn_1af7_0567(void) {
  FN_ENTER(0x1af70567u);
  PUSH(BP);  /* 0567 push bp */
  BP = SP;  /* 0568 mov bp, sp */
  SP = op_sub16(SP, 0xa);  /* 056a sub sp, 0xa */
  PUSH(SI);  /* 056d push si */
  PUSH(DI);  /* 056e push di */
  PUSH(SS);  /* 056f push ss */
  AX = (uint16_t)(BP - 0xa);  /* 0570 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0573 push ax */
  CYC(9); CALLF(fn_2404_0155, 0x0579, SEG(0x1af7));  /* 0574 lcall 0x2404, 0x155 */
  SP = (uint16_t)(SP + 0x4);  /* 0579 add sp, 4 */
  DI = RD16(SS,(uint16_t)(BP - 0xa));  /* 057c mov di, word ptr [bp - 0xa] */
  DI = op_and16(DI, 0x20);  /* 057f and di, 0x20 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0583 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0586 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0589 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 058c push word ptr [bp + 6] */
  CYC(8); CALLF(fn_0e60_11c7, 0x0594, SEG(0x1af7));  /* 058f lcall 0xe60, 0x11c7 */
  SP = op_add16(SP, 0x8);  /* 0594 add sp, 8 */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 0597 mov word ptr [bp + 0xc], ax */
  WR16(SS,(uint16_t)(BP + 0xa),BX);  /* 059a mov word ptr [bp + 0xa], bx */
  WR16(SS,(uint16_t)(BP + 0x8),CX);  /* 059d mov word ptr [bp + 8], cx */
  WR16(SS,(uint16_t)(BP + 0x6),DX);  /* 05a0 mov word ptr [bp + 6], dx */
  PUSH(SS);  /* 05a3 push ss */
  SI = (uint16_t)(BP - 0xa);  /* 05a4 lea si, [bp - 0xa] */
  PUSH(SI);  /* 05a7 push si */
  CYC(9); CALLF(fn_2404_0155, 0x05ad, SEG(0x1af7));  /* 05a8 lcall 0x2404, 0x155 */
  SP = (uint16_t)(SP + 0x4);  /* 05ad add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 05b0 mov ax, word ptr [bp - 0xa] */
  AL = (uint8_t)(AL & 0xdf);  /* 05b3 and al, 0xdf */
  AX = op_or16(AX, DI);  /* 05b5 or ax, di */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 05b7 mov word ptr [bp - 0xa], ax */
  PUSH(SS);  /* 05ba push ss */
  PUSH(SI);  /* 05bb push si */
  CYC(8); CALLF(fn_2404_019a, 0x05c1, SEG(0x1af7));  /* 05bc lcall 0x2404, 0x19a */
  SP = op_add16(SP, 0x4);  /* 05c1 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 05c4 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 05c7 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 05ca mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 05cd mov dx, word ptr [bp + 6] */
  DI = POP();  /* 05d0 pop di */
  SI = POP();  /* 05d1 pop si */
  SP = BP;  /* 05d2 mov sp, bp */
  BP = POP();  /* 05d4 pop bp */
  CYC(10); RETF();  /* 05d5 retf  */
}

void fn_1af7_05d6(void) {
  FN_ENTER(0x1af705d6u);
  PUSH(BP);  /* 05d6 push bp */
  BP = SP;  /* 05d7 mov bp, sp */
  SP = op_sub16(SP, 0xa);  /* 05d9 sub sp, 0xa */
  PUSH(SI);  /* 05dc push si */
  PUSH(SS);  /* 05dd push ss */
  AX = (uint16_t)(BP - 0xa);  /* 05de lea ax, [bp - 0xa] */
  PUSH(AX);  /* 05e1 push ax */
  CYC(8); CALLF(fn_2404_0155, 0x05e7, SEG(0x1af7));  /* 05e2 lcall 0x2404, 0x155 */
  SP = (uint16_t)(SP + 0x4);  /* 05e7 add sp, 4 */
  SI = RD16(SS,(uint16_t)(BP - 0xa));  /* 05ea mov si, word ptr [bp - 0xa] */
  SI = op_and16(SI, 0x20);  /* 05ed and si, 0x20 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 05f1 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 05f4 push word ptr [bp + 6] */
  CYC(6); CALLF(fn_0e60_1ab6, 0x05fc, SEG(0x1af7));  /* 05f7 lcall 0xe60, 0x1ab6 */
  SP = op_add16(SP, 0x4);  /* 05fc add sp, 4 */
  WR16(SS,(uint16_t)(BP + 0x8),DX);  /* 05ff mov word ptr [bp + 8], dx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 0602 mov word ptr [bp + 6], ax */
  PUSH(SS);  /* 0605 push ss */
  BX = (uint16_t)(BP - 0xa);  /* 0606 lea bx, [bp - 0xa] */
  PUSH(BX);  /* 0609 push bx */
  CYC(7); CALLF(fn_2404_0155, 0x060f, SEG(0x1af7));  /* 060a lcall 0x2404, 0x155 */
  SP = (uint16_t)(SP + 0x4);  /* 060f add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0612 mov ax, word ptr [bp - 0xa] */
  AL = (uint8_t)(AL & 0xdf);  /* 0615 and al, 0xdf */
  AX = op_or16(AX, SI);  /* 0617 or ax, si */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0619 mov word ptr [bp - 0xa], ax */
  PUSH(SS);  /* 061c push ss */
  AX = (uint16_t)(BP - 0xa);  /* 061d lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0620 push ax */
  CYC(9); CALLF(fn_2404_019a, 0x0626, SEG(0x1af7));  /* 0621 lcall 0x2404, 0x19a */
  SP = op_add16(SP, 0x4);  /* 0626 add sp, 4 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0629 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 062c mov ax, word ptr [bp + 6] */
  SI = POP();  /* 062f pop si */
  SP = BP;  /* 0630 mov sp, bp */
  BP = POP();  /* 0632 pop bp */
  CYC(7); RETF();  /* 0633 retf  */
}

void fn_1af7_0634(void) {
  FN_ENTER(0x1af70634u);
  PUSH(BP);  /* 0634 push bp */
  BP = SP;  /* 0635 mov bp, sp */
  SP = op_sub16(SP, 0x2);  /* 0637 sub sp, 2 */
  CYC(4); CALLF(fn_2404_008d, 0x063f, SEG(0x1af7));  /* 063a lcall 0x2404, 0x8d */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 063f mov word ptr [bp - 2], ax */
  CX = 0xc00;  /* 0642 mov cx, 0xc00 */
  PUSH(CX);  /* 0645 push cx */
  CYC(4); CALLF(fn_2404_00aa, 0x064b, SEG(0x1af7));  /* 0646 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 064b inc sp */
  SP = op_inc16(SP);  /* 064c inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 064d push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0650 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0653 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0656 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_0e60_11c7, 0x065e, SEG(0x1af7));  /* 0659 lcall 0xe60, 0x11c7 */
  SP = op_add16(SP, 0x8);  /* 065e add sp, 8 */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 0661 mov word ptr [bp + 0xc], ax */
  WR16(SS,(uint16_t)(BP + 0xa),BX);  /* 0664 mov word ptr [bp + 0xa], bx */
  WR16(SS,(uint16_t)(BP + 0x8),CX);  /* 0667 mov word ptr [bp + 8], cx */
  WR16(SS,(uint16_t)(BP + 0x6),DX);  /* 066a mov word ptr [bp + 6], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 066d push word ptr [bp - 2] */
  CYC(7); CALLF(fn_2404_00aa, 0x0675, SEG(0x1af7));  /* 0670 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0675 inc sp */
  SP = op_inc16(SP);  /* 0676 inc sp */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0677 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 067a mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 067d mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0680 mov dx, word ptr [bp + 6] */
  SP = BP;  /* 0683 mov sp, bp */
  BP = POP();  /* 0685 pop bp */
  CYC(9); RETF();  /* 0686 retf  */
}

void fn_1af7_0687(void) {
  FN_ENTER(0x1af70687u);
  PUSH(BP);  /* 0687 push bp */
  BP = SP;  /* 0688 mov bp, sp */
  SP = op_sub16(SP, 0x2);  /* 068a sub sp, 2 */
  CYC(4); CALLF(fn_2404_008d, 0x0692, SEG(0x1af7));  /* 068d lcall 0x2404, 0x8d */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0692 mov word ptr [bp - 2], ax */
  CX = 0xc00;  /* 0695 mov cx, 0xc00 */
  PUSH(CX);  /* 0698 push cx */
  CYC(4); CALLF(fn_2404_00aa, 0x069e, SEG(0x1af7));  /* 0699 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 069e inc sp */
  SP = op_inc16(SP);  /* 069f inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 06a0 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 06a3 push word ptr [bp + 6] */
  CYC(5); CALLF(fn_0e60_1ab6, 0x06ab, SEG(0x1af7));  /* 06a6 lcall 0xe60, 0x1ab6 */
  SP = op_add16(SP, 0x4);  /* 06ab add sp, 4 */
  WR16(SS,(uint16_t)(BP + 0x8),DX);  /* 06ae mov word ptr [bp + 8], dx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 06b1 mov word ptr [bp + 6], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 06b4 push word ptr [bp - 2] */
  CYC(5); CALLF(fn_2404_00aa, 0x06bc, SEG(0x1af7));  /* 06b7 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 06bc inc sp */
  SP = op_inc16(SP);  /* 06bd inc sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 06be mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 06c1 mov ax, word ptr [bp + 6] */
  SP = BP;  /* 06c4 mov sp, bp */
  BP = POP();  /* 06c6 pop bp */
  CYC(7); RETF();  /* 06c7 retf  */
}

void fn_1af7_06c8(void) {
  FN_ENTER(0x1af706c8u);
  PUSH(BP);  /* 06c8 push bp */
  BP = SP;  /* 06c9 mov bp, sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 06cb push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 06ce push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 06d1 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 06d4 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_0e60_11c7, 0x06dc, SEG(0x1af7));  /* 06d7 lcall 0xe60, 0x11c7 */
  SP = op_add16(SP, 0x8);  /* 06dc add sp, 8 */
  CYC(2); CALLF(fn_0e60_0cf7, 0x06e4, SEG(0x1af7));  /* 06df lcall 0xe60, 0xcf7 */
  BP = POP();  /* 06e4 pop bp */
  CYC(2); RETF();  /* 06e5 retf  */
}

void fn_1af7_06e6(void) {
  FN_ENTER(0x1af706e6u);
  PUSH(BP);  /* 06e6 push bp */
  BP = SP;  /* 06e7 mov bp, sp */
  SP = op_sub16(SP, 0x6);  /* 06e9 sub sp, 6 */
  CYC(4); CALLF(fn_2404_008d, 0x06f1, SEG(0x1af7));  /* 06ec lcall 0x2404, 0x8d */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 06f1 mov word ptr [bp - 6], ax */
  CX = 0xc00;  /* 06f4 mov cx, 0xc00 */
  PUSH(CX);  /* 06f7 push cx */
  CYC(4); CALLF(fn_2404_00aa, 0x06fd, SEG(0x1af7));  /* 06f8 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 06fd inc sp */
  SP = op_inc16(SP);  /* 06fe inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 06ff push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0702 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0705 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0708 push word ptr [bp + 6] */
  AX = 0x3fe0;  /* 070b mov ax, 0x3fe0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 070e cdq  */
  CX = DX;  /* 070f mov cx, dx */
  BX = CX;  /* 0711 mov bx, cx */
  CYC(11); CALLF(fpu_0e60_059c, 0x0718, SEG(0x1af7));  /* 0713 lcall 0xe60, 0x59c */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 0718 mov word ptr [bp + 0xc], ax */
  WR16(SS,(uint16_t)(BP + 0xa),BX);  /* 071b mov word ptr [bp + 0xa], bx */
  WR16(SS,(uint16_t)(BP + 0x8),CX);  /* 071e mov word ptr [bp + 8], cx */
  WR16(SS,(uint16_t)(BP + 0x6),DX);  /* 0721 mov word ptr [bp + 6], dx */
  PUSH(AX);  /* 0724 push ax */
  PUSH(BX);  /* 0725 push bx */
  PUSH(CX);  /* 0726 push cx */
  PUSH(DX);  /* 0727 push dx */
  CYC(9); CALLF(fn_0e60_11c7, 0x072d, SEG(0x1af7));  /* 0728 lcall 0xe60, 0x11c7 */
  SP = op_add16(SP, 0x8);  /* 072d add sp, 8 */
  CYC(2); CALLF(fn_0e60_0cf7, 0x0735, SEG(0x1af7));  /* 0730 lcall 0xe60, 0xcf7 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0735 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0738 mov word ptr [bp - 4], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 073b push word ptr [bp - 6] */
  CYC(4); CALLF(fn_2404_00aa, 0x0743, SEG(0x1af7));  /* 073e lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0743 inc sp */
  SP = op_inc16(SP);  /* 0744 inc sp */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0745 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0748 mov ax, word ptr [bp - 4] */
  SP = BP;  /* 074b mov sp, bp */
  BP = POP();  /* 074d pop bp */
  CYC(7); RETF();  /* 074e retf  */
}

void fn_1af7_074f(void) {
  FN_ENTER(0x1af7074fu);
  PUSH(BP);  /* 074f push bp */
  BP = SP;  /* 0750 mov bp, sp */
  SP = op_sub16(SP, 0x2);  /* 0752 sub sp, 2 */
  PUSH(SS);  /* 0755 push ss */
  AX = (uint16_t)(BP - 0x2);  /* 0756 lea ax, [bp - 2] */
  PUSH(AX);  /* 0759 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 075a push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 075d push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0760 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0763 push word ptr [bp + 6] */
  CYC(11); CALLF(fn_1af7_07a1, 0x076b, SEG(0x1af7));  /* 0766 lcall 0x1af7, 0x7a1 */
  SP = op_add16(SP, 0xc);  /* 076b add sp, 0xc */
  SP = BP;  /* 076e mov sp, bp */
  BP = POP();  /* 0770 pop bp */
  CYC(4); RETF();  /* 0771 retf  */
}

void fn_1af7_0772(void) {
  FN_ENTER(0x1af70772u);
  PUSH(BP);  /* 0772 push bp */
  BP = SP;  /* 0773 mov bp, sp */
  SP = op_sub16(SP, 0x2);  /* 0775 sub sp, 2 */
  PUSH(SS);  /* 0778 push ss */
  AX = (uint16_t)(BP - 0x2);  /* 0779 lea ax, [bp - 2] */
  PUSH(AX);  /* 077c push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 077d push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0780 push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0783 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0786 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0789 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 078c push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 078f push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0792 push word ptr [bp + 6] */
  CYC(15); CALLF(fn_1af7_0a90, 0x079a, SEG(0x1af7));  /* 0795 lcall 0x1af7, 0xa90 */
  SP = op_add16(SP, 0x14);  /* 079a add sp, 0x14 */
  SP = BP;  /* 079d mov sp, bp */
  BP = POP();  /* 079f pop bp */
  CYC(4); RETF();  /* 07a0 retf  */
}

void fn_1af7_07a1(void) {
  FN_ENTER(0x1af707a1u);
  PUSH(BP);  /* 07a1 push bp */
  BP = SP;  /* 07a2 mov bp, sp */
  SP = op_sub16(SP, 0x10);  /* 07a4 sub sp, 0x10 */
  PUSH(SI);  /* 07a7 push si */
  PUSH(DI);  /* 07a8 push di */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07a9 les bx, ptr [bp + 0xe] */
  WR16(ES,BX,0x0);  /* 07ac mov word ptr es:[bx], 0 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 07b1 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 07b4 push word ptr [bp + 0xa] */
  CYC(10); CALLF(fn_0e60_1b93, 0x07bc, SEG(0x1af7));  /* 07b7 lcall 0xe60, 0x1b93 */
  SP = (uint16_t)(SP + 0x4);  /* 07bc add sp, 4 */
  SI = AX;  /* 07bf mov si, ax */
  op_sub16(SI, 0x4);  /* 07c1 cmp si, 4 */
  CYC(4); if (!ZF) { goto L_07c9; }  /* 07c4 jne 0x7c9 */
  SI = 0x3;  /* 07c6 mov si, 3 */
  CYC(1);
 L_07c9:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 07c9 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 07cc push word ptr [bp + 6] */
  CYC(3); CALLF(fn_0e60_1b93, 0x07d4, SEG(0x1af7));  /* 07cf lcall 0xe60, 0x1b93 */
  SP = (uint16_t)(SP + 0x4);  /* 07d4 add sp, 4 */
  DI = AX;  /* 07d7 mov di, ax */
  AX = SI;  /* 07d9 mov ax, si */
  CX = 0x6;  /* 07db mov cx, 6 */
  op_imul16(CX, 0x1af707deu);  /* 07de imul cx */
  BX = AX;  /* 07e0 mov bx, ax */
  BX = (uint16_t)(BX + DI);  /* 07e2 add bx, di */
  op_sub16(BX, 0x23);  /* 07e4 cmp bx, 0x23 */
  CYC(9); if ((CF||ZF)) { goto L_07ec; }  /* 07e7 jbe 0x7ec */
  CYC(1); goto L_0a8a;  /* 07e9 jmp 0xa8a */
 L_07ec:
  BX = op_shl16(BX, 1);  /* 07ec shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1ccc))) { case 0x07f2: goto L_07f2; case 0x0a40: goto L_0a40; case 0x0819: goto L_0819; case 0x081e: goto L_081e; case 0x0a47: goto L_0a47; case 0x0a6e: goto L_0a6e; case 0x0a7a: goto L_0a7a; case 0x082a: goto L_082a; case 0x0a8a: goto L_0a8a; default: rt_jmpn(SEG(0x1af7), RD16(DS,(uint16_t)(BX + 0x1ccc)), 0x1af707eeu); return; }  /* 07ee jmp word ptr [bx + 0x1ccc] */
 L_07f2:
  WR8(DS,0x0c40,op_or8(RD8(DS,0x0c40), 0x1));  /* 07f2 or byte ptr [0xc40], 1 */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 07f7 mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 07fa mov ax, word ptr [bp + 0xa] */
  CYC(4); CALLF(fpu_0e60_0b5f, 0x0802, SEG(0x1af7));  /* 07fd lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 0802 push ax */
  PUSH(BX);  /* 0803 push bx */
  PUSH(CX);  /* 0804 push cx */
  PUSH(DX);  /* 0805 push dx */
  CYC(5); CALLF(fn_1af7_04c0, 0x080b, SEG(0x1af7));  /* 0806 lcall 0x1af7, 0x4c0 */
  SP = op_add16(SP, 0x8);  /* 080b add sp, 8 */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x0813, SEG(0x1af7));  /* 080e lcall 0xe60, 0xbd2 */
  DI = POP();  /* 0813 pop di */
  SI = POP();  /* 0814 pop si */
  SP = BP;  /* 0815 mov sp, bp */
  BP = POP();  /* 0817 pop bp */
  CYC(5); RETF();  /* 0818 retf  */
 L_0819:
  WR8(DS,0x0c40,op_or8(RD8(DS,0x0c40), 0x1));  /* 0819 or byte ptr [0xc40], 1 */
  CYC(1);
 L_081e:
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 081e mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0821 mov ax, word ptr [bp + 0xa] */
  DI = POP();  /* 0824 pop di */
  SI = POP();  /* 0825 pop si */
  SP = BP;  /* 0826 mov sp, bp */
  BP = POP();  /* 0828 pop bp */
  CYC(7); RETF();  /* 0829 retf  */
 L_082a:
  AX = 0x3f;  /* 082a mov ax, 0x3f */
  PUSH(AX);  /* 082d push ax */
  CYC(3); CALLF(fn_2404_0006, 0x0833, SEG(0x1af7));  /* 082e lcall 0x2404, 6 */
  SP = (uint16_t)(SP + 1);  /* 0833 inc sp */
  SP = op_inc16(SP);  /* 0834 inc sp */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0835 mov word ptr [bp - 6], ax */
  AX = 0x3f;  /* 0838 mov ax, 0x3f */
  PUSH(AX);  /* 083b push ax */
  CYC(6); CALLF(fn_2404_0023, 0x0841, SEG(0x1af7));  /* 083c lcall 0x2404, 0x23 */
  SP = (uint16_t)(SP + 1);  /* 0841 inc sp */
  SP = op_inc16(SP);  /* 0842 inc sp */
  CYC(3); CALLF(fn_2404_008d, 0x0848, SEG(0x1af7));  /* 0843 lcall 0x2404, 0x8d */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0848 mov word ptr [bp - 8], ax */
  AX = op_xor16(AX, AX);  /* 084b xor ax, ax */
  PUSH(AX);  /* 084d push ax */
  CYC(4); CALLF(fn_2404_00aa, 0x0853, SEG(0x1af7));  /* 084e lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0853 inc sp */
  SP = op_inc16(SP);  /* 0854 inc sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0855 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0858 mov ax, word ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 085b mov cx, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 085e mov bx, word ptr [bp + 0xa] */
  CYC(7); CALLF(fpu_0e60_1730, 0x0866, SEG(0x1af7));  /* 0861 lcall 0xe60, 0x1730 */
  CYC(1); CALLF(fpu_0e60_0b5f, 0x086b, SEG(0x1af7));  /* 0866 lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 086b push ax */
  PUSH(BX);  /* 086c push bx */
  PUSH(CX);  /* 086d push cx */
  PUSH(DX);  /* 086e push dx */
  CYC(5); CALLF(fn_0e60_11c7, 0x0874, SEG(0x1af7));  /* 086f lcall 0xe60, 0x11c7 */
  SP = op_add16(SP, 0x8);  /* 0874 add sp, 8 */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x087c, SEG(0x1af7));  /* 0877 lcall 0xe60, 0xbd2 */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 087c mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 087f mov word ptr [bp - 0x10], ax */
  AX = 0x8;  /* 0882 mov ax, 8 */
  PUSH(AX);  /* 0885 push ax */
  CYC(5); CALLF(fn_2404_0006, 0x088b, SEG(0x1af7));  /* 0886 lcall 0x2404, 6 */
  SP = (uint16_t)(SP + 1);  /* 088b inc sp */
  SP = (uint16_t)(SP + 1);  /* 088c inc sp */
  AX = op_or16(AX, AX);  /* 088d or ax, ax */
  CYC(4); if (ZF) { goto L_08c5; }  /* 088f je 0x8c5 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0891 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0894 mov ax, word ptr [bp + 6] */
  CYC(3); CALLF(fpu_0e60_0b5f, 0x089c, SEG(0x1af7));  /* 0897 lcall 0xe60, 0xb5f */
  CYC(1); CALLF(fn_0e60_02d2, 0x08a1, SEG(0x1af7));  /* 089c lcall 0xe60, 0x2d2 */
  CYC(1); if (!CF) { goto L_08b0; }  /* 08a1 jae 0x8b0 */
  CYC(1); if (PFLAG) { goto L_08b0; }  /* 08a3 jp 0x8b0 */
  AX = 0x8000;  /* 08a5 mov ax, 0x8000 */
  DX = op_xor16(DX, DX);  /* 08a8 xor dx, dx */
  CX = DX;  /* 08aa mov cx, dx */
  BX = CX;  /* 08ac mov bx, cx */
  CYC(5); goto L_08b7;  /* 08ae jmp 0x8b7 */
 L_08b0:
  AX = op_xor16(AX, AX);  /* 08b0 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 08b2 cdq  */
  CX = AX;  /* 08b3 mov cx, ax */
  BX = AX;  /* 08b5 mov bx, ax */
  CYC(4);
 L_08b7:
  CYC(1); CALLF(fpu_0e60_0bd2, 0x08bc, SEG(0x1af7));  /* 08b7 lcall 0xe60, 0xbd2 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 08bc mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 08bf mov word ptr [bp - 0xc], ax */
  CYC(3); goto L_09e8;  /* 08c2 jmp 0x9e8 */
 L_08c5:
  AX = 0x3f;  /* 08c5 mov ax, 0x3f */
  PUSH(AX);  /* 08c8 push ax */
  CYC(3); CALLF(fn_2404_0023, 0x08ce, SEG(0x1af7));  /* 08c9 lcall 0x2404, 0x23 */
  SP = (uint16_t)(SP + 1);  /* 08ce inc sp */
  SP = op_inc16(SP);  /* 08cf inc sp */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 08d0 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 08d3 mov ax, word ptr [bp - 0x10] */
  CYC(5); CALLF(fpu_0e60_0b5f, 0x08db, SEG(0x1af7));  /* 08d6 lcall 0xe60, 0xb5f */
  CYC(1); CALLF(fn_0e60_0cf7, 0x08e0, SEG(0x1af7));  /* 08db lcall 0xe60, 0xcf7 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 08e0 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 08e3 mov word ptr [bp - 4], ax */
  AX = 0x1;  /* 08e6 mov ax, 1 */
  PUSH(AX);  /* 08e9 push ax */
  CYC(5); CALLF(fn_2404_0006, 0x08ef, SEG(0x1af7));  /* 08ea lcall 0x2404, 6 */
  SP = (uint16_t)(SP + 1);  /* 08ef inc sp */
  SP = (uint16_t)(SP + 1);  /* 08f0 inc sp */
  AX = op_or16(AX, AX);  /* 08f1 or ax, ax */
  CYC(4); if (!ZF) { goto L_0901; }  /* 08f3 jne 0x901 */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 08f5 mov ax, word ptr [bp - 4] */
  AX = op_and16(AX, 0x7);  /* 08f8 and ax, 7 */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08fb les bx, ptr [bp + 0xe] */
  WR16(ES,BX,AX);  /* 08fe mov word ptr es:[bx], ax */
  CYC(4);
 L_0901:
  AX = 0x3f;  /* 0901 mov ax, 0x3f */
  PUSH(AX);  /* 0904 push ax */
  CYC(3); CALLF(fn_2404_0023, 0x090a, SEG(0x1af7));  /* 0905 lcall 0x2404, 0x23 */
  SP = (uint16_t)(SP + 1);  /* 090a inc sp */
  SP = op_inc16(SP);  /* 090b inc sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 090c mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 090f mov ax, word ptr [bp + 6] */
  SI = AX;  /* 0912 mov si, ax */
  DI = DX;  /* 0914 mov di, dx */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0916 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0919 mov ax, word ptr [bp - 0x10] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 091c mov cx, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 091f mov bx, word ptr [bp + 0xa] */
  CYC(11); CALLF(fpu_0e60_1891, 0x0927, SEG(0x1af7));  /* 0922 lcall 0xe60, 0x1891 */
  CX = DX;  /* 0927 mov cx, dx */
  BX = AX;  /* 0929 mov bx, ax */
  DX = DI;  /* 092b mov dx, di */
  AX = SI;  /* 092d mov ax, si */
  CYC(5); CALLF(fpu_0e60_15ad, 0x0934, SEG(0x1af7));  /* 092f lcall 0xe60, 0x15ad */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0934 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0937 mov word ptr [bp - 0xc], ax */
  AX = 0x8;  /* 093a mov ax, 8 */
  PUSH(AX);  /* 093d push ax */
  CYC(5); CALLF(fn_2404_0006, 0x0943, SEG(0x1af7));  /* 093e lcall 0x2404, 6 */
  SP = (uint16_t)(SP + 1);  /* 0943 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0944 inc sp */
  AX = op_or16(AX, AX);  /* 0945 or ax, ax */
  CYC(4); if (!ZF) { goto L_094c; }  /* 0947 jne 0x94c */
  CYC(1); goto L_09e8;  /* 0949 jmp 0x9e8 */
 L_094c:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 094c mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 094f mov ax, word ptr [bp + 6] */
  CYC(3); CALLF(fpu_0e60_0b5f, 0x0957, SEG(0x1af7));  /* 0952 lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 0957 push ax */
  PUSH(BX);  /* 0958 push bx */
  PUSH(CX);  /* 0959 push cx */
  PUSH(DX);  /* 095a push dx */
  PUSH(AX);  /* 095b push ax */
  PUSH(BX);  /* 095c push bx */
  PUSH(CX);  /* 095d push cx */
  PUSH(DX);  /* 095e push dx */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 095f mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0962 mov ax, word ptr [bp + 0xa] */
  CYC(11); CALLF(fpu_0e60_0b5f, 0x096a, SEG(0x1af7));  /* 0965 lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 096a push ax */
  PUSH(BX);  /* 096b push bx */
  PUSH(CX);  /* 096c push cx */
  PUSH(DX);  /* 096d push dx */
  CYC(5); CALLF(fn_1af7_1302, 0x0973, SEG(0x1af7));  /* 096e lcall 0x1af7, 0x1302 */
  SP = op_add16(SP, 0x10);  /* 0973 add sp, 0x10 */
  CYC(2); CALLF(fpu_0e60_0576, 0x097b, SEG(0x1af7));  /* 0976 lcall 0xe60, 0x576 */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x0980, SEG(0x1af7));  /* 097b lcall 0xe60, 0xbd2 */
  WR16(SS,(uint16_t)(BP + 0x8),DX);  /* 0980 mov word ptr [bp + 8], dx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 0983 mov word ptr [bp + 6], ax */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0986 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0989 mov ax, word ptr [bp - 0x10] */
  CYC(5); CALLF(fpu_0e60_0b5f, 0x0991, SEG(0x1af7));  /* 098c lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 0991 push ax */
  PUSH(BX);  /* 0992 push bx */
  PUSH(CX);  /* 0993 push cx */
  PUSH(DX);  /* 0994 push dx */
  PUSH(AX);  /* 0995 push ax */
  PUSH(BX);  /* 0996 push bx */
  PUSH(CX);  /* 0997 push cx */
  PUSH(DX);  /* 0998 push dx */
  AX = 0x3ff0;  /* 0999 mov ax, 0x3ff0 */
  PUSH(AX);  /* 099c push ax */
  AX = op_xor16(AX, AX);  /* 099d xor ax, ax */
  PUSH(AX);  /* 099f push ax */
  PUSH(AX);  /* 09a0 push ax */
  PUSH(AX);  /* 09a1 push ax */
  CYC(15); CALLF(fn_1af7_1302, 0x09a7, SEG(0x1af7));  /* 09a2 lcall 0x1af7, 0x1302 */
  SP = op_add16(SP, 0x10);  /* 09a7 add sp, 0x10 */
  CYC(2); CALLF(fpu_0e60_0576, 0x09af, SEG(0x1af7));  /* 09aa lcall 0xe60, 0x576 */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x09b4, SEG(0x1af7));  /* 09af lcall 0xe60, 0xbd2 */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 09b4 mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 09b7 mov word ptr [bp - 0x10], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 09ba mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 09bd mov ax, word ptr [bp + 6] */
  SI = AX;  /* 09c0 mov si, ax */
  DI = DX;  /* 09c2 mov di, dx */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 09c4 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 09c7 mov ax, word ptr [bp - 0x10] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 09ca mov cx, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 09cd mov bx, word ptr [bp + 0xa] */
  CYC(11); CALLF(fpu_0e60_1891, 0x09d5, SEG(0x1af7));  /* 09d0 lcall 0xe60, 0x1891 */
  CX = DX;  /* 09d5 mov cx, dx */
  BX = AX;  /* 09d7 mov bx, ax */
  DX = DI;  /* 09d9 mov dx, di */
  AX = SI;  /* 09db mov ax, si */
  CYC(5); CALLF(fpu_0e60_15ad, 0x09e2, SEG(0x1af7));  /* 09dd lcall 0xe60, 0x15ad */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 09e2 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 09e5 mov word ptr [bp - 0xc], ax */
  CYC(2);
 L_09e8:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 09e8 mov ax, word ptr [bp - 0xa] */
  AX = (uint16_t)(AX << 1);  /* 09eb shl ax, 1 */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 09ed or ax, word ptr [bp - 0xc] */
  CYC(4); if (!ZF) { goto L_0a23; }  /* 09f0 jne 0xa23 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 09f2 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 09f5 mov ax, word ptr [bp + 6] */
  CYC(3); CALLF(fpu_0e60_0b5f, 0x09fd, SEG(0x1af7));  /* 09f8 lcall 0xe60, 0xb5f */
  CYC(1); CALLF(fn_0e60_02d2, 0x0a02, SEG(0x1af7));  /* 09fd lcall 0xe60, 0x2d2 */
  CYC(1); if (!CF) { goto L_0a11; }  /* 0a02 jae 0xa11 */
  CYC(1); if (PFLAG) { goto L_0a11; }  /* 0a04 jp 0xa11 */
  AX = 0x8000;  /* 0a06 mov ax, 0x8000 */
  DX = op_xor16(DX, DX);  /* 0a09 xor dx, dx */
  CX = DX;  /* 0a0b mov cx, dx */
  BX = CX;  /* 0a0d mov bx, cx */
  CYC(5); goto L_0a18;  /* 0a0f jmp 0xa18 */
 L_0a11:
  AX = op_xor16(AX, AX);  /* 0a11 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0a13 cdq  */
  CX = AX;  /* 0a14 mov cx, ax */
  BX = AX;  /* 0a16 mov bx, ax */
  CYC(4);
 L_0a18:
  CYC(1); CALLF(fpu_0e60_0bd2, 0x0a1d, SEG(0x1af7));  /* 0a18 lcall 0xe60, 0xbd2 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0a1d mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0a20 mov word ptr [bp - 0xc], ax */
  CYC(2);
 L_0a23:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0a23 mov ax, word ptr [bp - 6] */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0a26 or word ptr [0xc40], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0a2a push word ptr [bp - 8] */
  CYC(4); CALLF(fn_2404_00aa, 0x0a32, SEG(0x1af7));  /* 0a2d lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0a32 inc sp */
  SP = op_inc16(SP);  /* 0a33 inc sp */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0a34 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0a37 mov ax, word ptr [bp - 0xc] */
  DI = POP();  /* 0a3a pop di */
  SI = POP();  /* 0a3b pop si */
  SP = BP;  /* 0a3c mov sp, bp */
  BP = POP();  /* 0a3e pop bp */
  CYC(9); RETF();  /* 0a3f retf  */
 L_0a40:
  WR8(DS,0x0c40,op_or8(RD8(DS,0x0c40), 0x1));  /* 0a40 or byte ptr [0xc40], 1 */
  CYC(2); goto L_0a6e;  /* 0a45 jmp 0xa6e */
 L_0a47:
  WR8(DS,0x0c40,op_or8(RD8(DS,0x0c40), 0x1));  /* 0a47 or byte ptr [0xc40], 1 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a4c mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0a4f mov ax, word ptr [bp + 6] */
  CYC(4); CALLF(fpu_0e60_0b5f, 0x0a57, SEG(0x1af7));  /* 0a52 lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 0a57 push ax */
  PUSH(BX);  /* 0a58 push bx */
  PUSH(CX);  /* 0a59 push cx */
  PUSH(DX);  /* 0a5a push dx */
  CYC(5); CALLF(fn_1af7_04c0, 0x0a60, SEG(0x1af7));  /* 0a5b lcall 0x1af7, 0x4c0 */
  SP = op_add16(SP, 0x8);  /* 0a60 add sp, 8 */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x0a68, SEG(0x1af7));  /* 0a63 lcall 0xe60, 0xbd2 */
  DI = POP();  /* 0a68 pop di */
  SI = POP();  /* 0a69 pop si */
  SP = BP;  /* 0a6a mov sp, bp */
  BP = POP();  /* 0a6c pop bp */
  CYC(5); RETF();  /* 0a6d retf  */
 L_0a6e:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a6e mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0a71 mov ax, word ptr [bp + 6] */
  DI = POP();  /* 0a74 pop di */
  SI = POP();  /* 0a75 pop si */
  SP = BP;  /* 0a76 mov sp, bp */
  BP = POP();  /* 0a78 pop bp */
  CYC(7); RETF();  /* 0a79 retf  */
 L_0a7a:
  WR8(DS,0x0c40,(uint8_t)(RD8(DS,0x0c40) | 0x1));  /* 0a7a or byte ptr [0xc40], 1 */
  AX = op_xor16(AX, AX);  /* 0a7f xor ax, ax */
  DX = 0x7fc0;  /* 0a81 mov dx, 0x7fc0 */
  DI = POP();  /* 0a84 pop di */
  SI = POP();  /* 0a85 pop si */
  SP = BP;  /* 0a86 mov sp, bp */
  BP = POP();  /* 0a88 pop bp */
  CYC(8); RETF();  /* 0a89 retf  */
 L_0a8a:
  DI = POP();  /* 0a8a pop di */
  SI = POP();  /* 0a8b pop si */
  SP = BP;  /* 0a8c mov sp, bp */
  BP = POP();  /* 0a8e pop bp */
  CYC(5); RETF();  /* 0a8f retf  */
}

void fn_1af7_0a90(void) {
  FN_ENTER(0x1af70a90u);
  PUSH(BP);  /* 0a90 push bp */
  BP = SP;  /* 0a91 mov bp, sp */
  SP = op_sub16(SP, 0x16);  /* 0a93 sub sp, 0x16 */
  PUSH(SI);  /* 0a96 push si */
  PUSH(DI);  /* 0a97 push di */
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 0a98 push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0a9b push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0a9e push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0aa1 push word ptr [bp + 0xe] */
  CYC(10); CALLF(fn_0e60_0dca, 0x0aa9, SEG(0x1af7));  /* 0aa4 lcall 0xe60, 0xdca */
  SP = (uint16_t)(SP + 0x8);  /* 0aa9 add sp, 8 */
  SI = AX;  /* 0aac mov si, ax */
  op_sub16(SI, 0x4);  /* 0aae cmp si, 4 */
  CYC(4); if (!ZF) { goto L_0ab6; }  /* 0ab1 jne 0xab6 */
  SI = 0x3;  /* 0ab3 mov si, 3 */
  CYC(1);
 L_0ab6:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0ab6 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0ab9 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0abc push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0abf push word ptr [bp + 6] */
  CYC(5); CALLF(fn_0e60_0dca, 0x0ac7, SEG(0x1af7));  /* 0ac2 lcall 0xe60, 0xdca */
  SP = (uint16_t)(SP + 0x8);  /* 0ac7 add sp, 8 */
  DI = AX;  /* 0aca mov di, ax */
  AX = SI;  /* 0acc mov ax, si */
  CX = 0x6;  /* 0ace mov cx, 6 */
  op_imul16(CX, 0x1af70ad1u);  /* 0ad1 imul cx */
  BX = AX;  /* 0ad3 mov bx, ax */
  BX = (uint16_t)(BX + DI);  /* 0ad5 add bx, di */
  op_sub16(BX, 0x23);  /* 0ad7 cmp bx, 0x23 */
  CYC(9); if ((CF||ZF)) { goto L_0adf; }  /* 0ada jbe 0xadf */
  CYC(1); goto L_0d80;  /* 0adc jmp 0xd80 */
 L_0adf:
  BX = op_shl16(BX, 1);  /* 0adf shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1d14))) { case 0x0ae5: goto L_0ae5; case 0x0d35: goto L_0d35; case 0x0b04: goto L_0b04; case 0x0b09: goto L_0b09; case 0x0d3c: goto L_0d3c; case 0x0d5b: goto L_0d5b; case 0x0d6d: goto L_0d6d; case 0x0b1b: goto L_0b1b; case 0x0d80: goto L_0d80; default: rt_jmpn(SEG(0x1af7), RD16(DS,(uint16_t)(BX + 0x1d14)), 0x1af70ae1u); return; }  /* 0ae1 jmp word ptr [bx + 0x1d14] */
 L_0ae5:
  WR8(DS,0x0c40,op_or8(RD8(DS,0x0c40), 0x1));  /* 0ae5 or byte ptr [0xc40], 1 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 0aea push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0aed push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0af0 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0af3 push word ptr [bp + 0xe] */
  CYC(6); CALLF(fn_1af7_04c0, 0x0afb, SEG(0x1af7));  /* 0af6 lcall 0x1af7, 0x4c0 */
  SP = op_add16(SP, 0x8);  /* 0afb add sp, 8 */
  DI = POP();  /* 0afe pop di */
  SI = POP();  /* 0aff pop si */
  SP = BP;  /* 0b00 mov sp, bp */
  BP = POP();  /* 0b02 pop bp */
  CYC(6); RETF();  /* 0b03 retf  */
 L_0b04:
  WR8(DS,0x0c40,op_or8(RD8(DS,0x0c40), 0x1));  /* 0b04 or byte ptr [0xc40], 1 */
  CYC(1);
 L_0b09:
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0b09 mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0b0c mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0b0f mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0b12 mov dx, word ptr [bp + 0xe] */
  DI = POP();  /* 0b15 pop di */
  SI = POP();  /* 0b16 pop si */
  SP = BP;  /* 0b17 mov sp, bp */
  BP = POP();  /* 0b19 pop bp */
  CYC(9); RETF();  /* 0b1a retf  */
 L_0b1b:
  AX = 0x3f;  /* 0b1b mov ax, 0x3f */
  PUSH(AX);  /* 0b1e push ax */
  CYC(3); CALLF(fn_2404_0006, 0x0b24, SEG(0x1af7));  /* 0b1f lcall 0x2404, 6 */
  SP = (uint16_t)(SP + 1);  /* 0b24 inc sp */
  SP = op_inc16(SP);  /* 0b25 inc sp */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0b26 mov word ptr [bp - 6], ax */
  AX = 0x3f;  /* 0b29 mov ax, 0x3f */
  PUSH(AX);  /* 0b2c push ax */
  CYC(6); CALLF(fn_2404_0023, 0x0b32, SEG(0x1af7));  /* 0b2d lcall 0x2404, 0x23 */
  SP = (uint16_t)(SP + 1);  /* 0b32 inc sp */
  SP = op_inc16(SP);  /* 0b33 inc sp */
  CYC(3); CALLF(fn_2404_008d, 0x0b39, SEG(0x1af7));  /* 0b34 lcall 0x2404, 0x8d */
  DI = AX;  /* 0b39 mov di, ax */
  AX = op_xor16(AX, AX);  /* 0b3b xor ax, ax */
  PUSH(AX);  /* 0b3d push ax */
  CYC(4); CALLF(fn_2404_00aa, 0x0b43, SEG(0x1af7));  /* 0b3e lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0b43 inc sp */
  SP = op_inc16(SP);  /* 0b44 inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0b45 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0b48 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0b4b push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0b4e push word ptr [bp + 6] */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0b51 mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0b54 mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0b57 mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0b5a mov dx, word ptr [bp + 0xe] */
  CYC(11); CALLF(fpu_0e60_0766, 0x0b62, SEG(0x1af7));  /* 0b5d lcall 0xe60, 0x766 */
  PUSH(AX);  /* 0b62 push ax */
  PUSH(BX);  /* 0b63 push bx */
  PUSH(CX);  /* 0b64 push cx */
  PUSH(DX);  /* 0b65 push dx */
  CYC(5); CALLF(fn_0e60_11c7, 0x0b6b, SEG(0x1af7));  /* 0b66 lcall 0xe60, 0x11c7 */
  SP = op_add16(SP, 0x8);  /* 0b6b add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0b6e mov word ptr [bp - 0x10], ax */
  WR16(SS,(uint16_t)(BP - 0x12),BX);  /* 0b71 mov word ptr [bp - 0x12], bx */
  WR16(SS,(uint16_t)(BP - 0x14),CX);  /* 0b74 mov word ptr [bp - 0x14], cx */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 0b77 mov word ptr [bp - 0x16], dx */
  SI = 0x8;  /* 0b7a mov si, 8 */
  PUSH(SI);  /* 0b7d push si */
  CYC(8); CALLF(fn_2404_0006, 0x0b83, SEG(0x1af7));  /* 0b7e lcall 0x2404, 6 */
  SP = (uint16_t)(SP + 1);  /* 0b83 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0b84 inc sp */
  AX = op_or16(AX, AX);  /* 0b85 or ax, ax */
  CYC(4); if (ZF) { goto L_0b8c; }  /* 0b87 je 0xb8c */
  CYC(1); goto L_0ce1;  /* 0b89 jmp 0xce1 */
 L_0b8c:
  AX = 0x3f;  /* 0b8c mov ax, 0x3f */
  PUSH(AX);  /* 0b8f push ax */
  CYC(3); CALLF(fn_2404_0023, 0x0b95, SEG(0x1af7));  /* 0b90 lcall 0x2404, 0x23 */
  SP = (uint16_t)(SP + 1);  /* 0b95 inc sp */
  SP = op_inc16(SP);  /* 0b96 inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0b97 mov ax, word ptr [bp - 0x10] */
  BX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0b9a mov bx, word ptr [bp - 0x12] */
  CX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0b9d mov cx, word ptr [bp - 0x14] */
  DX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0ba0 mov dx, word ptr [bp - 0x16] */
  CYC(7); CALLF(fn_0e60_0cf7, 0x0ba8, SEG(0x1af7));  /* 0ba3 lcall 0xe60, 0xcf7 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0ba8 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0bab mov word ptr [bp - 4], ax */
  AX = 0x1;  /* 0bae mov ax, 1 */
  PUSH(AX);  /* 0bb1 push ax */
  CYC(5); CALLF(fn_2404_0006, 0x0bb7, SEG(0x1af7));  /* 0bb2 lcall 0x2404, 6 */
  SP = (uint16_t)(SP + 1);  /* 0bb7 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0bb8 inc sp */
  AX = op_or16(AX, AX);  /* 0bb9 or ax, ax */
  CYC(4); if (!ZF) { goto L_0bc9; }  /* 0bbb jne 0xbc9 */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0bbd mov ax, word ptr [bp - 4] */
  AX = op_and16(AX, 0x7);  /* 0bc0 and ax, 7 */
  { uint16_t a_ = (uint16_t)(BP + 0x16); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bc3 les bx, ptr [bp + 0x16] */
  WR16(ES,BX,AX);  /* 0bc6 mov word ptr es:[bx], ax */
  CYC(4);
 L_0bc9:
  AX = 0x3f;  /* 0bc9 mov ax, 0x3f */
  PUSH(AX);  /* 0bcc push ax */
  CYC(3); CALLF(fn_2404_0023, 0x0bd2, SEG(0x1af7));  /* 0bcd lcall 0x2404, 0x23 */
  SP = (uint16_t)(SP + 1);  /* 0bd2 inc sp */
  SP = op_inc16(SP);  /* 0bd3 inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0bd4 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0bd7 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0bda push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0bdd push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0be0 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0be3 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0be6 push word ptr [bp - 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 0be9 push word ptr [bp - 0x16] */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0bec mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0bef mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0bf2 mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0bf5 mov dx, word ptr [bp + 0xe] */
  CYC(15); CALLF(fpu_0e60_0928, 0x0bfd, SEG(0x1af7));  /* 0bf8 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fpu_0e60_0576, 0x0c02, SEG(0x1af7));  /* 0bfd lcall 0xe60, 0x576 */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0c02 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0c05 mov word ptr [bp - 0xa], bx */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 0c08 mov word ptr [bp - 0xc], cx */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0c0b mov word ptr [bp - 0xe], dx */
  AX = 0x8;  /* 0c0e mov ax, 8 */
  PUSH(AX);  /* 0c11 push ax */
  CYC(7); CALLF(fn_2404_0006, 0x0c17, SEG(0x1af7));  /* 0c12 lcall 0x2404, 6 */
  SP = (uint16_t)(SP + 1);  /* 0c17 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0c18 inc sp */
  AX = op_or16(AX, AX);  /* 0c19 or ax, ax */
  CYC(4); if (!ZF) { goto L_0c20; }  /* 0c1b jne 0xc20 */
  CYC(1); goto L_0cd1;  /* 0c1d jmp 0xcd1 */
 L_0c20:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0c20 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0c23 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0c26 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0c29 push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0c2c push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0c2f push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0c32 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0c35 push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 0c38 push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0c3b push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0c3e push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0c41 push word ptr [bp + 0xe] */
  CYC(13); CALLF(fn_1af7_1302, 0x0c49, SEG(0x1af7));  /* 0c44 lcall 0x1af7, 0x1302 */
  SP = op_add16(SP, 0x10);  /* 0c49 add sp, 0x10 */
  CYC(2); CALLF(fpu_0e60_0576, 0x0c51, SEG(0x1af7));  /* 0c4c lcall 0xe60, 0x576 */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 0c51 mov word ptr [bp + 0xc], ax */
  WR16(SS,(uint16_t)(BP + 0xa),BX);  /* 0c54 mov word ptr [bp + 0xa], bx */
  WR16(SS,(uint16_t)(BP + 0x8),CX);  /* 0c57 mov word ptr [bp + 8], cx */
  WR16(SS,(uint16_t)(BP + 0x6),DX);  /* 0c5a mov word ptr [bp + 6], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c5d push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0c60 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0c63 push word ptr [bp - 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 0c66 push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c69 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0c6c push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0c6f push word ptr [bp - 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 0c72 push word ptr [bp - 0x16] */
  SI = 0x3ff0;  /* 0c75 mov si, 0x3ff0 */
  PUSH(SI);  /* 0c78 push si */
  SI = op_xor16(SI, SI);  /* 0c79 xor si, si */
  PUSH(SI);  /* 0c7b push si */
  PUSH(SI);  /* 0c7c push si */
  PUSH(SI);  /* 0c7d push si */
  CYC(19); CALLF(fn_1af7_1302, 0x0c83, SEG(0x1af7));  /* 0c7e lcall 0x1af7, 0x1302 */
  SP = op_add16(SP, 0x10);  /* 0c83 add sp, 0x10 */
  CYC(2); CALLF(fpu_0e60_0576, 0x0c8b, SEG(0x1af7));  /* 0c86 lcall 0xe60, 0x576 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0c8b mov word ptr [bp - 0x10], ax */
  WR16(SS,(uint16_t)(BP - 0x12),BX);  /* 0c8e mov word ptr [bp - 0x12], bx */
  WR16(SS,(uint16_t)(BP - 0x14),CX);  /* 0c91 mov word ptr [bp - 0x14], cx */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 0c94 mov word ptr [bp - 0x16], dx */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0c97 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0c9a push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0c9d push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0ca0 push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0ca3 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0ca6 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0ca9 push word ptr [bp - 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 0cac push word ptr [bp - 0x16] */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0caf mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0cb2 mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0cb5 mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0cb8 mov dx, word ptr [bp + 0xe] */
  CYC(17); CALLF(fpu_0e60_0928, 0x0cc0, SEG(0x1af7));  /* 0cbb lcall 0xe60, 0x928 */
  CYC(1); CALLF(fpu_0e60_0576, 0x0cc5, SEG(0x1af7));  /* 0cc0 lcall 0xe60, 0x576 */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0cc5 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0cc8 mov word ptr [bp - 0xa], bx */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 0ccb mov word ptr [bp - 0xc], cx */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0cce mov word ptr [bp - 0xe], dx */
  CYC(4);
 L_0cd1:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0cd1 mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX << 1);  /* 0cd4 shl ax, 1 */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0xa)));  /* 0cd6 or ax, word ptr [bp - 0xa] */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0xc)));  /* 0cd9 or ax, word ptr [bp - 0xc] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0xe)));  /* 0cdc or ax, word ptr [bp - 0xe] */
  CYC(6); if (!ZF) { goto L_0d14; }  /* 0cdf jne 0xd14 */
 L_0ce1:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0ce1 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0ce4 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0ce7 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0cea mov dx, word ptr [bp + 6] */
  CYC(5); CALLF(fn_0e60_02d2, 0x0cf2, SEG(0x1af7));  /* 0ced lcall 0xe60, 0x2d2 */
  CYC(1); if (!CF) { goto L_0d01; }  /* 0cf2 jae 0xd01 */
  CYC(1); if (PFLAG) { goto L_0d01; }  /* 0cf4 jp 0xd01 */
  AX = 0x8000;  /* 0cf6 mov ax, 0x8000 */
  DX = 0;  /* 0cf9 xor dx, dx */
  CX = DX;  /* 0cfb mov cx, dx */
  BX = CX;  /* 0cfd mov bx, cx */
  CYC(5); goto L_0d08;  /* 0cff jmp 0xd08 */
 L_0d01:
  AX = 0;  /* 0d01 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0d03 cdq  */
  CX = AX;  /* 0d04 mov cx, ax */
  BX = AX;  /* 0d06 mov bx, ax */
  CYC(4);
 L_0d08:
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0d08 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0d0b mov word ptr [bp - 0xa], bx */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 0d0e mov word ptr [bp - 0xc], cx */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0d11 mov word ptr [bp - 0xe], dx */
  CYC(4);
 L_0d14:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0d14 mov ax, word ptr [bp - 6] */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0d17 or word ptr [0xc40], ax */
  PUSH(DI);  /* 0d1b push di */
  CYC(4); CALLF(fn_2404_00aa, 0x0d21, SEG(0x1af7));  /* 0d1c lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0d21 inc sp */
  SP = op_inc16(SP);  /* 0d22 inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0d23 mov ax, word ptr [bp - 8] */
  BX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0d26 mov bx, word ptr [bp - 0xa] */
  CX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0d29 mov cx, word ptr [bp - 0xc] */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0d2c mov dx, word ptr [bp - 0xe] */
  DI = POP();  /* 0d2f pop di */
  SI = POP();  /* 0d30 pop si */
  SP = BP;  /* 0d31 mov sp, bp */
  BP = POP();  /* 0d33 pop bp */
  CYC(11); RETF();  /* 0d34 retf  */
 L_0d35:
  WR8(DS,0x0c40,op_or8(RD8(DS,0x0c40), 0x1));  /* 0d35 or byte ptr [0xc40], 1 */
  CYC(2); goto L_0d5b;  /* 0d3a jmp 0xd5b */
 L_0d3c:
  WR8(DS,0x0c40,op_or8(RD8(DS,0x0c40), 0x1));  /* 0d3c or byte ptr [0xc40], 1 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0d41 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0d44 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0d47 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0d4a push word ptr [bp + 6] */
  CYC(6); CALLF(fn_1af7_04c0, 0x0d52, SEG(0x1af7));  /* 0d4d lcall 0x1af7, 0x4c0 */
  SP = op_add16(SP, 0x8);  /* 0d52 add sp, 8 */
  DI = POP();  /* 0d55 pop di */
  SI = POP();  /* 0d56 pop si */
  SP = BP;  /* 0d57 mov sp, bp */
  BP = POP();  /* 0d59 pop bp */
  CYC(6); RETF();  /* 0d5a retf  */
 L_0d5b:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0d5b mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0d5e mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0d61 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0d64 mov dx, word ptr [bp + 6] */
  DI = POP();  /* 0d67 pop di */
  SI = POP();  /* 0d68 pop si */
  SP = BP;  /* 0d69 mov sp, bp */
  BP = POP();  /* 0d6b pop bp */
  CYC(9); RETF();  /* 0d6c retf  */
 L_0d6d:
  WR8(DS,0x0c40,op_or8(RD8(DS,0x0c40), 0x1));  /* 0d6d or byte ptr [0xc40], 1 */
  AX = 0x7ff8;  /* 0d72 mov ax, 0x7ff8 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0d75 cdq  */
  CX = DX;  /* 0d76 mov cx, dx */
  BX = CX;  /* 0d78 mov bx, cx */
  DI = POP();  /* 0d7a pop di */
  SI = POP();  /* 0d7b pop si */
  SP = BP;  /* 0d7c mov sp, bp */
  BP = POP();  /* 0d7e pop bp */
  CYC(10); RETF();  /* 0d7f retf  */
 L_0d80:
  DI = POP();  /* 0d80 pop di */
  SI = POP();  /* 0d81 pop si */
  SP = BP;  /* 0d82 mov sp, bp */
  BP = POP();  /* 0d84 pop bp */
  CYC(5); RETF();  /* 0d85 retf  */
}

void fn_1af7_0d86(void) {
  FN_ENTER(0x1af70d86u);
  PUSH(BP);  /* 0d86 push bp */
  BP = SP;  /* 0d87 mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 0d89 sub sp, 4 */
  PUSH(SI);  /* 0d8c push si */
  PUSH(DI);  /* 0d8d push di */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 0d8e cmp word ptr [0x1c98], 0 */
  CYC(7); if (ZF) { goto L_0dc6; }  /* 0d93 je 0xdc6 */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0d95 mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0d98 mov ax, word ptr [bp + 0xa] */
  CYC(3); CALLF(fpu_0e60_0b5f, 0x0da0, SEG(0x1af7));  /* 0d9b lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 0da0 push ax */
  PUSH(BX);  /* 0da1 push bx */
  PUSH(CX);  /* 0da2 push cx */
  PUSH(DX);  /* 0da3 push dx */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0da4 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0da7 mov ax, word ptr [bp + 6] */
  CYC(7); CALLF(fpu_0e60_0b5f, 0x0daf, SEG(0x1af7));  /* 0daa lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 0daf push ax */
  PUSH(BX);  /* 0db0 push bx */
  PUSH(CX);  /* 0db1 push cx */
  PUSH(DX);  /* 0db2 push dx */
  CYC(5); CALLF(fpu_211b_00a1, 0x0db8, SEG(0x1af7));  /* 0db3 lcall 0x211b, 0xa1 */
  SP = op_add16(SP, 0x10);  /* 0db8 add sp, 0x10 */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x0dc0, SEG(0x1af7));  /* 0dbb lcall 0xe60, 0xbd2 */
  DI = POP();  /* 0dc0 pop di */
  SI = POP();  /* 0dc1 pop si */
  SP = BP;  /* 0dc2 mov sp, bp */
  BP = POP();  /* 0dc4 pop bp */
  CYC(5); RETF();  /* 0dc5 retf  */
 L_0dc6:
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0dc6 mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0dc9 mov ax, word ptr [bp + 0xa] */
  DH = (uint8_t)(DH & 0x7f);  /* 0dcc and dh, 0x7f */
  WR16(SS,(uint16_t)(BP + 0xc),DX);  /* 0dcf mov word ptr [bp + 0xc], dx */
  WR16(SS,(uint16_t)(BP + 0xa),AX);  /* 0dd2 mov word ptr [bp + 0xa], ax */
  PUSH(DX);  /* 0dd5 push dx */
  PUSH(AX);  /* 0dd6 push ax */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0dd7 mov cx, word ptr [bp + 8] */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0dda mov bx, word ptr [bp + 6] */
  CH = op_and8(CH, 0x7f);  /* 0ddd and ch, 0x7f */
  PUSH(CX);  /* 0de0 push cx */
  PUSH(BX);  /* 0de1 push bx */
  CYC(13); CALLF(fn_1af7_074f, 0x0de7, SEG(0x1af7));  /* 0de2 lcall 0x1af7, 0x74f */
  SP = (uint16_t)(SP + 0x8);  /* 0de7 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0dea mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0ded mov word ptr [bp - 4], ax */
  op_and8(RD8(SS,(uint16_t)(BP - 0x1)), 0x80);  /* 0df0 test byte ptr [bp - 1], 0x80 */
  CYC(5); if (ZF) { goto L_0e0d; }  /* 0df4 je 0xe0d */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0df6 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0df9 mov dx, word ptr [bp - 2] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0dfc mov cx, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0dff mov bx, word ptr [bp + 0xa] */
  CYC(5); CALLF(fpu_0e60_15d2, 0x0e07, SEG(0x1af7));  /* 0e02 lcall 0xe60, 0x15d2 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0e07 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0e0a mov word ptr [bp - 4], ax */
  CYC(2);
 L_0e0d:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0e0d push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0e10 push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0e13 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0e16 push word ptr [bp - 4] */
  CYC(5); CALLF(fn_1af7_1320, 0x0e1e, SEG(0x1af7));  /* 0e19 lcall 0x1af7, 0x1320 */
  SP = op_add16(SP, 0x8);  /* 0e1e add sp, 8 */
  DI = POP();  /* 0e21 pop di */
  SI = POP();  /* 0e22 pop si */
  SP = BP;  /* 0e23 mov sp, bp */
  BP = POP();  /* 0e25 pop bp */
  CYC(6); RETF();  /* 0e26 retf  */
}

void fn_1af7_0e27(void) {
  FN_ENTER(0x1af70e27u);
  PUSH(BP);  /* 0e27 push bp */
  BP = SP;  /* 0e28 mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 0e2a sub sp, 8 */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 0e2d cmp word ptr [0x1c98], 0 */
  CYC(5); if (ZF) { goto L_0e58; }  /* 0e32 je 0xe58 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 0e34 push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0e37 push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0e3a push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0e3d push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0e40 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0e43 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0e46 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0e49 push word ptr [bp + 6] */
  CYC(9); CALLF(fpu_211b_00a1, 0x0e51, SEG(0x1af7));  /* 0e4c lcall 0x211b, 0xa1 */
  SP = op_add16(SP, 0x10);  /* 0e51 add sp, 0x10 */
  SP = BP;  /* 0e54 mov sp, bp */
  BP = POP();  /* 0e56 pop bp */
  CYC(4); RETF();  /* 0e57 retf  */
 L_0e58:
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0e58 mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0e5b mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0e5e mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0e61 mov dx, word ptr [bp + 0xe] */
  AH = (uint8_t)(AH & 0x7f);  /* 0e64 and ah, 0x7f */
  WR16(SS,(uint16_t)(BP + 0x14),AX);  /* 0e67 mov word ptr [bp + 0x14], ax */
  WR16(SS,(uint16_t)(BP + 0x12),BX);  /* 0e6a mov word ptr [bp + 0x12], bx */
  WR16(SS,(uint16_t)(BP + 0x10),CX);  /* 0e6d mov word ptr [bp + 0x10], cx */
  WR16(SS,(uint16_t)(BP + 0xe),DX);  /* 0e70 mov word ptr [bp + 0xe], dx */
  PUSH(AX);  /* 0e73 push ax */
  PUSH(BX);  /* 0e74 push bx */
  PUSH(CX);  /* 0e75 push cx */
  PUSH(DX);  /* 0e76 push dx */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0e77 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0e7a mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e7d mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0e80 mov dx, word ptr [bp + 6] */
  AH = op_and8(AH, 0x7f);  /* 0e83 and ah, 0x7f */
  PUSH(AX);  /* 0e86 push ax */
  PUSH(BX);  /* 0e87 push bx */
  PUSH(CX);  /* 0e88 push cx */
  PUSH(DX);  /* 0e89 push dx */
  CYC(23); CALLF(fn_1af7_0772, 0x0e8f, SEG(0x1af7));  /* 0e8a lcall 0x1af7, 0x772 */
  SP = (uint16_t)(SP + 0x10);  /* 0e8f add sp, 0x10 */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0e92 mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),BX);  /* 0e95 mov word ptr [bp - 4], bx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0e98 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 0e9b mov word ptr [bp - 8], dx */
  op_and8(RD8(SS,(uint16_t)(BP - 0x1)), 0x80);  /* 0e9e test byte ptr [bp - 1], 0x80 */
  CYC(7); if (ZF) { goto L_0ecd; }  /* 0ea2 je 0xecd */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0ea4 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0ea7 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0eaa push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0ead push word ptr [bp - 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0eb0 mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0eb3 mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0eb6 mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0eb9 mov dx, word ptr [bp + 0xe] */
  CYC(9); CALLF(fpu_0e60_059c, 0x0ec1, SEG(0x1af7));  /* 0ebc lcall 0xe60, 0x59c */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0ec1 mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),BX);  /* 0ec4 mov word ptr [bp - 4], bx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0ec7 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 0eca mov word ptr [bp - 8], dx */
  CYC(4);
 L_0ecd:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0ecd push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0ed0 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0ed3 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0ed6 push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0ed9 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0edc push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0edf push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0ee2 push word ptr [bp - 8] */
  CYC(9); CALLF(fn_1af7_1302, 0x0eea, SEG(0x1af7));  /* 0ee5 lcall 0x1af7, 0x1302 */
  SP = op_add16(SP, 0x10);  /* 0eea add sp, 0x10 */
  SP = BP;  /* 0eed mov sp, bp */
  BP = POP();  /* 0eef pop bp */
  CYC(4); RETF();  /* 0ef0 retf  */
}

void fn_1af7_0ef1(void) {
  FN_ENTER(0x1af70ef1u);
  PUSH(BP);  /* 0ef1 push bp */
  BP = SP;  /* 0ef2 mov bp, sp */
  PUSH(SI);  /* 0ef4 push si */
  PUSH(DI);  /* 0ef5 push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0ef6 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0ef9 mov ax, word ptr [bp + 6] */
  CYC(7); CALLF(fpu_0e60_0b5f, 0x0f01, SEG(0x1af7));  /* 0efc lcall 0xe60, 0xb5f */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 0f01 cmp word ptr [0x1c98], 0 */
  CYC(2); if (ZF) { goto L_0f25; }  /* 0f06 je 0xf25 */
  PUSH(AX);  /* 0f08 push ax */
  PUSH(BX);  /* 0f09 push bx */
  PUSH(CX);  /* 0f0a push cx */
  PUSH(DX);  /* 0f0b push dx */
  CYC(5); CALLF(fpu_211b_006c, 0x0f11, SEG(0x1af7));  /* 0f0c lcall 0x211b, 0x6c */
  SP = op_add16(SP, 0x8);  /* 0f11 add sp, 8 */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x0f19, SEG(0x1af7));  /* 0f14 lcall 0xe60, 0xbd2 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0f19 les bx, ptr [bp + 0xa] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0f1c mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0f20 mov word ptr es:[bx], ax */
  CYC(4); goto L_0f57;  /* 0f23 jmp 0xf57 */
 L_0f25:
  CYC(1); CALLF(fn_2404_008d, 0x0f2a, SEG(0x1af7));  /* 0f25 lcall 0x2404, 0x8d */
  SI = AX;  /* 0f2a mov si, ax */
  AX = 0xc00;  /* 0f2c mov ax, 0xc00 */
  PUSH(AX);  /* 0f2f push ax */
  CYC(4); CALLF(fn_2404_00aa, 0x0f35, SEG(0x1af7));  /* 0f30 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0f35 inc sp */
  SP = op_inc16(SP);  /* 0f36 inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0f37 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0f3a push word ptr [bp + 6] */
  CYC(5); CALLF(fn_1af7_05d6, 0x0f42, SEG(0x1af7));  /* 0f3d lcall 0x1af7, 0x5d6 */
  SP = op_add16(SP, 0x4);  /* 0f42 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0f45 les bx, ptr [bp + 0xa] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0f48 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0f4c mov word ptr es:[bx], ax */
  PUSH(SI);  /* 0f4f push si */
  CYC(6); CALLF(fn_2404_00aa, 0x0f55, SEG(0x1af7));  /* 0f50 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 0f55 inc sp */
  SP = op_inc16(SP);  /* 0f56 inc sp */
  CYC(2);
 L_0f57:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0f57 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0f5a mov ax, word ptr [bp + 6] */
  CYC(3); CALLF(fpu_0e60_0b5f, 0x0f62, SEG(0x1af7));  /* 0f5d lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 0f62 push ax */
  PUSH(BX);  /* 0f63 push bx */
  PUSH(CX);  /* 0f64 push cx */
  PUSH(DX);  /* 0f65 push dx */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0f66 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0f69 mov ax, word ptr [bp + 6] */
  DH = op_and8(DH, 0x7f);  /* 0f6c and dh, 0x7f */
  CYC(8); CALLF(fpu_0e60_0b5f, 0x0f74, SEG(0x1af7));  /* 0f6f lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 0f74 push ax */
  PUSH(BX);  /* 0f75 push bx */
  PUSH(CX);  /* 0f76 push cx */
  PUSH(DX);  /* 0f77 push dx */
  AX = 0x7ff0;  /* 0f78 mov ax, 0x7ff0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0f7b cdq  */
  CX = DX;  /* 0f7c mov cx, dx */
  BX = CX;  /* 0f7e mov bx, cx */
  CYC(9); CALLF(fn_0e60_0328, 0x0f85, SEG(0x1af7));  /* 0f80 lcall 0xe60, 0x328 */
  CYC(1); if (!ZF) { goto L_0f91; }  /* 0f85 jne 0xf91 */
  CYC(1); if (PFLAG) { goto L_0f91; }  /* 0f87 jp 0xf91 */
  AX = CX;  /* 0f89 mov ax, cx */
  PUSH(AX);  /* 0f8b push ax */
  PUSH(BX);  /* 0f8c push bx */
  PUSH(CX);  /* 0f8d push cx */
  PUSH(DX);  /* 0f8e push dx */
  CYC(6); goto L_0faf;  /* 0f8f jmp 0xfaf */
 L_0f91:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0f91 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0f94 mov ax, word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0f97 les bx, ptr [bp + 0xa] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0f9a mov cx, word ptr es:[bx + 2] */
  BX = RD16(ES,BX);  /* 0f9e mov bx, word ptr es:[bx] */
  CYC(6); CALLF(fpu_0e60_15ad, 0x0fa6, SEG(0x1af7));  /* 0fa1 lcall 0xe60, 0x15ad */
  CYC(1); CALLF(fpu_0e60_0b5f, 0x0fab, SEG(0x1af7));  /* 0fa6 lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 0fab push ax */
  PUSH(BX);  /* 0fac push bx */
  PUSH(CX);  /* 0fad push cx */
  PUSH(DX);  /* 0fae push dx */
  CYC(4);
 L_0faf:
  CYC(1); CALLF(fn_1af7_1302, 0x0fb4, SEG(0x1af7));  /* 0faf lcall 0x1af7, 0x1302 */
  SP = op_add16(SP, 0x10);  /* 0fb4 add sp, 0x10 */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x0fbc, SEG(0x1af7));  /* 0fb7 lcall 0xe60, 0xbd2 */
  DI = POP();  /* 0fbc pop di */
  SI = POP();  /* 0fbd pop si */
  BP = POP();  /* 0fbe pop bp */
  CYC(4); RETF();  /* 0fbf retf  */
}

void fn_1af7_0fc0(void) {
  FN_ENTER(0x1af70fc0u);
  PUSH(BP);  /* 0fc0 push bp */
  BP = SP;  /* 0fc1 mov bp, sp */
  SP = (uint16_t)(SP - 0x2);  /* 0fc3 sub sp, 2 */
  PUSH(SI);  /* 0fc6 push si */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 0fc7 cmp word ptr [0x1c98], 0 */
  CYC(6); if (ZF) { goto L_0ff6; }  /* 0fcc je 0xff6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0fce push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0fd1 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0fd4 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0fd7 push word ptr [bp + 6] */
  CYC(5); CALLF(fpu_211b_006c, 0x0fdf, SEG(0x1af7));  /* 0fda lcall 0x211b, 0x6c */
  SP = (uint16_t)(SP + 0x8);  /* 0fdf add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0fe2 les si, ptr [bp + 0xe] */
  WR16(ES,(uint16_t)(SI + 0x6),AX);  /* 0fe5 mov word ptr es:[si + 6], ax */
  WR16(ES,(uint16_t)(SI + 0x4),BX);  /* 0fe9 mov word ptr es:[si + 4], bx */
  WR16(ES,(uint16_t)(SI + 0x2),CX);  /* 0fed mov word ptr es:[si + 2], cx */
  WR16(ES,SI,DX);  /* 0ff1 mov word ptr es:[si], dx */
  CYC(7); goto L_1039;  /* 0ff4 jmp 0x1039 */
 L_0ff6:
  CYC(1); CALLF(fn_2404_008d, 0x0ffb, SEG(0x1af7));  /* 0ff6 lcall 0x2404, 0x8d */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0ffb mov word ptr [bp - 2], ax */
  CX = 0xc00;  /* 0ffe mov cx, 0xc00 */
  PUSH(CX);  /* 1001 push cx */
  CYC(4); CALLF(fn_2404_00aa, 0x1007, SEG(0x1af7));  /* 1002 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 1007 inc sp */
  SP = op_inc16(SP);  /* 1008 inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 1009 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 100c push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 100f push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1012 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_1af7_0567, 0x101a, SEG(0x1af7));  /* 1015 lcall 0x1af7, 0x567 */
  SP = op_add16(SP, 0x8);  /* 101a add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 101d les si, ptr [bp + 0xe] */
  WR16(ES,(uint16_t)(SI + 0x6),AX);  /* 1020 mov word ptr es:[si + 6], ax */
  WR16(ES,(uint16_t)(SI + 0x4),BX);  /* 1024 mov word ptr es:[si + 4], bx */
  WR16(ES,(uint16_t)(SI + 0x2),CX);  /* 1028 mov word ptr es:[si + 2], cx */
  WR16(ES,SI,DX);  /* 102c mov word ptr es:[si], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 102f push word ptr [bp - 2] */
  CYC(8); CALLF(fn_2404_00aa, 0x1037, SEG(0x1af7));  /* 1032 lcall 0x2404, 0xaa */
  SP = (uint16_t)(SP + 1);  /* 1037 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1038 inc sp */
  CYC(2);
 L_1039:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 1039 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 103c push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 103f push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1042 push word ptr [bp + 6] */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1045 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1048 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 104b mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 104e mov dx, word ptr [bp + 6] */
  AH = op_and8(AH, 0x7f);  /* 1051 and ah, 0x7f */
  PUSH(AX);  /* 1054 push ax */
  PUSH(BX);  /* 1055 push bx */
  PUSH(CX);  /* 1056 push cx */
  PUSH(DX);  /* 1057 push dx */
  AX = 0x7ff0;  /* 1058 mov ax, 0x7ff0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 105b cdq  */
  CX = DX;  /* 105c mov cx, dx */
  BX = CX;  /* 105e mov bx, cx */
  CYC(18); CALLF(fn_0e60_0328, 0x1065, SEG(0x1af7));  /* 1060 lcall 0xe60, 0x328 */
  CYC(1); if (!ZF) { goto L_1071; }  /* 1065 jne 0x1071 */
  CYC(1); if (PFLAG) { goto L_1071; }  /* 1067 jp 0x1071 */
  AX = CX;  /* 1069 mov ax, cx */
  PUSH(AX);  /* 106b push ax */
  PUSH(BX);  /* 106c push bx */
  PUSH(CX);  /* 106d push cx */
  PUSH(DX);  /* 106e push dx */
  CYC(6); goto L_1098;  /* 106f jmp 0x1098 */
 L_1071:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 1071 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 1074 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1077 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 107a push word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 107d les bx, ptr [bp + 0xe] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 1080 mov ax, word ptr es:[bx + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 1084 mov cx, word ptr es:[bx + 2] */
  DX = RD16(ES,BX);  /* 1088 mov dx, word ptr es:[bx] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 108b mov bx, word ptr es:[bx + 4] */
  CYC(10); CALLF(fpu_0e60_0576, 0x1094, SEG(0x1af7));  /* 108f lcall 0xe60, 0x576 */
  PUSH(AX);  /* 1094 push ax */
  PUSH(BX);  /* 1095 push bx */
  PUSH(CX);  /* 1096 push cx */
  PUSH(DX);  /* 1097 push dx */
  CYC(4);
 L_1098:
  CYC(1); CALLF(fn_1af7_1302, 0x109d, SEG(0x1af7));  /* 1098 lcall 0x1af7, 0x1302 */
  SP = op_add16(SP, 0x10);  /* 109d add sp, 0x10 */
  SI = POP();  /* 10a0 pop si */
  SP = BP;  /* 10a1 mov sp, bp */
  BP = POP();  /* 10a3 pop bp */
  CYC(5); RETF();  /* 10a4 retf  */
}

void fn_1af7_10a5(void) {
  FN_ENTER(0x1af710a5u);
  PUSH(BP);  /* 10a5 push bp */
  BP = SP;  /* 10a6 mov bp, sp */
  PUSH(SI);  /* 10a8 push si */
  PUSH(DI);  /* 10a9 push di */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 10aa push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 10ad push word ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 10b0 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 10b3 mov ax, word ptr [bp + 6] */
  CYC(9); CALLF(fpu_0e60_0b5f, 0x10bb, SEG(0x1af7));  /* 10b6 lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 10bb push ax */
  PUSH(BX);  /* 10bc push bx */
  PUSH(CX);  /* 10bd push cx */
  PUSH(DX);  /* 10be push dx */
  CYC(5); CALLF(fn_0e60_10d0, 0x10c4, SEG(0x1af7));  /* 10bf lcall 0xe60, 0x10d0 */
  SP = op_add16(SP, 0xc);  /* 10c4 add sp, 0xc */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x10cc, SEG(0x1af7));  /* 10c7 lcall 0xe60, 0xbd2 */
  DI = POP();  /* 10cc pop di */
  SI = POP();  /* 10cd pop si */
  BP = POP();  /* 10ce pop bp */
  CYC(4); RETF();  /* 10cf retf  */
}

void fn_1af7_10d0(void) {
  FN_ENTER(0x1af710d0u);
  PUSH(BP);  /* 10d0 push bp */
  BP = SP;  /* 10d1 mov bp, sp */
  PUSH(SI);  /* 10d3 push si */
  PUSH(DI);  /* 10d4 push di */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 10d5 push word ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 10d8 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 10db mov ax, word ptr [bp + 6] */
  CYC(8); CALLF(fpu_0e60_0b5f, 0x10e3, SEG(0x1af7));  /* 10de lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 10e3 push ax */
  PUSH(BX);  /* 10e4 push bx */
  PUSH(CX);  /* 10e5 push cx */
  PUSH(DX);  /* 10e6 push dx */
  CYC(5); CALLF(fpu_0e60_1006, 0x10ec, SEG(0x1af7));  /* 10e7 lcall 0xe60, 0x1006 */
  SP = op_add16(SP, 0xa);  /* 10ec add sp, 0xa */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x10f4, SEG(0x1af7));  /* 10ef lcall 0xe60, 0xbd2 */
  DI = POP();  /* 10f4 pop di */
  SI = POP();  /* 10f5 pop si */
  BP = POP();  /* 10f6 pop bp */
  CYC(4); RETF();  /* 10f7 retf  */
}

void fn_1af7_10f8(void) {
  FN_ENTER(0x1af710f8u);
  PUSH(BP);  /* 10f8 push bp */
  BP = SP;  /* 10f9 mov bp, sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 10fb push word ptr [bp + 0xe] */
  CYC(4); CALLF(fn_1061_000c, 0x1103, SEG(0x1af7));  /* 10fe lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 1103 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1104 inc sp */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1105 cdq  */
  DX = op_or16(DX, DX);  /* 1106 or dx, dx */
  CYC(5); if ((!ZF&&SF==OF)) { goto L_112a; }  /* 1108 jg 0x112a */
  CYC(1); if ((SF!=OF)) { goto L_1111; }  /* 110a jl 0x1111 */
  op_sub16(AX, 0x8000);  /* 110c cmp ax, 0x8000 */
  CYC(2); if (!CF) { goto L_112a; }  /* 110f jae 0x112a */
 L_1111:
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 1111 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 1114 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 1117 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 111a push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 111d push word ptr [bp + 6] */
  CYC(6); CALLF(fpu_0e60_1006, 0x1125, SEG(0x1af7));  /* 1120 lcall 0xe60, 0x1006 */
  SP = op_add16(SP, 0xa);  /* 1125 add sp, 0xa */
  BP = POP();  /* 1128 pop bp */
  CYC(3); RETF();  /* 1129 retf  */
 L_112a:
  op_sub16(RD16(SS,(uint16_t)(BP + 0x10)), 0x0);  /* 112a cmp word ptr [bp + 0x10], 0 */
  CYC(2); if ((SF!=OF)) { goto L_1152; }  /* 112e jl 0x1152 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_1138; }  /* 1130 jg 0x1138 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xe)), 0x0);  /* 1132 cmp word ptr [bp + 0xe], 0 */
  CYC(2); if ((CF||ZF)) { goto L_1152; }  /* 1136 jbe 0x1152 */
 L_1138:
  AX = 0x8000;  /* 1138 mov ax, 0x8000 */
  PUSH(AX);  /* 113b push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 113c push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 113f push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1142 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1145 push word ptr [bp + 6] */
  CYC(7); CALLF(fpu_0e60_1006, 0x114d, SEG(0x1af7));  /* 1148 lcall 0xe60, 0x1006 */
  SP = op_add16(SP, 0xa);  /* 114d add sp, 0xa */
  CYC(2); goto L_116a;  /* 1150 jmp 0x116a */
 L_1152:
  AX = 0x8000;  /* 1152 mov ax, 0x8000 */
  PUSH(AX);  /* 1155 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 1156 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 1159 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 115c push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 115f push word ptr [bp + 6] */
  CYC(7); CALLF(fpu_0e60_1006, 0x1167, SEG(0x1af7));  /* 1162 lcall 0xe60, 0x1006 */
  SP = op_add16(SP, 0xa);  /* 1167 add sp, 0xa */
  CYC(1);
 L_116a:
  BP = POP();  /* 116a pop bp */
  CYC(2); RETF();  /* 116b retf  */
}

void fn_1af7_116c(void) {
  FN_ENTER(0x1af7116cu);
  PUSH(BP);  /* 116c push bp */
  BP = SP;  /* 116d mov bp, sp */
  PUSH(SI);  /* 116f push si */
  PUSH(DI);  /* 1170 push di */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 1171 push word ptr [bp + 0xa] */
  CYC(6); CALLF(fn_1061_000c, 0x1179, SEG(0x1af7));  /* 1174 lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 1179 inc sp */
  SP = (uint16_t)(SP + 1);  /* 117a inc sp */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 117b cdq  */
  DX = op_or16(DX, DX);  /* 117c or dx, dx */
  CYC(5); if ((!ZF&&SF==OF)) { goto L_11aa; }  /* 117e jg 0x11aa */
  CYC(1); if ((SF!=OF)) { goto L_1187; }  /* 1180 jl 0x1187 */
  op_sub16(AX, 0x8000);  /* 1182 cmp ax, 0x8000 */
  CYC(2); if (!CF) { goto L_11aa; }  /* 1185 jae 0x11aa */
 L_1187:
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 1187 push word ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 118a mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 118d mov ax, word ptr [bp + 6] */
  CYC(4); CALLF(fpu_0e60_0b5f, 0x1195, SEG(0x1af7));  /* 1190 lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 1195 push ax */
  PUSH(BX);  /* 1196 push bx */
  PUSH(CX);  /* 1197 push cx */
  PUSH(DX);  /* 1198 push dx */
  CYC(5); CALLF(fpu_0e60_1006, 0x119e, SEG(0x1af7));  /* 1199 lcall 0xe60, 0x1006 */
  SP = op_add16(SP, 0xa);  /* 119e add sp, 0xa */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x11a6, SEG(0x1af7));  /* 11a1 lcall 0xe60, 0xbd2 */
  DI = POP();  /* 11a6 pop di */
  SI = POP();  /* 11a7 pop si */
  BP = POP();  /* 11a8 pop bp */
  CYC(4); RETF();  /* 11a9 retf  */
 L_11aa:
  op_sub16(RD16(SS,(uint16_t)(BP + 0xc)), 0x0);  /* 11aa cmp word ptr [bp + 0xc], 0 */
  CYC(2); if ((SF!=OF)) { goto L_11da; }  /* 11ae jl 0x11da */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_11b8; }  /* 11b0 jg 0x11b8 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xa)), 0x0);  /* 11b2 cmp word ptr [bp + 0xa], 0 */
  CYC(2); if ((CF||ZF)) { goto L_11da; }  /* 11b6 jbe 0x11da */
 L_11b8:
  AX = 0x8000;  /* 11b8 mov ax, 0x8000 */
  PUSH(AX);  /* 11bb push ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 11bc mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 11bf mov ax, word ptr [bp + 6] */
  CYC(5); CALLF(fpu_0e60_0b5f, 0x11c7, SEG(0x1af7));  /* 11c2 lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 11c7 push ax */
  PUSH(BX);  /* 11c8 push bx */
  PUSH(CX);  /* 11c9 push cx */
  PUSH(DX);  /* 11ca push dx */
  CYC(5); CALLF(fpu_0e60_1006, 0x11d0, SEG(0x1af7));  /* 11cb lcall 0xe60, 0x1006 */
  SP = op_add16(SP, 0xa);  /* 11d0 add sp, 0xa */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x11d8, SEG(0x1af7));  /* 11d3 lcall 0xe60, 0xbd2 */
  CYC(1); goto L_11fa;  /* 11d8 jmp 0x11fa */
 L_11da:
  AX = 0x8000;  /* 11da mov ax, 0x8000 */
  PUSH(AX);  /* 11dd push ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 11de mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 11e1 mov ax, word ptr [bp + 6] */
  CYC(5); CALLF(fpu_0e60_0b5f, 0x11e9, SEG(0x1af7));  /* 11e4 lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 11e9 push ax */
  PUSH(BX);  /* 11ea push bx */
  PUSH(CX);  /* 11eb push cx */
  PUSH(DX);  /* 11ec push dx */
  CYC(5); CALLF(fpu_0e60_1006, 0x11f2, SEG(0x1af7));  /* 11ed lcall 0xe60, 0x1006 */
  SP = op_add16(SP, 0xa);  /* 11f2 add sp, 0xa */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x11fa, SEG(0x1af7));  /* 11f5 lcall 0xe60, 0xbd2 */
 L_11fa:
  DI = POP();  /* 11fa pop di */
  SI = POP();  /* 11fb pop si */
  BP = POP();  /* 11fc pop bp */
  CYC(4); RETF();  /* 11fd retf  */
}

void fn_1af7_11fe(void) {
  FN_ENTER(0x1af711feu);
  PUSH(BP);  /* 11fe push bp */
  BP = SP;  /* 11ff mov bp, sp */
  SP = (uint16_t)(SP - 0x1e);  /* 1201 sub sp, 0x1e */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 1204 mov ax, word ptr [bp + 0xe] */
  BX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1207 mov bx, word ptr [bp + 0xc] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 120a mov cx, word ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 120d mov dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 1210 mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),BX);  /* 1213 mov word ptr [bp - 4], bx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 1216 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 1219 mov word ptr [bp - 8], dx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 121c mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 121f mov word ptr [bp - 0x1e], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x16));  /* 1222 mov ax, word ptr [bp + 0x16] */
  BX = RD16(SS,(uint16_t)(BP + 0x14));  /* 1225 mov bx, word ptr [bp + 0x14] */
  CX = RD16(SS,(uint16_t)(BP + 0x12));  /* 1228 mov cx, word ptr [bp + 0x12] */
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 122b mov dx, word ptr [bp + 0x10] */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 122e mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x14),BX);  /* 1231 mov word ptr [bp - 0x14], bx */
  WR16(SS,(uint16_t)(BP - 0x16),CX);  /* 1234 mov word ptr [bp - 0x16], cx */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 1237 mov word ptr [bp - 0x18], dx */
  BX = RD16(SS,(uint16_t)(BP + 0x18));  /* 123a mov bx, word ptr [bp + 0x18] */
  BX = op_shl16(BX, 1);  /* 123d shl bx, 1 */
  AX = RD16(DS,(uint16_t)(BX + 0x2194));  /* 123f mov ax, word ptr [bx + 0x2194] */
  CX = DS;  /* 1243 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x1a),CX);  /* 1245 mov word ptr [bp - 0x1a], cx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 1248 mov word ptr [bp - 0x1c], ax */
  PUSH(SS);  /* 124b push ss */
  AX = (uint16_t)(BP - 0x1e);  /* 124c lea ax, [bp - 0x1e] */
  PUSH(AX);  /* 124f push ax */
  CYC(31); CALLF(fn_2687_0002, 0x1255, SEG(0x1af7));  /* 1250 lcall 0x2687, 2 */
  SP = op_add16(SP, 0x4);  /* 1255 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1258 mov ax, word ptr [bp - 2] */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 125b mov bx, word ptr [bp - 4] */
  CX = RD16(SS,(uint16_t)(BP - 0x6));  /* 125e mov cx, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 1261 mov dx, word ptr [bp - 8] */
  SP = BP;  /* 1264 mov sp, bp */
  BP = POP();  /* 1266 pop bp */
  CYC(8); RETF();  /* 1267 retf  */
}

void fn_1af7_1268(void) {
  FN_ENTER(0x1af71268u);
  PUSH(BP);  /* 1268 push bp */
  BP = SP;  /* 1269 mov bp, sp */
  SP = op_sub16(SP, 0x1e);  /* 126b sub sp, 0x1e */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 126e push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 1271 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 1274 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1277 push word ptr [bp + 8] */
  CYC(8); CALLF(fn_0e60_0dca, 0x127f, SEG(0x1af7));  /* 127a lcall 0xe60, 0xdca */
  SP = (uint16_t)(SP + 0x8);  /* 127f add sp, 8 */
  op_sub16(AX, 0x1);  /* 1282 cmp ax, 1 */
  CYC(3); if ((!CF&&!ZF)) { goto L_128b; }  /* 1285 ja 0x128b */
  WR8(SS,(uint16_t)(BP + 0xe),op_or8(RD8(SS,(uint16_t)(BP + 0xe)), 0x8));  /* 1287 or byte ptr [bp + 0xe], 8 */
  CYC(1);
 L_128b:
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 128b mov ax, word ptr [bp + 0xe] */
  BX = RD16(SS,(uint16_t)(BP + 0xc));  /* 128e mov bx, word ptr [bp + 0xc] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1291 mov cx, word ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1294 mov dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 1297 mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),BX);  /* 129a mov word ptr [bp - 4], bx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 129d mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 12a0 mov word ptr [bp - 8], dx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 12a3 mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 12a6 mov word ptr [bp - 0x1e], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x16));  /* 12a9 mov ax, word ptr [bp + 0x16] */
  BX = RD16(SS,(uint16_t)(BP + 0x14));  /* 12ac mov bx, word ptr [bp + 0x14] */
  CX = RD16(SS,(uint16_t)(BP + 0x12));  /* 12af mov cx, word ptr [bp + 0x12] */
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 12b2 mov dx, word ptr [bp + 0x10] */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 12b5 mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x14),BX);  /* 12b8 mov word ptr [bp - 0x14], bx */
  WR16(SS,(uint16_t)(BP - 0x16),CX);  /* 12bb mov word ptr [bp - 0x16], cx */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 12be mov word ptr [bp - 0x18], dx */
  AX = RD16(SS,(uint16_t)(BP + 0x1e));  /* 12c1 mov ax, word ptr [bp + 0x1e] */
  BX = RD16(SS,(uint16_t)(BP + 0x1c));  /* 12c4 mov bx, word ptr [bp + 0x1c] */
  CX = RD16(SS,(uint16_t)(BP + 0x1a));  /* 12c7 mov cx, word ptr [bp + 0x1a] */
  DX = RD16(SS,(uint16_t)(BP + 0x18));  /* 12ca mov dx, word ptr [bp + 0x18] */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 12cd mov word ptr [bp - 0xa], ax */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 12d0 mov word ptr [bp - 0xc], bx */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 12d3 mov word ptr [bp - 0xe], cx */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 12d6 mov word ptr [bp - 0x10], dx */
  DX = RD16(SS,(uint16_t)(BP + 0x22));  /* 12d9 mov dx, word ptr [bp + 0x22] */
  AX = RD16(SS,(uint16_t)(BP + 0x20));  /* 12dc mov ax, word ptr [bp + 0x20] */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 12df mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 12e2 mov word ptr [bp - 0x1c], ax */
  PUSH(SS);  /* 12e5 push ss */
  AX = (uint16_t)(BP - 0x1e);  /* 12e6 lea ax, [bp - 0x1e] */
  PUSH(AX);  /* 12e9 push ax */
  CYC(34); CALLF(fn_2687_0002, 0x12ef, SEG(0x1af7));  /* 12ea lcall 0x2687, 2 */
  SP = op_add16(SP, 0x4);  /* 12ef add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 12f2 mov ax, word ptr [bp - 2] */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 12f5 mov bx, word ptr [bp - 4] */
  CX = RD16(SS,(uint16_t)(BP - 0x6));  /* 12f8 mov cx, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 12fb mov dx, word ptr [bp - 8] */
  SP = BP;  /* 12fe mov sp, bp */
  BP = POP();  /* 1300 pop bp */
  CYC(8); RETF();  /* 1301 retf  */
}

void fn_1af7_1302(void) {
  FN_ENTER(0x1af71302u);
  PUSH(BP);  /* 1302 push bp */
  BP = SP;  /* 1303 mov bp, sp */
  WR8(SS,(uint16_t)(BP + 0xd),(uint8_t)(RD8(SS,(uint16_t)(BP + 0xd)) & 0x7f));  /* 1305 and byte ptr [bp + 0xd], 0x7f */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 1309 mov ax, word ptr [bp + 0x14] */
  AX = (uint16_t)(AX & 0x8000);  /* 130c and ax, 0x8000 */
  WR16(SS,(uint16_t)(BP + 0xc),op_or16(RD16(SS,(uint16_t)(BP + 0xc)), AX));  /* 130f or word ptr [bp + 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1312 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1315 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1318 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 131b mov dx, word ptr [bp + 6] */
  BP = POP();  /* 131e pop bp */
  CYC(12); RETF();  /* 131f retf  */
}

void fn_1af7_1320(void) {
  FN_ENTER(0x1af71320u);
  PUSH(BP);  /* 1320 push bp */
  BP = SP;  /* 1321 mov bp, sp */
  WR8(SS,(uint16_t)(BP + 0x9),(uint8_t)(RD8(SS,(uint16_t)(BP + 0x9)) & 0x7f));  /* 1323 and byte ptr [bp + 9], 0x7f */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1327 mov ax, word ptr [bp + 0xc] */
  AX = (uint16_t)(AX & 0x8000);  /* 132a and ax, 0x8000 */
  WR16(SS,(uint16_t)(BP + 0x8),op_or16(RD16(SS,(uint16_t)(BP + 0x8)), AX));  /* 132d or word ptr [bp + 8], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1330 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 1333 mov ax, word ptr [bp + 6] */
  BP = POP();  /* 1336 pop bp */
  CYC(10); RETF();  /* 1337 retf  */
}

void fn_1af7_1338(void) {
  FN_ENTER(0x1af71338u);
  PUSH(BP);  /* 1338 push bp */
  BP = SP;  /* 1339 mov bp, sp */
  WR8(SS,(uint16_t)(BP + 0xd),op_and8(RD8(SS,(uint16_t)(BP + 0xd)), 0x7f));  /* 133b and byte ptr [bp + 0xd], 0x7f */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 133f mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1342 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1345 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 1348 mov dx, word ptr [bp + 6] */
  BP = POP();  /* 134b pop bp */
  CYC(9); RETF();  /* 134c retf  */
}

void fn_1af7_134d(void) {
  FN_ENTER(0x1af7134du);
  PUSH(BP);  /* 134d push bp */
  BP = SP;  /* 134e mov bp, sp */
  WR8(SS,(uint16_t)(BP + 0x9),op_and8(RD8(SS,(uint16_t)(BP + 0x9)), 0x7f));  /* 1350 and byte ptr [bp + 9], 0x7f */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1354 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 1357 mov ax, word ptr [bp + 6] */
  BP = POP();  /* 135a pop bp */
  CYC(7); RETF();  /* 135b retf  */
}

void fn_1af7_135c(void) {
  FN_ENTER(0x1af7135cu);
  PUSH(BP);  /* 135c push bp */
  BP = SP;  /* 135d mov bp, sp */
  AX = 0x7ff8;  /* 135f mov ax, 0x7ff8 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1362 cdq  */
  CX = DX;  /* 1363 mov cx, dx */
  BX = CX;  /* 1365 mov bx, cx */
  BP = POP();  /* 1367 pop bp */
  CYC(8); RETF();  /* 1368 retf  */
}

void fn_1af7_1369(void) {
  FN_ENTER(0x1af71369u);
  PUSH(BP);  /* 1369 push bp */
  BP = SP;  /* 136a mov bp, sp */
  AX = op_xor16(AX, AX);  /* 136c xor ax, ax */
  DX = 0x7fc0;  /* 136e mov dx, 0x7fc0 */
  BP = POP();  /* 1371 pop bp */
  CYC(6); RETF();  /* 1372 retf  */
}

void fn_1af7_1373(void) {
  FN_ENTER(0x1af71373u);
  PUSH(BP);  /* 1373 push bp */
  BP = SP;  /* 1374 mov bp, sp */
  AX = 0x7ff0;  /* 1376 mov ax, 0x7ff0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1379 cdq  */
  CX = DX;  /* 137a mov cx, dx */
  BX = 0x2000;  /* 137c mov bx, 0x2000 */
  BP = POP();  /* 137f pop bp */
  CYC(8); RETF();  /* 1380 retf  */
}

void fn_1af7_1381(void) {
  FN_ENTER(0x1af71381u);
  PUSH(BP);  /* 1381 push bp */
  BP = SP;  /* 1382 mov bp, sp */
  AX = op_xor16(AX, AX);  /* 1384 xor ax, ax */
  DX = 0x7f81;  /* 1386 mov dx, 0x7f81 */
  BP = POP();  /* 1389 pop bp */
  CYC(6); RETF();  /* 138a retf  */
}

void io_1af7_138b(void) {
  FN_ENTER(0x1af7138bu);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 138b add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 138e in al, dx */
  SP = (uint16_t)(SP - 0x1e);  /* 138f sub sp, 0x1e */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 1392 mov ax, word ptr [bp + 0xe] */
  BX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1395 mov bx, word ptr [bp + 0xc] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1398 mov cx, word ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 139b mov dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 139e mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x14),BX);  /* 13a1 mov word ptr [bp - 0x14], bx */
  WR16(SS,(uint16_t)(BP - 0x16),CX);  /* 13a4 mov word ptr [bp - 0x16], cx */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 13a7 mov word ptr [bp - 0x18], dx */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), 0x0);  /* 13aa cmp word ptr [bp + 6], 0 */
  CYC(11); if (ZF) { goto L_13b5; }  /* 13ae je 0x13b5 */
  AX = 0x2280;  /* 13b0 mov ax, 0x2280 */
  CYC(2); goto L_13b8;  /* 13b3 jmp 0x13b8 */
 L_13b5:
  AX = 0x2285;  /* 13b5 mov ax, 0x2285 */
  CYC(1);
 L_13b8:
  CX = DS;  /* 13b8 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x1a),CX);  /* 13ba mov word ptr [bp - 0x1a], cx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 13bd mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x1e),0x1);  /* 13c0 mov word ptr [bp - 0x1e], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 13c5 mov word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 13ca mov word ptr [bp - 6], 0 */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 13cf mov word ptr [bp - 4], 0 */
  WR16(SS,(uint16_t)(BP - 0x2),0x7ff8);  /* 13d4 mov word ptr [bp - 2], 0x7ff8 */
  PUSH(SS);  /* 13d9 push ss */
  AX = (uint16_t)(BP - 0x1e);  /* 13da lea ax, [bp - 0x1e] */
  PUSH(AX);  /* 13dd push ax */
  CYC(12); CALLF(fn_2687_0002, 0x13e3, SEG(0x1af7));  /* 13de lcall 0x2687, 2 */
  SP = op_add16(SP, 0x4);  /* 13e3 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 13e6 mov ax, word ptr [bp - 2] */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 13e9 mov bx, word ptr [bp - 4] */
  CX = RD16(SS,(uint16_t)(BP - 0x6));  /* 13ec mov cx, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 13ef mov dx, word ptr [bp - 8] */
  SP = BP;  /* 13f2 mov sp, bp */
  BP = POP();  /* 13f4 pop bp */
  CYC(8); RETF();  /* 13f5 retf  */
}

void fn_1af7_138c(void) {
  FN_ENTER(0x1af7138cu);
  PUSH(BP);  /* 138c push bp */
  BP = SP;  /* 138d mov bp, sp */
  SP = (uint16_t)(SP - 0x1e);  /* 138f sub sp, 0x1e */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 1392 mov ax, word ptr [bp + 0xe] */
  BX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1395 mov bx, word ptr [bp + 0xc] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1398 mov cx, word ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 139b mov dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 139e mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x14),BX);  /* 13a1 mov word ptr [bp - 0x14], bx */
  WR16(SS,(uint16_t)(BP - 0x16),CX);  /* 13a4 mov word ptr [bp - 0x16], cx */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 13a7 mov word ptr [bp - 0x18], dx */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), 0x0);  /* 13aa cmp word ptr [bp + 6], 0 */
  CYC(13); if (ZF) { goto L_13b5; }  /* 13ae je 0x13b5 */
  AX = 0x2280;  /* 13b0 mov ax, 0x2280 */
  CYC(2); goto L_13b8;  /* 13b3 jmp 0x13b8 */
 L_13b5:
  AX = 0x2285;  /* 13b5 mov ax, 0x2285 */
  CYC(1);
 L_13b8:
  CX = DS;  /* 13b8 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x1a),CX);  /* 13ba mov word ptr [bp - 0x1a], cx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 13bd mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x1e),0x1);  /* 13c0 mov word ptr [bp - 0x1e], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 13c5 mov word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 13ca mov word ptr [bp - 6], 0 */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 13cf mov word ptr [bp - 4], 0 */
  WR16(SS,(uint16_t)(BP - 0x2),0x7ff8);  /* 13d4 mov word ptr [bp - 2], 0x7ff8 */
  PUSH(SS);  /* 13d9 push ss */
  AX = (uint16_t)(BP - 0x1e);  /* 13da lea ax, [bp - 0x1e] */
  PUSH(AX);  /* 13dd push ax */
  CYC(12); CALLF(fn_2687_0002, 0x13e3, SEG(0x1af7));  /* 13de lcall 0x2687, 2 */
  SP = op_add16(SP, 0x4);  /* 13e3 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 13e6 mov ax, word ptr [bp - 2] */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 13e9 mov bx, word ptr [bp - 4] */
  CX = RD16(SS,(uint16_t)(BP - 0x6));  /* 13ec mov cx, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 13ef mov dx, word ptr [bp - 8] */
  SP = BP;  /* 13f2 mov sp, bp */
  BP = POP();  /* 13f4 pop bp */
  CYC(8); RETF();  /* 13f5 retf  */
}

void fn_1af7_13f6(void) {
  FN_ENTER(0x1af713f6u);
  PUSH(BP);  /* 13f6 push bp */
  BP = SP;  /* 13f7 mov bp, sp */
  SP = (uint16_t)(SP - 0xe);  /* 13f9 sub sp, 0xe */
  PUSH(SI);  /* 13fc push si */
  SI = RD16(SS,(uint16_t)(BP + 0xe));  /* 13fd mov si, word ptr [bp + 0xe] */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 1400 cmp word ptr [0x1c98], 0 */
  CYC(7); if (ZF) { goto L_1427; }  /* 1405 je 0x1427 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 1407 push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 140a push word ptr [bp + 0x10] */
  PUSH(SI);  /* 140d push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 140e push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 1411 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1414 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1417 push word ptr [bp + 6] */
  CYC(8); CALLF(fpu_211b_0034, 0x141f, SEG(0x1af7));  /* 141a lcall 0x211b, 0x34 */
  SP = op_add16(SP, 0xe);  /* 141f add sp, 0xe */
  SI = POP();  /* 1422 pop si */
  SP = BP;  /* 1423 mov sp, bp */
  BP = POP();  /* 1425 pop bp */
  CYC(5); RETF();  /* 1426 retf  */
 L_1427:
  AX = SI;  /* 1427 mov ax, si */
  AX = (uint16_t)(AX << 1);  /* 1429 shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 142b shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 142d shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP + 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 142f les bx, ptr [bp + 0x10] */
  BX = (uint16_t)(BX + AX);  /* 1432 add bx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 1434 mov word ptr [bp - 2], bx */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 1437 mov ax, word ptr es:[bx + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 143b mov cx, word ptr es:[bx + 2] */
  DX = RD16(ES,BX);  /* 143f mov dx, word ptr es:[bx] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 1442 mov bx, word ptr es:[bx + 4] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 1446 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 1449 mov word ptr [bp - 0xa], bx */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 144c mov word ptr [bp - 0xc], cx */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 144f mov word ptr [bp - 0xe], dx */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1452 mov ax, word ptr [bp - 2] */
  DX = ES;  /* 1455 mov dx, es */
  BX = AX;  /* 1457 mov bx, ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 1459 mov word ptr [bp - 4], dx */
  WR16(SS,(uint16_t)(BP - 0x6),BX);  /* 145c mov word ptr [bp - 6], bx */
  CYC(21); goto L_14a5;  /* 145f jmp 0x14a5 */
 L_1461:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 1461 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 1464 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1467 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 146a push word ptr [bp + 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 146d mov ax, word ptr [bp - 8] */
  BX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1470 mov bx, word ptr [bp - 0xa] */
  CX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1473 mov cx, word ptr [bp - 0xc] */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1476 mov dx, word ptr [bp - 0xe] */
  CYC(9); CALLF(fpu_0e60_0928, 0x147e, SEG(0x1af7));  /* 1479 lcall 0xe60, 0x928 */
  PUSH(AX);  /* 147e push ax */
  PUSH(BX);  /* 147f push bx */
  PUSH(CX);  /* 1480 push cx */
  PUSH(DX);  /* 1481 push dx */
  { uint16_t a_ = (uint16_t)(BP - 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1482 les bx, ptr [bp - 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 1485 mov ax, word ptr es:[bx + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 1489 mov cx, word ptr es:[bx + 2] */
  DX = RD16(ES,BX);  /* 148d mov dx, word ptr es:[bx] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 1490 mov bx, word ptr es:[bx + 4] */
  CYC(10); CALLF(fpu_0e60_059c, 0x1499, SEG(0x1af7));  /* 1494 lcall 0xe60, 0x59c */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 1499 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 149c mov word ptr [bp - 0xa], bx */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 149f mov word ptr [bp - 0xc], cx */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 14a2 mov word ptr [bp - 0xe], dx */
  CYC(4);
 L_14a5:
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 0xfff8));  /* 14a5 add word ptr [bp - 6], -8 */
  AX = SI;  /* 14a9 mov ax, si */
  SI = (uint16_t)(SI - 1);  /* 14ab dec si */
  AX = op_or16(AX, AX);  /* 14ac or ax, ax */
  CYC(5); if (!ZF) { POLL(); goto L_1461; }  /* 14ae jne 0x1461 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 14b0 mov ax, word ptr [bp - 8] */
  BX = RD16(SS,(uint16_t)(BP - 0xa));  /* 14b3 mov bx, word ptr [bp - 0xa] */
  CX = RD16(SS,(uint16_t)(BP - 0xc));  /* 14b6 mov cx, word ptr [bp - 0xc] */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 14b9 mov dx, word ptr [bp - 0xe] */
  SI = POP();  /* 14bc pop si */
  SP = BP;  /* 14bd mov sp, bp */
  BP = POP();  /* 14bf pop bp */
  CYC(8); RETF();  /* 14c0 retf  */
}

void io_1c43_0001(void) {
  FN_ENTER(0x1c430001u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0001 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0004 in al, dx */
  SP = (uint16_t)(SP - 0xc);  /* 0005 sub sp, 0xc */
  PUSH(SI);  /* 0008 push si */
  PUSH(DI);  /* 0009 push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 000a mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 000d mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0010 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0013 mov word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0016 mov ax, word ptr [bp + 0xa] */
  op_mul16(RD16(SS,(uint16_t)(BP + 0xc)), 0x1c430019u);  /* 0019 mul word ptr [bp + 0xc] */
  DI = AX;  /* 001c mov di, ax */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 001e les bx, ptr [bp + 0xe] */
  /* 0021 test byte ptr es:[bx + 0xb], 1  -- folded into the jump below */
  CYC(13); if ((RD8(ES,(uint16_t)(BX + 0xb)) & 0x1) == 0) { goto L_0066; }  /* 0026 je 0x66 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0028 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 002b mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + DI);  /* 002e add ax, di */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 0030 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0033 mov word ptr [bp - 8], ax */
  CYC(6); goto L_0059;  /* 0036 jmp 0x59 */
 L_0038:
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0038 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 003b push word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 003e les bx, ptr [bp - 0xc] */
  AL = RD8(ES,BX);  /* 0041 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0044 cwde  */
  PUSH(AX);  /* 0045 push ax */
  CYC(7); CALLF(fn_2074_0000, 0x004b, SEG(0x1c43));  /* 0046 lcall 0x2074, 0 */
  SP = (uint16_t)(SP + 0x6);  /* 004b add sp, 6 */
  /* 004e cmp ax, -1  -- folded into the jump below */
  CYC(3); if (AX != 0xffff) { goto L_0056; }  /* 0051 jne 0x56 */
  CYC(1); goto L_00fc;  /* 0053 jmp 0xfc */
 L_0056:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0056 inc word ptr [bp - 0xc] */
  CYC(1);
 L_0059:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0059 mov ax, word ptr [bp - 0xc] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 005c cmp ax, word ptr [bp - 8] */
  CYC(3); if (CF) { goto L_0064; }  /* 005f jb 0x64 */
  CYC(1); goto L_015d;  /* 0061 jmp 0x15d */
 L_0064:
  CYC(1); POLL(); goto L_0038;  /* 0064 jmp 0x38 */
 L_0066:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0066 les bx, ptr [bp + 0xe] */
  CX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0069 mov cx, word ptr es:[bx + 0xa] */
  /* 006d test cl, 4  -- folded into the jump below */
  CYC(4); if ((CL & 0x4) != 0) { goto L_0075; }  /* 0070 jne 0x75 */
  CYC(1); goto L_0147;  /* 0072 jmp 0x147 */
 L_0075:
  /* 0075 test cl, 0x80  -- folded into the jump below */
  CYC(2); if ((CL & 0x80) == 0) { goto L_0084; }  /* 0078 je 0x84 */
  CL = (uint8_t)(CL & 0xfe);  /* 007a and cl, 0xfe */
  CL = (uint8_t)(CL | 0x2);  /* 007d or cl, 2 */
  WR16(ES,(uint16_t)(BX + 0xa),CX);  /* 0080 mov word ptr es:[bx + 0xa], cx */
  CYC(3);
 L_0084:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0084 les bx, ptr [bp + 0xe] */
  CX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0087 mov cx, word ptr es:[bx + 0xa] */
  CX = (uint16_t)(CX & 0x32);  /* 008b and cx, 0x32 */
  /* 008f cmp cx, 2  -- folded into the jump below */
  CYC(5); if (CX == 0x2) { goto L_009c; }  /* 0092 je 0x9c */
  AX = op_xor16(AX, AX);  /* 0094 xor ax, ax */
  DI = POP();  /* 0096 pop di */
  SI = POP();  /* 0097 pop si */
  SP = BP;  /* 0098 mov sp, bp */
  BP = POP();  /* 009a pop bp */
  CYC(6); RETF();  /* 009b retf  */
 L_009c:
  DI = op_or16(DI, DI);  /* 009c or di, di */
  CYC(2); if (!ZF) { goto L_00a3; }  /* 009e jne 0xa3 */
  CYC(1); goto L_015d;  /* 00a0 jmp 0x15d */
 L_00a3:
  PUSH(DI);  /* 00a3 push di */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00a4 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00a7 push word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00aa les bx, ptr [bp + 0xe] */
  PUSH(RD16(ES,(uint16_t)(BX + 0xc)));  /* 00ad push word ptr es:[bx + 0xc] */
  CYC(6); CALLF(dos_1c7b_000a, 0x00b6, SEG(0x1c43));  /* 00b1 lcall 0x1c7b, 0xa */
  SP = (uint16_t)(SP + 0x8);  /* 00b6 add sp, 8 */
  SI = AX;  /* 00b9 mov si, ax */
  op_sub16(SI, DI);  /* 00bb cmp si, di */
  CYC(4); if (!ZF) { goto L_00c2; }  /* 00bd jne 0xc2 */
  CYC(1); goto L_015d;  /* 00bf jmp 0x15d */
 L_00c2:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00c2 les bx, ptr [bp + 0xe] */
  WR8(ES,(uint16_t)(BX + 0xa),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xa)) | 0x20));  /* 00c5 or byte ptr es:[bx + 0xa], 0x20 */
  AX = SI;  /* 00ca mov ax, si */
  DX = 0;  /* 00cc xor dx, dx */
  op_div16(RD16(SS,(uint16_t)(BP + 0xa)), 0x1c4300ceu);  /* 00ce div word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 00d1 mov word ptr [bp + 0xc], ax */
  CYC(7); goto L_015d;  /* 00d4 jmp 0x15d */
 L_00d7:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00d7 les bx, ptr [bp - 4] */
  SI = RD16(ES,BX);  /* 00da mov si, word ptr es:[bx] */
  SI = op_or16(SI, SI);  /* 00dd or si, si */
  CYC(4); if (!ZF) { goto L_0112; }  /* 00df jne 0x112 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 00e1 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 00e4 push word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00e7 les bx, ptr [bp - 0xc] */
  AL = RD8(ES,BX);  /* 00ea mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 00ed cwde  */
  PUSH(AX);  /* 00ee push ax */
  CYC(7); CALLF(fn_2150_015d, 0x00f4, SEG(0x1c43));  /* 00ef lcall 0x2150, 0x15d */
  SP = (uint16_t)(SP + 0x6);  /* 00f4 add sp, 6 */
  /* 00f7 cmp ax, -1  -- folded into the jump below */
  CYC(3); if (AX != 0xffff) { goto L_010c; }  /* 00fa jne 0x10c */
 L_00fc:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 00fc mov ax, word ptr [bp - 0xc] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP + 0x6)));  /* 00ff sub ax, word ptr [bp + 6] */
  DX = 0;  /* 0102 xor dx, dx */
  op_div16(RD16(SS,(uint16_t)(BP + 0xa)), 0x1c430104u);  /* 0104 div word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 0107 mov word ptr [bp + 0xc], ax */
  CYC(6); goto L_015d;  /* 010a jmp 0x15d */
 L_010c:
  DI = (uint16_t)(DI - 1);  /* 010c dec di */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 010d inc word ptr [bp - 0xc] */
  CYC(3); goto L_0156;  /* 0110 jmp 0x156 */
 L_0112:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0112 les bx, ptr [bp + 0xe] */
  op_sub16(SI, DI);  /* 0115 cmp si, di */
  CYC(3); if ((CF||ZF)) { goto L_011b; }  /* 0117 jbe 0x11b */
  SI = DI;  /* 0119 mov si, di */
  CYC(1);
 L_011b:
  PUSH(SI);  /* 011b push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 011c push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 011f push word ptr [bp - 0xc] */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0122 les bx, ptr [bp + 0xe] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 0125 push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 0129 push word ptr es:[bx] */
  CYC(7); CALLF(fn_1ca1_000c, 0x0131, SEG(0x1c43));  /* 012c lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 0131 add sp, 0xa */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0134 les bx, ptr [bp + 0xe] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + SI));  /* 0137 add word ptr es:[bx], si */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 013a les bx, ptr [bp - 4] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) - SI));  /* 013d sub word ptr es:[bx], si */
  DI = (uint16_t)(DI - SI);  /* 0140 sub di, si */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + SI));  /* 0142 add word ptr [bp - 0xc], si */
  CYC(8); goto L_0156;  /* 0145 jmp 0x156 */
 L_0147:
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0147 mov dx, word ptr [bp + 0x10] */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 014a mov ax, word ptr [bp + 0xe] */
  AX = (uint16_t)(AX + 0x4);  /* 014d add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0150 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0153 mov word ptr [bp - 4], ax */
  CYC(5);
 L_0156:
  DI = op_or16(DI, DI);  /* 0156 or di, di */
  CYC(2); if (ZF) { goto L_015d; }  /* 0158 je 0x15d */
  CYC(1); POLL(); goto L_00d7;  /* 015a jmp 0xd7 */
 L_015d:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 015d mov ax, word ptr [bp + 0xc] */
  DI = POP();  /* 0160 pop di */
  SI = POP();  /* 0161 pop si */
  SP = BP;  /* 0162 mov sp, bp */
  BP = POP();  /* 0164 pop bp */
  CYC(6); RETF();  /* 0165 retf  */
}

void fn_1c43_0002(void) {
  FN_ENTER(0x1c430002u);
  PUSH(BP);  /* 0002 push bp */
  BP = SP;  /* 0003 mov bp, sp */
  SP = (uint16_t)(SP - 0xc);  /* 0005 sub sp, 0xc */
  PUSH(SI);  /* 0008 push si */
  PUSH(DI);  /* 0009 push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 000a mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 000d mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0010 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0013 mov word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0016 mov ax, word ptr [bp + 0xa] */
  op_mul16(RD16(SS,(uint16_t)(BP + 0xc)), 0x1c430019u);  /* 0019 mul word ptr [bp + 0xc] */
  DI = AX;  /* 001c mov di, ax */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 001e les bx, ptr [bp + 0xe] */
  /* 0021 test byte ptr es:[bx + 0xb], 1  -- folded into the jump below */
  CYC(15); if ((RD8(ES,(uint16_t)(BX + 0xb)) & 0x1) == 0) { goto L_0066; }  /* 0026 je 0x66 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0028 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 002b mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + DI);  /* 002e add ax, di */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 0030 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0033 mov word ptr [bp - 8], ax */
  CYC(6); goto L_0059;  /* 0036 jmp 0x59 */
 L_0038:
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0038 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 003b push word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 003e les bx, ptr [bp - 0xc] */
  AL = RD8(ES,BX);  /* 0041 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0044 cwde  */
  PUSH(AX);  /* 0045 push ax */
  CYC(7); CALLF(fn_2074_0000, 0x004b, SEG(0x1c43));  /* 0046 lcall 0x2074, 0 */
  SP = (uint16_t)(SP + 0x6);  /* 004b add sp, 6 */
  /* 004e cmp ax, -1  -- folded into the jump below */
  CYC(3); if (AX != 0xffff) { goto L_0056; }  /* 0051 jne 0x56 */
  CYC(1); goto L_00fc;  /* 0053 jmp 0xfc */
 L_0056:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0056 inc word ptr [bp - 0xc] */
  CYC(1);
 L_0059:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0059 mov ax, word ptr [bp - 0xc] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 005c cmp ax, word ptr [bp - 8] */
  CYC(3); if (CF) { goto L_0064; }  /* 005f jb 0x64 */
  CYC(1); goto L_015d;  /* 0061 jmp 0x15d */
 L_0064:
  CYC(1); POLL(); goto L_0038;  /* 0064 jmp 0x38 */
 L_0066:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0066 les bx, ptr [bp + 0xe] */
  CX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0069 mov cx, word ptr es:[bx + 0xa] */
  /* 006d test cl, 4  -- folded into the jump below */
  CYC(4); if ((CL & 0x4) != 0) { goto L_0075; }  /* 0070 jne 0x75 */
  CYC(1); goto L_0147;  /* 0072 jmp 0x147 */
 L_0075:
  /* 0075 test cl, 0x80  -- folded into the jump below */
  CYC(2); if ((CL & 0x80) == 0) { goto L_0084; }  /* 0078 je 0x84 */
  CL = (uint8_t)(CL & 0xfe);  /* 007a and cl, 0xfe */
  CL = (uint8_t)(CL | 0x2);  /* 007d or cl, 2 */
  WR16(ES,(uint16_t)(BX + 0xa),CX);  /* 0080 mov word ptr es:[bx + 0xa], cx */
  CYC(3);
 L_0084:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0084 les bx, ptr [bp + 0xe] */
  CX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0087 mov cx, word ptr es:[bx + 0xa] */
  CX = (uint16_t)(CX & 0x32);  /* 008b and cx, 0x32 */
  /* 008f cmp cx, 2  -- folded into the jump below */
  CYC(5); if (CX == 0x2) { goto L_009c; }  /* 0092 je 0x9c */
  AX = op_xor16(AX, AX);  /* 0094 xor ax, ax */
  DI = POP();  /* 0096 pop di */
  SI = POP();  /* 0097 pop si */
  SP = BP;  /* 0098 mov sp, bp */
  BP = POP();  /* 009a pop bp */
  CYC(6); RETF();  /* 009b retf  */
 L_009c:
  DI = op_or16(DI, DI);  /* 009c or di, di */
  CYC(2); if (!ZF) { goto L_00a3; }  /* 009e jne 0xa3 */
  CYC(1); goto L_015d;  /* 00a0 jmp 0x15d */
 L_00a3:
  PUSH(DI);  /* 00a3 push di */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00a4 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00a7 push word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00aa les bx, ptr [bp + 0xe] */
  PUSH(RD16(ES,(uint16_t)(BX + 0xc)));  /* 00ad push word ptr es:[bx + 0xc] */
  CYC(6); CALLF(dos_1c7b_000a, 0x00b6, SEG(0x1c43));  /* 00b1 lcall 0x1c7b, 0xa */
  SP = (uint16_t)(SP + 0x8);  /* 00b6 add sp, 8 */
  SI = AX;  /* 00b9 mov si, ax */
  op_sub16(SI, DI);  /* 00bb cmp si, di */
  CYC(4); if (!ZF) { goto L_00c2; }  /* 00bd jne 0xc2 */
  CYC(1); goto L_015d;  /* 00bf jmp 0x15d */
 L_00c2:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00c2 les bx, ptr [bp + 0xe] */
  WR8(ES,(uint16_t)(BX + 0xa),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xa)) | 0x20));  /* 00c5 or byte ptr es:[bx + 0xa], 0x20 */
  AX = SI;  /* 00ca mov ax, si */
  DX = 0;  /* 00cc xor dx, dx */
  op_div16(RD16(SS,(uint16_t)(BP + 0xa)), 0x1c4300ceu);  /* 00ce div word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 00d1 mov word ptr [bp + 0xc], ax */
  CYC(7); goto L_015d;  /* 00d4 jmp 0x15d */
 L_00d7:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00d7 les bx, ptr [bp - 4] */
  SI = RD16(ES,BX);  /* 00da mov si, word ptr es:[bx] */
  SI = op_or16(SI, SI);  /* 00dd or si, si */
  CYC(4); if (!ZF) { goto L_0112; }  /* 00df jne 0x112 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 00e1 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 00e4 push word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00e7 les bx, ptr [bp - 0xc] */
  AL = RD8(ES,BX);  /* 00ea mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 00ed cwde  */
  PUSH(AX);  /* 00ee push ax */
  CYC(7); CALLF(fn_2150_015d, 0x00f4, SEG(0x1c43));  /* 00ef lcall 0x2150, 0x15d */
  SP = (uint16_t)(SP + 0x6);  /* 00f4 add sp, 6 */
  /* 00f7 cmp ax, -1  -- folded into the jump below */
  CYC(3); if (AX != 0xffff) { goto L_010c; }  /* 00fa jne 0x10c */
 L_00fc:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 00fc mov ax, word ptr [bp - 0xc] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP + 0x6)));  /* 00ff sub ax, word ptr [bp + 6] */
  DX = 0;  /* 0102 xor dx, dx */
  op_div16(RD16(SS,(uint16_t)(BP + 0xa)), 0x1c430104u);  /* 0104 div word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 0107 mov word ptr [bp + 0xc], ax */
  CYC(6); goto L_015d;  /* 010a jmp 0x15d */
 L_010c:
  DI = (uint16_t)(DI - 1);  /* 010c dec di */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 010d inc word ptr [bp - 0xc] */
  CYC(3); goto L_0156;  /* 0110 jmp 0x156 */
 L_0112:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0112 les bx, ptr [bp + 0xe] */
  op_sub16(SI, DI);  /* 0115 cmp si, di */
  CYC(3); if ((CF||ZF)) { goto L_011b; }  /* 0117 jbe 0x11b */
  SI = DI;  /* 0119 mov si, di */
  CYC(1);
 L_011b:
  PUSH(SI);  /* 011b push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 011c push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 011f push word ptr [bp - 0xc] */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0122 les bx, ptr [bp + 0xe] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 0125 push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 0129 push word ptr es:[bx] */
  CYC(7); CALLF(fn_1ca1_000c, 0x0131, SEG(0x1c43));  /* 012c lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 0131 add sp, 0xa */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0134 les bx, ptr [bp + 0xe] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + SI));  /* 0137 add word ptr es:[bx], si */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 013a les bx, ptr [bp - 4] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) - SI));  /* 013d sub word ptr es:[bx], si */
  DI = (uint16_t)(DI - SI);  /* 0140 sub di, si */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + SI));  /* 0142 add word ptr [bp - 0xc], si */
  CYC(8); goto L_0156;  /* 0145 jmp 0x156 */
 L_0147:
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0147 mov dx, word ptr [bp + 0x10] */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 014a mov ax, word ptr [bp + 0xe] */
  AX = (uint16_t)(AX + 0x4);  /* 014d add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0150 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0153 mov word ptr [bp - 4], ax */
  CYC(5);
 L_0156:
  DI = op_or16(DI, DI);  /* 0156 or di, di */
  CYC(2); if (ZF) { goto L_015d; }  /* 0158 je 0x15d */
  CYC(1); POLL(); goto L_00d7;  /* 015a jmp 0xd7 */
 L_015d:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 015d mov ax, word ptr [bp + 0xc] */
  DI = POP();  /* 0160 pop di */
  SI = POP();  /* 0161 pop si */
  SP = BP;  /* 0162 mov sp, bp */
  BP = POP();  /* 0164 pop bp */
  CYC(6); RETF();  /* 0165 retf  */
}

void fn_1c43_0166(void) {
  FN_ENTER(0x1c430166u);
  PUSH(BP);  /* 0166 push bp */
  BP = SP;  /* 0167 mov bp, sp */
  SP = (uint16_t)(SP - 0x12);  /* 0169 sub sp, 0x12 */
  PUSH(SI);  /* 016c push si */
  PUSH(DI);  /* 016d push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 016e mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0171 mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0174 mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0177 mov word ptr [bp - 0x12], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 017a mov ax, word ptr [bp + 0xa] */
  op_mul16(RD16(SS,(uint16_t)(BP + 0xc)), 0x1c43017du);  /* 017d mul word ptr [bp + 0xc] */
  DI = AX;  /* 0180 mov di, ax */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0182 les bx, ptr [bp + 0xe] */
  /* 0185 test byte ptr es:[bx + 0xb], 1  -- folded into the jump below */
  CYC(15); if ((RD8(ES,(uint16_t)(BX + 0xb)) & 0x1) == 0) { goto L_01ce; }  /* 018a je 0x1ce */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 018c mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 018f mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + DI);  /* 0192 add ax, di */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0194 mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0197 mov word ptr [bp - 0xe], ax */
  CYC(6); goto L_01c1;  /* 019a jmp 0x1c1 */
 L_019c:
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 019c push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 019f push word ptr [bp + 0xe] */
  CYC(3); CALLF(fn_2074_0070, 0x01a7, SEG(0x1c43));  /* 01a2 lcall 0x2074, 0x70 */
  SP = (uint16_t)(SP + 0x4);  /* 01a7 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 01aa mov word ptr [bp - 0xa], ax */
  /* 01ad cmp ax, -1  -- folded into the jump below */
  CYC(4); if (AX != 0xffff) { goto L_01b5; }  /* 01b0 jne 0x1b5 */
  CYC(1); goto L_026c;  /* 01b2 jmp 0x26c */
 L_01b5:
  AL = RD8(SS,(uint16_t)(BP - 0xa));  /* 01b5 mov al, byte ptr [bp - 0xa] */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01b8 les bx, ptr [bp - 0x12] */
  WR8(ES,BX,AL);  /* 01bb mov byte ptr es:[bx], al */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + 1));  /* 01be inc word ptr [bp - 0x12] */
  CYC(4);
 L_01c1:
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 01c1 mov ax, word ptr [bp - 0x12] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xe)));  /* 01c4 cmp ax, word ptr [bp - 0xe] */
  CYC(3); if (CF) { goto L_01cc; }  /* 01c7 jb 0x1cc */
  CYC(1); goto L_02ca;  /* 01c9 jmp 0x2ca */
 L_01cc:
  CYC(1); POLL(); goto L_019c;  /* 01cc jmp 0x19c */
 L_01ce:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01ce les bx, ptr [bp + 0xe] */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 01d1 mov ax, word ptr es:[bx + 0xa] */
  /* 01d5 test al, 4  -- folded into the jump below */
  CYC(4); if ((AL & 0x4) != 0) { goto L_01dc; }  /* 01d7 jne 0x1dc */
  CYC(1); goto L_02b1;  /* 01d9 jmp 0x2b1 */
 L_01dc:
  /* 01dc test al, 0x80  -- folded into the jump below */
  CYC(2); if ((AL & 0x80) == 0) { goto L_01e8; }  /* 01de je 0x1e8 */
  AL = (uint8_t)(AL & 0xfd);  /* 01e0 and al, 0xfd */
  AL = (uint8_t)(AL | 0x1);  /* 01e2 or al, 1 */
  WR16(ES,(uint16_t)(BX + 0xa),AX);  /* 01e4 mov word ptr es:[bx + 0xa], ax */
  CYC(3);
 L_01e8:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01e8 les bx, ptr [bp + 0xe] */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 01eb mov ax, word ptr es:[bx + 0xa] */
  AX = (uint16_t)(AX & 0x31);  /* 01ef and ax, 0x31 */
  op_sub16(AX, 0x1);  /* 01f2 cmp ax, 1 */
  CYC(5); if (!ZF) { goto L_023b; }  /* 01f5 jne 0x23b */
  CYC(1); CALLF(fn_2150_000e, 0x01fc, SEG(0x1c43));  /* 01f7 lcall 0x2150, 0xe */
  PUSH(DI);  /* 01fc push di */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 01fd push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0200 push word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0203 les bx, ptr [bp + 0xe] */
  PUSH(RD16(ES,(uint16_t)(BX + 0xc)));  /* 0206 push word ptr es:[bx + 0xc] */
  CYC(6); CALLF(dos_1c7b_000e, 0x020f, SEG(0x1c43));  /* 020a lcall 0x1c7b, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 020f add sp, 8 */
  SI = AX;  /* 0212 mov si, ax */
  SI = op_or16(SI, SI);  /* 0214 or si, si */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0243; }  /* 0216 jg 0x243 */
  SI = op_or16(SI, SI);  /* 0218 or si, si */
  CYC(2); if (!ZF) { goto L_0233; }  /* 021a jne 0x233 */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 021c les bx, ptr [bp + 0xe] */
  WR8(ES,(uint16_t)(BX + 0xa),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xa)) | 0x10));  /* 021f or byte ptr es:[bx + 0xa], 0x10 */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0224 mov ax, word ptr es:[bx + 0xa] */
  /* 0228 test al, 0x80  -- folded into the jump below */
  CYC(5); if ((AL & 0x80) == 0) { goto L_023b; }  /* 022a je 0x23b */
  WR8(ES,(uint16_t)(BX + 0xa),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xa)) & 0xdf));  /* 022c and byte ptr es:[bx + 0xa], 0xdf */
  CYC(2); goto L_023b;  /* 0231 jmp 0x23b */
 L_0233:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0233 les bx, ptr [bp + 0xe] */
  WR8(ES,(uint16_t)(BX + 0xa),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xa)) | 0x20));  /* 0236 or byte ptr es:[bx + 0xa], 0x20 */
  CYC(2);
 L_023b:
  AX = op_xor16(AX, AX);  /* 023b xor ax, ax */
  DI = POP();  /* 023d pop di */
  SI = POP();  /* 023e pop si */
  SP = BP;  /* 023f mov sp, bp */
  BP = POP();  /* 0241 pop bp */
  CYC(6); RETF();  /* 0242 retf  */
 L_0243:
  AX = SI;  /* 0243 mov ax, si */
  DX = 0;  /* 0245 xor dx, dx */
  op_div16(RD16(SS,(uint16_t)(BP + 0xa)), 0x1c430247u);  /* 0247 div word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 024a mov word ptr [bp + 0xc], ax */
  CYC(5); goto L_02ca;  /* 024d jmp 0x2ca */
 L_024f:
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 024f les bx, ptr [bp - 8] */
  SI = RD16(ES,BX);  /* 0252 mov si, word ptr es:[bx] */
  SI = op_or16(SI, SI);  /* 0255 or si, si */
  CYC(4); if (!ZF) { goto L_027c; }  /* 0257 jne 0x27c */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0259 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 025c push word ptr [bp + 0xe] */
  CYC(3); CALLF(fn_2150_0281, 0x0264, SEG(0x1c43));  /* 025f lcall 0x2150, 0x281 */
  SP = (uint16_t)(SP + 0x4);  /* 0264 add sp, 4 */
  /* 0267 cmp ax, -1  -- folded into the jump below */
  CYC(3); if (AX != 0xffff) { POLL(); goto L_024f; }  /* 026a jne 0x24f */
 L_026c:
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 026c mov ax, word ptr [bp - 0x12] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP + 0x6)));  /* 026f sub ax, word ptr [bp + 6] */
  DX = 0;  /* 0272 xor dx, dx */
  op_div16(RD16(SS,(uint16_t)(BP + 0xa)), 0x1c430274u);  /* 0274 div word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 0277 mov word ptr [bp + 0xc], ax */
  CYC(6); goto L_02ca;  /* 027a jmp 0x2ca */
 L_027c:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 027c les bx, ptr [bp + 0xe] */
  op_sub16(SI, DI);  /* 027f cmp si, di */
  CYC(3); if ((CF||ZF)) { goto L_0285; }  /* 0281 jbe 0x285 */
  SI = DI;  /* 0283 mov si, di */
  CYC(1);
 L_0285:
  PUSH(SI);  /* 0285 push si */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0286 les bx, ptr [bp + 0xe] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 0289 push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 028d push word ptr es:[bx] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0290 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0293 push word ptr [bp - 0x12] */
  CYC(7); CALLF(fn_1ca1_000c, 0x029b, SEG(0x1c43));  /* 0296 lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 029b add sp, 0xa */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 029e les bx, ptr [bp + 0xe] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + SI));  /* 02a1 add word ptr es:[bx], si */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02a4 les bx, ptr [bp - 4] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) - SI));  /* 02a7 sub word ptr es:[bx], si */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + SI));  /* 02aa add word ptr [bp - 0x12], si */
  DI = (uint16_t)(DI - SI);  /* 02ad sub di, si */
  CYC(8); goto L_02c6;  /* 02af jmp 0x2c6 */
 L_02b1:
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 02b1 mov dx, word ptr [bp + 0x10] */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 02b4 mov ax, word ptr [bp + 0xe] */
  AX = (uint16_t)(AX + 0x4);  /* 02b7 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 02ba mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 02bd mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 02c0 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 02c3 mov word ptr [bp - 4], ax */
  CYC(7);
 L_02c6:
  DI = op_or16(DI, DI);  /* 02c6 or di, di */
  CYC(2); if (!ZF) { POLL(); goto L_024f; }  /* 02c8 jne 0x24f */
 L_02ca:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 02ca mov ax, word ptr [bp + 0xc] */
  DI = POP();  /* 02cd pop di */
  SI = POP();  /* 02ce pop si */
  SP = BP;  /* 02cf mov sp, bp */
  BP = POP();  /* 02d1 pop bp */
  CYC(6); RETF();  /* 02d2 retf  */
}

void io_1c43_02d3(void) {
  FN_ENTER(0x1c4302d3u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 02d3 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 02d6 in al, dx */
  CYC(1); goto L_02fd;  /* 02d7 jmp 0x2fd */
 L_02d9:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 02d9 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 02dc push word ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02df les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 02e2 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 02e5 cwde  */
  PUSH(AX);  /* 02e6 push ax */
  CYC(7); CALLF(fn_2074_0000, 0x02ec, SEG(0x1c43));  /* 02e7 lcall 0x2074, 0 */
  SP = (uint16_t)(SP + 0x6);  /* 02ec add sp, 6 */
  CX = 0xffff;  /* 02ef mov cx, 0xffff */
  op_sub16(AX, CX);  /* 02f2 cmp ax, cx */
  CYC(4); if (!ZF) { goto L_02fa; }  /* 02f4 jne 0x2fa */
  AX = CX;  /* 02f6 mov ax, cx */
  BP = POP();  /* 02f8 pop bp */
  CYC(3); RETF();  /* 02f9 retf  */
 L_02fa:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 02fa inc word ptr [bp + 6] */
  CYC(1);
 L_02fd:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02fd les bx, ptr [bp + 6] */
  op_sub8(RD8(ES,BX), 0x0);  /* 0300 cmp byte ptr es:[bx], 0 */
  CYC(3); if (!ZF) { POLL(); goto L_02d9; }  /* 0304 jne 0x2d9 */
  AX = op_xor16(AX, AX);  /* 0306 xor ax, ax */
  BP = POP();  /* 0308 pop bp */
  CYC(3); RETF();  /* 0309 retf  */
}

void fn_1c43_02d4(void) {
  FN_ENTER(0x1c4302d4u);
  PUSH(BP);  /* 02d4 push bp */
  BP = SP;  /* 02d5 mov bp, sp */
  CYC(3); goto L_02fd;  /* 02d7 jmp 0x2fd */
 L_02d9:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 02d9 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 02dc push word ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02df les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 02e2 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 02e5 cwde  */
  PUSH(AX);  /* 02e6 push ax */
  CYC(7); CALLF(fn_2074_0000, 0x02ec, SEG(0x1c43));  /* 02e7 lcall 0x2074, 0 */
  SP = (uint16_t)(SP + 0x6);  /* 02ec add sp, 6 */
  CX = 0xffff;  /* 02ef mov cx, 0xffff */
  op_sub16(AX, CX);  /* 02f2 cmp ax, cx */
  CYC(4); if (!ZF) { goto L_02fa; }  /* 02f4 jne 0x2fa */
  AX = CX;  /* 02f6 mov ax, cx */
  BP = POP();  /* 02f8 pop bp */
  CYC(3); RETF();  /* 02f9 retf  */
 L_02fa:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 02fa inc word ptr [bp + 6] */
  CYC(1);
 L_02fd:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02fd les bx, ptr [bp + 6] */
  op_sub8(RD8(ES,BX), 0x0);  /* 0300 cmp byte ptr es:[bx], 0 */
  CYC(3); if (!ZF) { POLL(); goto L_02d9; }  /* 0304 jne 0x2d9 */
  AX = op_xor16(AX, AX);  /* 0306 xor ax, ax */
  BP = POP();  /* 0308 pop bp */
  CYC(3); RETF();  /* 0309 retf  */
}

void fn_1c43_030a(void) {
  FN_ENTER(0x1c43030au);
  PUSH(BP);  /* 030a push bp */
  BP = SP;  /* 030b mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 030d sub sp, 6 */
  PUSH(SI);  /* 0310 push si */
  SI = RD16(SS,(uint16_t)(BP + 0xa));  /* 0311 mov si, word ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0314 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0317 mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 031a mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 031d mov word ptr [bp - 4], ax */
  CYC(10); goto L_034a;  /* 0320 jmp 0x34a */
 L_0322:
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0322 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0325 push word ptr [bp + 0xc] */
  CYC(3); CALLF(fn_2074_0070, 0x032d, SEG(0x1c43));  /* 0328 lcall 0x2074, 0x70 */
  SP = (uint16_t)(SP + 0x4);  /* 032d add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0330 mov word ptr [bp - 6], ax */
  /* 0333 cmp ax, -1  -- folded into the jump below */
  CYC(4); if (AX == 0xffff) { goto L_0356; }  /* 0336 je 0x356 */
  AL = RD8(SS,(uint16_t)(BP - 0x6));  /* 0338 mov al, byte ptr [bp - 6] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 033b les bx, ptr [bp + 6] */
  WR8(ES,BX,AL);  /* 033e mov byte ptr es:[bx], al */
  /* 0341 cmp byte ptr es:[bx], 0xa  -- folded into the jump below */
  CYC(5); if (RD8(ES,BX) == 0xa) { goto L_0351; }  /* 0345 je 0x351 */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 0347 inc word ptr [bp + 6] */
  CYC(1);
 L_034a:
  SI = (uint16_t)(SI - 1);  /* 034a dec si */
  SI = op_or16(SI, SI);  /* 034b or si, si */
  CYC(3); if ((ZF||SF!=OF)) { goto L_036e; }  /* 034d jle 0x36e */
  CYC(1); POLL(); goto L_0322;  /* 034f jmp 0x322 */
 L_0351:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 0351 inc word ptr [bp + 6] */
  CYC(2); goto L_036e;  /* 0354 jmp 0x36e */
 L_0356:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0356 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0359 mov ax, word ptr [bp + 6] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 035c cmp dx, word ptr [bp - 2] */
  CYC(4); if (!ZF) { goto L_0364; }  /* 035f jne 0x364 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 0361 cmp ax, word ptr [bp - 4] */
  CYC(1);
 L_0364:
  CYC(1); if (!ZF) { goto L_036e; }  /* 0364 jne 0x36e */
 L_0366:
  AX = op_xor16(AX, AX);  /* 0366 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0368 cdq  */
  SI = POP();  /* 0369 pop si */
  SP = BP;  /* 036a mov sp, bp */
  BP = POP();  /* 036c pop bp */
  CYC(6); RETF();  /* 036d retf  */
 L_036e:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 036e les bx, ptr [bp + 6] */
  WR8(ES,BX,0x0);  /* 0371 mov byte ptr es:[bx], 0 */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0375 les bx, ptr [bp + 0xc] */
  op_and8(RD8(ES,(uint16_t)(BX + 0xa)), 0x20);  /* 0378 test byte ptr es:[bx + 0xa], 0x20 */
  CYC(5); if (!ZF) { POLL(); goto L_0366; }  /* 037d jne 0x366 */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 037f mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0382 mov ax, word ptr [bp - 4] */
  SI = POP();  /* 0385 pop si */
  SP = BP;  /* 0386 mov sp, bp */
  BP = POP();  /* 0388 pop bp */
  CYC(6); RETF();  /* 0389 retf  */
}

void dos_1c7b_000a(void) {
  FN_ENTER(0x1c7b000au);
  AH = 0x40;  /* 000a mov ah, 0x40 */
  CYC(2); goto L_0010;  /* 000c jmp 0x10 */
 L_0010:
  PUSH(BP);  /* 0010 push bp */
  BP = SP;  /* 0011 mov bp, sp */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0013 mov bx, word ptr [bp + 6] */
  PUSH(DS);  /* 0016 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 0017 lds dx, ptr [bp + 8] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 001a mov cx, word ptr [bp + 0xc] */
  CYC(7); rt_int(0x21, 0x1c7b001du);  /* 001d int 0x21 */
  DS = POP();  /* 001f pop ds */
  CYC(2); if (!CF) { goto L_0027; }  /* 0020 jae 0x27 */
  WR16(DS,0x1dac,AX);  /* 0022 mov word ptr [0x1dac], ax */
  AX = op_sbb16(AX, AX);  /* 0025 sbb ax, ax */
  CYC(2);
 L_0027:
  BP = POP();  /* 0027 pop bp */
  CYC(2); RETF();  /* 0028 retf  */
}

void dos_1c7b_000e(void) {
  FN_ENTER(0x1c7b000eu);
  AH = 0x3f;  /* 000e mov ah, 0x3f */
  PUSH(BP);  /* 0010 push bp */
  BP = SP;  /* 0011 mov bp, sp */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0013 mov bx, word ptr [bp + 6] */
  PUSH(DS);  /* 0016 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 0017 lds dx, ptr [bp + 8] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 001a mov cx, word ptr [bp + 0xc] */
  CYC(8); rt_int(0x21, 0x1c7b001du);  /* 001d int 0x21 */
  DS = POP();  /* 001f pop ds */
  CYC(2); if (!CF) { goto L_0027; }  /* 0020 jae 0x27 */
  WR16(DS,0x1dac,AX);  /* 0022 mov word ptr [0x1dac], ax */
  AX = op_sbb16(AX, AX);  /* 0025 sbb ax, ax */
  CYC(2);
 L_0027:
  BP = POP();  /* 0027 pop bp */
  CYC(2); RETF();  /* 0028 retf  */
}

void fn_1c7b_0029(void) {
  FN_ENTER(0x1c7b0029u);
  AX = DS;  /* 0029 mov ax, ds */
  CYC(2); RETF();  /* 002b retf  */
}

void fn_1c7b_002c(void) {
  FN_ENTER(0x1c7b002cu);
  AX = ES;  /* 002c mov ax, es */
  CYC(2); RETF();  /* 002e retf  */
}

void fn_1c7b_002f(void) {
  FN_ENTER(0x1c7b002fu);
  AX = SS;  /* 002f mov ax, ss */
  CYC(2); RETF();  /* 0031 retf  */
}

void dos_1c7b_0032(void) {
  FN_ENTER(0x1c7b0032u);
  goto L_0032;
 L_0020:
  CYC(1); if (!CF) { goto L_0027; }  /* 0020 jae 0x27 */
  WR16(DS,0x1dac,AX);  /* 0022 mov word ptr [0x1dac], ax */
  AX = op_sbb16(AX, AX);  /* 0025 sbb ax, ax */
  CYC(2);
 L_0027:
  BP = POP();  /* 0027 pop bp */
  CYC(2); RETF();  /* 0028 retf  */
 L_0032:
  PUSH(BP);  /* 0032 push bp */
  BP = SP;  /* 0033 mov bp, sp */
  AH = 0x3d;  /* 0035 mov ah, 0x3d */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0037 mov al, byte ptr [bp + 0xa] */
  PUSH(DS);  /* 003a push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 003b lds dx, ptr [bp + 6] */
  CYC(7); rt_int(0x21, 0x1c7b003eu);  /* 003e int 0x21 */
  DS = POP();  /* 0040 pop ds */
  CYC(2); POLL(); goto L_0020;  /* 0041 jmp 0x20 */
}

void dos_1c7b_0043(void) {
  FN_ENTER(0x1c7b0043u);
  PUSH(DS);  /* 0043 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 0044 lds dx, ptr [bp + 6] */
  CYC(3); rt_int(0x21, 0x1c7b0047u);  /* 0047 int 0x21 */
  DS = POP();  /* 0049 pop ds */
  CYC(2); RETN();  /* 004a ret  */
}

void dos_1c7b_004b(void) {
  FN_ENTER(0x1c7b004bu);
  goto L_004b;
 L_0020:
  CYC(1); if (!CF) { goto L_0027; }  /* 0020 jae 0x27 */
  WR16(DS,0x1dac,AX);  /* 0022 mov word ptr [0x1dac], ax */
  AX = op_sbb16(AX, AX);  /* 0025 sbb ax, ax */
  CYC(2);
 L_0027:
  BP = POP();  /* 0027 pop bp */
  CYC(2); RETF();  /* 0028 retf  */
 L_004b:
  PUSH(BP);  /* 004b push bp */
  BP = SP;  /* 004c mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 004e sub sp, 4 */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0051 mov ax, word ptr [bp + 0xa] */
  AL = (uint8_t)(AL & 0x8f);  /* 0054 and al, 0x8f */
  /* 0056 cmp byte ptr [0x1daa], 3  -- folded into the jump below */
  CYC(7); if ((int8_t)RD8(DS,0x1daa) >= (int8_t)0x3) { goto L_005f; }  /* 005b jge 0x5f */
  AL = (uint8_t)(AL & 0x7);  /* 005d and al, 7 */
  CYC(1);
 L_005f:
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 005f mov word ptr [bp - 2], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0062 mov ax, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0065 mov word ptr [bp - 4], ax */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0068 mov al, byte ptr [bp - 2] */
  AL = op_and8(AL, 0xf3);  /* 006b and al, 0xf3 */
  AH = 0x3d;  /* 006d mov ah, 0x3d */
  CYC(7); CALL(dos_1c7b_0043, 0x0072);  /* 006f call 0x43 */
  CYC(1); if (CF) { goto L_008f; }  /* 0072 jb 0x8f */
  BX = AX;  /* 0074 mov bx, ax */
  AH = 0x3e;  /* 0076 mov ah, 0x3e */
  CYC(3); rt_int(0x21, 0x1c7b0078u);  /* 0078 int 0x21 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 007a mov bx, word ptr [bp - 2] */
  BX = (uint16_t)(BX & 0x500);  /* 007d and bx, 0x500 */
  op_sub16(BX, 0x500);  /* 0081 cmp bx, 0x500 */
  CYC(4); if (!ZF) { goto L_00b9; }  /* 0085 jne 0xb9 */
  AX = 0x50;  /* 0087 mov ax, 0x50 */
  CYC(1);
 L_008a:
  CF = 1;  /* 008a stc  */
  CYC(1);
 L_008b:
  SP = BP;  /* 008b mov sp, bp */
  CYC(2); POLL(); goto L_0020;  /* 008d jmp 0x20 */
 L_008f:
  op_sub16(AX, 0x2);  /* 008f cmp ax, 2 */
  CYC(2); if (!ZF) { POLL(); goto L_008a; }  /* 0092 jne 0x8a */
  op_and16(RD16(SS,(uint16_t)(BP - 0x2)), 0x100);  /* 0094 test word ptr [bp - 2], 0x100 */
  CYC(2); if (ZF) { POLL(); goto L_008a; }  /* 0099 je 0x8a */
  CX = 0;  /* 009b xor cx, cx */
  op_and8(RD8(SS,(uint16_t)(BP - 0x4)), 0x80);  /* 009d test byte ptr [bp - 4], 0x80 */
  CYC(3); if (!ZF) { goto L_00a4; }  /* 00a1 jne 0xa4 */
  CX = op_inc16(CX);  /* 00a3 inc cx */
  CYC(1);
 L_00a4:
  AH = 0x3c;  /* 00a4 mov ah, 0x3c */
  CYC(2); CALL(dos_1c7b_0043, 0x00a9);  /* 00a6 call 0x43 */
  CYC(1); if (CF) { POLL(); goto L_008b; }  /* 00a9 jb 0x8b */
  op_and8(RD8(SS,(uint16_t)(BP - 0x4)), 0x80);  /* 00ab test byte ptr [bp - 4], 0x80 */
  CYC(2); if (ZF) { POLL(); goto L_008b; }  /* 00af je 0x8b */
  BX = AX;  /* 00b1 mov bx, ax */
  AH = 0x3e;  /* 00b3 mov ah, 0x3e */
  CYC(3); rt_int(0x21, 0x1c7b00b5u);  /* 00b5 int 0x21 */
  CYC(1); if (CF) { POLL(); goto L_008b; }  /* 00b7 jb 0x8b */
 L_00b9:
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 00b9 mov al, byte ptr [bp - 2] */
  AL = op_and8(AL, 0xf3);  /* 00bc and al, 0xf3 */
  AH = 0x3d;  /* 00be mov ah, 0x3d */
  CYC(4); CALL(dos_1c7b_0043, 0x00c3);  /* 00c0 call 0x43 */
  CYC(1); if (CF) { POLL(); goto L_008b; }  /* 00c3 jb 0x8b */
  CX = 0;  /* 00c5 xor cx, cx */
  BX = AX;  /* 00c7 mov bx, ax */
  op_and16(RD16(SS,(uint16_t)(BP - 0x2)), 0x200);  /* 00c9 test word ptr [bp - 2], 0x200 */
  CYC(4); if (ZF) { goto L_00d8; }  /* 00ce je 0xd8 */
  AH = 0x40;  /* 00d0 mov ah, 0x40 */
  CYC(2); rt_int(0x21, 0x1c7b00d2u);  /* 00d2 int 0x21 */
  CYC(1); if (CF) { POLL(); goto L_008b; }  /* 00d4 jb 0x8b */
  CYC(1); goto L_00e8;  /* 00d6 jmp 0xe8 */
 L_00d8:
  op_and16(RD16(SS,(uint16_t)(BP - 0x2)), 0x8);  /* 00d8 test word ptr [bp - 2], 8 */
  CYC(2); if (ZF) { goto L_00e8; }  /* 00dd je 0xe8 */
  DX = CX;  /* 00df mov dx, cx */
  AX = 0x4202;  /* 00e1 mov ax, 0x4202 */
  CYC(3); rt_int(0x21, 0x1c7b00e4u);  /* 00e4 int 0x21 */
  CYC(1); if (CF) { POLL(); goto L_008b; }  /* 00e6 jb 0x8b */
 L_00e8:
  AX = BX;  /* 00e8 mov ax, bx */
  SP = BP;  /* 00ea mov sp, bp */
  BP = POP();  /* 00ec pop bp */
  CYC(4); RETF();  /* 00ed retf  */
}

void dos_1c7b_00ee(void) {
  FN_ENTER(0x1c7b00eeu);
  goto L_00ee;
 L_0020:
  CYC(1); if (!CF) { goto L_0027; }  /* 0020 jae 0x27 */
  WR16(DS,0x1dac,AX);  /* 0022 mov word ptr [0x1dac], ax */
  AX = op_sbb16(AX, AX);  /* 0025 sbb ax, ax */
  CYC(2);
 L_0027:
  BP = POP();  /* 0027 pop bp */
  CYC(2); RETF();  /* 0028 retf  */
 L_0068:
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0068 mov al, byte ptr [bp - 2] */
  AL = op_and8(AL, 0xf3);  /* 006b and al, 0xf3 */
  AH = 0x3d;  /* 006d mov ah, 0x3d */
  CYC(4); CALL(dos_1c7b_0043, 0x0072);  /* 006f call 0x43 */
  CYC(1); if (CF) { goto L_008f; }  /* 0072 jb 0x8f */
  BX = AX;  /* 0074 mov bx, ax */
  AH = 0x3e;  /* 0076 mov ah, 0x3e */
  CYC(3); rt_int(0x21, 0x1c7b0078u);  /* 0078 int 0x21 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 007a mov bx, word ptr [bp - 2] */
  BX = (uint16_t)(BX & 0x500);  /* 007d and bx, 0x500 */
  op_sub16(BX, 0x500);  /* 0081 cmp bx, 0x500 */
  CYC(4); if (!ZF) { goto L_00b9; }  /* 0085 jne 0xb9 */
  AX = 0x50;  /* 0087 mov ax, 0x50 */
  CYC(1);
 L_008a:
  CF = 1;  /* 008a stc  */
  CYC(1);
 L_008b:
  SP = BP;  /* 008b mov sp, bp */
  CYC(2); POLL(); goto L_0020;  /* 008d jmp 0x20 */
 L_008f:
  op_sub16(AX, 0x2);  /* 008f cmp ax, 2 */
  CYC(2); if (!ZF) { POLL(); goto L_008a; }  /* 0092 jne 0x8a */
  op_and16(RD16(SS,(uint16_t)(BP - 0x2)), 0x100);  /* 0094 test word ptr [bp - 2], 0x100 */
  CYC(2); if (ZF) { POLL(); goto L_008a; }  /* 0099 je 0x8a */
  CX = 0;  /* 009b xor cx, cx */
  op_and8(RD8(SS,(uint16_t)(BP - 0x4)), 0x80);  /* 009d test byte ptr [bp - 4], 0x80 */
  CYC(3); if (!ZF) { goto L_00a4; }  /* 00a1 jne 0xa4 */
  CX = op_inc16(CX);  /* 00a3 inc cx */
  CYC(1);
 L_00a4:
  AH = 0x3c;  /* 00a4 mov ah, 0x3c */
  CYC(2); CALL(dos_1c7b_0043, 0x00a9);  /* 00a6 call 0x43 */
  CYC(1); if (CF) { POLL(); goto L_008b; }  /* 00a9 jb 0x8b */
  op_and8(RD8(SS,(uint16_t)(BP - 0x4)), 0x80);  /* 00ab test byte ptr [bp - 4], 0x80 */
  CYC(2); if (ZF) { POLL(); goto L_008b; }  /* 00af je 0x8b */
  BX = AX;  /* 00b1 mov bx, ax */
  AH = 0x3e;  /* 00b3 mov ah, 0x3e */
  CYC(3); rt_int(0x21, 0x1c7b00b5u);  /* 00b5 int 0x21 */
  CYC(1); if (CF) { POLL(); goto L_008b; }  /* 00b7 jb 0x8b */
 L_00b9:
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 00b9 mov al, byte ptr [bp - 2] */
  AL = op_and8(AL, 0xf3);  /* 00bc and al, 0xf3 */
  AH = 0x3d;  /* 00be mov ah, 0x3d */
  CYC(4); CALL(dos_1c7b_0043, 0x00c3);  /* 00c0 call 0x43 */
  CYC(1); if (CF) { POLL(); goto L_008b; }  /* 00c3 jb 0x8b */
  CX = 0;  /* 00c5 xor cx, cx */
  BX = AX;  /* 00c7 mov bx, ax */
  op_and16(RD16(SS,(uint16_t)(BP - 0x2)), 0x200);  /* 00c9 test word ptr [bp - 2], 0x200 */
  CYC(4); if (ZF) { goto L_00d8; }  /* 00ce je 0xd8 */
  AH = 0x40;  /* 00d0 mov ah, 0x40 */
  CYC(2); rt_int(0x21, 0x1c7b00d2u);  /* 00d2 int 0x21 */
  CYC(1); if (CF) { POLL(); goto L_008b; }  /* 00d4 jb 0x8b */
  CYC(1); goto L_00e8;  /* 00d6 jmp 0xe8 */
 L_00d8:
  op_and16(RD16(SS,(uint16_t)(BP - 0x2)), 0x8);  /* 00d8 test word ptr [bp - 2], 8 */
  CYC(2); if (ZF) { goto L_00e8; }  /* 00dd je 0xe8 */
  DX = CX;  /* 00df mov dx, cx */
  AX = 0x4202;  /* 00e1 mov ax, 0x4202 */
  CYC(3); rt_int(0x21, 0x1c7b00e4u);  /* 00e4 int 0x21 */
  CYC(1); if (CF) { POLL(); goto L_008b; }  /* 00e6 jb 0x8b */
 L_00e8:
  AX = BX;  /* 00e8 mov ax, bx */
  SP = BP;  /* 00ea mov sp, bp */
  BP = POP();  /* 00ec pop bp */
  CYC(4); RETF();  /* 00ed retf  */
 L_00ee:
  PUSH(BP);  /* 00ee push bp */
  BP = SP;  /* 00ef mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 00f1 sub sp, 4 */
  op_sub8(RD8(DS,0x1daa), 0x3);  /* 00f4 cmp byte ptr [0x1daa], 3 */
  CYC(5); if ((SF==OF)) { goto L_0100; }  /* 00f9 jge 0x100 */
  AX = 0x16;  /* 00fb mov ax, 0x16 */
  CYC(2); POLL(); goto L_008a;  /* 00fe jmp 0x8a */
 L_0100:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0100 mov ax, word ptr [bp + 0xa] */
  AL = (uint8_t)(AL & 0x8f);  /* 0103 and al, 0x8f */
  BX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0105 mov bx, word ptr [bp + 0xc] */
  BL = (uint8_t)(BL & 0x70);  /* 0108 and bl, 0x70 */
  AL = (uint8_t)(AL | BL);  /* 010b or al, bl */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 010d mov word ptr [bp - 2], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0110 mov ax, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0113 mov word ptr [bp - 4], ax */
  CYC(9); POLL(); goto L_0068;  /* 0116 jmp 0x68 */
}

void dos_1c7b_0119(void) {
  FN_ENTER(0x1c7b0119u);
  PUSH(BP);  /* 0119 push bp */
  BP = SP;  /* 011a mov bp, sp */
  CL = RD8(SS,(uint16_t)(BP + 0xa));  /* 011c mov cl, byte ptr [bp + 0xa] */
  CL = op_rol8(CL, 1);  /* 011f rol cl, 1 */
  CL = (uint8_t)(CL + 1);  /* 0121 inc cl */
  CX = op_and16(CX, 0x1);  /* 0123 and cx, 1 */
  CYC(7); goto L_012e;  /* 0126 jmp 0x12e */
 L_012e:
  AH = 0x3c;  /* 012e mov ah, 0x3c */
  PUSH(DS);  /* 0130 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 0131 lds dx, ptr [bp + 6] */
  CYC(4); rt_int(0x21, 0x1c7b0134u);  /* 0134 int 0x21 */
  DS = POP();  /* 0136 pop ds */
  CYC(2); if (!CF) { goto L_013e; }  /* 0137 jae 0x13e */
  WR16(DS,0x1dac,AX);  /* 0139 mov word ptr [0x1dac], ax */
  AX = op_sbb16(AX, AX);  /* 013c sbb ax, ax */
  CYC(2);
 L_013e:
  BP = POP();  /* 013e pop bp */
  CYC(2); RETF();  /* 013f retf  */
}

void dos_1c7b_0128(void) {
  FN_ENTER(0x1c7b0128u);
  PUSH(BP);  /* 0128 push bp */
  BP = SP;  /* 0129 mov bp, sp */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 012b mov cx, word ptr [bp + 0xa] */
  AH = 0x3c;  /* 012e mov ah, 0x3c */
  PUSH(DS);  /* 0130 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 0131 lds dx, ptr [bp + 6] */
  CYC(7); rt_int(0x21, 0x1c7b0134u);  /* 0134 int 0x21 */
  DS = POP();  /* 0136 pop ds */
  CYC(2); if (!CF) { goto L_013e; }  /* 0137 jae 0x13e */
  WR16(DS,0x1dac,AX);  /* 0139 mov word ptr [0x1dac], ax */
  AX = op_sbb16(AX, AX);  /* 013c sbb ax, ax */
  CYC(2);
 L_013e:
  BP = POP();  /* 013e pop bp */
  CYC(2); RETF();  /* 013f retf  */
}

void dos_1c7b_0140(void) {
  FN_ENTER(0x1c7b0140u);
  PUSH(BP);  /* 0140 push bp */
  BP = SP;  /* 0141 mov bp, sp */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0143 mov bx, word ptr [bp + 6] */
  AH = 0x3e;  /* 0146 mov ah, 0x3e */
  CYC(5); rt_int(0x21, 0x1c7b0148u);  /* 0148 int 0x21 */
  CYC(1); goto L_0166;  /* 014a jmp 0x166 */
 L_0166:
  BP = POP();  /* 0166 pop bp */
  CYC(2); if (!CF) { goto L_016c; }  /* 0167 jae 0x16c */
  WR16(DS,0x1dac,AX);  /* 0169 mov word ptr [0x1dac], ax */
  CYC(1);
 L_016c:
  AX = op_sbb16(AX, AX);  /* 016c sbb ax, ax */
  CYC(2); RETF();  /* 016e retf  */
}

void dos_1c7b_014c(void) {
  FN_ENTER(0x1c7b014cu);
  ;  /* 014c nop  */
  PUSH(BP);  /* 014d push bp */
  BP = SP;  /* 014e mov bp, sp */
  PUSH(DI);  /* 0150 push di */
  AH = 0x56;  /* 0151 mov ah, 0x56 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0153 les di, ptr [bp + 0xa] */
  CYC(7); goto L_015e;  /* 0156 jmp 0x15e */
 L_015e:
  PUSH(DS);  /* 015e push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 015f lds dx, ptr [bp + 6] */
  CYC(3); rt_int(0x21, 0x1c7b0162u);  /* 0162 int 0x21 */
  DS = POP();  /* 0164 pop ds */
  DI = POP();  /* 0165 pop di */
  BP = POP();  /* 0166 pop bp */
  CYC(4); if (!CF) { goto L_016c; }  /* 0167 jae 0x16c */
  WR16(DS,0x1dac,AX);  /* 0169 mov word ptr [0x1dac], ax */
  CYC(1);
 L_016c:
  AX = op_sbb16(AX, AX);  /* 016c sbb ax, ax */
  CYC(2); RETF();  /* 016e retf  */
}

void dos_1c7b_0158(void) {
  FN_ENTER(0x1c7b0158u);
  PUSH(BP);  /* 0158 push bp */
  BP = SP;  /* 0159 mov bp, sp */
  PUSH(DI);  /* 015b push di */
  AH = 0x41;  /* 015c mov ah, 0x41 */
  PUSH(DS);  /* 015e push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 015f lds dx, ptr [bp + 6] */
  CYC(7); rt_int(0x21, 0x1c7b0162u);  /* 0162 int 0x21 */
  DS = POP();  /* 0164 pop ds */
  DI = POP();  /* 0165 pop di */
  BP = POP();  /* 0166 pop bp */
  CYC(4); if (!CF) { goto L_016c; }  /* 0167 jae 0x16c */
  WR16(DS,0x1dac,AX);  /* 0169 mov word ptr [0x1dac], ax */
  CYC(1);
 L_016c:
  AX = op_sbb16(AX, AX);  /* 016c sbb ax, ax */
  CYC(2); RETF();  /* 016e retf  */
}

void dos_1c7b_016f(void) {
  FN_ENTER(0x1c7b016fu);
  PUSH(BP);  /* 016f push bp */
  BP = SP;  /* 0170 mov bp, sp */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0172 mov bx, word ptr [bp + 6] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0175 mov dx, word ptr [bp + 8] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0178 mov cx, word ptr [bp + 0xa] */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 017b mov al, byte ptr [bp + 0xc] */
  AH = 0x42;  /* 017e mov ah, 0x42 */
  CYC(8); rt_int(0x21, 0x1c7b0180u);  /* 0180 int 0x21 */
  CYC(1); if (!CF) { goto L_018a; }  /* 0182 jae 0x18a */
  WR16(DS,0x1dac,AX);  /* 0184 mov word ptr [0x1dac], ax */
  AX = op_sbb16(AX, AX);  /* 0187 sbb ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0189 cdq  */
  CYC(3);
 L_018a:
  BP = POP();  /* 018a pop bp */
  CYC(2); RETF();  /* 018b retf  */
}

void dos_1c7b_018c(void) {
  FN_ENTER(0x1c7b018cu);
  PUSH(BP);  /* 018c push bp */
  BP = SP;  /* 018d mov bp, sp */
  PUSH(DS);  /* 018f push ds */
  SP = op_sub16(SP, 0x2c);  /* 0190 sub sp, 0x2c */
  PUSH(SS);  /* 0193 push ss */
  DS = POP();  /* 0194 pop ds */
  DX = (uint16_t)(BP - 0x2e);  /* 0195 lea dx, [bp - 0x2e] */
  AH = 0x1a;  /* 0198 mov ah, 0x1a */
  CYC(9); rt_int(0x21, 0x1c7b019au);  /* 019a int 0x21 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 019c lds dx, ptr [bp + 6] */
  CX = 0x6;  /* 019f mov cx, 6 */
  AH = 0x4e;  /* 01a2 mov ah, 0x4e */
  CYC(4); rt_int(0x21, 0x1c7b01a4u);  /* 01a4 int 0x21 */
  CYC(1); if (CF) { goto L_01b4; }  /* 01a6 jb 0x1b4 */
  DX = RD16(SS,(uint16_t)(BP - 0x12));  /* 01a8 mov dx, word ptr [bp - 0x12] */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 01ab mov ax, word ptr [bp - 0x14] */
  CYC(2);
 L_01ae:
  SP = op_add16(SP, 0x2c);  /* 01ae add sp, 0x2c */
  DS = POP();  /* 01b1 pop ds */
  BP = POP();  /* 01b2 pop bp */
  CYC(4); RETF();  /* 01b3 retf  */
 L_01b4:
  DS = RD16(SS,(uint16_t)(BP - 0x2));  /* 01b4 mov ds, word ptr [bp - 2] */
  WR16(DS,0x1dac,AX);  /* 01b7 mov word ptr [0x1dac], ax */
  AX = op_sbb16(AX, AX);  /* 01ba sbb ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 01bc cdq  */
  CYC(5); POLL(); goto L_01ae;  /* 01bd jmp 0x1ae */
}

void dos_1c7b_01bf(void) {
  FN_ENTER(0x1c7b01bfu);
  PUSH(BP);  /* 01bf push bp */
  BP = SP;  /* 01c0 mov bp, sp */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 01c2 mov bx, word ptr [bp + 6] */
  AX = 0x4400;  /* 01c5 mov ax, 0x4400 */
  CYC(5); rt_int(0x21, 0x1c7b01c8u);  /* 01c8 int 0x21 */
  CF = !CF;  /* 01ca cmc  */
  CYC(2); if (!CF) { goto L_01f0; }  /* 01cb jae 0x1f0 */
  AL = DL;  /* 01cd mov al, dl */
  AX = (uint16_t)(int8_t)AL;  /* 01cf cwde  */
  AL = AH;  /* 01d0 mov al, ah */
  BP = POP();  /* 01d2 pop bp */
  CYC(5); RETF();  /* 01d3 retf  */
 L_01f0:
  WR16(DS,0x1dac,AX);  /* 01f0 mov word ptr [0x1dac], ax */
  AX = op_sbb16(AX, AX);  /* 01f3 sbb ax, ax */
  BP = POP();  /* 01f5 pop bp */
  CYC(4); RETF();  /* 01f6 retf  */
}

void dos_1c7b_01d4(void) {
  FN_ENTER(0x1c7b01d4u);
  PUSH(BP);  /* 01d4 push bp */
  BP = SP;  /* 01d5 mov bp, sp */
  AX = 0x4300;  /* 01d7 mov ax, 0x4300 */
  PUSH(DS);  /* 01da push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 01db lds dx, ptr [bp + 6] */
  CYC(6); rt_int(0x21, 0x1c7b01deu);  /* 01de int 0x21 */
  DS = POP();  /* 01e0 pop ds */
  CYC(2); if (CF) { goto L_01f0; }  /* 01e1 jb 0x1f0 */
  op_and8(RD8(SS,(uint16_t)(BP + 0xa)), 0x2);  /* 01e3 test byte ptr [bp + 0xa], 2 */
  CYC(2); if (ZF) { goto L_01f3; }  /* 01e7 je 0x1f3 */
  CL = op_shr8(CL, 1);  /* 01e9 shr cl, 1 */
  CYC(2); if (!CF) { goto L_01f3; }  /* 01eb jae 0x1f3 */
  AX = 0x5;  /* 01ed mov ax, 5 */
  CYC(1);
 L_01f0:
  WR16(DS,0x1dac,AX);  /* 01f0 mov word ptr [0x1dac], ax */
  CYC(1);
 L_01f3:
  AX = op_sbb16(AX, AX);  /* 01f3 sbb ax, ax */
  BP = POP();  /* 01f5 pop bp */
  CYC(3); RETF();  /* 01f6 retf  */
}

void fpu_1c9a_0008(void) {
  FN_ENTER(0x1c9a0008u);
  fpu_init();  /* 0008 fninit  */
  CX = 0x14;  /* 000a mov cx, 0x14 */
  CYC(2);
 L_000d:
  CYC(1); if (--CX) { POLL(); goto L_000d; }  /* 000d loop 0xd */
  WR16(DS,0x1c98,fpu_cw);  /* 000f fnstcw word ptr [0x1c98] */
  CX = 0xa;  /* 0013 mov cx, 0xa */
  CYC(2);
 L_0016:
  CYC(1); if (--CX) { POLL(); goto L_0016; }  /* 0016 loop 0x16 */
  BX = 0;  /* 0018 xor bx, bx */
  AX = RD16(DS,0x1c98);  /* 001a mov ax, word ptr [0x1c98] */
  AH = (uint8_t)(AH & 0xf);  /* 001d and ah, 0xf */
  op_sub8(AH, 0x3);  /* 0020 cmp ah, 3 */
  CYC(5); if (!ZF) { goto L_0077; }  /* 0023 jne 0x77 */
  ;  /* 0025 wait  */
  WR16(DS,0x1c98,fpu_cw);  /* 0026 fnstcw word ptr [0x1c98] */
  BX = (uint16_t)(BX + 1);  /* 002a inc bx */
  ;  /* 002b wait  */
  WR8(DS,0x1c98,(uint8_t)(RD8(DS,0x1c98) & 0x7f));  /* 002c and byte ptr [0x1c98], 0x7f */
  ;  /* 0031 wait  */
  fpu_cw = RD16(DS,0x1c98);  /* 0032 fldcw word ptr [0x1c98] */
  ;  /* 0036 fdisi8087_nop  */
  ;  /* 0038 wait  */
  WR16(DS,0x1c98,fpu_cw);  /* 0039 fnstcw word ptr [0x1c98] */
  ;  /* 003d wait  */
  op_and8(RD8(DS,0x1c98), 0x80);  /* 003e test byte ptr [0x1c98], 0x80 */
  CYC(13); if (!ZF) { goto L_0077; }  /* 0043 jne 0x77 */
  BX = (uint16_t)(BX + 1);  /* 0045 inc bx */
  WR8(DS,0x1c98,(uint8_t)(RD8(DS,0x1c98) | 0xbf));  /* 0046 or byte ptr [0x1c98], 0xbf */
  WR16(DS,0x1c98,(uint16_t)(RD16(DS,0x1c98) & 0xefff));  /* 004b and word ptr [0x1c98], 0xefff */
  ;  /* 0051 wait  */
  fpu_cw = RD16(DS,0x1c98);  /* 0052 fldcw word ptr [0x1c98] */
  fpu_push(1.0);  /* 0056 fld1  */
  fpu_push(0.0);  /* 0058 fldz  */
  ST(0) = ST(0) / ST(1); fpu_pop();  /* 005a fdivp st(1) */
  fpu_push(ST(0));  /* 005c fld st(0) */
  ST(0) = -ST(0);  /* 005e fchs  */
  fpu_compare(ST(0), ST(1)); fpu_pop(); fpu_pop();  /* 0060 fcompp  */
  ;  /* 0062 wait  */
  AX = fpu_status();  /* 0063 fnstsw ax */
  WR16(DS,0x1c98,op_or16(RD16(DS,0x1c98), 0x1000));  /* 0065 or word ptr [0x1c98], 0x1000 */
  ;  /* 006b wait  */
  fpu_cw = RD16(DS,0x1c98);  /* 006c fldcw word ptr [0x1c98] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 0070 sahf  */
  CYC(18); if (ZF) { goto L_0074; }  /* 0071 je 0x74 */
  BX = op_inc16(BX);  /* 0073 inc bx */
  CYC(1);
 L_0074:
  ;  /* 0074 wait  */
  fpu_sw &= 0x7f00;  /* 0075 fnclex  */
  CYC(2);
 L_0077:
  WR16(DS,0x1c98,BX);  /* 0077 mov word ptr [0x1c98], bx */
  CYC(2); RETF();  /* 007b retf  */
}

void fn_1ca1_000c(void) {
  FN_ENTER(0x1ca1000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  PUSH(SI);  /* 000f push si */
  PUSH(DI);  /* 0010 push di */
  BX = DS;  /* 0011 mov bx, ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0013 les di, ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0016 lds si, ptr [bp + 0xa] */
  AX = DI;  /* 0019 mov ax, di */
  CX = RD16(SS,(uint16_t)(BP + 0xe));  /* 001b mov cx, word ptr [bp + 0xe] */
  /* 001e cmp si, di  -- folded into the jump below */
  CYC(11); if (SI > DI) { goto L_003b; }  /* 0020 ja 0x3b */
  DX = CX;  /* 0022 mov dx, cx */
  CX = (uint16_t)(CX & 0x1);  /* 0024 and cx, 1 */
  SI = (uint16_t)(SI + DX);  /* 0027 add si, dx */
  SI = (uint16_t)(SI - 1);  /* 0029 dec si */
  DI = (uint16_t)(DI + DX);  /* 002a add di, dx */
  DI = (uint16_t)(DI - 1);  /* 002c dec di */
  DF = 1;  /* 002d std  */
  CYC(8); str_movs8(1, DS);  /* 002e rep movsb byte ptr es:[di], byte ptr [si] */
  CX = DX;  /* 0030 mov cx, dx */
  CX = op_shr16(CX, 1);  /* 0032 shr cx, 1 */
  SI = (uint16_t)(SI - 1);  /* 0034 dec si */
  DI = op_dec16(DI);  /* 0035 dec di */
  CYC(5); str_movs16(1, DS);  /* 0036 rep movsw word ptr es:[di], word ptr [si] */
  DF = 0;  /* 0038 cld  */
  CYC(2); goto L_0043;  /* 0039 jmp 0x43 */
 L_003b:
  CX = op_shr16(CX, 1);  /* 003b shr cx, 1 */
  CYC(2); str_movs16(1, DS);  /* 003d rep movsw word ptr es:[di], word ptr [si] */
  CX = op_rcl16(CX, 1);  /* 003f rcl cx, 1 */
  CYC(2); str_movs8(1, DS);  /* 0041 rep movsb byte ptr es:[di], byte ptr [si] */
 L_0043:
  DS = BX;  /* 0043 mov ds, bx */
  DX = ES;  /* 0045 mov dx, es */
  DI = POP();  /* 0047 pop di */
  SI = POP();  /* 0048 pop si */
  BP = POP();  /* 0049 pop bp */
  CYC(6); RETF();  /* 004a retf  */
}

void io_1ca5_000b(void) {
  FN_ENTER(0x1ca5000bu);
  WR8(DS,(uint16_t)(DI - 0x75),op_add8(RD8(DS,(uint16_t)(DI - 0x75)), DL));  /* 000b add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 000e in al, dx */
  PUSH(SI);  /* 000f push si */
  PUSH(DI);  /* 0010 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0011 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0014 mov di, word ptr [bp + 8] */
  PUSH(0xf);  /* 0017 push 0xf */
  CYC(6); CALLF(fn_218c_00d7, 0x001e, SEG(0x1ca5));  /* 0019 lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 001e inc sp */
  SP = op_inc16(SP);  /* 001f inc sp */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0020 mov al, byte ptr [bp + 0xa] */
  AX = (uint16_t)(int8_t)AL;  /* 0023 cwde  */
  PUSH(AX);  /* 0024 push ax */
  CYC(6); CALLF(fn_218c_00b5, 0x002a, SEG(0x1ca5));  /* 0025 lcall 0x218c, 0xb5 */
  SP = (uint16_t)(SP + 1);  /* 002a inc sp */
  SP = op_inc16(SP);  /* 002b inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 002c push word ptr [bp + 0xc] */
  PUSH(DI);  /* 002f push di */
  PUSH(SI);  /* 0030 push si */
  CYC(6); CALLF(io_1931_030f, 0x0036, SEG(0x1ca5));  /* 0031 lcall 0x1931, 0x30f */
  SP = op_add16(SP, 0x6);  /* 0036 add sp, 6 */
  PUSH(0xff);  /* 0039 push 0xff */
  CYC(3); CALLF(fn_218c_011b, 0x0041, SEG(0x1ca5));  /* 003c lcall 0x218c, 0x11b */
  SP = (uint16_t)(SP + 1);  /* 0041 inc sp */
  SP = op_inc16(SP);  /* 0042 inc sp */
  PUSH(0x0);  /* 0043 push 0 */
  CYC(4); CALLF(fn_218c_00d7, 0x004a, SEG(0x1ca5));  /* 0045 lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 004a inc sp */
  SP = op_inc16(SP);  /* 004b inc sp */
  DI = POP();  /* 004c pop di */
  SI = POP();  /* 004d pop si */
  BP = POP();  /* 004e pop bp */
  CYC(6); RETF();  /* 004f retf  */
}

void fn_1ca5_0050(void) {
  FN_ENTER(0x1ca50050u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x18);  /* 0050 enter 0x18, 0 */
  PUSH(SI);  /* 0054 push si */
  PUSH(DI);  /* 0055 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0056 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0059 mov di, word ptr [bp + 8] */
  PUSH(0xf);  /* 005c push 0xf */
  CYC(7); CALLF(fn_218c_00d7, 0x0063, SEG(0x1ca5));  /* 005e lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 0063 inc sp */
  SP = op_inc16(SP);  /* 0064 inc sp */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0065 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 0068 cwde  */
  PUSH(AX);  /* 0069 push ax */
  CYC(6); CALLF(fn_218c_00b5, 0x006f, SEG(0x1ca5));  /* 006a lcall 0x218c, 0xb5 */
  SP = (uint16_t)(SP + 1);  /* 006f inc sp */
  SP = (uint16_t)(SP + 1);  /* 0070 inc sp */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0071 mov ax, word ptr [bp + 0xa] */
  AX = op_sub16(AX, SI);  /* 0074 sub ax, si */
  PUSH(AX);  /* 0076 push ax */
  CYC(6); CALLF(fn_1061_000c, 0x007c, SEG(0x1ca5));  /* 0077 lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 007c inc sp */
  SP = (uint16_t)(SP + 1);  /* 007d inc sp */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 007e mov word ptr [bp - 0x18], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0081 mov cx, word ptr [bp + 0xc] */
  CX = op_sub16(CX, DI);  /* 0084 sub cx, di */
  PUSH(CX);  /* 0086 push cx */
  CYC(7); CALLF(fn_1061_000c, 0x008c, SEG(0x1ca5));  /* 0087 lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 008c inc sp */
  SP = (uint16_t)(SP + 1);  /* 008d inc sp */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 008e mov word ptr [bp - 0x16], ax */
  /* 0091 cmp word ptr [bp - 0x18], ax  -- folded into the jump below */
  CYC(5); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x18)) >= (int16_t)AX) { goto L_0099; }  /* 0094 jge 0x99 */
  CYC(1); goto L_016d;  /* 0096 jmp 0x16d */
 L_0099:
  CX = SI;  /* 0099 mov cx, si */
  /* 009b cmp cx, word ptr [bp + 0xa]  -- folded into the jump below */
  CYC(3); if ((int16_t)CX <= (int16_t)RD16(SS,(uint16_t)(BP + 0xa))) { goto L_00cf; }  /* 009e jle 0xcf */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00a0 mov dx, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 00a3 mov word ptr [bp - 0xe], dx */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 00a6 mov dx, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 00a9 mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 00ac mov word ptr [bp - 0xa], cx */
  AX = op_or16(AX, AX);  /* 00af or ax, ax */
  CYC(7); if (!ZF) { goto L_00ba; }  /* 00b1 jne 0xba */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 00b3 mov word ptr [bp - 6], 0 */
  CYC(2); goto L_00ff;  /* 00b8 jmp 0xff */
 L_00ba:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 00ba mov ax, word ptr [bp + 0xc] */
  /* 00bd cmp ax, di  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)DI) { goto L_00c8; }  /* 00bf jle 0xc8 */
  WR16(SS,(uint16_t)(BP - 0x6),0xffff);  /* 00c1 mov word ptr [bp - 6], 0xffff */
  CYC(2); goto L_00ff;  /* 00c6 jmp 0xff */
 L_00c8:
  WR16(SS,(uint16_t)(BP - 0x6),0x1);  /* 00c8 mov word ptr [bp - 6], 1 */
  CYC(2); goto L_00ff;  /* 00cd jmp 0xff */
 L_00cf:
  AX = SI;  /* 00cf mov ax, si */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 00d1 mov word ptr [bp - 0xe], ax */
  AX = DI;  /* 00d4 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 00d6 mov word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00d9 mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 00dc mov word ptr [bp - 0xa], ax */
  /* 00df cmp word ptr [bp - 0x16], 0  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x16)) != 0x0) { goto L_00ec; }  /* 00e3 jne 0xec */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 00e5 mov word ptr [bp - 6], 0 */
  CYC(2); goto L_00ff;  /* 00ea jmp 0xff */
 L_00ec:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 00ec mov ax, word ptr [bp + 0xc] */
  /* 00ef cmp ax, di  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)DI) { goto L_00fa; }  /* 00f1 jle 0xfa */
  WR16(SS,(uint16_t)(BP - 0x6),0x1);  /* 00f3 mov word ptr [bp - 6], 1 */
  CYC(2); goto L_00ff;  /* 00f8 jmp 0xff */
 L_00fa:
  WR16(SS,(uint16_t)(BP - 0x6),0xffff);  /* 00fa mov word ptr [bp - 6], 0xffff */
  CYC(1);
 L_00ff:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 00ff mov ax, word ptr [bp - 0x16] */
  AX = (uint16_t)(AX << 1);  /* 0102 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0104 mov word ptr [bp - 0x14], ax */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x18)));  /* 0107 sub ax, word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 010a mov word ptr [bp - 0x10], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 010d mov ax, word ptr [bp - 0x16] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x18)));  /* 0110 sub ax, word ptr [bp - 0x18] */
  AX = op_shl16(AX, 1);  /* 0113 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0115 mov word ptr [bp - 0x12], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0118 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 011b push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 011e push word ptr [bp - 0xe] */
  CYC(13); CALLF(io_1931_030f, 0x0126, SEG(0x1ca5));  /* 0121 lcall 0x1931, 0x30f */
  SP = (uint16_t)(SP + 0x6);  /* 0126 add sp, 6 */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0129 mov byte ptr [bp - 2], al */
  CYC(2);
 L_012c:
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 012c mov ax, word ptr [bp - 0xe] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 012f cmp ax, word ptr [bp - 0xa] */
  CYC(3); if ((SF!=OF)) { goto L_0137; }  /* 0132 jl 0x137 */
  CYC(1); goto L_023f;  /* 0134 jmp 0x23f */
 L_0137:
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) + 1));  /* 0137 inc word ptr [bp - 0xe] */
  /* 013a cmp word ptr [bp - 0x10], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0x10)) - 0x0) >= 0) { goto L_0148; }  /* 013e jns 0x148 */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0140 mov ax, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0x10),op_add16(RD16(SS,(uint16_t)(BP - 0x10)), AX));  /* 0143 add word ptr [bp - 0x10], ax */
  CYC(3); goto L_0157;  /* 0146 jmp 0x157 */
 L_0148:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0148 mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + AX));  /* 014b add word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 014e mov ax, word ptr [bp - 0x10] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x12)));  /* 0151 add ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0154 mov word ptr [bp - 0x10], ax */
  CYC(5);
 L_0157:
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0157 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 015a push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 015d push word ptr [bp - 0xe] */
  CYC(4); CALLF(io_1931_030f, 0x0165, SEG(0x1ca5));  /* 0160 lcall 0x1931, 0x30f */
  SP = (uint16_t)(SP + 0x6);  /* 0165 add sp, 6 */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0168 mov byte ptr [bp - 2], al */
  CYC(3); POLL(); goto L_012c;  /* 016b jmp 0x12c */
 L_016d:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 016d mov ax, word ptr [bp + 0xc] */
  /* 0170 cmp di, ax  -- folded into the jump below */
  CYC(3); if ((int16_t)DI <= (int16_t)AX) { goto L_01a4; }  /* 0172 jle 0x1a4 */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0174 mov cx, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 0177 mov word ptr [bp - 0xe], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 017a mov word ptr [bp - 0xc], ax */
  AX = DI;  /* 017d mov ax, di */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 017f mov word ptr [bp - 8], ax */
  /* 0182 cmp word ptr [bp - 0x18], 0  -- folded into the jump below */
  CYC(7); if (RD16(SS,(uint16_t)(BP - 0x18)) != 0x0) { goto L_018f; }  /* 0186 jne 0x18f */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 0188 mov word ptr [bp - 4], 0 */
  CYC(2); goto L_01d4;  /* 018d jmp 0x1d4 */
 L_018f:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 018f mov ax, word ptr [bp + 0xa] */
  /* 0192 cmp ax, si  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)SI) { goto L_019d; }  /* 0194 jle 0x19d */
  WR16(SS,(uint16_t)(BP - 0x4),0xffff);  /* 0196 mov word ptr [bp - 4], 0xffff */
  CYC(2); goto L_01d4;  /* 019b jmp 0x1d4 */
 L_019d:
  WR16(SS,(uint16_t)(BP - 0x4),0x1);  /* 019d mov word ptr [bp - 4], 1 */
  CYC(2); goto L_01d4;  /* 01a2 jmp 0x1d4 */
 L_01a4:
  AX = SI;  /* 01a4 mov ax, si */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 01a6 mov word ptr [bp - 0xe], ax */
  AX = DI;  /* 01a9 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 01ab mov word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 01ae mov ax, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 01b1 mov word ptr [bp - 8], ax */
  /* 01b4 cmp word ptr [bp - 0x18], 0  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x18)) != 0x0) { goto L_01c1; }  /* 01b8 jne 0x1c1 */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 01ba mov word ptr [bp - 4], 0 */
  CYC(2); goto L_01d4;  /* 01bf jmp 0x1d4 */
 L_01c1:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 01c1 mov ax, word ptr [bp + 0xa] */
  /* 01c4 cmp ax, si  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)SI) { goto L_01cf; }  /* 01c6 jle 0x1cf */
  WR16(SS,(uint16_t)(BP - 0x4),0x1);  /* 01c8 mov word ptr [bp - 4], 1 */
  CYC(2); goto L_01d4;  /* 01cd jmp 0x1d4 */
 L_01cf:
  WR16(SS,(uint16_t)(BP - 0x4),0xffff);  /* 01cf mov word ptr [bp - 4], 0xffff */
  CYC(1);
 L_01d4:
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 01d4 mov ax, word ptr [bp - 0x18] */
  AX = (uint16_t)(AX << 1);  /* 01d7 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 01d9 mov word ptr [bp - 0x14], ax */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x16)));  /* 01dc sub ax, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 01df mov word ptr [bp - 0x10], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 01e2 mov ax, word ptr [bp - 0x18] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x16)));  /* 01e5 sub ax, word ptr [bp - 0x16] */
  AX = op_shl16(AX, 1);  /* 01e8 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 01ea mov word ptr [bp - 0x12], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 01ed push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 01f0 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 01f3 push word ptr [bp - 0xe] */
  CYC(13); CALLF(io_1931_030f, 0x01fb, SEG(0x1ca5));  /* 01f6 lcall 0x1931, 0x30f */
  SP = (uint16_t)(SP + 0x6);  /* 01fb add sp, 6 */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 01fe mov byte ptr [bp - 2], al */
  CYC(2);
 L_0201:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0201 mov ax, word ptr [bp - 0xc] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0204 cmp ax, word ptr [bp - 8] */
  CYC(3); if ((SF==OF)) { goto L_023f; }  /* 0207 jge 0x23f */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0209 inc word ptr [bp - 0xc] */
  /* 020c cmp word ptr [bp - 0x10], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0x10)) - 0x0) >= 0) { goto L_021a; }  /* 0210 jns 0x21a */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0212 mov ax, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0x10),op_add16(RD16(SS,(uint16_t)(BP - 0x10)), AX));  /* 0215 add word ptr [bp - 0x10], ax */
  CYC(3); goto L_0229;  /* 0218 jmp 0x229 */
 L_021a:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 021a mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) + AX));  /* 021d add word ptr [bp - 0xe], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0220 mov ax, word ptr [bp - 0x10] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x12)));  /* 0223 add ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0226 mov word ptr [bp - 0x10], ax */
  CYC(5);
 L_0229:
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0229 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 022c push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 022f push word ptr [bp - 0xe] */
  CYC(4); CALLF(io_1931_030f, 0x0237, SEG(0x1ca5));  /* 0232 lcall 0x1931, 0x30f */
  SP = (uint16_t)(SP + 0x6);  /* 0237 add sp, 6 */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 023a mov byte ptr [bp - 2], al */
  CYC(3); POLL(); goto L_0201;  /* 023d jmp 0x201 */
 L_023f:
  PUSH(0xff);  /* 023f push 0xff */
  CYC(2); CALLF(fn_218c_011b, 0x0247, SEG(0x1ca5));  /* 0242 lcall 0x218c, 0x11b */
  SP = (uint16_t)(SP + 1);  /* 0247 inc sp */
  SP = op_inc16(SP);  /* 0248 inc sp */
  PUSH(0x0);  /* 0249 push 0 */
  CYC(4); CALLF(fn_218c_00d7, 0x0250, SEG(0x1ca5));  /* 024b lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 0250 inc sp */
  SP = op_inc16(SP);  /* 0251 inc sp */
  DI = POP();  /* 0252 pop di */
  SI = POP();  /* 0253 pop si */
  SP = BP; BP = POP();  /* 0254 leave  */
  CYC(6); RETF();  /* 0255 retf  */
}

void fn_1ca5_0256(void) {
  FN_ENTER(0x1ca50256u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x16);  /* 0256 enter 0x16, 0 */
  PUSH(SI);  /* 025a push si */
  PUSH(DI);  /* 025b push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 025c mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 025f mov di, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0262 mov ax, word ptr [bp + 0xa] */
  AX = op_sub16(AX, SI);  /* 0265 sub ax, si */
  PUSH(AX);  /* 0267 push ax */
  CYC(9); CALLF(fn_1061_000c, 0x026d, SEG(0x1ca5));  /* 0268 lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 026d inc sp */
  SP = (uint16_t)(SP + 1);  /* 026e inc sp */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 026f mov word ptr [bp - 0x16], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0272 mov cx, word ptr [bp + 0xc] */
  CX = op_sub16(CX, DI);  /* 0275 sub cx, di */
  PUSH(CX);  /* 0277 push cx */
  CYC(7); CALLF(fn_1061_000c, 0x027d, SEG(0x1ca5));  /* 0278 lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 027d inc sp */
  SP = (uint16_t)(SP + 1);  /* 027e inc sp */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 027f mov word ptr [bp - 0x14], ax */
  /* 0282 cmp word ptr [bp - 0x16], ax  -- folded into the jump below */
  CYC(5); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x16)) >= (int16_t)AX) { goto L_028a; }  /* 0285 jge 0x28a */
  CYC(1); goto L_0362;  /* 0287 jmp 0x362 */
 L_028a:
  CX = SI;  /* 028a mov cx, si */
  /* 028c cmp cx, word ptr [bp + 0xa]  -- folded into the jump below */
  CYC(3); if ((int16_t)CX <= (int16_t)RD16(SS,(uint16_t)(BP + 0xa))) { goto L_02c0; }  /* 028f jle 0x2c0 */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0291 mov dx, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0294 mov word ptr [bp - 0xc], dx */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0297 mov dx, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 029a mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 029d mov word ptr [bp - 8], cx */
  AX = op_or16(AX, AX);  /* 02a0 or ax, ax */
  CYC(7); if (!ZF) { goto L_02ab; }  /* 02a2 jne 0x2ab */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 02a4 mov word ptr [bp - 4], 0 */
  CYC(2); goto L_02f0;  /* 02a9 jmp 0x2f0 */
 L_02ab:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 02ab mov ax, word ptr [bp + 0xc] */
  /* 02ae cmp ax, di  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)DI) { goto L_02b9; }  /* 02b0 jle 0x2b9 */
  WR16(SS,(uint16_t)(BP - 0x4),0xffff);  /* 02b2 mov word ptr [bp - 4], 0xffff */
  CYC(2); goto L_02f0;  /* 02b7 jmp 0x2f0 */
 L_02b9:
  WR16(SS,(uint16_t)(BP - 0x4),0x1);  /* 02b9 mov word ptr [bp - 4], 1 */
  CYC(2); goto L_02f0;  /* 02be jmp 0x2f0 */
 L_02c0:
  AX = SI;  /* 02c0 mov ax, si */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 02c2 mov word ptr [bp - 0xc], ax */
  AX = DI;  /* 02c5 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 02c7 mov word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 02ca mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 02cd mov word ptr [bp - 8], ax */
  /* 02d0 cmp word ptr [bp - 0x14], 0  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x14)) != 0x0) { goto L_02dd; }  /* 02d4 jne 0x2dd */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 02d6 mov word ptr [bp - 4], 0 */
  CYC(2); goto L_02f0;  /* 02db jmp 0x2f0 */
 L_02dd:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 02dd mov ax, word ptr [bp + 0xc] */
  /* 02e0 cmp ax, di  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)DI) { goto L_02eb; }  /* 02e2 jle 0x2eb */
  WR16(SS,(uint16_t)(BP - 0x4),0x1);  /* 02e4 mov word ptr [bp - 4], 1 */
  CYC(2); goto L_02f0;  /* 02e9 jmp 0x2f0 */
 L_02eb:
  WR16(SS,(uint16_t)(BP - 0x4),0xffff);  /* 02eb mov word ptr [bp - 4], 0xffff */
  CYC(1);
 L_02f0:
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 02f0 mov ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(AX << 1);  /* 02f3 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 02f5 mov word ptr [bp - 0x12], ax */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x16)));  /* 02f8 sub ax, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 02fb mov word ptr [bp - 0xe], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 02fe mov ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x16)));  /* 0301 sub ax, word ptr [bp - 0x16] */
  AX = op_shl16(AX, 1);  /* 0304 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0306 mov word ptr [bp - 0x10], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0309 push word ptr [bp + 0x10] */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 030c mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 030f cwde  */
  PUSH(AX);  /* 0310 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0311 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0314 push word ptr [bp - 0xc] */
  CYC(16); CALLF(fn_1931_035b, 0x031c, SEG(0x1ca5));  /* 0317 lcall 0x1931, 0x35b */
  SP = (uint16_t)(SP + 0x8);  /* 031c add sp, 8 */
  CYC(1);
 L_031f:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 031f mov ax, word ptr [bp - 0xc] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0322 cmp ax, word ptr [bp - 8] */
  CYC(3); if ((SF!=OF)) { goto L_032a; }  /* 0325 jl 0x32a */
  CYC(1); goto L_0438;  /* 0327 jmp 0x438 */
 L_032a:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 032a inc word ptr [bp - 0xc] */
  /* 032d cmp word ptr [bp - 0xe], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0xe)) - 0x0) >= 0) { goto L_033b; }  /* 0331 jns 0x33b */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0333 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0xe),op_add16(RD16(SS,(uint16_t)(BP - 0xe)), AX));  /* 0336 add word ptr [bp - 0xe], ax */
  CYC(3); goto L_034a;  /* 0339 jmp 0x34a */
 L_033b:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 033b mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + AX));  /* 033e add word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0341 mov ax, word ptr [bp - 0xe] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x10)));  /* 0344 add ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0347 mov word ptr [bp - 0xe], ax */
  CYC(5);
 L_034a:
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 034a push word ptr [bp + 0x10] */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 034d mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 0350 cwde  */
  PUSH(AX);  /* 0351 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0352 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0355 push word ptr [bp - 0xc] */
  CYC(7); CALLF(fn_1931_035b, 0x035d, SEG(0x1ca5));  /* 0358 lcall 0x1931, 0x35b */
  SP = (uint16_t)(SP + 0x8);  /* 035d add sp, 8 */
  CYC(2); POLL(); goto L_031f;  /* 0360 jmp 0x31f */
 L_0362:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0362 mov ax, word ptr [bp + 0xc] */
  /* 0365 cmp di, ax  -- folded into the jump below */
  CYC(3); if ((int16_t)DI <= (int16_t)AX) { goto L_0399; }  /* 0367 jle 0x399 */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0369 mov cx, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 036c mov word ptr [bp - 0xc], cx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 036f mov word ptr [bp - 0xa], ax */
  AX = DI;  /* 0372 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0374 mov word ptr [bp - 6], ax */
  /* 0377 cmp word ptr [bp - 0x16], 0  -- folded into the jump below */
  CYC(7); if (RD16(SS,(uint16_t)(BP - 0x16)) != 0x0) { goto L_0384; }  /* 037b jne 0x384 */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 037d mov word ptr [bp - 2], 0 */
  CYC(2); goto L_03c9;  /* 0382 jmp 0x3c9 */
 L_0384:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0384 mov ax, word ptr [bp + 0xa] */
  /* 0387 cmp ax, si  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)SI) { goto L_0392; }  /* 0389 jle 0x392 */
  WR16(SS,(uint16_t)(BP - 0x2),0xffff);  /* 038b mov word ptr [bp - 2], 0xffff */
  CYC(2); goto L_03c9;  /* 0390 jmp 0x3c9 */
 L_0392:
  WR16(SS,(uint16_t)(BP - 0x2),0x1);  /* 0392 mov word ptr [bp - 2], 1 */
  CYC(2); goto L_03c9;  /* 0397 jmp 0x3c9 */
 L_0399:
  AX = SI;  /* 0399 mov ax, si */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 039b mov word ptr [bp - 0xc], ax */
  AX = DI;  /* 039e mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 03a0 mov word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 03a3 mov ax, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 03a6 mov word ptr [bp - 6], ax */
  /* 03a9 cmp word ptr [bp - 0x16], 0  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x16)) != 0x0) { goto L_03b6; }  /* 03ad jne 0x3b6 */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 03af mov word ptr [bp - 2], 0 */
  CYC(2); goto L_03c9;  /* 03b4 jmp 0x3c9 */
 L_03b6:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 03b6 mov ax, word ptr [bp + 0xa] */
  /* 03b9 cmp ax, si  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)SI) { goto L_03c4; }  /* 03bb jle 0x3c4 */
  WR16(SS,(uint16_t)(BP - 0x2),0x1);  /* 03bd mov word ptr [bp - 2], 1 */
  CYC(2); goto L_03c9;  /* 03c2 jmp 0x3c9 */
 L_03c4:
  WR16(SS,(uint16_t)(BP - 0x2),0xffff);  /* 03c4 mov word ptr [bp - 2], 0xffff */
  CYC(1);
 L_03c9:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 03c9 mov ax, word ptr [bp - 0x16] */
  AX = (uint16_t)(AX << 1);  /* 03cc shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 03ce mov word ptr [bp - 0x12], ax */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x14)));  /* 03d1 sub ax, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 03d4 mov word ptr [bp - 0xe], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 03d7 mov ax, word ptr [bp - 0x16] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x14)));  /* 03da sub ax, word ptr [bp - 0x14] */
  AX = op_shl16(AX, 1);  /* 03dd shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 03df mov word ptr [bp - 0x10], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 03e2 push word ptr [bp + 0x10] */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 03e5 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 03e8 cwde  */
  PUSH(AX);  /* 03e9 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 03ea push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 03ed push word ptr [bp - 0xc] */
  CYC(16); CALLF(fn_1931_035b, 0x03f5, SEG(0x1ca5));  /* 03f0 lcall 0x1931, 0x35b */
  SP = (uint16_t)(SP + 0x8);  /* 03f5 add sp, 8 */
  CYC(1);
 L_03f8:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 03f8 mov ax, word ptr [bp - 0xa] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x6)));  /* 03fb cmp ax, word ptr [bp - 6] */
  CYC(3); if ((SF==OF)) { goto L_0438; }  /* 03fe jge 0x438 */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 1));  /* 0400 inc word ptr [bp - 0xa] */
  /* 0403 cmp word ptr [bp - 0xe], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0xe)) - 0x0) >= 0) { goto L_0411; }  /* 0407 jns 0x411 */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0409 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0xe),op_add16(RD16(SS,(uint16_t)(BP - 0xe)), AX));  /* 040c add word ptr [bp - 0xe], ax */
  CYC(3); goto L_0420;  /* 040f jmp 0x420 */
 L_0411:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0411 mov ax, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + AX));  /* 0414 add word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0417 mov ax, word ptr [bp - 0xe] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x10)));  /* 041a add ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 041d mov word ptr [bp - 0xe], ax */
  CYC(5);
 L_0420:
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0420 push word ptr [bp + 0x10] */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0423 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 0426 cwde  */
  PUSH(AX);  /* 0427 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0428 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 042b push word ptr [bp - 0xc] */
  CYC(7); CALLF(fn_1931_035b, 0x0433, SEG(0x1ca5));  /* 042e lcall 0x1931, 0x35b */
  SP = (uint16_t)(SP + 0x8);  /* 0433 add sp, 8 */
  CYC(2); POLL(); goto L_03f8;  /* 0436 jmp 0x3f8 */
 L_0438:
  DI = POP();  /* 0438 pop di */
  SI = POP();  /* 0439 pop si */
  SP = BP; BP = POP();  /* 043a leave  */
  CYC(4); RETF();  /* 043b retf  */
}

void fn_1ca5_043c(void) {
  FN_ENTER(0x1ca5043cu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x16);  /* 043c enter 0x16, 0 */
  PUSH(SI);  /* 0440 push si */
  PUSH(DI);  /* 0441 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0442 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0445 mov di, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0448 mov dx, word ptr [bp + 0xe] */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 044b mov ax, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 044e mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0451 mov word ptr [bp - 0xc], ax */
  AX = DI;  /* 0454 mov ax, di */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0456 cdq  */
  PUSH(AX);  /* 0457 push ax */
  PUSH(DX);  /* 0458 push dx */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0459 mov ax, word ptr [bp + 0x10] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 045c cdq  */
  CX = DX;  /* 045d mov cx, dx */
  BX = AX;  /* 045f mov bx, ax */
  DX = POP();  /* 0461 pop dx */
  AX = POP();  /* 0462 pop ax */
  CYC(20); CALLF(fn_1041_0006, 0x0468, SEG(0x1ca5));  /* 0463 lcall 0x1041, 6 */
  PUSH(AX);  /* 0468 push ax */
  PUSH(DX);  /* 0469 push dx */
  AX = SI;  /* 046a mov ax, si */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 046c cdq  */
  CX = DX;  /* 046d mov cx, dx */
  BX = AX;  /* 046f mov bx, ax */
  DX = POP();  /* 0471 pop dx */
  AX = POP();  /* 0472 pop ax */
  AX = op_add16(AX, BX);  /* 0473 add ax, bx */
  DX = op_adc16(DX, CX);  /* 0475 adc dx, cx */
  PUSH(AX);  /* 0477 push ax */
  PUSH(DX);  /* 0478 push dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0479 mov word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 047c mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 047f mov word ptr [bp - 2], dx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0482 cdq  */
  CX = DX;  /* 0483 mov cx, dx */
  BX = AX;  /* 0485 mov bx, ax */
  DX = POP();  /* 0487 pop dx */
  AX = POP();  /* 0488 pop ax */
  AX = op_add16(AX, BX);  /* 0489 add ax, bx */
  DX = op_adc16(DX, CX);  /* 048b adc dx, cx */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 048d mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0490 mov word ptr [bp - 8], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0493 mov cx, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x12),CX);  /* 0496 mov word ptr [bp - 0x12], cx */
  AX = DX;  /* 0499 mov ax, dx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 049b cdq  */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 049c mov word ptr [bp - 0x10], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 049f mov cx, word ptr [bp - 2] */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 04a2 mov bx, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 04a5 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),BX);  /* 04a8 mov word ptr [bp - 8], bx */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 04ab mov dx, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 04ae mov word ptr [bp - 0x16], dx */
  DX = CX;  /* 04b1 mov dx, cx */
  AX = BX;  /* 04b3 mov ax, bx */
  AX = DX;  /* 04b5 mov ax, dx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 04b7 cdq  */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 04b8 mov word ptr [bp - 0x14], ax */
  PUSH(AX);  /* 04bb push ax */
  CYC(42); CALLF(fn_1931_023e, 0x04c1, SEG(0x1ca5));  /* 04bc lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 04c1 inc sp */
  SP = (uint16_t)(SP + 1);  /* 04c2 inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 04c3 mov ax, word ptr [bp - 0x14] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x10)));  /* 04c6 cmp ax, word ptr [bp - 0x10] */
  CYC(5); if (!ZF) { goto L_04e1; }  /* 04c9 jne 0x4e1 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 04cb push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 04ce push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 04d1 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 04d4 push word ptr [bp - 0xc] */
  CYC(5); CALLF(fn_2253_02a8, 0x04dc, SEG(0x1ca5));  /* 04d7 lcall 0x2253, 0x2a8 */
  SP = op_add16(SP, 0x8);  /* 04dc add sp, 8 */
  CYC(2); goto L_0520;  /* 04df jmp 0x520 */
 L_04e1:
  AX = 0;  /* 04e1 xor ax, ax */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x16)));  /* 04e3 sub ax, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 04e6 mov word ptr [bp - 0xe], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 04e9 push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 04ec push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 04ef push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 04f2 push word ptr [bp - 0xc] */
  CYC(8); CALLF(fn_2253_02a8, 0x04fa, SEG(0x1ca5));  /* 04f5 lcall 0x2253, 0x2a8 */
  SP = op_add16(SP, 0x8);  /* 04fa add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 04fd push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_1931_023e, 0x0505, SEG(0x1ca5));  /* 0500 lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0505 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0506 inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0507 mov ax, word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0xc),op_add16(RD16(SS,(uint16_t)(BP - 0xc)), AX));  /* 050a add word ptr [bp - 0xc], ax */
  PUSH(0x0);  /* 050d push 0 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 050f push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0512 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0515 push word ptr [bp - 0xc] */
  CYC(9); CALLF(fn_2253_02a8, 0x051d, SEG(0x1ca5));  /* 0518 lcall 0x2253, 0x2a8 */
  SP = op_add16(SP, 0x8);  /* 051d add sp, 8 */
  CYC(1);
 L_0520:
  DI = POP();  /* 0520 pop di */
  SI = POP();  /* 0521 pop si */
  SP = BP; BP = POP();  /* 0522 leave  */
  CYC(4); RETF();  /* 0523 retf  */
}

void fn_1ca5_0524(void) {
  FN_ENTER(0x1ca50524u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0xe);  /* 0524 enter 0xe, 0 */
  PUSH(SI);  /* 0528 push si */
  PUSH(DI);  /* 0529 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 052a mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 052d mov di, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0530 mov dx, word ptr [bp + 0xe] */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0533 mov ax, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0536 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0539 mov word ptr [bp - 4], ax */
  PUSH(SS);  /* 053c push ss */
  CX = (uint16_t)(BP - 0x8);  /* 053d lea cx, [bp - 8] */
  PUSH(CX);  /* 0540 push cx */
  PUSH(SS);  /* 0541 push ss */
  CX = (uint16_t)(BP - 0xa);  /* 0542 lea cx, [bp - 0xa] */
  PUSH(CX);  /* 0545 push cx */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0546 push word ptr [bp + 0x10] */
  PUSH(DI);  /* 0549 push di */
  CX = SI;  /* 054a mov cx, si */
  CX = op_add16(CX, RD16(SS,(uint16_t)(BP + 0xa)));  /* 054c add cx, word ptr [bp + 0xa] */
  PUSH(CX);  /* 054f push cx */
  CYC(21); CALLF(fn_2253_002b, 0x0555, SEG(0x1ca5));  /* 0550 lcall 0x2253, 0x2b */
  SP = op_add16(SP, 0xe);  /* 0555 add sp, 0xe */
  PUSH(SS);  /* 0558 push ss */
  AX = (uint16_t)(BP - 0xc);  /* 0559 lea ax, [bp - 0xc] */
  PUSH(AX);  /* 055c push ax */
  PUSH(SS);  /* 055d push ss */
  AX = (uint16_t)(BP - 0xe);  /* 055e lea ax, [bp - 0xe] */
  PUSH(AX);  /* 0561 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0562 push word ptr [bp + 0x10] */
  PUSH(DI);  /* 0565 push di */
  PUSH(SI);  /* 0566 push si */
  CYC(11); CALLF(fn_2253_002b, 0x056c, SEG(0x1ca5));  /* 0567 lcall 0x2253, 0x2b */
  SP = op_add16(SP, 0xe);  /* 056c add sp, 0xe */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 056f push word ptr [bp - 0xc] */
  CYC(3); CALLF(fn_1931_0254, 0x0577, SEG(0x1ca5));  /* 0572 lcall 0x1931, 0x254 */
  SP = (uint16_t)(SP + 1);  /* 0577 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0578 inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0579 mov ax, word ptr [bp - 0xc] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 057c cmp ax, word ptr [bp - 8] */
  CYC(5); if (!ZF) { goto L_0597; }  /* 057f jne 0x597 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0581 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0584 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0587 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 058a push word ptr [bp - 4] */
  CYC(5); CALLF(fn_2253_02df, 0x0592, SEG(0x1ca5));  /* 058d lcall 0x2253, 0x2df */
  SP = op_add16(SP, 0x8);  /* 0592 add sp, 8 */
  CYC(2); goto L_05d6;  /* 0595 jmp 0x5d6 */
 L_0597:
  AX = 0;  /* 0597 xor ax, ax */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xe)));  /* 0599 sub ax, word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 059c mov word ptr [bp - 6], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 059f push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 05a2 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 05a5 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 05a8 push word ptr [bp - 4] */
  CYC(8); CALLF(fn_2253_02df, 0x05b0, SEG(0x1ca5));  /* 05ab lcall 0x2253, 0x2df */
  SP = op_add16(SP, 0x8);  /* 05b0 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 05b3 push word ptr [bp - 8] */
  CYC(3); CALLF(fn_1931_0254, 0x05bb, SEG(0x1ca5));  /* 05b6 lcall 0x1931, 0x254 */
  SP = (uint16_t)(SP + 1);  /* 05bb inc sp */
  SP = (uint16_t)(SP + 1);  /* 05bc inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 05bd mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x4),op_add16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 05c0 add word ptr [bp - 4], ax */
  PUSH(0x0);  /* 05c3 push 0 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 05c5 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 05c8 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 05cb push word ptr [bp - 4] */
  CYC(9); CALLF(fn_2253_02df, 0x05d3, SEG(0x1ca5));  /* 05ce lcall 0x2253, 0x2df */
  SP = op_add16(SP, 0x8);  /* 05d3 add sp, 8 */
  CYC(1);
 L_05d6:
  DI = POP();  /* 05d6 pop di */
  SI = POP();  /* 05d7 pop si */
  SP = BP; BP = POP();  /* 05d8 leave  */
  CYC(4); RETF();  /* 05d9 retf  */
}

void fn_1ca5_05da(void) {
  FN_ENTER(0x1ca505dau);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x4);  /* 05da enter 4, 0 */
  PUSH(SI);  /* 05de push si */
  PUSH(DI);  /* 05df push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 05e0 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 05e3 mov di, word ptr [bp + 8] */
  PUSH(SS);  /* 05e6 push ss */
  AX = (uint16_t)(BP - 0x4);  /* 05e7 lea ax, [bp - 4] */
  PUSH(AX);  /* 05ea push ax */
  PUSH(SS);  /* 05eb push ss */
  AX = (uint16_t)(BP - 0x2);  /* 05ec lea ax, [bp - 2] */
  PUSH(AX);  /* 05ef push ax */
  PUSH(0x400);  /* 05f0 push 0x400 */
  PUSH(DI);  /* 05f3 push di */
  PUSH(SI);  /* 05f4 push si */
  CYC(15); CALLF(fn_2253_002b, 0x05fa, SEG(0x1ca5));  /* 05f5 lcall 0x2253, 0x2b */
  SP = op_add16(SP, 0xe);  /* 05fa add sp, 0xe */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 05fd push word ptr [bp - 4] */
  PUSH(0x3cd);  /* 0600 push 0x3cd */
  CYC(4); CALLF(io_1068_1494, 0x0608, SEG(0x1ca5));  /* 0603 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0608 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 060b push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 060e push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0611 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0614 push word ptr [bp + 0xc] */
  CYC(6); CALLF(fn_2253_02a8, 0x061c, SEG(0x1ca5));  /* 0617 lcall 0x2253, 0x2a8 */
  SP = op_add16(SP, 0x8);  /* 061c add sp, 8 */
  DI = POP();  /* 061f pop di */
  SI = POP();  /* 0620 pop si */
  SP = BP; BP = POP();  /* 0621 leave  */
  CYC(5); RETF();  /* 0622 retf  */
}

void fn_1ca5_0623(void) {
  FN_ENTER(0x1ca50623u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x4);  /* 0623 enter 4, 0 */
  PUSH(SI);  /* 0627 push si */
  PUSH(DI);  /* 0628 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0629 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 062c mov di, word ptr [bp + 8] */
  PUSH(SS);  /* 062f push ss */
  AX = (uint16_t)(BP - 0x4);  /* 0630 lea ax, [bp - 4] */
  PUSH(AX);  /* 0633 push ax */
  PUSH(SS);  /* 0634 push ss */
  AX = (uint16_t)(BP - 0x2);  /* 0635 lea ax, [bp - 2] */
  PUSH(AX);  /* 0638 push ax */
  PUSH(0x400);  /* 0639 push 0x400 */
  PUSH(DI);  /* 063c push di */
  PUSH(SI);  /* 063d push si */
  CYC(15); CALLF(fn_2253_002b, 0x0643, SEG(0x1ca5));  /* 063e lcall 0x2253, 0x2b */
  SP = op_add16(SP, 0xe);  /* 0643 add sp, 0xe */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0646 push word ptr [bp - 4] */
  PUSH(0x3cd);  /* 0649 push 0x3cd */
  CYC(4); CALLF(io_1068_1494, 0x0651, SEG(0x1ca5));  /* 064c lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0651 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0654 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0657 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 065a push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 065d push word ptr [bp + 0xc] */
  CYC(6); CALLF(fn_2253_02df, 0x0665, SEG(0x1ca5));  /* 0660 lcall 0x2253, 0x2df */
  SP = op_add16(SP, 0x8);  /* 0665 add sp, 8 */
  DI = POP();  /* 0668 pop di */
  SI = POP();  /* 0669 pop si */
  SP = BP; BP = POP();  /* 066a leave  */
  CYC(5); RETF();  /* 066b retf  */
}

void fn_1ca5_079c(void) {
  FN_ENTER(0x1ca5079cu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x34);  /* 079c enter 0x34, 0 */
  PUSH(SI);  /* 07a0 push si */
  PUSH(DI);  /* 07a1 push di */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 07a2 mov di, word ptr [bp + 6] */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x10)), 0x400);  /* 07a5 cmp word ptr [bp + 0x10], 0x400 */
  CYC(6); if (!ZF) { goto L_07c6; }  /* 07aa jne 0x7c6 */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 07ac mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 07af cwde  */
  PUSH(AX);  /* 07b0 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 07b1 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 07b4 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 07b7 push word ptr [bp + 8] */
  PUSH(DI);  /* 07ba push di */
  CYC(8); CALLF(fn_1ca5_095c, 0x07c0, SEG(0x1ca5));  /* 07bb lcall 0x1ca5, 0x95c */
  SP = op_add16(SP, 0xa);  /* 07c0 add sp, 0xa */
  CYC(2); goto L_0958;  /* 07c3 jmp 0x958 */
 L_07c6:
  /* 07c6 cmp word ptr [bp + 0x10], 0x280  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP + 0x10)) != 0x280) { goto L_07e9; }  /* 07cb jne 0x7e9 */
  AX = 0;  /* 07cd xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 07cf mov word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),0x100);  /* 07d2 mov word ptr [bp - 0x22], 0x100 */
  WR16(SS,(uint16_t)(BP - 0x20),0x200);  /* 07d7 mov word ptr [bp - 0x20], 0x200 */
  WR16(SS,(uint16_t)(BP - 0x1e),0x80);  /* 07dc mov word ptr [bp - 0x1e], 0x80 */
  WR16(SS,(uint16_t)(BP - 0x1c),0x180);  /* 07e1 mov word ptr [bp - 0x1c], 0x180 */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 07e6 mov word ptr [bp - 0x1a], ax */
  CYC(7);
 L_07e9:
  op_sub16(RD16(SS,(uint16_t)(BP + 0x10)), 0x320);  /* 07e9 cmp word ptr [bp + 0x10], 0x320 */
  CYC(2); if (!ZF) { goto L_0818; }  /* 07ee jne 0x818 */
  WR16(SS,(uint16_t)(BP - 0x24),0x0);  /* 07f0 mov word ptr [bp - 0x24], 0 */
  WR16(SS,(uint16_t)(BP - 0x22),0x2e0);  /* 07f5 mov word ptr [bp - 0x22], 0x2e0 */
  WR16(SS,(uint16_t)(BP - 0x20),0x2a0);  /* 07fa mov word ptr [bp - 0x20], 0x2a0 */
  WR16(SS,(uint16_t)(BP - 0x1e),0x260);  /* 07ff mov word ptr [bp - 0x1e], 0x260 */
  WR16(SS,(uint16_t)(BP - 0x1c),0x220);  /* 0804 mov word ptr [bp - 0x1c], 0x220 */
  WR16(SS,(uint16_t)(BP - 0x1a),0x1e0);  /* 0809 mov word ptr [bp - 0x1a], 0x1e0 */
  WR16(SS,(uint16_t)(BP - 0x18),0x1a0);  /* 080e mov word ptr [bp - 0x18], 0x1a0 */
  WR16(SS,(uint16_t)(BP - 0x16),0x160);  /* 0813 mov word ptr [bp - 0x16], 0x160 */
  CYC(8);
 L_0818:
  PUSH(SS);  /* 0818 push ss */
  AX = (uint16_t)(BP - 0x30);  /* 0819 lea ax, [bp - 0x30] */
  PUSH(AX);  /* 081c push ax */
  PUSH(SS);  /* 081d push ss */
  AX = (uint16_t)(BP - 0x34);  /* 081e lea ax, [bp - 0x34] */
  PUSH(AX);  /* 0821 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0822 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0825 push word ptr [bp + 8] */
  PUSH(DI);  /* 0828 push di */
  CYC(10); CALLF(fn_2253_002b, 0x082e, SEG(0x1ca5));  /* 0829 lcall 0x2253, 0x2b */
  SP = (uint16_t)(SP + 0xe);  /* 082e add sp, 0xe */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0831 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX - DI);  /* 0834 sub ax, di */
  AX = (uint16_t)(AX + 1);  /* 0836 inc ax */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 0837 mov word ptr [bp - 0x2e], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 083a mov ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 083d mov word ptr [bp - 0x26], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x34));  /* 0840 mov ax, word ptr [bp - 0x34] */
  CX = op_xor16(CX, CX);  /* 0843 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 0845 mov word ptr [bp - 4], cx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0848 mov word ptr [bp - 6], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 084b mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x32),AX);  /* 084e mov word ptr [bp - 0x32], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0851 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 0854 mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 0857 push word ptr [bp - 0x28] */
  CYC(17); CALLF(fn_1931_023e, 0x085f, SEG(0x1ca5));  /* 085a lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 085f inc sp */
  SP = (uint16_t)(SP + 1);  /* 0860 inc sp */
  CYC(2);
 L_0861:
  AX = RD16(SS,(uint16_t)(BP - 0x32));  /* 0861 mov ax, word ptr [bp - 0x32] */
  CX = 0;  /* 0864 xor cx, cx */
  PUSH(AX);  /* 0866 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0867 mov ax, word ptr [bp - 0x2e] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 086a cdq  */
  BX = AX;  /* 086b mov bx, ax */
  AX = POP();  /* 086d pop ax */
  AX = op_add16(AX, BX);  /* 086e add ax, bx */
  CX = op_adc16(CX, DX);  /* 0870 adc cx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 0872 mov word ptr [bp - 8], cx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0875 mov word ptr [bp - 0xa], ax */
  op_sub16(CX, 0x1);  /* 0878 cmp cx, 1 */
  CYC(13); if ((SF!=OF)) { goto L_08d2; }  /* 087b jl 0x8d2 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0883; }  /* 087d jg 0x883 */
  AX = op_or16(AX, AX);  /* 087f or ax, ax */
  CYC(2); if (CF) { goto L_08d2; }  /* 0881 jb 0x8d2 */
 L_0883:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0883 mov ax, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0886 mov word ptr [bp - 0x2a], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0889 mov cx, word ptr [bp - 0x2e] */
  CX = op_sub16(CX, AX);  /* 088c sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2c),CX);  /* 088e mov word ptr [bp - 0x2c], cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 0891 push word ptr [bp - 0x32] */
  PUSH(CX);  /* 0894 push cx */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0895 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 0898 cwde  */
  PUSH(AX);  /* 0899 push ax */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 089a mov word ptr [bp - 2], ax */
  CYC(12); CALLF(fn_2253_0273, 0x08a2, SEG(0x1ca5));  /* 089d lcall 0x2253, 0x273 */
  SP = op_add16(SP, 0x6);  /* 08a2 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x28),op_inc16(RD16(SS,(uint16_t)(BP - 0x28))));  /* 08a5 inc word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 08a8 push word ptr [bp - 0x28] */
  CYC(4); CALLF(fn_1931_023e, 0x08b0, SEG(0x1ca5));  /* 08ab lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 08b0 inc sp */
  SP = (uint16_t)(SP + 1);  /* 08b1 inc sp */
  AX = op_xor16(AX, AX);  /* 08b2 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x32),AX);  /* 08b4 mov word ptr [bp - 0x32], ax */
  PUSH(AX);  /* 08b7 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 08b8 push word ptr [bp - 0x2a] */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 08bb mov ax, word ptr [bp - 2] */
  PUSH(AX);  /* 08be push ax */
  CYC(9); CALLF(fn_2253_0273, 0x08c4, SEG(0x1ca5));  /* 08bf lcall 0x2253, 0x273 */
  SP = (uint16_t)(SP + 0x6);  /* 08c4 add sp, 6 */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 08c7 mov ax, word ptr [bp + 0x10] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x2c)));  /* 08ca sub ax, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x32),AX);  /* 08cd mov word ptr [bp - 0x32], ax */
  CYC(5); goto L_0941;  /* 08d0 jmp 0x941 */
 L_08d2:
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 08d2 push word ptr [bp - 0x32] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 08d5 push word ptr [bp - 0x2e] */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 08d8 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 08db cwde  */
  PUSH(AX);  /* 08dc push ax */
  CYC(6); CALLF(fn_2253_0273, 0x08e2, SEG(0x1ca5));  /* 08dd lcall 0x2253, 0x273 */
  SP = (uint16_t)(SP + 0x6);  /* 08e2 add sp, 6 */
  AX = RD16(SS,(uint16_t)(BP - 0x32));  /* 08e5 mov ax, word ptr [bp - 0x32] */
  CX = 0;  /* 08e8 xor cx, cx */
  PUSH(AX);  /* 08ea push ax */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 08eb mov ax, word ptr [bp + 0x10] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 08ee cdq  */
  BX = AX;  /* 08ef mov bx, ax */
  AX = POP();  /* 08f1 pop ax */
  AX = op_add16(AX, BX);  /* 08f2 add ax, bx */
  CX = op_adc16(CX, DX);  /* 08f4 adc cx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 08f6 mov word ptr [bp - 4], cx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 08f9 mov word ptr [bp - 6], ax */
  op_sub16(CX, 0x1);  /* 08fc cmp cx, 1 */
  CYC(14); if ((SF!=OF)) { goto L_093b; }  /* 08ff jl 0x93b */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0907; }  /* 0901 jg 0x907 */
  AX = op_or16(AX, AX);  /* 0903 or ax, ax */
  CYC(2); if (CF) { goto L_093b; }  /* 0905 jb 0x93b */
 L_0907:
  WR16(SS,(uint16_t)(BP - 0x28),op_inc16(RD16(SS,(uint16_t)(BP - 0x28))));  /* 0907 inc word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 090a push word ptr [bp - 0x28] */
  CYC(3); CALLF(fn_1931_023e, 0x0912, SEG(0x1ca5));  /* 090d lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0912 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0913 inc sp */
  SI = RD16(SS,(uint16_t)(BP - 0x28));  /* 0914 mov si, word ptr [bp - 0x28] */
  SI = (uint16_t)(SI << 1);  /* 0917 shl si, 1 */
  AX = RD16(SS,(uint16_t)(BP + SI - 0x24));  /* 0919 mov ax, word ptr [bp + si - 0x24] */
  /* 091c cmp ax, di  -- folded into the jump below */
  CYC(7); if ((int16_t)AX > (int16_t)DI) { goto L_0929; }  /* 091e jg 0x929 */
  CX = DI;  /* 0920 mov cx, di */
  CX = (uint16_t)(CX - AX);  /* 0922 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x32),CX);  /* 0924 mov word ptr [bp - 0x32], cx */
  CYC(4); goto L_0941;  /* 0927 jmp 0x941 */
 L_0929:
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0929 mov ax, word ptr [bp + 0x10] */
  SI = RD16(SS,(uint16_t)(BP - 0x28));  /* 092c mov si, word ptr [bp - 0x28] */
  SI = (uint16_t)(SI << 1);  /* 092f shl si, 1 */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP + SI - 0x24)));  /* 0931 sub ax, word ptr [bp + si - 0x24] */
  AX = (uint16_t)(AX + DI);  /* 0934 add ax, di */
  WR16(SS,(uint16_t)(BP - 0x32),AX);  /* 0936 mov word ptr [bp - 0x32], ax */
  CYC(7); goto L_0941;  /* 0939 jmp 0x941 */
 L_093b:
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 093b mov ax, word ptr [bp + 0x10] */
  WR16(SS,(uint16_t)(BP - 0x32),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x32)) + AX));  /* 093e add word ptr [bp - 0x32], ax */
  CYC(2);
 L_0941:
  WR16(SS,(uint16_t)(BP - 0x26),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x26)) + 1));  /* 0941 inc word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0944 mov ax, word ptr [bp - 0x26] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 0947 cmp ax, word ptr [bp + 0xc] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_094f; }  /* 094a jg 0x94f */
  CYC(1); POLL(); goto L_0861;  /* 094c jmp 0x861 */
 L_094f:
  PUSH(0x0);  /* 094f push 0 */
  CYC(2); CALLF(fn_1931_023e, 0x0956, SEG(0x1ca5));  /* 0951 lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0956 inc sp */
  SP = op_inc16(SP);  /* 0957 inc sp */
  CYC(2);
 L_0958:
  DI = POP();  /* 0958 pop di */
  SI = POP();  /* 0959 pop si */
  SP = BP; BP = POP();  /* 095a leave  */
  CYC(4); RETF();  /* 095b retf  */
}

void fn_1ca5_095c(void) {
  FN_ENTER(0x1ca5095cu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x12);  /* 095c enter 0x12, 0 */
  PUSH(SI);  /* 0960 push si */
  PUSH(DI);  /* 0961 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0962 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0965 mov di, word ptr [bp + 8] */
  AX = 0x400;  /* 0968 mov ax, 0x400 */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 096b mov word ptr [bp - 6], ax */
  PUSH(SS);  /* 096e push ss */
  CX = (uint16_t)(BP - 0xe);  /* 096f lea cx, [bp - 0xe] */
  PUSH(CX);  /* 0972 push cx */
  PUSH(SS);  /* 0973 push ss */
  CX = (uint16_t)(BP - 0x12);  /* 0974 lea cx, [bp - 0x12] */
  PUSH(CX);  /* 0977 push cx */
  PUSH(AX);  /* 0978 push ax */
  PUSH(DI);  /* 0979 push di */
  PUSH(SI);  /* 097a push si */
  CYC(17); CALLF(fn_2253_002b, 0x0980, SEG(0x1ca5));  /* 097b lcall 0x2253, 0x2b */
  SP = (uint16_t)(SP + 0xe);  /* 0980 add sp, 0xe */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0983 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX - SI);  /* 0986 sub ax, si */
  AX = (uint16_t)(AX + 1);  /* 0988 inc ax */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0989 mov word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 098c mov ax, word ptr [bp - 0x12] */
  CX = op_xor16(CX, CX);  /* 098f xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0991 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0994 mov word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0997 mov ax, word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 099a mov word ptr [bp - 0xa], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 099d push word ptr [bp - 0xa] */
  CYC(13); CALLF(fn_1931_023e, 0x09a5, SEG(0x1ca5));  /* 09a0 lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 09a5 inc sp */
  SP = op_inc16(SP);  /* 09a6 inc sp */
  AX = DI;  /* 09a7 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 09a9 mov word ptr [bp - 8], ax */
  CYC(4);
 L_09ac:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 09ac mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 09af mov word ptr [bp - 0x10], ax */
  PUSH(AX);  /* 09b2 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 09b3 push word ptr [bp - 0xc] */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 09b6 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 09b9 cwde  */
  PUSH(AX);  /* 09ba push ax */
  CYC(8); CALLF(fn_2253_0273, 0x09c0, SEG(0x1ca5));  /* 09bb lcall 0x2253, 0x273 */
  SP = (uint16_t)(SP + 0x6);  /* 09c0 add sp, 6 */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 09c3 mov ax, word ptr [bp - 6] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 09c6 cdq  */
  WR16(SS,(uint16_t)(BP - 0x4),op_add16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 09c7 add word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_adc16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 09ca adc word ptr [bp - 2], dx */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), 0x1);  /* 09cd cmp word ptr [bp - 2], 1 */
  CYC(7); if ((SF!=OF)) { goto L_09f1; }  /* 09d1 jl 0x9f1 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_09db; }  /* 09d3 jg 0x9db */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 09d5 cmp word ptr [bp - 4], 0 */
  CYC(2); if (CF) { goto L_09f1; }  /* 09d9 jb 0x9f1 */
 L_09db:
  WR16(SS,(uint16_t)(BP - 0xa),op_inc16(RD16(SS,(uint16_t)(BP - 0xa))));  /* 09db inc word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 09de push word ptr [bp - 0xa] */
  CYC(3); CALLF(fn_1931_023e, 0x09e6, SEG(0x1ca5));  /* 09e1 lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 09e6 inc sp */
  SP = (uint16_t)(SP + 1);  /* 09e7 inc sp */
  AX = SI;  /* 09e8 mov ax, si */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 09ea cdq  */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 09eb mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 09ee mov word ptr [bp - 4], ax */
  CYC(6);
 L_09f1:
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 09f1 inc word ptr [bp - 8] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 09f4 mov ax, word ptr [bp - 8] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 09f7 cmp ax, word ptr [bp + 0xc] */
  CYC(4); if ((ZF||SF!=OF)) { POLL(); goto L_09ac; }  /* 09fa jle 0x9ac */
  PUSH(0x0);  /* 09fc push 0 */
  CYC(2); CALLF(fn_1931_023e, 0x0a03, SEG(0x1ca5));  /* 09fe lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0a03 inc sp */
  SP = op_inc16(SP);  /* 0a04 inc sp */
  DI = POP();  /* 0a05 pop di */
  SI = POP();  /* 0a06 pop si */
  SP = BP; BP = POP();  /* 0a07 leave  */
  CYC(6); RETF();  /* 0a08 retf  */
}

void fn_1ca5_0b6e(void) {
  FN_ENTER(0x1ca50b6eu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x36);  /* 0b6e enter 0x36, 0 */
  PUSH(SI);  /* 0b72 push si */
  PUSH(DI);  /* 0b73 push di */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0b74 mov di, word ptr [bp + 6] */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x12)), 0x400);  /* 0b77 cmp word ptr [bp + 0x12], 0x400 */
  CYC(6); if (!ZF) { goto L_0b99; }  /* 0b7c jne 0xb99 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0b7e push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0b81 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0b84 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0b87 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0b8a push word ptr [bp + 8] */
  PUSH(DI);  /* 0b8d push di */
  CYC(7); CALLF(fn_1ca5_0d4e, 0x0b93, SEG(0x1ca5));  /* 0b8e lcall 0x1ca5, 0xd4e */
  SP = op_add16(SP, 0xc);  /* 0b93 add sp, 0xc */
  CYC(2); goto L_0d4a;  /* 0b96 jmp 0xd4a */
 L_0b99:
  /* 0b99 cmp word ptr [bp + 0x12], 0x280  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP + 0x12)) != 0x280) { goto L_0bbc; }  /* 0b9e jne 0xbbc */
  AX = 0;  /* 0ba0 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 0ba2 mov word ptr [bp - 0x26], ax */
  WR16(SS,(uint16_t)(BP - 0x24),0x100);  /* 0ba5 mov word ptr [bp - 0x24], 0x100 */
  WR16(SS,(uint16_t)(BP - 0x22),0x200);  /* 0baa mov word ptr [bp - 0x22], 0x200 */
  WR16(SS,(uint16_t)(BP - 0x20),0x80);  /* 0baf mov word ptr [bp - 0x20], 0x80 */
  WR16(SS,(uint16_t)(BP - 0x1e),0x180);  /* 0bb4 mov word ptr [bp - 0x1e], 0x180 */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0bb9 mov word ptr [bp - 0x1c], ax */
  CYC(7);
 L_0bbc:
  op_sub16(RD16(SS,(uint16_t)(BP + 0x12)), 0x320);  /* 0bbc cmp word ptr [bp + 0x12], 0x320 */
  CYC(2); if (!ZF) { goto L_0beb; }  /* 0bc1 jne 0xbeb */
  WR16(SS,(uint16_t)(BP - 0x26),0x0);  /* 0bc3 mov word ptr [bp - 0x26], 0 */
  WR16(SS,(uint16_t)(BP - 0x24),0x2e0);  /* 0bc8 mov word ptr [bp - 0x24], 0x2e0 */
  WR16(SS,(uint16_t)(BP - 0x22),0x2a0);  /* 0bcd mov word ptr [bp - 0x22], 0x2a0 */
  WR16(SS,(uint16_t)(BP - 0x20),0x260);  /* 0bd2 mov word ptr [bp - 0x20], 0x260 */
  WR16(SS,(uint16_t)(BP - 0x1e),0x220);  /* 0bd7 mov word ptr [bp - 0x1e], 0x220 */
  WR16(SS,(uint16_t)(BP - 0x1c),0x1e0);  /* 0bdc mov word ptr [bp - 0x1c], 0x1e0 */
  WR16(SS,(uint16_t)(BP - 0x1a),0x1a0);  /* 0be1 mov word ptr [bp - 0x1a], 0x1a0 */
  WR16(SS,(uint16_t)(BP - 0x18),0x160);  /* 0be6 mov word ptr [bp - 0x18], 0x160 */
  CYC(8);
 L_0beb:
  PUSH(SS);  /* 0beb push ss */
  AX = (uint16_t)(BP - 0x32);  /* 0bec lea ax, [bp - 0x32] */
  PUSH(AX);  /* 0bef push ax */
  PUSH(SS);  /* 0bf0 push ss */
  AX = (uint16_t)(BP - 0x36);  /* 0bf1 lea ax, [bp - 0x36] */
  PUSH(AX);  /* 0bf4 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0bf5 push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0bf8 push word ptr [bp + 8] */
  PUSH(DI);  /* 0bfb push di */
  CYC(10); CALLF(fn_2253_002b, 0x0c01, SEG(0x1ca5));  /* 0bfc lcall 0x2253, 0x2b */
  SP = (uint16_t)(SP + 0xe);  /* 0c01 add sp, 0xe */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0c04 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX - DI);  /* 0c07 sub ax, di */
  AX = (uint16_t)(AX + 1);  /* 0c09 inc ax */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 0c0a mov word ptr [bp - 0x30], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c0d mov ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 0c10 mov word ptr [bp - 0x28], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x36));  /* 0c13 mov ax, word ptr [bp - 0x36] */
  CX = op_xor16(CX, CX);  /* 0c16 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0c18 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0c1b mov word ptr [bp - 8], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0c1e mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 0c21 mov word ptr [bp - 0x34], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0c24 mov dx, word ptr [bp + 0x10] */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0c27 mov ax, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0c2a mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0c2d mov word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x32));  /* 0c30 mov ax, word ptr [bp - 0x32] */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0c33 mov word ptr [bp - 0x2a], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0c36 push word ptr [bp - 0x2a] */
  CYC(21); CALLF(fn_1931_023e, 0x0c3e, SEG(0x1ca5));  /* 0c39 lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0c3e inc sp */
  SP = (uint16_t)(SP + 1);  /* 0c3f inc sp */
  CYC(2);
 L_0c40:
  AX = RD16(SS,(uint16_t)(BP - 0x34));  /* 0c40 mov ax, word ptr [bp - 0x34] */
  CX = 0;  /* 0c43 xor cx, cx */
  PUSH(AX);  /* 0c45 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0c46 mov ax, word ptr [bp - 0x30] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0c49 cdq  */
  BX = AX;  /* 0c4a mov bx, ax */
  AX = POP();  /* 0c4c pop ax */
  AX = op_add16(AX, BX);  /* 0c4d add ax, bx */
  CX = op_adc16(CX, DX);  /* 0c4f adc cx, dx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0c51 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0c54 mov word ptr [bp - 0xc], ax */
  op_sub16(CX, 0x1);  /* 0c57 cmp cx, 1 */
  CYC(13); if ((SF!=OF)) { goto L_0cbd; }  /* 0c5a jl 0xcbd */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0c62; }  /* 0c5c jg 0xc62 */
  AX = op_or16(AX, AX);  /* 0c5e or ax, ax */
  CYC(2); if (CF) { goto L_0cbd; }  /* 0c60 jb 0xcbd */
 L_0c62:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0c62 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 0c65 mov word ptr [bp - 0x2c], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0c68 mov cx, word ptr [bp - 0x30] */
  CX = op_sub16(CX, AX);  /* 0c6b sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2e),CX);  /* 0c6d mov word ptr [bp - 0x2e], cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 0c70 push word ptr [bp - 0x34] */
  PUSH(CX);  /* 0c73 push cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0c74 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0c77 push word ptr [bp - 4] */
  CYC(10); CALLF(fn_2253_02a8, 0x0c7f, SEG(0x1ca5));  /* 0c7a lcall 0x2253, 0x2a8 */
  SP = (uint16_t)(SP + 0x8);  /* 0c7f add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0c82 mov ax, word ptr [bp - 0x2e] */
  WR16(SS,(uint16_t)(BP - 0x4),op_add16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 0c85 add word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2a),op_inc16(RD16(SS,(uint16_t)(BP - 0x2a))));  /* 0c88 inc word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0c8b push word ptr [bp - 0x2a] */
  CYC(6); CALLF(fn_1931_023e, 0x0c93, SEG(0x1ca5));  /* 0c8e lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0c93 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0c94 inc sp */
  AX = op_xor16(AX, AX);  /* 0c95 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 0c97 mov word ptr [bp - 0x34], ax */
  PUSH(AX);  /* 0c9a push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0c9b push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0c9e push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0ca1 push word ptr [bp - 4] */
  CYC(9); CALLF(fn_2253_02a8, 0x0ca9, SEG(0x1ca5));  /* 0ca4 lcall 0x2253, 0x2a8 */
  SP = (uint16_t)(SP + 0x8);  /* 0ca9 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 0cac mov ax, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + AX));  /* 0caf add word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0cb2 mov ax, word ptr [bp + 0x12] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0cb5 sub ax, word ptr [bp - 0x2e] */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 0cb8 mov word ptr [bp - 0x34], ax */
  CYC(7); goto L_0d33;  /* 0cbb jmp 0xd33 */
 L_0cbd:
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 0cbd push word ptr [bp - 0x34] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 0cc0 push word ptr [bp - 0x30] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0cc3 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0cc6 push word ptr [bp - 4] */
  CYC(5); CALLF(fn_2253_02a8, 0x0cce, SEG(0x1ca5));  /* 0cc9 lcall 0x2253, 0x2a8 */
  SP = (uint16_t)(SP + 0x8);  /* 0cce add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0cd1 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + AX));  /* 0cd4 add word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x34));  /* 0cd7 mov ax, word ptr [bp - 0x34] */
  CX = 0;  /* 0cda xor cx, cx */
  PUSH(AX);  /* 0cdc push ax */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0cdd mov ax, word ptr [bp + 0x12] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0ce0 cdq  */
  BX = AX;  /* 0ce1 mov bx, ax */
  AX = POP();  /* 0ce3 pop ax */
  AX = op_add16(AX, BX);  /* 0ce4 add ax, bx */
  CX = op_adc16(CX, DX);  /* 0ce6 adc cx, dx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0ce8 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0ceb mov word ptr [bp - 8], ax */
  op_sub16(CX, 0x1);  /* 0cee cmp cx, 1 */
  CYC(16); if ((SF!=OF)) { goto L_0d2d; }  /* 0cf1 jl 0xd2d */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0cf9; }  /* 0cf3 jg 0xcf9 */
  AX = op_or16(AX, AX);  /* 0cf5 or ax, ax */
  CYC(2); if (CF) { goto L_0d2d; }  /* 0cf7 jb 0xd2d */
 L_0cf9:
  WR16(SS,(uint16_t)(BP - 0x2a),op_inc16(RD16(SS,(uint16_t)(BP - 0x2a))));  /* 0cf9 inc word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0cfc push word ptr [bp - 0x2a] */
  CYC(3); CALLF(fn_1931_023e, 0x0d04, SEG(0x1ca5));  /* 0cff lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0d04 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0d05 inc sp */
  SI = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0d06 mov si, word ptr [bp - 0x2a] */
  SI = (uint16_t)(SI << 1);  /* 0d09 shl si, 1 */
  AX = RD16(SS,(uint16_t)(BP + SI - 0x26));  /* 0d0b mov ax, word ptr [bp + si - 0x26] */
  /* 0d0e cmp ax, di  -- folded into the jump below */
  CYC(7); if ((int16_t)AX > (int16_t)DI) { goto L_0d1b; }  /* 0d10 jg 0xd1b */
  CX = DI;  /* 0d12 mov cx, di */
  CX = (uint16_t)(CX - AX);  /* 0d14 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x34),CX);  /* 0d16 mov word ptr [bp - 0x34], cx */
  CYC(4); goto L_0d33;  /* 0d19 jmp 0xd33 */
 L_0d1b:
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0d1b mov ax, word ptr [bp + 0x12] */
  SI = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0d1e mov si, word ptr [bp - 0x2a] */
  SI = (uint16_t)(SI << 1);  /* 0d21 shl si, 1 */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP + SI - 0x26)));  /* 0d23 sub ax, word ptr [bp + si - 0x26] */
  AX = (uint16_t)(AX + DI);  /* 0d26 add ax, di */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 0d28 mov word ptr [bp - 0x34], ax */
  CYC(7); goto L_0d33;  /* 0d2b jmp 0xd33 */
 L_0d2d:
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0d2d mov ax, word ptr [bp + 0x12] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + AX));  /* 0d30 add word ptr [bp - 0x34], ax */
  CYC(2);
 L_0d33:
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) + 1));  /* 0d33 inc word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0d36 mov ax, word ptr [bp - 0x28] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 0d39 cmp ax, word ptr [bp + 0xc] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0d41; }  /* 0d3c jg 0xd41 */
  CYC(1); POLL(); goto L_0c40;  /* 0d3e jmp 0xc40 */
 L_0d41:
  PUSH(0x0);  /* 0d41 push 0 */
  CYC(2); CALLF(fn_1931_023e, 0x0d48, SEG(0x1ca5));  /* 0d43 lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0d48 inc sp */
  SP = op_inc16(SP);  /* 0d49 inc sp */
  CYC(2);
 L_0d4a:
  DI = POP();  /* 0d4a pop di */
  SI = POP();  /* 0d4b pop si */
  SP = BP; BP = POP();  /* 0d4c leave  */
  CYC(4); RETF();  /* 0d4d retf  */
}

void fn_1ca5_0d4e(void) {
  FN_ENTER(0x1ca50d4eu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x16);  /* 0d4e enter 0x16, 0 */
  PUSH(SI);  /* 0d52 push si */
  PUSH(DI);  /* 0d53 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0d54 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0d57 mov di, word ptr [bp + 8] */
  AX = 0x400;  /* 0d5a mov ax, 0x400 */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0d5d mov word ptr [bp - 0xa], ax */
  PUSH(SS);  /* 0d60 push ss */
  CX = (uint16_t)(BP - 0x12);  /* 0d61 lea cx, [bp - 0x12] */
  PUSH(CX);  /* 0d64 push cx */
  PUSH(SS);  /* 0d65 push ss */
  CX = (uint16_t)(BP - 0x16);  /* 0d66 lea cx, [bp - 0x16] */
  PUSH(CX);  /* 0d69 push cx */
  PUSH(AX);  /* 0d6a push ax */
  PUSH(DI);  /* 0d6b push di */
  PUSH(SI);  /* 0d6c push si */
  CYC(17); CALLF(fn_2253_002b, 0x0d72, SEG(0x1ca5));  /* 0d6d lcall 0x2253, 0x2b */
  SP = (uint16_t)(SP + 0xe);  /* 0d72 add sp, 0xe */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0d75 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX - SI);  /* 0d78 sub ax, si */
  AX = (uint16_t)(AX + 1);  /* 0d7a inc ax */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0d7b mov word ptr [bp - 0x10], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0d7e mov ax, word ptr [bp - 0x16] */
  CX = op_xor16(CX, CX);  /* 0d81 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0d83 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0d86 mov word ptr [bp - 4], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0d89 mov dx, word ptr [bp + 0x10] */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0d8c mov ax, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 0d8f mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0d92 mov word ptr [bp - 8], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0d95 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0d98 mov word ptr [bp - 0xe], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0d9b push word ptr [bp - 0xe] */
  CYC(17); CALLF(fn_1931_023e, 0x0da3, SEG(0x1ca5));  /* 0d9e lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0da3 inc sp */
  SP = op_inc16(SP);  /* 0da4 inc sp */
  AX = DI;  /* 0da5 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0da7 mov word ptr [bp - 0xc], ax */
  CYC(4);
 L_0daa:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0daa mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0dad mov word ptr [bp - 0x14], ax */
  PUSH(AX);  /* 0db0 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0db1 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0db4 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0db7 push word ptr [bp - 8] */
  CYC(7); CALLF(fn_2253_02a8, 0x0dbf, SEG(0x1ca5));  /* 0dba lcall 0x2253, 0x2a8 */
  SP = (uint16_t)(SP + 0x8);  /* 0dbf add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0dc2 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + AX));  /* 0dc5 add word ptr [bp - 8], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0dc8 mov ax, word ptr [bp - 0xa] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0dcb cdq  */
  WR16(SS,(uint16_t)(BP - 0x4),op_add16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 0dcc add word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_adc16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 0dcf adc word ptr [bp - 2], dx */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), 0x1);  /* 0dd2 cmp word ptr [bp - 2], 1 */
  CYC(9); if ((SF!=OF)) { goto L_0df6; }  /* 0dd6 jl 0xdf6 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0de0; }  /* 0dd8 jg 0xde0 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 0dda cmp word ptr [bp - 4], 0 */
  CYC(2); if (CF) { goto L_0df6; }  /* 0dde jb 0xdf6 */
 L_0de0:
  WR16(SS,(uint16_t)(BP - 0xe),op_inc16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0de0 inc word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0de3 push word ptr [bp - 0xe] */
  CYC(3); CALLF(fn_1931_023e, 0x0deb, SEG(0x1ca5));  /* 0de6 lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0deb inc sp */
  SP = (uint16_t)(SP + 1);  /* 0dec inc sp */
  AX = SI;  /* 0ded mov ax, si */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0def cdq  */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0df0 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0df3 mov word ptr [bp - 4], ax */
  CYC(6);
 L_0df6:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0df6 inc word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0df9 mov ax, word ptr [bp - 0xc] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 0dfc cmp ax, word ptr [bp + 0xc] */
  CYC(4); if ((ZF||SF!=OF)) { POLL(); goto L_0daa; }  /* 0dff jle 0xdaa */
  PUSH(0x0);  /* 0e01 push 0 */
  CYC(2); CALLF(fn_1931_023e, 0x0e08, SEG(0x1ca5));  /* 0e03 lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0e08 inc sp */
  SP = op_inc16(SP);  /* 0e09 inc sp */
  DI = POP();  /* 0e0a pop di */
  SI = POP();  /* 0e0b pop si */
  SP = BP; BP = POP();  /* 0e0c leave  */
  CYC(6); RETF();  /* 0e0d retf  */
}

void fn_1ca5_0f73(void) {
  FN_ENTER(0x1ca50f73u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x36);  /* 0f73 enter 0x36, 0 */
  PUSH(SI);  /* 0f77 push si */
  PUSH(DI);  /* 0f78 push di */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0f79 mov di, word ptr [bp + 6] */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x12)), 0x400);  /* 0f7c cmp word ptr [bp + 0x12], 0x400 */
  CYC(6); if (!ZF) { goto L_0f9e; }  /* 0f81 jne 0xf9e */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0f83 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0f86 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0f89 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0f8c push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0f8f push word ptr [bp + 8] */
  PUSH(DI);  /* 0f92 push di */
  CYC(7); CALLF(fn_1ca5_1153, 0x0f98, SEG(0x1ca5));  /* 0f93 lcall 0x1ca5, 0x1153 */
  SP = op_add16(SP, 0xc);  /* 0f98 add sp, 0xc */
  CYC(2); goto L_114f;  /* 0f9b jmp 0x114f */
 L_0f9e:
  /* 0f9e cmp word ptr [bp + 0x12], 0x280  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP + 0x12)) != 0x280) { goto L_0fc1; }  /* 0fa3 jne 0xfc1 */
  AX = 0;  /* 0fa5 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 0fa7 mov word ptr [bp - 0x26], ax */
  WR16(SS,(uint16_t)(BP - 0x24),0x100);  /* 0faa mov word ptr [bp - 0x24], 0x100 */
  WR16(SS,(uint16_t)(BP - 0x22),0x200);  /* 0faf mov word ptr [bp - 0x22], 0x200 */
  WR16(SS,(uint16_t)(BP - 0x20),0x80);  /* 0fb4 mov word ptr [bp - 0x20], 0x80 */
  WR16(SS,(uint16_t)(BP - 0x1e),0x180);  /* 0fb9 mov word ptr [bp - 0x1e], 0x180 */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0fbe mov word ptr [bp - 0x1c], ax */
  CYC(7);
 L_0fc1:
  op_sub16(RD16(SS,(uint16_t)(BP + 0x12)), 0x320);  /* 0fc1 cmp word ptr [bp + 0x12], 0x320 */
  CYC(2); if (!ZF) { goto L_0ff0; }  /* 0fc6 jne 0xff0 */
  WR16(SS,(uint16_t)(BP - 0x26),0x0);  /* 0fc8 mov word ptr [bp - 0x26], 0 */
  WR16(SS,(uint16_t)(BP - 0x24),0x2e0);  /* 0fcd mov word ptr [bp - 0x24], 0x2e0 */
  WR16(SS,(uint16_t)(BP - 0x22),0x2a0);  /* 0fd2 mov word ptr [bp - 0x22], 0x2a0 */
  WR16(SS,(uint16_t)(BP - 0x20),0x260);  /* 0fd7 mov word ptr [bp - 0x20], 0x260 */
  WR16(SS,(uint16_t)(BP - 0x1e),0x220);  /* 0fdc mov word ptr [bp - 0x1e], 0x220 */
  WR16(SS,(uint16_t)(BP - 0x1c),0x1e0);  /* 0fe1 mov word ptr [bp - 0x1c], 0x1e0 */
  WR16(SS,(uint16_t)(BP - 0x1a),0x1a0);  /* 0fe6 mov word ptr [bp - 0x1a], 0x1a0 */
  WR16(SS,(uint16_t)(BP - 0x18),0x160);  /* 0feb mov word ptr [bp - 0x18], 0x160 */
  CYC(8);
 L_0ff0:
  PUSH(SS);  /* 0ff0 push ss */
  AX = (uint16_t)(BP - 0x32);  /* 0ff1 lea ax, [bp - 0x32] */
  PUSH(AX);  /* 0ff4 push ax */
  PUSH(SS);  /* 0ff5 push ss */
  AX = (uint16_t)(BP - 0x36);  /* 0ff6 lea ax, [bp - 0x36] */
  PUSH(AX);  /* 0ff9 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0ffa push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0ffd push word ptr [bp + 8] */
  PUSH(DI);  /* 1000 push di */
  CYC(10); CALLF(fn_2253_002b, 0x1006, SEG(0x1ca5));  /* 1001 lcall 0x2253, 0x2b */
  SP = (uint16_t)(SP + 0xe);  /* 1006 add sp, 0xe */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1009 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX - DI);  /* 100c sub ax, di */
  AX = (uint16_t)(AX + 1);  /* 100e inc ax */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 100f mov word ptr [bp - 0x30], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1012 mov ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 1015 mov word ptr [bp - 0x28], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x36));  /* 1018 mov ax, word ptr [bp - 0x36] */
  CX = op_xor16(CX, CX);  /* 101b xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 101d mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 1020 mov word ptr [bp - 8], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 1023 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 1026 mov word ptr [bp - 0x34], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 1029 mov dx, word ptr [bp + 0x10] */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 102c mov ax, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 102f mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 1032 mov word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x32));  /* 1035 mov ax, word ptr [bp - 0x32] */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 1038 mov word ptr [bp - 0x2a], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 103b push word ptr [bp - 0x2a] */
  CYC(21); CALLF(fn_1931_0254, 0x1043, SEG(0x1ca5));  /* 103e lcall 0x1931, 0x254 */
  SP = (uint16_t)(SP + 1);  /* 1043 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1044 inc sp */
  CYC(2);
 L_1045:
  AX = RD16(SS,(uint16_t)(BP - 0x34));  /* 1045 mov ax, word ptr [bp - 0x34] */
  CX = 0;  /* 1048 xor cx, cx */
  PUSH(AX);  /* 104a push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 104b mov ax, word ptr [bp - 0x30] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 104e cdq  */
  BX = AX;  /* 104f mov bx, ax */
  AX = POP();  /* 1051 pop ax */
  AX = op_add16(AX, BX);  /* 1052 add ax, bx */
  CX = op_adc16(CX, DX);  /* 1054 adc cx, dx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 1056 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 1059 mov word ptr [bp - 0xc], ax */
  op_sub16(CX, 0x1);  /* 105c cmp cx, 1 */
  CYC(13); if ((SF!=OF)) { goto L_10c2; }  /* 105f jl 0x10c2 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_1067; }  /* 1061 jg 0x1067 */
  AX = op_or16(AX, AX);  /* 1063 or ax, ax */
  CYC(2); if (CF) { goto L_10c2; }  /* 1065 jb 0x10c2 */
 L_1067:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1067 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 106a mov word ptr [bp - 0x2c], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x30));  /* 106d mov cx, word ptr [bp - 0x30] */
  CX = op_sub16(CX, AX);  /* 1070 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2e),CX);  /* 1072 mov word ptr [bp - 0x2e], cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 1075 push word ptr [bp - 0x34] */
  PUSH(CX);  /* 1078 push cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 1079 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 107c push word ptr [bp - 4] */
  CYC(10); CALLF(fn_2253_02df, 0x1084, SEG(0x1ca5));  /* 107f lcall 0x2253, 0x2df */
  SP = (uint16_t)(SP + 0x8);  /* 1084 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 1087 mov ax, word ptr [bp - 0x2e] */
  WR16(SS,(uint16_t)(BP - 0x4),op_add16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 108a add word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2a),op_inc16(RD16(SS,(uint16_t)(BP - 0x2a))));  /* 108d inc word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 1090 push word ptr [bp - 0x2a] */
  CYC(6); CALLF(fn_1931_0254, 0x1098, SEG(0x1ca5));  /* 1093 lcall 0x1931, 0x254 */
  SP = (uint16_t)(SP + 1);  /* 1098 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1099 inc sp */
  AX = op_xor16(AX, AX);  /* 109a xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 109c mov word ptr [bp - 0x34], ax */
  PUSH(AX);  /* 109f push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 10a0 push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 10a3 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 10a6 push word ptr [bp - 4] */
  CYC(9); CALLF(fn_2253_02df, 0x10ae, SEG(0x1ca5));  /* 10a9 lcall 0x2253, 0x2df */
  SP = (uint16_t)(SP + 0x8);  /* 10ae add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 10b1 mov ax, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + AX));  /* 10b4 add word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 10b7 mov ax, word ptr [bp + 0x12] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x2e)));  /* 10ba sub ax, word ptr [bp - 0x2e] */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 10bd mov word ptr [bp - 0x34], ax */
  CYC(7); goto L_1138;  /* 10c0 jmp 0x1138 */
 L_10c2:
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 10c2 push word ptr [bp - 0x34] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 10c5 push word ptr [bp - 0x30] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 10c8 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 10cb push word ptr [bp - 4] */
  CYC(5); CALLF(fn_2253_02df, 0x10d3, SEG(0x1ca5));  /* 10ce lcall 0x2253, 0x2df */
  SP = (uint16_t)(SP + 0x8);  /* 10d3 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 10d6 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + AX));  /* 10d9 add word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x34));  /* 10dc mov ax, word ptr [bp - 0x34] */
  CX = 0;  /* 10df xor cx, cx */
  PUSH(AX);  /* 10e1 push ax */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 10e2 mov ax, word ptr [bp + 0x12] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 10e5 cdq  */
  BX = AX;  /* 10e6 mov bx, ax */
  AX = POP();  /* 10e8 pop ax */
  AX = op_add16(AX, BX);  /* 10e9 add ax, bx */
  CX = op_adc16(CX, DX);  /* 10eb adc cx, dx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 10ed mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 10f0 mov word ptr [bp - 8], ax */
  op_sub16(CX, 0x1);  /* 10f3 cmp cx, 1 */
  CYC(16); if ((SF!=OF)) { goto L_1132; }  /* 10f6 jl 0x1132 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_10fe; }  /* 10f8 jg 0x10fe */
  AX = op_or16(AX, AX);  /* 10fa or ax, ax */
  CYC(2); if (CF) { goto L_1132; }  /* 10fc jb 0x1132 */
 L_10fe:
  WR16(SS,(uint16_t)(BP - 0x2a),op_inc16(RD16(SS,(uint16_t)(BP - 0x2a))));  /* 10fe inc word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 1101 push word ptr [bp - 0x2a] */
  CYC(3); CALLF(fn_1931_0254, 0x1109, SEG(0x1ca5));  /* 1104 lcall 0x1931, 0x254 */
  SP = (uint16_t)(SP + 1);  /* 1109 inc sp */
  SP = (uint16_t)(SP + 1);  /* 110a inc sp */
  SI = RD16(SS,(uint16_t)(BP - 0x2a));  /* 110b mov si, word ptr [bp - 0x2a] */
  SI = (uint16_t)(SI << 1);  /* 110e shl si, 1 */
  AX = RD16(SS,(uint16_t)(BP + SI - 0x26));  /* 1110 mov ax, word ptr [bp + si - 0x26] */
  /* 1113 cmp ax, di  -- folded into the jump below */
  CYC(7); if ((int16_t)AX > (int16_t)DI) { goto L_1120; }  /* 1115 jg 0x1120 */
  CX = DI;  /* 1117 mov cx, di */
  CX = (uint16_t)(CX - AX);  /* 1119 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x34),CX);  /* 111b mov word ptr [bp - 0x34], cx */
  CYC(4); goto L_1138;  /* 111e jmp 0x1138 */
 L_1120:
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 1120 mov ax, word ptr [bp + 0x12] */
  SI = RD16(SS,(uint16_t)(BP - 0x2a));  /* 1123 mov si, word ptr [bp - 0x2a] */
  SI = (uint16_t)(SI << 1);  /* 1126 shl si, 1 */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP + SI - 0x26)));  /* 1128 sub ax, word ptr [bp + si - 0x26] */
  AX = (uint16_t)(AX + DI);  /* 112b add ax, di */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 112d mov word ptr [bp - 0x34], ax */
  CYC(7); goto L_1138;  /* 1130 jmp 0x1138 */
 L_1132:
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 1132 mov ax, word ptr [bp + 0x12] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + AX));  /* 1135 add word ptr [bp - 0x34], ax */
  CYC(2);
 L_1138:
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) + 1));  /* 1138 inc word ptr [bp - 0x28] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 113b mov ax, word ptr [bp - 0x28] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 113e cmp ax, word ptr [bp + 0xc] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_1146; }  /* 1141 jg 0x1146 */
  CYC(1); POLL(); goto L_1045;  /* 1143 jmp 0x1045 */
 L_1146:
  PUSH(0x0);  /* 1146 push 0 */
  CYC(2); CALLF(fn_1931_0254, 0x114d, SEG(0x1ca5));  /* 1148 lcall 0x1931, 0x254 */
  SP = (uint16_t)(SP + 1);  /* 114d inc sp */
  SP = op_inc16(SP);  /* 114e inc sp */
  CYC(2);
 L_114f:
  DI = POP();  /* 114f pop di */
  SI = POP();  /* 1150 pop si */
  SP = BP; BP = POP();  /* 1151 leave  */
  CYC(4); RETF();  /* 1152 retf  */
}

void fn_1ca5_1153(void) {
  FN_ENTER(0x1ca51153u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x16);  /* 1153 enter 0x16, 0 */
  PUSH(SI);  /* 1157 push si */
  PUSH(DI);  /* 1158 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 1159 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 115c mov di, word ptr [bp + 8] */
  AX = 0x400;  /* 115f mov ax, 0x400 */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 1162 mov word ptr [bp - 0xa], ax */
  PUSH(SS);  /* 1165 push ss */
  CX = (uint16_t)(BP - 0x12);  /* 1166 lea cx, [bp - 0x12] */
  PUSH(CX);  /* 1169 push cx */
  PUSH(SS);  /* 116a push ss */
  CX = (uint16_t)(BP - 0x16);  /* 116b lea cx, [bp - 0x16] */
  PUSH(CX);  /* 116e push cx */
  PUSH(AX);  /* 116f push ax */
  PUSH(DI);  /* 1170 push di */
  PUSH(SI);  /* 1171 push si */
  CYC(17); CALLF(fn_2253_002b, 0x1177, SEG(0x1ca5));  /* 1172 lcall 0x2253, 0x2b */
  SP = (uint16_t)(SP + 0xe);  /* 1177 add sp, 0xe */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 117a mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX - SI);  /* 117d sub ax, si */
  AX = (uint16_t)(AX + 1);  /* 117f inc ax */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 1180 mov word ptr [bp - 0x10], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 1183 mov ax, word ptr [bp - 0x16] */
  CX = op_xor16(CX, CX);  /* 1186 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 1188 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 118b mov word ptr [bp - 4], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 118e mov dx, word ptr [bp + 0x10] */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 1191 mov ax, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 1194 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 1197 mov word ptr [bp - 8], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 119a mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 119d mov word ptr [bp - 0xe], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 11a0 push word ptr [bp - 0xe] */
  CYC(17); CALLF(fn_1931_0254, 0x11a8, SEG(0x1ca5));  /* 11a3 lcall 0x1931, 0x254 */
  SP = (uint16_t)(SP + 1);  /* 11a8 inc sp */
  SP = op_inc16(SP);  /* 11a9 inc sp */
  AX = DI;  /* 11aa mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 11ac mov word ptr [bp - 0xc], ax */
  CYC(4);
 L_11af:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 11af mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 11b2 mov word ptr [bp - 0x14], ax */
  PUSH(AX);  /* 11b5 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 11b6 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 11b9 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 11bc push word ptr [bp - 8] */
  CYC(7); CALLF(fn_2253_02df, 0x11c4, SEG(0x1ca5));  /* 11bf lcall 0x2253, 0x2df */
  SP = (uint16_t)(SP + 0x8);  /* 11c4 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 11c7 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + AX));  /* 11ca add word ptr [bp - 8], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 11cd mov ax, word ptr [bp - 0xa] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 11d0 cdq  */
  WR16(SS,(uint16_t)(BP - 0x4),op_add16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 11d1 add word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_adc16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 11d4 adc word ptr [bp - 2], dx */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), 0x1);  /* 11d7 cmp word ptr [bp - 2], 1 */
  CYC(9); if ((SF!=OF)) { goto L_11fb; }  /* 11db jl 0x11fb */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_11e5; }  /* 11dd jg 0x11e5 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 11df cmp word ptr [bp - 4], 0 */
  CYC(2); if (CF) { goto L_11fb; }  /* 11e3 jb 0x11fb */
 L_11e5:
  WR16(SS,(uint16_t)(BP - 0xe),op_inc16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 11e5 inc word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 11e8 push word ptr [bp - 0xe] */
  CYC(3); CALLF(fn_1931_0254, 0x11f0, SEG(0x1ca5));  /* 11eb lcall 0x1931, 0x254 */
  SP = (uint16_t)(SP + 1);  /* 11f0 inc sp */
  SP = (uint16_t)(SP + 1);  /* 11f1 inc sp */
  AX = SI;  /* 11f2 mov ax, si */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 11f4 cdq  */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 11f5 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 11f8 mov word ptr [bp - 4], ax */
  CYC(6);
 L_11fb:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 11fb inc word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 11fe mov ax, word ptr [bp - 0xc] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 1201 cmp ax, word ptr [bp + 0xc] */
  CYC(4); if ((ZF||SF!=OF)) { POLL(); goto L_11af; }  /* 1204 jle 0x11af */
  PUSH(0x0);  /* 1206 push 0 */
  CYC(2); CALLF(fn_1931_0254, 0x120d, SEG(0x1ca5));  /* 1208 lcall 0x1931, 0x254 */
  SP = (uint16_t)(SP + 1);  /* 120d inc sp */
  SP = op_inc16(SP);  /* 120e inc sp */
  DI = POP();  /* 120f pop di */
  SI = POP();  /* 1210 pop si */
  SP = BP; BP = POP();  /* 1211 leave  */
  CYC(6); RETF();  /* 1212 retf  */
}

void fn_1ca5_1213(void) {
  FN_ENTER(0x1ca51213u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x6);  /* 1213 enter 6, 0 */
  PUSH(SI);  /* 1217 push si */
  PUSH(DI);  /* 1218 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 1219 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 121c mov di, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 121f mov word ptr [bp - 6], 0 */
  PUSH(0xf);  /* 1224 push 0xf */
  CYC(8); CALLF(fn_218c_00d7, 0x122b, SEG(0x1ca5));  /* 1226 lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 122b inc sp */
  SP = op_inc16(SP);  /* 122c inc sp */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 122d mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 1230 cwde  */
  PUSH(AX);  /* 1231 push ax */
  CYC(6); CALLF(fn_218c_00b5, 0x1237, SEG(0x1ca5));  /* 1232 lcall 0x218c, 0xb5 */
  SP = (uint16_t)(SP + 1);  /* 1237 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1238 inc sp */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1239 mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 123c mov word ptr [bp - 4], ax */
  CX = 0x3;  /* 123f mov cx, 3 */
  AX = (uint16_t)(AX << 1);  /* 1242 shl ax, 1 */
  CX = (uint16_t)(CX - AX);  /* 1244 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 1246 mov word ptr [bp - 2], cx */
  CYC(8);
 L_1249:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1249 mov ax, word ptr [bp - 4] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), AX);  /* 124c cmp word ptr [bp - 6], ax */
  CYC(3); if ((SF==OF)) { goto L_1294; }  /* 124f jge 0x1294 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 1251 push word ptr [bp + 0xe] */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 1254 mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 1257 cwde  */
  PUSH(AX);  /* 1258 push ax */
  PUSH(DI);  /* 1259 push di */
  PUSH(SI);  /* 125a push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 125b push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 125e push word ptr [bp - 6] */
  CYC(9); CALLF(fn_1ca5_135b, 0x1266, SEG(0x1ca5));  /* 1261 lcall 0x1ca5, 0x135b */
  SP = (uint16_t)(SP + 0xc);  /* 1266 add sp, 0xc */
  /* 1269 cmp word ptr [bp - 2], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0x2)) - 0x0) >= 0) { goto L_127d; }  /* 126d jns 0x127d */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 126f mov ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX << 2);  /* 1272 shl ax, 2 */
  AX = (uint16_t)(AX + 0x6);  /* 1275 add ax, 6 */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + AX));  /* 1278 add word ptr [bp - 2], ax */
  CYC(5); goto L_128f;  /* 127b jmp 0x128f */
 L_127d:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 127d mov ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x4)));  /* 1280 sub ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX << 2);  /* 1283 shl ax, 2 */
  AX = (uint16_t)(AX + 0xa);  /* 1286 add ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + AX));  /* 1289 add word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) - 1));  /* 128c dec word ptr [bp - 4] */
  CYC(6);
 L_128f:
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 128f inc word ptr [bp - 6] */
  CYC(2); POLL(); goto L_1249;  /* 1292 jmp 0x1249 */
 L_1294:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1294 mov ax, word ptr [bp - 4] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), AX);  /* 1297 cmp word ptr [bp - 6], ax */
  CYC(3); if (!ZF) { goto L_12b4; }  /* 129a jne 0x12b4 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 129c push word ptr [bp + 0xe] */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 129f mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 12a2 cwde  */
  PUSH(AX);  /* 12a3 push ax */
  PUSH(DI);  /* 12a4 push di */
  PUSH(SI);  /* 12a5 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 12a6 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 12a9 push word ptr [bp - 6] */
  CYC(9); CALLF(fn_1ca5_135b, 0x12b1, SEG(0x1ca5));  /* 12ac lcall 0x1ca5, 0x135b */
  SP = op_add16(SP, 0xc);  /* 12b1 add sp, 0xc */
  CYC(1);
 L_12b4:
  PUSH(0xff);  /* 12b4 push 0xff */
  CYC(2); CALLF(fn_218c_011b, 0x12bc, SEG(0x1ca5));  /* 12b7 lcall 0x218c, 0x11b */
  SP = (uint16_t)(SP + 1);  /* 12bc inc sp */
  SP = op_inc16(SP);  /* 12bd inc sp */
  PUSH(0x0);  /* 12be push 0 */
  CYC(4); CALLF(fn_218c_00d7, 0x12c5, SEG(0x1ca5));  /* 12c0 lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 12c5 inc sp */
  SP = op_inc16(SP);  /* 12c6 inc sp */
  DI = POP();  /* 12c7 pop di */
  SI = POP();  /* 12c8 pop si */
  SP = BP; BP = POP();  /* 12c9 leave  */
  CYC(6); RETF();  /* 12ca retf  */
}

void fn_1ca5_12cb(void) {
  FN_ENTER(0x1ca512cbu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x6);  /* 12cb enter 6, 0 */
  PUSH(SI);  /* 12cf push si */
  PUSH(DI);  /* 12d0 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 12d1 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 12d4 mov di, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 12d7 mov word ptr [bp - 6], 0 */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 12dc mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 12df mov word ptr [bp - 4], ax */
  CX = 0x3;  /* 12e2 mov cx, 3 */
  AX = (uint16_t)(AX << 1);  /* 12e5 shl ax, 1 */
  CX = (uint16_t)(CX - AX);  /* 12e7 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 12e9 mov word ptr [bp - 2], cx */
  CYC(12);
 L_12ec:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 12ec mov ax, word ptr [bp - 4] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), AX);  /* 12ef cmp word ptr [bp - 6], ax */
  CYC(3); if ((SF==OF)) { goto L_1337; }  /* 12f2 jge 0x1337 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 12f4 push word ptr [bp + 0xe] */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 12f7 mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 12fa cwde  */
  PUSH(AX);  /* 12fb push ax */
  PUSH(DI);  /* 12fc push di */
  PUSH(SI);  /* 12fd push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 12fe push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1301 push word ptr [bp - 6] */
  CYC(9); CALLF(fn_1ca5_142d, 0x1309, SEG(0x1ca5));  /* 1304 lcall 0x1ca5, 0x142d */
  SP = (uint16_t)(SP + 0xc);  /* 1309 add sp, 0xc */
  /* 130c cmp word ptr [bp - 2], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0x2)) - 0x0) >= 0) { goto L_1320; }  /* 1310 jns 0x1320 */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 1312 mov ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX << 2);  /* 1315 shl ax, 2 */
  AX = (uint16_t)(AX + 0x6);  /* 1318 add ax, 6 */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + AX));  /* 131b add word ptr [bp - 2], ax */
  CYC(5); goto L_1332;  /* 131e jmp 0x1332 */
 L_1320:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 1320 mov ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x4)));  /* 1323 sub ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX << 2);  /* 1326 shl ax, 2 */
  AX = (uint16_t)(AX + 0xa);  /* 1329 add ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + AX));  /* 132c add word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) - 1));  /* 132f dec word ptr [bp - 4] */
  CYC(6);
 L_1332:
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 1332 inc word ptr [bp - 6] */
  CYC(2); POLL(); goto L_12ec;  /* 1335 jmp 0x12ec */
 L_1337:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1337 mov ax, word ptr [bp - 4] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), AX);  /* 133a cmp word ptr [bp - 6], ax */
  CYC(3); if (!ZF) { goto L_1357; }  /* 133d jne 0x1357 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 133f push word ptr [bp + 0xe] */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 1342 mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 1345 cwde  */
  PUSH(AX);  /* 1346 push ax */
  PUSH(DI);  /* 1347 push di */
  PUSH(SI);  /* 1348 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 1349 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 134c push word ptr [bp - 6] */
  CYC(9); CALLF(fn_1ca5_142d, 0x1354, SEG(0x1ca5));  /* 134f lcall 0x1ca5, 0x142d */
  SP = op_add16(SP, 0xc);  /* 1354 add sp, 0xc */
  CYC(1);
 L_1357:
  DI = POP();  /* 1357 pop di */
  SI = POP();  /* 1358 pop si */
  SP = BP; BP = POP();  /* 1359 leave  */
  CYC(4); RETF();  /* 135a retf  */
}

void fn_1ca5_135b(void) {
  FN_ENTER(0x1ca5135bu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x10);  /* 135b enter 0x10, 0 */
  PUSH(SI);  /* 135f push si */
  PUSH(DI);  /* 1360 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1361 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x6)));  /* 1364 add ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 1367 mov word ptr [bp - 0x10], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 136a mov cx, word ptr [bp + 0xa] */
  CX = (uint16_t)(CX - RD16(SS,(uint16_t)(BP + 0x6)));  /* 136d sub cx, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 1370 mov word ptr [bp - 0xe], cx */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1373 mov dx, word ptr [bp + 0xa] */
  DX = (uint16_t)(DX + RD16(SS,(uint16_t)(BP + 0x8)));  /* 1376 add dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 1379 mov word ptr [bp - 0xc], dx */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 137c mov bx, word ptr [bp + 0xa] */
  BX = (uint16_t)(BX - RD16(SS,(uint16_t)(BP + 0x8)));  /* 137f sub bx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 1382 mov word ptr [bp - 0xa], bx */
  SI = RD16(SS,(uint16_t)(BP + 0xc));  /* 1385 mov si, word ptr [bp + 0xc] */
  SI = (uint16_t)(SI + RD16(SS,(uint16_t)(BP + 0x6)));  /* 1388 add si, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x8),SI);  /* 138b mov word ptr [bp - 8], si */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 138e mov di, word ptr [bp + 0xc] */
  DI = (uint16_t)(DI - RD16(SS,(uint16_t)(BP + 0x6)));  /* 1391 sub di, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x6),DI);  /* 1394 mov word ptr [bp - 6], di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1397 mov ax, word ptr [bp + 0xc] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x8)));  /* 139a add ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 139d mov word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 13a0 mov ax, word ptr [bp + 0xc] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 13a3 sub ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 13a6 mov word ptr [bp - 2], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 13a9 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 13ac push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 13af push word ptr [bp - 0x10] */
  CYC(31); CALLF(io_1931_030f, 0x13b7, SEG(0x1ca5));  /* 13b2 lcall 0x1931, 0x30f */
  SP = op_add16(SP, 0x6);  /* 13b7 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 13ba push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 13bd push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 13c0 push word ptr [bp - 0x10] */
  CYC(5); CALLF(io_1931_030f, 0x13c8, SEG(0x1ca5));  /* 13c3 lcall 0x1931, 0x30f */
  SP = op_add16(SP, 0x6);  /* 13c8 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 13cb push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 13ce push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 13d1 push word ptr [bp - 0xe] */
  CYC(5); CALLF(io_1931_030f, 0x13d9, SEG(0x1ca5));  /* 13d4 lcall 0x1931, 0x30f */
  SP = op_add16(SP, 0x6);  /* 13d9 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 13dc push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 13df push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 13e2 push word ptr [bp - 0xe] */
  CYC(5); CALLF(io_1931_030f, 0x13ea, SEG(0x1ca5));  /* 13e5 lcall 0x1931, 0x30f */
  SP = op_add16(SP, 0x6);  /* 13ea add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 13ed push word ptr [bp + 0x10] */
  PUSH(SI);  /* 13f0 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 13f1 push word ptr [bp - 0xc] */
  CYC(5); CALLF(io_1931_030f, 0x13f9, SEG(0x1ca5));  /* 13f4 lcall 0x1931, 0x30f */
  SP = op_add16(SP, 0x6);  /* 13f9 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 13fc push word ptr [bp + 0x10] */
  PUSH(DI);  /* 13ff push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1400 push word ptr [bp - 0xc] */
  CYC(5); CALLF(io_1931_030f, 0x1408, SEG(0x1ca5));  /* 1403 lcall 0x1931, 0x30f */
  SP = op_add16(SP, 0x6);  /* 1408 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 140b push word ptr [bp + 0x10] */
  PUSH(SI);  /* 140e push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 140f push word ptr [bp - 0xa] */
  CYC(5); CALLF(io_1931_030f, 0x1417, SEG(0x1ca5));  /* 1412 lcall 0x1931, 0x30f */
  SP = op_add16(SP, 0x6);  /* 1417 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 141a push word ptr [bp + 0x10] */
  PUSH(DI);  /* 141d push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 141e push word ptr [bp - 0xa] */
  CYC(5); CALLF(io_1931_030f, 0x1426, SEG(0x1ca5));  /* 1421 lcall 0x1931, 0x30f */
  SP = op_add16(SP, 0x6);  /* 1426 add sp, 6 */
  DI = POP();  /* 1429 pop di */
  SI = POP();  /* 142a pop si */
  SP = BP; BP = POP();  /* 142b leave  */
  CYC(5); RETF();  /* 142c retf  */
}

void fn_1ca5_142d(void) {
  FN_ENTER(0x1ca5142du);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x10);  /* 142d enter 0x10, 0 */
  PUSH(SI);  /* 1431 push si */
  PUSH(DI);  /* 1432 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1433 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x6)));  /* 1436 add ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 1439 mov word ptr [bp - 0x10], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 143c mov cx, word ptr [bp + 0xa] */
  CX = (uint16_t)(CX - RD16(SS,(uint16_t)(BP + 0x6)));  /* 143f sub cx, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 1442 mov word ptr [bp - 0xe], cx */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1445 mov dx, word ptr [bp + 0xa] */
  DX = (uint16_t)(DX + RD16(SS,(uint16_t)(BP + 0x8)));  /* 1448 add dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 144b mov word ptr [bp - 0xc], dx */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 144e mov bx, word ptr [bp + 0xa] */
  BX = (uint16_t)(BX - RD16(SS,(uint16_t)(BP + 0x8)));  /* 1451 sub bx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 1454 mov word ptr [bp - 0xa], bx */
  SI = RD16(SS,(uint16_t)(BP + 0xc));  /* 1457 mov si, word ptr [bp + 0xc] */
  SI = (uint16_t)(SI + RD16(SS,(uint16_t)(BP + 0x6)));  /* 145a add si, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x8),SI);  /* 145d mov word ptr [bp - 8], si */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 1460 mov di, word ptr [bp + 0xc] */
  DI = (uint16_t)(DI - RD16(SS,(uint16_t)(BP + 0x6)));  /* 1463 sub di, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x6),DI);  /* 1466 mov word ptr [bp - 6], di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1469 mov ax, word ptr [bp + 0xc] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x8)));  /* 146c add ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 146f mov word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1472 mov ax, word ptr [bp + 0xc] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 1475 sub ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 1478 mov word ptr [bp - 2], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 147b push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 147e push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 1481 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 1484 push word ptr [bp - 0x10] */
  CYC(32); CALLF(fn_1931_035b, 0x148c, SEG(0x1ca5));  /* 1487 lcall 0x1931, 0x35b */
  SP = op_add16(SP, 0x8);  /* 148c add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 148f push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 1492 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 1495 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 1498 push word ptr [bp - 0x10] */
  CYC(6); CALLF(fn_1931_035b, 0x14a0, SEG(0x1ca5));  /* 149b lcall 0x1931, 0x35b */
  SP = op_add16(SP, 0x8);  /* 14a0 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 14a3 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 14a6 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 14a9 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 14ac push word ptr [bp - 0xe] */
  CYC(6); CALLF(fn_1931_035b, 0x14b4, SEG(0x1ca5));  /* 14af lcall 0x1931, 0x35b */
  SP = op_add16(SP, 0x8);  /* 14b4 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 14b7 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 14ba push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 14bd push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 14c0 push word ptr [bp - 0xe] */
  CYC(6); CALLF(fn_1931_035b, 0x14c8, SEG(0x1ca5));  /* 14c3 lcall 0x1931, 0x35b */
  SP = op_add16(SP, 0x8);  /* 14c8 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 14cb push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 14ce push word ptr [bp + 0xe] */
  PUSH(SI);  /* 14d1 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 14d2 push word ptr [bp - 0xc] */
  CYC(6); CALLF(fn_1931_035b, 0x14da, SEG(0x1ca5));  /* 14d5 lcall 0x1931, 0x35b */
  SP = op_add16(SP, 0x8);  /* 14da add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 14dd push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 14e0 push word ptr [bp + 0xe] */
  PUSH(DI);  /* 14e3 push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 14e4 push word ptr [bp - 0xc] */
  CYC(6); CALLF(fn_1931_035b, 0x14ec, SEG(0x1ca5));  /* 14e7 lcall 0x1931, 0x35b */
  SP = op_add16(SP, 0x8);  /* 14ec add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 14ef push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 14f2 push word ptr [bp + 0xe] */
  PUSH(SI);  /* 14f5 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 14f6 push word ptr [bp - 0xa] */
  CYC(6); CALLF(fn_1931_035b, 0x14fe, SEG(0x1ca5));  /* 14f9 lcall 0x1931, 0x35b */
  SP = op_add16(SP, 0x8);  /* 14fe add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 1501 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 1504 push word ptr [bp + 0xe] */
  PUSH(DI);  /* 1507 push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1508 push word ptr [bp - 0xa] */
  CYC(6); CALLF(fn_1931_035b, 0x1510, SEG(0x1ca5));  /* 150b lcall 0x1931, 0x35b */
  SP = op_add16(SP, 0x8);  /* 1510 add sp, 8 */
  DI = POP();  /* 1513 pop di */
  SI = POP();  /* 1514 pop si */
  SP = BP; BP = POP();  /* 1515 leave  */
  CYC(5); RETF();  /* 1516 retf  */
}

void fn_1ca5_1517(void) {
  FN_ENTER(0x1ca51517u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x26);  /* 1517 enter 0x26, 0 */
  PUSH(SI);  /* 151b push si */
  PUSH(DI);  /* 151c push di */
  SI = RD16(SS,(uint16_t)(BP + 0x8));  /* 151d mov si, word ptr [bp + 8] */
  DI = RD16(SS,(uint16_t)(BP + 0xa));  /* 1520 mov di, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x16),0x19);  /* 1523 mov word ptr [bp - 0x16], 0x19 */
  WR16(SS,(uint16_t)(BP - 0x14),0x50);  /* 1528 mov word ptr [bp - 0x14], 0x50 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 152d mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 1530 cwde  */
  AX = (uint16_t)(AX << 8);  /* 1531 shl ax, 8 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 1534 mov word ptr [bp - 0x12], ax */
  AX = 0;  /* 1537 xor ax, ax */
  /* 1539 cmp di, ax  -- folded into the jump below */
  CYC(14); if ((int16_t)(DI - AX) >= 0) { goto L_153f; }  /* 153b jns 0x153f */
  DI = AX;  /* 153d mov di, ax */
  CYC(1);
 L_153f:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 153f mov ax, word ptr [bp - 0x16] */
  /* 1542 cmp di, ax  -- folded into the jump below */
  CYC(3); if ((int16_t)DI <= (int16_t)AX) { goto L_1548; }  /* 1544 jle 0x1548 */
  DI = AX;  /* 1546 mov di, ax */
  CYC(1);
 L_1548:
  AX = 0;  /* 1548 xor ax, ax */
  /* 154a cmp word ptr [bp + 0xc], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP + 0xc)) - AX) >= 0) { goto L_1552; }  /* 154d jns 0x1552 */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 154f mov word ptr [bp + 0xc], ax */
  CYC(1);
 L_1552:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 1552 mov ax, word ptr [bp - 0x16] */
  /* 1555 cmp word ptr [bp + 0xc], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP + 0xc)) <= (int16_t)AX) { goto L_155d; }  /* 1558 jle 0x155d */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 155a mov word ptr [bp + 0xc], ax */
  CYC(1);
 L_155d:
  AX = 0;  /* 155d xor ax, ax */
  /* 155f cmp word ptr [bp + 0xe], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP + 0xe)) - AX) >= 0) { goto L_1567; }  /* 1562 jns 0x1567 */
  WR16(SS,(uint16_t)(BP + 0xe),AX);  /* 1564 mov word ptr [bp + 0xe], ax */
  CYC(1);
 L_1567:
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 1567 mov ax, word ptr [bp - 0x14] */
  /* 156a cmp word ptr [bp + 0xe], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP + 0xe)) <= (int16_t)AX) { goto L_1572; }  /* 156d jle 0x1572 */
  WR16(SS,(uint16_t)(BP + 0xe),AX);  /* 156f mov word ptr [bp + 0xe], ax */
  CYC(1);
 L_1572:
  AX = 0;  /* 1572 xor ax, ax */
  /* 1574 cmp word ptr [bp + 0x10], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP + 0x10)) - AX) >= 0) { goto L_157c; }  /* 1577 jns 0x157c */
  WR16(SS,(uint16_t)(BP + 0x10),AX);  /* 1579 mov word ptr [bp + 0x10], ax */
  CYC(1);
 L_157c:
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 157c mov ax, word ptr [bp - 0x14] */
  /* 157f cmp word ptr [bp + 0x10], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP + 0x10)) <= (int16_t)AX) { goto L_1587; }  /* 1582 jle 0x1587 */
  WR16(SS,(uint16_t)(BP + 0x10),AX);  /* 1584 mov word ptr [bp + 0x10], ax */
  CYC(1);
 L_1587:
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 1587 mov ax, word ptr [bp + 0x10] */
  /* 158a cmp word ptr [bp + 0xe], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP + 0xe)) >= (int16_t)AX) { goto L_159a; }  /* 158d jge 0x159a */
  CX = RD16(SS,(uint16_t)(BP + 0xe));  /* 158f mov cx, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x20),CX);  /* 1592 mov word ptr [bp - 0x20], cx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 1595 mov word ptr [bp - 0x1e], ax */
  CYC(4); goto L_15a6;  /* 1598 jmp 0x15a6 */
 L_159a:
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 159a mov ax, word ptr [bp + 0x10] */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 159d mov word ptr [bp - 0x20], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 15a0 mov ax, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 15a3 mov word ptr [bp - 0x1e], ax */
  CYC(4);
 L_15a6:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 15a6 mov ax, word ptr [bp + 0xc] */
  /* 15a9 cmp di, ax  -- folded into the jump below */
  CYC(3); if ((int16_t)DI >= (int16_t)AX) { goto L_15b7; }  /* 15ab jge 0x15b7 */
  CX = DI;  /* 15ad mov cx, di */
  WR16(SS,(uint16_t)(BP - 0x1c),CX);  /* 15af mov word ptr [bp - 0x1c], cx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 15b2 mov word ptr [bp - 0x1a], ax */
  CYC(4); goto L_15c2;  /* 15b5 jmp 0x15c2 */
 L_15b7:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 15b7 mov ax, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 15ba mov word ptr [bp - 0x1c], ax */
  AX = DI;  /* 15bd mov ax, di */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 15bf mov word ptr [bp - 0x1a], ax */
  CYC(4);
 L_15c2:
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 15c2 mov ax, word ptr [bp - 0x1e] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x20)));  /* 15c5 sub ax, word ptr [bp - 0x20] */
  AX = (uint16_t)(AX + 1);  /* 15c8 inc ax */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 15c9 mov word ptr [bp - 0x24], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 15cc mov ax, word ptr [bp - 0x1a] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x1c)));  /* 15cf sub ax, word ptr [bp - 0x1c] */
  AX = (uint16_t)(AX + 1);  /* 15d2 inc ax */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 15d3 mov word ptr [bp - 0x22], ax */
  /* 15d6 cmp si, 1  -- folded into the jump below */
  CYC(10); if (SI != 0x1) { goto L_15fb; }  /* 15d9 jne 0x15fb */
  WR16(SS,(uint16_t)(BP - 0x10),0xc4);  /* 15db mov word ptr [bp - 0x10], 0xc4 */
  WR16(SS,(uint16_t)(BP - 0xe),0xb3);  /* 15e0 mov word ptr [bp - 0xe], 0xb3 */
  WR16(SS,(uint16_t)(BP - 0xc),0xda);  /* 15e5 mov word ptr [bp - 0xc], 0xda */
  WR16(SS,(uint16_t)(BP - 0xa),0xbf);  /* 15ea mov word ptr [bp - 0xa], 0xbf */
  WR16(SS,(uint16_t)(BP - 0x8),0xc0);  /* 15ef mov word ptr [bp - 8], 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x6),0xd9);  /* 15f4 mov word ptr [bp - 6], 0xd9 */
  CYC(7); goto L_1619;  /* 15f9 jmp 0x1619 */
 L_15fb:
  WR16(SS,(uint16_t)(BP - 0x10),0xcd);  /* 15fb mov word ptr [bp - 0x10], 0xcd */
  WR16(SS,(uint16_t)(BP - 0xe),0xba);  /* 1600 mov word ptr [bp - 0xe], 0xba */
  WR16(SS,(uint16_t)(BP - 0xc),0xc9);  /* 1605 mov word ptr [bp - 0xc], 0xc9 */
  WR16(SS,(uint16_t)(BP - 0xa),0xbb);  /* 160a mov word ptr [bp - 0xa], 0xbb */
  WR16(SS,(uint16_t)(BP - 0x8),0xc8);  /* 160f mov word ptr [bp - 8], 0xc8 */
  WR16(SS,(uint16_t)(BP - 0x6),0xbc);  /* 1614 mov word ptr [bp - 6], 0xbc */
  CYC(6);
 L_1619:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1619 mov ax, word ptr [bp - 0x10] */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x12)));  /* 161c or ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 161f mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x26),0x0);  /* 1622 mov word ptr [bp - 0x26], 0 */
  CYC(4);
 L_1627:
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 1627 mov ax, word ptr [bp - 0x26] */
  /* 162a cmp ax, word ptr [bp - 0x24]  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)RD16(SS,(uint16_t)(BP - 0x24))) { goto L_1663; }  /* 162d jge 0x1663 */
  CX = RD16(SS,(uint16_t)(BP - 0x20));  /* 162f mov cx, word ptr [bp - 0x20] */
  CX = (uint16_t)(CX + AX);  /* 1632 add cx, ax */
  PUSH(CX);  /* 1634 push cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 1635 push word ptr [bp - 0x1c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 1638 push word ptr [bp - 0x18] */
  AX = op_xor16(AX, AX);  /* 163b xor ax, ax */
  PUSH(AX);  /* 163d push ax */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 163e mov word ptr [bp - 4], cx */
  CYC(9); CALLF(bios_222b_004b, 0x1646, SEG(0x1ca5));  /* 1641 lcall 0x222b, 0x4b */
  SP = (uint16_t)(SP + 0x8);  /* 1646 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1649 mov ax, word ptr [bp - 4] */
  PUSH(AX);  /* 164c push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 164d push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 1650 push word ptr [bp - 0x18] */
  AX = op_xor16(AX, AX);  /* 1653 xor ax, ax */
  PUSH(AX);  /* 1655 push ax */
  CYC(8); CALLF(bios_222b_004b, 0x165b, SEG(0x1ca5));  /* 1656 lcall 0x222b, 0x4b */
  SP = (uint16_t)(SP + 0x8);  /* 165b add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x26),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x26)) + 1));  /* 165e inc word ptr [bp - 0x26] */
  CYC(3); POLL(); goto L_1627;  /* 1661 jmp 0x1627 */
 L_1663:
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1663 mov ax, word ptr [bp - 0xe] */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x12)));  /* 1666 or ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 1669 mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x26),0x0);  /* 166c mov word ptr [bp - 0x26], 0 */
  CYC(4);
 L_1671:
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 1671 mov ax, word ptr [bp - 0x26] */
  /* 1674 cmp ax, word ptr [bp - 0x22]  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)RD16(SS,(uint16_t)(BP - 0x22))) { goto L_16ad; }  /* 1677 jge 0x16ad */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 1679 push word ptr [bp - 0x20] */
  CX = RD16(SS,(uint16_t)(BP - 0x1c));  /* 167c mov cx, word ptr [bp - 0x1c] */
  CX = (uint16_t)(CX + AX);  /* 167f add cx, ax */
  PUSH(CX);  /* 1681 push cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 1682 push word ptr [bp - 0x18] */
  AX = op_xor16(AX, AX);  /* 1685 xor ax, ax */
  PUSH(AX);  /* 1687 push ax */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 1688 mov word ptr [bp - 2], cx */
  CYC(9); CALLF(bios_222b_004b, 0x1690, SEG(0x1ca5));  /* 168b lcall 0x222b, 0x4b */
  SP = (uint16_t)(SP + 0x8);  /* 1690 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 1693 push word ptr [bp - 0x1e] */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1696 mov ax, word ptr [bp - 2] */
  PUSH(AX);  /* 1699 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 169a push word ptr [bp - 0x18] */
  AX = op_xor16(AX, AX);  /* 169d xor ax, ax */
  PUSH(AX);  /* 169f push ax */
  CYC(8); CALLF(bios_222b_004b, 0x16a5, SEG(0x1ca5));  /* 16a0 lcall 0x222b, 0x4b */
  SP = (uint16_t)(SP + 0x8);  /* 16a5 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x26),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x26)) + 1));  /* 16a8 inc word ptr [bp - 0x26] */
  CYC(3); POLL(); goto L_1671;  /* 16ab jmp 0x1671 */
 L_16ad:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 16ad mov ax, word ptr [bp - 0xc] */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x12)));  /* 16b0 or ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 16b3 mov word ptr [bp - 0x18], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 16b6 push word ptr [bp - 0x20] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 16b9 push word ptr [bp - 0x1c] */
  PUSH(AX);  /* 16bc push ax */
  AX = op_xor16(AX, AX);  /* 16bd xor ax, ax */
  PUSH(AX);  /* 16bf push ax */
  CYC(9); CALLF(bios_222b_004b, 0x16c5, SEG(0x1ca5));  /* 16c0 lcall 0x222b, 0x4b */
  SP = (uint16_t)(SP + 0x8);  /* 16c5 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 16c8 mov ax, word ptr [bp - 0xa] */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x12)));  /* 16cb or ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 16ce mov word ptr [bp - 0x18], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 16d1 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 16d4 push word ptr [bp - 0x1c] */
  PUSH(AX);  /* 16d7 push ax */
  AX = op_xor16(AX, AX);  /* 16d8 xor ax, ax */
  PUSH(AX);  /* 16da push ax */
  CYC(10); CALLF(bios_222b_004b, 0x16e0, SEG(0x1ca5));  /* 16db lcall 0x222b, 0x4b */
  SP = (uint16_t)(SP + 0x8);  /* 16e0 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 16e3 mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x12)));  /* 16e6 or ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 16e9 mov word ptr [bp - 0x18], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 16ec push word ptr [bp - 0x20] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 16ef push word ptr [bp - 0x1a] */
  PUSH(AX);  /* 16f2 push ax */
  AX = op_xor16(AX, AX);  /* 16f3 xor ax, ax */
  PUSH(AX);  /* 16f5 push ax */
  CYC(10); CALLF(bios_222b_004b, 0x16fb, SEG(0x1ca5));  /* 16f6 lcall 0x222b, 0x4b */
  SP = (uint16_t)(SP + 0x8);  /* 16fb add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 16fe mov ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x12)));  /* 1701 or ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 1704 mov word ptr [bp - 0x18], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 1707 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 170a push word ptr [bp - 0x1a] */
  PUSH(AX);  /* 170d push ax */
  AX = op_xor16(AX, AX);  /* 170e xor ax, ax */
  PUSH(AX);  /* 1710 push ax */
  CYC(10); CALLF(bios_222b_004b, 0x1716, SEG(0x1ca5));  /* 1711 lcall 0x222b, 0x4b */
  SP = op_add16(SP, 0x8);  /* 1716 add sp, 8 */
  DI = POP();  /* 1719 pop di */
  SI = POP();  /* 171a pop si */
  SP = BP; BP = POP();  /* 171b leave  */
  CYC(5); RETF();  /* 171c retf  */
}

void fn_1e30_000a(void) {
  FN_ENTER(0x1e30000au);
  PUSH(DS);  /* 000a push ds */
  AX = SEG(0x269b);  /* 000b mov ax, 0x269b */
  DS = AX;  /* 000e mov ds, ax */
  AX = RD16(DS,0x1d60);  /* 0010 mov ax, word ptr [0x1d60] */
  BX = 0xfffd;  /* 0013 mov bx, 0xfffd */
  CYC(6); CALLF(fn_2423_0000, 0x001b, SEG(0x1e30));  /* 0016 lcall 0x2423, 0 */
  BX = 0xffff;  /* 001b mov bx, 0xffff */
  CYC(2); CALLF(fn_2423_0000, 0x0023, SEG(0x1e30));  /* 001e lcall 0x2423, 0 */
  CYC(1); if (CF) { goto L_0041; }  /* 0023 jb 0x41 */
  DX = SEG(0x269b);  /* 0025 mov dx, 0x269b */
  AX = 0x1d5c;  /* 0028 mov ax, 0x1d5c */
  BX = 0x1;  /* 002b mov bx, 1 */
  CYC(4); CALLF(fn_2423_0000, 0x0033, SEG(0x1e30));  /* 002e lcall 0x2423, 0 */
  WR16(SEG(0x1e30),0x0047,DX);  /* 0033 mov word ptr cs:[0x47], dx */
  WR16(SEG(0x1e30),0x0045,AX);  /* 0038 mov word ptr cs:[0x45], ax */
  AX = 0x1;  /* 003c mov ax, 1 */
  CYC(4); goto L_0043;  /* 003f jmp 0x43 */
 L_0041:
  AX = op_sub16(AX, AX);  /* 0041 sub ax, ax */
  CYC(1);
 L_0043:
  DS = POP();  /* 0043 pop ds */
  CYC(2); RETF();  /* 0044 retf  */
}

void fn_1e30_0045(void) {
  FN_ENTER(0x1e300045u);
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 0045 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),op_add8(RD8(DS,(uint16_t)(BX + SI)), AL));  /* 0047 add byte ptr [bx + si], al */
  PUSH(BP);  /* 0049 push bp */
  BP = SP;  /* 004a mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 004c mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 004f mov ax, word ptr [bp + 6] */
  BX = 0x1;  /* 0052 mov bx, 1 */
  CYC(8); CALLF(fn_2423_0000, 0x005a, SEG(0x1e30));  /* 0055 lcall 0x2423, 0 */
  BP = POP();  /* 005a pop bp */
  CYC(2); RETF();  /* 005b retf  */
}

void fn_1e30_005c(void) {
  FN_ENTER(0x1e30005cu);
  PUSH(BP);  /* 005c push bp */
  BP = SP;  /* 005d mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 005f mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0062 mov ax, word ptr [bp + 6] */
  BX = 0x6;  /* 0065 mov bx, 6 */
  CYC(6); CALLF(fn_2423_0000, 0x006d, SEG(0x1e30));  /* 0068 lcall 0x2423, 0 */
  BP = POP();  /* 006d pop bp */
  CYC(2); RETF();  /* 006e retf  */
}

void fn_1e30_006f(void) {
  FN_ENTER(0x1e30006fu);
  PUSH(BP);  /* 006f push bp */
  BP = SP;  /* 0070 mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0072 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0075 mov ax, word ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0078 mov cx, word ptr [bp + 0xa] */
  BX = 0x2;  /* 007b mov bx, 2 */
  CYC(7); CALLF(fn_2423_0000, 0x0083, SEG(0x1e30));  /* 007e lcall 0x2423, 0 */
  BP = POP();  /* 0083 pop bp */
  CYC(2); RETF();  /* 0084 retf  */
}

void fn_1e30_0085(void) {
  FN_ENTER(0x1e300085u);
  PUSH(BP);  /* 0085 push bp */
  BP = SP;  /* 0086 mov bp, sp */
  BX = 0x8;  /* 0088 mov bx, 8 */
  CYC(4); CALLF(fn_2423_0000, 0x0090, SEG(0x1e30));  /* 008b lcall 0x2423, 0 */
  BP = POP();  /* 0090 pop bp */
  CYC(2); RETF();  /* 0091 retf  */
}

void fn_1e30_0092(void) {
  FN_ENTER(0x1e300092u);
  PUSH(BP);  /* 0092 push bp */
  BP = SP;  /* 0093 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0095 mov ax, word ptr [bp + 6] */
  BX = 0x3;  /* 0098 mov bx, 3 */
  CYC(5); CALLF(fn_2423_0000, 0x00a0, SEG(0x1e30));  /* 009b lcall 0x2423, 0 */
  BP = POP();  /* 00a0 pop bp */
  CYC(2); RETF();  /* 00a1 retf  */
}

void fn_1e30_00a2(void) {
  FN_ENTER(0x1e3000a2u);
  PUSH(BP);  /* 00a2 push bp */
  BP = SP;  /* 00a3 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00a5 mov ax, word ptr [bp + 6] */
  BX = 0x4;  /* 00a8 mov bx, 4 */
  CYC(5); CALLF(fn_2423_0000, 0x00b0, SEG(0x1e30));  /* 00ab lcall 0x2423, 0 */
  BP = POP();  /* 00b0 pop bp */
  CYC(2); RETF();  /* 00b1 retf  */
}

void fn_1e30_00b2(void) {
  FN_ENTER(0x1e3000b2u);
  BX = 0x7;  /* 00b2 mov bx, 7 */
  CYC(2); CALLF(fn_2423_0000, 0x00ba, SEG(0x1e30));  /* 00b5 lcall 0x2423, 0 */
  CYC(1); RETF();  /* 00ba retf  */
}

void fn_1e30_00bb(void) {
  FN_ENTER(0x1e3000bbu);
  BX = 0x0;  /* 00bb mov bx, 0 */
  CYC(2); CALLF(fn_2423_0000, 0x00c3, SEG(0x1e30));  /* 00be lcall 0x2423, 0 */
  CYC(1); RETF();  /* 00c3 retf  */
}

void fn_1e30_00c4(void) {
  FN_ENTER(0x1e3000c4u);
  PUSH(BP);  /* 00c4 push bp */
  BP = SP;  /* 00c5 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00c7 mov ax, word ptr [bp + 6] */
  BX = 0x5;  /* 00ca mov bx, 5 */
  CYC(5); CALLF(fn_2423_0000, 0x00d2, SEG(0x1e30));  /* 00cd lcall 0x2423, 0 */
  BP = POP();  /* 00d2 pop bp */
  CYC(2); RETF();  /* 00d3 retf  */
}

void fn_1e30_00d4(void) {
  FN_ENTER(0x1e3000d4u);
  PUSH(BP);  /* 00d4 push bp */
  BP = SP;  /* 00d5 mov bp, sp */
  BX = 0x9;  /* 00d7 mov bx, 9 */
  CYC(4); CALLF(fn_2423_0000, 0x00df, SEG(0x1e30));  /* 00da lcall 0x2423, 0 */
  BP = POP();  /* 00df pop bp */
  CYC(2); RETF();  /* 00e0 retf  */
}

void fn_1e30_00e1(void) {
  FN_ENTER(0x1e3000e1u);
  PUSH(BP);  /* 00e1 push bp */
  BP = SP;  /* 00e2 mov bp, sp */
  BX = 0xa;  /* 00e4 mov bx, 0xa */
  CYC(4); CALLF(fn_2423_0000, 0x00ec, SEG(0x1e30));  /* 00e7 lcall 0x2423, 0 */
  BP = POP();  /* 00ec pop bp */
  CYC(2); RETF();  /* 00ed retf  */
}

void fn_1e30_00ee(void) {
  FN_ENTER(0x1e3000eeu);
  PUSH(get_flags());  /* 00ee pushf  */
  PUSH(DS);  /* 00ef push ds */
  AX = SEG(0x269b);  /* 00f0 mov ax, 0x269b */
  DS = AX;  /* 00f3 mov ds, ax */
  AX = 0;  /* 00f5 sub ax, ax */
  IFLAG = 0;  /* 00f7 cli  */
  /* 00f8 cmp byte ptr [0x1d5c], 0  -- folded into the jump below */
  CYC(8); if (RD8(DS,0x1d5c) == 0x0) { goto L_0105; }  /* 00fd je 0x105 */
  AL = 0xff;  /* 00ff mov al, 0xff */
  { uint8_t t_ = RD8(DS,0x1d5c); WR8(DS,0x1d5c,AL); AL = t_; }  /* 0101 xchg byte ptr [0x1d5c], al */
  CYC(2);
 L_0105:
  DS = POP();  /* 0105 pop ds */
  set_flags(POP());  /* 0106 popf  */
  CYC(3); RETF();  /* 0107 retf  */
}

void fn_1e30_0108(void) {
  FN_ENTER(0x1e300108u);
  BX = 0xfffe;  /* 0108 mov bx, 0xfffe */
  CYC(2); CALLF(fn_2423_0000, 0x0110, SEG(0x1e30));  /* 010b lcall 0x2423, 0 */
  BX = 0x1;  /* 0110 mov bx, 1 */
  DX = RD16(SEG(0x1e30),0x0047);  /* 0113 mov dx, word ptr cs:[0x47] */
  AX = RD16(SEG(0x1e30),0x0045);  /* 0118 mov ax, word ptr cs:[0x45] */
  CYC(4); CALLF(fn_2423_0000, 0x0121, SEG(0x1e30));  /* 011c lcall 0x2423, 0 */
  CYC(1); RETF();  /* 0121 retf  */
}

void fn_1e30_0122(void) {
  FN_ENTER(0x1e300122u);
  PUSH(BP);  /* 0122 push bp */
  BP = SP;  /* 0123 mov bp, sp */
  CYC(3); CALLF(fn_2423_0000, 0x012a, SEG(0x1e30));  /* 0125 lcall 0x2423, 0 */
  BP = POP();  /* 012a pop bp */
  CYC(2); RETF();  /* 012b retf  */
}

void fn_1e30_012c(void) {
  FN_ENTER(0x1e30012cu);
  BX = 0xc;  /* 012c mov bx, 0xc */
  CYC(2); CALLF(fn_2423_0000, 0x0134, SEG(0x1e30));  /* 012f lcall 0x2423, 0 */
  CYC(1); RETF();  /* 0134 retf  */
}

void fn_1e30_0135(void) {
  FN_ENTER(0x1e300135u);
  PUSH(BP);  /* 0135 push bp */
  BP = SP;  /* 0136 mov bp, sp */
  PUSH(DI);  /* 0138 push di */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0139 mov ax, word ptr [bp + 6] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 013c mov dx, word ptr [bp + 8] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 013f mov cx, word ptr [bp + 0xa] */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 0142 mov di, word ptr [bp + 0xc] */
  BX = 0xe;  /* 0145 mov bx, 0xe */
  CYC(9); CALLF(fn_2423_0000, 0x014d, SEG(0x1e30));  /* 0148 lcall 0x2423, 0 */
  DI = POP();  /* 014d pop di */
  BP = POP();  /* 014e pop bp */
  CYC(3); RETF();  /* 014f retf  */
}

void fn_1e30_0150(void) {
  FN_ENTER(0x1e300150u);
  BX = 0x0;  /* 0150 mov bx, 0 */
  CYC(2); CALLF(ctvoice_entry, 0x0158, SEG(0x1e30));  /* 0153 lcall 0x256e, 0 */
  CYC(1); RETF();  /* 0158 retf  */
}

void fn_1e30_0159(void) {
  FN_ENTER(0x1e300159u);
  PUSH(DS);  /* 0159 push ds */
  AX = SEG(0x269b);  /* 015a mov ax, 0x269b */
  DS = AX;  /* 015d mov ds, ax */
  BX = 0x1;  /* 015f mov bx, 1 */
  AX = RD16(DS,0x1d60);  /* 0162 mov ax, word ptr [0x1d60] */
  CYC(6); CALLF(ctvoice_entry, 0x016a, SEG(0x1e30));  /* 0165 lcall 0x256e, 0 */
  BX = 0x2;  /* 016a mov bx, 2 */
  AX = RD16(DS,0x1d62);  /* 016d mov ax, word ptr [0x1d62] */
  CYC(3); CALLF(ctvoice_entry, 0x0175, SEG(0x1e30));  /* 0170 lcall 0x256e, 0 */
  BX = 0x3;  /* 0175 mov bx, 3 */
  CYC(2); CALLF(ctvoice_entry, 0x017d, SEG(0x1e30));  /* 0178 lcall 0x256e, 0 */
  PUSH(ES);  /* 017d push es */
  PUSH(DI);  /* 017e push di */
  AX = SEG(0x269b);  /* 017f mov ax, 0x269b */
  ES = AX;  /* 0182 mov es, ax */
  DI = 0x1d5e;  /* 0184 mov di, 0x1d5e */
  BX = 0x5;  /* 0187 mov bx, 5 */
  CYC(7); CALLF(ctvoice_entry, 0x018f, SEG(0x1e30));  /* 018a lcall 0x256e, 0 */
  DI = POP();  /* 018f pop di */
  ES = POP();  /* 0190 pop es */
  DS = POP();  /* 0191 pop ds */
  CYC(4); RETF();  /* 0192 retf  */
}

void fn_1e30_0193(void) {
  FN_ENTER(0x1e300193u);
  PUSH(BP);  /* 0193 push bp */
  BP = SP;  /* 0194 mov bp, sp */
  BX = 0x4;  /* 0196 mov bx, 4 */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0199 mov ax, word ptr [bp + 6] */
  CYC(5); CALLF(ctvoice_entry, 0x01a1, SEG(0x1e30));  /* 019c lcall 0x256e, 0 */
  BP = POP();  /* 01a1 pop bp */
  CYC(2); RETF();  /* 01a2 retf  */
}

void fn_1e30_01a3(void) {
  FN_ENTER(0x1e3001a3u);
  PUSH(BP);  /* 01a3 push bp */
  BP = SP;  /* 01a4 mov bp, sp */
  PUSH(ES);  /* 01a6 push es */
  PUSH(DI);  /* 01a7 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 01a8 les di, ptr [bp + 6] */
  BX = 0x5;  /* 01ab mov bx, 5 */
  CYC(7); CALLF(ctvoice_entry, 0x01b3, SEG(0x1e30));  /* 01ae lcall 0x256e, 0 */
  DI = POP();  /* 01b3 pop di */
  ES = POP();  /* 01b4 pop es */
  BP = POP();  /* 01b5 pop bp */
  CYC(4); RETF();  /* 01b6 retf  */
}

void fn_1e30_01b7(void) {
  FN_ENTER(0x1e3001b7u);
  BX = 0x8;  /* 01b7 mov bx, 8 */
  CYC(2); CALLF(ctvoice_entry, 0x01bf, SEG(0x1e30));  /* 01ba lcall 0x256e, 0 */
  CYC(1); RETF();  /* 01bf retf  */
}

void fn_1e30_01c0(void) {
  FN_ENTER(0x1e3001c0u);
  BX = 0x9;  /* 01c0 mov bx, 9 */
  CYC(2); CALLF(ctvoice_entry, 0x01c8, SEG(0x1e30));  /* 01c3 lcall 0x256e, 0 */
  CYC(1); RETF();  /* 01c8 retf  */
}

void fn_1e30_01c9(void) {
  FN_ENTER(0x1e3001c9u);
  PUSH(BP);  /* 01c9 push bp */
  BP = SP;  /* 01ca mov bp, sp */
  PUSH(ES);  /* 01cc push es */
  PUSH(DI);  /* 01cd push di */
  BX = 0x7;  /* 01ce mov bx, 7 */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 01d1 mov ax, word ptr [bp + 0xe] */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 01d4 mov dx, word ptr [bp + 0xc] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 01d7 mov cx, word ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 01da les di, ptr [bp + 6] */
  CYC(10); CALLF(ctvoice_entry, 0x01e2, SEG(0x1e30));  /* 01dd lcall 0x256e, 0 */
  DI = POP();  /* 01e2 pop di */
  ES = POP();  /* 01e3 pop es */
  BP = POP();  /* 01e4 pop bp */
  CYC(4); RETF();  /* 01e5 retf  */
}

void fn_1e30_01e6(void) {
  FN_ENTER(0x1e3001e6u);
  PUSH(BP);  /* 01e6 push bp */
  BP = SP;  /* 01e7 mov bp, sp */
  PUSH(ES);  /* 01e9 push es */
  PUSH(DI);  /* 01ea push di */
  BX = 0x6;  /* 01eb mov bx, 6 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 01ee les di, ptr [bp + 6] */
  CYC(7); CALLF(ctvoice_entry, 0x01f6, SEG(0x1e30));  /* 01f1 lcall 0x256e, 0 */
  DI = POP();  /* 01f6 pop di */
  ES = POP();  /* 01f7 pop es */
  BP = POP();  /* 01f8 pop bp */
  CYC(4); RETF();  /* 01f9 retf  */
}

void fn_1e30_01fa(void) {
  FN_ENTER(0x1e3001fau);
  BX = 0xa;  /* 01fa mov bx, 0xa */
  CYC(2); CALLF(ctvoice_entry, 0x0202, SEG(0x1e30));  /* 01fd lcall 0x256e, 0 */
  CYC(1); RETF();  /* 0202 retf  */
}

void fn_1e30_0203(void) {
  FN_ENTER(0x1e300203u);
  BX = 0xb;  /* 0203 mov bx, 0xb */
  CYC(2); CALLF(ctvoice_entry, 0x020b, SEG(0x1e30));  /* 0206 lcall 0x256e, 0 */
  CYC(1); RETF();  /* 020b retf  */
}

void fn_1e30_020c(void) {
  FN_ENTER(0x1e30020cu);
  PUSH(BP);  /* 020c push bp */
  BP = SP;  /* 020d mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 020f mov ax, word ptr [bp + 6] */
  BX = 0xc;  /* 0212 mov bx, 0xc */
  CYC(5); CALLF(ctvoice_entry, 0x021a, SEG(0x1e30));  /* 0215 lcall 0x256e, 0 */
  BP = POP();  /* 021a pop bp */
  CYC(2); RETF();  /* 021b retf  */
}

void fn_1e30_021c(void) {
  FN_ENTER(0x1e30021cu);
  PUSH(ES);  /* 021c push es */
  PUSH(DI);  /* 021d push di */
  PUSH(SI);  /* 021e push si */
  PUSH(DS);  /* 021f push ds */
  AX = SEG(0x269b);  /* 0220 mov ax, 0x269b */
  DS = AX;  /* 0223 mov ds, ax */
  DX = SEG(0x1e30);  /* 0225 mov dx, cs */
  AX = 0x2b5;  /* 0227 mov ax, 0x2b5 */
  CYC(9); CALL(fn_1e30_0360, 0x022d);  /* 022a call 0x360 */
  DI = 0x1;  /* 022d mov di, 1 */
  DX = op_or16(DX, DX);  /* 0230 or dx, dx */
  CYC(3); if (ZF) { goto L_02ae; }  /* 0232 je 0x2ae */
  ES = DX;  /* 0234 mov es, dx */
  SI = AX;  /* 0236 mov si, ax */
  DI = 0x2;  /* 0238 mov di, 2 */
  AL = 0x41;  /* 023b mov al, 0x41 */
  CYC(5); CALL(fn_1e30_02bd, 0x0240);  /* 023d call 0x2bd */
  CYC(1); if (CF) { goto L_02ae; }  /* 0240 jb 0x2ae */
  BX = AX;  /* 0242 mov bx, ax */
  CYC(2); CALL(fn_1e30_02df, 0x0247);  /* 0244 call 0x2df */
  CYC(1); if (CF) { goto L_02ae; }  /* 0247 jb 0x2ae */
  op_sub8(AH, 0x2);  /* 0249 cmp ah, 2 */
  CYC(2); if (!ZF) { goto L_02ae; }  /* 024c jne 0x2ae */
  AL = (uint8_t)(AL & 0xf0);  /* 024e and al, 0xf0 */
  op_sub8(AL, 0x60);  /* 0250 cmp al, 0x60 */
  CYC(3); if ((!CF&&!ZF)) { goto L_02ae; }  /* 0252 ja 0x2ae */
  op_sub8(AL, 0x10);  /* 0254 cmp al, 0x10 */
  CYC(2); if (CF) { goto L_02ae; }  /* 0256 jb 0x2ae */
  WR16(DS,0x1d60,AX);  /* 0258 mov word ptr [0x1d60], ax */
  DI = 0x3;  /* 025b mov di, 3 */
  AL = 0x49;  /* 025e mov al, 0x49 */
  CYC(4); CALL(fn_1e30_02bd, 0x0263);  /* 0260 call 0x2bd */
  CYC(1); if (CF) { goto L_02ae; }  /* 0263 jb 0x2ae */
  BX = AX;  /* 0265 mov bx, ax */
  CYC(2); CALL(fn_1e30_0327, 0x026a);  /* 0267 call 0x327 */
  CYC(1); if (CF) { goto L_02ae; }  /* 026a jb 0x2ae */
  op_sub16(AX, 0x2);  /* 026c cmp ax, 2 */
  CYC(2); if (CF) { goto L_02ae; }  /* 026f jb 0x2ae */
  op_sub16(AX, 0xf);  /* 0271 cmp ax, 0xf */
  CYC(2); if ((!CF&&!ZF)) { goto L_02ae; }  /* 0274 ja 0x2ae */
  WR16(DS,0x1d62,AX);  /* 0276 mov word ptr [0x1d62], ax */
  DI = 0x4;  /* 0279 mov di, 4 */
  AL = 0x44;  /* 027c mov al, 0x44 */
  CYC(4); CALL(fn_1e30_02bd, 0x0281);  /* 027e call 0x2bd */
  CYC(1); if (CF) { goto L_02ae; }  /* 0281 jb 0x2ae */
  BX = AX;  /* 0283 mov bx, ax */
  CYC(2); CALL(fn_1e30_0327, 0x0288);  /* 0285 call 0x327 */
  CYC(1); if (CF) { goto L_02ae; }  /* 0288 jb 0x2ae */
  op_sub16(AX, 0x3);  /* 028a cmp ax, 3 */
  CYC(2); if ((!CF&&!ZF)) { goto L_02ae; }  /* 028d ja 0x2ae */
  WR16(DS,0xb00a,AX);  /* 028f mov word ptr [0xb00a], ax */
  DI = op_sub16(DI, DI);  /* 0292 sub di, di */
  AL = 0x54;  /* 0294 mov al, 0x54 */
  CYC(4); CALL(fn_1e30_02bd, 0x0299);  /* 0296 call 0x2bd */
  CYC(1); if (CF) { goto L_02ae; }  /* 0299 jb 0x2ae */
  BX = AX;  /* 029b mov bx, ax */
  CYC(2); CALL(fn_1e30_0327, 0x02a0);  /* 029d call 0x327 */
  CYC(1); if (CF) { goto L_02ae; }  /* 02a0 jb 0x2ae */
  AX = op_or16(AX, AX);  /* 02a2 or ax, ax */
  CYC(2); if (ZF) { goto L_02ae; }  /* 02a4 je 0x2ae */
  op_sub16(AX, 0x3);  /* 02a6 cmp ax, 3 */
  CYC(2); if ((!CF&&!ZF)) { goto L_02ae; }  /* 02a9 ja 0x2ae */
  WR16(DS,0xb00c,AX);  /* 02ab mov word ptr [0xb00c], ax */
  CYC(1);
 L_02ae:
  AX = DI;  /* 02ae mov ax, di */
  DS = POP();  /* 02b0 pop ds */
  SI = POP();  /* 02b1 pop si */
  DI = POP();  /* 02b2 pop di */
  ES = POP();  /* 02b3 pop es */
  CYC(6); RETF();  /* 02b4 retf  */
}

void fn_1e30_02b5(void) {
  FN_ENTER(0x1e3002b5u);
  DX = (uint16_t)(DX + 1);  /* 02b5 inc dx */
  SP = (uint16_t)(SP - 1);  /* 02b6 dec sp */
  CX = (uint16_t)(CX + 1);  /* 02b7 inc cx */
  PUSH(BX);  /* 02b8 push bx */
  PUSH(SP);  /* 02b9 push sp */
  BP = (uint16_t)(BP + 1);  /* 02ba inc bp */
  PUSH(DX);  /* 02bb push dx */
  WR8(DS,0x0656,(uint8_t)(RD8(DS,0x0656) + BL));  /* 02bc add byte ptr [0x656], bl */
  DS = POP();  /* 02c0 pop ds */
  AH = AL;  /* 02c1 mov ah, al */
  CYC(10);
 L_02c3:
  CYC(1); str_lods8(0, DS);  /* 02c3 lodsb al, byte ptr [si] */
  AL = op_or8(AL, AL);  /* 02c4 or al, al */
  CYC(2); if (ZF) { goto L_02db; }  /* 02c6 je 0x2db */
  /* 02c8 cmp al, 0x61  -- folded into the jump below */
  CYC(2); if (AL < 0x61) { goto L_02d2; }  /* 02ca jb 0x2d2 */
  /* 02cc cmp al, 0x7a  -- folded into the jump below */
  CYC(2); if (AL > 0x7a) { goto L_02d2; }  /* 02ce ja 0x2d2 */
  AL = (uint8_t)(AL - 0x20);  /* 02d0 sub al, 0x20 */
  CYC(1);
 L_02d2:
  op_sub8(AL, AH);  /* 02d2 cmp al, ah */
  CYC(2); if (!ZF) { POLL(); goto L_02c3; }  /* 02d4 jne 0x2c3 */
  AX = SI;  /* 02d6 mov ax, si */
  CF = 0;  /* 02d8 clc  */
  CYC(3); goto L_02dc;  /* 02d9 jmp 0x2dc */
 L_02db:
  CF = 1;  /* 02db stc  */
  CYC(1);
 L_02dc:
  SI = POP();  /* 02dc pop si */
  DS = POP();  /* 02dd pop ds */
  CYC(3); RETN();  /* 02de ret  */
}

void fn_1e30_02bd(void) {
  FN_ENTER(0x1e3002bdu);
  PUSH(DS);  /* 02bd push ds */
  PUSH(SI);  /* 02be push si */
  PUSH(ES);  /* 02bf push es */
  DS = POP();  /* 02c0 pop ds */
  AH = AL;  /* 02c1 mov ah, al */
  CYC(5);
 L_02c3:
  CYC(1); str_lods8(0, DS);  /* 02c3 lodsb al, byte ptr [si] */
  AL = op_or8(AL, AL);  /* 02c4 or al, al */
  CYC(2); if (ZF) { goto L_02db; }  /* 02c6 je 0x2db */
  /* 02c8 cmp al, 0x61  -- folded into the jump below */
  CYC(2); if (AL < 0x61) { goto L_02d2; }  /* 02ca jb 0x2d2 */
  /* 02cc cmp al, 0x7a  -- folded into the jump below */
  CYC(2); if (AL > 0x7a) { goto L_02d2; }  /* 02ce ja 0x2d2 */
  AL = (uint8_t)(AL - 0x20);  /* 02d0 sub al, 0x20 */
  CYC(1);
 L_02d2:
  op_sub8(AL, AH);  /* 02d2 cmp al, ah */
  CYC(2); if (!ZF) { POLL(); goto L_02c3; }  /* 02d4 jne 0x2c3 */
  AX = SI;  /* 02d6 mov ax, si */
  CF = 0;  /* 02d8 clc  */
  CYC(3); goto L_02dc;  /* 02d9 jmp 0x2dc */
 L_02db:
  CF = 1;  /* 02db stc  */
  CYC(1);
 L_02dc:
  SI = POP();  /* 02dc pop si */
  DS = POP();  /* 02dd pop ds */
  CYC(3); RETN();  /* 02de ret  */
}

void fn_1e30_02df(void) {
  FN_ENTER(0x1e3002dfu);
  DX = 0;  /* 02df sub dx, dx */
  AL = RD8(ES,BX);  /* 02e1 mov al, byte ptr es:[bx] */
  BX = (uint16_t)(BX + 1);  /* 02e4 inc bx */
  op_sub8(AL, 0x20);  /* 02e5 cmp al, 0x20 */
  CYC(5); if (ZF) { goto L_0325; }  /* 02e7 je 0x325 */
  op_sub8(AL, 0x0);  /* 02e9 cmp al, 0 */
  CYC(2); if (ZF) { goto L_0325; }  /* 02eb je 0x325 */
 L_02ed:
  CL = 0x4;  /* 02ed mov cl, 4 */
  DX = op_shl16(DX, CL);  /* 02ef shl dx, cl */
  /* 02f1 cmp al, 0x30  -- folded into the jump below */
  CYC(4); if (AL < 0x30) { goto L_02ff; }  /* 02f3 jb 0x2ff */
  /* 02f5 cmp al, 0x39  -- folded into the jump below */
  CYC(2); if (AL > 0x39) { goto L_02ff; }  /* 02f7 ja 0x2ff */
  AL = (uint8_t)(AL - 0x30);  /* 02f9 sub al, 0x30 */
  DL = (uint8_t)(DL | AL);  /* 02fb or dl, al */
  CYC(3); goto L_0315;  /* 02fd jmp 0x315 */
 L_02ff:
  /* 02ff cmp al, 0x61  -- folded into the jump below */
  CYC(2); if (AL < 0x61) { goto L_0309; }  /* 0301 jb 0x309 */
  /* 0303 cmp al, 0x7a  -- folded into the jump below */
  CYC(2); if (AL > 0x7a) { goto L_0309; }  /* 0305 ja 0x309 */
  AL = (uint8_t)(AL - 0x61);  /* 0307 sub al, 0x61 */
  CYC(1);
 L_0309:
  op_sub8(AL, 0x41);  /* 0309 cmp al, 0x41 */
  CYC(2); if (CF) { goto L_0325; }  /* 030b jb 0x325 */
  op_sub8(AL, 0x46);  /* 030d cmp al, 0x46 */
  CYC(2); if ((!CF&&!ZF)) { goto L_0325; }  /* 030f ja 0x325 */
  AL = (uint8_t)(AL - 0x37);  /* 0311 sub al, 0x37 */
  DL = (uint8_t)(DL | AL);  /* 0313 or dl, al */
  CYC(2);
 L_0315:
  AL = RD8(ES,BX);  /* 0315 mov al, byte ptr es:[bx] */
  BX = (uint16_t)(BX + 1);  /* 0318 inc bx */
  op_sub8(AL, 0x20);  /* 0319 cmp al, 0x20 */
  CYC(4); if (ZF) { goto L_0321; }  /* 031b je 0x321 */
  AL = op_or8(AL, AL);  /* 031d or al, al */
  CYC(2); if (!ZF) { POLL(); goto L_02ed; }  /* 031f jne 0x2ed */
 L_0321:
  AX = DX;  /* 0321 mov ax, dx */
  CYC(2); goto L_0326;  /* 0323 jmp 0x326 */
 L_0325:
  CF = 1;  /* 0325 stc  */
  CYC(1);
 L_0326:
  CYC(1); RETN();  /* 0326 ret  */
}

void fn_1e30_0327(void) {
  FN_ENTER(0x1e300327u);
  DX = 0;  /* 0327 sub dx, dx */
  AL = RD8(ES,BX);  /* 0329 mov al, byte ptr es:[bx] */
  BX = (uint16_t)(BX + 1);  /* 032c inc bx */
  op_sub8(AL, 0x20);  /* 032d cmp al, 0x20 */
  CYC(5); if (ZF) { goto L_035d; }  /* 032f je 0x35d */
  op_sub8(AL, 0x0);  /* 0331 cmp al, 0 */
  CYC(2); if (ZF) { goto L_035d; }  /* 0333 je 0x35d */
 L_0335:
  DX = (uint16_t)(DX << 1);  /* 0335 shl dx, 1 */
  CX = DX;  /* 0337 mov cx, dx */
  DX = (uint16_t)(DX << 1);  /* 0339 shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 033b shl dx, 1 */
  DX = (uint16_t)(DX + CX);  /* 033d add dx, cx */
  op_sub8(AL, 0x30);  /* 033f cmp al, 0x30 */
  CYC(7); if (CF) { goto L_035d; }  /* 0341 jb 0x35d */
  op_sub8(AL, 0x39);  /* 0343 cmp al, 0x39 */
  CYC(2); if ((!CF&&!ZF)) { goto L_035d; }  /* 0345 ja 0x35d */
  AL = (uint8_t)(AL - 0x30);  /* 0347 sub al, 0x30 */
  AH = 0;  /* 0349 sub ah, ah */
  DX = (uint16_t)(DX + AX);  /* 034b add dx, ax */
  AL = RD8(ES,BX);  /* 034d mov al, byte ptr es:[bx] */
  BX = (uint16_t)(BX + 1);  /* 0350 inc bx */
  op_sub8(AL, 0x20);  /* 0351 cmp al, 0x20 */
  CYC(7); if (ZF) { goto L_0359; }  /* 0353 je 0x359 */
  AL = op_or8(AL, AL);  /* 0355 or al, al */
  CYC(2); if (!ZF) { POLL(); goto L_0335; }  /* 0357 jne 0x335 */
 L_0359:
  AX = DX;  /* 0359 mov ax, dx */
  CYC(2); goto L_035e;  /* 035b jmp 0x35e */
 L_035d:
  CF = 1;  /* 035d stc  */
  CYC(1);
 L_035e:
  CYC(1); RETN();  /* 035e ret  */
}

void fn_1e30_035f(void) {
  FN_ENTER(0x1e30035fu);
  WR8(DS,0x5706,op_add8(RD8(DS,0x5706), BL));  /* 035f add byte ptr [0x5706], bl */
  PUSH(SI);  /* 0363 push si */
  ES = DX;  /* 0364 mov es, dx */
  DI = AX;  /* 0366 mov di, ax */
  CYC(5); CALL(dos_1e30_03b1, 0x036b);  /* 0368 call 0x3b1 */
  AX = op_or16(AX, AX);  /* 036b or ax, ax */
  CYC(2); if (ZF) { goto L_03a8; }  /* 036d je 0x3a8 */
  DS = AX;  /* 036f mov ds, ax */
  BX = 0x2c;  /* 0371 mov bx, 0x2c */
  DS = RD16(DS,BX);  /* 0374 mov ds, word ptr [bx] */
  SI = 0;  /* 0376 sub si, si */
  BX = DI;  /* 0378 mov bx, di */
  CYC(5);
 L_037a:
  DI = BX;  /* 037a mov di, bx */
  AH = RD8(ES,DI);  /* 037c mov ah, byte ptr es:[di] */
  CYC(2);
 L_037f:
  CYC(1); str_lods8(0, DS);  /* 037f lodsb al, byte ptr [si] */
  /* 0380 cmp ah, al  -- folded into the jump below */
  CYC(2); if (AH != AL) { goto L_039b; }  /* 0382 jne 0x39b */
  DI = (uint16_t)(DI + 1);  /* 0384 inc di */
  AH = RD8(ES,DI);  /* 0385 mov ah, byte ptr es:[di] */
  AH = op_or8(AH, AH);  /* 0388 or ah, ah */
  CYC(4); if (!ZF) { POLL(); goto L_037f; }  /* 038a jne 0x37f */
 L_038c:
  CYC(1); str_lods8(0, DS);  /* 038c lodsb al, byte ptr [si] */
  /* 038d cmp al, 0x20  -- folded into the jump below */
  CYC(2); if (AL == 0x20) { POLL(); goto L_038c; }  /* 038f je 0x38c */
  op_sub8(AL, 0x3d);  /* 0391 cmp al, 0x3d */
  CYC(2); if (!ZF) { goto L_039f; }  /* 0393 jne 0x39f */
  DX = DS;  /* 0395 mov dx, ds */
  AX = SI;  /* 0397 mov ax, si */
  CYC(3); goto L_03ac;  /* 0399 jmp 0x3ac */
 L_039b:
  AL = op_or8(AL, AL);  /* 039b or al, al */
  CYC(2); if (ZF) { goto L_03a4; }  /* 039d je 0x3a4 */
 L_039f:
  CYC(1); str_lods8(0, DS);  /* 039f lodsb al, byte ptr [si] */
  AL = op_or8(AL, AL);  /* 03a0 or al, al */
  CYC(2); if (!ZF) { POLL(); goto L_039f; }  /* 03a2 jne 0x39f */
 L_03a4:
  /* 03a4 cmp al, byte ptr [si]  -- folded into the jump below */
  CYC(2); if (AL != RD8(DS,SI)) { POLL(); goto L_037a; }  /* 03a6 jne 0x37a */
 L_03a8:
  DX = 0;  /* 03a8 sub dx, dx */
  AX = op_sub16(AX, AX);  /* 03aa sub ax, ax */
  CYC(2);
 L_03ac:
  SI = POP();  /* 03ac pop si */
  DI = POP();  /* 03ad pop di */
  ES = POP();  /* 03ae pop es */
  DS = POP();  /* 03af pop ds */
  CYC(5); RETN();  /* 03b0 ret  */
}

void fn_1e30_0360(void) {
  FN_ENTER(0x1e300360u);
  PUSH(DS);  /* 0360 push ds */
  PUSH(ES);  /* 0361 push es */
  PUSH(DI);  /* 0362 push di */
  PUSH(SI);  /* 0363 push si */
  ES = DX;  /* 0364 mov es, dx */
  DI = AX;  /* 0366 mov di, ax */
  CYC(7); CALL(dos_1e30_03b1, 0x036b);  /* 0368 call 0x3b1 */
  AX = op_or16(AX, AX);  /* 036b or ax, ax */
  CYC(2); if (ZF) { goto L_03a8; }  /* 036d je 0x3a8 */
  DS = AX;  /* 036f mov ds, ax */
  BX = 0x2c;  /* 0371 mov bx, 0x2c */
  DS = RD16(DS,BX);  /* 0374 mov ds, word ptr [bx] */
  SI = 0;  /* 0376 sub si, si */
  BX = DI;  /* 0378 mov bx, di */
  CYC(5);
 L_037a:
  DI = BX;  /* 037a mov di, bx */
  AH = RD8(ES,DI);  /* 037c mov ah, byte ptr es:[di] */
  CYC(2);
 L_037f:
  CYC(1); str_lods8(0, DS);  /* 037f lodsb al, byte ptr [si] */
  /* 0380 cmp ah, al  -- folded into the jump below */
  CYC(2); if (AH != AL) { goto L_039b; }  /* 0382 jne 0x39b */
  DI = (uint16_t)(DI + 1);  /* 0384 inc di */
  AH = RD8(ES,DI);  /* 0385 mov ah, byte ptr es:[di] */
  AH = op_or8(AH, AH);  /* 0388 or ah, ah */
  CYC(4); if (!ZF) { POLL(); goto L_037f; }  /* 038a jne 0x37f */
 L_038c:
  CYC(1); str_lods8(0, DS);  /* 038c lodsb al, byte ptr [si] */
  /* 038d cmp al, 0x20  -- folded into the jump below */
  CYC(2); if (AL == 0x20) { POLL(); goto L_038c; }  /* 038f je 0x38c */
  op_sub8(AL, 0x3d);  /* 0391 cmp al, 0x3d */
  CYC(2); if (!ZF) { goto L_039f; }  /* 0393 jne 0x39f */
  DX = DS;  /* 0395 mov dx, ds */
  AX = SI;  /* 0397 mov ax, si */
  CYC(3); goto L_03ac;  /* 0399 jmp 0x3ac */
 L_039b:
  AL = op_or8(AL, AL);  /* 039b or al, al */
  CYC(2); if (ZF) { goto L_03a4; }  /* 039d je 0x3a4 */
 L_039f:
  CYC(1); str_lods8(0, DS);  /* 039f lodsb al, byte ptr [si] */
  AL = op_or8(AL, AL);  /* 03a0 or al, al */
  CYC(2); if (!ZF) { POLL(); goto L_039f; }  /* 03a2 jne 0x39f */
 L_03a4:
  /* 03a4 cmp al, byte ptr [si]  -- folded into the jump below */
  CYC(2); if (AL != RD8(DS,SI)) { POLL(); goto L_037a; }  /* 03a6 jne 0x37a */
 L_03a8:
  DX = 0;  /* 03a8 sub dx, dx */
  AX = op_sub16(AX, AX);  /* 03aa sub ax, ax */
  CYC(2);
 L_03ac:
  SI = POP();  /* 03ac pop si */
  DI = POP();  /* 03ad pop di */
  ES = POP();  /* 03ae pop es */
  DS = POP();  /* 03af pop ds */
  CYC(5); RETN();  /* 03b0 ret  */
}

void dos_1e30_03b1(void) {
  FN_ENTER(0x1e3003b1u);
  AH = 0x30;  /* 03b1 mov ah, 0x30 */
  CYC(2); rt_int(0x21, 0x1e3003b3u);  /* 03b3 int 0x21 */
  op_sub8(AL, 0x8);  /* 03b5 cmp al, 8 */
  CYC(2); if (!CF) { goto L_03e6; }  /* 03b7 jae 0x3e6 */
  PUSH(ES);  /* 03b9 push es */
  PUSH(DI);  /* 03ba push di */
  AH = 0x52;  /* 03bb mov ah, 0x52 */
  CYC(4); rt_int(0x21, 0x1e3003bdu);  /* 03bd int 0x21 */
  ES = RD16(ES,(uint16_t)(BX - 0x2));  /* 03bf mov es, word ptr es:[bx - 2] */
  BX = 0;  /* 03c3 sub bx, bx */
  DI = 0;  /* 03c5 sub di, di */
  AX = ES;  /* 03c7 mov ax, es */
  CYC(4);
 L_03c9:
  AX = (uint16_t)(AX + 1);  /* 03c9 inc ax */
  /* 03ca cmp ax, word ptr es:[bx + 1]  -- folded into the jump below */
  CYC(3); if (AX != RD16(ES,(uint16_t)(BX + 0x1))) { goto L_03d2; }  /* 03ce jne 0x3d2 */
  DI = AX;  /* 03d0 mov di, ax */
  CYC(1);
 L_03d2:
  op_sub8(RD8(ES,BX), 0x5a);  /* 03d2 cmp byte ptr es:[bx], 0x5a */
  CYC(2); if (ZF) { goto L_03e0; }  /* 03d6 je 0x3e0 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x3)));  /* 03d8 add ax, word ptr es:[bx + 3] */
  ES = AX;  /* 03dc mov es, ax */
  CYC(3); POLL(); goto L_03c9;  /* 03de jmp 0x3c9 */
 L_03e0:
  AX = DI;  /* 03e0 mov ax, di */
  DI = POP();  /* 03e2 pop di */
  ES = POP();  /* 03e3 pop es */
  CYC(4); goto L_03ec;  /* 03e4 jmp 0x3ec */
 L_03e6:
  AH = 0x62;  /* 03e6 mov ah, 0x62 */
  CYC(2); rt_int(0x21, 0x1e3003e8u);  /* 03e8 int 0x21 */
  AX = BX;  /* 03ea mov ax, bx */
  CYC(1);
 L_03ec:
  CYC(1); RETN();  /* 03ec ret  */
}

void fn_1e6e_000e(void) {
  FN_ENTER(0x1e6e000eu);
  PUSH(BP);  /* 000e push bp */
  BP = SP;  /* 000f mov bp, sp */
  SP = op_add16(SP, 0xfffc);  /* 0011 add sp, -4 */
  PUSH(SI);  /* 0014 push si */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0015 mov si, word ptr [bp + 6] */
  AX = 0x1;  /* 0018 mov ax, 1 */
  PUSH(AX);  /* 001b push ax */
  AX = op_dec16(AX);  /* 001c dec ax */
  PUSH(AX);  /* 001d push ax */
  PUSH(AX);  /* 001e push ax */
  PUSH(SI);  /* 001f push si */
  CYC(12); CALLF(dos_1c7b_016f, 0x0025, SEG(0x1e6e));  /* 0020 lcall 0x1c7b, 0x16f */
  SP = (uint16_t)(SP + 0x8);  /* 0025 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0028 mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 002b mov word ptr [bp - 4], dx */
  /* 002e cmp ax, 0xffff  -- folded into the jump below */
  CYC(5); if (AX != 0xffff) { goto L_0037; }  /* 0031 jne 0x37 */
  op_sub16(DX, AX);  /* 0033 cmp dx, ax */
  CYC(2); if (ZF) { goto L_005e; }  /* 0035 je 0x5e */
 L_0037:
  AX = 0x2;  /* 0037 mov ax, 2 */
  PUSH(AX);  /* 003a push ax */
  AX = op_xor16(AX, AX);  /* 003b xor ax, ax */
  PUSH(AX);  /* 003d push ax */
  PUSH(AX);  /* 003e push ax */
  PUSH(SI);  /* 003f push si */
  CYC(7); CALLF(dos_1c7b_016f, 0x0045, SEG(0x1e6e));  /* 0040 lcall 0x1c7b, 0x16f */
  SP = (uint16_t)(SP + 0x8);  /* 0045 add sp, 8 */
  PUSH(AX);  /* 0048 push ax */
  PUSH(DX);  /* 0049 push dx */
  AX = op_xor16(AX, AX);  /* 004a xor ax, ax */
  PUSH(AX);  /* 004c push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 004d push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0050 push word ptr [bp - 2] */
  PUSH(SI);  /* 0053 push si */
  CYC(9); CALLF(dos_1c7b_016f, 0x0059, SEG(0x1e6e));  /* 0054 lcall 0x1c7b, 0x16f */
  SP = op_add16(SP, 0x8);  /* 0059 add sp, 8 */
  DX = POP();  /* 005c pop dx */
  AX = POP();  /* 005d pop ax */
  CYC(3);
 L_005e:
  SI = POP();  /* 005e pop si */
  SP = BP;  /* 005f mov sp, bp */
  BP = POP();  /* 0061 pop bp */
  CYC(4); RETF();  /* 0062 retf  */
}

void fn_1e74_0003(void) {
  FN_ENTER(0x1e740003u);
  WR8(DS,0x9bb8,op_add8(RD8(DS,0x9bb8), BL));  /* 0003 add byte ptr [0x9bb8], bl */
  DS = AX;  /* 0007 mov ds, ax */
  AX = 0x1600;  /* 000a mov ax, 0x1600 */
  CYC(4); rt_int(0x2f, 0x1e74000du);  /* 000d int 0x2f */
  op_and8(AL, 0x7f);  /* 000f test al, 0x7f */
  CYC(2); if (!ZF) { goto L_0027; }  /* 0011 jne 0x27 */
  AX = 0x4680;  /* 0013 mov ax, 0x4680 */
  CYC(2); rt_int(0x2f, 0x1e740016u);  /* 0016 int 0x2f */
  AX = op_or16(AX, AX);  /* 0018 or ax, ax */
  CYC(2); if (ZF) { goto L_0021; }  /* 001a je 0x21 */
  AX = op_sub16(AX, AX);  /* 001c sub ax, ax */
  CYC(2); goto L_002a;  /* 001e jmp 0x2a */
 L_0021:
  AX = 0x1;  /* 0021 mov ax, 1 */
  CYC(2); goto L_002a;  /* 0024 jmp 0x2a */
 L_0027:
  AX = 0x2;  /* 0027 mov ax, 2 */
  CYC(1);
 L_002a:
  DS = POP();  /* 002a pop ds */
  CYC(2); RETF();  /* 002b retf  */
}

void fn_1e74_0004(void) {
  FN_ENTER(0x1e740004u);
  PUSH(DS);  /* 0004 push ds */
  AX = SEG(0x269b);  /* 0005 mov ax, 0x269b */
  DS = AX;  /* 0008 mov ds, ax */
  AX = 0x1600;  /* 000a mov ax, 0x1600 */
  CYC(5); rt_int(0x2f, 0x1e74000du);  /* 000d int 0x2f */
  op_and8(AL, 0x7f);  /* 000f test al, 0x7f */
  CYC(2); if (!ZF) { goto L_0027; }  /* 0011 jne 0x27 */
  AX = 0x4680;  /* 0013 mov ax, 0x4680 */
  CYC(2); rt_int(0x2f, 0x1e740016u);  /* 0016 int 0x2f */
  AX = op_or16(AX, AX);  /* 0018 or ax, ax */
  CYC(2); if (ZF) { goto L_0021; }  /* 001a je 0x21 */
  AX = op_sub16(AX, AX);  /* 001c sub ax, ax */
  CYC(2); goto L_002a;  /* 001e jmp 0x2a */
 L_0021:
  AX = 0x1;  /* 0021 mov ax, 1 */
  CYC(2); goto L_002a;  /* 0024 jmp 0x2a */
 L_0027:
  AX = 0x2;  /* 0027 mov ax, 2 */
  CYC(1);
 L_002a:
  DS = POP();  /* 002a pop ds */
  CYC(2); RETF();  /* 002b retf  */
}

void fn_1e76_0000(void) {
  FN_ENTER(0x1e760000u);
  ;  /* 0000 nop  */
  AX = 0x1;  /* 0001 mov ax, 1 */
  CYC(3); goto L_000a;  /* 0004 jmp 0xa */
 L_000a:
  DS = POP();  /* 000a pop ds */
  CYC(2); RETF();  /* 000b retf  */
}

void fn_1e76_0006(void) {
  FN_ENTER(0x1e760006u);
  ;  /* 0006 nop  */
  AX = 0x2;  /* 0007 mov ax, 2 */
  DS = POP();  /* 000a pop ds */
  CYC(4); RETF();  /* 000b retf  */
}

void dos_1e76_000c(void) {
  FN_ENTER(0x1e76000cu);
  AH = 0xb;  /* 000c mov ah, 0xb */
  CYC(2); rt_int(0x21, 0x1e76000eu);  /* 000e int 0x21 */
  AX = (uint16_t)(int8_t)AL;  /* 0010 cwde  */
  AX = op_neg16(AX);  /* 0011 neg ax */
  CYC(3); RETF();  /* 0013 retf  */
}

void dos_1e76_0014(void) {
  FN_ENTER(0x1e760014u);
  CYC(1); CALLF(fn_2150_000e, 0x0019, SEG(0x1e76));  /* 0014 lcall 0x2150, 0xe */
  AH = 0x8;  /* 0019 mov ah, 8 */
  CYC(2); goto L_0025;  /* 001b jmp 0x25 */
 L_0025:
  CYC(1); rt_int(0x21, 0x1e760025u);  /* 0025 int 0x21 */
  AH = op_xor8(AH, AH);  /* 0027 xor ah, ah */
  CYC(2); RETF();  /* 0029 retf  */
}

void dos_1e76_001d(void) {
  FN_ENTER(0x1e76001du);
  ;  /* 001d nop  */
  CYC(2); CALLF(fn_2150_000e, 0x0023, SEG(0x1e76));  /* 001e lcall 0x2150, 0xe */
  AH = 0x1;  /* 0023 mov ah, 1 */
  CYC(2); rt_int(0x21, 0x1e760025u);  /* 0025 int 0x21 */
  AH = op_xor8(AH, AH);  /* 0027 xor ah, ah */
  CYC(2); RETF();  /* 0029 retf  */
}

void dos_1e76_002a(void) {
  FN_ENTER(0x1e76002au);
  PUSH(BP);  /* 002a push bp */
  BP = SP;  /* 002b mov bp, sp */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 002d mov al, byte ptr [bp + 6] */
  DL = op_xor8(DL, DL);  /* 0030 xor dl, dl */
  AH = 0x2e;  /* 0032 mov ah, 0x2e */
  CYC(6); rt_int(0x21, 0x1e760034u);  /* 0034 int 0x21 */
  BP = POP();  /* 0036 pop bp */
  CYC(2); RETF();  /* 0037 retf  */
}

void dos_1e76_0038(void) {
  FN_ENTER(0x1e760038u);
  AH = 0x54;  /* 0038 mov ah, 0x54 */
  CYC(2); rt_int(0x21, 0x1e76003au);  /* 003a int 0x21 */
  AX = (uint16_t)(int8_t)AL;  /* 003c cwde  */
  CYC(2); RETF();  /* 003d retf  */
}

void dos_1e76_003e(void) {
  FN_ENTER(0x1e76003eu);
  PUSH(BP);  /* 003e push bp */
  BP = SP;  /* 003f mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0041 mov dx, word ptr [bp + 6] */
  AL = 0x1;  /* 0044 mov al, 1 */
  AH = 0x33;  /* 0046 mov ah, 0x33 */
  CYC(6); rt_int(0x21, 0x1e760048u);  /* 0048 int 0x21 */
  BP = POP();  /* 004a pop bp */
  CYC(2); RETF();  /* 004b retf  */
}

void dos_1e76_004c(void) {
  FN_ENTER(0x1e76004cu);
  AX = 0x3300;  /* 004c mov ax, 0x3300 */
  CYC(2); rt_int(0x21, 0x1e76004fu);  /* 004f int 0x21 */
  AL = DL;  /* 0051 mov al, dl */
  AX = (uint16_t)(int8_t)AL;  /* 0053 cwde  */
  CYC(3); RETF();  /* 0054 retf  */
}

void dos_1e76_0055(void) {
  FN_ENTER(0x1e760055u);
  PUSH(BP);  /* 0055 push bp */
  BP = SP;  /* 0056 mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0058 mov dx, word ptr [bp + 6] */
  AH = 0x36;  /* 005b mov ah, 0x36 */
  CYC(5); rt_int(0x21, 0x1e76005du);  /* 005d int 0x21 */
  op_sub16(AX, 0xffff);  /* 005f cmp ax, 0xffff */
  CYC(2); if (!ZF) { goto L_0067; }  /* 0062 jne 0x67 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0064 cdq  */
  BP = POP();  /* 0065 pop bp */
  CYC(3); RETF();  /* 0066 retf  */
 L_0067:
  op_mul16(CX, 0x1e760067u);  /* 0067 mul cx */
  CX = op_xor16(CX, CX);  /* 0069 xor cx, cx */
  CYC(3); CALLF(fn_1041_0006, 0x0070, SEG(0x1e76));  /* 006b lcall 0x1041, 6 */
  BP = POP();  /* 0070 pop bp */
  CYC(2); RETF();  /* 0071 retf  */
}

void fn_1e76_0072(void) {
  FN_ENTER(0x1e760072u);
  AH = 0x1;  /* 0072 mov ah, 1 */
  PUSH(BP);  /* 0074 push bp */
  BP = SP;  /* 0075 mov bp, sp */
  PUSH(SI);  /* 0077 push si */
  PUSH(DI);  /* 0078 push di */
  SP = (uint16_t)(SP - 0xa);  /* 0079 sub sp, 0xa */
  CL = RD8(DS,0x1daa);  /* 007c mov cl, byte ptr [0x1daa] */
  CH = 0;  /* 0080 xor ch, ch */
  SI = CX;  /* 0082 mov si, cx */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0084 mov al, byte ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0087 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 008a mov dx, word ptr [bp + 0xa] */
  PUSH(DS);  /* 008d push ds */
  PUSH(BP);  /* 008e push bp */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 008f lds bx, ptr [bp + 0xc] */
  /* 0092 cmp si, 4  -- folded into the jump below */
  CYC(17); if (SI < 0x4) { goto L_00b2; }  /* 0095 jb 0xb2 */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0097 mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 009a mov word ptr [bp - 0xc], 0 */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 009f mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0x8),BX);  /* 00a2 mov word ptr [bp - 8], bx */
  WR16(SS,(uint16_t)(BP - 0x6),DS);  /* 00a5 mov word ptr [bp - 6], ds */
  CX = 0xffff;  /* 00a8 mov cx, 0xffff */
  PUSH(SS);  /* 00ab push ss */
  DS = POP();  /* 00ac pop ds */
  BX = BP;  /* 00ad mov bx, bp */
  BX = (uint16_t)(BX - 0xe);  /* 00af sub bx, 0xe */
  CYC(10);
 L_00b2:
  AH = op_or8(AH, AH);  /* 00b2 or ah, ah */
  CYC(2); if (ZF) { goto L_00ba; }  /* 00b4 je 0xba */
  CYC(1); rt_int(0x25, 0x1e7600b6u);  /* 00b6 int 0x25 */
  CYC(1); goto L_00bc;  /* 00b8 jmp 0xbc */
 L_00ba:
  CYC(1); rt_int(0x26, 0x1e7600bau);  /* 00ba int 0x26 */
 L_00bc:
  CYC(1); if (CF) { goto L_00c0; }  /* 00bc jb 0xc0 */
  AX = 0;  /* 00be xor ax, ax */
  CYC(1);
 L_00c0:
  set_flags(POP());  /* 00c0 popf  */
  BP = POP();  /* 00c1 pop bp */
  DS = POP();  /* 00c2 pop ds */
  SP = op_add16(SP, 0xa);  /* 00c3 add sp, 0xa */
  DI = POP();  /* 00c6 pop di */
  SI = POP();  /* 00c7 pop si */
  BP = POP();  /* 00c8 pop bp */
  CYC(8); RETF();  /* 00c9 retf  */
}

void fn_1e76_00ca(void) {
  FN_ENTER(0x1e7600cau);
  goto L_00ca;
 L_0074:
  PUSH(BP);  /* 0074 push bp */
  BP = SP;  /* 0075 mov bp, sp */
  PUSH(SI);  /* 0077 push si */
  PUSH(DI);  /* 0078 push di */
  SP = (uint16_t)(SP - 0xa);  /* 0079 sub sp, 0xa */
  CL = RD8(DS,0x1daa);  /* 007c mov cl, byte ptr [0x1daa] */
  CH = 0;  /* 0080 xor ch, ch */
  SI = CX;  /* 0082 mov si, cx */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0084 mov al, byte ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0087 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 008a mov dx, word ptr [bp + 0xa] */
  PUSH(DS);  /* 008d push ds */
  PUSH(BP);  /* 008e push bp */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 008f lds bx, ptr [bp + 0xc] */
  /* 0092 cmp si, 4  -- folded into the jump below */
  CYC(16); if (SI < 0x4) { goto L_00b2; }  /* 0095 jb 0xb2 */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0097 mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 009a mov word ptr [bp - 0xc], 0 */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 009f mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0x8),BX);  /* 00a2 mov word ptr [bp - 8], bx */
  WR16(SS,(uint16_t)(BP - 0x6),DS);  /* 00a5 mov word ptr [bp - 6], ds */
  CX = 0xffff;  /* 00a8 mov cx, 0xffff */
  PUSH(SS);  /* 00ab push ss */
  DS = POP();  /* 00ac pop ds */
  BX = BP;  /* 00ad mov bx, bp */
  BX = (uint16_t)(BX - 0xe);  /* 00af sub bx, 0xe */
  CYC(10);
 L_00b2:
  AH = op_or8(AH, AH);  /* 00b2 or ah, ah */
  CYC(2); if (ZF) { goto L_00ba; }  /* 00b4 je 0xba */
  CYC(1); rt_int(0x25, 0x1e7600b6u);  /* 00b6 int 0x25 */
  CYC(1); goto L_00bc;  /* 00b8 jmp 0xbc */
 L_00ba:
  CYC(1); rt_int(0x26, 0x1e7600bau);  /* 00ba int 0x26 */
 L_00bc:
  CYC(1); if (CF) { goto L_00c0; }  /* 00bc jb 0xc0 */
  AX = 0;  /* 00be xor ax, ax */
  CYC(1);
 L_00c0:
  set_flags(POP());  /* 00c0 popf  */
  BP = POP();  /* 00c1 pop bp */
  DS = POP();  /* 00c2 pop ds */
  SP = op_add16(SP, 0xa);  /* 00c3 add sp, 0xa */
  DI = POP();  /* 00c6 pop di */
  SI = POP();  /* 00c7 pop si */
  BP = POP();  /* 00c8 pop bp */
  CYC(8); RETF();  /* 00c9 retf  */
 L_00ca:
  AH = 0;  /* 00ca xor ah, ah */
  CYC(2); POLL(); goto L_0074;  /* 00cc jmp 0x74 */
}

void dos_1e76_00ce(void) {
  FN_ENTER(0x1e7600ceu);
  AH = 0x3b;  /* 00ce mov ah, 0x3b */
  PUSH(BP);  /* 00d0 push bp */
  BP = SP;  /* 00d1 mov bp, sp */
  PUSH(DS);  /* 00d3 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 00d4 lds dx, ptr [bp + 6] */
  CYC(6); rt_int(0x21, 0x1e7600d7u);  /* 00d7 int 0x21 */
  DS = POP();  /* 00d9 pop ds */
  CYC(2); if (!CF) { goto L_00df; }  /* 00da jae 0xdf */
  WR16(DS,0x1dac,AX);  /* 00dc mov word ptr [0x1dac], ax */
  CYC(1);
 L_00df:
  AX = op_sbb16(AX, AX);  /* 00df sbb ax, ax */
  BP = POP();  /* 00e1 pop bp */
  CYC(3); RETF();  /* 00e2 retf  */
}

void dos_1e76_00e3(void) {
  FN_ENTER(0x1e7600e3u);
  goto L_00e3;
 L_00d0:
  PUSH(BP);  /* 00d0 push bp */
  BP = SP;  /* 00d1 mov bp, sp */
  PUSH(DS);  /* 00d3 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 00d4 lds dx, ptr [bp + 6] */
  CYC(5); rt_int(0x21, 0x1e7600d7u);  /* 00d7 int 0x21 */
  DS = POP();  /* 00d9 pop ds */
  CYC(2); if (!CF) { goto L_00df; }  /* 00da jae 0xdf */
  WR16(DS,0x1dac,AX);  /* 00dc mov word ptr [0x1dac], ax */
  CYC(1);
 L_00df:
  AX = op_sbb16(AX, AX);  /* 00df sbb ax, ax */
  BP = POP();  /* 00e1 pop bp */
  CYC(3); RETF();  /* 00e2 retf  */
 L_00e3:
  AH = 0x39;  /* 00e3 mov ah, 0x39 */
  CYC(2); POLL(); goto L_00d0;  /* 00e5 jmp 0xd0 */
}

void dos_1e76_00e7(void) {
  FN_ENTER(0x1e7600e7u);
  goto L_00e7;
 L_00d0:
  PUSH(BP);  /* 00d0 push bp */
  BP = SP;  /* 00d1 mov bp, sp */
  PUSH(DS);  /* 00d3 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 00d4 lds dx, ptr [bp + 6] */
  CYC(5); rt_int(0x21, 0x1e7600d7u);  /* 00d7 int 0x21 */
  DS = POP();  /* 00d9 pop ds */
  CYC(2); if (!CF) { goto L_00df; }  /* 00da jae 0xdf */
  WR16(DS,0x1dac,AX);  /* 00dc mov word ptr [0x1dac], ax */
  CYC(1);
 L_00df:
  AX = op_sbb16(AX, AX);  /* 00df sbb ax, ax */
  BP = POP();  /* 00e1 pop bp */
  CYC(3); RETF();  /* 00e2 retf  */
 L_00e7:
  AH = 0x3a;  /* 00e7 mov ah, 0x3a */
  CYC(2); POLL(); goto L_00d0;  /* 00e9 jmp 0xd0 */
}

void fn_1e86_000c(void) {
  FN_ENTER(0x1e86000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  PUSH(SI);  /* 000f push si */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0010 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0013 or ax, word ptr [bp + 6] */
  CYC(6); if (ZF) { goto L_0024; }  /* 0016 je 0x24 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x8)), 0x10);  /* 0018 cmp word ptr [bp + 8], 0x10 */
  CYC(2); if (!ZF) { goto L_0022; }  /* 001c jne 0x22 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), 0x0);  /* 001e cmp word ptr [bp + 6], 0 */
  CYC(1);
 L_0022:
  CYC(1); if (CF) { goto L_0028; }  /* 0022 jb 0x28 */
 L_0024:
  SI = 0;  /* 0024 xor si, si */
  CYC(2); goto L_0047;  /* 0026 jmp 0x47 */
 L_0028:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0028 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 002b mov ax, word ptr [bp + 6] */
  AX = op_add16(AX, 0xf);  /* 002e add ax, 0xf */
  DX = op_adc16(DX, 0x0);  /* 0031 adc dx, 0 */
  CX = 0x4;  /* 0034 mov cx, 4 */
  CYC(5);
 L_0037:
  DX = op_shr16(DX, 1);  /* 0037 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0039 rcr ax, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0037; }  /* 003b loop 0x37 */
  PUSH(AX);  /* 003d push ax */
  CYC(2); CALLF(dos_2609_000e, 0x0043, SEG(0x1e86));  /* 003e lcall 0x2609, 0xe */
  SP = (uint16_t)(SP + 1);  /* 0043 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0044 inc sp */
  SI = AX;  /* 0045 mov si, ax */
  CYC(3);
 L_0047:
  AX = SI;  /* 0047 mov ax, si */
  DX = 0;  /* 0049 xor dx, dx */
  DX = AX;  /* 004b mov dx, ax */
  AX = op_xor16(AX, AX);  /* 004d xor ax, ax */
  SI = POP();  /* 004f pop si */
  BP = POP();  /* 0050 pop bp */
  CYC(7); RETF();  /* 0051 retf  */
}

void fn_1e86_0052(void) {
  FN_ENTER(0x1e860052u);
  PUSH(BP);  /* 0052 push bp */
  BP = SP;  /* 0053 mov bp, sp */
  PUSH(SI);  /* 0055 push si */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0056 mov cx, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0059 mov bx, word ptr [bp + 0xa] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 005c mov ax, word ptr [bp + 6] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 005f mov dx, word ptr [bp + 8] */
  CYC(8); CALLF(fn_1041_0006, 0x0067, SEG(0x1e86));  /* 0062 lcall 0x1041, 6 */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 0067 mov word ptr [bp + 6], ax */
  WR16(SS,(uint16_t)(BP + 0x8),DX);  /* 006a mov word ptr [bp + 8], dx */
  DX = op_or16(DX, AX);  /* 006d or dx, ax */
  CYC(4); if (ZF) { goto L_007d; }  /* 006f je 0x7d */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x8)), 0x10);  /* 0071 cmp word ptr [bp + 8], 0x10 */
  CYC(2); if (!ZF) { goto L_007b; }  /* 0075 jne 0x7b */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), 0x0);  /* 0077 cmp word ptr [bp + 6], 0 */
  CYC(1);
 L_007b:
  CYC(1); if (CF) { goto L_0081; }  /* 007b jb 0x81 */
 L_007d:
  SI = 0;  /* 007d xor si, si */
  CYC(2); goto L_00a0;  /* 007f jmp 0xa0 */
 L_0081:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0081 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0084 mov ax, word ptr [bp + 6] */
  AX = op_add16(AX, 0xf);  /* 0087 add ax, 0xf */
  DX = op_adc16(DX, 0x0);  /* 008a adc dx, 0 */
  CX = 0x4;  /* 008d mov cx, 4 */
  CYC(5);
 L_0090:
  DX = op_shr16(DX, 1);  /* 0090 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0092 rcr ax, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0090; }  /* 0094 loop 0x90 */
  PUSH(AX);  /* 0096 push ax */
  CYC(2); CALLF(fn_2609_0021, 0x009c, SEG(0x1e86));  /* 0097 lcall 0x2609, 0x21 */
  SP = (uint16_t)(SP + 1);  /* 009c inc sp */
  SP = (uint16_t)(SP + 1);  /* 009d inc sp */
  SI = AX;  /* 009e mov si, ax */
  CYC(3);
 L_00a0:
  AX = SI;  /* 00a0 mov ax, si */
  DX = 0;  /* 00a2 xor dx, dx */
  DX = AX;  /* 00a4 mov dx, ax */
  AX = op_xor16(AX, AX);  /* 00a6 xor ax, ax */
  SI = POP();  /* 00a8 pop si */
  BP = POP();  /* 00a9 pop bp */
  CYC(7); RETF();  /* 00aa retf  */
}

void fn_1e86_00ab(void) {
  FN_ENTER(0x1e8600abu);
  PUSH(BP);  /* 00ab push bp */
  BP = SP;  /* 00ac mov bp, sp */
  SP = (uint16_t)(SP - 0x2);  /* 00ae sub sp, 2 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), 0x0);  /* 00b1 cmp word ptr [bp + 6], 0 */
  CYC(5); if (ZF) { goto L_00be; }  /* 00b5 je 0xbe */
  AX = 0xffff;  /* 00b7 mov ax, 0xffff */
  SP = BP;  /* 00ba mov sp, bp */
  BP = POP();  /* 00bc pop bp */
  CYC(4); RETF();  /* 00bd retf  */
 L_00be:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 00be mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00c1 mov ax, word ptr [bp + 6] */
  AX = DX;  /* 00c4 mov ax, dx */
  DX = 0;  /* 00c6 xor dx, dx */
  AX = op_or16(AX, AX);  /* 00c8 or ax, ax */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 00ca mov word ptr [bp - 2], ax */
  CYC(7); if (ZF) { goto L_00d9; }  /* 00cd je 0xd9 */
  PUSH(AX);  /* 00cf push ax */
  CYC(2); CALLF(dos_2609_005e, 0x00d5, SEG(0x1e86));  /* 00d0 lcall 0x2609, 0x5e */
  SP = (uint16_t)(SP + 1);  /* 00d5 inc sp */
  SP = op_inc16(SP);  /* 00d6 inc sp */
  CYC(3); goto L_00db;  /* 00d7 jmp 0xdb */
 L_00d9:
  AX = op_xor16(AX, AX);  /* 00d9 xor ax, ax */
  CYC(1);
 L_00db:
  SP = BP;  /* 00db mov sp, bp */
  BP = POP();  /* 00dd pop bp */
  CYC(3); RETF();  /* 00de retf  */
}

void fn_1e86_00df(void) {
  FN_ENTER(0x1e8600dfu);
  PUSH(BP);  /* 00df push bp */
  BP = SP;  /* 00e0 mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 00e2 sub sp, 6 */
  PUSH(SI);  /* 00e5 push si */
  PUSH(DI);  /* 00e6 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 00e7 mov ax, word ptr [bp + 0xc] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0xa)));  /* 00ea or ax, word ptr [bp + 0xa] */
  CYC(8); if (!ZF) { goto L_0106; }  /* 00ed jne 0x106 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00ef push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00f2 push word ptr [bp + 6] */
  CYC(3); CALLF(fn_1e86_00ab, 0x00fa, SEG(0x1e86));  /* 00f5 lcall 0x1e86, 0xab */
  SP = (uint16_t)(SP + 0x4);  /* 00fa add sp, 4 */
  CYC(1);
 L_00fd:
  AX = op_xor16(AX, AX);  /* 00fd xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00ff cdq  */
  DI = POP();  /* 0100 pop di */
  SI = POP();  /* 0101 pop si */
  SP = BP;  /* 0102 mov sp, bp */
  BP = POP();  /* 0104 pop bp */
  CYC(7); RETF();  /* 0105 retf  */
 L_0106:
  /* 0106 cmp word ptr [bp + 6], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP + 0x6)) != 0x0) { POLL(); goto L_00fd; }  /* 010a jne 0xfd */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 010c mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 010f mov ax, word ptr [bp + 6] */
  AX = DX;  /* 0112 mov ax, dx */
  DX = 0;  /* 0114 xor dx, dx */
  SI = AX;  /* 0116 mov si, ax */
  AX = op_or16(AX, AX);  /* 0118 or ax, ax */
  CYC(7); if (!ZF) { goto L_0130; }  /* 011a jne 0x130 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 011c push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 011f push word ptr [bp + 0xa] */
  CYC(3); CALLF(fn_1e86_000c, 0x0127, SEG(0x1e86));  /* 0122 lcall 0x1e86, 0xc */
  SP = op_add16(SP, 0x4);  /* 0127 add sp, 4 */
  DI = POP();  /* 012a pop di */
  SI = POP();  /* 012b pop si */
  SP = BP;  /* 012c mov sp, bp */
  BP = POP();  /* 012e pop bp */
  CYC(6); RETF();  /* 012f retf  */
 L_0130:
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0130 mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0133 mov ax, word ptr [bp + 0xa] */
  op_sub16(DX, 0x10);  /* 0136 cmp dx, 0x10 */
  CYC(4); if (!ZF) { goto L_013d; }  /* 0139 jne 0x13d */
  AX = op_or16(AX, AX);  /* 013b or ax, ax */
  CYC(1);
 L_013d:
  CYC(1); if (!CF) { POLL(); goto L_00fd; }  /* 013d jae 0xfd */
  AX = op_add16(AX, 0xf);  /* 013f add ax, 0xf */
  DX = op_adc16(DX, 0x0);  /* 0142 adc dx, 0 */
  CX = 0x4;  /* 0145 mov cx, 4 */
  CYC(3);
 L_0148:
  DX = op_shr16(DX, 1);  /* 0148 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 014a rcr ax, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0148; }  /* 014c loop 0x148 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 014e mov word ptr [bp - 4], ax */
  DI = RD16(DS,0x1dac);  /* 0151 mov di, word ptr [0x1dac] */
  WR16(DS,0x1dac,CX);  /* 0155 mov word ptr [0x1dac], cx */
  PUSH(SI);  /* 0159 push si */
  PUSH(AX);  /* 015a push ax */
  CYC(6); CALLF(dos_2609_0071, 0x0160, SEG(0x1e86));  /* 015b lcall 0x2609, 0x71 */
  SP = (uint16_t)(SP + 0x4);  /* 0160 add sp, 4 */
  op_sub16(RD16(DS,0x1dac), 0x0);  /* 0163 cmp word ptr [0x1dac], 0 */
  CYC(3); if (!ZF) { goto L_017a; }  /* 0168 jne 0x17a */
  WR16(DS,0x1dac,DI);  /* 016a mov word ptr [0x1dac], di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 016e mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0171 mov ax, word ptr [bp + 6] */
  DI = POP();  /* 0174 pop di */
  SI = POP();  /* 0175 pop si */
  SP = BP;  /* 0176 mov sp, bp */
  BP = POP();  /* 0178 pop bp */
  CYC(8); RETF();  /* 0179 retf  */
 L_017a:
  WR16(DS,0x1dac,DI);  /* 017a mov word ptr [0x1dac], di */
  BX = SI;  /* 017e mov bx, si */
  BX = (uint16_t)(BX - 1);  /* 0180 dec bx */
  CX = 0;  /* 0181 xor cx, cx */
  CX = BX;  /* 0183 mov cx, bx */
  BX = 0;  /* 0185 xor bx, bx */
  BL = op_or8(BL, 0x3);  /* 0187 or bl, 3 */
  ES = CX;  /* 018a mov es, cx */
  CX = RD16(ES,BX);  /* 018c mov cx, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 018f mov word ptr [bp - 2], cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0192 push word ptr [bp - 4] */
  CYC(12); CALLF(dos_2609_000e, 0x019a, SEG(0x1e86));  /* 0195 lcall 0x2609, 0xe */
  SP = (uint16_t)(SP + 1);  /* 019a inc sp */
  SP = (uint16_t)(SP + 1);  /* 019b inc sp */
  AX = op_or16(AX, AX);  /* 019c or ax, ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 019e mov word ptr [bp - 6], ax */
  CYC(5); if (!ZF) { goto L_01a6; }  /* 01a1 jne 0x1a6 */
  CYC(1); POLL(); goto L_00fd;  /* 01a3 jmp 0xfd */
 L_01a6:
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 01a6 mov cx, word ptr [bp - 4] */
  op_sub16(CX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 01a9 cmp cx, word ptr [bp - 2] */
  CYC(3); if (!CF) { goto L_01b0; }  /* 01ac jae 0x1b0 */
  CYC(1); goto L_01b3;  /* 01ae jmp 0x1b3 */
 L_01b0:
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 01b0 mov cx, word ptr [bp - 2] */
  CYC(1);
 L_01b3:
  PUSH(CX);  /* 01b3 push cx */
  PUSH(SI);  /* 01b4 push si */
  PUSH(AX);  /* 01b5 push ax */
  CYC(4); CALLF(fn_2609_0084, 0x01bb, SEG(0x1e86));  /* 01b6 lcall 0x2609, 0x84 */
  SP = op_add16(SP, 0x6);  /* 01bb add sp, 6 */
  PUSH(SI);  /* 01be push si */
  CYC(3); CALLF(dos_2609_005e, 0x01c4, SEG(0x1e86));  /* 01bf lcall 0x2609, 0x5e */
  SP = (uint16_t)(SP + 1);  /* 01c4 inc sp */
  SP = (uint16_t)(SP + 1);  /* 01c5 inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 01c6 mov ax, word ptr [bp - 6] */
  DX = 0;  /* 01c9 xor dx, dx */
  DX = AX;  /* 01cb mov dx, ax */
  AX = op_xor16(AX, AX);  /* 01cd xor ax, ax */
  DI = POP();  /* 01cf pop di */
  SI = POP();  /* 01d0 pop si */
  SP = BP;  /* 01d1 mov sp, bp */
  BP = POP();  /* 01d3 pop bp */
  CYC(11); RETF();  /* 01d4 retf  */
}

void fn_1e86_01d5(void) {
  FN_ENTER(0x1e8601d5u);
  CYC(1); CALLF(dos_2609_00c3, 0x01da, SEG(0x1e86));  /* 01d5 lcall 0x2609, 0xc3 */
  CYC(1); RETF();  /* 01da retf  */
}

void io_1ea3_000b(void) {
  FN_ENTER(0x1ea3000bu);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 000b add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 000e in al, dx */
  SP = op_sub16(SP, 0x10);  /* 000f sub sp, 0x10 */
  WR8(SS,(uint16_t)(BP - 0xf),0x88);  /* 0012 mov byte ptr [bp - 0xf], 0x88 */
  PUSH(SS);  /* 0016 push ss */
  AX = (uint16_t)(BP - 0x10);  /* 0017 lea ax, [bp - 0x10] */
  PUSH(AX);  /* 001a push ax */
  PUSH(SS);  /* 001b push ss */
  PUSH(AX);  /* 001c push ax */
  AX = 0x15;  /* 001d mov ax, 0x15 */
  PUSH(AX);  /* 0020 push ax */
  CYC(10); CALLF(dos_2618_0072, 0x0026, SEG(0x1ea3));  /* 0021 lcall 0x2618, 0x72 */
  SP = op_add16(SP, 0xa);  /* 0026 add sp, 0xa */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0029 mov ax, word ptr [bp - 0x10] */
  SP = BP;  /* 002c mov sp, bp */
  BP = POP();  /* 002e pop bp */
  CYC(5); RETF();  /* 002f retf  */
}

void fn_1ea3_000c(void) {
  FN_ENTER(0x1ea3000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  SP = op_sub16(SP, 0x10);  /* 000f sub sp, 0x10 */
  WR8(SS,(uint16_t)(BP - 0xf),0x88);  /* 0012 mov byte ptr [bp - 0xf], 0x88 */
  PUSH(SS);  /* 0016 push ss */
  AX = (uint16_t)(BP - 0x10);  /* 0017 lea ax, [bp - 0x10] */
  PUSH(AX);  /* 001a push ax */
  PUSH(SS);  /* 001b push ss */
  PUSH(AX);  /* 001c push ax */
  AX = 0x15;  /* 001d mov ax, 0x15 */
  PUSH(AX);  /* 0020 push ax */
  CYC(12); CALLF(dos_2618_0072, 0x0026, SEG(0x1ea3));  /* 0021 lcall 0x2618, 0x72 */
  SP = op_add16(SP, 0xa);  /* 0026 add sp, 0xa */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0029 mov ax, word ptr [bp - 0x10] */
  SP = BP;  /* 002c mov sp, bp */
  BP = POP();  /* 002e pop bp */
  CYC(5); RETF();  /* 002f retf  */
}

void fn_1ea3_0030(void) {
  FN_ENTER(0x1ea30030u);
  PUSH(BP);  /* 0030 push bp */
  BP = SP;  /* 0031 mov bp, sp */
  PUSH(SI);  /* 0033 push si */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0034 mov si, word ptr [bp + 6] */
  AX = SI;  /* 0037 mov ax, si */
  WR16(DS,0x6824,AX);  /* 0039 mov word ptr [0x6824], ax */
  CYC(7); CALLF(fn_1ea3_000c, 0x0041, SEG(0x1ea3));  /* 003c lcall 0x1ea3, 0xc */
  WR16(DS,0x6822,AX);  /* 0041 mov word ptr [0x6822], ax */
  op_sub16(AX, SI);  /* 0044 cmp ax, si */
  CYC(3); if (!CF) { goto L_004f; }  /* 0046 jae 0x4f */
  AX = 0xffff;  /* 0048 mov ax, 0xffff */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 004b cdq  */
  SI = POP();  /* 004c pop si */
  BP = POP();  /* 004d pop bp */
  CYC(5); RETF();  /* 004e retf  */
 L_004f:
  AX = SI;  /* 004f mov ax, si */
  WR16(DS,0x6822,op_sub16(RD16(DS,0x6822), AX));  /* 0051 sub word ptr [0x6822], ax */
  AX = RD16(DS,0x6822);  /* 0055 mov ax, word ptr [0x6822] */
  CX = 0xa;  /* 0058 mov cx, 0xa */
  AX = op_shl16(AX, CL);  /* 005b shl ax, cl */
  DX = 0;  /* 005d xor dx, dx */
  AX = op_add16(AX, 0x0);  /* 005f add ax, 0 */
  DX = op_adc16(DX, 0x10);  /* 0062 adc dx, 0x10 */
  SI = POP();  /* 0065 pop si */
  BP = POP();  /* 0066 pop bp */
  CYC(11); RETF();  /* 0067 retf  */
}

void fn_1ea3_0068(void) {
  FN_ENTER(0x1ea30068u);
  PUSH(BP);  /* 0068 push bp */
  BP = SP;  /* 0069 mov bp, sp */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 006b mov cx, word ptr [bp + 6] */
  AX = op_xor16(AX, AX);  /* 006e xor ax, ax */
  BP = POP();  /* 0070 pop bp */
  CYC(6); RETF();  /* 0071 retf  */
}

void fn_1ea3_0072(void) {
  FN_ENTER(0x1ea30072u);
  PUSH(BP);  /* 0072 push bp */
  BP = SP;  /* 0073 mov bp, sp */
  SP = (uint16_t)(SP - 0x1c);  /* 0075 sub sp, 0x1c */
  PUSH(SI);  /* 0078 push si */
  PUSH(DI);  /* 0079 push di */
  SI = RD16(SS,(uint16_t)(BP + 0xe));  /* 007a mov si, word ptr [bp + 0xe] */
  DX = DS;  /* 007d mov dx, ds */
  AX = 0x67f2;  /* 007f mov ax, 0x67f2 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0082 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0085 mov word ptr [bp - 4], ax */
  CX = 0x30;  /* 0088 mov cx, 0x30 */
  PUSH(CX);  /* 008b push cx */
  CX = op_xor16(CX, CX);  /* 008c xor cx, cx */
  PUSH(CX);  /* 008e push cx */
  PUSH(DS);  /* 008f push ds */
  PUSH(AX);  /* 0090 push ax */
  CYC(17); CALLF(fn_1050_0004, 0x0096, SEG(0x1ea3));  /* 0091 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0096 add sp, 8 */
  AX = SI;  /* 0099 mov ax, si */
  AX = (uint16_t)(AX << 1);  /* 009b shl ax, 1 */
  AX = (uint16_t)(AX - 1);  /* 009d dec ax */
  WR16(DS,0x6802,AX);  /* 009e mov word ptr [0x6802], ax */
  WR16(DS,0x680a,AX);  /* 00a1 mov word ptr [0x680a], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00a4 mov ax, word ptr [bp + 0xa] */
  WR16(DS,0x6804,AX);  /* 00a7 mov word ptr [0x6804], ax */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 00aa mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00ad mov ax, word ptr [bp + 0xa] */
  AX = 0;  /* 00b0 xor ax, ax */
  DH = 0;  /* 00b2 xor dh, dh */
  AX = DX;  /* 00b4 mov ax, dx */
  DX = 0;  /* 00b6 xor dx, dx */
  WR8(DS,0x6806,AL);  /* 00b8 mov byte ptr [0x6806], al */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00bb mov ax, word ptr [bp + 6] */
  WR16(DS,0x680c,AX);  /* 00be mov word ptr [0x680c], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 00c1 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00c4 mov ax, word ptr [bp + 6] */
  AX = 0;  /* 00c7 xor ax, ax */
  DH = 0;  /* 00c9 xor dh, dh */
  AX = DX;  /* 00cb mov ax, dx */
  DX = 0;  /* 00cd xor dx, dx */
  WR8(DS,0x680e,AL);  /* 00cf mov byte ptr [0x680e], al */
  AL = 0x93;  /* 00d2 mov al, 0x93 */
  WR8(DS,0x680f,AL);  /* 00d4 mov byte ptr [0x680f], al */
  WR8(DS,0x6807,AL);  /* 00d7 mov byte ptr [0x6807], al */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 00da mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 00dd mov ax, word ptr [bp - 4] */
  AX = DX;  /* 00e0 mov ax, dx */
  DX = op_xor16(DX, DX);  /* 00e2 xor dx, dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 00e4 mov word ptr [bp - 0xc], ax */
  WR8(SS,(uint16_t)(BP - 0x1b),0x87);  /* 00e7 mov byte ptr [bp - 0x1b], 0x87 */
  AX = SI;  /* 00eb mov ax, si */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 00ed mov word ptr [bp - 0x18], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 00f0 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 00f3 mov word ptr [bp - 0x14], ax */
  PUSH(SS);  /* 00f6 push ss */
  AX = (uint16_t)(BP - 0xc);  /* 00f7 lea ax, [bp - 0xc] */
  PUSH(AX);  /* 00fa push ax */
  PUSH(SS);  /* 00fb push ss */
  AX = (uint16_t)(BP - 0x1c);  /* 00fc lea ax, [bp - 0x1c] */
  PUSH(AX);  /* 00ff push ax */
  PUSH(SS);  /* 0100 push ss */
  PUSH(AX);  /* 0101 push ax */
  AX = 0x15;  /* 0102 mov ax, 0x15 */
  PUSH(AX);  /* 0105 push ax */
  CYC(48); CALLF(dos_2618_00d2, 0x010b, SEG(0x1ea3));  /* 0106 lcall 0x2618, 0xd2 */
  SP = (uint16_t)(SP + 0xe);  /* 010b add sp, 0xe */
  AL = RD8(SS,(uint16_t)(BP - 0x1b));  /* 010e mov al, byte ptr [bp - 0x1b] */
  AH = op_xor8(AH, AH);  /* 0111 xor ah, ah */
  DI = POP();  /* 0113 pop di */
  SI = POP();  /* 0114 pop si */
  SP = BP;  /* 0115 mov sp, bp */
  BP = POP();  /* 0117 pop bp */
  CYC(8); RETF();  /* 0118 retf  */
}

void fn_1eb4_000a(void) {
  FN_ENTER(0x1eb4000au);
  PUSH(BP);  /* 000a push bp */
  BP = SP;  /* 000b mov bp, sp */
  PUSH(DI);  /* 000d push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 000e les di, ptr [bp + 6] */
  AX = op_xor16(AX, AX);  /* 0011 xor ax, ax */
  CX = 0xffff;  /* 0013 mov cx, 0xffff */
  CYC(7); str_scas8(2, DS);  /* 0016 repne scasb al, byte ptr es:[di] */
  CX = (uint16_t)~CX;  /* 0018 not cx */
  DI = op_sub16(DI, CX);  /* 001a sub di, cx */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 001c mov al, byte ptr [bp + 0xa] */
  CYC(4); str_scas8(2, DS);  /* 001f repne scasb al, byte ptr es:[di] */
  AX = CX;  /* 0021 mov ax, cx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0023 cdq  */
  CYC(3); if (!ZF) { goto L_002b; }  /* 0024 jne 0x2b */
  DX = ES;  /* 0026 mov dx, es */
  AX = DI;  /* 0028 mov ax, di */
  AX = op_dec16(AX);  /* 002a dec ax */
  CYC(3);
 L_002b:
  DI = POP();  /* 002b pop di */
  BP = POP();  /* 002c pop bp */
  CYC(3); RETF();  /* 002d retf  */
}

void fn_1eb6_000e(void) {
  FN_ENTER(0x1eb6000eu);
  IFLAG = 1;  /* 000e sti  */
  PUSH(AX);  /* 000f push ax */
  PUSH(BX);  /* 0010 push bx */
  PUSH(CX);  /* 0011 push cx */
  PUSH(DX);  /* 0012 push dx */
  PUSH(BP);  /* 0013 push bp */
  PUSH(SI);  /* 0014 push si */
  PUSH(DI);  /* 0015 push di */
  PUSH(ES);  /* 0016 push es */
  PUSH(DS);  /* 0017 push ds */
  AX = SEG(0x269b);  /* 0018 mov ax, 0x269b */
  DS = AX;  /* 001b mov ds, ax */
  op_sub16(RD16(DS,0xb1b4), 0x0);  /* 001d cmp word ptr [0xb1b4], 0 */
  CYC(14); if (ZF) { goto L_0028; }  /* 0022 je 0x28 */
  CYC(1); { uint16_t o_ = RD16(DS,0xb1b2), s_ = RD16(DS,(uint16_t)((0xb1b2) + 2)); PUSH(SEG(0x1eb6)); PUSH(0x0028); rt_callf(s_, o_, 0x1eb60024u); CHKRETF(0x0028, SEG(0x1eb6), 0x1eb60024u); }  /* 0024 lcall [0xb1b2] */
 L_0028:
  DS = POP();  /* 0028 pop ds */
  ES = POP();  /* 0029 pop es */
  DI = POP();  /* 002a pop di */
  SI = POP();  /* 002b pop si */
  BP = POP();  /* 002c pop bp */
  DX = POP();  /* 002d pop dx */
  CX = POP();  /* 002e pop cx */
  BX = POP();  /* 002f pop bx */
  AX = POP();  /* 0030 pop ax */
  CYC(10); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 0031 iret  */
}


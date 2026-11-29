/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void fn_0890_01e4(void) {
  FN_ENTER(0x089001e4u);
  PUSH(BP);  /* 01e4 push bp */
  BP = SP;  /* 01e5 mov bp, sp */
  SP = op_sub16(SP, 0xc);  /* 01e7 sub sp, 0xc */
  PUSH(SI);  /* 01ea push si */
  PUSH(DI);  /* 01eb push di */
  PUSH(DS);  /* 01ec push ds */
  AX = 0x6a28;  /* 01ed mov ax, 0x6a28 */
  PUSH(AX);  /* 01f0 push ax */
  CYC(9); CALLF(fn_1068_01dd, 0x01f6, SEG(0x0890));  /* 01f1 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 01f6 add sp, 4 */
  CYC(2); CALLF(fn_0a30_0098, 0x01fe, SEG(0x0890));  /* 01f9 lcall 0xa30, 0x98 */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 01fe mov word ptr [bp - 0xa], ax */
  CX = 0;  /* 0201 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 0203 mov word ptr [bp - 0xc], cx */
  op_sub16(AX, CX);  /* 0206 cmp ax, cx */
  CYC(5); if ((ZF||SF!=OF)) { goto L_024f; }  /* 0208 jle 0x24f */
 L_020a:
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 020a push word ptr [bp - 0xc] */
  CYC(2); CALLF(fn_0a30_0072, 0x0212, SEG(0x0890));  /* 020d lcall 0xa30, 0x72 */
  SP = (uint16_t)(SP + 1);  /* 0212 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0213 inc sp */
  CX = DX;  /* 0214 mov cx, dx */
  SI = AX;  /* 0216 mov si, ax */
  AX = SS;  /* 0218 mov ax, ss */
  ES = AX;  /* 021a mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 021c lea di, [bp - 8] */
  PUSH(DS);  /* 021f push ds */
  DS = CX;  /* 0220 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0222 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0223 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0224 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0225 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0226 pop ds */
  WR8(SS,(uint16_t)(BP - 0x6),op_and8(RD8(SS,(uint16_t)(BP - 0x6)), 0xfc));  /* 0227 and byte ptr [bp - 6], 0xfc */
  PUSH(SS);  /* 022b push ss */
  AX = (uint16_t)(BP - 0x8);  /* 022c lea ax, [bp - 8] */
  PUSH(AX);  /* 022f push ax */
  PUSH(SS);  /* 0230 push ss */
  PUSH(AX);  /* 0231 push ax */
  PUSH(DS);  /* 0232 push ds */
  AX = 0x6a2a;  /* 0233 mov ax, 0x6a2a */
  PUSH(AX);  /* 0236 push ax */
  PUSH(DS);  /* 0237 push ds */
  AX = 0x69be;  /* 0238 mov ax, 0x69be */
  PUSH(AX);  /* 023b push ax */
  CYC(14); CALLF(fn_044c_0000, 0x0241, SEG(0x0890));  /* 023c lcall 0x44c, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 0241 add sp, 0x10 */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0244 inc word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0247 mov ax, word ptr [bp - 0xc] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 024a cmp ax, word ptr [bp - 0xa] */
  CYC(5); if ((SF!=OF)) { POLL(); goto L_020a; }  /* 024d jl 0x20a */
 L_024f:
  DI = POP();  /* 024f pop di */
  SI = POP();  /* 0250 pop si */
  SP = BP;  /* 0251 mov sp, bp */
  BP = POP();  /* 0253 pop bp */
  CYC(5); RETF();  /* 0254 retf  */
}

void fn_0890_0255(void) {
  FN_ENTER(0x08900255u);
  PUSH(BP);  /* 0255 push bp */
  BP = SP;  /* 0256 mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 0258 sub sp, 8 */
  PUSH(SI);  /* 025b push si */
  PUSH(DI);  /* 025c push di */
  SI = 0xa062;  /* 025d mov si, 0xa062 */
  AX = SS;  /* 0260 mov ax, ss */
  ES = AX;  /* 0262 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 0264 lea di, [bp - 8] */
  CYC(10); str_movs16(0, DS);  /* 0267 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0268 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0269 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 026a movsw word ptr es:[di], word ptr [si] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 026b mov ax, word ptr [bp + 6] */
  CX = 0x4a;  /* 026e mov cx, 0x4a */
  op_mul16(CX, 0x08900271u);  /* 0271 mul cx */
  BX = AX;  /* 0273 mov bx, ax */
  PUSH(RD16(DS,(uint16_t)(BX - 0x5f6e)));  /* 0275 push word ptr [bx - 0x5f6e] */
  PUSH(RD16(DS,(uint16_t)(BX - 0x5f70)));  /* 0279 push word ptr [bx - 0x5f70] */
  PUSH(SS);  /* 027d push ss */
  AX = (uint16_t)(BP - 0x8);  /* 027e lea ax, [bp - 8] */
  PUSH(AX);  /* 0281 push ax */
  CYC(10); CALLF(fn_138e_0562, 0x0287, SEG(0x0890));  /* 0282 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 0287 add sp, 8 */
  PUSH(DS);  /* 028a push ds */
  AX = 0x6a28;  /* 028b mov ax, 0x6a28 */
  PUSH(AX);  /* 028e push ax */
  CYC(5); CALLF(fn_1068_01dd, 0x0294, SEG(0x0890));  /* 028f lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 0294 add sp, 4 */
  PUSH(SS);  /* 0297 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 0298 lea ax, [bp - 8] */
  PUSH(AX);  /* 029b push ax */
  PUSH(DS);  /* 029c push ds */
  AX = 0xa062;  /* 029d mov ax, 0xa062 */
  PUSH(AX);  /* 02a0 push ax */
  PUSH(DS);  /* 02a1 push ds */
  AX = 0x6a2a;  /* 02a2 mov ax, 0x6a2a */
  PUSH(AX);  /* 02a5 push ax */
  PUSH(DS);  /* 02a6 push ds */
  AX = 0x6a96;  /* 02a7 mov ax, 0x6a96 */
  PUSH(AX);  /* 02aa push ax */
  CYC(14); CALLF(fn_0380_07c4, 0x02b0, SEG(0x0890));  /* 02ab lcall 0x380, 0x7c4 */
  SP = op_add16(SP, 0x10);  /* 02b0 add sp, 0x10 */
  DI = POP();  /* 02b3 pop di */
  SI = POP();  /* 02b4 pop si */
  SP = BP;  /* 02b5 mov sp, bp */
  BP = POP();  /* 02b7 pop bp */
  CYC(6); RETF();  /* 02b8 retf  */
}

void fn_0890_02b9(void) {
  FN_ENTER(0x089002b9u);
  PUSH(BP);  /* 02b9 push bp */
  BP = SP;  /* 02ba mov bp, sp */
  SP = (uint16_t)(SP - 0x14);  /* 02bc sub sp, 0x14 */
  PUSH(SI);  /* 02bf push si */
  PUSH(DI);  /* 02c0 push di */
  op_sub16(RD16(DS,0xa072), 0x0);  /* 02c1 cmp word ptr [0xa072], 0 */
  CYC(7); if (ZF) { goto L_02cd; }  /* 02c6 je 0x2cd */
  CYC(1); CALLF(fn_0357_0063, 0x02cd, SEG(0x0890));  /* 02c8 lcall 0x357, 0x63 */
 L_02cd:
  PUSH(RD16(DS,0x694e));  /* 02cd push word ptr [0x694e] */
  PUSH(RD16(DS,0x694c));  /* 02d1 push word ptr [0x694c] */
  CYC(3); CALLF(fn_1068_01dd, 0x02da, SEG(0x0890));  /* 02d5 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 02da add sp, 4 */
  CYC(2); CALLF(fn_0a30_0098, 0x02e2, SEG(0x0890));  /* 02dd lcall 0xa30, 0x98 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 02e2 mov word ptr [bp - 0x12], ax */
  CX = 0;  /* 02e5 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x14),CX);  /* 02e7 mov word ptr [bp - 0x14], cx */
  op_sub16(AX, CX);  /* 02ea cmp ax, cx */
  CYC(5); if ((ZF||SF!=OF)) { goto L_036b; }  /* 02ec jle 0x36b */
 L_02ee:
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 02ee push word ptr [bp - 0x14] */
  CYC(2); CALLF(fn_0a30_0072, 0x02f6, SEG(0x0890));  /* 02f1 lcall 0xa30, 0x72 */
  SP = (uint16_t)(SP + 1);  /* 02f6 inc sp */
  SP = (uint16_t)(SP + 1);  /* 02f7 inc sp */
  CX = DX;  /* 02f8 mov cx, dx */
  SI = AX;  /* 02fa mov si, ax */
  AX = SS;  /* 02fc mov ax, ss */
  ES = AX;  /* 02fe mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 0300 lea di, [bp - 0x10] */
  PUSH(DS);  /* 0303 push ds */
  DS = CX;  /* 0304 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0306 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0307 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0308 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0309 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 030a pop ds */
  WR8(SS,(uint16_t)(BP - 0xe),op_and8(RD8(SS,(uint16_t)(BP - 0xe)), 0xfc));  /* 030b and byte ptr [bp - 0xe], 0xfc */
  CX = SS;  /* 030f mov cx, ss */
  SI = (uint16_t)(BP - 0x10);  /* 0311 lea si, [bp - 0x10] */
  AX = SS;  /* 0314 mov ax, ss */
  ES = AX;  /* 0316 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 0318 lea di, [bp - 8] */
  PUSH(DS);  /* 031b push ds */
  DS = CX;  /* 031c mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 031e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 031f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0320 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0321 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0322 pop ds */
  PUSH(RD16(DS,0xa056));  /* 0323 push word ptr [0xa056] */
  PUSH(RD16(DS,0xa058));  /* 0327 push word ptr [0xa058] */
  PUSH(SS);  /* 032b push ss */
  AX = (uint16_t)(BP - 0x8);  /* 032c lea ax, [bp - 8] */
  PUSH(AX);  /* 032f push ax */
  CYC(7); CALLF(fn_138e_0562, 0x0335, SEG(0x0890));  /* 0330 lcall 0x138e, 0x562 */
  SP = (uint16_t)(SP + 0x8);  /* 0335 add sp, 8 */
  AX = 0;  /* 0338 xor ax, ax */
  PUSH(AX);  /* 033a push ax */
  PUSH(AX);  /* 033b push ax */
  PUSH(AX);  /* 033c push ax */
  PUSH(SS);  /* 033d push ss */
  AX = (uint16_t)(BP - 0x8);  /* 033e lea ax, [bp - 8] */
  PUSH(AX);  /* 0341 push ax */
  PUSH(SS);  /* 0342 push ss */
  AX = (uint16_t)(BP - 0x10);  /* 0343 lea ax, [bp - 0x10] */
  PUSH(AX);  /* 0346 push ax */
  DX = RD16(DS,0x694e);  /* 0347 mov dx, word ptr [0x694e] */
  AX = RD16(DS,0x694c);  /* 034b mov ax, word ptr [0x694c] */
  AX = op_add16(AX, 0x2);  /* 034e add ax, 2 */
  PUSH(DX);  /* 0351 push dx */
  PUSH(AX);  /* 0352 push ax */
  PUSH(DS);  /* 0353 push ds */
  AX = 0x6a2a;  /* 0354 mov ax, 0x6a2a */
  PUSH(AX);  /* 0357 push ax */
  CYC(20); CALLF(fn_063b_0000, 0x035d, SEG(0x0890));  /* 0358 lcall 0x63b, 0 */
  SP = (uint16_t)(SP + 0x16);  /* 035d add sp, 0x16 */
  WR16(SS,(uint16_t)(BP - 0x14),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x14)) + 1));  /* 0360 inc word ptr [bp - 0x14] */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0363 mov ax, word ptr [bp - 0x14] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x12)));  /* 0366 cmp ax, word ptr [bp - 0x12] */
  CYC(5); if ((SF!=OF)) { POLL(); goto L_02ee; }  /* 0369 jl 0x2ee */
 L_036b:
  DI = POP();  /* 036b pop di */
  SI = POP();  /* 036c pop si */
  SP = BP;  /* 036d mov sp, bp */
  BP = POP();  /* 036f pop bp */
  CYC(5); RETF();  /* 0370 retf  */
}

void io_08c7_0001(void) {
  FN_ENTER(0x08c70001u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0001 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0004 in al, dx */
  SP = (uint16_t)(SP - 0x2);  /* 0005 sub sp, 2 */
  AX = 0x12e;  /* 0008 mov ax, 0x12e */
  PUSH(AX);  /* 000b push ax */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 000c mov ax, word ptr [bp + 6] */
  CX = 0x4a;  /* 000f mov cx, 0x4a */
  op_mul16(CX, 0x08c70012u);  /* 0012 mul cx */
  BX = AX;  /* 0014 mov bx, ax */
  AX = POP();  /* 0016 pop ax */
  WR16(DS,(uint16_t)(BX - 0x5f74),AX);  /* 0017 mov word ptr [bx - 0x5f74], ax */
  AX = 0x176;  /* 001b mov ax, 0x176 */
  WR16(DS,(uint16_t)(BX - 0x5f72),AX);  /* 001e mov word ptr [bx - 0x5f72], ax */
  WR16(DS,(uint16_t)(BX - 0x5f70),0x12e);  /* 0022 mov word ptr [bx - 0x5f70], 0x12e */
  WR16(DS,(uint16_t)(BX - 0x5f6e),AX);  /* 0028 mov word ptr [bx - 0x5f6e], ax */
  WR16(DS,(uint16_t)(BX - 0x5f6c),0x12e);  /* 002c mov word ptr [bx - 0x5f6c], 0x12e */
  WR16(DS,(uint16_t)(BX - 0x5f6a),AX);  /* 0032 mov word ptr [bx - 0x5f6a], ax */
  WR16(DS,(uint16_t)(BX - 0x5f84),0x0);  /* 0036 mov word ptr [bx - 0x5f84], 0 */
  WR16(DS,(uint16_t)(BX - 0x5f82),0x12e);  /* 003c mov word ptr [bx - 0x5f82], 0x12e */
  WR16(DS,(uint16_t)(BX - 0x5f80),0x0);  /* 0042 mov word ptr [bx - 0x5f80], 0 */
  WR16(DS,(uint16_t)(BX - 0x5f7e),AX);  /* 0048 mov word ptr [bx - 0x5f7e], ax */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 004c mov word ptr [bp - 2], bx */
  PUSH(RD16(DS,0xa2ba));  /* 004f push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 0053 push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 0057 push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 005b push word ptr [0xa2b4] */
  AX = 0x40af;  /* 005f mov ax, 0x40af */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0062 cdq  */
  CX = DX;  /* 0063 mov cx, dx */
  BX = 0x4000;  /* 0065 mov bx, 0x4000 */
  CYC(29); CALLF(fpu_0e60_0928, 0x006d, SEG(0x08c7));  /* 0068 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x0072, SEG(0x08c7));  /* 006d lcall 0xe60, 0xcf7 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0072 mov bx, word ptr [bp - 2] */
  WR16(DS,(uint16_t)(BX - 0x5f7a),DX);  /* 0075 mov word ptr [bx - 0x5f7a], dx */
  WR16(DS,(uint16_t)(BX - 0x5f7c),AX);  /* 0079 mov word ptr [bx - 0x5f7c], ax */
  PUSH(RD16(DS,0xa2ba));  /* 007d push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 0081 push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 0085 push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 0089 push word ptr [0xa2b4] */
  AX = 0xc08f;  /* 008d mov ax, 0xc08f */
  DX = op_xor16(DX, DX);  /* 0090 xor dx, dx */
  CX = DX;  /* 0092 mov cx, dx */
  BX = 0x4000;  /* 0094 mov bx, 0x4000 */
  CYC(12); CALLF(fpu_0e60_0928, 0x009c, SEG(0x08c7));  /* 0097 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x00a1, SEG(0x08c7));  /* 009c lcall 0xe60, 0xcf7 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 00a1 mov bx, word ptr [bp - 2] */
  WR16(DS,(uint16_t)(BX - 0x5f76),DX);  /* 00a4 mov word ptr [bx - 0x5f76], dx */
  WR16(DS,(uint16_t)(BX - 0x5f78),AX);  /* 00a8 mov word ptr [bx - 0x5f78], ax */
  WR16(DS,(uint16_t)(BX - 0x5f86),0x0);  /* 00ac mov word ptr [bx - 0x5f86], 0 */
  CYC(5); CALLF(fn_0a46_0170, 0x00b7, SEG(0x08c7));  /* 00b2 lcall 0xa46, 0x170 */
  SP = BP;  /* 00b7 mov sp, bp */
  BP = POP();  /* 00b9 pop bp */
  CYC(3); RETF();  /* 00ba retf  */
}

void fn_08c7_0002(void) {
  FN_ENTER(0x08c70002u);
  PUSH(BP);  /* 0002 push bp */
  BP = SP;  /* 0003 mov bp, sp */
  SP = (uint16_t)(SP - 0x2);  /* 0005 sub sp, 2 */
  AX = 0x12e;  /* 0008 mov ax, 0x12e */
  PUSH(AX);  /* 000b push ax */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 000c mov ax, word ptr [bp + 6] */
  CX = 0x4a;  /* 000f mov cx, 0x4a */
  op_mul16(CX, 0x08c70012u);  /* 0012 mul cx */
  BX = AX;  /* 0014 mov bx, ax */
  AX = POP();  /* 0016 pop ax */
  WR16(DS,(uint16_t)(BX - 0x5f74),AX);  /* 0017 mov word ptr [bx - 0x5f74], ax */
  AX = 0x176;  /* 001b mov ax, 0x176 */
  WR16(DS,(uint16_t)(BX - 0x5f72),AX);  /* 001e mov word ptr [bx - 0x5f72], ax */
  WR16(DS,(uint16_t)(BX - 0x5f70),0x12e);  /* 0022 mov word ptr [bx - 0x5f70], 0x12e */
  WR16(DS,(uint16_t)(BX - 0x5f6e),AX);  /* 0028 mov word ptr [bx - 0x5f6e], ax */
  WR16(DS,(uint16_t)(BX - 0x5f6c),0x12e);  /* 002c mov word ptr [bx - 0x5f6c], 0x12e */
  WR16(DS,(uint16_t)(BX - 0x5f6a),AX);  /* 0032 mov word ptr [bx - 0x5f6a], ax */
  WR16(DS,(uint16_t)(BX - 0x5f84),0x0);  /* 0036 mov word ptr [bx - 0x5f84], 0 */
  WR16(DS,(uint16_t)(BX - 0x5f82),0x12e);  /* 003c mov word ptr [bx - 0x5f82], 0x12e */
  WR16(DS,(uint16_t)(BX - 0x5f80),0x0);  /* 0042 mov word ptr [bx - 0x5f80], 0 */
  WR16(DS,(uint16_t)(BX - 0x5f7e),AX);  /* 0048 mov word ptr [bx - 0x5f7e], ax */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 004c mov word ptr [bp - 2], bx */
  PUSH(RD16(DS,0xa2ba));  /* 004f push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 0053 push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 0057 push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 005b push word ptr [0xa2b4] */
  AX = 0x40af;  /* 005f mov ax, 0x40af */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0062 cdq  */
  CX = DX;  /* 0063 mov cx, dx */
  BX = 0x4000;  /* 0065 mov bx, 0x4000 */
  CYC(31); CALLF(fpu_0e60_0928, 0x006d, SEG(0x08c7));  /* 0068 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x0072, SEG(0x08c7));  /* 006d lcall 0xe60, 0xcf7 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0072 mov bx, word ptr [bp - 2] */
  WR16(DS,(uint16_t)(BX - 0x5f7a),DX);  /* 0075 mov word ptr [bx - 0x5f7a], dx */
  WR16(DS,(uint16_t)(BX - 0x5f7c),AX);  /* 0079 mov word ptr [bx - 0x5f7c], ax */
  PUSH(RD16(DS,0xa2ba));  /* 007d push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 0081 push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 0085 push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 0089 push word ptr [0xa2b4] */
  AX = 0xc08f;  /* 008d mov ax, 0xc08f */
  DX = op_xor16(DX, DX);  /* 0090 xor dx, dx */
  CX = DX;  /* 0092 mov cx, dx */
  BX = 0x4000;  /* 0094 mov bx, 0x4000 */
  CYC(12); CALLF(fpu_0e60_0928, 0x009c, SEG(0x08c7));  /* 0097 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x00a1, SEG(0x08c7));  /* 009c lcall 0xe60, 0xcf7 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 00a1 mov bx, word ptr [bp - 2] */
  WR16(DS,(uint16_t)(BX - 0x5f76),DX);  /* 00a4 mov word ptr [bx - 0x5f76], dx */
  WR16(DS,(uint16_t)(BX - 0x5f78),AX);  /* 00a8 mov word ptr [bx - 0x5f78], ax */
  WR16(DS,(uint16_t)(BX - 0x5f86),0x0);  /* 00ac mov word ptr [bx - 0x5f86], 0 */
  CYC(5); CALLF(fn_0a46_0170, 0x00b7, SEG(0x08c7));  /* 00b2 lcall 0xa46, 0x170 */
  SP = BP;  /* 00b7 mov sp, bp */
  BP = POP();  /* 00b9 pop bp */
  CYC(3); RETF();  /* 00ba retf  */
}

void fn_08c7_00bb(void) {
  FN_ENTER(0x08c700bbu);
  PUSH(BP);  /* 00bb push bp */
  BP = SP;  /* 00bc mov bp, sp */
  SP = (uint16_t)(SP - 0x1a);  /* 00be sub sp, 0x1a */
  PUSH(SI);  /* 00c1 push si */
  PUSH(DI);  /* 00c2 push di */
  AX = op_xor16(AX, AX);  /* 00c3 xor ax, ax */
  PUSH(AX);  /* 00c5 push ax */
  AL = 0xa;  /* 00c6 mov al, 0xa */
  PUSH(AX);  /* 00c8 push ax */
  CYC(10); CALLF(fn_138e_0622, 0x00ce, SEG(0x08c7));  /* 00c9 lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 00ce add sp, 4 */
  AX = RD16(DS,0xa2c0);  /* 00d1 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 00d4 cmp ax, word ptr [0xa2be] */
  CYC(4); if ((SF!=OF)) { goto L_0110; }  /* 00d8 jl 0x110 */
  PUSH(DS);  /* 00da push ds */
  AX = 0x21a;  /* 00db mov ax, 0x21a */
  PUSH(AX);  /* 00de push ax */
  PUSH(DS);  /* 00df push ds */
  AX = 0xaf6e;  /* 00e0 mov ax, 0xaf6e */
  PUSH(AX);  /* 00e3 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x00e9, SEG(0x08c7));  /* 00e4 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 00e9 add sp, 8 */
  PUSH(DS);  /* 00ec push ds */
  AX = 0x226;  /* 00ed mov ax, 0x226 */
  PUSH(AX);  /* 00f0 push ax */
  PUSH(DS);  /* 00f1 push ds */
  AX = 0xaf7a;  /* 00f2 mov ax, 0xaf7a */
  PUSH(AX);  /* 00f5 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x00fb, SEG(0x08c7));  /* 00f6 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 00fb add sp, 8 */
  CYC(1);
 L_00fe:
  CYC(1); CALLF(fn_0a46_1cde, 0x0103, SEG(0x08c7));  /* 00fe lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0103 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_00fe; }  /* 0105 jne 0xfe */
 L_0107:
  CYC(1); CALLF(fn_0a46_1dc0, 0x010c, SEG(0x08c7));  /* 0107 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 010c or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0107; }  /* 010e jne 0x107 */
 L_0110:
  { uint16_t a_ = 0x79ae; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0110 les bx, ptr [0x79ae] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0114 mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 0118 mov si, word ptr es:[bx] */
  SI = (uint16_t)(SI + 0x6);  /* 011b add si, 6 */
  AX = SS;  /* 011e mov ax, ss */
  ES = AX;  /* 0120 mov es, ax */
  DI = (uint16_t)(BP - 0x18);  /* 0122 lea di, [bp - 0x18] */
  PUSH(DS);  /* 0125 push ds */
  DS = CX;  /* 0126 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0128 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0129 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 012a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 012b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 012c pop ds */
  DI = op_sub16(DI, 0x8);  /* 012d sub di, 8 */
  CX = ES;  /* 0130 mov cx, es */
  SI = DI;  /* 0132 mov si, di */
  AX = SS;  /* 0134 mov ax, ss */
  ES = AX;  /* 0136 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 0138 lea di, [bp - 0x10] */
  PUSH(DS);  /* 013b push ds */
  DS = CX;  /* 013c mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 013e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 013f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0140 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0141 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0142 pop ds */
  PUSH(RD16(DS,0x79a6));  /* 0143 push word ptr [0x79a6] */
  PUSH(RD16(DS,0x79a4));  /* 0147 push word ptr [0x79a4] */
  PUSH(SS);  /* 014b push ss */
  AX = (uint16_t)(BP - 0x10);  /* 014c lea ax, [bp - 0x10] */
  PUSH(AX);  /* 014f push ax */
  CYC(7); CALLF(fn_138e_0562, 0x0155, SEG(0x08c7));  /* 0150 lcall 0x138e, 0x562 */
  SP = (uint16_t)(SP + 0x8);  /* 0155 add sp, 8 */
  /* 0158 cmp word ptr [0xaeec], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0xaeec) == 0x0) { goto L_0165; }  /* 015d je 0x165 */
  SP = op_or16(SP, SP);  /* 015f or sp, sp */
  CYC(2); if (!ZF) { goto L_01b8; }  /* 0161 jne 0x1b8 */
  CYC(1); goto L_0170;  /* 0163 jmp 0x170 */
 L_0165:
  BX = RD16(DS,0xb1c0);  /* 0165 mov bx, word ptr [0xb1c0] */
  /* 0169 cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) != 0x0) { goto L_01b8; }  /* 016e jne 0x1b8 */
 L_0170:
  { uint16_t a_ = 0x1204; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0170 les bx, ptr [0x1204] */
  AL = RD8(ES,BX);  /* 0174 mov al, byte ptr es:[bx] */
  AL = (uint8_t)(AL & 0x2);  /* 0177 and al, 2 */
  WR8(DS,0xb24f,AL);  /* 0179 mov byte ptr [0xb24f], al */
  AL = RD8(ES,BX);  /* 017c mov al, byte ptr es:[bx] */
  AL = (uint8_t)(AL & 0x1);  /* 017f and al, 1 */
  WR8(DS,0xb250,AL);  /* 0181 mov byte ptr [0xb250], al */
  BX = RD16(DS,0xb1be);  /* 0184 mov bx, word ptr [0xb1be] */
  op_sub8(RD8(DS,(uint16_t)(BX - 0x4e3e)), 0x0);  /* 0188 cmp byte ptr [bx - 0x4e3e], 0 */
  CYC(10); if (ZF) { goto L_0194; }  /* 018d je 0x194 */
  CYC(1); CALLF(fn_05ff_0267, 0x0194, SEG(0x08c7));  /* 018f lcall 0x5ff, 0x267 */
 L_0194:
  op_sub8(RD8(DS,0x1350), 0x0);  /* 0194 cmp byte ptr [0x1350], 0 */
  CYC(2); if (ZF) { goto L_01a0; }  /* 0199 je 0x1a0 */
  CYC(1); CALLF(fn_05ff_0273, 0x01a0, SEG(0x08c7));  /* 019b lcall 0x5ff, 0x273 */
 L_01a0:
  /* 01a0 cmp word ptr [0xaeec], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xaeec) == 0x0) { goto L_01ad; }  /* 01a5 je 0x1ad */
  SP = op_or16(SP, SP);  /* 01a7 or sp, sp */
  CYC(2); if (ZF) { POLL(); goto L_0170; }  /* 01a9 je 0x170 */
  CYC(1); goto L_01b8;  /* 01ab jmp 0x1b8 */
 L_01ad:
  BX = RD16(DS,0xb1c0);  /* 01ad mov bx, word ptr [0xb1c0] */
  /* 01b1 cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) == 0x0) { POLL(); goto L_0170; }  /* 01b6 je 0x170 */
 L_01b8:
  DX = RD16(DS,0x198c);  /* 01b8 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 01bc mov ax, word ptr [0x198a] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 01bf mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 01c2 mov word ptr [bp - 8], ax */
  SI = 0x7a1a;  /* 01c5 mov si, 0x7a1a */
  CYC(5);
 L_01c8:
  { uint16_t a_ = 0x1204; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 01c8 les bx, ptr [0x1204] */
  AL = RD8(ES,BX);  /* 01cc mov al, byte ptr es:[bx] */
  AL = (uint8_t)(AL & 0x2);  /* 01cf and al, 2 */
  WR8(DS,0xb24f,AL);  /* 01d1 mov byte ptr [0xb24f], al */
  AL = RD8(ES,BX);  /* 01d4 mov al, byte ptr es:[bx] */
  AL = (uint8_t)(AL & 0x1);  /* 01d7 and al, 1 */
  WR8(DS,0xb250,AL);  /* 01d9 mov byte ptr [0xb250], al */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 01dc mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 01df mov ax, word ptr [bp - 8] */
  AX = op_add16(AX, 0x2);  /* 01e2 add ax, 2 */
  DX = op_adc16(DX, 0x0);  /* 01e5 adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 01e8 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 01eb mov word ptr [bp - 4], ax */
  CYC(13);
 L_01ee:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 01ee mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 01f1 mov ax, word ptr [bp - 4] */
  op_sub16(DX, RD16(DS,0x198c));  /* 01f4 cmp dx, word ptr [0x198c] */
  CYC(4); if ((!ZF&&SF==OF)) { POLL(); goto L_01ee; }  /* 01f8 jg 0x1ee */
  CYC(1); if ((SF!=OF)) { goto L_0202; }  /* 01fa jl 0x202 */
  op_sub16(AX, RD16(DS,0x198a));  /* 01fc cmp ax, word ptr [0x198a] */
  CYC(2); if ((!CF&&!ZF)) { POLL(); goto L_01ee; }  /* 0200 ja 0x1ee */
 L_0202:
  DX = RD16(DS,0x198c);  /* 0202 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0206 mov ax, word ptr [0x198a] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 0209 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 020c mov word ptr [bp - 8], ax */
  PUSH(DS);  /* 020f push ds */
  AX = 0x69bc;  /* 0210 mov ax, 0x69bc */
  PUSH(AX);  /* 0213 push ax */
  CYC(8); CALLF(fn_1068_01dd, 0x0219, SEG(0x08c7));  /* 0214 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 0219 add sp, 4 */
  PUSH(SS);  /* 021c push ss */
  AX = (uint16_t)(BP - 0x10);  /* 021d lea ax, [bp - 0x10] */
  PUSH(AX);  /* 0220 push ax */
  PUSH(SS);  /* 0221 push ss */
  AX = (uint16_t)(BP - 0x18);  /* 0222 lea ax, [bp - 0x18] */
  PUSH(AX);  /* 0225 push ax */
  PUSH(DS);  /* 0226 push ds */
  AX = 0x69be;  /* 0227 mov ax, 0x69be */
  PUSH(AX);  /* 022a push ax */
  PUSH(DS);  /* 022b push ds */
  PUSH(SI);  /* 022c push si */
  CYC(13); CALLF(fn_044c_0000, 0x0232, SEG(0x08c7));  /* 022d lcall 0x44c, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 0232 add sp, 0x10 */
  BX = (uint16_t)(BP - 0xa);  /* 0235 lea bx, [bp - 0xa] */
  CX = 0x4;  /* 0238 mov cx, 4 */
  CYC(3);
 L_023b:
  PUSH(RD16(SS,BX));  /* 023b push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 023e sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_023b; }  /* 0241 loop 0x23b */
  CYC(1); CALLF(fn_0a30_0006, 0x0248, SEG(0x08c7));  /* 0243 lcall 0xa30, 6 */
  SP = op_add16(SP, 0x8);  /* 0248 add sp, 8 */
  CYC(2); CALLF(fn_0890_0019, 0x0250, SEG(0x08c7));  /* 024b lcall 0x890, 0x19 */
  BX = RD16(DS,0xb1be);  /* 0250 mov bx, word ptr [0xb1be] */
  op_sub8(RD8(DS,(uint16_t)(BX - 0x4e3e)), 0x0);  /* 0254 cmp byte ptr [bx - 0x4e3e], 0 */
  CYC(3); if (ZF) { goto L_0260; }  /* 0259 je 0x260 */
  CYC(1); CALLF(fn_05ff_0267, 0x0260, SEG(0x08c7));  /* 025b lcall 0x5ff, 0x267 */
 L_0260:
  /* 0260 cmp word ptr [0xaeec], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xaeec) == 0x0) { goto L_026d; }  /* 0265 je 0x26d */
  SP = op_or16(SP, SP);  /* 0267 or sp, sp */
  CYC(2); if (!ZF) { goto L_0288; }  /* 0269 jne 0x288 */
  CYC(1); goto L_0278;  /* 026b jmp 0x278 */
 L_026d:
  BX = RD16(DS,0xb1c0);  /* 026d mov bx, word ptr [0xb1c0] */
  /* 0271 cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) != 0x0) { goto L_0288; }  /* 0276 jne 0x288 */
 L_0278:
  AX = SI;  /* 0278 mov ax, si */
  AX = (uint16_t)(AX - 0x7a1a);  /* 027a sub ax, 0x7a1a */
  CX = 0x6c;  /* 027d mov cx, 0x6c */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0280 cdq  */
  op_idiv16(CX, 0x08c70281u);  /* 0281 idiv cx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0283 mov word ptr [bp - 0x1a], ax */
  CYC(7); goto L_02a4;  /* 0286 jmp 0x2a4 */
 L_0288:
  AX = 0x6c;  /* 0288 mov ax, 0x6c */
  SI = (uint16_t)(SI + AX);  /* 028b add si, ax */
  /* 028d cmp si, 0x80da  -- folded into the jump below */
  CYC(4); if (SI >= 0x80da) { goto L_0296; }  /* 0291 jae 0x296 */
  CYC(1); POLL(); goto L_01c8;  /* 0293 jmp 0x1c8 */
 L_0296:
  AX = SI;  /* 0296 mov ax, si */
  AX = (uint16_t)(AX - 0x7a1a);  /* 0298 sub ax, 0x7a1a */
  CX = 0x6c;  /* 029b mov cx, 0x6c */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 029e cdq  */
  op_idiv16(CX, 0x08c7029fu);  /* 029f idiv cx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 02a1 mov word ptr [bp - 0x1a], ax */
  CYC(6);
 L_02a4:
  AX = 0x9;  /* 02a4 mov ax, 9 */
  PUSH(AX);  /* 02a7 push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x02ad, SEG(0x08c7));  /* 02a8 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 02ad inc sp */
  SP = op_inc16(SP);  /* 02ae inc sp */
  PUSH(SS);  /* 02af push ss */
  AX = (uint16_t)(BP - 0x10);  /* 02b0 lea ax, [bp - 0x10] */
  PUSH(AX);  /* 02b3 push ax */
  PUSH(SS);  /* 02b4 push ss */
  AX = (uint16_t)(BP - 0x18);  /* 02b5 lea ax, [bp - 0x18] */
  PUSH(AX);  /* 02b8 push ax */
  PUSH(DS);  /* 02b9 push ds */
  AX = 0x69be;  /* 02ba mov ax, 0x69be */
  PUSH(AX);  /* 02bd push ax */
  PUSH(DS);  /* 02be push ds */
  AX = 0x79ae;  /* 02bf mov ax, 0x79ae */
  PUSH(AX);  /* 02c2 push ax */
  CYC(15); CALLF(fn_044c_0000, 0x02c8, SEG(0x08c7));  /* 02c3 lcall 0x44c, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 02c8 add sp, 0x10 */
  BX = (uint16_t)(BP - 0xa);  /* 02cb lea bx, [bp - 0xa] */
  CX = 0x4;  /* 02ce mov cx, 4 */
  CYC(3);
 L_02d1:
  PUSH(RD16(SS,BX));  /* 02d1 push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 02d4 sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_02d1; }  /* 02d7 loop 0x2d1 */
  CYC(1); CALLF(fn_0a30_0006, 0x02de, SEG(0x08c7));  /* 02d9 lcall 0xa30, 6 */
  SP = op_add16(SP, 0x8);  /* 02de add sp, 8 */
  CYC(2); CALLF(fn_0890_0019, 0x02e6, SEG(0x08c7));  /* 02e1 lcall 0x890, 0x19 */
  AX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 02e6 mov ax, word ptr [bp - 0x1a] */
  CYC(2); CALLF(fpu_0e60_0c3f, 0x02ee, SEG(0x08c7));  /* 02e9 lcall 0xe60, 0xc3f */
  PUSH(AX);  /* 02ee push ax */
  PUSH(BX);  /* 02ef push bx */
  PUSH(CX);  /* 02f0 push cx */
  PUSH(DX);  /* 02f1 push dx */
  AX = 0x4020;  /* 02f2 mov ax, 0x4020 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02f5 cdq  */
  CX = DX;  /* 02f6 mov cx, dx */
  BX = CX;  /* 02f8 mov bx, cx */
  CYC(9); CALLF(fpu_0e60_0766, 0x02ff, SEG(0x08c7));  /* 02fa lcall 0xe60, 0x766 */
  PUSH(AX);  /* 02ff push ax */
  PUSH(BX);  /* 0300 push bx */
  PUSH(CX);  /* 0301 push cx */
  PUSH(DX);  /* 0302 push dx */
  AX = 0x3ff0;  /* 0303 mov ax, 0x3ff0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0306 cdq  */
  CX = DX;  /* 0307 mov cx, dx */
  BX = CX;  /* 0309 mov bx, cx */
  CYC(9); CALLF(fpu_0e60_059c, 0x0310, SEG(0x08c7));  /* 030b lcall 0xe60, 0x59c */
  PUSH(AX);  /* 0310 push ax */
  PUSH(BX);  /* 0311 push bx */
  PUSH(CX);  /* 0312 push cx */
  PUSH(DX);  /* 0313 push dx */
  DX = RD16(DS,0x79aa);  /* 0314 mov dx, word ptr [0x79aa] */
  AX = RD16(DS,0x79a8);  /* 0318 mov ax, word ptr [0x79a8] */
  DX = (uint16_t)(-DX);  /* 031b neg dx */
  AX = op_neg16(AX);  /* 031d neg ax */
  DX = op_sbb16(DX, 0x0);  /* 031f sbb dx, 0 */
  CYC(10); CALLF(fpu_0e60_0c78, 0x0327, SEG(0x08c7));  /* 0322 lcall 0xe60, 0xc78 */
  CYC(1); CALLF(fpu_0e60_0928, 0x032c, SEG(0x08c7));  /* 0327 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x0331, SEG(0x08c7));  /* 032c lcall 0xe60, 0xcf7 */
  SI = AX;  /* 0331 mov si, ax */
  DI = DX;  /* 0333 mov di, dx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0335 mov ax, word ptr [bp + 6] */
  CX = 0x4a;  /* 0338 mov cx, 0x4a */
  op_mul16(CX, 0x08c7033bu);  /* 033b mul cx */
  BX = AX;  /* 033d mov bx, ax */
  DX = DI;  /* 033f mov dx, di */
  AX = SI;  /* 0341 mov ax, si */
  WR16(DS,(uint16_t)(BX - 0x5f76),DX);  /* 0343 mov word ptr [bx - 0x5f76], dx */
  WR16(DS,(uint16_t)(BX - 0x5f78),AX);  /* 0347 mov word ptr [bx - 0x5f78], ax */
  WR16(DS,(uint16_t)(BX - 0x5f7c),0x0);  /* 034b mov word ptr [bx - 0x5f7c], 0 */
  WR16(DS,(uint16_t)(BX - 0x5f7a),0x0);  /* 0351 mov word ptr [bx - 0x5f7a], 0 */
  WR16(DS,0xa2c0,0x0);  /* 0357 mov word ptr [0xa2c0], 0 */
  DI = POP();  /* 035d pop di */
  SI = POP();  /* 035e pop si */
  SP = BP;  /* 035f mov sp, bp */
  BP = POP();  /* 0361 pop bp */
  CYC(18); RETF();  /* 0362 retf  */
}

void fn_08fd_0003(void) {
  FN_ENTER(0x08fd0003u);
  BL = (uint8_t)(BL + CL);  /* 0003 add bl, cl */
  BP = SP;  /* 0005 mov bp, sp */
  SP = op_sub16(SP, 0x452);  /* 0007 sub sp, 0x452 */
  PUSH(SI);  /* 000b push si */
  PUSH(DI);  /* 000c push di */
  AX = 0x80;  /* 000d mov ax, 0x80 */
  PUSH(AX);  /* 0010 push ax */
  PUSH(DS);  /* 0011 push ds */
  AX = 0x232;  /* 0012 mov ax, 0x232 */
  PUSH(AX);  /* 0015 push ax */
  CYC(11); CALLF(fn_1482_006d, 0x001b, SEG(0x08fd));  /* 0016 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 001b add sp, 6 */
  CX = DX;  /* 001e mov cx, dx */
  CX = op_or16(CX, AX);  /* 0020 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x450),DX);  /* 0022 mov word ptr [bp - 0x450], dx */
  WR16(SS,(uint16_t)(BP - 0x452),AX);  /* 0026 mov word ptr [bp - 0x452], ax */
  CYC(6); if (!ZF) { goto L_0031; }  /* 002a jne 0x31 */
  CYC(1); CALLF(fn_138e_0bc5, 0x0031, SEG(0x08fd));  /* 002c lcall 0x138e, 0xbc5 */
 L_0031:
  op_sub16(RD16(DS,0xaeea), 0x0);  /* 0031 cmp word ptr [0xaeea], 0 */
  CYC(2); if (!ZF) { goto L_0048; }  /* 0036 jne 0x48 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x450)));  /* 0038 push word ptr [bp - 0x450] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x452)));  /* 003c push word ptr [bp - 0x452] */
  CYC(3); CALLF(fn_16a6_06d4, 0x0045, SEG(0x08fd));  /* 0040 lcall 0x16a6, 0x6d4 */
  SP = (uint16_t)(SP + 0x4);  /* 0045 add sp, 4 */
  CYC(1);
 L_0048:
  { uint16_t a_ = (uint16_t)(BP - 0x452); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0048 les bx, ptr [bp - 0x452] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 004c mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0050 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0054 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0058 mov word ptr es:[bx], ax */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 005b cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(7); if (ZF) { goto L_00a9; }  /* 0061 je 0xa9 */
  AX = 0;  /* 0063 xor ax, ax */
  WR8(ES,(uint16_t)(BX + 0xc3),AL);  /* 0065 mov byte ptr es:[bx + 0xc3], al */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 006a cmp byte ptr [0xb010], 0 */
  CYC(4); if (!ZF) { goto L_0099; }  /* 006f jne 0x99 */
  CL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0071 mov cl, byte ptr es:[bx + 0xc1] */
  CH = 0;  /* 0076 xor ch, ch */
  PUSH(CX);  /* 0078 push cx */
  AH = 0;  /* 0079 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 007b shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 007d add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 007f push word ptr es:[bx + 0x66] */
  { uint16_t a_ = (uint16_t)(BP - 0x452); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0083 les bx, ptr [bp - 0x452] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0087 mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 008c xor ah, ah */
  PUSH(AX);  /* 008e push ax */
  CYC(12); CALLF(dos_14df_008b, 0x0094, SEG(0x08fd));  /* 008f lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 0094 add sp, 6 */
  CYC(2); goto L_00a9;  /* 0097 jmp 0xa9 */
 L_0099:
  PUSH(RD16(SS,(uint16_t)(BP - 0x450)));  /* 0099 push word ptr [bp - 0x450] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x452)));  /* 009d push word ptr [bp - 0x452] */
  CYC(3); CALLF(fn_125b_0e2f, 0x00a6, SEG(0x08fd));  /* 00a1 lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 00a6 add sp, 4 */
  CYC(1);
 L_00a9:
  { uint16_t a_ = (uint16_t)(BP - 0x452); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00a9 les bx, ptr [bp - 0x452] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00ad mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 00b1 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x44c),DX);  /* 00b4 mov word ptr [bp - 0x44c], dx */
  WR16(SS,(uint16_t)(BP - 0x44e),AX);  /* 00b8 mov word ptr [bp - 0x44e], ax */
  ES = DX;  /* 00bc mov es, dx */
  SI = AX;  /* 00be mov si, ax */
  AX = RD16(ES,SI);  /* 00c0 mov ax, word ptr es:[si] */
  WR16(SS,(uint16_t)(BP - 0x44a),AX);  /* 00c3 mov word ptr [bp - 0x44a], ax */
  AX = 0x2;  /* 00c7 mov ax, 2 */
  PUSH(AX);  /* 00ca push ax */
  PUSH(SS);  /* 00cb push ss */
  AX = (uint16_t)(BP - 0x44a);  /* 00cc lea ax, [bp - 0x44a] */
  PUSH(AX);  /* 00d0 push ax */
  PUSH(SS);  /* 00d1 push ss */
  PUSH(AX);  /* 00d2 push ax */
  CYC(17); CALLF(fn_1a25_004c, 0x00d8, SEG(0x08fd));  /* 00d3 lcall 0x1a25, 0x4c */
  SP = (uint16_t)(SP + 0xa);  /* 00d8 add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x44e),op_add16(RD16(SS,(uint16_t)(BP - 0x44e)), 0x2));  /* 00db add word ptr [bp - 0x44e], 2 */
  PUSH(SS);  /* 00e0 push ss */
  AX = (uint16_t)(BP - 0x38);  /* 00e1 lea ax, [bp - 0x38] */
  PUSH(AX);  /* 00e4 push ax */
  CYC(6); CALLF(dos_19ec_000a, 0x00ea, SEG(0x08fd));  /* 00e5 lcall 0x19ec, 0xa */
  SP = (uint16_t)(SP + 0x4);  /* 00ea add sp, 4 */
  DX = RD16(DS,0x198c);  /* 00ed mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 00f1 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x38)));  /* 00f4 add ax, word ptr [bp - 0x38] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0x36)));  /* 00f7 adc dx, word ptr [bp - 0x36] */
  PUSH(AX);  /* 00fa push ax */
  PUSH(DX);  /* 00fb push dx */
  AX = RD16(SS,(uint16_t)(BP - 0x44a));  /* 00fc mov ax, word ptr [bp - 0x44a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0100 cdq  */
  CX = DX;  /* 0101 mov cx, dx */
  BX = AX;  /* 0103 mov bx, ax */
  DX = POP();  /* 0105 pop dx */
  AX = POP();  /* 0106 pop ax */
  CYC(14); CALLF(fn_1041_00a8, 0x010c, SEG(0x08fd));  /* 0107 lcall 0x1041, 0xa8 */
  WR16(SS,(uint16_t)(BP - 0x448),BX);  /* 010c mov word ptr [bp - 0x448], bx */
  { uint16_t a_ = (uint16_t)(BP - 0x452); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0110 les bx, ptr [bp - 0x452] */
  /* 0114 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(4); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_0126; }  /* 011a jne 0x126 */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 011c mov dx, word ptr es:[bx + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 0120 mov ax, word ptr es:[bx + 8] */
  CYC(3); goto L_0137;  /* 0124 jmp 0x137 */
 L_0126:
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0126 mov al, byte ptr es:[bx + 0xc3] */
  AH = 0;  /* 012b xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 012d shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 012f add bx, ax */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0131 mov ax, word ptr es:[bx + 0xc] */
  DX = 0;  /* 0135 xor dx, dx */
  CYC(6);
 L_0137:
  AX = (uint16_t)(AX + 0xfffe);  /* 0137 add ax, -2 */
  WR16(SS,(uint16_t)(BP - 0x3a),AX);  /* 013a mov word ptr [bp - 0x3a], ax */
  WR16(SS,(uint16_t)(BP - 0x448),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x448)) - 1));  /* 013d dec word ptr [bp - 0x448] */
  AX = RD16(SS,(uint16_t)(BP - 0x448));  /* 0141 mov ax, word ptr [bp - 0x448] */
  AX = op_or16(AX, AX);  /* 0145 or ax, ax */
  CYC(6); if (!SF) { goto L_014c; }  /* 0147 jns 0x14c */
  CYC(1); goto L_027a;  /* 0149 jmp 0x27a */
 L_014c:
  DX = RD16(SS,(uint16_t)(BP - 0x450));  /* 014c mov dx, word ptr [bp - 0x450] */
  AX = RD16(SS,(uint16_t)(BP - 0x452));  /* 0150 mov ax, word ptr [bp - 0x452] */
  AX = (uint16_t)(AX + 0xc3);  /* 0154 add ax, 0xc3 */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 0157 mov word ptr [bp - 0x32], dx */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 015a mov word ptr [bp - 0x34], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x450));  /* 015d mov dx, word ptr [bp - 0x450] */
  AX = RD16(SS,(uint16_t)(BP - 0x452));  /* 0161 mov ax, word ptr [bp - 0x452] */
  AX = (uint16_t)(AX + 0xc1);  /* 0165 add ax, 0xc1 */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 0168 mov word ptr [bp - 0x2e], dx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 016b mov word ptr [bp - 0x30], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x450));  /* 016e mov dx, word ptr [bp - 0x450] */
  AX = RD16(SS,(uint16_t)(BP - 0x452));  /* 0172 mov ax, word ptr [bp - 0x452] */
  AX = (uint16_t)(AX + 0x66);  /* 0176 add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0x2a),DX);  /* 0179 mov word ptr [bp - 0x2a], dx */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 017c mov word ptr [bp - 0x2c], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x450));  /* 017f mov dx, word ptr [bp - 0x450] */
  AX = RD16(SS,(uint16_t)(BP - 0x452));  /* 0183 mov ax, word ptr [bp - 0x452] */
  AX = (uint16_t)(AX + 0xc0);  /* 0187 add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 018a mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 018d mov word ptr [bp - 0x28], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x450));  /* 0190 mov dx, word ptr [bp - 0x450] */
  AX = RD16(SS,(uint16_t)(BP - 0x452));  /* 0194 mov ax, word ptr [bp - 0x452] */
  AX = (uint16_t)(AX + 0x4);  /* 0198 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 019b mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 019e mov word ptr [bp - 0x24], ax */
  CYC(25);
 L_01a1:
  { uint16_t a_ = (uint16_t)(BP - 0x44e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01a1 les bx, ptr [bp - 0x44e] */
  AL = RD8(ES,BX);  /* 01a5 mov al, byte ptr es:[bx] */
  AH = 0;  /* 01a8 xor ah, ah */
  AX = (uint16_t)(AX + 1);  /* 01aa inc ax */
  WR16(SS,(uint16_t)(BP - 0x446),AX);  /* 01ab mov word ptr [bp - 0x446], ax */
  WR16(SS,(uint16_t)(BP - 0x44e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x44e)) + AX));  /* 01af add word ptr [bp - 0x44e], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x3a));  /* 01b3 mov ax, word ptr [bp - 0x3a] */
  /* 01b6 cmp word ptr [bp - 0x446], ax  -- folded into the jump below */
  CYC(9); if (RD16(SS,(uint16_t)(BP - 0x446)) >= AX) { goto L_01bf; }  /* 01ba jae 0x1bf */
  CYC(1); goto L_0265;  /* 01bc jmp 0x265 */
 L_01bf:
  WR16(SS,(uint16_t)(BP - 0x446),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x446)) - AX));  /* 01bf sub word ptr [bp - 0x446], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01c3 les bx, ptr [bp - 0x34] */
  WR8(ES,BX,(uint8_t)(RD8(ES,BX) + 1));  /* 01c6 inc byte ptr es:[bx] */
  AL = RD8(ES,BX);  /* 01c9 mov al, byte ptr es:[bx] */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 01cc cmp byte ptr [0xb010], 0 */
  CYC(6); if (!ZF) { goto L_01fb; }  /* 01d1 jne 0x1fb */
  { uint16_t a_ = (uint16_t)(BP - 0x30); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01d3 les bx, ptr [bp - 0x30] */
  CL = RD8(ES,BX);  /* 01d6 mov cl, byte ptr es:[bx] */
  CH = 0;  /* 01d9 xor ch, ch */
  PUSH(CX);  /* 01db push cx */
  AH = 0;  /* 01dc xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 01de shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01e0 les bx, ptr [bp - 0x2c] */
  BX = (uint16_t)(BX + AX);  /* 01e3 add bx, ax */
  PUSH(RD16(ES,BX));  /* 01e5 push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01e8 les bx, ptr [bp - 0x28] */
  AL = RD8(ES,BX);  /* 01eb mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 01ee xor ah, ah */
  PUSH(AX);  /* 01f0 push ax */
  CYC(14); CALLF(dos_14df_008b, 0x01f6, SEG(0x08fd));  /* 01f1 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 01f6 add sp, 6 */
  CYC(2); goto L_020b;  /* 01f9 jmp 0x20b */
 L_01fb:
  PUSH(RD16(SS,(uint16_t)(BP - 0x450)));  /* 01fb push word ptr [bp - 0x450] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x452)));  /* 01ff push word ptr [bp - 0x452] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0208, SEG(0x08fd));  /* 0203 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0208 add sp, 4 */
  CYC(1);
 L_020b:
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 020b les bx, ptr [bp - 0x24] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 020e mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0212 mov ax, word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x452); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0215 les bx, ptr [bp - 0x452] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0219 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 021d mov word ptr es:[bx], ax */
  WR16(SS,(uint16_t)(BP - 0x44c),DX);  /* 0220 mov word ptr [bp - 0x44c], dx */
  WR16(SS,(uint16_t)(BP - 0x44e),AX);  /* 0224 mov word ptr [bp - 0x44e], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x446));  /* 0228 mov ax, word ptr [bp - 0x446] */
  WR16(SS,(uint16_t)(BP - 0x44e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x44e)) + AX));  /* 022c add word ptr [bp - 0x44e], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0230 les si, ptr [bp - 0x28] */
  /* 0233 cmp byte ptr es:[si], 0xff  -- folded into the jump below */
  CYC(13); if (RD8(ES,SI) != 0xff) { goto L_0247; }  /* 0237 jne 0x247 */
  { uint16_t a_ = (uint16_t)(BP - 0x452); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0239 les si, ptr [bp - 0x452] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 023d mov dx, word ptr es:[si + 0xa] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0241 mov ax, word ptr es:[si + 8] */
  CYC(4); goto L_025c;  /* 0245 jmp 0x25c */
 L_0247:
  { uint16_t a_ = (uint16_t)(BP - 0x452); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0247 les si, ptr [bp - 0x452] */
  AL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 024b mov al, byte ptr es:[si + 0xc3] */
  AH = 0;  /* 0250 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0252 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 0254 add bx, ax */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0256 mov ax, word ptr es:[bx + 0xc] */
  DX = 0;  /* 025a xor dx, dx */
  CYC(7);
 L_025c:
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x446)));  /* 025c sub ax, word ptr [bp - 0x446] */
  WR16(SS,(uint16_t)(BP - 0x3a),AX);  /* 0260 mov word ptr [bp - 0x3a], ax */
  CYC(3); goto L_026c;  /* 0263 jmp 0x26c */
 L_0265:
  AX = RD16(SS,(uint16_t)(BP - 0x446));  /* 0265 mov ax, word ptr [bp - 0x446] */
  WR16(SS,(uint16_t)(BP - 0x3a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x3a)) - AX));  /* 0269 sub word ptr [bp - 0x3a], ax */
  CYC(2);
 L_026c:
  WR16(SS,(uint16_t)(BP - 0x448),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x448)) - 1));  /* 026c dec word ptr [bp - 0x448] */
  /* 0270 cmp word ptr [bp - 0x448], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0x448)) - 0x0) < 0) { goto L_027a; }  /* 0275 js 0x27a */
  CYC(1); POLL(); goto L_01a1;  /* 0277 jmp 0x1a1 */
 L_027a:
  { uint16_t a_ = (uint16_t)(BP - 0x44e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 027a les bx, ptr [bp - 0x44e] */
  AL = RD8(ES,BX);  /* 027e mov al, byte ptr es:[bx] */
  AH = 0;  /* 0281 xor ah, ah */
  WR16(SS,(uint16_t)(BP - 0x446),AX);  /* 0283 mov word ptr [bp - 0x446], ax */
  CX = 0;  /* 0287 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x448),CX);  /* 0289 mov word ptr [bp - 0x448], cx */
  op_sub16(AX, CX);  /* 028d cmp ax, cx */
  CYC(8); if (!SF) { goto L_0294; }  /* 028f jns 0x294 */
  CYC(1); goto L_03b1;  /* 0291 jmp 0x3b1 */
 L_0294:
  DX = RD16(SS,(uint16_t)(BP - 0x450));  /* 0294 mov dx, word ptr [bp - 0x450] */
  AX = RD16(SS,(uint16_t)(BP - 0x452));  /* 0298 mov ax, word ptr [bp - 0x452] */
  AX = (uint16_t)(AX + 0xc3);  /* 029c add ax, 0xc3 */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 029f mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 02a2 mov word ptr [bp - 0x20], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x450));  /* 02a5 mov dx, word ptr [bp - 0x450] */
  AX = RD16(SS,(uint16_t)(BP - 0x452));  /* 02a9 mov ax, word ptr [bp - 0x452] */
  AX = (uint16_t)(AX + 0xc1);  /* 02ad add ax, 0xc1 */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 02b0 mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 02b3 mov word ptr [bp - 0x1c], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x450));  /* 02b6 mov dx, word ptr [bp - 0x450] */
  AX = RD16(SS,(uint16_t)(BP - 0x452));  /* 02ba mov ax, word ptr [bp - 0x452] */
  AX = (uint16_t)(AX + 0x66);  /* 02be add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 02c1 mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 02c4 mov word ptr [bp - 0x18], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x450));  /* 02c7 mov dx, word ptr [bp - 0x450] */
  AX = RD16(SS,(uint16_t)(BP - 0x452));  /* 02cb mov ax, word ptr [bp - 0x452] */
  AX = (uint16_t)(AX + 0xc0);  /* 02cf add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 02d2 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 02d5 mov word ptr [bp - 0x14], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x450));  /* 02d8 mov dx, word ptr [bp - 0x450] */
  AX = RD16(SS,(uint16_t)(BP - 0x452));  /* 02dc mov ax, word ptr [bp - 0x452] */
  AX = (uint16_t)(AX + 0x4);  /* 02e0 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 02e3 mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 02e6 mov word ptr [bp - 0x10], ax */
  DI = (uint16_t)(BP - 0x444);  /* 02e9 lea di, [bp - 0x444] */
  CYC(26);
 L_02ed:
  /* 02ed cmp word ptr [bp - 0x3a], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x3a)) == 0x0) { goto L_02f6; }  /* 02f1 je 0x2f6 */
  CYC(1); goto L_038e;  /* 02f3 jmp 0x38e */
 L_02f6:
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02f6 les bx, ptr [bp - 0x20] */
  WR8(ES,BX,(uint8_t)(RD8(ES,BX) + 1));  /* 02f9 inc byte ptr es:[bx] */
  AL = RD8(ES,BX);  /* 02fc mov al, byte ptr es:[bx] */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 02ff cmp byte ptr [0xb010], 0 */
  CYC(5); if (!ZF) { goto L_032e; }  /* 0304 jne 0x32e */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0306 les bx, ptr [bp - 0x1c] */
  CL = RD8(ES,BX);  /* 0309 mov cl, byte ptr es:[bx] */
  CH = 0;  /* 030c xor ch, ch */
  PUSH(CX);  /* 030e push cx */
  AH = 0;  /* 030f xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0311 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0313 les bx, ptr [bp - 0x18] */
  BX = (uint16_t)(BX + AX);  /* 0316 add bx, ax */
  PUSH(RD16(ES,BX));  /* 0318 push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 031b les bx, ptr [bp - 0x14] */
  AL = RD8(ES,BX);  /* 031e mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 0321 xor ah, ah */
  PUSH(AX);  /* 0323 push ax */
  CYC(14); CALLF(dos_14df_008b, 0x0329, SEG(0x08fd));  /* 0324 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0329 add sp, 6 */
  CYC(2); goto L_033e;  /* 032c jmp 0x33e */
 L_032e:
  PUSH(RD16(SS,(uint16_t)(BP - 0x450)));  /* 032e push word ptr [bp - 0x450] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x452)));  /* 0332 push word ptr [bp - 0x452] */
  CYC(3); CALLF(fn_125b_0e2f, 0x033b, SEG(0x08fd));  /* 0336 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 033b add sp, 4 */
  CYC(1);
 L_033e:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 033e les bx, ptr [bp - 0x10] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0341 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0345 mov ax, word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x452); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0348 les bx, ptr [bp - 0x452] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 034c mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0350 mov word ptr es:[bx], ax */
  WR16(SS,(uint16_t)(BP - 0x44c),DX);  /* 0353 mov word ptr [bp - 0x44c], dx */
  WR16(SS,(uint16_t)(BP - 0x44e),AX);  /* 0357 mov word ptr [bp - 0x44e], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 035b les si, ptr [bp - 0x14] */
  /* 035e cmp byte ptr es:[si], 0xff  -- folded into the jump below */
  CYC(11); if (RD8(ES,SI) != 0xff) { goto L_0372; }  /* 0362 jne 0x372 */
  { uint16_t a_ = (uint16_t)(BP - 0x452); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0364 les si, ptr [bp - 0x452] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 0368 mov dx, word ptr es:[si + 0xa] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 036c mov ax, word ptr es:[si + 8] */
  CYC(4); goto L_0387;  /* 0370 jmp 0x387 */
 L_0372:
  { uint16_t a_ = (uint16_t)(BP - 0x452); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0372 les si, ptr [bp - 0x452] */
  AL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0376 mov al, byte ptr es:[si + 0xc3] */
  AH = 0;  /* 037b xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 037d shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 037f add bx, ax */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0381 mov ax, word ptr es:[bx + 0xc] */
  DX = 0;  /* 0385 xor dx, dx */
  CYC(7);
 L_0387:
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x446)));  /* 0387 sub ax, word ptr [bp - 0x446] */
  WR16(SS,(uint16_t)(BP - 0x3a),AX);  /* 038b mov word ptr [bp - 0x3a], ax */
  CYC(2);
 L_038e:
  WR16(SS,(uint16_t)(BP - 0x3a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x3a)) - 1));  /* 038e dec word ptr [bp - 0x3a] */
  { uint16_t a_ = (uint16_t)(BP - 0x44e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0391 les bx, ptr [bp - 0x44e] */
  WR16(SS,(uint16_t)(BP - 0x44e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x44e)) + 1));  /* 0395 inc word ptr [bp - 0x44e] */
  AL = RD8(ES,BX);  /* 0399 mov al, byte ptr es:[bx] */
  WR8(SS,DI,AL);  /* 039c mov byte ptr ss:[di], al */
  DI = (uint16_t)(DI + 1);  /* 039f inc di */
  WR16(SS,(uint16_t)(BP - 0x448),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x448)) + 1));  /* 03a0 inc word ptr [bp - 0x448] */
  AX = RD16(SS,(uint16_t)(BP - 0x448));  /* 03a4 mov ax, word ptr [bp - 0x448] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x446)));  /* 03a8 cmp ax, word ptr [bp - 0x446] */
  CYC(10); if ((!ZF&&SF==OF)) { goto L_03b1; }  /* 03ac jg 0x3b1 */
  CYC(1); POLL(); goto L_02ed;  /* 03ae jmp 0x2ed */
 L_03b1:
  PUSH(RD16(SS,(uint16_t)(BP - 0x450)));  /* 03b1 push word ptr [bp - 0x450] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x452)));  /* 03b5 push word ptr [bp - 0x452] */
  CYC(3); CALLF(fn_1482_05bd, 0x03be, SEG(0x08fd));  /* 03b9 lcall 0x1482, 0x5bd */
  SP = op_add16(SP, 0x4);  /* 03be add sp, 4 */
  WR8(SS,(uint16_t)(BP - 0x444),0x2c);  /* 03c1 mov byte ptr [bp - 0x444], 0x2c */
  SI = RD16(SS,(uint16_t)(BP - 0x446));  /* 03c6 mov si, word ptr [bp - 0x446] */
  WR8(SS,(uint16_t)(BP + SI - 0x443),0x0);  /* 03ca mov byte ptr [bp + si - 0x443], 0 */
  PUSH(SS);  /* 03cf push ss */
  AX = (uint16_t)(BP - 0x244);  /* 03d0 lea ax, [bp - 0x244] */
  PUSH(AX);  /* 03d4 push ax */
  PUSH(SS);  /* 03d5 push ss */
  BX = (uint16_t)(BP - 0x144);  /* 03d6 lea bx, [bp - 0x144] */
  PUSH(BX);  /* 03da push bx */
  PUSH(SS);  /* 03db push ss */
  BX = (uint16_t)(BP - 0x344);  /* 03dc lea bx, [bp - 0x344] */
  PUSH(BX);  /* 03e0 push bx */
  PUSH(DS);  /* 03e1 push ds */
  CX = 0x237;  /* 03e2 mov cx, 0x237 */
  PUSH(CX);  /* 03e5 push cx */
  PUSH(SS);  /* 03e6 push ss */
  SI = (uint16_t)(BP - 0x444);  /* 03e7 lea si, [bp - 0x444] */
  PUSH(SI);  /* 03eb push si */
  CYC(20); CALLF(fn_1a2d_00ca, 0x03f1, SEG(0x08fd));  /* 03ec lcall 0x1a2d, 0xca */
  SP = op_add16(SP, 0x14);  /* 03f1 add sp, 0x14 */
  PUSH(SS);  /* 03f4 push ss */
  AX = (uint16_t)(BP - 0x344);  /* 03f5 lea ax, [bp - 0x344] */
  PUSH(AX);  /* 03f9 push ax */
  CYC(5); CALLF(fn_08fd_05d7, 0x03ff, SEG(0x08fd));  /* 03fa lcall 0x8fd, 0x5d7 */
  SP = op_add16(SP, 0x4);  /* 03ff add sp, 4 */
  PUSH(SS);  /* 0402 push ss */
  AX = (uint16_t)(BP - 0x244);  /* 0403 lea ax, [bp - 0x244] */
  PUSH(AX);  /* 0407 push ax */
  CYC(5); CALLF(fn_08fd_05d7, 0x040d, SEG(0x08fd));  /* 0408 lcall 0x8fd, 0x5d7 */
  SP = (uint16_t)(SP + 0x4);  /* 040d add sp, 4 */
  DI = op_xor16(DI, DI);  /* 0410 xor di, di */
  AX = 0x23e;  /* 0412 mov ax, 0x23e */
  CX = DS;  /* 0415 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0417 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 041a mov word ptr [bp - 0xc], ax */
  AX = 0x250;  /* 041d mov ax, 0x250 */
  CX = DS;  /* 0420 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0422 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0425 mov word ptr [bp - 8], ax */
  AX = 0x251;  /* 0428 mov ax, 0x251 */
  CX = DS;  /* 042b mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 042d mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0430 mov word ptr [bp - 4], ax */
  CYC(14);
 L_0433:
  AX = 0xffff;  /* 0433 mov ax, 0xffff */
  PUSH(AX);  /* 0436 push ax */
  PUSH(AX);  /* 0437 push ax */
  AX = op_inc16(AX);  /* 0438 inc ax */
  PUSH(AX);  /* 0439 push ax */
  PUSH(AX);  /* 043a push ax */
  AX = 0x3f0;  /* 043b mov ax, 0x3f0 */
  PUSH(AX);  /* 043e push ax */
  CYC(9); CALLF(fn_1531_00bb, 0x0444, SEG(0x08fd));  /* 043f lcall 0x1531, 0xbb */
  SP = (uint16_t)(SP + 0xa);  /* 0444 add sp, 0xa */
  CX = DX;  /* 0447 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0449 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x42),DX);  /* 044b mov word ptr [bp - 0x42], dx */
  WR16(SS,(uint16_t)(BP - 0x44),AX);  /* 044e mov word ptr [bp - 0x44], ax */
  CYC(6); if (!ZF) { goto L_0458; }  /* 0451 jne 0x458 */
  CYC(1); CALLF(fn_138e_0bc5, 0x0458, SEG(0x08fd));  /* 0453 lcall 0x138e, 0xbc5 */
 L_0458:
  PUSH(SS);  /* 0458 push ss */
  AX = (uint16_t)(BP - 0x144);  /* 0459 lea ax, [bp - 0x144] */
  PUSH(AX);  /* 045d push ax */
  PUSH(SS);  /* 045e push ss */
  AX = (uint16_t)(BP - 0x344);  /* 045f lea ax, [bp - 0x344] */
  PUSH(AX);  /* 0463 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0464 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0467 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 046a push ss */
  AX = (uint16_t)(BP - 0x444);  /* 046b lea ax, [bp - 0x444] */
  PUSH(AX);  /* 046f push ax */
  CYC(12); CALLF(fn_1845_00c2, 0x0475, SEG(0x08fd));  /* 0470 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x10);  /* 0475 add sp, 0x10 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x42)));  /* 0478 push word ptr [bp - 0x42] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x44)));  /* 047b push word ptr [bp - 0x44] */
  CYC(4); CALLF(fn_1531_0a75, 0x0483, SEG(0x08fd));  /* 047e lcall 0x1531, 0xa75 */
  SP = op_add16(SP, 0x4);  /* 0483 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0486 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0489 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 048c push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 048f push word ptr [bp - 8] */
  PUSH(SS);  /* 0492 push ss */
  AX = (uint16_t)(BP - 0x444);  /* 0493 lea ax, [bp - 0x444] */
  PUSH(AX);  /* 0497 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0498 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 049b push word ptr [bp - 4] */
  CYC(11); CALLF(fn_1531_052b, 0x04a3, SEG(0x08fd));  /* 049e lcall 0x1531, 0x52b */
  SP = (uint16_t)(SP + 0x10);  /* 04a3 add sp, 0x10 */
  SI = 0;  /* 04a6 xor si, si */
  CYC(2);
 L_04a8:
  PUSH(SS);  /* 04a8 push ss */
  AX = (uint16_t)(BP - 0x3c);  /* 04a9 lea ax, [bp - 0x3c] */
  PUSH(AX);  /* 04ac push ax */
  CX = op_xor16(CX, CX);  /* 04ad xor cx, cx */
  PUSH(CX);  /* 04af push cx */
  PUSH(CX);  /* 04b0 push cx */
  CYC(7); CALLF(fn_1531_0df4, 0x04b6, SEG(0x08fd));  /* 04b1 lcall 0x1531, 0xdf4 */
  SP = (uint16_t)(SP + 0x8);  /* 04b6 add sp, 8 */
  CX = RD16(SS,(uint16_t)(BP - 0x3c));  /* 04b9 mov cx, word ptr [bp - 0x3c] */
  CX = op_or16(CX, CX);  /* 04bc or cx, cx */
  CYC(4); if (ZF) { goto L_04c2; }  /* 04be je 0x4c2 */
  CYC(1); goto L_04c5;  /* 04c0 jmp 0x4c5 */
 L_04c2:
  SI = 0x1;  /* 04c2 mov si, 1 */
  CYC(1);
 L_04c5:
  SI = op_or16(SI, SI);  /* 04c5 or si, si */
  CYC(2); if (ZF) { POLL(); goto L_04a8; }  /* 04c7 je 0x4a8 */
  PUSH(SS);  /* 04c9 push ss */
  AX = (uint16_t)(BP - 0x444);  /* 04ca lea ax, [bp - 0x444] */
  PUSH(AX);  /* 04ce push ax */
  CX = op_xor16(CX, CX);  /* 04cf xor cx, cx */
  PUSH(CX);  /* 04d1 push cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x42)));  /* 04d2 push word ptr [bp - 0x42] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x44)));  /* 04d5 push word ptr [bp - 0x44] */
  CYC(8); CALLF(fn_1531_05f4, 0x04dd, SEG(0x08fd));  /* 04d8 lcall 0x1531, 0x5f4 */
  SP = op_add16(SP, 0xa);  /* 04dd add sp, 0xa */
  PUSH(RD16(SS,(uint16_t)(BP - 0x42)));  /* 04e0 push word ptr [bp - 0x42] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x44)));  /* 04e3 push word ptr [bp - 0x44] */
  CYC(4); CALLF(fn_1531_0c2a, 0x04eb, SEG(0x08fd));  /* 04e6 lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 04eb add sp, 4 */
  CYC(2); CALLF(fn_138e_0b8f, 0x04f3, SEG(0x08fd));  /* 04ee lcall 0x138e, 0xb8f */
  PUSH(SS);  /* 04f3 push ss */
  AX = (uint16_t)(BP - 0x444);  /* 04f4 lea ax, [bp - 0x444] */
  PUSH(AX);  /* 04f8 push ax */
  CYC(4); CALLF(fn_1a25_000c, 0x04fe, SEG(0x08fd));  /* 04f9 lcall 0x1a25, 0xc */
  SP = op_add16(SP, 0x4);  /* 04fe add sp, 4 */
  PUSH(SS);  /* 0501 push ss */
  AX = (uint16_t)(BP - 0x444);  /* 0502 lea ax, [bp - 0x444] */
  PUSH(AX);  /* 0506 push ax */
  CYC(5); CALLF(fn_08fd_05d7, 0x050c, SEG(0x08fd));  /* 0507 lcall 0x8fd, 0x5d7 */
  SP = op_add16(SP, 0x4);  /* 050c add sp, 4 */
  PUSH(SS);  /* 050f push ss */
  AX = (uint16_t)(BP - 0x244);  /* 0510 lea ax, [bp - 0x244] */
  PUSH(AX);  /* 0514 push ax */
  PUSH(SS);  /* 0515 push ss */
  AX = (uint16_t)(BP - 0x444);  /* 0516 lea ax, [bp - 0x444] */
  PUSH(AX);  /* 051a push ax */
  CYC(8); CALLF(fn_1a23_0004, 0x0520, SEG(0x08fd));  /* 051b lcall 0x1a23, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0520 add sp, 8 */
  AX = op_or16(AX, AX);  /* 0523 or ax, ax */
  CYC(3); if (!ZF) { goto L_052a; }  /* 0525 jne 0x52a */
  CYC(1); goto L_05c7;  /* 0527 jmp 0x5c7 */
 L_052a:
  AX = 0xffff;  /* 052a mov ax, 0xffff */
  PUSH(AX);  /* 052d push ax */
  PUSH(AX);  /* 052e push ax */
  AX = op_inc16(AX);  /* 052f inc ax */
  PUSH(AX);  /* 0530 push ax */
  PUSH(AX);  /* 0531 push ax */
  AX = 0x3f1;  /* 0532 mov ax, 0x3f1 */
  PUSH(AX);  /* 0535 push ax */
  CYC(9); CALLF(fn_1531_00bb, 0x053b, SEG(0x08fd));  /* 0536 lcall 0x1531, 0xbb */
  SP = (uint16_t)(SP + 0xa);  /* 053b add sp, 0xa */
  CX = DX;  /* 053e mov cx, dx */
  CX = op_or16(CX, AX);  /* 0540 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x3e),DX);  /* 0542 mov word ptr [bp - 0x3e], dx */
  WR16(SS,(uint16_t)(BP - 0x40),AX);  /* 0545 mov word ptr [bp - 0x40], ax */
  CYC(6); if (!ZF) { goto L_054f; }  /* 0548 jne 0x54f */
  CYC(1); CALLF(fn_138e_0bc5, 0x054f, SEG(0x08fd));  /* 054a lcall 0x138e, 0xbc5 */
 L_054f:
  PUSH(RD16(SS,(uint16_t)(BP - 0x3e)));  /* 054f push word ptr [bp - 0x3e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x40)));  /* 0552 push word ptr [bp - 0x40] */
  CYC(3); CALLF(fn_1531_0a75, 0x055a, SEG(0x08fd));  /* 0555 lcall 0x1531, 0xa75 */
  SP = (uint16_t)(SP + 0x4);  /* 055a add sp, 4 */
  SI = 0;  /* 055d xor si, si */
  CYC(2);
 L_055f:
  PUSH(SS);  /* 055f push ss */
  AX = (uint16_t)(BP - 0x3c);  /* 0560 lea ax, [bp - 0x3c] */
  PUSH(AX);  /* 0563 push ax */
  CX = op_xor16(CX, CX);  /* 0564 xor cx, cx */
  PUSH(CX);  /* 0566 push cx */
  PUSH(CX);  /* 0567 push cx */
  CYC(7); CALLF(fn_1531_0df4, 0x056d, SEG(0x08fd));  /* 0568 lcall 0x1531, 0xdf4 */
  SP = (uint16_t)(SP + 0x8);  /* 056d add sp, 8 */
  BX = RD16(SS,(uint16_t)(BP - 0x3c));  /* 0570 mov bx, word ptr [bp - 0x3c] */
  BX = (uint16_t)(BX - 0xffff);  /* 0573 sub bx, -1 */
  /* 0576 cmp bx, 3  -- folded into the jump below */
  CYC(5); if (BX > 0x3) { goto L_0584; }  /* 0579 ja 0x584 */
  BX = op_shl16(BX, 1);  /* 057b shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x27c))) { case 0x0584: goto L_0584; case 0x058a: goto L_058a; case 0x0598: goto L_0598; case 0x0581: goto L_0581; default: rt_jmpn(SEG(0x08fd), RD16(DS,(uint16_t)(BX + 0x27c)), 0x08fd057du); return; }  /* 057d jmp word ptr [bx + 0x27c] */
 L_0581:
  SI = 0x1;  /* 0581 mov si, 1 */
  CYC(1);
 L_0584:
  SI = op_or16(SI, SI);  /* 0584 or si, si */
  CYC(2); if (!ZF) { goto L_05b2; }  /* 0586 jne 0x5b2 */
  CYC(1); POLL(); goto L_055f;  /* 0588 jmp 0x55f */
 L_058a:
  SI = 0x1;  /* 058a mov si, 1 */
  WR16(DS,0xaeec,0x1);  /* 058d mov word ptr [0xaeec], 1 */
  DI = 0x1;  /* 0593 mov di, 1 */
  CYC(4); POLL(); goto L_0584;  /* 0596 jmp 0x584 */
 L_0598:
  PUSH(RD16(SS,(uint16_t)(BP - 0x3e)));  /* 0598 push word ptr [bp - 0x3e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x40)));  /* 059b push word ptr [bp - 0x40] */
  CYC(3); CALLF(fn_1531_0c2a, 0x05a3, SEG(0x08fd));  /* 059e lcall 0x1531, 0xc2a */
  SP = (uint16_t)(SP + 0x4);  /* 05a3 add sp, 4 */
  CX = op_xor16(CX, CX);  /* 05a6 xor cx, cx */
  PUSH(CX);  /* 05a8 push cx */
  CYC(4); CALLF(fn_14f5_0000, 0x05ae, SEG(0x08fd));  /* 05a9 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 05ae inc sp */
  SP = (uint16_t)(SP + 1);  /* 05af inc sp */
  CYC(3); POLL(); goto L_0584;  /* 05b0 jmp 0x584 */
 L_05b2:
  PUSH(RD16(SS,(uint16_t)(BP - 0x3e)));  /* 05b2 push word ptr [bp - 0x3e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x40)));  /* 05b5 push word ptr [bp - 0x40] */
  CYC(3); CALLF(fn_1531_0c2a, 0x05bd, SEG(0x08fd));  /* 05b8 lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 05bd add sp, 4 */
  CYC(2); CALLF(fn_138e_0b8f, 0x05c5, SEG(0x08fd));  /* 05c0 lcall 0x138e, 0xb8f */
  CYC(1); goto L_05ca;  /* 05c5 jmp 0x5ca */
 L_05c7:
  DI = 0x1;  /* 05c7 mov di, 1 */
  CYC(1);
 L_05ca:
  DI = op_or16(DI, DI);  /* 05ca or di, di */
  CYC(2); if (!ZF) { goto L_05d1; }  /* 05cc jne 0x5d1 */
  CYC(1); POLL(); goto L_0433;  /* 05ce jmp 0x433 */
 L_05d1:
  DI = POP();  /* 05d1 pop di */
  SI = POP();  /* 05d2 pop si */
  SP = BP;  /* 05d3 mov sp, bp */
  BP = POP();  /* 05d5 pop bp */
  CYC(5); RETF();  /* 05d6 retf  */
}

void fn_08fd_0004(void) {
  FN_ENTER(0x08fd0004u);
  CYC(1); RETF();  /* 0004 retf  */
}

void fn_08fd_05d7(void) {
  FN_ENTER(0x08fd05d7u);
  PUSH(BP);  /* 05d7 push bp */
  BP = SP;  /* 05d8 mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 05da sub sp, 8 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 05dd mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 05e0 mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 05e3 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 05e6 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 05e9 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 05ec mov word ptr [bp - 8], ax */
  ES = DX;  /* 05ef mov es, dx */
  BX = AX;  /* 05f1 mov bx, ax */
  op_sub8(RD8(ES,BX), 0x0);  /* 05f3 cmp byte ptr es:[bx], 0 */
  CYC(13); if (ZF) { goto L_0648; }  /* 05f7 je 0x648 */
 L_05f9:
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05f9 les bx, ptr [bp - 8] */
  /* 05fc cmp byte ptr es:[bx], 0x2c  -- folded into the jump below */
  CYC(3); if (RD8(ES,BX) != 0x2c) { goto L_0607; }  /* 0600 jne 0x607 */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 0602 inc word ptr [bp - 8] */
  CYC(2); goto L_063f;  /* 0605 jmp 0x63f */
 L_0607:
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0607 les bx, ptr [bp - 8] */
  /* 060a cmp byte ptr es:[bx], 0x2b  -- folded into the jump below */
  CYC(3); if (RD8(ES,BX) != 0x2b) { goto L_061f; }  /* 060e jne 0x61f */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0610 les bx, ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 0613 inc word ptr [bp - 4] */
  WR8(ES,BX,0x20);  /* 0616 mov byte ptr es:[bx], 0x20 */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 061a inc word ptr [bp - 8] */
  CYC(5); goto L_063f;  /* 061d jmp 0x63f */
 L_061f:
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 061f les bx, ptr [bp - 8] */
  /* 0622 cmp byte ptr es:[bx], 0xd  -- folded into the jump below */
  CYC(3); if (RD8(ES,BX) != 0xd) { goto L_062d; }  /* 0626 jne 0x62d */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 0628 inc word ptr [bp - 8] */
  CYC(2); goto L_063f;  /* 062b jmp 0x63f */
 L_062d:
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 062d les bx, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 0630 inc word ptr [bp - 8] */
  AL = RD8(ES,BX);  /* 0633 mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0636 les bx, ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 0639 inc word ptr [bp - 4] */
  WR8(ES,BX,AL);  /* 063c mov byte ptr es:[bx], al */
  CYC(6);
 L_063f:
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 063f les bx, ptr [bp - 8] */
  op_sub8(RD8(ES,BX), 0x0);  /* 0642 cmp byte ptr es:[bx], 0 */
  CYC(3); if (!ZF) { POLL(); goto L_05f9; }  /* 0646 jne 0x5f9 */
 L_0648:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0648 les bx, ptr [bp - 4] */
  WR8(ES,BX,0x0);  /* 064b mov byte ptr es:[bx], 0 */
  SP = BP;  /* 064f mov sp, bp */
  BP = POP();  /* 0651 pop bp */
  CYC(5); RETF();  /* 0652 retf  */
}

void io_0962_0003(void) {
  FN_ENTER(0x09620003u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0003 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0006 in al, dx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0007 mov ax, word ptr [bp + 6] */
  WR16(DS,0x0286,AX);  /* 000a mov word ptr [0x286], ax */
  op_sub16(AX, 0x3);  /* 000d cmp ax, 3 */
  CYC(4); if (!ZF) { goto L_001a; }  /* 0010 jne 0x1a */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0012 mov dx, word ptr [bp + 0xa] */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0015 mov ax, word ptr [bp + 8] */
  CYC(3); goto L_001d;  /* 0018 jmp 0x1d */
 L_001a:
  AX = op_xor16(AX, AX);  /* 001a xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 001c cdq  */
  CYC(2);
 L_001d:
  WR16(DS,0x028a,DX);  /* 001d mov word ptr [0x28a], dx */
  WR16(DS,0x0288,AX);  /* 0021 mov word ptr [0x288], ax */
  BP = POP();  /* 0024 pop bp */
  CYC(4); RETF();  /* 0025 retf  */
}

void fn_0962_0026(void) {
  FN_ENTER(0x09620026u);
  PUSH(BP);  /* 0026 push bp */
  BP = SP;  /* 0027 mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 0029 sub sp, 4 */
  PUSH(SI);  /* 002c push si */
  SI = RD16(DS,0x0286);  /* 002d mov si, word ptr [0x286] */
  AX = 0x28c;  /* 0031 mov ax, 0x28c */
  CX = DS;  /* 0034 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0036 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0039 mov word ptr [bp - 4], ax */
  CYC(10); goto L_005d;  /* 003c jmp 0x5d */
 L_003e:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 003e push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0041 push word ptr [bp - 4] */
  CYC(3); CALLF(fn_138e_0f08, 0x0049, SEG(0x0962));  /* 0044 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0049 add sp, 4 */
  CYC(1);
 L_004c:
  AX = 0x1;  /* 004c mov ax, 1 */
  PUSH(AX);  /* 004f push ax */
  CYC(3); CALLF(fn_14f5_0000, 0x0055, SEG(0x0962));  /* 0050 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0055 inc sp */
  SP = op_inc16(SP);  /* 0056 inc sp */
  CYC(2);
 L_0057:
  CYC(1); { uint16_t o_ = RD16(DS,0x0288), s_ = RD16(DS,(uint16_t)((0x0288) + 2)); PUSH(SEG(0x0962)); PUSH(0x005b); rt_callf(s_, o_, 0x09620057u); CHKRETF(0x005b, SEG(0x0962), 0x09620057u); }  /* 0057 lcall [0x288] */
  SI = AX;  /* 005b mov si, ax */
  CYC(1);
 L_005d:
  BX = SI;  /* 005d mov bx, si */
  /* 005f cmp bx, 4  -- folded into the jump below */
  CYC(3); if (BX > 0x4) { POLL(); goto L_005d; }  /* 0062 ja 0x5d */
  BX = op_shl16(BX, 1);  /* 0064 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x2a8))) { case 0x003e: goto L_003e; case 0x004c: goto L_004c; case 0x006a: goto L_006a; case 0x0057: goto L_0057; case 0x0071: goto L_0071; default: rt_jmpn(SEG(0x0962), RD16(DS,(uint16_t)(BX + 0x2a8)), 0x09620066u); return; }  /* 0066 jmp word ptr [bx + 0x2a8] */
 L_006a:
  AX = op_xor16(AX, AX);  /* 006a xor ax, ax */
  SI = POP();  /* 006c pop si */
  SP = BP;  /* 006d mov sp, bp */
  BP = POP();  /* 006f pop bp */
  CYC(5); RETN();  /* 0070 ret  */
 L_0071:
  AX = 0x1;  /* 0071 mov ax, 1 */
  SI = POP();  /* 0074 pop si */
  SP = BP;  /* 0075 mov sp, bp */
  BP = POP();  /* 0077 pop bp */
  CYC(5); RETN();  /* 0078 ret  */
}

void fn_0962_0079(void) {
  FN_ENTER(0x09620079u);
  PUSH(BP);  /* 0079 push bp */
  BP = SP;  /* 007a mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 007c sub sp, 4 */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 007f mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0082 or ax, word ptr [bp + 6] */
  CYC(6); if (ZF) { goto L_00a4; }  /* 0085 je 0xa4 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0087 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 008a push word ptr [bp + 6] */
  CYC(3); CALLF(fn_1af6_0004, 0x0092, SEG(0x0962));  /* 008d lcall 0x1af6, 4 */
  SP = op_add16(SP, 0x4);  /* 0092 add sp, 4 */
  AX = op_inc16(AX);  /* 0095 inc ax */
  PUSH(AX);  /* 0096 push ax */
  CYC(4); CALLF(fn_0962_00c4, 0x009c, SEG(0x0962));  /* 0097 lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 009c inc sp */
  SP = (uint16_t)(SP + 1);  /* 009d inc sp */
  CX = DX;  /* 009e mov cx, dx */
  CX = op_or16(CX, AX);  /* 00a0 or cx, ax */
  CYC(5); goto L_00a8;  /* 00a2 jmp 0xa8 */
 L_00a4:
  AX = 0;  /* 00a4 xor ax, ax */
  DX = op_xor16(DX, DX);  /* 00a6 xor dx, dx */
  CYC(2);
 L_00a8:
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 00a8 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 00ab mov word ptr [bp - 4], ax */
  CYC(3); if (ZF) { goto L_00c0; }  /* 00ae je 0xc0 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00b0 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00b3 push word ptr [bp + 6] */
  PUSH(DX);  /* 00b6 push dx */
  PUSH(AX);  /* 00b7 push ax */
  CYC(5); CALLF(fn_1af3_000e, 0x00bd, SEG(0x0962));  /* 00b8 lcall 0x1af3, 0xe */
  SP = op_add16(SP, 0x8);  /* 00bd add sp, 8 */
  CYC(1);
 L_00c0:
  SP = BP;  /* 00c0 mov sp, bp */
  BP = POP();  /* 00c2 pop bp */
  CYC(3); RETF();  /* 00c3 retf  */
}

void fn_0962_00c4(void) {
  FN_ENTER(0x096200c4u);
  PUSH(BP);  /* 00c4 push bp */
  BP = SP;  /* 00c5 mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 00c7 sub sp, 4 */
  PUSH(SI);  /* 00ca push si */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 00cb mov si, word ptr [bp + 6] */
  SI = op_or16(SI, SI);  /* 00ce or si, si */
  CYC(7); if (!ZF) { goto L_00da; }  /* 00d0 jne 0xda */
  AX = op_xor16(AX, AX);  /* 00d2 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00d4 cdq  */
  SI = POP();  /* 00d5 pop si */
  SP = BP;  /* 00d6 mov sp, bp */
  BP = POP();  /* 00d8 pop bp */
  CYC(6); RETF();  /* 00d9 retf  */
 L_00da:
  PUSH(SI);  /* 00da push si */
  CYC(2); CALLF(fn_1ac1_0082, 0x00e0, SEG(0x0962));  /* 00db lcall 0x1ac1, 0x82 */
  SP = (uint16_t)(SP + 1);  /* 00e0 inc sp */
  SP = (uint16_t)(SP + 1);  /* 00e1 inc sp */
  CX = DX;  /* 00e2 mov cx, dx */
  CX = op_or16(CX, AX);  /* 00e4 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 00e6 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 00e9 mov word ptr [bp - 4], ax */
  CYC(7); if (!ZF) { goto L_00f7; }  /* 00ec jne 0xf7 */
  CYC(1); CALL(fn_0962_0026, 0x00f1);  /* 00ee call 0x26 */
  AX = op_or16(AX, AX);  /* 00f1 or ax, ax */
  CYC(2); if (ZF) { goto L_00fb; }  /* 00f3 je 0xfb */
  CYC(1); POLL(); goto L_00da;  /* 00f5 jmp 0xda */
 L_00f7:
  WR16(DS,0x2354,op_inc16(RD16(DS,0x2354)));  /* 00f7 inc word ptr [0x2354] */
  CYC(1);
 L_00fb:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 00fb mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 00fe mov ax, word ptr [bp - 4] */
  SI = POP();  /* 0101 pop si */
  SP = BP;  /* 0102 mov sp, bp */
  BP = POP();  /* 0104 pop bp */
  CYC(6); RETF();  /* 0105 retf  */
}

void fn_0962_0106(void) {
  FN_ENTER(0x09620106u);
  PUSH(BP);  /* 0106 push bp */
  BP = SP;  /* 0107 mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 0109 sub sp, 4 */
  PUSH(SI);  /* 010c push si */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 010d mov si, word ptr [bp + 6] */
  SI = op_or16(SI, SI);  /* 0110 or si, si */
  CYC(7); if (!ZF) { goto L_011c; }  /* 0112 jne 0x11c */
  AX = op_xor16(AX, AX);  /* 0114 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0116 cdq  */
  SI = POP();  /* 0117 pop si */
  SP = BP;  /* 0118 mov sp, bp */
  BP = POP();  /* 011a pop bp */
  CYC(6); RETF();  /* 011b retf  */
 L_011c:
  AX = 0x1;  /* 011c mov ax, 1 */
  PUSH(AX);  /* 011f push ax */
  PUSH(SI);  /* 0120 push si */
  CYC(4); CALLF(fn_1ac1_0010, 0x0126, SEG(0x0962));  /* 0121 lcall 0x1ac1, 0x10 */
  SP = (uint16_t)(SP + 0x4);  /* 0126 add sp, 4 */
  CX = DX;  /* 0129 mov cx, dx */
  CX = op_or16(CX, AX);  /* 012b or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 012d mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0130 mov word ptr [bp - 4], ax */
  CYC(6); if (!ZF) { goto L_013e; }  /* 0133 jne 0x13e */
  CYC(1); CALL(fn_0962_0026, 0x0138);  /* 0135 call 0x26 */
  AX = op_or16(AX, AX);  /* 0138 or ax, ax */
  CYC(2); if (ZF) { goto L_0142; }  /* 013a je 0x142 */
  CYC(1); POLL(); goto L_011c;  /* 013c jmp 0x11c */
 L_013e:
  WR16(DS,0x2354,op_inc16(RD16(DS,0x2354)));  /* 013e inc word ptr [0x2354] */
  CYC(1);
 L_0142:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0142 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0145 mov ax, word ptr [bp - 4] */
  SI = POP();  /* 0148 pop si */
  SP = BP;  /* 0149 mov sp, bp */
  BP = POP();  /* 014b pop bp */
  CYC(6); RETF();  /* 014c retf  */
}

void fn_0962_014d(void) {
  FN_ENTER(0x0962014du);
  PUSH(BP);  /* 014d push bp */
  BP = SP;  /* 014e mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 0150 sub sp, 4 */
  PUSH(SI);  /* 0153 push si */
  SI = RD16(SS,(uint16_t)(BP + 0xa));  /* 0154 mov si, word ptr [bp + 0xa] */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0157 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 015a or ax, word ptr [bp + 6] */
  CYC(8); if (!ZF) { goto L_016f; }  /* 015d jne 0x16f */
  PUSH(SI);  /* 015f push si */
  CYC(2); CALLF(fn_0962_00c4, 0x0165, SEG(0x0962));  /* 0160 lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 0165 inc sp */
  SP = op_inc16(SP);  /* 0166 inc sp */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0167 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 016a mov word ptr [bp - 4], ax */
  CYC(5); goto L_01af;  /* 016d jmp 0x1af */
 L_016f:
  SI = op_or16(SI, SI);  /* 016f or si, si */
  CYC(2); if (!ZF) { goto L_018d; }  /* 0171 jne 0x18d */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0173 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0176 push word ptr [bp + 6] */
  CYC(3); CALLF(fn_0962_01ba, 0x017e, SEG(0x0962));  /* 0179 lcall 0x962, 0x1ba */
  SP = op_add16(SP, 0x4);  /* 017e add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 0181 mov word ptr [bp - 4], 0 */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0186 mov word ptr [bp - 2], 0 */
  CYC(4); goto L_01af;  /* 018b jmp 0x1af */
 L_018d:
  PUSH(SI);  /* 018d push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 018e push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0191 push word ptr [bp + 6] */
  CYC(4); CALLF(dos_1ac1_0167, 0x0199, SEG(0x0962));  /* 0194 lcall 0x1ac1, 0x167 */
  SP = (uint16_t)(SP + 0x6);  /* 0199 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 019c mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 019f mov word ptr [bp - 4], ax */
  CX = DX;  /* 01a2 mov cx, dx */
  CX = op_or16(CX, AX);  /* 01a4 or cx, ax */
  CYC(6); if (!ZF) { goto L_01af; }  /* 01a6 jne 0x1af */
  CYC(1); CALL(fn_0962_0026, 0x01ab);  /* 01a8 call 0x26 */
  AX = op_or16(AX, AX);  /* 01ab or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_018d; }  /* 01ad jne 0x18d */
 L_01af:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 01af mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 01b2 mov ax, word ptr [bp - 4] */
  SI = POP();  /* 01b5 pop si */
  SP = BP;  /* 01b6 mov sp, bp */
  BP = POP();  /* 01b8 pop bp */
  CYC(6); RETF();  /* 01b9 retf  */
}

void fn_0962_01ba(void) {
  FN_ENTER(0x096201bau);
  PUSH(BP);  /* 01ba push bp */
  BP = SP;  /* 01bb mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 01bd mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 01c0 or ax, word ptr [bp + 6] */
  CYC(5); if (ZF) { goto L_01d7; }  /* 01c3 je 0x1d7 */
  WR16(DS,0x2354,op_dec16(RD16(DS,0x2354)));  /* 01c5 dec word ptr [0x2354] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 01c9 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 01cc push word ptr [bp + 6] */
  CYC(4); CALLF(dos_1ac1_0220, 0x01d4, SEG(0x0962));  /* 01cf lcall 0x1ac1, 0x220 */
  SP = op_add16(SP, 0x4);  /* 01d4 add sp, 4 */
  CYC(1);
 L_01d7:
  BP = POP();  /* 01d7 pop bp */
  CYC(2); RETF();  /* 01d8 retf  */
}

void fn_0962_01d9(void) {
  FN_ENTER(0x096201d9u);
  op_sub16(RD16(DS,0x0284), 0x0);  /* 01d9 cmp word ptr [0x284], 0 */
  CYC(2); if (!ZF) { goto L_01ea; }  /* 01de jne 0x1ea */
  WR16(DS,0x2354,0x0);  /* 01e0 mov word ptr [0x2354], 0 */
  WR16(DS,0x0284,op_inc16(RD16(DS,0x0284)));  /* 01e6 inc word ptr [0x284] */
  CYC(2);
 L_01ea:
  CYC(1); RETF();  /* 01ea retf  */
}

void fn_0962_01eb(void) {
  FN_ENTER(0x096201ebu);
  op_sub16(RD16(DS,0x0284), 0x0);  /* 01eb cmp word ptr [0x284], 0 */
  CYC(2); if (ZF) { goto L_01f8; }  /* 01f0 je 0x1f8 */
  WR16(DS,0x0284,0x0);  /* 01f2 mov word ptr [0x284], 0 */
  CYC(1);
 L_01f8:
  CYC(1); RETF();  /* 01f8 retf  */
}

void fn_0981_0009(void) {
  FN_ENTER(0x09810009u);
  CYC(1); RETF();  /* 0009 retf  */
}

void fn_0981_000a(void) {
  FN_ENTER(0x0981000au);
  PUSH(BP);  /* 000a push bp */
  BP = SP;  /* 000b mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 000d sub sp, 6 */
  PUSH(SI);  /* 0010 push si */
  PUSH(DI);  /* 0011 push di */
  DI = op_xor16(DI, DI);  /* 0012 xor di, di */
  AX = 0x2b2;  /* 0014 mov ax, 0x2b2 */
  CX = DS;  /* 0017 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 0019 mov word ptr [bp - 4], cx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 001c mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x68bc);  /* 001f mov word ptr [bp - 2], 0x68bc */
  CYC(11);
 L_0024:
  PUSH(DI);  /* 0024 push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0025 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0028 push word ptr [bp - 6] */
  CYC(4); CALLF(fn_1482_006d, 0x0030, SEG(0x0981));  /* 002b lcall 0x1482, 0x6d */
  SP = op_add16(SP, 0x6);  /* 0030 add sp, 6 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0033 mov bx, word ptr [bp - 2] */
  WR16(DS,(uint16_t)(BX + 0x2),DX);  /* 0036 mov word ptr [bx + 2], dx */
  WR16(DS,BX,AX);  /* 0039 mov word ptr [bx], ax */
  ES = DX;  /* 003b mov es, dx */
  SI = AX;  /* 003d mov si, ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x2)));  /* 003f push word ptr es:[si + 2] */
  PUSH(RD16(ES,SI));  /* 0043 push word ptr es:[si] */
  CYC(9); CALLF(fn_138e_00a7, 0x004b, SEG(0x0981));  /* 0046 lcall 0x138e, 0xa7 */
  SP = (uint16_t)(SP + 0x4);  /* 004b add sp, 4 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 004e mov bx, word ptr [bp - 2] */
  AX = RD16(DS,(uint16_t)(BX + 0x2));  /* 0051 mov ax, word ptr [bx + 2] */
  AX = op_or16(AX, RD16(DS,BX));  /* 0054 or ax, word ptr [bx] */
  CYC(5); if (!ZF) { goto L_005d; }  /* 0056 jne 0x5d */
  CYC(1); CALLF(fn_138e_0bc5, 0x005d, SEG(0x0981));  /* 0058 lcall 0x138e, 0xbc5 */
 L_005d:
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x4));  /* 005d add word ptr [bp - 2], 4 */
  DI = (uint16_t)(DI + 1);  /* 0061 inc di */
  op_sub16(DI, 0x4);  /* 0062 cmp di, 4 */
  CYC(4); if (CF) { POLL(); goto L_0024; }  /* 0065 jb 0x24 */
  DI = POP();  /* 0067 pop di */
  SI = POP();  /* 0068 pop si */
  SP = BP;  /* 0069 mov sp, bp */
  BP = POP();  /* 006b pop bp */
  CYC(5); RETF();  /* 006c retf  */
}

void fn_0981_006d(void) {
  FN_ENTER(0x0981006du);
  PUSH(BP);  /* 006d push bp */
  BP = SP;  /* 006e mov bp, sp */
  PUSH(SI);  /* 0070 push si */
  SI = 0x68bc;  /* 0071 mov si, 0x68bc */
  CYC(4);
 L_0074:
  PUSH(RD16(DS,(uint16_t)(SI + 0x2)));  /* 0074 push word ptr [si + 2] */
  PUSH(RD16(DS,SI));  /* 0077 push word ptr [si] */
  CYC(3); CALLF(fn_1482_05bd, 0x007e, SEG(0x0981));  /* 0079 lcall 0x1482, 0x5bd */
  SP = (uint16_t)(SP + 0x4);  /* 007e add sp, 4 */
  SI = (uint16_t)(SI + 0x4);  /* 0081 add si, 4 */
  op_sub16(SI, 0x68cc);  /* 0084 cmp si, 0x68cc */
  CYC(4); if (CF) { POLL(); goto L_0074; }  /* 0088 jb 0x74 */
  SI = POP();  /* 008a pop si */
  BP = POP();  /* 008b pop bp */
  CYC(3); RETF();  /* 008c retf  */
}

void fn_0981_008d(void) {
  FN_ENTER(0x0981008du);
  PUSH(BP);  /* 008d push bp */
  BP = SP;  /* 008e mov bp, sp */
  SP = (uint16_t)(SP - 0x432);  /* 0090 sub sp, 0x432 */
  PUSH(SI);  /* 0094 push si */
  PUSH(DI);  /* 0095 push di */
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 0096 cmp word ptr [0xaeec], 0 */
  CYC(7); if (!ZF) { goto L_00f8; }  /* 009b jne 0xf8 */
  AX = op_xor16(AX, AX);  /* 009d xor ax, ax */
  PUSH(AX);  /* 009f push ax */
  AL = 0x5a;  /* 00a0 mov al, 0x5a */
  PUSH(AX);  /* 00a2 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x00a8, SEG(0x0981));  /* 00a3 lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 00a8 add sp, 4 */
  DI = 0x68bc;  /* 00ab mov di, 0x68bc */
  CYC(2);
 L_00ae:
  { uint16_t a_ = DI; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 00ae les bx, ptr [di] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 00b0 les bx, ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00b3 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 00b7 mov ax, word ptr es:[bx] */
  op_sub16(DX, RD16(DS,0xaef4));  /* 00ba cmp dx, word ptr [0xaef4] */
  CYC(6); if (!ZF) { goto L_00c4; }  /* 00be jne 0xc4 */
  op_sub16(AX, RD16(DS,0xaef2));  /* 00c0 cmp ax, word ptr [0xaef2] */
  CYC(1);
 L_00c4:
  CYC(1); if (!CF) { goto L_00d7; }  /* 00c4 jae 0xd7 */
  AX = DI;  /* 00c6 mov ax, di */
  AX = (uint16_t)(AX - 0x68bc);  /* 00c8 sub ax, 0x68bc */
  CX = 0x4;  /* 00cb mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00ce cdq  */
  op_idiv16(CX, 0x098100cfu);  /* 00cf idiv cx */
  WR16(SS,(uint16_t)(BP - 0x430),AX);  /* 00d1 mov word ptr [bp - 0x430], ax */
  CYC(7); goto L_00f1;  /* 00d5 jmp 0xf1 */
 L_00d7:
  AX = 0x4;  /* 00d7 mov ax, 4 */
  DI = (uint16_t)(DI + AX);  /* 00da add di, ax */
  /* 00dc cmp di, 0x68cc  -- folded into the jump below */
  CYC(4); if (DI < 0x68cc) { POLL(); goto L_00ae; }  /* 00e0 jb 0xae */
  AX = DI;  /* 00e2 mov ax, di */
  AX = (uint16_t)(AX - 0x68bc);  /* 00e4 sub ax, 0x68bc */
  CX = 0x4;  /* 00e7 mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00ea cdq  */
  op_idiv16(CX, 0x098100ebu);  /* 00eb idiv cx */
  WR16(SS,(uint16_t)(BP - 0x430),AX);  /* 00ed mov word ptr [bp - 0x430], ax */
  CYC(6);
 L_00f1:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x430)), 0x4);  /* 00f1 cmp word ptr [bp - 0x430], 4 */
  CYC(2); if (!ZF) { goto L_00fe; }  /* 00f6 jne 0xfe */
 L_00f8:
  DI = POP();  /* 00f8 pop di */
  SI = POP();  /* 00f9 pop si */
  SP = BP;  /* 00fa mov sp, bp */
  BP = POP();  /* 00fc pop bp */
  CYC(5); RETF();  /* 00fd retf  */
 L_00fe:
  AX = 0x1a;  /* 00fe mov ax, 0x1a */
  PUSH(AX);  /* 0101 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0107, SEG(0x0981));  /* 0102 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0107 inc sp */
  SP = op_inc16(SP);  /* 0108 inc sp */
  PUSH(DS);  /* 0109 push ds */
  AX = 0x2b7;  /* 010a mov ax, 0x2b7 */
  PUSH(AX);  /* 010d push ax */
  PUSH(DS);  /* 010e push ds */
  AX = 0xaf6e;  /* 010f mov ax, 0xaf6e */
  PUSH(AX);  /* 0112 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0118, SEG(0x0981));  /* 0113 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0118 add sp, 8 */
  PUSH(DS);  /* 011b push ds */
  AX = 0x2c3;  /* 011c mov ax, 0x2c3 */
  PUSH(AX);  /* 011f push ax */
  PUSH(DS);  /* 0120 push ds */
  AX = 0xaf7a;  /* 0121 mov ax, 0xaf7a */
  PUSH(AX);  /* 0124 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x012a, SEG(0x0981));  /* 0125 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 012a add sp, 8 */
  CYC(1);
 L_012d:
  CYC(1); CALLF(fn_0a46_1cde, 0x0132, SEG(0x0981));  /* 012d lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0132 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_012d; }  /* 0134 jne 0x12d */
 L_0136:
  CYC(1); CALLF(fn_0a46_1dc0, 0x013b, SEG(0x0981));  /* 0136 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 013b or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0136; }  /* 013d jne 0x136 */
  AX = op_xor16(AX, AX);  /* 013f xor ax, ax */
  PUSH(AX);  /* 0141 push ax */
  AL = 0x78;  /* 0142 mov al, 0x78 */
  PUSH(AX);  /* 0144 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x014a, SEG(0x0981));  /* 0145 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 014a add sp, 4 */
  PUSH(DS);  /* 014d push ds */
  AX = 0x2cf;  /* 014e mov ax, 0x2cf */
  PUSH(AX);  /* 0151 push ax */
  PUSH(DS);  /* 0152 push ds */
  AX = 0xaf6e;  /* 0153 mov ax, 0xaf6e */
  PUSH(AX);  /* 0156 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x015c, SEG(0x0981));  /* 0157 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 015c add sp, 8 */
  PUSH(DS);  /* 015f push ds */
  AX = 0x2db;  /* 0160 mov ax, 0x2db */
  PUSH(AX);  /* 0163 push ax */
  PUSH(DS);  /* 0164 push ds */
  AX = 0xaf7a;  /* 0165 mov ax, 0xaf7a */
  PUSH(AX);  /* 0168 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x016e, SEG(0x0981));  /* 0169 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 016e add sp, 8 */
  CYC(1);
 L_0171:
  CYC(1); CALLF(fn_0a46_1cde, 0x0176, SEG(0x0981));  /* 0171 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0176 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0171; }  /* 0178 jne 0x171 */
 L_017a:
  CYC(1); CALLF(fn_0a46_1dc0, 0x017f, SEG(0x0981));  /* 017a lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 017f or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_017a; }  /* 0181 jne 0x17a */
  AX = op_xor16(AX, AX);  /* 0183 xor ax, ax */
  PUSH(AX);  /* 0185 push ax */
  AL = 0x3c;  /* 0186 mov al, 0x3c */
  PUSH(AX);  /* 0188 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x018e, SEG(0x0981));  /* 0189 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 018e add sp, 4 */
  PUSH(DS);  /* 0191 push ds */
  AX = 0x2e7;  /* 0192 mov ax, 0x2e7 */
  PUSH(AX);  /* 0195 push ax */
  PUSH(DS);  /* 0196 push ds */
  AX = 0xaf6e;  /* 0197 mov ax, 0xaf6e */
  PUSH(AX);  /* 019a push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x01a0, SEG(0x0981));  /* 019b lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 01a0 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x430));  /* 01a3 mov ax, word ptr [bp - 0x430] */
  AX = op_inc16(AX);  /* 01a7 inc ax */
  PUSH(AX);  /* 01a8 push ax */
  PUSH(DS);  /* 01a9 push ds */
  AX = 0x2f2;  /* 01aa mov ax, 0x2f2 */
  PUSH(AX);  /* 01ad push ax */
  PUSH(DS);  /* 01ae push ds */
  AX = 0xaf7a;  /* 01af mov ax, 0xaf7a */
  PUSH(AX);  /* 01b2 push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x01b8, SEG(0x0981));  /* 01b3 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xa);  /* 01b8 add sp, 0xa */
  CYC(1);
 L_01bb:
  CYC(1); CALLF(fn_0a46_1cde, 0x01c0, SEG(0x0981));  /* 01bb lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 01c0 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_01bb; }  /* 01c2 jne 0x1bb */
 L_01c4:
  CYC(1); CALLF(fn_0a46_1dc0, 0x01c9, SEG(0x0981));  /* 01c4 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 01c9 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_01c4; }  /* 01cb jne 0x1c4 */
  WR8(SS,(uint16_t)(BP - 0x40f),0x0);  /* 01cd mov byte ptr [bp - 0x40f], 0 */
  PUSH(SS);  /* 01d2 push ss */
  AX = (uint16_t)(BP - 0x42e);  /* 01d3 lea ax, [bp - 0x42e] */
  PUSH(AX);  /* 01d7 push ax */
  CYC(5); CALLF(fn_0981_0523, 0x01dd, SEG(0x0981));  /* 01d8 lcall 0x981, 0x523 */
  SP = (uint16_t)(SP + 0x4);  /* 01dd add sp, 4 */
  AX = op_xor16(AX, AX);  /* 01e0 xor ax, ax */
  PUSH(AX);  /* 01e2 push ax */
  AL = 0xa;  /* 01e3 mov al, 0xa */
  PUSH(AX);  /* 01e5 push ax */
  CYC(6); CALLF(fn_138e_0622, 0x01eb, SEG(0x0981));  /* 01e6 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 01eb add sp, 4 */
  CYC(2); CALLF(fn_0981_006d, 0x01f3, SEG(0x0981));  /* 01ee lcall 0x981, 0x6d */
  CYC(1); CALLF(fn_0981_000a, 0x01f8, SEG(0x0981));  /* 01f3 lcall 0x981, 0xa */
  AX = RD16(SS,(uint16_t)(BP - 0x430));  /* 01f8 mov ax, word ptr [bp - 0x430] */
  AX = (uint16_t)(AX << 1);  /* 01fc shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 01fe shl ax, 1 */
  /* 0200 cmp word ptr [bp - 0x430], 3  -- folded into the jump below */
  CYC(5); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x430)) >= (int16_t)0x3) { goto L_0285; }  /* 0205 jge 0x285 */
  WR16(SS,(uint16_t)(BP - 0x432),0x2);  /* 0207 mov word ptr [bp - 0x432], 2 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x430)), 0x2);  /* 020d cmp word ptr [bp - 0x430], 2 */
  CYC(3); if ((!ZF&&SF==OF)) { goto L_0285; }  /* 0212 jg 0x285 */
  WR16(SS,(uint16_t)(BP - 0x6),0x68c8);  /* 0214 mov word ptr [bp - 6], 0x68c8 */
  CYC(1);
 L_0219:
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0219 mov bx, word ptr [bp - 6] */
  PUSH(RD16(DS,(uint16_t)(BX - 0x2)));  /* 021c push word ptr [bx - 2] */
  PUSH(RD16(DS,(uint16_t)(BX - 0x4)));  /* 021f push word ptr [bx - 4] */
  CYC(4); CALLF(fn_125b_0ccd, 0x0227, SEG(0x0981));  /* 0222 lcall 0x125b, 0xccd */
  SP = op_add16(SP, 0x4);  /* 0227 add sp, 4 */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 022a mov bx, word ptr [bp - 6] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 022d push word ptr [bx + 2] */
  PUSH(RD16(DS,BX));  /* 0230 push word ptr [bx] */
  CYC(5); CALLF(fn_125b_0ccd, 0x0237, SEG(0x0981));  /* 0232 lcall 0x125b, 0xccd */
  SP = op_add16(SP, 0x4);  /* 0237 add sp, 4 */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 023a mov bx, word ptr [bp - 6] */
  { uint16_t a_ = (uint16_t)(BX - 0x4); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 023d les si, ptr [bx - 4] */
  CX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0240 mov cx, word ptr es:[si + 2] */
  SI = RD16(ES,SI);  /* 0244 mov si, word ptr es:[si] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0247 les di, ptr [bx] */
  { uint16_t a_ = DI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); DI = v_; }  /* 0249 les di, ptr es:[di] */
  PUSH(DS);  /* 024c push ds */
  DS = CX;  /* 024d mov ds, cx */
  CX = 0x10e;  /* 024f mov cx, 0x10e */
  CYC(11); str_movs16(1, DS);  /* 0252 rep movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0254 pop ds */
  PUSH(RD16(DS,(uint16_t)(BX - 0x2)));  /* 0255 push word ptr [bx - 2] */
  PUSH(RD16(DS,(uint16_t)(BX - 0x4)));  /* 0258 push word ptr [bx - 4] */
  CYC(4); CALLF(fn_125b_0cce, 0x0260, SEG(0x0981));  /* 025b lcall 0x125b, 0xcce */
  SP = op_add16(SP, 0x4);  /* 0260 add sp, 4 */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0263 mov bx, word ptr [bp - 6] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 0266 push word ptr [bx + 2] */
  PUSH(RD16(DS,BX));  /* 0269 push word ptr [bx] */
  CYC(5); CALLF(fn_125b_0cce, 0x0270, SEG(0x0981));  /* 026b lcall 0x125b, 0xcce */
  SP = (uint16_t)(SP + 0x4);  /* 0270 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 0xfffc));  /* 0273 add word ptr [bp - 6], -4 */
  WR16(SS,(uint16_t)(BP - 0x432),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x432)) - 1));  /* 0277 dec word ptr [bp - 0x432] */
  AX = RD16(SS,(uint16_t)(BP - 0x432));  /* 027b mov ax, word ptr [bp - 0x432] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x430)));  /* 027f cmp ax, word ptr [bp - 0x430] */
  CYC(6); if ((SF==OF)) { POLL(); goto L_0219; }  /* 0283 jge 0x219 */
 L_0285:
  BX = RD16(SS,(uint16_t)(BP - 0x430));  /* 0285 mov bx, word ptr [bp - 0x430] */
  BX = (uint16_t)(BX << 1);  /* 0289 shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 028b shl bx, 1 */
  BX = (uint16_t)(BX + 0x68bc);  /* 028d lea bx, [bx + 0x68bc] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 0291 push word ptr [bx + 2] */
  PUSH(RD16(DS,BX));  /* 0294 push word ptr [bx] */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 0296 mov word ptr [bp - 2], bx */
  CYC(8); CALLF(fn_125b_0ccd, 0x029e, SEG(0x0981));  /* 0299 lcall 0x125b, 0xccd */
  SP = (uint16_t)(SP + 0x4);  /* 029e add sp, 4 */
  DX = RD16(DS,0xaef4);  /* 02a1 mov dx, word ptr [0xaef4] */
  AX = RD16(DS,0xaef2);  /* 02a5 mov ax, word ptr [0xaef2] */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 02a8 mov bx, word ptr [bp - 2] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 02ab les si, ptr [bx] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 02ad les si, ptr es:[si] */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 02b0 mov word ptr es:[si + 2], dx */
  WR16(ES,SI,AX);  /* 02b4 mov word ptr es:[si], ax */
  PUSH(SS);  /* 02b7 push ss */
  AX = (uint16_t)(BP - 0x42e);  /* 02b8 lea ax, [bp - 0x42e] */
  PUSH(AX);  /* 02bc push ax */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 02bd les si, ptr [bx] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 02bf mov dx, word ptr es:[si + 2] */
  AX = RD16(ES,SI);  /* 02c3 mov ax, word ptr es:[si] */
  AX = op_add16(AX, 0x8);  /* 02c6 add ax, 8 */
  PUSH(DX);  /* 02c9 push dx */
  PUSH(AX);  /* 02ca push ax */
  CYC(18); CALLF(fn_1af3_000e, 0x02d0, SEG(0x0981));  /* 02cb lcall 0x1af3, 0xe */
  SP = op_add16(SP, 0x8);  /* 02d0 add sp, 8 */
  PUSH(SS);  /* 02d3 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 02d4 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 02d7 push ax */
  CYC(5); CALLF(dos_19ec_000a, 0x02dd, SEG(0x0981));  /* 02d8 lcall 0x19ec, 0xa */
  SP = op_add16(SP, 0x4);  /* 02dd add sp, 4 */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 02e0 mov dx, word ptr [bp - 8] */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 02e3 mov ax, word ptr [bp - 0xa] */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 02e6 mov bx, word ptr [bp - 2] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 02e9 les bx, ptr [bx] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 02eb les bx, ptr es:[bx] */
  WR16(ES,(uint16_t)(BX + 0x21a),DX);  /* 02ee mov word ptr es:[bx + 0x21a], dx */
  WR16(ES,(uint16_t)(BX + 0x218),AX);  /* 02f3 mov word ptr es:[bx + 0x218], ax */
  AX = 0x81;  /* 02f8 mov ax, 0x81 */
  PUSH(AX);  /* 02fb push ax */
  PUSH(DS);  /* 02fc push ds */
  AX = 0x300;  /* 02fd mov ax, 0x300 */
  PUSH(AX);  /* 0300 push ax */
  CYC(14); CALLF(fn_1482_006d, 0x0306, SEG(0x0981));  /* 0301 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 0306 add sp, 6 */
  CX = DX;  /* 0309 mov cx, dx */
  CX = op_or16(CX, AX);  /* 030b or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x40c),DX);  /* 030d mov word ptr [bp - 0x40c], dx */
  WR16(SS,(uint16_t)(BP - 0x40e),AX);  /* 0311 mov word ptr [bp - 0x40e], ax */
  CYC(6); if (!ZF) { goto L_031c; }  /* 0315 jne 0x31c */
  CYC(1); CALLF(fn_138e_0bc5, 0x031c, SEG(0x0981));  /* 0317 lcall 0x138e, 0xbc5 */
 L_031c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x40c)));  /* 031c push word ptr [bp - 0x40c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x40e)));  /* 0320 push word ptr [bp - 0x40e] */
  CYC(3); CALLF(fn_125b_0ccd, 0x0329, SEG(0x0981));  /* 0324 lcall 0x125b, 0xccd */
  SP = (uint16_t)(SP + 0x4);  /* 0329 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP - 0x40e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 032c les bx, ptr [bp - 0x40e] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0330 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0334 mov ax, word ptr es:[bx] */
  AX = (uint16_t)(AX + 0x6);  /* 0337 add ax, 6 */
  PUSH(DX);  /* 033a push dx */
  PUSH(AX);  /* 033b push ax */
  SI = RD16(SS,(uint16_t)(BP - 0x430));  /* 033c mov si, word ptr [bp - 0x430] */
  SI = (uint16_t)(SI << 1);  /* 0340 shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 0342 shl si, 1 */
  SI = (uint16_t)(SI + 0x68bc);  /* 0344 lea si, [si + 0x68bc] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0348 les di, ptr [si] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 034a mov dx, word ptr es:[di + 2] */
  AX = RD16(ES,DI);  /* 034e mov ax, word ptr es:[di] */
  AX = op_add16(AX, 0x118);  /* 0351 add ax, 0x118 */
  PUSH(DX);  /* 0354 push dx */
  PUSH(AX);  /* 0355 push ax */
  CYC(18); CALLF(fn_1af3_000e, 0x035b, SEG(0x0981));  /* 0356 lcall 0x1af3, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 035b add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP - 0x40e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 035e les bx, ptr [bp - 0x40e] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0362 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0366 mov ax, word ptr es:[bx] */
  AX = (uint16_t)(AX + 0x106);  /* 0369 add ax, 0x106 */
  PUSH(DX);  /* 036c push dx */
  PUSH(AX);  /* 036d push ax */
  { uint16_t a_ = SI; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 036e les di, ptr [si] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 0370 mov dx, word ptr es:[di + 2] */
  AX = RD16(ES,DI);  /* 0374 mov ax, word ptr es:[di] */
  AX = op_add16(AX, 0x18);  /* 0377 add ax, 0x18 */
  PUSH(DX);  /* 037a push dx */
  PUSH(AX);  /* 037b push ax */
  CYC(14); CALLF(fn_1af3_000e, 0x0381, SEG(0x0981));  /* 037c lcall 0x1af3, 0xe */
  SP = op_add16(SP, 0x8);  /* 0381 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x40c)));  /* 0384 push word ptr [bp - 0x40c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x40e)));  /* 0388 push word ptr [bp - 0x40e] */
  CYC(4); CALLF(fn_125b_0cce, 0x0391, SEG(0x0981));  /* 038c lcall 0x125b, 0xcce */
  SP = op_add16(SP, 0x4);  /* 0391 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x40c)));  /* 0394 push word ptr [bp - 0x40c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x40e)));  /* 0398 push word ptr [bp - 0x40e] */
  CYC(4); CALLF(fn_1482_05bd, 0x03a1, SEG(0x0981));  /* 039c lcall 0x1482, 0x5bd */
  SP = (uint16_t)(SP + 0x4);  /* 03a1 add sp, 4 */
  { uint16_t a_ = SI; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 03a4 les bx, ptr [si] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 03a6 les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x21a)));  /* 03a9 push word ptr es:[bx + 0x21a] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x218)));  /* 03ae push word ptr es:[bx + 0x218] */
  DX = ES;  /* 03b3 mov dx, es */
  AX = BX;  /* 03b5 mov ax, bx */
  AX = (uint16_t)(AX + 0x8);  /* 03b7 add ax, 8 */
  PUSH(DX);  /* 03ba push dx */
  PUSH(AX);  /* 03bb push ax */
  DX = ES;  /* 03bc mov dx, es */
  AX = BX;  /* 03be mov ax, bx */
  AX = op_add16(AX, 0x118);  /* 03c0 add ax, 0x118 */
  PUSH(DX);  /* 03c3 push dx */
  PUSH(AX);  /* 03c4 push ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 03c5 push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 03c9 push word ptr es:[bx] */
  PUSH(DS);  /* 03cc push ds */
  AX = 0x305;  /* 03cd mov ax, 0x305 */
  PUSH(AX);  /* 03d0 push ax */
  PUSH(SS);  /* 03d1 push ss */
  AX = (uint16_t)(BP - 0x40a);  /* 03d2 lea ax, [bp - 0x40a] */
  PUSH(AX);  /* 03d6 push ax */
  CYC(24); CALLF(fn_1845_00c2, 0x03dc, SEG(0x0981));  /* 03d7 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x18);  /* 03dc add sp, 0x18 */
  PUSH(SS);  /* 03df push ss */
  AX = (uint16_t)(BP - 0x40a);  /* 03e0 lea ax, [bp - 0x40a] */
  PUSH(AX);  /* 03e4 push ax */
  CYC(5); CALLF(fn_16a6_0198, 0x03ea, SEG(0x0981));  /* 03e5 lcall 0x16a6, 0x198 */
  SP = op_add16(SP, 0x4);  /* 03ea add sp, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03ed cdq  */
  { uint16_t a_ = SI; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 03ee les bx, ptr [si] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 03f0 les bx, ptr es:[bx] */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 03f3 mov word ptr es:[bx + 6], dx */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 03f7 mov word ptr es:[bx + 4], ax */
  PUSH(RD16(DS,(uint16_t)(SI + 0x2)));  /* 03fb push word ptr [si + 2] */
  PUSH(RD16(DS,SI));  /* 03fe push word ptr [si] */
  CYC(9); CALLF(fn_125b_0cce, 0x0405, SEG(0x0981));  /* 0400 lcall 0x125b, 0xcce */
  SP = op_add16(SP, 0x4);  /* 0405 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x432),0x0);  /* 0408 mov word ptr [bp - 0x432], 0 */
  WR16(SS,(uint16_t)(BP - 0x4),0x68bc);  /* 040e mov word ptr [bp - 4], 0x68bc */
  CYC(3);
 L_0413:
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0413 mov bx, word ptr [bp - 4] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 0416 les si, ptr [bx] */
  PUSH(RD16(ES,(uint16_t)(SI + 0x2)));  /* 0418 push word ptr es:[si + 2] */
  PUSH(RD16(ES,SI));  /* 041c push word ptr es:[si] */
  CYC(5); CALLF(fn_138e_00a7, 0x0424, SEG(0x0981));  /* 041f lcall 0x138e, 0xa7 */
  SP = op_add16(SP, 0x4);  /* 0424 add sp, 4 */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0427 mov bx, word ptr [bp - 4] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 042a push word ptr [bx + 2] */
  PUSH(RD16(DS,BX));  /* 042d push word ptr [bx] */
  CYC(5); CALLF(fn_1482_02de, 0x0434, SEG(0x0981));  /* 042f lcall 0x1482, 0x2de */
  SP = op_add16(SP, 0x4);  /* 0434 add sp, 4 */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0437 mov bx, word ptr [bp - 4] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 043a push word ptr [bx + 2] */
  PUSH(RD16(DS,BX));  /* 043d push word ptr [bx] */
  CYC(5); CALLF(fn_1482_02e3, 0x0444, SEG(0x0981));  /* 043f lcall 0x1482, 0x2e3 */
  SP = op_add16(SP, 0x4);  /* 0444 add sp, 4 */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0447 mov bx, word ptr [bp - 4] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 044a les bx, ptr [bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 044c push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 0450 push word ptr es:[bx] */
  CYC(6); CALLF(fn_138e_00a7, 0x0458, SEG(0x0981));  /* 0453 lcall 0x138e, 0xa7 */
  SP = (uint16_t)(SP + 0x4);  /* 0458 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 0x4));  /* 045b add word ptr [bp - 4], 4 */
  WR16(SS,(uint16_t)(BP - 0x432),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x432)) + 1));  /* 045f inc word ptr [bp - 0x432] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x432)), 0x4);  /* 0463 cmp word ptr [bp - 0x432], 4 */
  CYC(5); if (CF) { POLL(); goto L_0413; }  /* 0468 jb 0x413 */
  BX = RD16(SS,(uint16_t)(BP - 0x430));  /* 046a mov bx, word ptr [bp - 0x430] */
  BX = (uint16_t)(BX << 1);  /* 046e shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0470 shl bx, 1 */
  SI = (uint16_t)(BX + 0x68bc);  /* 0472 lea si, [bx + 0x68bc] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0476 les di, ptr [si] */
  { uint16_t a_ = DI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0478 les bx, ptr es:[di] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 047b mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 047f mov ax, word ptr es:[bx] */
  op_sub16(DX, 0x3b9a);  /* 0482 cmp dx, 0x3b9a */
  CYC(10); if ((SF!=OF)) { goto L_04a5; }  /* 0486 jl 0x4a5 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_048f; }  /* 0488 jg 0x48f */
  op_sub16(AX, 0xca00);  /* 048a cmp ax, 0xca00 */
  CYC(2); if (CF) { goto L_04a5; }  /* 048d jb 0x4a5 */
 L_048f:
  PUSH(DX);  /* 048f push dx */
  PUSH(AX);  /* 0490 push ax */
  PUSH(DS);  /* 0491 push ds */
  AX = 0x310;  /* 0492 mov ax, 0x310 */
  PUSH(AX);  /* 0495 push ax */
  PUSH(DS);  /* 0496 push ds */
  AX = 0xaf6e;  /* 0497 mov ax, 0xaf6e */
  PUSH(AX);  /* 049a push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x04a0, SEG(0x0981));  /* 049b lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xc);  /* 04a0 add sp, 0xc */
  CYC(2); goto L_04d3;  /* 04a3 jmp 0x4d3 */
 L_04a5:
  BX = RD16(SS,(uint16_t)(BP - 0x430));  /* 04a5 mov bx, word ptr [bp - 0x430] */
  BX = (uint16_t)(BX << 1);  /* 04a9 shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 04ab shl bx, 1 */
  { uint16_t a_ = (uint16_t)(BX + 0x68bc); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 04ad les bx, ptr [bx + 0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 04b1 les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 04b4 push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 04b8 push word ptr es:[bx] */
  AX = RD16(SS,(uint16_t)(BP - 0x430));  /* 04bb mov ax, word ptr [bp - 0x430] */
  AX = op_inc16(AX);  /* 04bf inc ax */
  PUSH(AX);  /* 04c0 push ax */
  PUSH(DS);  /* 04c1 push ds */
  AX = 0x316;  /* 04c2 mov ax, 0x316 */
  PUSH(AX);  /* 04c5 push ax */
  PUSH(DS);  /* 04c6 push ds */
  AX = 0xaf6e;  /* 04c7 mov ax, 0xaf6e */
  PUSH(AX);  /* 04ca push ax */
  CYC(17); CALLF(fn_1845_00c2, 0x04d0, SEG(0x0981));  /* 04cb lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xe);  /* 04d0 add sp, 0xe */
  CYC(1);
 L_04d3:
  BX = RD16(SS,(uint16_t)(BP - 0x430));  /* 04d3 mov bx, word ptr [bp - 0x430] */
  BX = (uint16_t)(BX << 1);  /* 04d7 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 04d9 shl bx, 1 */
  { uint16_t a_ = (uint16_t)(BX + 0x68bc); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 04db les bx, ptr [bx + 0x68bc] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 04df mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 04e3 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x8);  /* 04e6 add ax, 8 */
  PUSH(DX);  /* 04e9 push dx */
  PUSH(AX);  /* 04ea push ax */
  PUSH(DS);  /* 04eb push ds */
  AX = 0x31f;  /* 04ec mov ax, 0x31f */
  PUSH(AX);  /* 04ef push ax */
  PUSH(DS);  /* 04f0 push ds */
  AX = 0xaf7a;  /* 04f1 mov ax, 0xaf7a */
  PUSH(AX);  /* 04f4 push ax */
  CYC(16); CALLF(fn_1845_00c2, 0x04fa, SEG(0x0981));  /* 04f5 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 04fa add sp, 0xc */
  CYC(1);
 L_04fd:
  CYC(1); CALLF(fn_0a46_1cde, 0x0502, SEG(0x0981));  /* 04fd lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0502 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_04fd; }  /* 0504 jne 0x4fd */
 L_0506:
  CYC(1); CALLF(fn_0a46_1dc0, 0x050b, SEG(0x0981));  /* 0506 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 050b or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0506; }  /* 050d jne 0x506 */
  AX = op_xor16(AX, AX);  /* 050f xor ax, ax */
  PUSH(AX);  /* 0511 push ax */
  AL = 0x64;  /* 0512 mov al, 0x64 */
  PUSH(AX);  /* 0514 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x051a, SEG(0x0981));  /* 0515 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 051a add sp, 4 */
  DI = POP();  /* 051d pop di */
  SI = POP();  /* 051e pop si */
  SP = BP;  /* 051f mov sp, bp */
  BP = POP();  /* 0521 pop bp */
  CYC(6); RETF();  /* 0522 retf  */
}

void fn_0981_0523(void) {
  FN_ENTER(0x09810523u);
  PUSH(BP);  /* 0523 push bp */
  BP = SP;  /* 0524 mov bp, sp */
  SP = (uint16_t)(SP - 0x10);  /* 0526 sub sp, 0x10 */
  PUSH(SI);  /* 0529 push si */
  PUSH(DI);  /* 052a push di */
  WR16(SS,(uint16_t)(BP - 0xe),0x20);  /* 052b mov word ptr [bp - 0xe], 0x20 */
  DI = 0x2;  /* 0530 mov di, 2 */
  CYC(7);
 L_0533:
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 0533 cmp word ptr [0xaeec], 0 */
  CYC(2); if (ZF) { goto L_0545; }  /* 0538 je 0x545 */
  CYC(1); CALLF(fn_06a4_021a, 0x053f, SEG(0x0981));  /* 053a lcall 0x6a4, 0x21a */
  AX = op_or16(AX, AX);  /* 053f or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0533; }  /* 0541 jne 0x533 */
  CYC(1); goto L_0550;  /* 0543 jmp 0x550 */
 L_0545:
  BX = RD16(DS,0xb1bc);  /* 0545 mov bx, word ptr [0xb1bc] */
  /* 0549 cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) != 0x0) { POLL(); goto L_0533; }  /* 054e jne 0x533 */
 L_0550:
  WR8(SS,(uint16_t)(BP - 0x10),0x0);  /* 0550 mov byte ptr [bp - 0x10], 0 */
  /* 0554 cmp byte ptr [0x1350], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,0x1350) == 0x0) { goto L_056d; }  /* 0559 je 0x56d */
 L_055b:
  WR8(DS,(uint16_t)(DI - 0x5086),0x20);  /* 055b mov byte ptr [di - 0x5086], 0x20 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0560 les bx, ptr [bp + 6] */
  BX = op_add16(BX, DI);  /* 0563 add bx, di */
  WR8(ES,(uint16_t)(BX - 0x2),0x0);  /* 0565 mov byte ptr es:[bx - 2], 0 */
  CYC(5); goto L_0711;  /* 056a jmp 0x711 */
 L_056d:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 056d mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0570 mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0573 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0576 mov word ptr [bp - 0xc], ax */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0579 mov si, word ptr [bp + 6] */
  SI = (uint16_t)(SI + 0xfffe);  /* 057c add si, -2 */
  AX = op_add16(AX, 0x9);  /* 057f add ax, 9 */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 0582 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0585 mov word ptr [bp - 8], ax */
  CYC(9);
 L_0588:
  CYC(1); CALLF(fn_138e_0be7, 0x058d, SEG(0x0981));  /* 0588 lcall 0x138e, 0xbe7 */
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 058d cmp word ptr [0xaeec], 0 */
  CYC(2); if (ZF) { goto L_059f; }  /* 0592 je 0x59f */
  CYC(1); CALLF(fn_06a4_0008, 0x0599, SEG(0x0981));  /* 0594 lcall 0x6a4, 8 */
  AX = op_or16(AX, AX);  /* 0599 or ax, ax */
  CYC(2); if (ZF) { goto L_05dd; }  /* 059b je 0x5dd */
  CYC(1); goto L_05aa;  /* 059d jmp 0x5aa */
 L_059f:
  BX = RD16(DS,0xb1b8);  /* 059f mov bx, word ptr [0xb1b8] */
  /* 05a3 cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) == 0x0) { goto L_05dd; }  /* 05a8 je 0x5dd */
 L_05aa:
  WR8(SS,(uint16_t)(BP - 0x10),0x1);  /* 05aa mov byte ptr [bp - 0x10], 1 */
  /* 05ae cmp word ptr [bp - 0xe], 0x20  -- folded into the jump below */
  CYC(3); if (RD16(SS,(uint16_t)(BP - 0xe)) != 0x20) { goto L_05bb; }  /* 05b2 jne 0x5bb */
  WR16(SS,(uint16_t)(BP - 0xe),0x5a);  /* 05b4 mov word ptr [bp - 0xe], 0x5a */
  CYC(2); goto L_05cb;  /* 05b9 jmp 0x5cb */
 L_05bb:
  /* 05bb cmp word ptr [bp - 0xe], 0x41  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0xe)) != 0x41) { goto L_05c8; }  /* 05bf jne 0x5c8 */
  WR16(SS,(uint16_t)(BP - 0xe),0x20);  /* 05c1 mov word ptr [bp - 0xe], 0x20 */
  CYC(2); goto L_05cb;  /* 05c6 jmp 0x5cb */
 L_05c8:
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) - 1));  /* 05c8 dec word ptr [bp - 0xe] */
  CYC(1);
 L_05cb:
  AL = RD8(SS,(uint16_t)(BP - 0xe));  /* 05cb mov al, byte ptr [bp - 0xe] */
  BX = RD16(SS,(uint16_t)(BP - 0xc));  /* 05ce mov bx, word ptr [bp - 0xc] */
  BX = (uint16_t)(BX - SI);  /* 05d1 sub bx, si */
  WR8(DS,(uint16_t)(BX - 0x5086),AL);  /* 05d3 mov byte ptr [bx - 0x5086], al */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05d7 les bx, ptr [bp - 0xc] */
  WR8(ES,BX,AL);  /* 05da mov byte ptr es:[bx], al */
  CYC(6);
 L_05dd:
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 05dd cmp word ptr [0xaeec], 0 */
  CYC(2); if (ZF) { goto L_05ef; }  /* 05e2 je 0x5ef */
  CYC(1); CALLF(fn_06a4_0111, 0x05e9, SEG(0x0981));  /* 05e4 lcall 0x6a4, 0x111 */
  AX = op_or16(AX, AX);  /* 05e9 or ax, ax */
  CYC(2); if (ZF) { goto L_062d; }  /* 05eb je 0x62d */
  CYC(1); goto L_05fa;  /* 05ed jmp 0x5fa */
 L_05ef:
  BX = RD16(DS,0xb1ba);  /* 05ef mov bx, word ptr [0xb1ba] */
  /* 05f3 cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) == 0x0) { goto L_062d; }  /* 05f8 je 0x62d */
 L_05fa:
  WR8(SS,(uint16_t)(BP - 0x10),0x1);  /* 05fa mov byte ptr [bp - 0x10], 1 */
  /* 05fe cmp word ptr [bp - 0xe], 0x20  -- folded into the jump below */
  CYC(3); if (RD16(SS,(uint16_t)(BP - 0xe)) != 0x20) { goto L_060b; }  /* 0602 jne 0x60b */
  WR16(SS,(uint16_t)(BP - 0xe),0x41);  /* 0604 mov word ptr [bp - 0xe], 0x41 */
  CYC(2); goto L_061b;  /* 0609 jmp 0x61b */
 L_060b:
  /* 060b cmp word ptr [bp - 0xe], 0x5a  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0xe)) != 0x5a) { goto L_0618; }  /* 060f jne 0x618 */
  WR16(SS,(uint16_t)(BP - 0xe),0x20);  /* 0611 mov word ptr [bp - 0xe], 0x20 */
  CYC(2); goto L_061b;  /* 0616 jmp 0x61b */
 L_0618:
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) + 1));  /* 0618 inc word ptr [bp - 0xe] */
  CYC(1);
 L_061b:
  AL = RD8(SS,(uint16_t)(BP - 0xe));  /* 061b mov al, byte ptr [bp - 0xe] */
  BX = RD16(SS,(uint16_t)(BP - 0xc));  /* 061e mov bx, word ptr [bp - 0xc] */
  BX = (uint16_t)(BX - SI);  /* 0621 sub bx, si */
  WR8(DS,(uint16_t)(BX - 0x5086),AL);  /* 0623 mov byte ptr [bx - 0x5086], al */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0627 les bx, ptr [bp - 0xc] */
  WR8(ES,BX,AL);  /* 062a mov byte ptr es:[bx], al */
  CYC(6);
 L_062d:
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 062d cmp word ptr [0xaeec], 0 */
  CYC(2); if (ZF) { goto L_063f; }  /* 0632 je 0x63f */
  CYC(1); CALLF(fn_06a4_021a, 0x0639, SEG(0x0981));  /* 0634 lcall 0x6a4, 0x21a */
  AX = op_or16(AX, AX);  /* 0639 or ax, ax */
  CYC(2); if (ZF) { goto L_068f; }  /* 063b je 0x68f */
  CYC(1); goto L_064a;  /* 063d jmp 0x64a */
 L_063f:
  BX = RD16(DS,0xb1bc);  /* 063f mov bx, word ptr [0xb1bc] */
  op_sub8(RD8(DS,(uint16_t)(BX - 0x4e3e)), 0x0);  /* 0643 cmp byte ptr [bx - 0x4e3e], 0 */
  CYC(3); if (ZF) { goto L_068f; }  /* 0648 je 0x68f */
 L_064a:
  WR8(SS,(uint16_t)(BP - 0x10),0x1);  /* 064a mov byte ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 064e inc word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0xe),0x20);  /* 0651 mov word ptr [bp - 0xe], 0x20 */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0656 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0659 mov ax, word ptr [bp - 0xc] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x6)));  /* 065c cmp dx, word ptr [bp - 6] */
  CYC(7); if (!ZF) { goto L_0664; }  /* 065f jne 0x664 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0661 cmp ax, word ptr [bp - 8] */
  CYC(1);
 L_0664:
  CYC(1); if (!ZF) { goto L_067e; }  /* 0664 jne 0x67e */
  DI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0666 mov di, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0669 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0xfffe);  /* 066c add ax, -2 */
  DI = (uint16_t)(DI - AX);  /* 066f sub di, ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0671 les bx, ptr [bp + 6] */
  BX = op_add16(BX, DI);  /* 0674 add bx, di */
  WR8(ES,(uint16_t)(BX - 0x2),0x0);  /* 0676 mov byte ptr es:[bx - 2], 0 */
  CYC(8); goto L_0711;  /* 067b jmp 0x711 */
 L_067e:
  BX = RD16(SS,(uint16_t)(BP - 0xc));  /* 067e mov bx, word ptr [bp - 0xc] */
  BX = op_sub16(BX, SI);  /* 0681 sub bx, si */
  WR8(DS,(uint16_t)(BX - 0x5086),0x5f);  /* 0683 mov byte ptr [bx - 0x5086], 0x5f */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0688 les bx, ptr [bp - 0xc] */
  WR8(ES,BX,0x20);  /* 068b mov byte ptr es:[bx], 0x20 */
  CYC(5);
 L_068f:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0694, SEG(0x0981));  /* 068f lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0694 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_068f; }  /* 0696 jne 0x68f */
  /* 0698 cmp byte ptr [bp - 0x10], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x10)) == 0x0) { goto L_06f5; }  /* 069c je 0x6f5 */
 L_069e:
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 069e cmp word ptr [0xaeec], 0 */
  CYC(2); if (ZF) { goto L_06b0; }  /* 06a3 je 0x6b0 */
  CYC(1); CALLF(fn_06a4_0008, 0x06aa, SEG(0x0981));  /* 06a5 lcall 0x6a4, 8 */
  AX = op_or16(AX, AX);  /* 06aa or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_069e; }  /* 06ac jne 0x69e */
  CYC(1); goto L_06bb;  /* 06ae jmp 0x6bb */
 L_06b0:
  BX = RD16(DS,0xb1b8);  /* 06b0 mov bx, word ptr [0xb1b8] */
  /* 06b4 cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) != 0x0) { POLL(); goto L_069e; }  /* 06b9 jne 0x69e */
 L_06bb:
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 06bb cmp word ptr [0xaeec], 0 */
  CYC(2); if (ZF) { goto L_06cd; }  /* 06c0 je 0x6cd */
  CYC(1); CALLF(fn_06a4_0111, 0x06c7, SEG(0x0981));  /* 06c2 lcall 0x6a4, 0x111 */
  AX = op_or16(AX, AX);  /* 06c7 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_069e; }  /* 06c9 jne 0x69e */
  CYC(1); goto L_06d8;  /* 06cb jmp 0x6d8 */
 L_06cd:
  BX = RD16(DS,0xb1ba);  /* 06cd mov bx, word ptr [0xb1ba] */
  /* 06d1 cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) != 0x0) { POLL(); goto L_069e; }  /* 06d6 jne 0x69e */
 L_06d8:
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 06d8 cmp word ptr [0xaeec], 0 */
  CYC(2); if (ZF) { goto L_06ea; }  /* 06dd je 0x6ea */
  CYC(1); CALLF(fn_06a4_021a, 0x06e4, SEG(0x0981));  /* 06df lcall 0x6a4, 0x21a */
  AX = op_or16(AX, AX);  /* 06e4 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_069e; }  /* 06e6 jne 0x69e */
  CYC(1); goto L_06f5;  /* 06e8 jmp 0x6f5 */
 L_06ea:
  BX = RD16(DS,0xb1bc);  /* 06ea mov bx, word ptr [0xb1bc] */
  /* 06ee cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) != 0x0) { POLL(); goto L_069e; }  /* 06f3 jne 0x69e */
 L_06f5:
  WR8(SS,(uint16_t)(BP - 0x10),0x0);  /* 06f5 mov byte ptr [bp - 0x10], 0 */
  op_sub8(RD8(DS,0x1350), 0x0);  /* 06f9 cmp byte ptr [0x1350], 0 */
  CYC(3); if (!ZF) { goto L_0703; }  /* 06fe jne 0x703 */
  CYC(1); POLL(); goto L_0588;  /* 0700 jmp 0x588 */
 L_0703:
  DI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0703 mov di, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0706 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0xfffe);  /* 0709 add ax, -2 */
  DI = (uint16_t)(DI - AX);  /* 070c sub di, ax */
  CYC(5); POLL(); goto L_055b;  /* 070e jmp 0x55b */
 L_0711:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0716, SEG(0x0981));  /* 0711 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0716 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0711; }  /* 0718 jne 0x711 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 071a push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 071d push word ptr [bp + 6] */
  CYC(3); CALLF(fn_1af6_0004, 0x0725, SEG(0x0981));  /* 0720 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 0725 add sp, 4 */
  SI = AX;  /* 0728 mov si, ax */
  SI = (uint16_t)(SI - 1);  /* 072a dec si */
  SI = op_or16(SI, SI);  /* 072b or si, si */
  CYC(5); if ((ZF||SF!=OF)) { goto L_0754; }  /* 072d jle 0x754 */
  AX = SI;  /* 072f mov ax, si */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0731 mov dx, word ptr [bp + 8] */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0734 mov bx, word ptr [bp + 6] */
  BX = (uint16_t)(BX + AX);  /* 0737 add bx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0739 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),BX);  /* 073c mov word ptr [bp - 4], bx */
  CYC(6);
 L_073f:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 073f les bx, ptr [bp - 4] */
  op_sub8(RD8(ES,BX), 0x20);  /* 0742 cmp byte ptr es:[bx], 0x20 */
  CYC(3); if (!ZF) { goto L_0754; }  /* 0746 jne 0x754 */
  WR8(ES,BX,0x0);  /* 0748 mov byte ptr es:[bx], 0 */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) - 1));  /* 074c dec word ptr [bp - 4] */
  SI = (uint16_t)(SI - 1);  /* 074f dec si */
  SI = op_or16(SI, SI);  /* 0750 or si, si */
  CYC(5); if ((!ZF&&SF==OF)) { POLL(); goto L_073f; }  /* 0752 jg 0x73f */
 L_0754:
  DI = POP();  /* 0754 pop di */
  SI = POP();  /* 0755 pop si */
  SP = BP;  /* 0756 mov sp, bp */
  BP = POP();  /* 0758 pop bp */
  CYC(5); RETF();  /* 0759 retf  */
}

void fn_09f6_000a(void) {
  FN_ENTER(0x09f6000au);
  PUSH(BP);  /* 000a push bp */
  BP = SP;  /* 000b mov bp, sp */
  CYC(3); CALLF(fn_09f6_0014, 0x0012, SEG(0x09f6));  /* 000d lcall 0x9f6, 0x14 */
  BP = POP();  /* 0012 pop bp */
  CYC(2); RETF();  /* 0013 retf  */
}

void fn_09f6_0014(void) {
  FN_ENTER(0x09f60014u);
  PUSH(BP);  /* 0014 push bp */
  BP = SP;  /* 0015 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 0017 sub sp, 4 */
  PUSH(SI);  /* 001a push si */
  AX = 0x81;  /* 001b mov ax, 0x81 */
  PUSH(AX);  /* 001e push ax */
  PUSH(DS);  /* 001f push ds */
  AX = 0x324;  /* 0020 mov ax, 0x324 */
  PUSH(AX);  /* 0023 push ax */
  CYC(10); CALLF(fn_1482_006d, 0x0029, SEG(0x09f6));  /* 0024 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 0029 add sp, 6 */
  CX = DX;  /* 002c mov cx, dx */
  CX = op_or16(CX, AX);  /* 002e or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0030 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0033 mov word ptr [bp - 4], ax */
  CYC(6); if (!ZF) { goto L_003d; }  /* 0036 jne 0x3d */
  CYC(1); CALLF(fn_138e_0bc5, 0x003d, SEG(0x09f6));  /* 0038 lcall 0x138e, 0xbc5 */
 L_003d:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 003d push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0040 push word ptr [bp - 4] */
  CYC(3); CALLF(fn_125b_0ccd, 0x0048, SEG(0x09f6));  /* 0043 lcall 0x125b, 0xccd */
  SP = (uint16_t)(SP + 0x4);  /* 0048 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 004b les bx, ptr [bp - 4] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 004e les bx, ptr es:[bx] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0x6)), 0x0);  /* 0051 cmp byte ptr es:[bx + 6], 0 */
  CYC(5); if (!ZF) { goto L_005f; }  /* 0056 jne 0x5f */
  CYC(1); CALLF(fn_09f6_00c6, 0x005d, SEG(0x09f6));  /* 0058 lcall 0x9f6, 0xc6 */
  CYC(1); goto L_009b;  /* 005d jmp 0x9b */
 L_005f:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 005f les bx, ptr [bp - 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0062 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0066 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x6);  /* 0069 add ax, 6 */
  PUSH(DX);  /* 006c push dx */
  PUSH(AX);  /* 006d push ax */
  CYC(7); CALLF(fn_16a6_00c4, 0x0073, SEG(0x09f6));  /* 006e lcall 0x16a6, 0xc4 */
  SP = (uint16_t)(SP + 0x4);  /* 0073 add sp, 4 */
  AX = op_or16(AX, AX);  /* 0076 or ax, ax */
  CYC(3); if (ZF) { goto L_009b; }  /* 0078 je 0x9b */
  PUSH(DS);  /* 007a push ds */
  AX = 0x329;  /* 007b mov ax, 0x329 */
  PUSH(AX);  /* 007e push ax */
  PUSH(DS);  /* 007f push ds */
  AX = 0x33b;  /* 0080 mov ax, 0x33b */
  PUSH(AX);  /* 0083 push ax */
  AX = 0x3ec;  /* 0084 mov ax, 0x3ec */
  PUSH(AX);  /* 0087 push ax */
  CYC(9); CALLF(fn_1531_0d8a, 0x008d, SEG(0x09f6));  /* 0088 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 008d add sp, 0xa */
  AX = 0x1;  /* 0090 mov ax, 1 */
  PUSH(AX);  /* 0093 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0099, SEG(0x09f6));  /* 0094 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0099 inc sp */
  SP = op_inc16(SP);  /* 009a inc sp */
  CYC(2);
 L_009b:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 009b les bx, ptr [bp - 4] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 009e les si, ptr es:[bx] */
  AX = RD16(ES,SI);  /* 00a1 mov ax, word ptr es:[si] */
  WR16(DS,0x68b6,AX);  /* 00a4 mov word ptr [0x68b6], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 00a7 push word ptr [bp - 2] */
  PUSH(BX);  /* 00aa push bx */
  CYC(7); CALLF(fn_125b_0cce, 0x00b0, SEG(0x09f6));  /* 00ab lcall 0x125b, 0xcce */
  SP = op_add16(SP, 0x4);  /* 00b0 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 00b3 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 00b6 push word ptr [bp - 4] */
  CYC(4); CALLF(fn_1482_05bd, 0x00be, SEG(0x09f6));  /* 00b9 lcall 0x1482, 0x5bd */
  SP = op_add16(SP, 0x4);  /* 00be add sp, 4 */
  SI = POP();  /* 00c1 pop si */
  SP = BP;  /* 00c2 mov sp, bp */
  BP = POP();  /* 00c4 pop bp */
  CYC(5); RETF();  /* 00c5 retf  */
}

void fn_09f6_00c6(void) {
  FN_ENTER(0x09f600c6u);
  PUSH(BP);  /* 00c6 push bp */
  BP = SP;  /* 00c7 mov bp, sp */
  SP = op_sub16(SP, 0xe4);  /* 00c9 sub sp, 0xe4 */
  AX = 0xffff;  /* 00cd mov ax, 0xffff */
  PUSH(AX);  /* 00d0 push ax */
  PUSH(AX);  /* 00d1 push ax */
  AX = op_inc16(AX);  /* 00d2 inc ax */
  PUSH(AX);  /* 00d3 push ax */
  PUSH(AX);  /* 00d4 push ax */
  AX = 0x3eb;  /* 00d5 mov ax, 0x3eb */
  PUSH(AX);  /* 00d8 push ax */
  CYC(12); CALLF(fn_1531_00bb, 0x00de, SEG(0x09f6));  /* 00d9 lcall 0x1531, 0xbb */
  SP = (uint16_t)(SP + 0xa);  /* 00de add sp, 0xa */
  CX = DX;  /* 00e1 mov cx, dx */
  CX = op_or16(CX, AX);  /* 00e3 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0xe2),DX);  /* 00e5 mov word ptr [bp - 0xe2], dx */
  WR16(SS,(uint16_t)(BP - 0xe4),AX);  /* 00e9 mov word ptr [bp - 0xe4], ax */
  CYC(6); if (!ZF) { goto L_00f4; }  /* 00ed jne 0xf4 */
  CYC(1); CALLF(fn_138e_0bc5, 0x00f4, SEG(0x09f6));  /* 00ef lcall 0x138e, 0xbc5 */
 L_00f4:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe2)));  /* 00f4 push word ptr [bp - 0xe2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe4)));  /* 00f8 push word ptr [bp - 0xe4] */
  CYC(3); CALLF(fn_1531_0a75, 0x0101, SEG(0x09f6));  /* 00fc lcall 0x1531, 0xa75 */
  SP = (uint16_t)(SP + 0x4);  /* 0101 add sp, 4 */
  WR8(SS,(uint16_t)(BP - 0xe0),0x0);  /* 0104 mov byte ptr [bp - 0xe0], 0 */
  AX = 0x35c;  /* 0109 mov ax, 0x35c */
  CX = DS;  /* 010c mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 010e mov word ptr [bp - 0xe], cx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0111 mov word ptr [bp - 0x10], ax */
  AX = 0x37d;  /* 0114 mov ax, 0x37d */
  CX = DS;  /* 0117 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0119 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 011c mov word ptr [bp - 0xc], ax */
  AX = 0x39d;  /* 011f mov ax, 0x39d */
  CX = DS;  /* 0122 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0124 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0127 mov word ptr [bp - 8], ax */
  AX = 0x3bc;  /* 012a mov ax, 0x3bc */
  CX = DS;  /* 012d mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 012f mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0132 mov word ptr [bp - 4], ax */
  CYC(18);
 L_0135:
  PUSH(SS);  /* 0135 push ss */
  AX = (uint16_t)(BP - 0xde);  /* 0136 lea ax, [bp - 0xde] */
  PUSH(AX);  /* 013a push ax */
  AX = op_xor16(AX, AX);  /* 013b xor ax, ax */
  PUSH(AX);  /* 013d push ax */
  PUSH(AX);  /* 013e push ax */
  CYC(7); CALLF(fn_1531_0df4, 0x0144, SEG(0x09f6));  /* 013f lcall 0x1531, 0xdf4 */
  SP = (uint16_t)(SP + 0x8);  /* 0144 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0xde));  /* 0147 mov ax, word ptr [bp - 0xde] */
  /* 014b cmp ax, 2  -- folded into the jump below */
  CYC(4); if (AX == 0x2) { goto L_015b; }  /* 014e je 0x15b */
  op_sub16(AX, 0x3);  /* 0150 cmp ax, 3 */
  CYC(2); if (!ZF) { goto L_0158; }  /* 0153 jne 0x158 */
  CYC(1); goto L_02c9;  /* 0155 jmp 0x2c9 */
 L_0158:
  CYC(1); goto L_02bf;  /* 0158 jmp 0x2bf */
 L_015b:
  PUSH(SS);  /* 015b push ss */
  AX = (uint16_t)(BP - 0xdc);  /* 015c lea ax, [bp - 0xdc] */
  PUSH(AX);  /* 0160 push ax */
  AX = op_xor16(AX, AX);  /* 0161 xor ax, ax */
  PUSH(AX);  /* 0163 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe2)));  /* 0164 push word ptr [bp - 0xe2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe4)));  /* 0168 push word ptr [bp - 0xe4] */
  CYC(8); CALLF(fn_1531_05f4, 0x0171, SEG(0x09f6));  /* 016c lcall 0x1531, 0x5f4 */
  SP = op_add16(SP, 0xa);  /* 0171 add sp, 0xa */
  PUSH(SS);  /* 0174 push ss */
  AX = (uint16_t)(BP - 0x78);  /* 0175 lea ax, [bp - 0x78] */
  PUSH(AX);  /* 0178 push ax */
  AX = 0x1;  /* 0179 mov ax, 1 */
  PUSH(AX);  /* 017c push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe2)));  /* 017d push word ptr [bp - 0xe2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe4)));  /* 0181 push word ptr [bp - 0xe4] */
  CYC(9); CALLF(fn_1531_05f4, 0x018a, SEG(0x09f6));  /* 0185 lcall 0x1531, 0x5f4 */
  SP = (uint16_t)(SP + 0xa);  /* 018a add sp, 0xa */
  op_sub8(RD8(SS,(uint16_t)(BP - 0xdc)), 0x0);  /* 018d cmp byte ptr [bp - 0xdc], 0 */
  CYC(3); if (!ZF) { goto L_01ef; }  /* 0192 jne 0x1ef */
  CYC(1); CALLF(fn_138e_0b8f, 0x0199, SEG(0x09f6));  /* 0194 lcall 0x138e, 0xb8f */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe2)));  /* 0199 push word ptr [bp - 0xe2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe4)));  /* 019d push word ptr [bp - 0xe4] */
  CYC(3); CALLF(fn_1531_0c2a, 0x01a6, SEG(0x09f6));  /* 01a1 lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 01a6 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 01a9 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 01ac push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 01af push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 01b2 push word ptr [bp - 0xc] */
  AX = 0x3ef;  /* 01b5 mov ax, 0x3ef */
  PUSH(AX);  /* 01b8 push ax */
  CYC(8); CALLF(fn_1531_0d8a, 0x01be, SEG(0x09f6));  /* 01b9 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 01be add sp, 0xa */
  CYC(2); CALLF(fn_138e_0b8f, 0x01c6, SEG(0x09f6));  /* 01c1 lcall 0x138e, 0xb8f */
  AX = 0xffff;  /* 01c6 mov ax, 0xffff */
  PUSH(AX);  /* 01c9 push ax */
  PUSH(AX);  /* 01ca push ax */
  AX = op_inc16(AX);  /* 01cb inc ax */
  PUSH(AX);  /* 01cc push ax */
  PUSH(AX);  /* 01cd push ax */
  AX = 0x3eb;  /* 01ce mov ax, 0x3eb */
  PUSH(AX);  /* 01d1 push ax */
  CYC(9); CALLF(fn_1531_00bb, 0x01d7, SEG(0x09f6));  /* 01d2 lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 01d7 add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0xe2),DX);  /* 01da mov word ptr [bp - 0xe2], dx */
  WR16(SS,(uint16_t)(BP - 0xe4),AX);  /* 01de mov word ptr [bp - 0xe4], ax */
  PUSH(DX);  /* 01e2 push dx */
  PUSH(AX);  /* 01e3 push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x01e9, SEG(0x09f6));  /* 01e4 lcall 0x1531, 0xa75 */
  SP = (uint16_t)(SP + 0x4);  /* 01e9 add sp, 4 */
  CYC(2); goto L_02bf;  /* 01ec jmp 0x2bf */
 L_01ef:
  op_sub8(RD8(SS,(uint16_t)(BP - 0x78)), 0x0);  /* 01ef cmp byte ptr [bp - 0x78], 0 */
  CYC(2); if (!ZF) { goto L_024f; }  /* 01f3 jne 0x24f */
  CYC(1); CALLF(fn_138e_0b8f, 0x01fa, SEG(0x09f6));  /* 01f5 lcall 0x138e, 0xb8f */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe2)));  /* 01fa push word ptr [bp - 0xe2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe4)));  /* 01fe push word ptr [bp - 0xe4] */
  CYC(3); CALLF(fn_1531_0c2a, 0x0207, SEG(0x09f6));  /* 0202 lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 0207 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 020a push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 020d push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0210 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0213 push word ptr [bp - 0xc] */
  AX = 0x3ef;  /* 0216 mov ax, 0x3ef */
  PUSH(AX);  /* 0219 push ax */
  CYC(8); CALLF(fn_1531_0d8a, 0x021f, SEG(0x09f6));  /* 021a lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 021f add sp, 0xa */
  CYC(2); CALLF(fn_138e_0b8f, 0x0227, SEG(0x09f6));  /* 0222 lcall 0x138e, 0xb8f */
  AX = 0xffff;  /* 0227 mov ax, 0xffff */
  PUSH(AX);  /* 022a push ax */
  PUSH(AX);  /* 022b push ax */
  AX = op_inc16(AX);  /* 022c inc ax */
  PUSH(AX);  /* 022d push ax */
  PUSH(AX);  /* 022e push ax */
  AX = 0x3eb;  /* 022f mov ax, 0x3eb */
  PUSH(AX);  /* 0232 push ax */
  CYC(9); CALLF(fn_1531_00bb, 0x0238, SEG(0x09f6));  /* 0233 lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 0238 add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0xe2),DX);  /* 023b mov word ptr [bp - 0xe2], dx */
  WR16(SS,(uint16_t)(BP - 0xe4),AX);  /* 023f mov word ptr [bp - 0xe4], ax */
  PUSH(DX);  /* 0243 push dx */
  PUSH(AX);  /* 0244 push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x024a, SEG(0x09f6));  /* 0245 lcall 0x1531, 0xa75 */
  SP = (uint16_t)(SP + 0x4);  /* 024a add sp, 4 */
  CYC(2); goto L_02bf;  /* 024d jmp 0x2bf */
 L_024f:
  PUSH(SS);  /* 024f push ss */
  AX = (uint16_t)(BP - 0x78);  /* 0250 lea ax, [bp - 0x78] */
  PUSH(AX);  /* 0253 push ax */
  CYC(4); CALLF(fn_16a6_00c4, 0x0259, SEG(0x09f6));  /* 0254 lcall 0x16a6, 0xc4 */
  SP = (uint16_t)(SP + 0x4);  /* 0259 add sp, 4 */
  AX = op_or16(AX, AX);  /* 025c or ax, ax */
  CYC(3); if (ZF) { goto L_02ba; }  /* 025e je 0x2ba */
  CYC(1); CALLF(fn_138e_0b8f, 0x0265, SEG(0x09f6));  /* 0260 lcall 0x138e, 0xb8f */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe2)));  /* 0265 push word ptr [bp - 0xe2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe4)));  /* 0269 push word ptr [bp - 0xe4] */
  CYC(3); CALLF(fn_1531_0c2a, 0x0272, SEG(0x09f6));  /* 026d lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 0272 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0275 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0278 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 027b push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 027e push word ptr [bp - 4] */
  AX = 0x3ec;  /* 0281 mov ax, 0x3ec */
  PUSH(AX);  /* 0284 push ax */
  CYC(8); CALLF(fn_1531_0d8a, 0x028a, SEG(0x09f6));  /* 0285 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 028a add sp, 0xa */
  CYC(2); CALLF(fn_138e_0b8f, 0x0292, SEG(0x09f6));  /* 028d lcall 0x138e, 0xb8f */
  AX = 0xffff;  /* 0292 mov ax, 0xffff */
  PUSH(AX);  /* 0295 push ax */
  PUSH(AX);  /* 0296 push ax */
  AX = op_inc16(AX);  /* 0297 inc ax */
  PUSH(AX);  /* 0298 push ax */
  PUSH(AX);  /* 0299 push ax */
  AX = 0x3eb;  /* 029a mov ax, 0x3eb */
  PUSH(AX);  /* 029d push ax */
  CYC(9); CALLF(fn_1531_00bb, 0x02a3, SEG(0x09f6));  /* 029e lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 02a3 add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0xe2),DX);  /* 02a6 mov word ptr [bp - 0xe2], dx */
  WR16(SS,(uint16_t)(BP - 0xe4),AX);  /* 02aa mov word ptr [bp - 0xe4], ax */
  PUSH(DX);  /* 02ae push dx */
  PUSH(AX);  /* 02af push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x02b5, SEG(0x09f6));  /* 02b0 lcall 0x1531, 0xa75 */
  SP = (uint16_t)(SP + 0x4);  /* 02b5 add sp, 4 */
  CYC(2); goto L_02bf;  /* 02b8 jmp 0x2bf */
 L_02ba:
  WR8(SS,(uint16_t)(BP - 0xe0),0x1);  /* 02ba mov byte ptr [bp - 0xe0], 1 */
  CYC(1);
 L_02bf:
  op_sub8(RD8(SS,(uint16_t)(BP - 0xe0)), 0x0);  /* 02bf cmp byte ptr [bp - 0xe0], 0 */
  CYC(2); if (!ZF) { goto L_02d6; }  /* 02c4 jne 0x2d6 */
  CYC(1); POLL(); goto L_0135;  /* 02c6 jmp 0x135 */
 L_02c9:
  AX = 0x1;  /* 02c9 mov ax, 1 */
  PUSH(AX);  /* 02cc push ax */
  CYC(3); CALLF(fn_14f5_0000, 0x02d2, SEG(0x09f6));  /* 02cd lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 02d2 inc sp */
  SP = (uint16_t)(SP + 1);  /* 02d3 inc sp */
  CYC(3); POLL(); goto L_02bf;  /* 02d4 jmp 0x2bf */
 L_02d6:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe2)));  /* 02d6 push word ptr [bp - 0xe2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe4)));  /* 02da push word ptr [bp - 0xe4] */
  CYC(3); CALLF(fn_1531_0c2a, 0x02e3, SEG(0x09f6));  /* 02de lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 02e3 add sp, 4 */
  CYC(2); CALLF(fn_138e_0b8f, 0x02eb, SEG(0x09f6));  /* 02e6 lcall 0x138e, 0xb8f */
  AX = 0x81;  /* 02eb mov ax, 0x81 */
  PUSH(AX);  /* 02ee push ax */
  PUSH(DS);  /* 02ef push ds */
  AX = 0x3df;  /* 02f0 mov ax, 0x3df */
  PUSH(AX);  /* 02f3 push ax */
  CYC(6); CALLF(fn_1482_006d, 0x02f9, SEG(0x09f6));  /* 02f4 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 02f9 add sp, 6 */
  CX = DX;  /* 02fc mov cx, dx */
  CX = op_or16(CX, AX);  /* 02fe or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0300 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0303 mov word ptr [bp - 0x14], ax */
  CYC(6); if (!ZF) { goto L_030d; }  /* 0306 jne 0x30d */
  CYC(1); CALLF(fn_138e_0bc5, 0x030d, SEG(0x09f6));  /* 0308 lcall 0x138e, 0xbc5 */
 L_030d:
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 030d push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0310 push word ptr [bp - 0x14] */
  CYC(3); CALLF(fn_125b_0ccd, 0x0318, SEG(0x09f6));  /* 0313 lcall 0x125b, 0xccd */
  SP = (uint16_t)(SP + 0x4);  /* 0318 add sp, 4 */
  PUSH(SS);  /* 031b push ss */
  AX = (uint16_t)(BP - 0x78);  /* 031c lea ax, [bp - 0x78] */
  PUSH(AX);  /* 031f push ax */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0320 les bx, ptr [bp - 0x14] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0323 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0327 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x6);  /* 032a add ax, 6 */
  PUSH(DX);  /* 032d push dx */
  PUSH(AX);  /* 032e push ax */
  CYC(11); CALLF(fn_1af3_000e, 0x0334, SEG(0x09f6));  /* 032f lcall 0x1af3, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 0334 add sp, 8 */
  PUSH(SS);  /* 0337 push ss */
  AX = (uint16_t)(BP - 0xdc);  /* 0338 lea ax, [bp - 0xdc] */
  PUSH(AX);  /* 033c push ax */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 033d les bx, ptr [bp - 0x14] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0340 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0344 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x106);  /* 0347 add ax, 0x106 */
  PUSH(DX);  /* 034a push dx */
  PUSH(AX);  /* 034b push ax */
  CYC(11); CALLF(fn_1af3_000e, 0x0351, SEG(0x09f6));  /* 034c lcall 0x1af3, 0xe */
  SP = op_add16(SP, 0x8);  /* 0351 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0354 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0357 push word ptr [bp - 0x14] */
  CYC(4); CALLF(fn_125b_0cce, 0x035f, SEG(0x09f6));  /* 035a lcall 0x125b, 0xcce */
  SP = op_add16(SP, 0x4);  /* 035f add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0362 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0365 push word ptr [bp - 0x14] */
  CYC(4); CALLF(fn_1482_02de, 0x036d, SEG(0x09f6));  /* 0368 lcall 0x1482, 0x2de */
  SP = op_add16(SP, 0x4);  /* 036d add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0370 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0373 push word ptr [bp - 0x14] */
  CYC(4); CALLF(fn_1482_02e3, 0x037b, SEG(0x09f6));  /* 0376 lcall 0x1482, 0x2e3 */
  SP = op_add16(SP, 0x4);  /* 037b add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 037e push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0381 push word ptr [bp - 0x14] */
  CYC(4); CALLF(fn_1482_05bd, 0x0389, SEG(0x09f6));  /* 0384 lcall 0x1482, 0x5bd */
  SP = (uint16_t)(SP + 0x4);  /* 0389 add sp, 4 */
  AX = op_xor16(AX, AX);  /* 038c xor ax, ax */
  PUSH(AX);  /* 038e push ax */
  PUSH(AX);  /* 038f push ax */
  AX = 0x3ee;  /* 0390 mov ax, 0x3ee */
  PUSH(AX);  /* 0393 push ax */
  CYC(7); CALLF(fn_1531_0d3e, 0x0399, SEG(0x09f6));  /* 0394 lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 0399 add sp, 6 */
  CYC(2); CALLF(fn_138e_0b8f, 0x03a1, SEG(0x09f6));  /* 039c lcall 0x138e, 0xb8f */
  SP = BP;  /* 03a1 mov sp, bp */
  BP = POP();  /* 03a3 pop bp */
  CYC(3); RETF();  /* 03a4 retf  */
}

void io_0a30_0005(void) {
  FN_ENTER(0x0a300005u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0005 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0008 in al, dx */
  PUSH(SI);  /* 0009 push si */
  PUSH(DI);  /* 000a push di */
  op_sub16(RD16(DS,0x03e4), 0x40);  /* 000b cmp word ptr [0x3e4], 0x40 */
  CYC(4); if ((SF!=OF)) { goto L_0016; }  /* 0010 jl 0x16 */
  DI = POP();  /* 0012 pop di */
  SI = POP();  /* 0013 pop si */
  BP = POP();  /* 0014 pop bp */
  CYC(4); RETF();  /* 0015 retf  */
 L_0016:
  CX = SS;  /* 0016 mov cx, ss */
  SI = (uint16_t)(BP + 0x6);  /* 0018 lea si, [bp + 6] */
  PUSH(DS);  /* 001b push ds */
  ES = POP();  /* 001c pop es */
  DI = RD16(DS,0x03e4);  /* 001d mov di, word ptr [0x3e4] */
  WR16(DS,0x03e4,(uint16_t)(RD16(DS,0x03e4) + 1));  /* 0021 inc word ptr [0x3e4] */
  DI = (uint16_t)(DI << 1);  /* 0025 shl di, 1 */
  DI = (uint16_t)(DI << 1);  /* 0027 shl di, 1 */
  DI = (uint16_t)(DI << 1);  /* 0029 shl di, 1 */
  DI = op_add16(DI, 0x2356);  /* 002b add di, 0x2356 */
  PUSH(DS);  /* 002f push ds */
  DS = CX;  /* 0030 mov ds, cx */
  CYC(13); str_movs16(0, DS);  /* 0032 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0033 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0034 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0035 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0036 pop ds */
  DI = POP();  /* 0037 pop di */
  SI = POP();  /* 0038 pop si */
  BP = POP();  /* 0039 pop bp */
  CYC(5); RETF();  /* 003a retf  */
}

void fn_0a30_0006(void) {
  FN_ENTER(0x0a300006u);
  PUSH(BP);  /* 0006 push bp */
  BP = SP;  /* 0007 mov bp, sp */
  PUSH(SI);  /* 0009 push si */
  PUSH(DI);  /* 000a push di */
  op_sub16(RD16(DS,0x03e4), 0x40);  /* 000b cmp word ptr [0x3e4], 0x40 */
  CYC(6); if ((SF!=OF)) { goto L_0016; }  /* 0010 jl 0x16 */
  DI = POP();  /* 0012 pop di */
  SI = POP();  /* 0013 pop si */
  BP = POP();  /* 0014 pop bp */
  CYC(4); RETF();  /* 0015 retf  */
 L_0016:
  CX = SS;  /* 0016 mov cx, ss */
  SI = (uint16_t)(BP + 0x6);  /* 0018 lea si, [bp + 6] */
  PUSH(DS);  /* 001b push ds */
  ES = POP();  /* 001c pop es */
  DI = RD16(DS,0x03e4);  /* 001d mov di, word ptr [0x3e4] */
  WR16(DS,0x03e4,(uint16_t)(RD16(DS,0x03e4) + 1));  /* 0021 inc word ptr [0x3e4] */
  DI = (uint16_t)(DI << 1);  /* 0025 shl di, 1 */
  DI = (uint16_t)(DI << 1);  /* 0027 shl di, 1 */
  DI = (uint16_t)(DI << 1);  /* 0029 shl di, 1 */
  DI = op_add16(DI, 0x2356);  /* 002b add di, 0x2356 */
  PUSH(DS);  /* 002f push ds */
  DS = CX;  /* 0030 mov ds, cx */
  CYC(13); str_movs16(0, DS);  /* 0032 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0033 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0034 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0035 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0036 pop ds */
  DI = POP();  /* 0037 pop di */
  SI = POP();  /* 0038 pop si */
  BP = POP();  /* 0039 pop bp */
  CYC(5); RETF();  /* 003a retf  */
}

void fn_0a30_003b(void) {
  FN_ENTER(0x0a30003bu);
  PUSH(BP);  /* 003b push bp */
  BP = SP;  /* 003c mov bp, sp */
  PUSH(SI);  /* 003e push si */
  PUSH(DI);  /* 003f push di */
  WR16(DS,0x03e4,(uint16_t)(RD16(DS,0x03e4) - 1));  /* 0040 dec word ptr [0x3e4] */
  SI = RD16(DS,0x03e4);  /* 0044 mov si, word ptr [0x3e4] */
  SI = (uint16_t)(SI << 1);  /* 0048 shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 004a shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 004c shl si, 1 */
  SI = op_add16(SI, 0x2356);  /* 004e add si, 0x2356 */
  AX = DS;  /* 0052 mov ax, ds */
  ES = AX;  /* 0054 mov es, ax */
  DI = 0x2556;  /* 0056 mov di, 0x2556 */
  CYC(14); str_movs16(0, DS);  /* 0059 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 005a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 005b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 005c movsw word ptr es:[di], word ptr [si] */
  DX = DS;  /* 005d mov dx, ds */
  AX = 0x2556;  /* 005f mov ax, 0x2556 */
  DI = POP();  /* 0062 pop di */
  SI = POP();  /* 0063 pop si */
  BP = POP();  /* 0064 pop bp */
  CYC(6); RETF();  /* 0065 retf  */
}

void fn_0a30_0066(void) {
  FN_ENTER(0x0a300066u);
  PUSH(BP);  /* 0066 push bp */
  BP = SP;  /* 0067 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0069 mov ax, word ptr [bp + 6] */
  WR16(DS,0x03e4,op_sub16(RD16(DS,0x03e4), AX));  /* 006c sub word ptr [0x3e4], ax */
  BP = POP();  /* 0070 pop bp */
  CYC(6); RETF();  /* 0071 retf  */
}

void fn_0a30_0072(void) {
  FN_ENTER(0x0a300072u);
  PUSH(BP);  /* 0072 push bp */
  BP = SP;  /* 0073 mov bp, sp */
  PUSH(SI);  /* 0075 push si */
  PUSH(DI);  /* 0076 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0077 mov si, word ptr [bp + 6] */
  SI = (uint16_t)(SI << 1);  /* 007a shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 007c shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 007e shl si, 1 */
  SI = op_add16(SI, 0x2356);  /* 0080 add si, 0x2356 */
  AX = DS;  /* 0084 mov ax, ds */
  ES = AX;  /* 0086 mov es, ax */
  DI = 0x255e;  /* 0088 mov di, 0x255e */
  CYC(13); str_movs16(0, DS);  /* 008b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 008c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 008d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 008e movsw word ptr es:[di], word ptr [si] */
  DX = DS;  /* 008f mov dx, ds */
  AX = 0x255e;  /* 0091 mov ax, 0x255e */
  DI = POP();  /* 0094 pop di */
  SI = POP();  /* 0095 pop si */
  BP = POP();  /* 0096 pop bp */
  CYC(6); RETF();  /* 0097 retf  */
}

void fn_0a30_0098(void) {
  FN_ENTER(0x0a300098u);
  PUSH(BP);  /* 0098 push bp */
  BP = SP;  /* 0099 mov bp, sp */
  AX = RD16(DS,0x03e4);  /* 009b mov ax, word ptr [0x3e4] */
  BP = POP();  /* 009e pop bp */
  CYC(5); RETF();  /* 009f retf  */
}

void fn_0a30_00a0(void) {
  FN_ENTER(0x0a3000a0u);
  PUSH(BP);  /* 00a0 push bp */
  BP = SP;  /* 00a1 mov bp, sp */
  WR16(DS,0x03e4,0x0);  /* 00a3 mov word ptr [0x3e4], 0 */
  BP = POP();  /* 00a9 pop bp */
  CYC(5); RETF();  /* 00aa retf  */
}

void io_0a3a_000b(void) {
  FN_ENTER(0x0a3a000bu);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 000b add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 000e in al, dx */
  SP = (uint16_t)(SP - 0x2);  /* 000f sub sp, 2 */
  PUSH(SI);  /* 0012 push si */
  PUSH(DI);  /* 0013 push di */
  op_sub16(RD16(DS,0xa078), 0x0);  /* 0014 cmp word ptr [0xa078], 0 */
  CYC(5); if (ZF) { goto L_0093; }  /* 0019 je 0x93 */
  AX = RD16(DS,0xa2c0);  /* 001b mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 001e cmp ax, word ptr [0xa2be] */
  CYC(3); if ((SF==OF)) { goto L_0093; }  /* 0022 jge 0x93 */
  DI = 0;  /* 0024 xor di, di */
  /* 0026 cmp word ptr [0x9e42], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x9e42) <= (int16_t)0x0) { goto L_0052; }  /* 002b jle 0x52 */
  CX = 0x9e46;  /* 002d mov cx, 0x9e46 */
  DX = 0xa2d6;  /* 0030 mov dx, 0xa2d6 */
  CYC(2);
 L_0033:
  BX = CX;  /* 0033 mov bx, cx */
  /* 0035 cmp word ptr [bx], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,BX) == 0x0) { goto L_0045; }  /* 0038 je 0x45 */
  SI = DX;  /* 003a mov si, dx */
  /* 003c cmp word ptr [si], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,SI) != 0x0) { goto L_0045; }  /* 003f jne 0x45 */
  WR16(DS,BX,0x0);  /* 0041 mov word ptr [bx], 0 */
  CYC(1);
 L_0045:
  CX = (uint16_t)(CX + 0x4);  /* 0045 add cx, 4 */
  DX = (uint16_t)(DX + 0x2);  /* 0048 add dx, 2 */
  DI = (uint16_t)(DI + 1);  /* 004b inc di */
  /* 004c cmp di, word ptr [0x9e42]  -- folded into the jump below */
  CYC(5); if ((int16_t)DI < (int16_t)RD16(DS,0x9e42)) { POLL(); goto L_0033; }  /* 0050 jl 0x33 */
 L_0052:
  DI = 0;  /* 0052 xor di, di */
  op_sub16(RD16(DS,0x9e42), 0x0);  /* 0054 cmp word ptr [0x9e42], 0 */
  CYC(3); if ((ZF||SF!=OF)) { goto L_0093; }  /* 0059 jle 0x93 */
  SI = 0x9e44;  /* 005b mov si, 0x9e44 */
  WR16(SS,(uint16_t)(BP - 0x2),0xa2d6);  /* 005e mov word ptr [bp - 2], 0xa2d6 */
  CYC(2);
 L_0063:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0063 mov bx, word ptr [bp - 2] */
  /* 0066 cmp word ptr [bx], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,BX) == 0x0) { goto L_0085; }  /* 0069 je 0x85 */
  WR16(DS,BX,0x0);  /* 006b mov word ptr [bx], 0 */
  op_sub16(RD16(DS,(uint16_t)(SI + 0x2)), 0x0);  /* 006f cmp word ptr [si + 2], 0 */
  CYC(3); if (!ZF) { goto L_0085; }  /* 0073 jne 0x85 */
  CX = 0x1;  /* 0075 mov cx, 1 */
  WR16(DS,(uint16_t)(SI + 0x2),CX);  /* 0078 mov word ptr [si + 2], cx */
  WR16(DS,SI,CX);  /* 007b mov word ptr [si], cx */
  PUSH(DI);  /* 007d push di */
  CYC(5); CALLF(fn_06c6_16ab, 0x0083, SEG(0x0a3a));  /* 007e lcall 0x6c6, 0x16ab */
  SP = (uint16_t)(SP + 1);  /* 0083 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0084 inc sp */
  CYC(2);
 L_0085:
  SI = (uint16_t)(SI + 0x4);  /* 0085 add si, 4 */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x2));  /* 0088 add word ptr [bp - 2], 2 */
  DI = (uint16_t)(DI + 1);  /* 008c inc di */
  op_sub16(DI, RD16(DS,0x9e42));  /* 008d cmp di, word ptr [0x9e42] */
  CYC(5); if ((SF!=OF)) { POLL(); goto L_0063; }  /* 0091 jl 0x63 */
 L_0093:
  DI = POP();  /* 0093 pop di */
  SI = POP();  /* 0094 pop si */
  SP = BP;  /* 0095 mov sp, bp */
  BP = POP();  /* 0097 pop bp */
  CYC(5); RETF();  /* 0098 retf  */
}

void fn_0a3a_000c(void) {
  FN_ENTER(0x0a3a000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  SP = (uint16_t)(SP - 0x2);  /* 000f sub sp, 2 */
  PUSH(SI);  /* 0012 push si */
  PUSH(DI);  /* 0013 push di */
  op_sub16(RD16(DS,0xa078), 0x0);  /* 0014 cmp word ptr [0xa078], 0 */
  CYC(7); if (ZF) { goto L_0093; }  /* 0019 je 0x93 */
  AX = RD16(DS,0xa2c0);  /* 001b mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 001e cmp ax, word ptr [0xa2be] */
  CYC(3); if ((SF==OF)) { goto L_0093; }  /* 0022 jge 0x93 */
  DI = 0;  /* 0024 xor di, di */
  /* 0026 cmp word ptr [0x9e42], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x9e42) <= (int16_t)0x0) { goto L_0052; }  /* 002b jle 0x52 */
  CX = 0x9e46;  /* 002d mov cx, 0x9e46 */
  DX = 0xa2d6;  /* 0030 mov dx, 0xa2d6 */
  CYC(2);
 L_0033:
  BX = CX;  /* 0033 mov bx, cx */
  /* 0035 cmp word ptr [bx], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,BX) == 0x0) { goto L_0045; }  /* 0038 je 0x45 */
  SI = DX;  /* 003a mov si, dx */
  /* 003c cmp word ptr [si], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,SI) != 0x0) { goto L_0045; }  /* 003f jne 0x45 */
  WR16(DS,BX,0x0);  /* 0041 mov word ptr [bx], 0 */
  CYC(1);
 L_0045:
  CX = (uint16_t)(CX + 0x4);  /* 0045 add cx, 4 */
  DX = (uint16_t)(DX + 0x2);  /* 0048 add dx, 2 */
  DI = (uint16_t)(DI + 1);  /* 004b inc di */
  /* 004c cmp di, word ptr [0x9e42]  -- folded into the jump below */
  CYC(5); if ((int16_t)DI < (int16_t)RD16(DS,0x9e42)) { POLL(); goto L_0033; }  /* 0050 jl 0x33 */
 L_0052:
  DI = 0;  /* 0052 xor di, di */
  op_sub16(RD16(DS,0x9e42), 0x0);  /* 0054 cmp word ptr [0x9e42], 0 */
  CYC(3); if ((ZF||SF!=OF)) { goto L_0093; }  /* 0059 jle 0x93 */
  SI = 0x9e44;  /* 005b mov si, 0x9e44 */
  WR16(SS,(uint16_t)(BP - 0x2),0xa2d6);  /* 005e mov word ptr [bp - 2], 0xa2d6 */
  CYC(2);
 L_0063:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0063 mov bx, word ptr [bp - 2] */
  /* 0066 cmp word ptr [bx], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,BX) == 0x0) { goto L_0085; }  /* 0069 je 0x85 */
  WR16(DS,BX,0x0);  /* 006b mov word ptr [bx], 0 */
  op_sub16(RD16(DS,(uint16_t)(SI + 0x2)), 0x0);  /* 006f cmp word ptr [si + 2], 0 */
  CYC(3); if (!ZF) { goto L_0085; }  /* 0073 jne 0x85 */
  CX = 0x1;  /* 0075 mov cx, 1 */
  WR16(DS,(uint16_t)(SI + 0x2),CX);  /* 0078 mov word ptr [si + 2], cx */
  WR16(DS,SI,CX);  /* 007b mov word ptr [si], cx */
  PUSH(DI);  /* 007d push di */
  CYC(5); CALLF(fn_06c6_16ab, 0x0083, SEG(0x0a3a));  /* 007e lcall 0x6c6, 0x16ab */
  SP = (uint16_t)(SP + 1);  /* 0083 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0084 inc sp */
  CYC(2);
 L_0085:
  SI = (uint16_t)(SI + 0x4);  /* 0085 add si, 4 */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x2));  /* 0088 add word ptr [bp - 2], 2 */
  DI = (uint16_t)(DI + 1);  /* 008c inc di */
  op_sub16(DI, RD16(DS,0x9e42));  /* 008d cmp di, word ptr [0x9e42] */
  CYC(5); if ((SF!=OF)) { POLL(); goto L_0063; }  /* 0091 jl 0x63 */
 L_0093:
  DI = POP();  /* 0093 pop di */
  SI = POP();  /* 0094 pop si */
  SP = BP;  /* 0095 mov sp, bp */
  BP = POP();  /* 0097 pop bp */
  CYC(5); RETF();  /* 0098 retf  */
}

void fn_0a3a_0099(void) {
  FN_ENTER(0x0a3a0099u);
  PUSH(BP);  /* 0099 push bp */
  BP = SP;  /* 009a mov bp, sp */
  PUSH(SI);  /* 009c push si */
  PUSH(DI);  /* 009d push di */
  CX = 0;  /* 009e xor cx, cx */
  op_sub16(RD16(DS,0x9e42), 0x0);  /* 00a0 cmp word ptr [0x9e42], 0 */
  CYC(7); if ((ZF||SF!=OF)) { goto L_00c0; }  /* 00a5 jle 0xc0 */
  SI = 0xa2d6;  /* 00a7 mov si, 0xa2d6 */
  DI = 0x9e46;  /* 00aa mov di, 0x9e46 */
  CYC(2);
 L_00ad:
  DX = 0;  /* 00ad xor dx, dx */
  WR16(DS,DI,DX);  /* 00af mov word ptr [di], dx */
  WR16(DS,SI,DX);  /* 00b1 mov word ptr [si], dx */
  SI = (uint16_t)(SI + 0x2);  /* 00b3 add si, 2 */
  DI = (uint16_t)(DI + 0x4);  /* 00b6 add di, 4 */
  CX = (uint16_t)(CX + 1);  /* 00b9 inc cx */
  op_sub16(CX, RD16(DS,0x9e42));  /* 00ba cmp cx, word ptr [0x9e42] */
  CYC(8); if ((SF!=OF)) { POLL(); goto L_00ad; }  /* 00be jl 0xad */
 L_00c0:
  DI = POP();  /* 00c0 pop di */
  SI = POP();  /* 00c1 pop si */
  BP = POP();  /* 00c2 pop bp */
  CYC(4); RETF();  /* 00c3 retf  */
}

void fn_0a46_0004(void) {
  FN_ENTER(0x0a460004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 0007 sub sp, 6 */
  PUSH(SI);  /* 000a push si */
  PUSH(DI);  /* 000b push di */
  CX = 0;  /* 000c xor cx, cx */
  SI = 0xaf86;  /* 000e mov si, 0xaf86 */
  DI = 0xaf7a;  /* 0011 mov di, 0xaf7a */
  DX = 0xaf6e;  /* 0014 mov dx, 0xaf6e */
  WR16(SS,(uint16_t)(BP - 0x6),0xaf5a);  /* 0017 mov word ptr [bp - 6], 0xaf5a */
  WR16(SS,(uint16_t)(BP - 0x4),0xaf4e);  /* 001c mov word ptr [bp - 4], 0xaf4e */
  WR16(SS,(uint16_t)(BP - 0x2),0xaf42);  /* 0021 mov word ptr [bp - 2], 0xaf42 */
  CYC(12);
 L_0026:
  AX = 0;  /* 0026 xor ax, ax */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0028 mov bx, word ptr [bp - 6] */
  WR8(DS,BX,AL);  /* 002b mov byte ptr [bx], al */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 002d mov bx, word ptr [bp - 4] */
  WR8(DS,BX,AL);  /* 0030 mov byte ptr [bx], al */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0032 mov bx, word ptr [bp - 2] */
  WR8(DS,BX,AL);  /* 0035 mov byte ptr [bx], al */
  AL = 0x20;  /* 0037 mov al, 0x20 */
  WR8(DS,SI,AL);  /* 0039 mov byte ptr [si], al */
  WR8(DS,DI,AL);  /* 003b mov byte ptr [di], al */
  BX = DX;  /* 003d mov bx, dx */
  WR8(DS,BX,AL);  /* 003f mov byte ptr [bx], al */
  SI = (uint16_t)(SI + 1);  /* 0041 inc si */
  DI = (uint16_t)(DI + 1);  /* 0042 inc di */
  DX = (uint16_t)(DX + 1);  /* 0043 inc dx */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 0044 inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 0047 inc word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 004a inc word ptr [bp - 2] */
  CX = (uint16_t)(CX + 1);  /* 004d inc cx */
  /* 004e cmp cx, 0xb  -- folded into the jump below */
  CYC(21); if (CX < 0xb) { POLL(); goto L_0026; }  /* 0051 jb 0x26 */
  CX = 0;  /* 0053 xor cx, cx */
  SI = 0xaf92;  /* 0055 mov si, 0xaf92 */
  DI = 0xaf66;  /* 0058 mov di, 0xaf66 */
  CYC(3);
 L_005b:
  WR8(DS,DI,0x0);  /* 005b mov byte ptr [di], 0 */
  WR8(DS,SI,0x20);  /* 005e mov byte ptr [si], 0x20 */
  SI = (uint16_t)(SI + 1);  /* 0061 inc si */
  DI = (uint16_t)(DI + 1);  /* 0062 inc di */
  CX = (uint16_t)(CX + 1);  /* 0063 inc cx */
  op_sub16(CX, 0x6);  /* 0064 cmp cx, 6 */
  CYC(7); if (CF) { POLL(); goto L_005b; }  /* 0067 jb 0x5b */
  WR16(DS,0xaf9a,0x0);  /* 0069 mov word ptr [0xaf9a], 0 */
  WR16(DS,0xaf9c,0x0);  /* 006f mov word ptr [0xaf9c], 0 */
  DI = POP();  /* 0075 pop di */
  SI = POP();  /* 0076 pop si */
  SP = BP;  /* 0077 mov sp, bp */
  BP = POP();  /* 0079 pop bp */
  CYC(7); RETF();  /* 007a retf  */
}

void fn_0a46_007b(void) {
  FN_ENTER(0x0a46007bu);
  PUSH(BP);  /* 007b push bp */
  BP = SP;  /* 007c mov bp, sp */
  PUSH(SI);  /* 007e push si */
  PUSH(DI);  /* 007f push di */
  DI = 0xaf5a;  /* 0080 mov di, 0xaf5a */
  CX = 0xaf4e;  /* 0083 mov cx, 0xaf4e */
  SI = 0xaf42;  /* 0086 mov si, 0xaf42 */
  CYC(7);
 L_0089:
  DX = 0;  /* 0089 xor dx, dx */
  WR8(DS,DI,DL);  /* 008b mov byte ptr [di], dl */
  BX = CX;  /* 008d mov bx, cx */
  WR8(DS,BX,DL);  /* 008f mov byte ptr [bx], dl */
  WR8(DS,SI,DL);  /* 0091 mov byte ptr [si], dl */
  DI = (uint16_t)(DI + 1);  /* 0093 inc di */
  CX = (uint16_t)(CX + 1);  /* 0094 inc cx */
  SI = (uint16_t)(SI + 1);  /* 0095 inc si */
  /* 0096 cmp si, 0xaf4d  -- folded into the jump below */
  CYC(10); if (SI < 0xaf4d) { POLL(); goto L_0089; }  /* 009a jb 0x89 */
  SI = 0xaf66;  /* 009c mov si, 0xaf66 */
  CYC(1);
 L_009f:
  WR8(DS,SI,0x0);  /* 009f mov byte ptr [si], 0 */
  SI = (uint16_t)(SI + 1);  /* 00a2 inc si */
  op_sub16(SI, 0xaf6c);  /* 00a3 cmp si, 0xaf6c */
  CYC(4); if (CF) { POLL(); goto L_009f; }  /* 00a7 jb 0x9f */
  WR16(DS,0xaf9a,0x0);  /* 00a9 mov word ptr [0xaf9a], 0 */
  WR16(DS,0xaf9c,0x0);  /* 00af mov word ptr [0xaf9c], 0 */
  DI = POP();  /* 00b5 pop di */
  SI = POP();  /* 00b6 pop si */
  BP = POP();  /* 00b7 pop bp */
  CYC(6); RETF();  /* 00b8 retf  */
}

void fn_0a46_00b9(void) {
  FN_ENTER(0x0a4600b9u);
  PUSH(BP);  /* 00b9 push bp */
  BP = SP;  /* 00ba mov bp, sp */
  CYC(3); CALLF(fn_0a46_1cde, 0x00c1, SEG(0x0a46));  /* 00bc lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 00c1 or ax, ax */
  CYC(2); if (!ZF) { goto L_00dc; }  /* 00c3 jne 0xdc */
  CYC(1); CALLF(fn_0a46_1dc0, 0x00ca, SEG(0x0a46));  /* 00c5 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 00ca or ax, ax */
  CYC(2); if (!ZF) { goto L_00dc; }  /* 00cc jne 0xdc */
  CYC(1); CALLF(fn_0a46_1ea7, 0x00d3, SEG(0x0a46));  /* 00ce lcall 0xa46, 0x1ea7 */
  AX = op_or16(AX, AX);  /* 00d3 or ax, ax */
  CYC(2); if (!ZF) { goto L_00dc; }  /* 00d5 jne 0xdc */
  CYC(1); CALLF(fn_0a46_201c, 0x00dc, SEG(0x0a46));  /* 00d7 lcall 0xa46, 0x201c */
 L_00dc:
  DX = RD16(DS,0x2568);  /* 00dc mov dx, word ptr [0x2568] */
  AX = RD16(DS,0x2566);  /* 00e0 mov ax, word ptr [0x2566] */
  AX = op_add16(AX, 0x14);  /* 00e3 add ax, 0x14 */
  DX = op_adc16(DX, 0x0);  /* 00e6 adc dx, 0 */
  op_sub16(DX, RD16(DS,0x198c));  /* 00e9 cmp dx, word ptr [0x198c] */
  CYC(6); if ((SF!=OF)) { goto L_00f9; }  /* 00ed jl 0xf9 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_00f7; }  /* 00ef jg 0xf7 */
  op_sub16(AX, RD16(DS,0x198a));  /* 00f1 cmp ax, word ptr [0x198a] */
  CYC(2); if ((CF||ZF)) { goto L_00f9; }  /* 00f5 jbe 0xf9 */
 L_00f7:
  BP = POP();  /* 00f7 pop bp */
  CYC(2); RETF();  /* 00f8 retf  */
 L_00f9:
  DX = RD16(DS,0x198c);  /* 00f9 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 00fd mov ax, word ptr [0x198a] */
  WR16(DS,0x2568,DX);  /* 0100 mov word ptr [0x2568], dx */
  WR16(DS,0x2566,AX);  /* 0104 mov word ptr [0x2566], ax */
  CX = RD16(DS,0xaf9c);  /* 0107 mov cx, word ptr [0xaf9c] */
  CX = op_or16(CX, RD16(DS,0xaf9a));  /* 010b or cx, word ptr [0xaf9a] */
  CYC(7); if (ZF) { goto L_014f; }  /* 010f je 0x14f */
  op_sub16(DX, RD16(DS,0xaf9c));  /* 0111 cmp dx, word ptr [0xaf9c] */
  CYC(2); if ((SF!=OF)) { goto L_014f; }  /* 0115 jl 0x14f */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_011f; }  /* 0117 jg 0x11f */
  op_sub16(AX, RD16(DS,0xaf9a));  /* 0119 cmp ax, word ptr [0xaf9a] */
  CYC(2); if ((CF||ZF)) { goto L_014f; }  /* 011d jbe 0x14f */
 L_011f:
  PUSH(DS);  /* 011f push ds */
  AX = 0x3e6;  /* 0120 mov ax, 0x3e6 */
  PUSH(AX);  /* 0123 push ax */
  PUSH(DS);  /* 0124 push ds */
  AX = 0xaf6e;  /* 0125 mov ax, 0xaf6e */
  PUSH(AX);  /* 0128 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x012e, SEG(0x0a46));  /* 0129 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 012e add sp, 8 */
  PUSH(DS);  /* 0131 push ds */
  AX = 0x3f2;  /* 0132 mov ax, 0x3f2 */
  PUSH(AX);  /* 0135 push ax */
  PUSH(DS);  /* 0136 push ds */
  AX = 0xaf7a;  /* 0137 mov ax, 0xaf7a */
  PUSH(AX);  /* 013a push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0140, SEG(0x0a46));  /* 013b lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0140 add sp, 8 */
  WR16(DS,0xaf9a,0x0);  /* 0143 mov word ptr [0xaf9a], 0 */
  WR16(DS,0xaf9c,0x0);  /* 0149 mov word ptr [0xaf9c], 0 */
  CYC(3);
 L_014f:
  PUSH(RD16(DS,0xaef4));  /* 014f push word ptr [0xaef4] */
  PUSH(RD16(DS,0xaef2));  /* 0153 push word ptr [0xaef2] */
  PUSH(DS);  /* 0157 push ds */
  AX = 0x3fe;  /* 0158 mov ax, 0x3fe */
  PUSH(AX);  /* 015b push ax */
  PUSH(DS);  /* 015c push ds */
  AX = 0xaf86;  /* 015d mov ax, 0xaf86 */
  PUSH(AX);  /* 0160 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0166, SEG(0x0a46));  /* 0161 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 0166 add sp, 0xc */
  CYC(2); CALLF(fn_06c6_0822, 0x016e, SEG(0x0a46));  /* 0169 lcall 0x6c6, 0x822 */
  BP = POP();  /* 016e pop bp */
  CYC(2); RETF();  /* 016f retf  */
}

void fn_0a46_0170(void) {
  FN_ENTER(0x0a460170u);
  PUSH(BP);  /* 0170 push bp */
  BP = SP;  /* 0171 mov bp, sp */
  AX = 0x3;  /* 0173 mov ax, 3 */
  AX = op_sub16(AX, RD16(DS,0xaf34));  /* 0176 sub ax, word ptr [0xaf34] */
  PUSH(AX);  /* 017a push ax */
  PUSH(DS);  /* 017b push ds */
  AX = 0x404;  /* 017c mov ax, 0x404 */
  PUSH(AX);  /* 017f push ax */
  PUSH(DS);  /* 0180 push ds */
  AX = 0xaf92;  /* 0181 mov ax, 0xaf92 */
  PUSH(AX);  /* 0184 push ax */
  CYC(12); CALLF(fn_1845_00c2, 0x018a, SEG(0x0a46));  /* 0185 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xa);  /* 018a add sp, 0xa */
  BP = POP();  /* 018d pop bp */
  CYC(3); RETF();  /* 018e retf  */
}

void fn_0a46_018f(void) {
  FN_ENTER(0x0a46018fu);
  PUSH(BP);  /* 018f push bp */
  BP = SP;  /* 0190 mov bp, sp */
  AX = RD16(DS,0xa078);  /* 0192 mov ax, word ptr [0xa078] */
  CX = RD16(DS,0xaf28);  /* 0195 mov cx, word ptr [0xaf28] */
  CX = op_neg16(CX);  /* 0199 neg cx */
  CX = op_sbb16(CX, CX);  /* 019b sbb cx, cx */
  CX = (uint16_t)(-CX);  /* 019d neg cx */
  AX = (uint16_t)(AX - CX);  /* 019f sub ax, cx */
  CX = RD16(DS,0xaf1e);  /* 01a1 mov cx, word ptr [0xaf1e] */
  CX = op_or16(CX, RD16(DS,0xaf1c));  /* 01a5 or cx, word ptr [0xaf1c] */
  CYC(11); if (!ZF) { goto L_01af; }  /* 01a9 jne 0x1af */
  CX = 0;  /* 01ab xor cx, cx */
  CYC(2); goto L_01b2;  /* 01ad jmp 0x1b2 */
 L_01af:
  CX = 0x1;  /* 01af mov cx, 1 */
  CYC(1);
 L_01b2:
  AX = op_add16(AX, CX);  /* 01b2 add ax, cx */
  BP = POP();  /* 01b4 pop bp */
  CYC(3); RETF();  /* 01b5 retf  */
}

void fn_0a46_01b6(void) {
  FN_ENTER(0x0a4601b6u);
  PUSH(BP);  /* 01b6 push bp */
  BP = SP;  /* 01b7 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 01b9 sub sp, 4 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 01bc mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 01bf mov ax, word ptr [bp + 6] */
  PUSH(AX);  /* 01c2 push ax */
  PUSH(DX);  /* 01c3 push dx */
  CYC(8); CALLF(fn_0a46_018f, 0x01c9, SEG(0x0a46));  /* 01c4 lcall 0xa46, 0x18f */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 01c9 cdq  */
  CX = DX;  /* 01ca mov cx, dx */
  BX = AX;  /* 01cc mov bx, ax */
  DX = POP();  /* 01ce pop dx */
  AX = POP();  /* 01cf pop ax */
  CYC(6); CALLF(fn_1041_0006, 0x01d5, SEG(0x0a46));  /* 01d0 lcall 0x1041, 6 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 01d5 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 01d8 mov word ptr [bp - 4], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 01db mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 01de mov ax, word ptr [bp - 4] */
  WR16(DS,0xaef2,op_add16(RD16(DS,0xaef2), AX));  /* 01e1 add word ptr [0xaef2], ax */
  WR16(DS,0xaef4,op_adc16(RD16(DS,0xaef4), DX));  /* 01e5 adc word ptr [0xaef4], dx */
  SP = BP;  /* 01e9 mov sp, bp */
  BP = POP();  /* 01eb pop bp */
  CYC(9); RETF();  /* 01ec retf  */
}

void fn_0a46_01ed(void) {
  FN_ENTER(0x0a4601edu);
  PUSH(BP);  /* 01ed push bp */
  BP = SP;  /* 01ee mov bp, sp */
  AX = RD16(DS,0xaf1e);  /* 01f0 mov ax, word ptr [0xaf1e] */
  AX = op_or16(AX, RD16(DS,0xaf1c));  /* 01f3 or ax, word ptr [0xaf1c] */
  CYC(5); if (!ZF) { goto L_01fd; }  /* 01f7 jne 0x1fd */
  AX = op_xor16(AX, AX);  /* 01f9 xor ax, ax */
  CYC(2); goto L_0200;  /* 01fb jmp 0x200 */
 L_01fd:
  AX = 0x1;  /* 01fd mov ax, 1 */
  CYC(1);
 L_0200:
  AX = op_inc16(AX);  /* 0200 inc ax */
  BP = POP();  /* 0201 pop bp */
  CYC(3); RETF();  /* 0202 retf  */
}

void fn_0a46_0203(void) {
  FN_ENTER(0x0a460203u);
  PUSH(BP);  /* 0203 push bp */
  BP = SP;  /* 0204 mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0206 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0209 mov ax, word ptr [bp + 6] */
  WR16(DS,0xaef2,op_add16(RD16(DS,0xaef2), AX));  /* 020c add word ptr [0xaef2], ax */
  WR16(DS,0xaef4,op_adc16(RD16(DS,0xaef4), DX));  /* 0210 adc word ptr [0xaef4], dx */
  BP = POP();  /* 0214 pop bp */
  CYC(8); RETF();  /* 0215 retf  */
}

void fn_0a46_0216(void) {
  FN_ENTER(0x0a460216u);
  PUSH(BP);  /* 0216 push bp */
  BP = SP;  /* 0217 mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0219 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 021c mov ax, word ptr [bp + 6] */
  PUSH(AX);  /* 021f push ax */
  PUSH(DX);  /* 0220 push dx */
  CYC(7); CALLF(fn_0a46_01ed, 0x0226, SEG(0x0a46));  /* 0221 lcall 0xa46, 0x1ed */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0226 cdq  */
  CX = DX;  /* 0227 mov cx, dx */
  BX = AX;  /* 0229 mov bx, ax */
  DX = POP();  /* 022b pop dx */
  AX = POP();  /* 022c pop ax */
  CYC(6); CALLF(fn_1041_0006, 0x0232, SEG(0x0a46));  /* 022d lcall 0x1041, 6 */
  WR16(DS,0xaeee,op_add16(RD16(DS,0xaeee), AX));  /* 0232 add word ptr [0xaeee], ax */
  WR16(DS,0xaef0,op_adc16(RD16(DS,0xaef0), DX));  /* 0236 adc word ptr [0xaef0], dx */
  BP = POP();  /* 023a pop bp */
  CYC(4); RETF();  /* 023b retf  */
}

void fn_0a46_023c(void) {
  FN_ENTER(0x0a46023cu);
  PUSH(BP);  /* 023c push bp */
  BP = SP;  /* 023d mov bp, sp */
  PUSH(SI);  /* 023f push si */
  CYC(3);
 L_0240:
  CYC(1); CALLF(fn_0a46_1cde, 0x0245, SEG(0x0a46));  /* 0240 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0245 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0240; }  /* 0247 jne 0x240 */
 L_0249:
  CYC(1); CALLF(fn_0a46_1dc0, 0x024e, SEG(0x0a46));  /* 0249 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 024e or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0249; }  /* 0250 jne 0x249 */
  AX = op_xor16(AX, AX);  /* 0252 xor ax, ax */
  PUSH(AX);  /* 0254 push ax */
  AL = 0x28;  /* 0255 mov al, 0x28 */
  PUSH(AX);  /* 0257 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x025d, SEG(0x0a46));  /* 0258 lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 025d add sp, 4 */
  SI = RD16(DS,0xaf04);  /* 0260 mov si, word ptr [0xaf04] */
  SI = (uint16_t)(SI + 0xf);  /* 0264 add si, 0xf */
  op_sub16(SI, 0x14);  /* 0267 cmp si, 0x14 */
  CYC(5); if ((!ZF&&SF==OF)) { goto L_0298; }  /* 026a jg 0x298 */
 L_026c:
  AX = 0x18;  /* 026c mov ax, 0x18 */
  PUSH(AX);  /* 026f push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0275, SEG(0x0a46));  /* 0270 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0275 inc sp */
  SP = op_inc16(SP);  /* 0276 inc sp */
  PUSH(SI);  /* 0277 push si */
  CYC(4); CALLF(fn_05e4_0002, 0x027d, SEG(0x0a46));  /* 0278 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 027d inc sp */
  SP = op_inc16(SP);  /* 027e inc sp */
  CYC(3); CALLF(fn_0890_000a, 0x0284, SEG(0x0a46));  /* 027f lcall 0x890, 0xa */
  AX = op_xor16(AX, AX);  /* 0284 xor ax, ax */
  PUSH(AX);  /* 0286 push ax */
  AL = 0xe;  /* 0287 mov al, 0xe */
  PUSH(AX);  /* 0289 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x028f, SEG(0x0a46));  /* 028a lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 028f add sp, 4 */
  SI = (uint16_t)(SI + 1);  /* 0292 inc si */
  op_sub16(SI, 0x14);  /* 0293 cmp si, 0x14 */
  CYC(4); if ((ZF||SF!=OF)) { POLL(); goto L_026c; }  /* 0296 jle 0x26c */
 L_0298:
  WR16(DS,0xaf04,0x6);  /* 0298 mov word ptr [0xaf04], 6 */
  WR16(DS,0xaf02,0x1);  /* 029e mov word ptr [0xaf02], 1 */
  AX = 0x5;  /* 02a4 mov ax, 5 */
  PUSH(AX);  /* 02a7 push ax */
  CYC(5); CALLF(fn_05e4_0002, 0x02ad, SEG(0x0a46));  /* 02a8 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 02ad inc sp */
  SP = (uint16_t)(SP + 1);  /* 02ae inc sp */
  AX = op_xor16(AX, AX);  /* 02af xor ax, ax */
  PUSH(AX);  /* 02b1 push ax */
  AL = 0x28;  /* 02b2 mov al, 0x28 */
  PUSH(AX);  /* 02b4 push ax */
  CYC(7); CALLF(fn_138e_0622, 0x02ba, SEG(0x0a46));  /* 02b5 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 02ba add sp, 4 */
  SI = POP();  /* 02bd pop si */
  BP = POP();  /* 02be pop bp */
  CYC(4); RETF();  /* 02bf retf  */
}

void fn_0a46_02c0(void) {
  FN_ENTER(0x0a4602c0u);
  PUSH(BP);  /* 02c0 push bp */
  BP = SP;  /* 02c1 mov bp, sp */
  AX = RD16(DS,0xa078);  /* 02c3 mov ax, word ptr [0xa078] */
  CX = RD16(DS,0xaf28);  /* 02c6 mov cx, word ptr [0xaf28] */
  CX = op_neg16(CX);  /* 02ca neg cx */
  CX = op_sbb16(CX, CX);  /* 02cc sbb cx, cx */
  CX = (uint16_t)(-CX);  /* 02ce neg cx */
  AX = (uint16_t)(AX - CX);  /* 02d0 sub ax, cx */
  op_sub16(AX, 0x1);  /* 02d2 cmp ax, 1 */
  CYC(10); if (ZF) { goto L_02da; }  /* 02d5 je 0x2da */
  CYC(1); goto L_0654;  /* 02d7 jmp 0x654 */
 L_02da:
  PUSH(DS);  /* 02da push ds */
  AX = 0x40c;  /* 02db mov ax, 0x40c */
  PUSH(AX);  /* 02de push ax */
  PUSH(DS);  /* 02df push ds */
  AX = 0xaf6e;  /* 02e0 mov ax, 0xaf6e */
  PUSH(AX);  /* 02e3 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x02e9, SEG(0x0a46));  /* 02e4 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 02e9 add sp, 8 */
  PUSH(DS);  /* 02ec push ds */
  AX = 0x418;  /* 02ed mov ax, 0x418 */
  PUSH(AX);  /* 02f0 push ax */
  PUSH(DS);  /* 02f1 push ds */
  AX = 0xaf7a;  /* 02f2 mov ax, 0xaf7a */
  PUSH(AX);  /* 02f5 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x02fb, SEG(0x0a46));  /* 02f6 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 02fb add sp, 8 */
  CYC(1);
 L_02fe:
  CYC(1); CALLF(fn_0a46_1cde, 0x0303, SEG(0x0a46));  /* 02fe lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0303 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_02fe; }  /* 0305 jne 0x2fe */
 L_0307:
  CYC(1); CALLF(fn_0a46_1dc0, 0x030c, SEG(0x0a46));  /* 0307 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 030c or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0307; }  /* 030e jne 0x307 */
  AX = 0x7;  /* 0310 mov ax, 7 */
  PUSH(AX);  /* 0313 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0319, SEG(0x0a46));  /* 0314 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0319 inc sp */
  SP = (uint16_t)(SP + 1);  /* 031a inc sp */
  AX = op_xor16(AX, AX);  /* 031b xor ax, ax */
  PUSH(AX);  /* 031d push ax */
  AL = 0x4;  /* 031e mov al, 4 */
  PUSH(AX);  /* 0320 push ax */
  CYC(7); CALLF(fn_138e_0622, 0x0326, SEG(0x0a46));  /* 0321 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0326 add sp, 4 */
  PUSH(DS);  /* 0329 push ds */
  AX = 0x424;  /* 032a mov ax, 0x424 */
  PUSH(AX);  /* 032d push ax */
  PUSH(DS);  /* 032e push ds */
  AX = 0xaf6e;  /* 032f mov ax, 0xaf6e */
  PUSH(AX);  /* 0332 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0338, SEG(0x0a46));  /* 0333 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0338 add sp, 8 */
  PUSH(DS);  /* 033b push ds */
  AX = 0x430;  /* 033c mov ax, 0x430 */
  PUSH(AX);  /* 033f push ax */
  PUSH(DS);  /* 0340 push ds */
  AX = 0xaf7a;  /* 0341 mov ax, 0xaf7a */
  PUSH(AX);  /* 0344 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x034a, SEG(0x0a46));  /* 0345 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 034a add sp, 8 */
  CYC(1);
 L_034d:
  CYC(1); CALLF(fn_0a46_1cde, 0x0352, SEG(0x0a46));  /* 034d lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0352 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_034d; }  /* 0354 jne 0x34d */
 L_0356:
  CYC(1); CALLF(fn_0a46_1dc0, 0x035b, SEG(0x0a46));  /* 0356 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 035b or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0356; }  /* 035d jne 0x356 */
  AX = 0x7;  /* 035f mov ax, 7 */
  PUSH(AX);  /* 0362 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0368, SEG(0x0a46));  /* 0363 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0368 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0369 inc sp */
  AX = op_xor16(AX, AX);  /* 036a xor ax, ax */
  PUSH(AX);  /* 036c push ax */
  AL = 0x4;  /* 036d mov al, 4 */
  PUSH(AX);  /* 036f push ax */
  CYC(7); CALLF(fn_138e_0622, 0x0375, SEG(0x0a46));  /* 0370 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0375 add sp, 4 */
  PUSH(DS);  /* 0378 push ds */
  AX = 0x43c;  /* 0379 mov ax, 0x43c */
  PUSH(AX);  /* 037c push ax */
  PUSH(DS);  /* 037d push ds */
  AX = 0xaf6e;  /* 037e mov ax, 0xaf6e */
  PUSH(AX);  /* 0381 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0387, SEG(0x0a46));  /* 0382 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0387 add sp, 8 */
  PUSH(DS);  /* 038a push ds */
  AX = 0x448;  /* 038b mov ax, 0x448 */
  PUSH(AX);  /* 038e push ax */
  PUSH(DS);  /* 038f push ds */
  AX = 0xaf7a;  /* 0390 mov ax, 0xaf7a */
  PUSH(AX);  /* 0393 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0399, SEG(0x0a46));  /* 0394 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0399 add sp, 8 */
  CYC(1);
 L_039c:
  CYC(1); CALLF(fn_0a46_1cde, 0x03a1, SEG(0x0a46));  /* 039c lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 03a1 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_039c; }  /* 03a3 jne 0x39c */
 L_03a5:
  CYC(1); CALLF(fn_0a46_1dc0, 0x03aa, SEG(0x0a46));  /* 03a5 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 03aa or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_03a5; }  /* 03ac jne 0x3a5 */
  AX = 0x7;  /* 03ae mov ax, 7 */
  PUSH(AX);  /* 03b1 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x03b7, SEG(0x0a46));  /* 03b2 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 03b7 inc sp */
  SP = (uint16_t)(SP + 1);  /* 03b8 inc sp */
  AX = op_xor16(AX, AX);  /* 03b9 xor ax, ax */
  PUSH(AX);  /* 03bb push ax */
  AL = 0x4;  /* 03bc mov al, 4 */
  PUSH(AX);  /* 03be push ax */
  CYC(7); CALLF(fn_138e_0622, 0x03c4, SEG(0x0a46));  /* 03bf lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 03c4 add sp, 4 */
  PUSH(DS);  /* 03c7 push ds */
  AX = 0x454;  /* 03c8 mov ax, 0x454 */
  PUSH(AX);  /* 03cb push ax */
  PUSH(DS);  /* 03cc push ds */
  AX = 0xaf6e;  /* 03cd mov ax, 0xaf6e */
  PUSH(AX);  /* 03d0 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x03d6, SEG(0x0a46));  /* 03d1 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 03d6 add sp, 8 */
  PUSH(DS);  /* 03d9 push ds */
  AX = 0x460;  /* 03da mov ax, 0x460 */
  PUSH(AX);  /* 03dd push ax */
  PUSH(DS);  /* 03de push ds */
  AX = 0xaf7a;  /* 03df mov ax, 0xaf7a */
  PUSH(AX);  /* 03e2 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x03e8, SEG(0x0a46));  /* 03e3 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 03e8 add sp, 8 */
  CYC(1);
 L_03eb:
  CYC(1); CALLF(fn_0a46_1cde, 0x03f0, SEG(0x0a46));  /* 03eb lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 03f0 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_03eb; }  /* 03f2 jne 0x3eb */
 L_03f4:
  CYC(1); CALLF(fn_0a46_1dc0, 0x03f9, SEG(0x0a46));  /* 03f4 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 03f9 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_03f4; }  /* 03fb jne 0x3f4 */
  AX = 0x7;  /* 03fd mov ax, 7 */
  PUSH(AX);  /* 0400 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0406, SEG(0x0a46));  /* 0401 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0406 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0407 inc sp */
  AX = op_xor16(AX, AX);  /* 0408 xor ax, ax */
  PUSH(AX);  /* 040a push ax */
  AL = 0x4;  /* 040b mov al, 4 */
  PUSH(AX);  /* 040d push ax */
  CYC(7); CALLF(fn_138e_0622, 0x0413, SEG(0x0a46));  /* 040e lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0413 add sp, 4 */
  PUSH(DS);  /* 0416 push ds */
  AX = 0x46c;  /* 0417 mov ax, 0x46c */
  PUSH(AX);  /* 041a push ax */
  PUSH(DS);  /* 041b push ds */
  AX = 0xaf6e;  /* 041c mov ax, 0xaf6e */
  PUSH(AX);  /* 041f push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0425, SEG(0x0a46));  /* 0420 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0425 add sp, 8 */
  PUSH(DS);  /* 0428 push ds */
  AX = 0x478;  /* 0429 mov ax, 0x478 */
  PUSH(AX);  /* 042c push ax */
  PUSH(DS);  /* 042d push ds */
  AX = 0xaf7a;  /* 042e mov ax, 0xaf7a */
  PUSH(AX);  /* 0431 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0437, SEG(0x0a46));  /* 0432 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0437 add sp, 8 */
  CYC(1);
 L_043a:
  CYC(1); CALLF(fn_0a46_1cde, 0x043f, SEG(0x0a46));  /* 043a lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 043f or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_043a; }  /* 0441 jne 0x43a */
 L_0443:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0448, SEG(0x0a46));  /* 0443 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0448 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0443; }  /* 044a jne 0x443 */
  AX = 0x7;  /* 044c mov ax, 7 */
  PUSH(AX);  /* 044f push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0455, SEG(0x0a46));  /* 0450 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0455 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0456 inc sp */
  AX = op_xor16(AX, AX);  /* 0457 xor ax, ax */
  PUSH(AX);  /* 0459 push ax */
  AL = 0x4;  /* 045a mov al, 4 */
  PUSH(AX);  /* 045c push ax */
  CYC(7); CALLF(fn_138e_0622, 0x0462, SEG(0x0a46));  /* 045d lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0462 add sp, 4 */
  PUSH(DS);  /* 0465 push ds */
  AX = 0x484;  /* 0466 mov ax, 0x484 */
  PUSH(AX);  /* 0469 push ax */
  PUSH(DS);  /* 046a push ds */
  AX = 0xaf6e;  /* 046b mov ax, 0xaf6e */
  PUSH(AX);  /* 046e push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0474, SEG(0x0a46));  /* 046f lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0474 add sp, 8 */
  PUSH(DS);  /* 0477 push ds */
  AX = 0x490;  /* 0478 mov ax, 0x490 */
  PUSH(AX);  /* 047b push ax */
  PUSH(DS);  /* 047c push ds */
  AX = 0xaf7a;  /* 047d mov ax, 0xaf7a */
  PUSH(AX);  /* 0480 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0486, SEG(0x0a46));  /* 0481 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0486 add sp, 8 */
  CYC(1);
 L_0489:
  CYC(1); CALLF(fn_0a46_1cde, 0x048e, SEG(0x0a46));  /* 0489 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 048e or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0489; }  /* 0490 jne 0x489 */
 L_0492:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0497, SEG(0x0a46));  /* 0492 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0497 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0492; }  /* 0499 jne 0x492 */
  AX = 0x7;  /* 049b mov ax, 7 */
  PUSH(AX);  /* 049e push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x04a4, SEG(0x0a46));  /* 049f lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 04a4 inc sp */
  SP = (uint16_t)(SP + 1);  /* 04a5 inc sp */
  AX = op_xor16(AX, AX);  /* 04a6 xor ax, ax */
  PUSH(AX);  /* 04a8 push ax */
  AL = 0x4;  /* 04a9 mov al, 4 */
  PUSH(AX);  /* 04ab push ax */
  CYC(7); CALLF(fn_138e_0622, 0x04b1, SEG(0x0a46));  /* 04ac lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 04b1 add sp, 4 */
  PUSH(DS);  /* 04b4 push ds */
  AX = 0x49c;  /* 04b5 mov ax, 0x49c */
  PUSH(AX);  /* 04b8 push ax */
  PUSH(DS);  /* 04b9 push ds */
  AX = 0xaf6e;  /* 04ba mov ax, 0xaf6e */
  PUSH(AX);  /* 04bd push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x04c3, SEG(0x0a46));  /* 04be lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 04c3 add sp, 8 */
  PUSH(DS);  /* 04c6 push ds */
  AX = 0x4a8;  /* 04c7 mov ax, 0x4a8 */
  PUSH(AX);  /* 04ca push ax */
  PUSH(DS);  /* 04cb push ds */
  AX = 0xaf7a;  /* 04cc mov ax, 0xaf7a */
  PUSH(AX);  /* 04cf push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x04d5, SEG(0x0a46));  /* 04d0 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 04d5 add sp, 8 */
  CYC(1);
 L_04d8:
  CYC(1); CALLF(fn_0a46_1cde, 0x04dd, SEG(0x0a46));  /* 04d8 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 04dd or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_04d8; }  /* 04df jne 0x4d8 */
 L_04e1:
  CYC(1); CALLF(fn_0a46_1dc0, 0x04e6, SEG(0x0a46));  /* 04e1 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 04e6 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_04e1; }  /* 04e8 jne 0x4e1 */
  AX = 0x7;  /* 04ea mov ax, 7 */
  PUSH(AX);  /* 04ed push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x04f3, SEG(0x0a46));  /* 04ee lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 04f3 inc sp */
  SP = (uint16_t)(SP + 1);  /* 04f4 inc sp */
  AX = op_xor16(AX, AX);  /* 04f5 xor ax, ax */
  PUSH(AX);  /* 04f7 push ax */
  AL = 0x4;  /* 04f8 mov al, 4 */
  PUSH(AX);  /* 04fa push ax */
  CYC(7); CALLF(fn_138e_0622, 0x0500, SEG(0x0a46));  /* 04fb lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0500 add sp, 4 */
  PUSH(DS);  /* 0503 push ds */
  AX = 0x4b4;  /* 0504 mov ax, 0x4b4 */
  PUSH(AX);  /* 0507 push ax */
  PUSH(DS);  /* 0508 push ds */
  AX = 0xaf6e;  /* 0509 mov ax, 0xaf6e */
  PUSH(AX);  /* 050c push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0512, SEG(0x0a46));  /* 050d lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0512 add sp, 8 */
  PUSH(DS);  /* 0515 push ds */
  AX = 0x4c0;  /* 0516 mov ax, 0x4c0 */
  PUSH(AX);  /* 0519 push ax */
  PUSH(DS);  /* 051a push ds */
  AX = 0xaf7a;  /* 051b mov ax, 0xaf7a */
  PUSH(AX);  /* 051e push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0524, SEG(0x0a46));  /* 051f lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0524 add sp, 8 */
  CYC(1);
 L_0527:
  CYC(1); CALLF(fn_0a46_1cde, 0x052c, SEG(0x0a46));  /* 0527 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 052c or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0527; }  /* 052e jne 0x527 */
 L_0530:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0535, SEG(0x0a46));  /* 0530 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0535 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0530; }  /* 0537 jne 0x530 */
  AX = 0x7;  /* 0539 mov ax, 7 */
  PUSH(AX);  /* 053c push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0542, SEG(0x0a46));  /* 053d lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0542 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0543 inc sp */
  AX = op_xor16(AX, AX);  /* 0544 xor ax, ax */
  PUSH(AX);  /* 0546 push ax */
  AL = 0x4;  /* 0547 mov al, 4 */
  PUSH(AX);  /* 0549 push ax */
  CYC(7); CALLF(fn_138e_0622, 0x054f, SEG(0x0a46));  /* 054a lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 054f add sp, 4 */
  PUSH(DS);  /* 0552 push ds */
  AX = 0x4cc;  /* 0553 mov ax, 0x4cc */
  PUSH(AX);  /* 0556 push ax */
  PUSH(DS);  /* 0557 push ds */
  AX = 0xaf6e;  /* 0558 mov ax, 0xaf6e */
  PUSH(AX);  /* 055b push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0561, SEG(0x0a46));  /* 055c lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0561 add sp, 8 */
  PUSH(DS);  /* 0564 push ds */
  AX = 0x4d8;  /* 0565 mov ax, 0x4d8 */
  PUSH(AX);  /* 0568 push ax */
  PUSH(DS);  /* 0569 push ds */
  AX = 0xaf7a;  /* 056a mov ax, 0xaf7a */
  PUSH(AX);  /* 056d push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0573, SEG(0x0a46));  /* 056e lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0573 add sp, 8 */
  CYC(1);
 L_0576:
  CYC(1); CALLF(fn_0a46_1cde, 0x057b, SEG(0x0a46));  /* 0576 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 057b or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0576; }  /* 057d jne 0x576 */
 L_057f:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0584, SEG(0x0a46));  /* 057f lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0584 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_057f; }  /* 0586 jne 0x57f */
  AX = 0x7;  /* 0588 mov ax, 7 */
  PUSH(AX);  /* 058b push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0591, SEG(0x0a46));  /* 058c lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0591 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0592 inc sp */
  AX = op_xor16(AX, AX);  /* 0593 xor ax, ax */
  PUSH(AX);  /* 0595 push ax */
  AL = 0x4;  /* 0596 mov al, 4 */
  PUSH(AX);  /* 0598 push ax */
  CYC(7); CALLF(fn_138e_0622, 0x059e, SEG(0x0a46));  /* 0599 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 059e add sp, 4 */
  PUSH(DS);  /* 05a1 push ds */
  AX = 0x4e4;  /* 05a2 mov ax, 0x4e4 */
  PUSH(AX);  /* 05a5 push ax */
  PUSH(DS);  /* 05a6 push ds */
  AX = 0xaf6e;  /* 05a7 mov ax, 0xaf6e */
  PUSH(AX);  /* 05aa push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x05b0, SEG(0x0a46));  /* 05ab lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 05b0 add sp, 8 */
  PUSH(DS);  /* 05b3 push ds */
  AX = 0x4f0;  /* 05b4 mov ax, 0x4f0 */
  PUSH(AX);  /* 05b7 push ax */
  PUSH(DS);  /* 05b8 push ds */
  AX = 0xaf7a;  /* 05b9 mov ax, 0xaf7a */
  PUSH(AX);  /* 05bc push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x05c2, SEG(0x0a46));  /* 05bd lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 05c2 add sp, 8 */
  CYC(1);
 L_05c5:
  CYC(1); CALLF(fn_0a46_1cde, 0x05ca, SEG(0x0a46));  /* 05c5 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 05ca or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_05c5; }  /* 05cc jne 0x5c5 */
 L_05ce:
  CYC(1); CALLF(fn_0a46_1dc0, 0x05d3, SEG(0x0a46));  /* 05ce lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 05d3 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_05ce; }  /* 05d5 jne 0x5ce */
  AX = 0x7;  /* 05d7 mov ax, 7 */
  PUSH(AX);  /* 05da push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x05e0, SEG(0x0a46));  /* 05db lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 05e0 inc sp */
  SP = (uint16_t)(SP + 1);  /* 05e1 inc sp */
  AX = op_xor16(AX, AX);  /* 05e2 xor ax, ax */
  PUSH(AX);  /* 05e4 push ax */
  AL = 0x4;  /* 05e5 mov al, 4 */
  PUSH(AX);  /* 05e7 push ax */
  CYC(7); CALLF(fn_138e_0622, 0x05ed, SEG(0x0a46));  /* 05e8 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 05ed add sp, 4 */
  PUSH(DS);  /* 05f0 push ds */
  AX = 0x4fc;  /* 05f1 mov ax, 0x4fc */
  PUSH(AX);  /* 05f4 push ax */
  PUSH(DS);  /* 05f5 push ds */
  AX = 0xaf6e;  /* 05f6 mov ax, 0xaf6e */
  PUSH(AX);  /* 05f9 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x05ff, SEG(0x0a46));  /* 05fa lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 05ff add sp, 8 */
  PUSH(DS);  /* 0602 push ds */
  AX = 0x508;  /* 0603 mov ax, 0x508 */
  PUSH(AX);  /* 0606 push ax */
  PUSH(DS);  /* 0607 push ds */
  AX = 0xaf7a;  /* 0608 mov ax, 0xaf7a */
  PUSH(AX);  /* 060b push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0611, SEG(0x0a46));  /* 060c lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0611 add sp, 8 */
  CYC(1);
 L_0614:
  CYC(1); CALLF(fn_0a46_1cde, 0x0619, SEG(0x0a46));  /* 0614 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0619 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0614; }  /* 061b jne 0x614 */
 L_061d:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0622, SEG(0x0a46));  /* 061d lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0622 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_061d; }  /* 0624 jne 0x61d */
  AX = 0x7;  /* 0626 mov ax, 7 */
  PUSH(AX);  /* 0629 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x062f, SEG(0x0a46));  /* 062a lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 062f inc sp */
  SP = (uint16_t)(SP + 1);  /* 0630 inc sp */
  AX = op_xor16(AX, AX);  /* 0631 xor ax, ax */
  PUSH(AX);  /* 0633 push ax */
  AL = 0x5a;  /* 0634 mov al, 0x5a */
  PUSH(AX);  /* 0636 push ax */
  CYC(7); CALLF(fn_138e_0622, 0x063c, SEG(0x0a46));  /* 0637 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 063c add sp, 4 */
  CYC(2); CALLF(fn_0a46_0780, 0x0644, SEG(0x0a46));  /* 063f lcall 0xa46, 0x780 */
  AX = op_xor16(AX, AX);  /* 0644 xor ax, ax */
  PUSH(AX);  /* 0646 push ax */
  AL = 0x14;  /* 0647 mov al, 0x14 */
  PUSH(AX);  /* 0649 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x064f, SEG(0x0a46));  /* 064a lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 064f add sp, 4 */
  CYC(2); goto L_0684;  /* 0652 jmp 0x684 */
 L_0654:
  AX = 0x11;  /* 0654 mov ax, 0x11 */
  PUSH(AX);  /* 0657 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x065d, SEG(0x0a46));  /* 0658 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 065d inc sp */
  SP = op_inc16(SP);  /* 065e inc sp */
  CYC(3); CALLF(fn_0a46_0d46, 0x0664, SEG(0x0a46));  /* 065f lcall 0xa46, 0xd46 */
  DX = RD16(DS,0xaef0);  /* 0664 mov dx, word ptr [0xaef0] */
  AX = RD16(DS,0xaeee);  /* 0668 mov ax, word ptr [0xaeee] */
  PUSH(AX);  /* 066b push ax */
  PUSH(DX);  /* 066c push dx */
  AX = RD16(DS,0xaef6);  /* 066d mov ax, word ptr [0xaef6] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0670 cdq  */
  CX = DX;  /* 0671 mov cx, dx */
  BX = AX;  /* 0673 mov bx, ax */
  DX = POP();  /* 0675 pop dx */
  AX = POP();  /* 0676 pop ax */
  CYC(11); CALLF(fn_1041_0006, 0x067c, SEG(0x0a46));  /* 0677 lcall 0x1041, 6 */
  WR16(DS,0xaef2,op_add16(RD16(DS,0xaef2), AX));  /* 067c add word ptr [0xaef2], ax */
  WR16(DS,0xaef4,op_adc16(RD16(DS,0xaef4), DX));  /* 0680 adc word ptr [0xaef4], dx */
  CYC(2);
 L_0684:
  BP = POP();  /* 0684 pop bp */
  CYC(2); RETF();  /* 0685 retf  */
}

void fn_0a46_0686(void) {
  FN_ENTER(0x0a460686u);
  PUSH(BP);  /* 0686 push bp */
  BP = SP;  /* 0687 mov bp, sp */
  AX = RD16(DS,0xa2c0);  /* 0689 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 068c cmp ax, word ptr [0xa2be] */
  CYC(5); if ((SF!=OF)) { goto L_06e4; }  /* 0690 jl 0x6e4 */
  op_sub16(RD16(DS,0xaf3a), 0x0);  /* 0692 cmp word ptr [0xaf3a], 0 */
  CYC(2); if (ZF) { goto L_06a4; }  /* 0697 je 0x6a4 */
  AX = 0x1e;  /* 0699 mov ax, 0x1e */
  PUSH(AX);  /* 069c push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x06a2, SEG(0x0a46));  /* 069d lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 06a2 inc sp */
  SP = op_inc16(SP);  /* 06a3 inc sp */
  CYC(2);
 L_06a4:
  WR16(DS,0xaeee,0x0);  /* 06a4 mov word ptr [0xaeee], 0 */
  WR16(DS,0xaef0,0x0);  /* 06aa mov word ptr [0xaef0], 0 */
  WR16(DS,0xaef6,0x1);  /* 06b0 mov word ptr [0xaef6], 1 */
  AX = 0x19;  /* 06b6 mov ax, 0x19 */
  PUSH(AX);  /* 06b9 push ax */
  CYC(6); CALLF(fn_05e4_00ca, 0x06bf, SEG(0x0a46));  /* 06ba lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 06bf inc sp */
  SP = op_inc16(SP);  /* 06c0 inc sp */
  AX = 0x1a;  /* 06c1 mov ax, 0x1a */
  PUSH(AX);  /* 06c4 push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x06ca, SEG(0x0a46));  /* 06c5 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 06ca inc sp */
  SP = op_inc16(SP);  /* 06cb inc sp */
  AX = 0x1b;  /* 06cc mov ax, 0x1b */
  PUSH(AX);  /* 06cf push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x06d5, SEG(0x0a46));  /* 06d0 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 06d5 inc sp */
  SP = op_inc16(SP);  /* 06d6 inc sp */
  AX = 0x1c;  /* 06d7 mov ax, 0x1c */
  PUSH(AX);  /* 06da push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x06e0, SEG(0x0a46));  /* 06db lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 06e0 inc sp */
  SP = op_inc16(SP);  /* 06e1 inc sp */
  BP = POP();  /* 06e2 pop bp */
  CYC(4); RETF();  /* 06e3 retf  */
 L_06e4:
  AX = 0xd;  /* 06e4 mov ax, 0xd */
  PUSH(AX);  /* 06e7 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x06ed, SEG(0x0a46));  /* 06e8 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 06ed inc sp */
  SP = (uint16_t)(SP + 1);  /* 06ee inc sp */
  AX = op_xor16(AX, AX);  /* 06ef xor ax, ax */
  PUSH(AX);  /* 06f1 push ax */
  AL = 0x78;  /* 06f2 mov al, 0x78 */
  PUSH(AX);  /* 06f4 push ax */
  CYC(7); CALLF(fn_138e_0622, 0x06fa, SEG(0x0a46));  /* 06f5 lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 06fa add sp, 4 */
  op_sub16(RD16(DS,0xaf3a), 0x0);  /* 06fd cmp word ptr [0xaf3a], 0 */
  CYC(3); if (ZF) { goto L_0721; }  /* 0702 je 0x721 */
  op_sub16(RD16(DS,0xaf34), 0x0);  /* 0704 cmp word ptr [0xaf34], 0 */
  CYC(2); if (!ZF) { goto L_0721; }  /* 0709 jne 0x721 */
  op_sub16(RD16(DS,0xaf24), 0x0);  /* 070b cmp word ptr [0xaf24], 0 */
  CYC(2); if (!ZF) { goto L_0721; }  /* 0710 jne 0x721 */
  WR16(DS,0xaef6,op_inc16(RD16(DS,0xaef6)));  /* 0712 inc word ptr [0xaef6] */
  AX = 0x1e;  /* 0716 mov ax, 0x1e */
  PUSH(AX);  /* 0719 push ax */
  CYC(4); CALLF(fn_05e4_00ca, 0x071f, SEG(0x0a46));  /* 071a lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 071f inc sp */
  SP = op_inc16(SP);  /* 0720 inc sp */
  CYC(2);
 L_0721:
  CYC(1); CALLF(fn_0a46_0780, 0x0726, SEG(0x0a46));  /* 0721 lcall 0xa46, 0x780 */
  op_sub16(RD16(DS,0xaf3a), 0x0);  /* 0726 cmp word ptr [0xaf3a], 0 */
  CYC(2); if (ZF) { goto L_0740; }  /* 072b je 0x740 */
  WR16(DS,0xaf3a,0x0);  /* 072d mov word ptr [0xaf3a], 0 */
  AX = 0x1e;  /* 0733 mov ax, 0x1e */
  PUSH(AX);  /* 0736 push ax */
  CYC(4); CALLF(fn_05e4_00ca, 0x073c, SEG(0x0a46));  /* 0737 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 073c inc sp */
  SP = op_inc16(SP);  /* 073d inc sp */
  CYC(3); goto L_074c;  /* 073e jmp 0x74c */
 L_0740:
  WR16(DS,0xaeee,0x0);  /* 0740 mov word ptr [0xaeee], 0 */
  WR16(DS,0xaef0,0x0);  /* 0746 mov word ptr [0xaef0], 0 */
  CYC(2);
 L_074c:
  WR16(DS,0xaef6,0x1);  /* 074c mov word ptr [0xaef6], 1 */
  AX = 0x19;  /* 0752 mov ax, 0x19 */
  PUSH(AX);  /* 0755 push ax */
  CYC(4); CALLF(fn_05e4_00ca, 0x075b, SEG(0x0a46));  /* 0756 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 075b inc sp */
  SP = op_inc16(SP);  /* 075c inc sp */
  AX = 0x1a;  /* 075d mov ax, 0x1a */
  PUSH(AX);  /* 0760 push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x0766, SEG(0x0a46));  /* 0761 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0766 inc sp */
  SP = op_inc16(SP);  /* 0767 inc sp */
  AX = 0x1b;  /* 0768 mov ax, 0x1b */
  PUSH(AX);  /* 076b push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x0771, SEG(0x0a46));  /* 076c lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0771 inc sp */
  SP = op_inc16(SP);  /* 0772 inc sp */
  AX = 0x1c;  /* 0773 mov ax, 0x1c */
  PUSH(AX);  /* 0776 push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x077c, SEG(0x0a46));  /* 0777 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 077c inc sp */
  SP = op_inc16(SP);  /* 077d inc sp */
  BP = POP();  /* 077e pop bp */
  CYC(4); RETF();  /* 077f retf  */
}

void fn_0a46_0780(void) {
  FN_ENTER(0x0a460780u);
  PUSH(BP);  /* 0780 push bp */
  BP = SP;  /* 0781 mov bp, sp */
  SP = op_sub16(SP, 0x28);  /* 0783 sub sp, 0x28 */
  PUSH(SI);  /* 0786 push si */
  DX = RD16(DS,0x198c);  /* 0787 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 078b mov ax, word ptr [0x198a] */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 078e mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0791 mov word ptr [bp - 0x1c], ax */
  PUSH(DS);  /* 0794 push ds */
  AX = 0x514;  /* 0795 mov ax, 0x514 */
  PUSH(AX);  /* 0798 push ax */
  PUSH(DS);  /* 0799 push ds */
  AX = 0xaf6e;  /* 079a mov ax, 0xaf6e */
  PUSH(AX);  /* 079d push ax */
  CYC(15); CALLF(fn_1845_00c2, 0x07a3, SEG(0x0a46));  /* 079e lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 07a3 add sp, 8 */
  PUSH(RD16(DS,0xaef0));  /* 07a6 push word ptr [0xaef0] */
  PUSH(RD16(DS,0xaeee));  /* 07aa push word ptr [0xaeee] */
  PUSH(DS);  /* 07ae push ds */
  AX = 0x520;  /* 07af mov ax, 0x520 */
  PUSH(AX);  /* 07b2 push ax */
  PUSH(DS);  /* 07b3 push ds */
  AX = 0xaf7a;  /* 07b4 mov ax, 0xaf7a */
  PUSH(AX);  /* 07b7 push ax */
  CYC(10); CALLF(fn_1845_00c2, 0x07bd, SEG(0x0a46));  /* 07b8 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 07bd add sp, 0xc */
  CYC(1);
 L_07c0:
  CYC(1); CALLF(fn_0a46_1cde, 0x07c5, SEG(0x0a46));  /* 07c0 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 07c5 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_07c0; }  /* 07c7 jne 0x7c0 */
 L_07c9:
  CYC(1); CALLF(fn_0a46_1dc0, 0x07ce, SEG(0x0a46));  /* 07c9 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 07ce or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_07c9; }  /* 07d0 jne 0x7c9 */
  AX = op_xor16(AX, AX);  /* 07d2 xor ax, ax */
  PUSH(AX);  /* 07d4 push ax */
  AL = 0x3c;  /* 07d5 mov al, 0x3c */
  PUSH(AX);  /* 07d7 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x07dd, SEG(0x0a46));  /* 07d8 lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 07dd add sp, 4 */
  SI = 0x2;  /* 07e0 mov si, 2 */
  op_sub16(RD16(DS,0xaef6), 0x2);  /* 07e3 cmp word ptr [0xaef6], 2 */
  CYC(4); if ((SF==OF)) { goto L_07ed; }  /* 07e8 jge 0x7ed */
  CYC(1); goto L_0926;  /* 07ea jmp 0x926 */
 L_07ed:
  AX = 0x526;  /* 07ed mov ax, 0x526 */
  CX = DS;  /* 07f0 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x16),CX);  /* 07f2 mov word ptr [bp - 0x16], cx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 07f5 mov word ptr [bp - 0x18], ax */
  AX = 0x534;  /* 07f8 mov ax, 0x534 */
  CX = DS;  /* 07fb mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x12),CX);  /* 07fd mov word ptr [bp - 0x12], cx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0800 mov word ptr [bp - 0x14], ax */
  AX = 0x542;  /* 0803 mov ax, 0x542 */
  CX = DS;  /* 0806 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 0808 mov word ptr [bp - 0xe], cx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 080b mov word ptr [bp - 0x10], ax */
  AX = 0x550;  /* 080e mov ax, 0x550 */
  CX = DS;  /* 0811 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0813 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0816 mov word ptr [bp - 0xc], ax */
  AX = 0x55d;  /* 0819 mov ax, 0x55d */
  CX = DS;  /* 081c mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 081e mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0821 mov word ptr [bp - 8], ax */
  CYC(20);
 L_0824:
  AX = 0x11;  /* 0824 mov ax, 0x11 */
  PUSH(AX);  /* 0827 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x082d, SEG(0x0a46));  /* 0828 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 082d inc sp */
  SP = (uint16_t)(SP + 1);  /* 082e inc sp */
  PUSH(SI);  /* 082f push si */
  AX = SI;  /* 0830 mov ax, si */
  AX = op_dec16(AX);  /* 0832 dec ax */
  PUSH(AX);  /* 0833 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 0834 push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 0837 push word ptr [bp - 0x18] */
  PUSH(DS);  /* 083a push ds */
  AX = 0xaf6e;  /* 083b mov ax, 0xaf6e */
  PUSH(AX);  /* 083e push ax */
  CYC(12); CALLF(fn_1845_00c2, 0x0844, SEG(0x0a46));  /* 083f lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 0844 add sp, 0xc */
  CYC(1);
 L_0847:
  CYC(1); CALLF(fn_0a46_1cde, 0x084c, SEG(0x0a46));  /* 0847 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 084c or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0847; }  /* 084e jne 0x847 */
  AX = op_xor16(AX, AX);  /* 0850 xor ax, ax */
  PUSH(AX);  /* 0852 push ax */
  AL = 0x2;  /* 0853 mov al, 2 */
  PUSH(AX);  /* 0855 push ax */
  CYC(5); CALLF(fn_138e_066a, 0x085b, SEG(0x0a46));  /* 0856 lcall 0x138e, 0x66a */
  SP = op_add16(SP, 0x4);  /* 085b add sp, 4 */
  PUSH(SI);  /* 085e push si */
  AX = SI;  /* 085f mov ax, si */
  AX = op_dec16(AX);  /* 0861 dec ax */
  PUSH(AX);  /* 0862 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0863 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0866 push word ptr [bp - 0x14] */
  PUSH(DS);  /* 0869 push ds */
  AX = 0xaf6e;  /* 086a mov ax, 0xaf6e */
  PUSH(AX);  /* 086d push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x0873, SEG(0x0a46));  /* 086e lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 0873 add sp, 0xc */
  CYC(1);
 L_0876:
  CYC(1); CALLF(fn_0a46_1cde, 0x087b, SEG(0x0a46));  /* 0876 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 087b or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0876; }  /* 087d jne 0x876 */
  AX = op_xor16(AX, AX);  /* 087f xor ax, ax */
  PUSH(AX);  /* 0881 push ax */
  AL = 0x2;  /* 0882 mov al, 2 */
  PUSH(AX);  /* 0884 push ax */
  CYC(5); CALLF(fn_138e_066a, 0x088a, SEG(0x0a46));  /* 0885 lcall 0x138e, 0x66a */
  SP = op_add16(SP, 0x4);  /* 088a add sp, 4 */
  PUSH(SI);  /* 088d push si */
  AX = SI;  /* 088e mov ax, si */
  AX = op_dec16(AX);  /* 0890 dec ax */
  PUSH(AX);  /* 0891 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0892 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0895 push word ptr [bp - 0x10] */
  PUSH(DS);  /* 0898 push ds */
  AX = 0xaf6e;  /* 0899 mov ax, 0xaf6e */
  PUSH(AX);  /* 089c push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x08a2, SEG(0x0a46));  /* 089d lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 08a2 add sp, 0xc */
  CYC(1);
 L_08a5:
  CYC(1); CALLF(fn_0a46_1cde, 0x08aa, SEG(0x0a46));  /* 08a5 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 08aa or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_08a5; }  /* 08ac jne 0x8a5 */
  AX = op_xor16(AX, AX);  /* 08ae xor ax, ax */
  PUSH(AX);  /* 08b0 push ax */
  AL = 0x2;  /* 08b1 mov al, 2 */
  PUSH(AX);  /* 08b3 push ax */
  CYC(5); CALLF(fn_138e_066a, 0x08b9, SEG(0x0a46));  /* 08b4 lcall 0x138e, 0x66a */
  SP = op_add16(SP, 0x4);  /* 08b9 add sp, 4 */
  PUSH(SI);  /* 08bc push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 08bd push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 08c0 push word ptr [bp - 0xc] */
  PUSH(DS);  /* 08c3 push ds */
  AX = 0xaf6e;  /* 08c4 mov ax, 0xaf6e */
  PUSH(AX);  /* 08c7 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x08cd, SEG(0x0a46));  /* 08c8 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xa);  /* 08cd add sp, 0xa */
  DX = RD16(DS,0xaef0);  /* 08d0 mov dx, word ptr [0xaef0] */
  AX = RD16(DS,0xaeee);  /* 08d4 mov ax, word ptr [0xaeee] */
  PUSH(AX);  /* 08d7 push ax */
  PUSH(DX);  /* 08d8 push dx */
  AX = SI;  /* 08d9 mov ax, si */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 08db cdq  */
  CX = DX;  /* 08dc mov cx, dx */
  BX = AX;  /* 08de mov bx, ax */
  DX = POP();  /* 08e0 pop dx */
  AX = POP();  /* 08e1 pop ax */
  CYC(12); CALLF(fn_1041_0006, 0x08e7, SEG(0x0a46));  /* 08e2 lcall 0x1041, 6 */
  PUSH(DX);  /* 08e7 push dx */
  PUSH(AX);  /* 08e8 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 08e9 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 08ec push word ptr [bp - 8] */
  PUSH(DS);  /* 08ef push ds */
  AX = 0xaf7a;  /* 08f0 mov ax, 0xaf7a */
  PUSH(AX);  /* 08f3 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x08f9, SEG(0x0a46));  /* 08f4 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 08f9 add sp, 0xc */
  CYC(1);
 L_08fc:
  CYC(1); CALLF(fn_0a46_1cde, 0x0901, SEG(0x0a46));  /* 08fc lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0901 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_08fc; }  /* 0903 jne 0x8fc */
 L_0905:
  CYC(1); CALLF(fn_0a46_1dc0, 0x090a, SEG(0x0a46));  /* 0905 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 090a or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0905; }  /* 090c jne 0x905 */
  AX = op_xor16(AX, AX);  /* 090e xor ax, ax */
  PUSH(AX);  /* 0910 push ax */
  AL = 0xc;  /* 0911 mov al, 0xc */
  PUSH(AX);  /* 0913 push ax */
  CYC(5); CALLF(fn_138e_066a, 0x0919, SEG(0x0a46));  /* 0914 lcall 0x138e, 0x66a */
  SP = (uint16_t)(SP + 0x4);  /* 0919 add sp, 4 */
  SI = (uint16_t)(SI + 1);  /* 091c inc si */
  op_sub16(SI, RD16(DS,0xaef6));  /* 091d cmp si, word ptr [0xaef6] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0926; }  /* 0921 jg 0x926 */
  CYC(1); POLL(); goto L_0824;  /* 0923 jmp 0x824 */
 L_0926:
  op_sub16(RD16(DS,0xaef6), 0x1);  /* 0926 cmp word ptr [0xaef6], 1 */
  CYC(2); if ((SF!=OF)) { goto L_093b; }  /* 092b jl 0x93b */
  AX = op_xor16(AX, AX);  /* 092d xor ax, ax */
  PUSH(AX);  /* 092f push ax */
  AL = 0x3c;  /* 0930 mov al, 0x3c */
  PUSH(AX);  /* 0932 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x0938, SEG(0x0a46));  /* 0933 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0938 add sp, 4 */
  CYC(1);
 L_093b:
  DX = RD16(DS,0xaef4);  /* 093b mov dx, word ptr [0xaef4] */
  AX = RD16(DS,0xaef2);  /* 093f mov ax, word ptr [0xaef2] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 0942 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 0945 mov word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x20),0x64);  /* 0948 mov word ptr [bp - 0x20], 0x64 */
  WR16(SS,(uint16_t)(BP - 0x1e),0x0);  /* 094d mov word ptr [bp - 0x1e], 0 */
  AX = 0x12;  /* 0952 mov ax, 0x12 */
  PUSH(AX);  /* 0955 push ax */
  CYC(9); CALLF(fn_11b2_0691, 0x095b, SEG(0x0a46));  /* 0956 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 095b inc sp */
  SP = (uint16_t)(SP + 1);  /* 095c inc sp */
  SI = op_xor16(SI, SI);  /* 095d xor si, si */
  DX = RD16(DS,0xaef0);  /* 095f mov dx, word ptr [0xaef0] */
  AX = RD16(DS,0xaeee);  /* 0963 mov ax, word ptr [0xaeee] */
  PUSH(AX);  /* 0966 push ax */
  PUSH(DX);  /* 0967 push dx */
  AX = RD16(DS,0xaef6);  /* 0968 mov ax, word ptr [0xaef6] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 096b cdq  */
  CX = DX;  /* 096c mov cx, dx */
  BX = AX;  /* 096e mov bx, ax */
  DX = POP();  /* 0970 pop dx */
  AX = POP();  /* 0971 pop ax */
  CYC(14); CALLF(fn_1041_0006, 0x0977, SEG(0x0a46));  /* 0972 lcall 0x1041, 6 */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 0977 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 097a mov word ptr [bp - 0x28], ax */
  DX = op_or16(DX, DX);  /* 097d or dx, dx */
  CYC(4); if ((SF==OF)) { goto L_0984; }  /* 097f jge 0x984 */
  CYC(1); goto L_0a3f;  /* 0981 jmp 0xa3f */
 L_0984:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_098d; }  /* 0984 jg 0x98d */
  AX = op_or16(AX, AX);  /* 0986 or ax, ax */
  CYC(2); if ((!CF&&!ZF)) { goto L_098d; }  /* 0988 ja 0x98d */
  CYC(1); goto L_0a3f;  /* 098a jmp 0xa3f */
 L_098d:
  AX = 0x563;  /* 098d mov ax, 0x563 */
  CX = DS;  /* 0990 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0992 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0995 mov word ptr [bp - 4], ax */
  CYC(4);
 L_0998:
  AX = op_xor16(AX, AX);  /* 0998 xor ax, ax */
  PUSH(AX);  /* 099a push ax */
  AX = op_inc16(AX);  /* 099b inc ax */
  PUSH(AX);  /* 099c push ax */
  CYC(5); CALLF(fn_138e_066a, 0x09a2, SEG(0x0a46));  /* 099d lcall 0x138e, 0x66a */
  SP = (uint16_t)(SP + 0x4);  /* 09a2 add sp, 4 */
  DX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 09a5 mov dx, word ptr [bp - 0x1e] */
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 09a8 mov ax, word ptr [bp - 0x20] */
  WR16(SS,(uint16_t)(BP - 0x24),op_add16(RD16(SS,(uint16_t)(BP - 0x24)), AX));  /* 09ab add word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),op_adc16(RD16(SS,(uint16_t)(BP - 0x22)), DX));  /* 09ae adc word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x28),op_sub16(RD16(SS,(uint16_t)(BP - 0x28)), AX));  /* 09b1 sub word ptr [bp - 0x28], ax */
  WR16(SS,(uint16_t)(BP - 0x26),op_sbb16(RD16(SS,(uint16_t)(BP - 0x26)), DX));  /* 09b4 sbb word ptr [bp - 0x26], dx */
  AX = 0;  /* 09b7 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 09b9 cdq  */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x26)), DX);  /* 09ba cmp word ptr [bp - 0x26], dx */
  CYC(11); if ((!ZF&&SF==OF)) { goto L_09cc; }  /* 09bd jg 0x9cc */
  CYC(1); if ((SF!=OF)) { goto L_09c6; }  /* 09bf jl 0x9c6 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x28)), AX);  /* 09c1 cmp word ptr [bp - 0x28], ax */
  CYC(2); if (!CF) { goto L_09cc; }  /* 09c4 jae 0x9cc */
 L_09c6:
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 09c6 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 09c9 mov word ptr [bp - 0x28], ax */
  CYC(2);
 L_09cc:
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 09cc push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 09cf push word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 09d2 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 09d5 push word ptr [bp - 4] */
  PUSH(DS);  /* 09d8 push ds */
  AX = 0xaf7a;  /* 09d9 mov ax, 0xaf7a */
  PUSH(AX);  /* 09dc push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x09e2, SEG(0x0a46));  /* 09dd lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 09e2 add sp, 0xc */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 09e5 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 09e8 push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 09eb push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 09ee push word ptr [bp - 4] */
  PUSH(DS);  /* 09f1 push ds */
  AX = 0xaf86;  /* 09f2 mov ax, 0xaf86 */
  PUSH(AX);  /* 09f5 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x09fb, SEG(0x0a46));  /* 09f6 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 09fb add sp, 0xc */
  CYC(1);
 L_09fe:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0a03, SEG(0x0a46));  /* 09fe lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0a03 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_09fe; }  /* 0a05 jne 0x9fe */
 L_0a07:
  CYC(1); CALLF(fn_0a46_1ea7, 0x0a0c, SEG(0x0a46));  /* 0a07 lcall 0xa46, 0x1ea7 */
  AX = op_or16(AX, AX);  /* 0a0c or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0a07; }  /* 0a0e jne 0xa07 */
  WR16(SS,(uint16_t)(BP - 0x20),op_add16(RD16(SS,(uint16_t)(BP - 0x20)), 0x28));  /* 0a10 add word ptr [bp - 0x20], 0x28 */
  WR16(SS,(uint16_t)(BP - 0x1e),op_adc16(RD16(SS,(uint16_t)(BP - 0x1e)), 0x0));  /* 0a14 adc word ptr [bp - 0x1e], 0 */
  op_sub16(SI, 0x7);  /* 0a18 cmp si, 7 */
  CYC(4); if (!ZF) { goto L_0a2a; }  /* 0a1b jne 0xa2a */
  AX = 0x12;  /* 0a1d mov ax, 0x12 */
  PUSH(AX);  /* 0a20 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0a26, SEG(0x0a46));  /* 0a21 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0a26 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0a27 inc sp */
  SI = 0;  /* 0a28 xor si, si */
  CYC(3);
 L_0a2a:
  SI = (uint16_t)(SI + 1);  /* 0a2a inc si */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x26)), 0x0);  /* 0a2b cmp word ptr [bp - 0x26], 0 */
  CYC(3); if ((ZF||SF!=OF)) { goto L_0a34; }  /* 0a2f jle 0xa34 */
  CYC(1); POLL(); goto L_0998;  /* 0a31 jmp 0x998 */
 L_0a34:
  CYC(1); if ((SF!=OF)) { goto L_0a3f; }  /* 0a34 jl 0xa3f */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x28)), 0x0);  /* 0a36 cmp word ptr [bp - 0x28], 0 */
  CYC(2); if ((CF||ZF)) { goto L_0a3f; }  /* 0a3a jbe 0xa3f */
  CYC(1); POLL(); goto L_0998;  /* 0a3c jmp 0x998 */
 L_0a3f:
  DX = RD16(DS,0xaef0);  /* 0a3f mov dx, word ptr [0xaef0] */
  AX = RD16(DS,0xaeee);  /* 0a43 mov ax, word ptr [0xaeee] */
  PUSH(AX);  /* 0a46 push ax */
  PUSH(DX);  /* 0a47 push dx */
  AX = RD16(DS,0xaef6);  /* 0a48 mov ax, word ptr [0xaef6] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0a4b cdq  */
  CX = DX;  /* 0a4c mov cx, dx */
  BX = AX;  /* 0a4e mov bx, ax */
  DX = POP();  /* 0a50 pop dx */
  AX = POP();  /* 0a51 pop ax */
  CYC(11); CALLF(fn_1041_0006, 0x0a57, SEG(0x0a46));  /* 0a52 lcall 0x1041, 6 */
  WR16(DS,0xaef2,op_add16(RD16(DS,0xaef2), AX));  /* 0a57 add word ptr [0xaef2], ax */
  WR16(DS,0xaef4,op_adc16(RD16(DS,0xaef4), DX));  /* 0a5b adc word ptr [0xaef4], dx */
  PUSH(DS);  /* 0a5f push ds */
  AX = 0x569;  /* 0a60 mov ax, 0x569 */
  PUSH(AX);  /* 0a63 push ax */
  PUSH(DS);  /* 0a64 push ds */
  AX = 0xaf6e;  /* 0a65 mov ax, 0xaf6e */
  PUSH(AX);  /* 0a68 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0a6e, SEG(0x0a46));  /* 0a69 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0a6e add sp, 8 */
  PUSH(DS);  /* 0a71 push ds */
  AX = 0x575;  /* 0a72 mov ax, 0x575 */
  PUSH(AX);  /* 0a75 push ax */
  PUSH(DS);  /* 0a76 push ds */
  AX = 0xaf7a;  /* 0a77 mov ax, 0xaf7a */
  PUSH(AX);  /* 0a7a push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0a80, SEG(0x0a46));  /* 0a7b lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0a80 add sp, 8 */
  PUSH(RD16(DS,0xaef4));  /* 0a83 push word ptr [0xaef4] */
  PUSH(RD16(DS,0xaef2));  /* 0a87 push word ptr [0xaef2] */
  PUSH(DS);  /* 0a8b push ds */
  AX = 0x581;  /* 0a8c mov ax, 0x581 */
  PUSH(AX);  /* 0a8f push ax */
  PUSH(DS);  /* 0a90 push ds */
  AX = 0xaf86;  /* 0a91 mov ax, 0xaf86 */
  PUSH(AX);  /* 0a94 push ax */
  CYC(10); CALLF(fn_1845_00c2, 0x0a9a, SEG(0x0a46));  /* 0a95 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 0a9a add sp, 0xc */
  CYC(1);
 L_0a9d:
  CYC(1); CALLF(fn_0a46_1cde, 0x0aa2, SEG(0x0a46));  /* 0a9d lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0aa2 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0a9d; }  /* 0aa4 jne 0xa9d */
 L_0aa6:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0aab, SEG(0x0a46));  /* 0aa6 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0aab or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0aa6; }  /* 0aad jne 0xaa6 */
 L_0aaf:
  CYC(1); CALLF(fn_0a46_1ea7, 0x0ab4, SEG(0x0a46));  /* 0aaf lcall 0xa46, 0x1ea7 */
  AX = op_or16(AX, AX);  /* 0ab4 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0aaf; }  /* 0ab6 jne 0xaaf */
  AX = op_xor16(AX, AX);  /* 0ab8 xor ax, ax */
  PUSH(AX);  /* 0aba push ax */
  AL = 0x14;  /* 0abb mov al, 0x14 */
  PUSH(AX);  /* 0abd push ax */
  CYC(5); CALLF(fn_138e_0622, 0x0ac3, SEG(0x0a46));  /* 0abe lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0ac3 add sp, 4 */
  CYC(2); CALLF(fn_11b2_0a57, 0x0acb, SEG(0x0a46));  /* 0ac6 lcall 0x11b2, 0xa57 */
  DX = RD16(DS,0x198c);  /* 0acb mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0acf mov ax, word ptr [0x198a] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x1c)));  /* 0ad2 sub ax, word ptr [bp - 0x1c] */
  DX = op_sbb16(DX, RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0ad5 sbb dx, word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 0ad8 mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0adb mov word ptr [bp - 0x1c], ax */
  PUSH(DX);  /* 0ade push dx */
  PUSH(AX);  /* 0adf push ax */
  CYC(9); CALLF(fn_06c6_1167, 0x0ae5, SEG(0x0a46));  /* 0ae0 lcall 0x6c6, 0x1167 */
  SP = op_add16(SP, 0x4);  /* 0ae5 add sp, 4 */
  SI = POP();  /* 0ae8 pop si */
  SP = BP;  /* 0ae9 mov sp, bp */
  BP = POP();  /* 0aeb pop bp */
  CYC(5); RETF();  /* 0aec retf  */
}

void fn_0a46_0aed(void) {
  FN_ENTER(0x0a460aedu);
  PUSH(BP);  /* 0aed push bp */
  BP = SP;  /* 0aee mov bp, sp */
  SP = (uint16_t)(SP - 0xc);  /* 0af0 sub sp, 0xc */
  PUSH(SI);  /* 0af3 push si */
  SI = op_xor16(SI, SI);  /* 0af4 xor si, si */
  AX = 0x587;  /* 0af6 mov ax, 0x587 */
  CX = DS;  /* 0af9 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0afb mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0afe mov word ptr [bp - 0xc], ax */
  AX = 0x593;  /* 0b01 mov ax, 0x593 */
  CX = DS;  /* 0b04 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0b06 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0b09 mov word ptr [bp - 8], ax */
  AX = 0x59f;  /* 0b0c mov ax, 0x59f */
  CX = DS;  /* 0b0f mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0b11 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0b14 mov word ptr [bp - 4], ax */
  CYC(17);
 L_0b17:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0b17 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0b1a push word ptr [bp - 0xc] */
  PUSH(DS);  /* 0b1d push ds */
  AX = 0xaf6e;  /* 0b1e mov ax, 0xaf6e */
  PUSH(AX);  /* 0b21 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x0b27, SEG(0x0a46));  /* 0b22 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0b27 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0b2a push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0b2d push word ptr [bp - 0xc] */
  PUSH(DS);  /* 0b30 push ds */
  AX = 0xaf7a;  /* 0b31 mov ax, 0xaf7a */
  PUSH(AX);  /* 0b34 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x0b3a, SEG(0x0a46));  /* 0b35 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0b3a add sp, 8 */
  CYC(1);
 L_0b3d:
  CYC(1); CALLF(fn_0a46_1cde, 0x0b42, SEG(0x0a46));  /* 0b3d lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0b42 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0b3d; }  /* 0b44 jne 0xb3d */
 L_0b46:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0b4b, SEG(0x0a46));  /* 0b46 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0b4b or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0b46; }  /* 0b4d jne 0xb46 */
  AX = op_xor16(AX, AX);  /* 0b4f xor ax, ax */
  PUSH(AX);  /* 0b51 push ax */
  AL = 0x5;  /* 0b52 mov al, 5 */
  PUSH(AX);  /* 0b54 push ax */
  CYC(5); CALLF(fn_138e_066a, 0x0b5a, SEG(0x0a46));  /* 0b55 lcall 0x138e, 0x66a */
  SP = op_add16(SP, 0x4);  /* 0b5a add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0b5d push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0b60 push word ptr [bp - 8] */
  PUSH(DS);  /* 0b63 push ds */
  AX = 0xaf6e;  /* 0b64 mov ax, 0xaf6e */
  PUSH(AX);  /* 0b67 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x0b6d, SEG(0x0a46));  /* 0b68 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0b6d add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0b70 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0b73 push word ptr [bp - 4] */
  PUSH(DS);  /* 0b76 push ds */
  AX = 0xaf7a;  /* 0b77 mov ax, 0xaf7a */
  PUSH(AX);  /* 0b7a push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x0b80, SEG(0x0a46));  /* 0b7b lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0b80 add sp, 8 */
  AX = 0x1c;  /* 0b83 mov ax, 0x1c */
  PUSH(AX);  /* 0b86 push ax */
  CYC(4); CALLF(fn_11b2_0691, 0x0b8c, SEG(0x0a46));  /* 0b87 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0b8c inc sp */
  SP = op_inc16(SP);  /* 0b8d inc sp */
  CYC(2);
 L_0b8e:
  CYC(1); CALLF(fn_0a46_1cde, 0x0b93, SEG(0x0a46));  /* 0b8e lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0b93 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0b8e; }  /* 0b95 jne 0xb8e */
 L_0b97:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0b9c, SEG(0x0a46));  /* 0b97 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0b9c or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0b97; }  /* 0b9e jne 0xb97 */
  AX = op_xor16(AX, AX);  /* 0ba0 xor ax, ax */
  PUSH(AX);  /* 0ba2 push ax */
  AL = 0x8;  /* 0ba3 mov al, 8 */
  PUSH(AX);  /* 0ba5 push ax */
  CYC(5); CALLF(fn_138e_066a, 0x0bab, SEG(0x0a46));  /* 0ba6 lcall 0x138e, 0x66a */
  SP = (uint16_t)(SP + 0x4);  /* 0bab add sp, 4 */
  SI = (uint16_t)(SI + 1);  /* 0bae inc si */
  op_sub16(SI, 0x4);  /* 0baf cmp si, 4 */
  CYC(4); if (!CF) { goto L_0bb7; }  /* 0bb2 jae 0xbb7 */
  CYC(1); POLL(); goto L_0b17;  /* 0bb4 jmp 0xb17 */
 L_0bb7:
  DX = RD16(DS,0x198c);  /* 0bb7 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0bbb mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x1e);  /* 0bbe add ax, 0x1e */
  DX = op_adc16(DX, 0x0);  /* 0bc1 adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0bc4 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0bc8 mov word ptr [0xaf9a], ax */
  SI = POP();  /* 0bcb pop si */
  SP = BP;  /* 0bcc mov sp, bp */
  BP = POP();  /* 0bce pop bp */
  CYC(10); RETF();  /* 0bcf retf  */
}

void fn_0a46_0bd0(void) {
  FN_ENTER(0x0a460bd0u);
  PUSH(BP);  /* 0bd0 push bp */
  BP = SP;  /* 0bd1 mov bp, sp */
  PUSH(DS);  /* 0bd3 push ds */
  AX = 0x5ab;  /* 0bd4 mov ax, 0x5ab */
  PUSH(AX);  /* 0bd7 push ax */
  PUSH(DS);  /* 0bd8 push ds */
  AX = 0xaf6e;  /* 0bd9 mov ax, 0xaf6e */
  PUSH(AX);  /* 0bdc push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0be2, SEG(0x0a46));  /* 0bdd lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0be2 add sp, 8 */
  PUSH(DS);  /* 0be5 push ds */
  AX = 0x5b7;  /* 0be6 mov ax, 0x5b7 */
  PUSH(AX);  /* 0be9 push ax */
  PUSH(DS);  /* 0bea push ds */
  AX = 0xaf7a;  /* 0beb mov ax, 0xaf7a */
  PUSH(AX);  /* 0bee push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0bf4, SEG(0x0a46));  /* 0bef lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 0bf4 add sp, 8 */
  DX = RD16(DS,0x198c);  /* 0bf7 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0bfb mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0bfe add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0c01 adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0c04 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0c08 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0c0b pop bp */
  CYC(9); RETF();  /* 0c0c retf  */
}

void fn_0a46_0c0d(void) {
  FN_ENTER(0x0a460c0du);
  PUSH(BP);  /* 0c0d push bp */
  BP = SP;  /* 0c0e mov bp, sp */
  PUSH(DS);  /* 0c10 push ds */
  AX = 0x5c3;  /* 0c11 mov ax, 0x5c3 */
  PUSH(AX);  /* 0c14 push ax */
  PUSH(DS);  /* 0c15 push ds */
  AX = 0xaf6e;  /* 0c16 mov ax, 0xaf6e */
  PUSH(AX);  /* 0c19 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0c1f, SEG(0x0a46));  /* 0c1a lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0c1f add sp, 8 */
  PUSH(DS);  /* 0c22 push ds */
  AX = 0x5cf;  /* 0c23 mov ax, 0x5cf */
  PUSH(AX);  /* 0c26 push ax */
  PUSH(DS);  /* 0c27 push ds */
  AX = 0xaf7a;  /* 0c28 mov ax, 0xaf7a */
  PUSH(AX);  /* 0c2b push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0c31, SEG(0x0a46));  /* 0c2c lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 0c31 add sp, 8 */
  DX = RD16(DS,0x198c);  /* 0c34 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0c38 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0c3b add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0c3e adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0c41 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0c45 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0c48 pop bp */
  CYC(9); RETF();  /* 0c49 retf  */
}

void fn_0a46_0c4a(void) {
  FN_ENTER(0x0a460c4au);
  PUSH(BP);  /* 0c4a push bp */
  BP = SP;  /* 0c4b mov bp, sp */
  PUSH(DS);  /* 0c4d push ds */
  AX = 0x5db;  /* 0c4e mov ax, 0x5db */
  PUSH(AX);  /* 0c51 push ax */
  PUSH(DS);  /* 0c52 push ds */
  AX = 0xaf6e;  /* 0c53 mov ax, 0xaf6e */
  PUSH(AX);  /* 0c56 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0c5c, SEG(0x0a46));  /* 0c57 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0c5c add sp, 8 */
  PUSH(DS);  /* 0c5f push ds */
  AX = 0x5e7;  /* 0c60 mov ax, 0x5e7 */
  PUSH(AX);  /* 0c63 push ax */
  PUSH(DS);  /* 0c64 push ds */
  AX = 0xaf7a;  /* 0c65 mov ax, 0xaf7a */
  PUSH(AX);  /* 0c68 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0c6e, SEG(0x0a46));  /* 0c69 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 0c6e add sp, 8 */
  DX = RD16(DS,0x198c);  /* 0c71 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0c75 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0c78 add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0c7b adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0c7e mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0c82 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0c85 pop bp */
  CYC(9); RETF();  /* 0c86 retf  */
}

void fn_0a46_0c87(void) {
  FN_ENTER(0x0a460c87u);
  PUSH(BP);  /* 0c87 push bp */
  BP = SP;  /* 0c88 mov bp, sp */
  PUSH(DS);  /* 0c8a push ds */
  AX = 0x5f3;  /* 0c8b mov ax, 0x5f3 */
  PUSH(AX);  /* 0c8e push ax */
  PUSH(DS);  /* 0c8f push ds */
  AX = 0xaf6e;  /* 0c90 mov ax, 0xaf6e */
  PUSH(AX);  /* 0c93 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0c99, SEG(0x0a46));  /* 0c94 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0c99 add sp, 8 */
  PUSH(DS);  /* 0c9c push ds */
  AX = 0x5ff;  /* 0c9d mov ax, 0x5ff */
  PUSH(AX);  /* 0ca0 push ax */
  PUSH(DS);  /* 0ca1 push ds */
  AX = 0xaf7a;  /* 0ca2 mov ax, 0xaf7a */
  PUSH(AX);  /* 0ca5 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0cab, SEG(0x0a46));  /* 0ca6 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 0cab add sp, 8 */
  DX = RD16(DS,0x198c);  /* 0cae mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0cb2 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0cb5 add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0cb8 adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0cbb mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0cbf mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0cc2 pop bp */
  CYC(9); RETF();  /* 0cc3 retf  */
}

void fn_0a46_0cc4(void) {
  FN_ENTER(0x0a460cc4u);
  PUSH(BP);  /* 0cc4 push bp */
  BP = SP;  /* 0cc5 mov bp, sp */
  PUSH(DS);  /* 0cc7 push ds */
  AX = 0x60b;  /* 0cc8 mov ax, 0x60b */
  PUSH(AX);  /* 0ccb push ax */
  PUSH(DS);  /* 0ccc push ds */
  AX = 0xaf6e;  /* 0ccd mov ax, 0xaf6e */
  PUSH(AX);  /* 0cd0 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0cd6, SEG(0x0a46));  /* 0cd1 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0cd6 add sp, 8 */
  PUSH(DS);  /* 0cd9 push ds */
  AX = 0x617;  /* 0cda mov ax, 0x617 */
  PUSH(AX);  /* 0cdd push ax */
  PUSH(DS);  /* 0cde push ds */
  AX = 0xaf7a;  /* 0cdf mov ax, 0xaf7a */
  PUSH(AX);  /* 0ce2 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0ce8, SEG(0x0a46));  /* 0ce3 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 0ce8 add sp, 8 */
  DX = RD16(DS,0x198c);  /* 0ceb mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0cef mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0cf2 add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0cf5 adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0cf8 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0cfc mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0cff pop bp */
  CYC(9); RETF();  /* 0d00 retf  */
}

void fn_0a46_0d01(void) {
  FN_ENTER(0x0a460d01u);
  PUSH(BP);  /* 0d01 push bp */
  BP = SP;  /* 0d02 mov bp, sp */
  PUSH(DS);  /* 0d04 push ds */
  AX = 0x623;  /* 0d05 mov ax, 0x623 */
  PUSH(AX);  /* 0d08 push ax */
  PUSH(DS);  /* 0d09 push ds */
  AX = 0xaf6e;  /* 0d0a mov ax, 0xaf6e */
  PUSH(AX);  /* 0d0d push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0d13, SEG(0x0a46));  /* 0d0e lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0d13 add sp, 8 */
  PUSH(RD16(DS,0xa2c4));  /* 0d16 push word ptr [0xa2c4] */
  PUSH(RD16(DS,0xa2c2));  /* 0d1a push word ptr [0xa2c2] */
  PUSH(DS);  /* 0d1e push ds */
  AX = 0x62f;  /* 0d1f mov ax, 0x62f */
  PUSH(AX);  /* 0d22 push ax */
  PUSH(DS);  /* 0d23 push ds */
  AX = 0xaf7a;  /* 0d24 mov ax, 0xaf7a */
  PUSH(AX);  /* 0d27 push ax */
  CYC(10); CALLF(fn_1845_00c2, 0x0d2d, SEG(0x0a46));  /* 0d28 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xc);  /* 0d2d add sp, 0xc */
  DX = RD16(DS,0x198c);  /* 0d30 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0d34 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0d37 add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0d3a adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0d3d mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0d41 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0d44 pop bp */
  CYC(9); RETF();  /* 0d45 retf  */
}

void fn_0a46_0d46(void) {
  FN_ENTER(0x0a460d46u);
  PUSH(BP);  /* 0d46 push bp */
  BP = SP;  /* 0d47 mov bp, sp */
  PUSH(DS);  /* 0d49 push ds */
  AX = 0x636;  /* 0d4a mov ax, 0x636 */
  PUSH(AX);  /* 0d4d push ax */
  PUSH(DS);  /* 0d4e push ds */
  AX = 0xaf6e;  /* 0d4f mov ax, 0xaf6e */
  PUSH(AX);  /* 0d52 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0d58, SEG(0x0a46));  /* 0d53 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0d58 add sp, 8 */
  PUSH(DS);  /* 0d5b push ds */
  AX = 0x642;  /* 0d5c mov ax, 0x642 */
  PUSH(AX);  /* 0d5f push ax */
  PUSH(DS);  /* 0d60 push ds */
  AX = 0xaf7a;  /* 0d61 mov ax, 0xaf7a */
  PUSH(AX);  /* 0d64 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0d6a, SEG(0x0a46));  /* 0d65 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 0d6a add sp, 8 */
  DX = RD16(DS,0x198c);  /* 0d6d mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0d71 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0d74 add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0d77 adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0d7a mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0d7e mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0d81 pop bp */
  CYC(9); RETF();  /* 0d82 retf  */
}

void fn_0a46_0d83(void) {
  FN_ENTER(0x0a460d83u);
  PUSH(BP);  /* 0d83 push bp */
  BP = SP;  /* 0d84 mov bp, sp */
  PUSH(DS);  /* 0d86 push ds */
  AX = 0x64e;  /* 0d87 mov ax, 0x64e */
  PUSH(AX);  /* 0d8a push ax */
  PUSH(DS);  /* 0d8b push ds */
  AX = 0xaf6e;  /* 0d8c mov ax, 0xaf6e */
  PUSH(AX);  /* 0d8f push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0d95, SEG(0x0a46));  /* 0d90 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0d95 add sp, 8 */
  PUSH(DS);  /* 0d98 push ds */
  AX = 0x65a;  /* 0d99 mov ax, 0x65a */
  PUSH(AX);  /* 0d9c push ax */
  PUSH(DS);  /* 0d9d push ds */
  AX = 0xaf7a;  /* 0d9e mov ax, 0xaf7a */
  PUSH(AX);  /* 0da1 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0da7, SEG(0x0a46));  /* 0da2 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 0da7 add sp, 8 */
  DX = RD16(DS,0x198c);  /* 0daa mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0dae mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0db1 add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0db4 adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0db7 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0dbb mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0dbe pop bp */
  CYC(9); RETF();  /* 0dbf retf  */
}

void fn_0a46_0dc0(void) {
  FN_ENTER(0x0a460dc0u);
  PUSH(BP);  /* 0dc0 push bp */
  BP = SP;  /* 0dc1 mov bp, sp */
  PUSH(DS);  /* 0dc3 push ds */
  AX = 0x666;  /* 0dc4 mov ax, 0x666 */
  PUSH(AX);  /* 0dc7 push ax */
  PUSH(DS);  /* 0dc8 push ds */
  AX = 0xaf6e;  /* 0dc9 mov ax, 0xaf6e */
  PUSH(AX);  /* 0dcc push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0dd2, SEG(0x0a46));  /* 0dcd lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0dd2 add sp, 8 */
  PUSH(DS);  /* 0dd5 push ds */
  AX = 0x672;  /* 0dd6 mov ax, 0x672 */
  PUSH(AX);  /* 0dd9 push ax */
  PUSH(DS);  /* 0dda push ds */
  AX = 0xaf7a;  /* 0ddb mov ax, 0xaf7a */
  PUSH(AX);  /* 0dde push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0de4, SEG(0x0a46));  /* 0ddf lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 0de4 add sp, 8 */
  DX = RD16(DS,0x198c);  /* 0de7 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0deb mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0dee add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0df1 adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0df4 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0df8 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0dfb pop bp */
  CYC(9); RETF();  /* 0dfc retf  */
}

void fn_0a46_0dfd(void) {
  FN_ENTER(0x0a460dfdu);
  PUSH(BP);  /* 0dfd push bp */
  BP = SP;  /* 0dfe mov bp, sp */
  PUSH(DS);  /* 0e00 push ds */
  AX = 0x67e;  /* 0e01 mov ax, 0x67e */
  PUSH(AX);  /* 0e04 push ax */
  PUSH(DS);  /* 0e05 push ds */
  AX = 0xaf6e;  /* 0e06 mov ax, 0xaf6e */
  PUSH(AX);  /* 0e09 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0e0f, SEG(0x0a46));  /* 0e0a lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0e0f add sp, 8 */
  CYC(2); CALLF(fn_0a46_018f, 0x0e17, SEG(0x0a46));  /* 0e12 lcall 0xa46, 0x18f */
  op_sub16(AX, 0x1);  /* 0e17 cmp ax, 1 */
  CYC(2); if (ZF) { goto L_0e3c; }  /* 0e1a je 0xe3c */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0e1c push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0e1f push word ptr [bp + 6] */
  CYC(3); CALLF(fn_0a46_018f, 0x0e27, SEG(0x0a46));  /* 0e22 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 0e27 push ax */
  PUSH(DS);  /* 0e28 push ds */
  AX = 0x68a;  /* 0e29 mov ax, 0x68a */
  PUSH(AX);  /* 0e2c push ax */
  PUSH(DS);  /* 0e2d push ds */
  AX = 0xaf7a;  /* 0e2e mov ax, 0xaf7a */
  PUSH(AX);  /* 0e31 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0e37, SEG(0x0a46));  /* 0e32 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xe);  /* 0e37 add sp, 0xe */
  CYC(2); goto L_0e54;  /* 0e3a jmp 0xe54 */
 L_0e3c:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0e3c push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0e3f push word ptr [bp + 6] */
  PUSH(DS);  /* 0e42 push ds */
  AX = 0x693;  /* 0e43 mov ax, 0x693 */
  PUSH(AX);  /* 0e46 push ax */
  PUSH(DS);  /* 0e47 push ds */
  AX = 0xaf7a;  /* 0e48 mov ax, 0xaf7a */
  PUSH(AX);  /* 0e4b push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0e51, SEG(0x0a46));  /* 0e4c lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xc);  /* 0e51 add sp, 0xc */
  CYC(1);
 L_0e54:
  DX = RD16(DS,0x198c);  /* 0e54 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0e58 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0e5b add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0e5e adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0e61 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0e65 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0e68 pop bp */
  CYC(8); RETF();  /* 0e69 retf  */
}

void fn_0a46_0e6a(void) {
  FN_ENTER(0x0a460e6au);
  PUSH(BP);  /* 0e6a push bp */
  BP = SP;  /* 0e6b mov bp, sp */
  PUSH(DS);  /* 0e6d push ds */
  AX = 0x699;  /* 0e6e mov ax, 0x699 */
  PUSH(AX);  /* 0e71 push ax */
  PUSH(DS);  /* 0e72 push ds */
  AX = 0xaf6e;  /* 0e73 mov ax, 0xaf6e */
  PUSH(AX);  /* 0e76 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0e7c, SEG(0x0a46));  /* 0e77 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0e7c add sp, 8 */
  PUSH(DS);  /* 0e7f push ds */
  AX = 0x6a5;  /* 0e80 mov ax, 0x6a5 */
  PUSH(AX);  /* 0e83 push ax */
  PUSH(DS);  /* 0e84 push ds */
  AX = 0xaf7a;  /* 0e85 mov ax, 0xaf7a */
  PUSH(AX);  /* 0e88 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0e8e, SEG(0x0a46));  /* 0e89 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 0e8e add sp, 8 */
  DX = RD16(DS,0x198c);  /* 0e91 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0e95 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0e98 add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0e9b adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0e9e mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0ea2 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0ea5 pop bp */
  CYC(9); RETF();  /* 0ea6 retf  */
}

void fn_0a46_0ea7(void) {
  FN_ENTER(0x0a460ea7u);
  PUSH(BP);  /* 0ea7 push bp */
  BP = SP;  /* 0ea8 mov bp, sp */
  PUSH(RD16(DS,0xaef6));  /* 0eaa push word ptr [0xaef6] */
  PUSH(RD16(DS,0xaef6));  /* 0eae push word ptr [0xaef6] */
  PUSH(DS);  /* 0eb2 push ds */
  AX = 0x6b1;  /* 0eb3 mov ax, 0x6b1 */
  PUSH(AX);  /* 0eb6 push ax */
  PUSH(DS);  /* 0eb7 push ds */
  AX = 0xaf6e;  /* 0eb8 mov ax, 0xaf6e */
  PUSH(AX);  /* 0ebb push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x0ec1, SEG(0x0a46));  /* 0ebc lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 0ec1 add sp, 0xc */
  PUSH(DS);  /* 0ec4 push ds */
  AX = 0x6bf;  /* 0ec5 mov ax, 0x6bf */
  PUSH(AX);  /* 0ec8 push ax */
  PUSH(DS);  /* 0ec9 push ds */
  AX = 0xaf7a;  /* 0eca mov ax, 0xaf7a */
  PUSH(AX);  /* 0ecd push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0ed3, SEG(0x0a46));  /* 0ece lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 0ed3 add sp, 8 */
  DX = RD16(DS,0x198c);  /* 0ed6 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0eda mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0edd add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0ee0 adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0ee3 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0ee7 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0eea pop bp */
  CYC(9); RETF();  /* 0eeb retf  */
}

void fn_0a46_0eec(void) {
  FN_ENTER(0x0a460eecu);
  PUSH(BP);  /* 0eec push bp */
  BP = SP;  /* 0eed mov bp, sp */
  PUSH(DS);  /* 0eef push ds */
  AX = 0x6cb;  /* 0ef0 mov ax, 0x6cb */
  PUSH(AX);  /* 0ef3 push ax */
  PUSH(DS);  /* 0ef4 push ds */
  AX = 0xaf6e;  /* 0ef5 mov ax, 0xaf6e */
  PUSH(AX);  /* 0ef8 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0efe, SEG(0x0a46));  /* 0ef9 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0efe add sp, 8 */
  CYC(2); CALLF(fn_0a46_018f, 0x0f06, SEG(0x0a46));  /* 0f01 lcall 0xa46, 0x18f */
  op_sub16(AX, 0x1);  /* 0f06 cmp ax, 1 */
  CYC(2); if (ZF) { goto L_0f2b; }  /* 0f09 je 0xf2b */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0f0b push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0f0e push word ptr [bp + 6] */
  CYC(3); CALLF(fn_0a46_018f, 0x0f16, SEG(0x0a46));  /* 0f11 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 0f16 push ax */
  PUSH(DS);  /* 0f17 push ds */
  AX = 0x6d7;  /* 0f18 mov ax, 0x6d7 */
  PUSH(AX);  /* 0f1b push ax */
  PUSH(DS);  /* 0f1c push ds */
  AX = 0xaf7a;  /* 0f1d mov ax, 0xaf7a */
  PUSH(AX);  /* 0f20 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0f26, SEG(0x0a46));  /* 0f21 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xe);  /* 0f26 add sp, 0xe */
  CYC(2); goto L_0f43;  /* 0f29 jmp 0xf43 */
 L_0f2b:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0f2b push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0f2e push word ptr [bp + 6] */
  PUSH(DS);  /* 0f31 push ds */
  AX = 0x6e0;  /* 0f32 mov ax, 0x6e0 */
  PUSH(AX);  /* 0f35 push ax */
  PUSH(DS);  /* 0f36 push ds */
  AX = 0xaf7a;  /* 0f37 mov ax, 0xaf7a */
  PUSH(AX);  /* 0f3a push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0f40, SEG(0x0a46));  /* 0f3b lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xc);  /* 0f40 add sp, 0xc */
  CYC(1);
 L_0f43:
  DX = RD16(DS,0x198c);  /* 0f43 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0f47 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 0f4a add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 0f4d adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 0f50 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 0f54 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 0f57 pop bp */
  CYC(8); RETF();  /* 0f58 retf  */
}

void fn_0a46_0f59(void) {
  FN_ENTER(0x0a460f59u);
  PUSH(BP);  /* 0f59 push bp */
  BP = SP;  /* 0f5a mov bp, sp */
  AX = op_xor16(AX, AX);  /* 0f5c xor ax, ax */
  PUSH(AX);  /* 0f5e push ax */
  AL = 0x14;  /* 0f5f mov al, 0x14 */
  PUSH(AX);  /* 0f61 push ax */
  CYC(7); CALLF(fn_138e_0622, 0x0f67, SEG(0x0a46));  /* 0f62 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0f67 add sp, 4 */
  PUSH(DS);  /* 0f6a push ds */
  AX = 0x6e6;  /* 0f6b mov ax, 0x6e6 */
  PUSH(AX);  /* 0f6e push ax */
  PUSH(DS);  /* 0f6f push ds */
  AX = 0xaf6e;  /* 0f70 mov ax, 0xaf6e */
  PUSH(AX);  /* 0f73 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0f79, SEG(0x0a46));  /* 0f74 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0f79 add sp, 8 */
  PUSH(DS);  /* 0f7c push ds */
  AX = 0x6f2;  /* 0f7d mov ax, 0x6f2 */
  PUSH(AX);  /* 0f80 push ax */
  PUSH(DS);  /* 0f81 push ds */
  AX = 0xaf7a;  /* 0f82 mov ax, 0xaf7a */
  PUSH(AX);  /* 0f85 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0f8b, SEG(0x0a46));  /* 0f86 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0f8b add sp, 8 */
  CYC(1);
 L_0f8e:
  CYC(1); CALLF(fn_0a46_1cde, 0x0f93, SEG(0x0a46));  /* 0f8e lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0f93 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0f8e; }  /* 0f95 jne 0xf8e */
 L_0f97:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0f9c, SEG(0x0a46));  /* 0f97 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0f9c or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0f97; }  /* 0f9e jne 0xf97 */
  BP = POP();  /* 0fa0 pop bp */
  CYC(2); RETF();  /* 0fa1 retf  */
}

void fn_0a46_0fa2(void) {
  FN_ENTER(0x0a460fa2u);
  PUSH(BP);  /* 0fa2 push bp */
  BP = SP;  /* 0fa3 mov bp, sp */
  SP = (uint16_t)(SP - 0xc);  /* 0fa5 sub sp, 0xc */
  PUSH(SI);  /* 0fa8 push si */
  PUSH(DI);  /* 0fa9 push di */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0faa mov di, word ptr [bp + 6] */
  SI = op_xor16(SI, SI);  /* 0fad xor si, si */
  AX = 0x6fe;  /* 0faf mov ax, 0x6fe */
  CX = DS;  /* 0fb2 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0fb4 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0fb7 mov word ptr [bp - 0xc], ax */
  AX = 0x70a;  /* 0fba mov ax, 0x70a */
  CX = DS;  /* 0fbd mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0fbf mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0fc2 mov word ptr [bp - 8], ax */
  AX = 0x718;  /* 0fc5 mov ax, 0x718 */
  CX = DS;  /* 0fc8 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0fca mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0fcd mov word ptr [bp - 4], ax */
  CYC(19);
 L_0fd0:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0fd0 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0fd3 push word ptr [bp - 0xc] */
  PUSH(DS);  /* 0fd6 push ds */
  AX = 0xaf6e;  /* 0fd7 mov ax, 0xaf6e */
  PUSH(AX);  /* 0fda push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x0fe0, SEG(0x0a46));  /* 0fdb lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0fe0 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0fe3 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0fe6 push word ptr [bp - 0xc] */
  PUSH(DS);  /* 0fe9 push ds */
  AX = 0xaf7a;  /* 0fea mov ax, 0xaf7a */
  PUSH(AX);  /* 0fed push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x0ff3, SEG(0x0a46));  /* 0fee lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0ff3 add sp, 8 */
  CYC(1);
 L_0ff6:
  CYC(1); CALLF(fn_0a46_1cde, 0x0ffb, SEG(0x0a46));  /* 0ff6 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0ffb or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0ff6; }  /* 0ffd jne 0xff6 */
 L_0fff:
  CYC(1); CALLF(fn_0a46_1dc0, 0x1004, SEG(0x0a46));  /* 0fff lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 1004 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0fff; }  /* 1006 jne 0xfff */
  CX = op_xor16(CX, CX);  /* 1008 xor cx, cx */
  PUSH(CX);  /* 100a push cx */
  CL = 0x14;  /* 100b mov cl, 0x14 */
  PUSH(CX);  /* 100d push cx */
  CYC(5); CALLF(fn_138e_0622, 0x1013, SEG(0x0a46));  /* 100e lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 1013 add sp, 4 */
  PUSH(DI);  /* 1016 push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1017 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 101a push word ptr [bp - 8] */
  PUSH(DS);  /* 101d push ds */
  AX = 0xaf6e;  /* 101e mov ax, 0xaf6e */
  PUSH(AX);  /* 1021 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x1027, SEG(0x0a46));  /* 1022 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xa);  /* 1027 add sp, 0xa */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 102a push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 102d push word ptr [bp - 4] */
  PUSH(DS);  /* 1030 push ds */
  AX = 0xaf7a;  /* 1031 mov ax, 0xaf7a */
  PUSH(AX);  /* 1034 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x103a, SEG(0x0a46));  /* 1035 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 103a add sp, 8 */
  CYC(1);
 L_103d:
  CYC(1); CALLF(fn_0a46_1cde, 0x1042, SEG(0x0a46));  /* 103d lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 1042 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_103d; }  /* 1044 jne 0x103d */
 L_1046:
  CYC(1); CALLF(fn_0a46_1dc0, 0x104b, SEG(0x0a46));  /* 1046 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 104b or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_1046; }  /* 104d jne 0x1046 */
  CX = op_xor16(CX, CX);  /* 104f xor cx, cx */
  PUSH(CX);  /* 1051 push cx */
  CL = 0x14;  /* 1052 mov cl, 0x14 */
  PUSH(CX);  /* 1054 push cx */
  CYC(5); CALLF(fn_138e_0622, 0x105a, SEG(0x0a46));  /* 1055 lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 105a add sp, 4 */
  SI = (uint16_t)(SI + 1);  /* 105d inc si */
  op_sub16(SI, 0x3);  /* 105e cmp si, 3 */
  CYC(4); if (!CF) { goto L_1066; }  /* 1061 jae 0x1066 */
  CYC(1); POLL(); goto L_0fd0;  /* 1063 jmp 0xfd0 */
 L_1066:
  AX = op_xor16(AX, AX);  /* 1066 xor ax, ax */
  PUSH(AX);  /* 1068 push ax */
  AL = 0x64;  /* 1069 mov al, 0x64 */
  PUSH(AX);  /* 106b push ax */
  CYC(5); CALLF(fn_138e_0622, 0x1071, SEG(0x0a46));  /* 106c lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 1071 add sp, 4 */
  DI = POP();  /* 1074 pop di */
  SI = POP();  /* 1075 pop si */
  SP = BP;  /* 1076 mov sp, bp */
  BP = POP();  /* 1078 pop bp */
  CYC(6); RETF();  /* 1079 retf  */
}

void fn_0a46_107a(void) {
  FN_ENTER(0x0a46107au);
  PUSH(BP);  /* 107a push bp */
  BP = SP;  /* 107b mov bp, sp */
  SP = (uint16_t)(SP - 0xc);  /* 107d sub sp, 0xc */
  PUSH(SI);  /* 1080 push si */
  PUSH(DI);  /* 1081 push di */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 1082 mov di, word ptr [bp + 6] */
  SI = op_xor16(SI, SI);  /* 1085 xor si, si */
  AX = 0x724;  /* 1087 mov ax, 0x724 */
  CX = DS;  /* 108a mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 108c mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 108f mov word ptr [bp - 0xc], ax */
  AX = 0x730;  /* 1092 mov ax, 0x730 */
  CX = DS;  /* 1095 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 1097 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 109a mov word ptr [bp - 8], ax */
  AX = 0x73c;  /* 109d mov ax, 0x73c */
  CX = DS;  /* 10a0 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 10a2 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 10a5 mov word ptr [bp - 4], ax */
  CYC(19);
 L_10a8:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 10a8 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 10ab push word ptr [bp - 0xc] */
  PUSH(DS);  /* 10ae push ds */
  AX = 0xaf6e;  /* 10af mov ax, 0xaf6e */
  PUSH(AX);  /* 10b2 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x10b8, SEG(0x0a46));  /* 10b3 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 10b8 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 10bb push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 10be push word ptr [bp - 0xc] */
  PUSH(DS);  /* 10c1 push ds */
  AX = 0xaf7a;  /* 10c2 mov ax, 0xaf7a */
  PUSH(AX);  /* 10c5 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x10cb, SEG(0x0a46));  /* 10c6 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 10cb add sp, 8 */
  CYC(1);
 L_10ce:
  CYC(1); CALLF(fn_0a46_1cde, 0x10d3, SEG(0x0a46));  /* 10ce lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 10d3 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_10ce; }  /* 10d5 jne 0x10ce */
 L_10d7:
  CYC(1); CALLF(fn_0a46_1dc0, 0x10dc, SEG(0x0a46));  /* 10d7 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 10dc or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_10d7; }  /* 10de jne 0x10d7 */
  CX = op_xor16(CX, CX);  /* 10e0 xor cx, cx */
  PUSH(CX);  /* 10e2 push cx */
  CL = 0x14;  /* 10e3 mov cl, 0x14 */
  PUSH(CX);  /* 10e5 push cx */
  CYC(5); CALLF(fn_138e_0622, 0x10eb, SEG(0x0a46));  /* 10e6 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 10eb add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 10ee push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 10f1 push word ptr [bp - 8] */
  PUSH(DS);  /* 10f4 push ds */
  AX = 0xaf6e;  /* 10f5 mov ax, 0xaf6e */
  PUSH(AX);  /* 10f8 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x10fe, SEG(0x0a46));  /* 10f9 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 10fe add sp, 8 */
  PUSH(DI);  /* 1101 push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 1102 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 1105 push word ptr [bp - 4] */
  PUSH(DS);  /* 1108 push ds */
  AX = 0xaf7a;  /* 1109 mov ax, 0xaf7a */
  PUSH(AX);  /* 110c push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x1112, SEG(0x0a46));  /* 110d lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xa);  /* 1112 add sp, 0xa */
  CYC(1);
 L_1115:
  CYC(1); CALLF(fn_0a46_1cde, 0x111a, SEG(0x0a46));  /* 1115 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 111a or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_1115; }  /* 111c jne 0x1115 */
 L_111e:
  CYC(1); CALLF(fn_0a46_1dc0, 0x1123, SEG(0x0a46));  /* 111e lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 1123 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_111e; }  /* 1125 jne 0x111e */
  CX = op_xor16(CX, CX);  /* 1127 xor cx, cx */
  PUSH(CX);  /* 1129 push cx */
  CL = 0x14;  /* 112a mov cl, 0x14 */
  PUSH(CX);  /* 112c push cx */
  CYC(5); CALLF(fn_138e_0622, 0x1132, SEG(0x0a46));  /* 112d lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 1132 add sp, 4 */
  SI = (uint16_t)(SI + 1);  /* 1135 inc si */
  op_sub16(SI, 0x3);  /* 1136 cmp si, 3 */
  CYC(4); if (!CF) { goto L_113e; }  /* 1139 jae 0x113e */
  CYC(1); POLL(); goto L_10a8;  /* 113b jmp 0x10a8 */
 L_113e:
  DI = POP();  /* 113e pop di */
  SI = POP();  /* 113f pop si */
  SP = BP;  /* 1140 mov sp, bp */
  BP = POP();  /* 1142 pop bp */
  CYC(5); RETF();  /* 1143 retf  */
}

void fn_0a46_1144(void) {
  FN_ENTER(0x0a461144u);
  PUSH(BP);  /* 1144 push bp */
  BP = SP;  /* 1145 mov bp, sp */
  PUSH(DS);  /* 1147 push ds */
  AX = 0x74a;  /* 1148 mov ax, 0x74a */
  PUSH(AX);  /* 114b push ax */
  PUSH(DS);  /* 114c push ds */
  AX = 0xaf6e;  /* 114d mov ax, 0xaf6e */
  PUSH(AX);  /* 1150 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x1156, SEG(0x0a46));  /* 1151 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 1156 add sp, 8 */
  PUSH(DS);  /* 1159 push ds */
  AX = 0x756;  /* 115a mov ax, 0x756 */
  PUSH(AX);  /* 115d push ax */
  PUSH(DS);  /* 115e push ds */
  AX = 0xaf7a;  /* 115f mov ax, 0xaf7a */
  PUSH(AX);  /* 1162 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x1168, SEG(0x0a46));  /* 1163 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 1168 add sp, 8 */
  DX = RD16(DS,0x198c);  /* 116b mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 116f mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 1172 add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 1175 adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 1178 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 117c mov word ptr [0xaf9a], ax */
  BP = POP();  /* 117f pop bp */
  CYC(9); RETF();  /* 1180 retf  */
}

void fn_0a46_1181(void) {
  FN_ENTER(0x0a461181u);
  PUSH(BP);  /* 1181 push bp */
  BP = SP;  /* 1182 mov bp, sp */
  PUSH(DS);  /* 1184 push ds */
  AX = 0x762;  /* 1185 mov ax, 0x762 */
  PUSH(AX);  /* 1188 push ax */
  PUSH(DS);  /* 1189 push ds */
  AX = 0xaf6e;  /* 118a mov ax, 0xaf6e */
  PUSH(AX);  /* 118d push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x1193, SEG(0x0a46));  /* 118e lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 1193 add sp, 8 */
  PUSH(DS);  /* 1196 push ds */
  AX = 0x76e;  /* 1197 mov ax, 0x76e */
  PUSH(AX);  /* 119a push ax */
  PUSH(DS);  /* 119b push ds */
  AX = 0xaf7a;  /* 119c mov ax, 0xaf7a */
  PUSH(AX);  /* 119f push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x11a5, SEG(0x0a46));  /* 11a0 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 11a5 add sp, 8 */
  DX = RD16(DS,0x198c);  /* 11a8 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 11ac mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 11af add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 11b2 adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 11b5 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 11b9 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 11bc pop bp */
  CYC(9); RETF();  /* 11bd retf  */
}

void fn_0a46_11be(void) {
  FN_ENTER(0x0a4611beu);
  PUSH(BP);  /* 11be push bp */
  BP = SP;  /* 11bf mov bp, sp */
  PUSH(DS);  /* 11c1 push ds */
  AX = 0x77a;  /* 11c2 mov ax, 0x77a */
  PUSH(AX);  /* 11c5 push ax */
  PUSH(DS);  /* 11c6 push ds */
  AX = 0xaf6e;  /* 11c7 mov ax, 0xaf6e */
  PUSH(AX);  /* 11ca push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x11d0, SEG(0x0a46));  /* 11cb lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 11d0 add sp, 8 */
  PUSH(DS);  /* 11d3 push ds */
  AX = 0x786;  /* 11d4 mov ax, 0x786 */
  PUSH(AX);  /* 11d7 push ax */
  PUSH(DS);  /* 11d8 push ds */
  AX = 0xaf7a;  /* 11d9 mov ax, 0xaf7a */
  PUSH(AX);  /* 11dc push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x11e2, SEG(0x0a46));  /* 11dd lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 11e2 add sp, 8 */
  DX = RD16(DS,0x198c);  /* 11e5 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 11e9 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 11ec add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 11ef adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 11f2 mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 11f6 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 11f9 pop bp */
  CYC(9); RETF();  /* 11fa retf  */
}

void fn_0a46_11fb(void) {
  FN_ENTER(0x0a4611fbu);
  PUSH(BP);  /* 11fb push bp */
  BP = SP;  /* 11fc mov bp, sp */
  PUSH(DS);  /* 11fe push ds */
  AX = 0x792;  /* 11ff mov ax, 0x792 */
  PUSH(AX);  /* 1202 push ax */
  PUSH(DS);  /* 1203 push ds */
  AX = 0xaf6e;  /* 1204 mov ax, 0xaf6e */
  PUSH(AX);  /* 1207 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x120d, SEG(0x0a46));  /* 1208 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 120d add sp, 8 */
  PUSH(DS);  /* 1210 push ds */
  AX = 0x79e;  /* 1211 mov ax, 0x79e */
  PUSH(AX);  /* 1214 push ax */
  PUSH(DS);  /* 1215 push ds */
  AX = 0xaf7a;  /* 1216 mov ax, 0xaf7a */
  PUSH(AX);  /* 1219 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x121f, SEG(0x0a46));  /* 121a lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 121f add sp, 8 */
  DX = RD16(DS,0x198c);  /* 1222 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1226 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x14);  /* 1229 add ax, 0x14 */
  DX = op_adc16(DX, 0x0);  /* 122c adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 122f mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 1233 mov word ptr [0xaf9a], ax */
  BP = POP();  /* 1236 pop bp */
  CYC(9); RETF();  /* 1237 retf  */
}

void fn_0a46_1238(void) {
  FN_ENTER(0x0a461238u);
  PUSH(BP);  /* 1238 push bp */
  BP = SP;  /* 1239 mov bp, sp */
  PUSH(DS);  /* 123b push ds */
  AX = 0x7aa;  /* 123c mov ax, 0x7aa */
  PUSH(AX);  /* 123f push ax */
  PUSH(DS);  /* 1240 push ds */
  AX = 0xaf6e;  /* 1241 mov ax, 0xaf6e */
  PUSH(AX);  /* 1244 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x124a, SEG(0x0a46));  /* 1245 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 124a add sp, 8 */
  PUSH(DS);  /* 124d push ds */
  AX = 0x7b6;  /* 124e mov ax, 0x7b6 */
  PUSH(AX);  /* 1251 push ax */
  PUSH(DS);  /* 1252 push ds */
  AX = 0xaf7a;  /* 1253 mov ax, 0xaf7a */
  PUSH(AX);  /* 1256 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x125c, SEG(0x0a46));  /* 1257 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 125c add sp, 8 */
  CYC(1);
 L_125f:
  CYC(1); CALLF(fn_0a46_1cde, 0x1264, SEG(0x0a46));  /* 125f lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 1264 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_125f; }  /* 1266 jne 0x125f */
 L_1268:
  CYC(1); CALLF(fn_0a46_1dc0, 0x126d, SEG(0x0a46));  /* 1268 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 126d or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_1268; }  /* 126f jne 0x1268 */
  WR16(DS,0xaf9a,0x0);  /* 1271 mov word ptr [0xaf9a], 0 */
  WR16(DS,0xaf9c,0x0);  /* 1277 mov word ptr [0xaf9c], 0 */
  BP = POP();  /* 127d pop bp */
  CYC(4); RETF();  /* 127e retf  */
}

void fn_0a46_127f(void) {
  FN_ENTER(0x0a46127fu);
  PUSH(BP);  /* 127f push bp */
  BP = SP;  /* 1280 mov bp, sp */
  SP = (uint16_t)(SP - 0x84);  /* 1282 sub sp, 0x84 */
  PUSH(SI);  /* 1286 push si */
  PUSH(DI);  /* 1287 push di */
  op_sub16(RD16(DS,0xa078), 0x2);  /* 1288 cmp word ptr [0xa078], 2 */
  CYC(7); if (!ZF) { goto L_12e7; }  /* 128d jne 0x12e7 */
  op_sub16(RD16(DS,0xaf28), 0x0);  /* 128f cmp word ptr [0xaf28], 0 */
  CYC(2); if (!ZF) { goto L_12e7; }  /* 1294 jne 0x12e7 */
  PUSH(DS);  /* 1296 push ds */
  AX = 0x7c2;  /* 1297 mov ax, 0x7c2 */
  PUSH(AX);  /* 129a push ax */
  PUSH(DS);  /* 129b push ds */
  AX = 0xaf6e;  /* 129c mov ax, 0xaf6e */
  PUSH(AX);  /* 129f push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x12a5, SEG(0x0a46));  /* 12a0 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 12a5 add sp, 8 */
  PUSH(DS);  /* 12a8 push ds */
  AX = 0x7ce;  /* 12a9 mov ax, 0x7ce */
  PUSH(AX);  /* 12ac push ax */
  PUSH(DS);  /* 12ad push ds */
  AX = 0xaf7a;  /* 12ae mov ax, 0xaf7a */
  PUSH(AX);  /* 12b1 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x12b7, SEG(0x0a46));  /* 12b2 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 12b7 add sp, 8 */
  AX = 0xf;  /* 12ba mov ax, 0xf */
  PUSH(AX);  /* 12bd push ax */
  AX = 0x4240;  /* 12be mov ax, 0x4240 */
  PUSH(AX);  /* 12c1 push ax */
  CYC(6); CALLF(fn_0a46_0203, 0x12c7, SEG(0x0a46));  /* 12c2 lcall 0xa46, 0x203 */
  SP = (uint16_t)(SP + 0x4);  /* 12c7 add sp, 4 */
  AX = op_xor16(AX, AX);  /* 12ca xor ax, ax */
  PUSH(AX);  /* 12cc push ax */
  AX = 0x4e20;  /* 12cd mov ax, 0x4e20 */
  PUSH(AX);  /* 12d0 push ax */
  CYC(6); CALLF(fn_0a46_0216, 0x12d6, SEG(0x0a46));  /* 12d1 lcall 0xa46, 0x216 */
  SP = op_add16(SP, 0x4);  /* 12d6 add sp, 4 */
  AX = 0x19;  /* 12d9 mov ax, 0x19 */
  PUSH(AX);  /* 12dc push ax */
  CYC(4); CALLF(fn_11b2_0691, 0x12e2, SEG(0x0a46));  /* 12dd lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 12e2 inc sp */
  SP = (uint16_t)(SP + 1);  /* 12e3 inc sp */
  CYC(3); goto L_1c31;  /* 12e4 jmp 0x1c31 */
 L_12e7:
  DX = RD16(DS,0x198c);  /* 12e7 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 12eb mov ax, word ptr [0x198a] */
  WR16(SS,(uint16_t)(BP - 0x7e),DX);  /* 12ee mov word ptr [bp - 0x7e], dx */
  WR16(SS,(uint16_t)(BP - 0x80),AX);  /* 12f1 mov word ptr [bp - 0x80], ax */
  PUSH(DS);  /* 12f4 push ds */
  AX = 0x7da;  /* 12f5 mov ax, 0x7da */
  PUSH(AX);  /* 12f8 push ax */
  PUSH(DS);  /* 12f9 push ds */
  AX = 0xaf6e;  /* 12fa mov ax, 0xaf6e */
  PUSH(AX);  /* 12fd push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x1303, SEG(0x0a46));  /* 12fe lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 1303 add sp, 8 */
  PUSH(DS);  /* 1306 push ds */
  AX = 0x7e6;  /* 1307 mov ax, 0x7e6 */
  PUSH(AX);  /* 130a push ax */
  PUSH(DS);  /* 130b push ds */
  AX = 0xaf7a;  /* 130c mov ax, 0xaf7a */
  PUSH(AX);  /* 130f push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x1315, SEG(0x0a46));  /* 1310 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 1315 add sp, 8 */
  CYC(1);
 L_1318:
  CYC(1); CALLF(fn_0a46_1cde, 0x131d, SEG(0x0a46));  /* 1318 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 131d or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_1318; }  /* 131f jne 0x1318 */
 L_1321:
  CYC(1); CALLF(fn_0a46_1dc0, 0x1326, SEG(0x0a46));  /* 1321 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 1326 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_1321; }  /* 1328 jne 0x1321 */
  CX = op_xor16(CX, CX);  /* 132a xor cx, cx */
  PUSH(CX);  /* 132c push cx */
  CL = 0x28;  /* 132d mov cl, 0x28 */
  PUSH(CX);  /* 132f push cx */
  CYC(5); CALLF(fn_138e_0622, 0x1335, SEG(0x0a46));  /* 1330 lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 1335 add sp, 4 */
  DX = RD16(DS,0x198c);  /* 1338 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 133c mov ax, word ptr [0x198a] */
  WR16(SS,(uint16_t)(BP - 0x82),DX);  /* 133f mov word ptr [bp - 0x82], dx */
  WR16(SS,(uint16_t)(BP - 0x84),AX);  /* 1343 mov word ptr [bp - 0x84], ax */
  DI = 0x14;  /* 1347 mov di, 0x14 */
  SI = 0;  /* 134a xor si, si */
  AX = 0x7f2;  /* 134c mov ax, 0x7f2 */
  CX = DS;  /* 134f mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x76),CX);  /* 1351 mov word ptr [bp - 0x76], cx */
  WR16(SS,(uint16_t)(BP - 0x78),AX);  /* 1354 mov word ptr [bp - 0x78], ax */
  AX = 0x802;  /* 1357 mov ax, 0x802 */
  CX = DS;  /* 135a mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x72),CX);  /* 135c mov word ptr [bp - 0x72], cx */
  WR16(SS,(uint16_t)(BP - 0x74),AX);  /* 135f mov word ptr [bp - 0x74], ax */
  AX = 0x80e;  /* 1362 mov ax, 0x80e */
  CX = DS;  /* 1365 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x6e),CX);  /* 1367 mov word ptr [bp - 0x6e], cx */
  WR16(SS,(uint16_t)(BP - 0x70),AX);  /* 136a mov word ptr [bp - 0x70], ax */
  AX = 0x81a;  /* 136d mov ax, 0x81a */
  CX = DS;  /* 1370 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x6a),CX);  /* 1372 mov word ptr [bp - 0x6a], cx */
  WR16(SS,(uint16_t)(BP - 0x6c),AX);  /* 1375 mov word ptr [bp - 0x6c], ax */
  AX = 0x82a;  /* 1378 mov ax, 0x82a */
  CX = DS;  /* 137b mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x66),CX);  /* 137d mov word ptr [bp - 0x66], cx */
  WR16(SS,(uint16_t)(BP - 0x68),AX);  /* 1380 mov word ptr [bp - 0x68], ax */
  AX = 0x836;  /* 1383 mov ax, 0x836 */
  CX = DS;  /* 1386 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x62),CX);  /* 1388 mov word ptr [bp - 0x62], cx */
  WR16(SS,(uint16_t)(BP - 0x64),AX);  /* 138b mov word ptr [bp - 0x64], ax */
  AX = 0x846;  /* 138e mov ax, 0x846 */
  CX = DS;  /* 1391 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x5e),CX);  /* 1393 mov word ptr [bp - 0x5e], cx */
  WR16(SS,(uint16_t)(BP - 0x60),AX);  /* 1396 mov word ptr [bp - 0x60], ax */
  AX = 0x852;  /* 1399 mov ax, 0x852 */
  CX = DS;  /* 139c mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x5a),CX);  /* 139e mov word ptr [bp - 0x5a], cx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 13a1 mov word ptr [bp - 0x5c], ax */
  AX = 0x862;  /* 13a4 mov ax, 0x862 */
  CX = DS;  /* 13a7 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x56),CX);  /* 13a9 mov word ptr [bp - 0x56], cx */
  WR16(SS,(uint16_t)(BP - 0x58),AX);  /* 13ac mov word ptr [bp - 0x58], ax */
  AX = 0x86e;  /* 13af mov ax, 0x86e */
  CX = DS;  /* 13b2 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x52),CX);  /* 13b4 mov word ptr [bp - 0x52], cx */
  WR16(SS,(uint16_t)(BP - 0x54),AX);  /* 13b7 mov word ptr [bp - 0x54], ax */
  AX = 0x87e;  /* 13ba mov ax, 0x87e */
  CX = DS;  /* 13bd mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x4e),CX);  /* 13bf mov word ptr [bp - 0x4e], cx */
  WR16(SS,(uint16_t)(BP - 0x50),AX);  /* 13c2 mov word ptr [bp - 0x50], ax */
  AX = 0x88a;  /* 13c5 mov ax, 0x88a */
  CX = DS;  /* 13c8 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x4a),CX);  /* 13ca mov word ptr [bp - 0x4a], cx */
  WR16(SS,(uint16_t)(BP - 0x4c),AX);  /* 13cd mov word ptr [bp - 0x4c], ax */
  AX = 0x89a;  /* 13d0 mov ax, 0x89a */
  CX = DS;  /* 13d3 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x46),CX);  /* 13d5 mov word ptr [bp - 0x46], cx */
  WR16(SS,(uint16_t)(BP - 0x48),AX);  /* 13d8 mov word ptr [bp - 0x48], ax */
  AX = 0x8a6;  /* 13db mov ax, 0x8a6 */
  CX = DS;  /* 13de mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x42),CX);  /* 13e0 mov word ptr [bp - 0x42], cx */
  WR16(SS,(uint16_t)(BP - 0x44),AX);  /* 13e3 mov word ptr [bp - 0x44], ax */
  AX = 0x8b6;  /* 13e6 mov ax, 0x8b6 */
  CX = DS;  /* 13e9 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x3e),CX);  /* 13eb mov word ptr [bp - 0x3e], cx */
  WR16(SS,(uint16_t)(BP - 0x40),AX);  /* 13ee mov word ptr [bp - 0x40], ax */
  AX = 0x8c2;  /* 13f1 mov ax, 0x8c2 */
  CX = DS;  /* 13f4 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x3a),CX);  /* 13f6 mov word ptr [bp - 0x3a], cx */
  WR16(SS,(uint16_t)(BP - 0x3c),AX);  /* 13f9 mov word ptr [bp - 0x3c], ax */
  AX = 0x8d2;  /* 13fc mov ax, 0x8d2 */
  CX = DS;  /* 13ff mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x36),CX);  /* 1401 mov word ptr [bp - 0x36], cx */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 1404 mov word ptr [bp - 0x38], ax */
  AX = 0x8de;  /* 1407 mov ax, 0x8de */
  CX = DS;  /* 140a mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x32),CX);  /* 140c mov word ptr [bp - 0x32], cx */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 140f mov word ptr [bp - 0x34], ax */
  AX = 0x8ea;  /* 1412 mov ax, 0x8ea */
  CX = DS;  /* 1415 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2e),CX);  /* 1417 mov word ptr [bp - 0x2e], cx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 141a mov word ptr [bp - 0x30], ax */
  AX = 0x8f6;  /* 141d mov ax, 0x8f6 */
  CX = DS;  /* 1420 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2a),CX);  /* 1422 mov word ptr [bp - 0x2a], cx */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 1425 mov word ptr [bp - 0x2c], ax */
  AX = 0x902;  /* 1428 mov ax, 0x902 */
  CX = DS;  /* 142b mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x26),CX);  /* 142d mov word ptr [bp - 0x26], cx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 1430 mov word ptr [bp - 0x28], ax */
  AX = 0x90e;  /* 1433 mov ax, 0x90e */
  CX = DS;  /* 1436 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x22),CX);  /* 1438 mov word ptr [bp - 0x22], cx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 143b mov word ptr [bp - 0x24], ax */
  AX = 0x91a;  /* 143e mov ax, 0x91a */
  CX = DS;  /* 1441 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x1e),CX);  /* 1443 mov word ptr [bp - 0x1e], cx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 1446 mov word ptr [bp - 0x20], ax */
  AX = 0x926;  /* 1449 mov ax, 0x926 */
  CX = DS;  /* 144c mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x1a),CX);  /* 144e mov word ptr [bp - 0x1a], cx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 1451 mov word ptr [bp - 0x1c], ax */
  AX = 0x932;  /* 1454 mov ax, 0x932 */
  CX = DS;  /* 1457 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x16),CX);  /* 1459 mov word ptr [bp - 0x16], cx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 145c mov word ptr [bp - 0x18], ax */
  AX = 0x93e;  /* 145f mov ax, 0x93e */
  CX = DS;  /* 1462 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x12),CX);  /* 1464 mov word ptr [bp - 0x12], cx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 1467 mov word ptr [bp - 0x14], ax */
  AX = 0x94a;  /* 146a mov ax, 0x94a */
  CX = DS;  /* 146d mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 146f mov word ptr [bp - 0xe], cx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 1472 mov word ptr [bp - 0x10], ax */
  AX = 0x956;  /* 1475 mov ax, 0x956 */
  CX = DS;  /* 1478 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 147a mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 147d mov word ptr [bp - 0xc], ax */
  AX = 0x962;  /* 1480 mov ax, 0x962 */
  CX = DS;  /* 1483 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 1485 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 1488 mov word ptr [bp - 8], ax */
  AX = 0x96e;  /* 148b mov ax, 0x96e */
  CX = DS;  /* 148e mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 1490 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 1493 mov word ptr [bp - 4], ax */
  CYC(127);
 L_1496:
  DI = (uint16_t)(DI - 1);  /* 1496 dec di */
  DI = op_or16(DI, DI);  /* 1497 or di, di */
  CYC(3); if (!SF) { goto L_149e; }  /* 1499 jns 0x149e */
  SI = 0x1;  /* 149b mov si, 1 */
  CYC(1);
 L_149e:
  CYC(1); CALLF(fn_138e_0be7, 0x14a3, SEG(0x0a46));  /* 149e lcall 0x138e, 0xbe7 */
  CYC(1); CALLF(fn_19e9_0002, 0x14a8, SEG(0x0a46));  /* 14a3 lcall 0x19e9, 2 */
  AX = (uint16_t)(AX + DI);  /* 14a8 add ax, di */
  AX = op_add16(AX, RD16(DS,0x198a));  /* 14aa add ax, word ptr [0x198a] */
  PUSH(AX);  /* 14ae push ax */
  CYC(4); CALLF(fn_1061_000c, 0x14b4, SEG(0x0a46));  /* 14af lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 14b4 inc sp */
  SP = (uint16_t)(SP + 1);  /* 14b5 inc sp */
  CX = 0x1c;  /* 14b6 mov cx, 0x1c */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 14b9 cdq  */
  op_idiv16(CX, 0x0a4614bau);  /* 14ba idiv cx */
  BX = DX;  /* 14bc mov bx, dx */
  op_sub16(BX, 0x1b);  /* 14be cmp bx, 0x1b */
  CYC(8); if ((CF||ZF)) { goto L_14c6; }  /* 14c1 jbe 0x14c6 */
  CYC(1); goto L_1ba3;  /* 14c3 jmp 0x1ba3 */
 L_14c6:
  BX = op_shl16(BX, 1);  /* 14c6 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x97a))) { case 0x14cc: goto L_14cc; case 0x159b: goto L_159b; case 0x15f4: goto L_15f4; case 0x164a: goto L_164a; case 0x16e6: goto L_16e6; case 0x17ac: goto L_17ac; case 0x1814: goto L_1814; case 0x1886: goto L_1886; case 0x18f8: goto L_18f8; case 0x196a: goto L_196a; case 0x19dc: goto L_19dc; case 0x1a4e: goto L_1a4e; case 0x1ac1: goto L_1ac1; case 0x1b33: goto L_1b33; case 0x175d: goto L_175d; default: rt_jmpn(SEG(0x0a46), RD16(DS,(uint16_t)(BX + 0x97a)), 0x0a4614c8u); return; }  /* 14c8 jmp word ptr [bx + 0x97a] */
 L_14cc:
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 14cc push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 14cf push word ptr [bp - 0x18] */
  PUSH(DS);  /* 14d2 push ds */
  AX = 0xaf6e;  /* 14d3 mov ax, 0xaf6e */
  PUSH(AX);  /* 14d6 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x14dc, SEG(0x0a46));  /* 14d7 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 14dc add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 14df push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 14e2 push word ptr [bp - 4] */
  PUSH(DS);  /* 14e5 push ds */
  AX = 0xaf7a;  /* 14e6 mov ax, 0xaf7a */
  PUSH(AX);  /* 14e9 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x14ef, SEG(0x0a46));  /* 14ea lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 14ef add sp, 8 */
  SI = op_or16(SI, SI);  /* 14f2 or si, si */
  CYC(3); if (!ZF) { goto L_14f9; }  /* 14f4 jne 0x14f9 */
  CYC(1); goto L_157b;  /* 14f6 jmp 0x157b */
 L_14f9:
  op_sub16(RD16(DS,0xaef6), 0x5);  /* 14f9 cmp word ptr [0xaef6], 5 */
  CYC(2); if ((SF!=OF)) { goto L_1543; }  /* 14fe jl 0x1543 */
  op_sub16(RD16(DS,0xaf3a), 0x0);  /* 1500 cmp word ptr [0xaf3a], 0 */
  CYC(2); if (ZF) { goto L_150b; }  /* 1505 je 0x150b */
  SI = 0;  /* 1507 xor si, si */
  CYC(2); goto L_157b;  /* 1509 jmp 0x157b */
 L_150b:
  CYC(1); CALLF(fn_0a46_1cde, 0x1510, SEG(0x0a46));  /* 150b lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 1510 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_150b; }  /* 1512 jne 0x150b */
 L_1514:
  CYC(1); CALLF(fn_0a46_1dc0, 0x1519, SEG(0x0a46));  /* 1514 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 1519 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_1514; }  /* 151b jne 0x1514 */
  CX = op_xor16(CX, CX);  /* 151d xor cx, cx */
  PUSH(CX);  /* 151f push cx */
  CL = 0x78;  /* 1520 mov cl, 0x78 */
  PUSH(CX);  /* 1522 push cx */
  CYC(5); CALLF(fn_138e_0622, 0x1528, SEG(0x0a46));  /* 1523 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 1528 add sp, 4 */
  WR16(DS,0xaf3a,0x1);  /* 152b mov word ptr [0xaf3a], 1 */
  CX = 0x1e;  /* 1531 mov cx, 0x1e */
  PUSH(CX);  /* 1534 push cx */
  CYC(5); CALLF(fn_05e4_0002, 0x153a, SEG(0x0a46));  /* 1535 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 153a inc sp */
  SP = op_inc16(SP);  /* 153b inc sp */
  CYC(3); CALLF(fn_0a46_0c4a, 0x1541, SEG(0x0a46));  /* 153c lcall 0xa46, 0xc4a */
  CYC(1); goto L_157b;  /* 1541 jmp 0x157b */
 L_1543:
  CYC(1); CALLF(fn_0a46_1cde, 0x1548, SEG(0x0a46));  /* 1543 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 1548 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_1543; }  /* 154a jne 0x1543 */
 L_154c:
  CYC(1); CALLF(fn_0a46_1dc0, 0x1551, SEG(0x0a46));  /* 154c lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 1551 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_154c; }  /* 1553 jne 0x154c */
  CX = op_xor16(CX, CX);  /* 1555 xor cx, cx */
  PUSH(CX);  /* 1557 push cx */
  CL = 0x78;  /* 1558 mov cl, 0x78 */
  PUSH(CX);  /* 155a push cx */
  CYC(5); CALLF(fn_138e_0622, 0x1560, SEG(0x0a46));  /* 155b lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 1560 add sp, 4 */
  WR16(DS,0xaef6,(uint16_t)(RD16(DS,0xaef6) + 1));  /* 1563 inc word ptr [0xaef6] */
  CX = RD16(DS,0xaef6);  /* 1567 mov cx, word ptr [0xaef6] */
  CX = op_add16(CX, 0x17);  /* 156b add cx, 0x17 */
  PUSH(CX);  /* 156e push cx */
  CYC(6); CALLF(fn_05e4_0002, 0x1574, SEG(0x0a46));  /* 156f lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1574 inc sp */
  SP = op_inc16(SP);  /* 1575 inc sp */
  CYC(3); CALLF(fn_0a46_0ea7, 0x157b, SEG(0x0a46));  /* 1576 lcall 0xa46, 0xea7 */
 L_157b:
  SI = op_or16(SI, SI);  /* 157b or si, si */
  CYC(2); if (ZF) { goto L_158d; }  /* 157d je 0x158d */
  CX = 0x16;  /* 157f mov cx, 0x16 */
  PUSH(CX);  /* 1582 push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x1588, SEG(0x0a46));  /* 1583 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1588 inc sp */
  SP = op_inc16(SP);  /* 1589 inc sp */
  CYC(3); goto L_1ba3;  /* 158a jmp 0x1ba3 */
 L_158d:
  CX = 0x7;  /* 158d mov cx, 7 */
  PUSH(CX);  /* 1590 push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x1596, SEG(0x0a46));  /* 1591 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1596 inc sp */
  SP = op_inc16(SP);  /* 1597 inc sp */
  CYC(3); goto L_1ba3;  /* 1598 jmp 0x1ba3 */
 L_159b:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 159b push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 159e push word ptr [bp - 0xc] */
  PUSH(DS);  /* 15a1 push ds */
  AX = 0xaf6e;  /* 15a2 mov ax, 0xaf6e */
  PUSH(AX);  /* 15a5 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x15ab, SEG(0x0a46));  /* 15a6 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 15ab add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 15ae push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 15b1 push word ptr [bp - 8] */
  PUSH(DS);  /* 15b4 push ds */
  AX = 0xaf7a;  /* 15b5 mov ax, 0xaf7a */
  PUSH(AX);  /* 15b8 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x15be, SEG(0x0a46));  /* 15b9 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 15be add sp, 8 */
  SI = op_or16(SI, SI);  /* 15c1 or si, si */
  CYC(3); if (ZF) { goto L_15d4; }  /* 15c3 je 0x15d4 */
  WR16(DS,0xaf24,op_inc16(RD16(DS,0xaf24)));  /* 15c5 inc word ptr [0xaf24] */
  CX = 0x1d;  /* 15c9 mov cx, 0x1d */
  PUSH(CX);  /* 15cc push cx */
  CYC(4); CALLF(fn_05e4_0002, 0x15d2, SEG(0x0a46));  /* 15cd lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 15d2 inc sp */
  SP = (uint16_t)(SP + 1);  /* 15d3 inc sp */
  CYC(2);
 L_15d4:
  SI = op_or16(SI, SI);  /* 15d4 or si, si */
  CYC(2); if (ZF) { goto L_15e6; }  /* 15d6 je 0x15e6 */
  CX = 0xc;  /* 15d8 mov cx, 0xc */
  PUSH(CX);  /* 15db push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x15e1, SEG(0x0a46));  /* 15dc lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 15e1 inc sp */
  SP = op_inc16(SP);  /* 15e2 inc sp */
  CYC(3); goto L_1ba3;  /* 15e3 jmp 0x1ba3 */
 L_15e6:
  CX = 0x7;  /* 15e6 mov cx, 7 */
  PUSH(CX);  /* 15e9 push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x15ef, SEG(0x0a46));  /* 15ea lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 15ef inc sp */
  SP = op_inc16(SP);  /* 15f0 inc sp */
  CYC(3); goto L_1ba3;  /* 15f1 jmp 0x1ba3 */
 L_15f4:
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 15f4 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 15f7 push word ptr [bp - 0x14] */
  PUSH(DS);  /* 15fa push ds */
  AX = 0xaf6e;  /* 15fb mov ax, 0xaf6e */
  PUSH(AX);  /* 15fe push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1604, SEG(0x0a46));  /* 15ff lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 1604 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 1607 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 160a push word ptr [bp - 0x10] */
  PUSH(DS);  /* 160d push ds */
  AX = 0xaf7a;  /* 160e mov ax, 0xaf7a */
  PUSH(AX);  /* 1611 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x1617, SEG(0x0a46));  /* 1612 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 1617 add sp, 8 */
  SI = op_or16(SI, SI);  /* 161a or si, si */
  CYC(3); if (ZF) { goto L_163c; }  /* 161c je 0x163c */
  CX = RD16(DS,0xaf28);  /* 161e mov cx, word ptr [0xaf28] */
  CX = op_or16(CX, RD16(DS,0xaf26));  /* 1622 or cx, word ptr [0xaf26] */
  CYC(3); if (ZF) { goto L_162c; }  /* 1626 je 0x162c */
  SI = op_xor16(SI, SI);  /* 1628 xor si, si */
  CYC(2); goto L_163c;  /* 162a jmp 0x163c */
 L_162c:
  WR16(DS,0xaf26,0x1);  /* 162c mov word ptr [0xaf26], 1 */
  CX = op_xor16(CX, CX);  /* 1632 xor cx, cx */
  PUSH(CX);  /* 1634 push cx */
  CYC(4); CALLF(fn_05e4_0002, 0x163a, SEG(0x0a46));  /* 1635 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 163a inc sp */
  SP = op_inc16(SP);  /* 163b inc sp */
  CYC(2);
 L_163c:
  CX = 0x7;  /* 163c mov cx, 7 */
  PUSH(CX);  /* 163f push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x1645, SEG(0x0a46));  /* 1640 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1645 inc sp */
  SP = op_inc16(SP);  /* 1646 inc sp */
  CYC(3); goto L_1ba3;  /* 1647 jmp 0x1ba3 */
 L_164a:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 164a push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 164d push word ptr [bp - 0x1c] */
  PUSH(DS);  /* 1650 push ds */
  AX = 0xaf6e;  /* 1651 mov ax, 0xaf6e */
  PUSH(AX);  /* 1654 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x165a, SEG(0x0a46));  /* 1655 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 165a add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 165d push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 1660 push word ptr [bp - 0x18] */
  PUSH(DS);  /* 1663 push ds */
  AX = 0xaf7a;  /* 1664 mov ax, 0xaf7a */
  PUSH(AX);  /* 1667 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x166d, SEG(0x0a46));  /* 1668 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 166d add sp, 8 */
  SI = op_or16(SI, SI);  /* 1670 or si, si */
  CYC(3); if (ZF) { goto L_16d1; }  /* 1672 je 0x16d1 */
 L_1674:
  CYC(1); CALLF(fn_0a46_1cde, 0x1679, SEG(0x0a46));  /* 1674 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 1679 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_1674; }  /* 167b jne 0x1674 */
 L_167d:
  CYC(1); CALLF(fn_0a46_1dc0, 0x1682, SEG(0x0a46));  /* 167d lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 1682 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_167d; }  /* 1684 jne 0x167d */
  CX = op_xor16(CX, CX);  /* 1686 xor cx, cx */
  PUSH(CX);  /* 1688 push cx */
  CL = 0x78;  /* 1689 mov cl, 0x78 */
  PUSH(CX);  /* 168b push cx */
  CYC(5); CALLF(fn_138e_0622, 0x1691, SEG(0x0a46));  /* 168c lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 1691 add sp, 4 */
  DX = RD16(DS,0x198c);  /* 1694 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1698 mov ax, word ptr [0x198a] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x80)));  /* 169b sub ax, word ptr [bp - 0x80] */
  DX = op_sbb16(DX, RD16(SS,(uint16_t)(BP - 0x7e)));  /* 169e sbb dx, word ptr [bp - 0x7e] */
  WR16(SS,(uint16_t)(BP - 0x7e),DX);  /* 16a1 mov word ptr [bp - 0x7e], dx */
  WR16(SS,(uint16_t)(BP - 0x80),AX);  /* 16a4 mov word ptr [bp - 0x80], ax */
  PUSH(DX);  /* 16a7 push dx */
  PUSH(AX);  /* 16a8 push ax */
  CYC(10); CALLF(fn_06c6_1167, 0x16ae, SEG(0x0a46));  /* 16a9 lcall 0x6c6, 0x1167 */
  SP = op_add16(SP, 0x4);  /* 16ae add sp, 4 */
  CYC(2); CALLF(fn_0a46_0780, 0x16b6, SEG(0x0a46));  /* 16b1 lcall 0xa46, 0x780 */
  DX = RD16(DS,0x198c);  /* 16b6 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 16ba mov ax, word ptr [0x198a] */
  WR16(SS,(uint16_t)(BP - 0x7e),DX);  /* 16bd mov word ptr [bp - 0x7e], dx */
  WR16(SS,(uint16_t)(BP - 0x80),AX);  /* 16c0 mov word ptr [bp - 0x80], ax */
  CX = op_xor16(CX, CX);  /* 16c3 xor cx, cx */
  PUSH(CX);  /* 16c5 push cx */
  CL = 0x14;  /* 16c6 mov cl, 0x14 */
  PUSH(CX);  /* 16c8 push cx */
  CYC(9); CALLF(fn_138e_0622, 0x16ce, SEG(0x0a46));  /* 16c9 lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 16ce add sp, 4 */
  CYC(1);
 L_16d1:
  SI = op_or16(SI, SI);  /* 16d1 or si, si */
  CYC(2); if (ZF) { goto L_16d8; }  /* 16d3 je 0x16d8 */
  CYC(1); goto L_1ba3;  /* 16d5 jmp 0x1ba3 */
 L_16d8:
  CX = 0x7;  /* 16d8 mov cx, 7 */
  PUSH(CX);  /* 16db push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x16e1, SEG(0x0a46));  /* 16dc lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 16e1 inc sp */
  SP = op_inc16(SP);  /* 16e2 inc sp */
  CYC(3); goto L_1ba3;  /* 16e3 jmp 0x1ba3 */
 L_16e6:
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 16e6 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 16e9 push word ptr [bp - 0x24] */
  PUSH(DS);  /* 16ec push ds */
  AX = 0xaf6e;  /* 16ed mov ax, 0xaf6e */
  PUSH(AX);  /* 16f0 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x16f6, SEG(0x0a46));  /* 16f1 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 16f6 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 16f9 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 16fc push word ptr [bp - 0x20] */
  PUSH(DS);  /* 16ff push ds */
  AX = 0xaf7a;  /* 1700 mov ax, 0xaf7a */
  PUSH(AX);  /* 1703 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x1709, SEG(0x0a46));  /* 1704 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 1709 add sp, 8 */
  SI = op_or16(SI, SI);  /* 170c or si, si */
  CYC(3); if (ZF) { goto L_173d; }  /* 170e je 0x173d */
  CX = RD16(DS,0xaf1e);  /* 1710 mov cx, word ptr [0xaf1e] */
  CX = op_or16(CX, RD16(DS,0xaf1c));  /* 1714 or cx, word ptr [0xaf1c] */
  CYC(3); if (ZF) { goto L_171e; }  /* 1718 je 0x171e */
  SI = 0;  /* 171a xor si, si */
  CYC(2); goto L_173d;  /* 171c jmp 0x173d */
 L_171e:
  DX = RD16(DS,0x198c);  /* 171e mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1722 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x708);  /* 1725 add ax, 0x708 */
  DX = op_adc16(DX, 0x0);  /* 1728 adc dx, 0 */
  WR16(DS,0xaf1e,DX);  /* 172b mov word ptr [0xaf1e], dx */
  WR16(DS,0xaf1c,AX);  /* 172f mov word ptr [0xaf1c], ax */
  CX = 0x1f;  /* 1732 mov cx, 0x1f */
  PUSH(CX);  /* 1735 push cx */
  CYC(9); CALLF(fn_05e4_0002, 0x173b, SEG(0x0a46));  /* 1736 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 173b inc sp */
  SP = (uint16_t)(SP + 1);  /* 173c inc sp */
  CYC(2);
 L_173d:
  SI = op_or16(SI, SI);  /* 173d or si, si */
  CYC(2); if (ZF) { goto L_174f; }  /* 173f je 0x174f */
  CX = 0x13;  /* 1741 mov cx, 0x13 */
  PUSH(CX);  /* 1744 push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x174a, SEG(0x0a46));  /* 1745 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 174a inc sp */
  SP = op_inc16(SP);  /* 174b inc sp */
  CYC(3); goto L_1ba3;  /* 174c jmp 0x1ba3 */
 L_174f:
  CX = 0x7;  /* 174f mov cx, 7 */
  PUSH(CX);  /* 1752 push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x1758, SEG(0x0a46));  /* 1753 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1758 inc sp */
  SP = op_inc16(SP);  /* 1759 inc sp */
  CYC(3); goto L_1ba3;  /* 175a jmp 0x1ba3 */
 L_175d:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 175d push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 1760 push word ptr [bp - 0x2c] */
  PUSH(DS);  /* 1763 push ds */
  AX = 0xaf6e;  /* 1764 mov ax, 0xaf6e */
  PUSH(AX);  /* 1767 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x176d, SEG(0x0a46));  /* 1768 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 176d add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 1770 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 1773 push word ptr [bp - 0x28] */
  PUSH(DS);  /* 1776 push ds */
  AX = 0xaf7a;  /* 1777 mov ax, 0xaf7a */
  PUSH(AX);  /* 177a push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x1780, SEG(0x0a46));  /* 177b lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 1780 add sp, 8 */
  SI = op_or16(SI, SI);  /* 1783 or si, si */
  CYC(3); if (ZF) { goto L_1797; }  /* 1785 je 0x1797 */
  op_sub16(RD16(DS,0xaf04), 0x6);  /* 1787 cmp word ptr [0xaf04], 6 */
  CYC(2); if (!ZF) { goto L_1792; }  /* 178c jne 0x1792 */
  SI = 0;  /* 178e xor si, si */
  CYC(2); goto L_1797;  /* 1790 jmp 0x1797 */
 L_1792:
  CYC(1); CALLF(fn_0a46_023c, 0x1797, SEG(0x0a46));  /* 1792 lcall 0xa46, 0x23c */
 L_1797:
  SI = op_or16(SI, SI);  /* 1797 or si, si */
  CYC(2); if (ZF) { goto L_179e; }  /* 1799 je 0x179e */
  CYC(1); goto L_1ba3;  /* 179b jmp 0x1ba3 */
 L_179e:
  CX = 0x7;  /* 179e mov cx, 7 */
  PUSH(CX);  /* 17a1 push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x17a7, SEG(0x0a46));  /* 17a2 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 17a7 inc sp */
  SP = op_inc16(SP);  /* 17a8 inc sp */
  CYC(3); goto L_1ba3;  /* 17a9 jmp 0x1ba3 */
 L_17ac:
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 17ac push word ptr [bp - 0x32] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 17af push word ptr [bp - 0x34] */
  PUSH(DS);  /* 17b2 push ds */
  AX = 0xaf6e;  /* 17b3 mov ax, 0xaf6e */
  PUSH(AX);  /* 17b6 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x17bc, SEG(0x0a46));  /* 17b7 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 17bc add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 17bf push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 17c2 push word ptr [bp - 0x30] */
  PUSH(DS);  /* 17c5 push ds */
  AX = 0xaf7a;  /* 17c6 mov ax, 0xaf7a */
  PUSH(AX);  /* 17c9 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x17cf, SEG(0x0a46));  /* 17ca lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 17cf add sp, 8 */
  SI = op_or16(SI, SI);  /* 17d2 or si, si */
  CYC(3); if (ZF) { goto L_1806; }  /* 17d4 je 0x1806 */
  op_sub16(RD16(DS,0xaefa), 0x0);  /* 17d6 cmp word ptr [0xaefa], 0 */
  CYC(2); if (ZF) { goto L_17fc; }  /* 17db je 0x17fc */
  op_sub16(RD16(DS,0xaefc), 0x0);  /* 17dd cmp word ptr [0xaefc], 0 */
  CYC(2); if (ZF) { goto L_17fc; }  /* 17e2 je 0x17fc */
  CX = RD16(DS,0xaf10);  /* 17e4 mov cx, word ptr [0xaf10] */
  CX = op_or16(CX, RD16(DS,0xaf0e));  /* 17e8 or cx, word ptr [0xaf0e] */
  CYC(3); if (!ZF) { goto L_17fc; }  /* 17ec jne 0x17fc */
  CX = RD16(DS,0xaf14);  /* 17ee mov cx, word ptr [0xaf14] */
  CX = op_or16(CX, RD16(DS,0xaf12));  /* 17f2 or cx, word ptr [0xaf12] */
  CYC(3); if (!ZF) { goto L_17fc; }  /* 17f6 jne 0x17fc */
  SI = op_xor16(SI, SI);  /* 17f8 xor si, si */
  CYC(2); goto L_1806;  /* 17fa jmp 0x1806 */
 L_17fc:
  CYC(1); CALLF(fn_06c6_1bf5, 0x1801, SEG(0x0a46));  /* 17fc lcall 0x6c6, 0x1bf5 */
  CYC(1); CALLF(fn_06c6_1bc8, 0x1806, SEG(0x0a46));  /* 1801 lcall 0x6c6, 0x1bc8 */
 L_1806:
  CX = 0x7;  /* 1806 mov cx, 7 */
  PUSH(CX);  /* 1809 push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x180f, SEG(0x0a46));  /* 180a lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 180f inc sp */
  SP = op_inc16(SP);  /* 1810 inc sp */
  CYC(3); goto L_1ba3;  /* 1811 jmp 0x1ba3 */
 L_1814:
  CYC(1); CALLF(fn_0a46_018f, 0x1819, SEG(0x0a46));  /* 1814 lcall 0xa46, 0x18f */
  op_sub16(AX, 0x1);  /* 1819 cmp ax, 1 */
  CYC(2); if (ZF) { goto L_183f; }  /* 181c je 0x183f */
  CYC(1); CALLF(fn_0a46_018f, 0x1823, SEG(0x0a46));  /* 181e lcall 0xa46, 0x18f */
  PUSH(AX);  /* 1823 push ax */
  CYC(2); CALLF(fn_0a46_018f, 0x1829, SEG(0x0a46));  /* 1824 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 1829 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x3a)));  /* 182a push word ptr [bp - 0x3a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x3c)));  /* 182d push word ptr [bp - 0x3c] */
  PUSH(DS);  /* 1830 push ds */
  AX = 0xaf7a;  /* 1831 mov ax, 0xaf7a */
  PUSH(AX);  /* 1834 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x183a, SEG(0x0a46));  /* 1835 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 183a add sp, 0xc */
  CYC(2); goto L_1852;  /* 183d jmp 0x1852 */
 L_183f:
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 183f push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x38)));  /* 1842 push word ptr [bp - 0x38] */
  PUSH(DS);  /* 1845 push ds */
  AX = 0xaf7a;  /* 1846 mov ax, 0xaf7a */
  PUSH(AX);  /* 1849 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x184f, SEG(0x0a46));  /* 184a lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 184f add sp, 8 */
  CYC(1);
 L_1852:
  PUSH(RD16(SS,(uint16_t)(BP - 0x6e)));  /* 1852 push word ptr [bp - 0x6e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x70)));  /* 1855 push word ptr [bp - 0x70] */
  PUSH(DS);  /* 1858 push ds */
  AX = 0xaf6e;  /* 1859 mov ax, 0xaf6e */
  PUSH(AX);  /* 185c push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1862, SEG(0x0a46));  /* 185d lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 1862 add sp, 8 */
  SI = op_or16(SI, SI);  /* 1865 or si, si */
  CYC(3); if (ZF) { goto L_1878; }  /* 1867 je 0x1878 */
  CX = op_xor16(CX, CX);  /* 1869 xor cx, cx */
  PUSH(CX);  /* 186b push cx */
  CX = 0x2710;  /* 186c mov cx, 0x2710 */
  PUSH(CX);  /* 186f push cx */
  CYC(5); CALLF(fn_0a46_01b6, 0x1875, SEG(0x0a46));  /* 1870 lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 1875 add sp, 4 */
  CYC(1);
 L_1878:
  CX = 0x7;  /* 1878 mov cx, 7 */
  PUSH(CX);  /* 187b push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x1881, SEG(0x0a46));  /* 187c lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1881 inc sp */
  SP = op_inc16(SP);  /* 1882 inc sp */
  CYC(3); goto L_1ba3;  /* 1883 jmp 0x1ba3 */
 L_1886:
  CYC(1); CALLF(fn_0a46_018f, 0x188b, SEG(0x0a46));  /* 1886 lcall 0xa46, 0x18f */
  op_sub16(AX, 0x1);  /* 188b cmp ax, 1 */
  CYC(2); if (ZF) { goto L_18b1; }  /* 188e je 0x18b1 */
  CYC(1); CALLF(fn_0a46_018f, 0x1895, SEG(0x0a46));  /* 1890 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 1895 push ax */
  CYC(2); CALLF(fn_0a46_018f, 0x189b, SEG(0x0a46));  /* 1896 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 189b push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x42)));  /* 189c push word ptr [bp - 0x42] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x44)));  /* 189f push word ptr [bp - 0x44] */
  PUSH(DS);  /* 18a2 push ds */
  AX = 0xaf7a;  /* 18a3 mov ax, 0xaf7a */
  PUSH(AX);  /* 18a6 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x18ac, SEG(0x0a46));  /* 18a7 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 18ac add sp, 0xc */
  CYC(2); goto L_18c4;  /* 18af jmp 0x18c4 */
 L_18b1:
  PUSH(RD16(SS,(uint16_t)(BP - 0x3e)));  /* 18b1 push word ptr [bp - 0x3e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x40)));  /* 18b4 push word ptr [bp - 0x40] */
  PUSH(DS);  /* 18b7 push ds */
  AX = 0xaf7a;  /* 18b8 mov ax, 0xaf7a */
  PUSH(AX);  /* 18bb push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x18c1, SEG(0x0a46));  /* 18bc lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 18c1 add sp, 8 */
  CYC(1);
 L_18c4:
  PUSH(RD16(SS,(uint16_t)(BP - 0x6e)));  /* 18c4 push word ptr [bp - 0x6e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x70)));  /* 18c7 push word ptr [bp - 0x70] */
  PUSH(DS);  /* 18ca push ds */
  AX = 0xaf6e;  /* 18cb mov ax, 0xaf6e */
  PUSH(AX);  /* 18ce push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x18d4, SEG(0x0a46));  /* 18cf lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 18d4 add sp, 8 */
  SI = op_or16(SI, SI);  /* 18d7 or si, si */
  CYC(3); if (ZF) { goto L_18ea; }  /* 18d9 je 0x18ea */
  CX = op_xor16(CX, CX);  /* 18db xor cx, cx */
  PUSH(CX);  /* 18dd push cx */
  CX = 0x4e20;  /* 18de mov cx, 0x4e20 */
  PUSH(CX);  /* 18e1 push cx */
  CYC(5); CALLF(fn_0a46_01b6, 0x18e7, SEG(0x0a46));  /* 18e2 lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 18e7 add sp, 4 */
  CYC(1);
 L_18ea:
  CX = 0x7;  /* 18ea mov cx, 7 */
  PUSH(CX);  /* 18ed push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x18f3, SEG(0x0a46));  /* 18ee lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 18f3 inc sp */
  SP = op_inc16(SP);  /* 18f4 inc sp */
  CYC(3); goto L_1ba3;  /* 18f5 jmp 0x1ba3 */
 L_18f8:
  CYC(1); CALLF(fn_0a46_018f, 0x18fd, SEG(0x0a46));  /* 18f8 lcall 0xa46, 0x18f */
  op_sub16(AX, 0x1);  /* 18fd cmp ax, 1 */
  CYC(2); if (ZF) { goto L_1923; }  /* 1900 je 0x1923 */
  CYC(1); CALLF(fn_0a46_018f, 0x1907, SEG(0x0a46));  /* 1902 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 1907 push ax */
  CYC(2); CALLF(fn_0a46_018f, 0x190d, SEG(0x0a46));  /* 1908 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 190d push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4a)));  /* 190e push word ptr [bp - 0x4a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4c)));  /* 1911 push word ptr [bp - 0x4c] */
  PUSH(DS);  /* 1914 push ds */
  AX = 0xaf7a;  /* 1915 mov ax, 0xaf7a */
  PUSH(AX);  /* 1918 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x191e, SEG(0x0a46));  /* 1919 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 191e add sp, 0xc */
  CYC(2); goto L_1936;  /* 1921 jmp 0x1936 */
 L_1923:
  PUSH(RD16(SS,(uint16_t)(BP - 0x46)));  /* 1923 push word ptr [bp - 0x46] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x48)));  /* 1926 push word ptr [bp - 0x48] */
  PUSH(DS);  /* 1929 push ds */
  AX = 0xaf7a;  /* 192a mov ax, 0xaf7a */
  PUSH(AX);  /* 192d push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1933, SEG(0x0a46));  /* 192e lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 1933 add sp, 8 */
  CYC(1);
 L_1936:
  PUSH(RD16(SS,(uint16_t)(BP - 0x6e)));  /* 1936 push word ptr [bp - 0x6e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x70)));  /* 1939 push word ptr [bp - 0x70] */
  PUSH(DS);  /* 193c push ds */
  AX = 0xaf6e;  /* 193d mov ax, 0xaf6e */
  PUSH(AX);  /* 1940 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1946, SEG(0x0a46));  /* 1941 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 1946 add sp, 8 */
  SI = op_or16(SI, SI);  /* 1949 or si, si */
  CYC(3); if (ZF) { goto L_195c; }  /* 194b je 0x195c */
  CX = op_xor16(CX, CX);  /* 194d xor cx, cx */
  PUSH(CX);  /* 194f push cx */
  CX = 0x7530;  /* 1950 mov cx, 0x7530 */
  PUSH(CX);  /* 1953 push cx */
  CYC(5); CALLF(fn_0a46_01b6, 0x1959, SEG(0x0a46));  /* 1954 lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 1959 add sp, 4 */
  CYC(1);
 L_195c:
  CX = 0x7;  /* 195c mov cx, 7 */
  PUSH(CX);  /* 195f push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x1965, SEG(0x0a46));  /* 1960 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1965 inc sp */
  SP = op_inc16(SP);  /* 1966 inc sp */
  CYC(3); goto L_1ba3;  /* 1967 jmp 0x1ba3 */
 L_196a:
  CYC(1); CALLF(fn_0a46_018f, 0x196f, SEG(0x0a46));  /* 196a lcall 0xa46, 0x18f */
  op_sub16(AX, 0x1);  /* 196f cmp ax, 1 */
  CYC(2); if (ZF) { goto L_1995; }  /* 1972 je 0x1995 */
  CYC(1); CALLF(fn_0a46_018f, 0x1979, SEG(0x0a46));  /* 1974 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 1979 push ax */
  CYC(2); CALLF(fn_0a46_018f, 0x197f, SEG(0x0a46));  /* 197a lcall 0xa46, 0x18f */
  PUSH(AX);  /* 197f push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x52)));  /* 1980 push word ptr [bp - 0x52] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x54)));  /* 1983 push word ptr [bp - 0x54] */
  PUSH(DS);  /* 1986 push ds */
  AX = 0xaf7a;  /* 1987 mov ax, 0xaf7a */
  PUSH(AX);  /* 198a push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x1990, SEG(0x0a46));  /* 198b lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 1990 add sp, 0xc */
  CYC(2); goto L_19a8;  /* 1993 jmp 0x19a8 */
 L_1995:
  PUSH(RD16(SS,(uint16_t)(BP - 0x4e)));  /* 1995 push word ptr [bp - 0x4e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x50)));  /* 1998 push word ptr [bp - 0x50] */
  PUSH(DS);  /* 199b push ds */
  AX = 0xaf7a;  /* 199c mov ax, 0xaf7a */
  PUSH(AX);  /* 199f push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x19a5, SEG(0x0a46));  /* 19a0 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 19a5 add sp, 8 */
  CYC(1);
 L_19a8:
  PUSH(RD16(SS,(uint16_t)(BP - 0x6e)));  /* 19a8 push word ptr [bp - 0x6e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x70)));  /* 19ab push word ptr [bp - 0x70] */
  PUSH(DS);  /* 19ae push ds */
  AX = 0xaf6e;  /* 19af mov ax, 0xaf6e */
  PUSH(AX);  /* 19b2 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x19b8, SEG(0x0a46));  /* 19b3 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 19b8 add sp, 8 */
  SI = op_or16(SI, SI);  /* 19bb or si, si */
  CYC(3); if (ZF) { goto L_19ce; }  /* 19bd je 0x19ce */
  CX = op_xor16(CX, CX);  /* 19bf xor cx, cx */
  PUSH(CX);  /* 19c1 push cx */
  CX = 0x9c40;  /* 19c2 mov cx, 0x9c40 */
  PUSH(CX);  /* 19c5 push cx */
  CYC(5); CALLF(fn_0a46_01b6, 0x19cb, SEG(0x0a46));  /* 19c6 lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 19cb add sp, 4 */
  CYC(1);
 L_19ce:
  CX = 0x7;  /* 19ce mov cx, 7 */
  PUSH(CX);  /* 19d1 push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x19d7, SEG(0x0a46));  /* 19d2 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 19d7 inc sp */
  SP = op_inc16(SP);  /* 19d8 inc sp */
  CYC(3); goto L_1ba3;  /* 19d9 jmp 0x1ba3 */
 L_19dc:
  CYC(1); CALLF(fn_0a46_018f, 0x19e1, SEG(0x0a46));  /* 19dc lcall 0xa46, 0x18f */
  op_sub16(AX, 0x1);  /* 19e1 cmp ax, 1 */
  CYC(2); if (ZF) { goto L_1a07; }  /* 19e4 je 0x1a07 */
  CYC(1); CALLF(fn_0a46_018f, 0x19eb, SEG(0x0a46));  /* 19e6 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 19eb push ax */
  CYC(2); CALLF(fn_0a46_018f, 0x19f1, SEG(0x0a46));  /* 19ec lcall 0xa46, 0x18f */
  PUSH(AX);  /* 19f1 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 19f2 push word ptr [bp - 0x5a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5c)));  /* 19f5 push word ptr [bp - 0x5c] */
  PUSH(DS);  /* 19f8 push ds */
  AX = 0xaf7a;  /* 19f9 mov ax, 0xaf7a */
  PUSH(AX);  /* 19fc push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x1a02, SEG(0x0a46));  /* 19fd lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 1a02 add sp, 0xc */
  CYC(2); goto L_1a1a;  /* 1a05 jmp 0x1a1a */
 L_1a07:
  PUSH(RD16(SS,(uint16_t)(BP - 0x56)));  /* 1a07 push word ptr [bp - 0x56] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x58)));  /* 1a0a push word ptr [bp - 0x58] */
  PUSH(DS);  /* 1a0d push ds */
  AX = 0xaf7a;  /* 1a0e mov ax, 0xaf7a */
  PUSH(AX);  /* 1a11 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1a17, SEG(0x0a46));  /* 1a12 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 1a17 add sp, 8 */
  CYC(1);
 L_1a1a:
  PUSH(RD16(SS,(uint16_t)(BP - 0x6e)));  /* 1a1a push word ptr [bp - 0x6e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x70)));  /* 1a1d push word ptr [bp - 0x70] */
  PUSH(DS);  /* 1a20 push ds */
  AX = 0xaf6e;  /* 1a21 mov ax, 0xaf6e */
  PUSH(AX);  /* 1a24 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1a2a, SEG(0x0a46));  /* 1a25 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 1a2a add sp, 8 */
  SI = op_or16(SI, SI);  /* 1a2d or si, si */
  CYC(3); if (ZF) { goto L_1a40; }  /* 1a2f je 0x1a40 */
  CX = op_xor16(CX, CX);  /* 1a31 xor cx, cx */
  PUSH(CX);  /* 1a33 push cx */
  CX = 0xc350;  /* 1a34 mov cx, 0xc350 */
  PUSH(CX);  /* 1a37 push cx */
  CYC(5); CALLF(fn_0a46_01b6, 0x1a3d, SEG(0x0a46));  /* 1a38 lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 1a3d add sp, 4 */
  CYC(1);
 L_1a40:
  CX = 0x7;  /* 1a40 mov cx, 7 */
  PUSH(CX);  /* 1a43 push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x1a49, SEG(0x0a46));  /* 1a44 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1a49 inc sp */
  SP = op_inc16(SP);  /* 1a4a inc sp */
  CYC(3); goto L_1ba3;  /* 1a4b jmp 0x1ba3 */
 L_1a4e:
  CYC(1); CALLF(fn_0a46_018f, 0x1a53, SEG(0x0a46));  /* 1a4e lcall 0xa46, 0x18f */
  op_sub16(AX, 0x1);  /* 1a53 cmp ax, 1 */
  CYC(2); if (ZF) { goto L_1a79; }  /* 1a56 je 0x1a79 */
  CYC(1); CALLF(fn_0a46_018f, 0x1a5d, SEG(0x0a46));  /* 1a58 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 1a5d push ax */
  CYC(2); CALLF(fn_0a46_018f, 0x1a63, SEG(0x0a46));  /* 1a5e lcall 0xa46, 0x18f */
  PUSH(AX);  /* 1a63 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x62)));  /* 1a64 push word ptr [bp - 0x62] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x64)));  /* 1a67 push word ptr [bp - 0x64] */
  PUSH(DS);  /* 1a6a push ds */
  AX = 0xaf7a;  /* 1a6b mov ax, 0xaf7a */
  PUSH(AX);  /* 1a6e push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x1a74, SEG(0x0a46));  /* 1a6f lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 1a74 add sp, 0xc */
  CYC(2); goto L_1a8c;  /* 1a77 jmp 0x1a8c */
 L_1a79:
  PUSH(RD16(SS,(uint16_t)(BP - 0x5e)));  /* 1a79 push word ptr [bp - 0x5e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x60)));  /* 1a7c push word ptr [bp - 0x60] */
  PUSH(DS);  /* 1a7f push ds */
  AX = 0xaf7a;  /* 1a80 mov ax, 0xaf7a */
  PUSH(AX);  /* 1a83 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1a89, SEG(0x0a46));  /* 1a84 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 1a89 add sp, 8 */
  CYC(1);
 L_1a8c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x6e)));  /* 1a8c push word ptr [bp - 0x6e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x70)));  /* 1a8f push word ptr [bp - 0x70] */
  PUSH(DS);  /* 1a92 push ds */
  AX = 0xaf6e;  /* 1a93 mov ax, 0xaf6e */
  PUSH(AX);  /* 1a96 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1a9c, SEG(0x0a46));  /* 1a97 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 1a9c add sp, 8 */
  SI = op_or16(SI, SI);  /* 1a9f or si, si */
  CYC(3); if (ZF) { goto L_1ab3; }  /* 1aa1 je 0x1ab3 */
  CX = 0x1;  /* 1aa3 mov cx, 1 */
  PUSH(CX);  /* 1aa6 push cx */
  CX = 0x86a0;  /* 1aa7 mov cx, 0x86a0 */
  PUSH(CX);  /* 1aaa push cx */
  CYC(5); CALLF(fn_0a46_01b6, 0x1ab0, SEG(0x0a46));  /* 1aab lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 1ab0 add sp, 4 */
  CYC(1);
 L_1ab3:
  CX = 0x7;  /* 1ab3 mov cx, 7 */
  PUSH(CX);  /* 1ab6 push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x1abc, SEG(0x0a46));  /* 1ab7 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1abc inc sp */
  SP = op_inc16(SP);  /* 1abd inc sp */
  CYC(3); goto L_1ba3;  /* 1abe jmp 0x1ba3 */
 L_1ac1:
  CYC(1); CALLF(fn_0a46_018f, 0x1ac6, SEG(0x0a46));  /* 1ac1 lcall 0xa46, 0x18f */
  op_sub16(AX, 0x1);  /* 1ac6 cmp ax, 1 */
  CYC(2); if (ZF) { goto L_1aec; }  /* 1ac9 je 0x1aec */
  CYC(1); CALLF(fn_0a46_018f, 0x1ad0, SEG(0x0a46));  /* 1acb lcall 0xa46, 0x18f */
  PUSH(AX);  /* 1ad0 push ax */
  CYC(2); CALLF(fn_0a46_018f, 0x1ad6, SEG(0x0a46));  /* 1ad1 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 1ad6 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6a)));  /* 1ad7 push word ptr [bp - 0x6a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6c)));  /* 1ada push word ptr [bp - 0x6c] */
  PUSH(DS);  /* 1add push ds */
  AX = 0xaf7a;  /* 1ade mov ax, 0xaf7a */
  PUSH(AX);  /* 1ae1 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x1ae7, SEG(0x0a46));  /* 1ae2 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 1ae7 add sp, 0xc */
  CYC(2); goto L_1aff;  /* 1aea jmp 0x1aff */
 L_1aec:
  PUSH(RD16(SS,(uint16_t)(BP - 0x66)));  /* 1aec push word ptr [bp - 0x66] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x68)));  /* 1aef push word ptr [bp - 0x68] */
  PUSH(DS);  /* 1af2 push ds */
  AX = 0xaf7a;  /* 1af3 mov ax, 0xaf7a */
  PUSH(AX);  /* 1af6 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1afc, SEG(0x0a46));  /* 1af7 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 1afc add sp, 8 */
  CYC(1);
 L_1aff:
  PUSH(RD16(SS,(uint16_t)(BP - 0x6e)));  /* 1aff push word ptr [bp - 0x6e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x70)));  /* 1b02 push word ptr [bp - 0x70] */
  PUSH(DS);  /* 1b05 push ds */
  AX = 0xaf6e;  /* 1b06 mov ax, 0xaf6e */
  PUSH(AX);  /* 1b09 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1b0f, SEG(0x0a46));  /* 1b0a lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 1b0f add sp, 8 */
  SI = op_or16(SI, SI);  /* 1b12 or si, si */
  CYC(3); if (ZF) { goto L_1b26; }  /* 1b14 je 0x1b26 */
  CX = 0x2;  /* 1b16 mov cx, 2 */
  PUSH(CX);  /* 1b19 push cx */
  CX = 0x49f0;  /* 1b1a mov cx, 0x49f0 */
  PUSH(CX);  /* 1b1d push cx */
  CYC(5); CALLF(fn_0a46_01b6, 0x1b23, SEG(0x0a46));  /* 1b1e lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 1b23 add sp, 4 */
  CYC(1);
 L_1b26:
  CX = 0x7;  /* 1b26 mov cx, 7 */
  PUSH(CX);  /* 1b29 push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x1b2f, SEG(0x0a46));  /* 1b2a lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1b2f inc sp */
  SP = op_inc16(SP);  /* 1b30 inc sp */
  CYC(3); goto L_1ba3;  /* 1b31 jmp 0x1ba3 */
 L_1b33:
  CYC(1); CALLF(fn_0a46_018f, 0x1b38, SEG(0x0a46));  /* 1b33 lcall 0xa46, 0x18f */
  op_sub16(AX, 0x1);  /* 1b38 cmp ax, 1 */
  CYC(2); if (ZF) { goto L_1b5e; }  /* 1b3b je 0x1b5e */
  CYC(1); CALLF(fn_0a46_018f, 0x1b42, SEG(0x0a46));  /* 1b3d lcall 0xa46, 0x18f */
  PUSH(AX);  /* 1b42 push ax */
  CYC(2); CALLF(fn_0a46_018f, 0x1b48, SEG(0x0a46));  /* 1b43 lcall 0xa46, 0x18f */
  PUSH(AX);  /* 1b48 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x76)));  /* 1b49 push word ptr [bp - 0x76] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x78)));  /* 1b4c push word ptr [bp - 0x78] */
  PUSH(DS);  /* 1b4f push ds */
  AX = 0xaf7a;  /* 1b50 mov ax, 0xaf7a */
  PUSH(AX);  /* 1b53 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x1b59, SEG(0x0a46));  /* 1b54 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 1b59 add sp, 0xc */
  CYC(2); goto L_1b71;  /* 1b5c jmp 0x1b71 */
 L_1b5e:
  PUSH(RD16(SS,(uint16_t)(BP - 0x72)));  /* 1b5e push word ptr [bp - 0x72] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x74)));  /* 1b61 push word ptr [bp - 0x74] */
  PUSH(DS);  /* 1b64 push ds */
  AX = 0xaf7a;  /* 1b65 mov ax, 0xaf7a */
  PUSH(AX);  /* 1b68 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1b6e, SEG(0x0a46));  /* 1b69 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 1b6e add sp, 8 */
  CYC(1);
 L_1b71:
  PUSH(RD16(SS,(uint16_t)(BP - 0x6e)));  /* 1b71 push word ptr [bp - 0x6e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x70)));  /* 1b74 push word ptr [bp - 0x70] */
  PUSH(DS);  /* 1b77 push ds */
  AX = 0xaf6e;  /* 1b78 mov ax, 0xaf6e */
  PUSH(AX);  /* 1b7b push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x1b81, SEG(0x0a46));  /* 1b7c lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0x8);  /* 1b81 add sp, 8 */
  SI = op_or16(SI, SI);  /* 1b84 or si, si */
  CYC(3); if (ZF) { goto L_1b98; }  /* 1b86 je 0x1b98 */
  CX = 0x3;  /* 1b88 mov cx, 3 */
  PUSH(CX);  /* 1b8b push cx */
  CX = 0xd40;  /* 1b8c mov cx, 0xd40 */
  PUSH(CX);  /* 1b8f push cx */
  CYC(5); CALLF(fn_0a46_01b6, 0x1b95, SEG(0x0a46));  /* 1b90 lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 1b95 add sp, 4 */
  CYC(1);
 L_1b98:
  CX = 0x7;  /* 1b98 mov cx, 7 */
  PUSH(CX);  /* 1b9b push cx */
  CYC(3); CALLF(fn_11b2_0691, 0x1ba1, SEG(0x0a46));  /* 1b9c lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1ba1 inc sp */
  SP = op_inc16(SP);  /* 1ba2 inc sp */
  CYC(2);
 L_1ba3:
  CYC(1); CALLF(fn_0a46_1cde, 0x1ba8, SEG(0x0a46));  /* 1ba3 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 1ba8 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_1ba3; }  /* 1baa jne 0x1ba3 */
 L_1bac:
  CYC(1); CALLF(fn_0a46_1dc0, 0x1bb1, SEG(0x0a46));  /* 1bac lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 1bb1 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_1bac; }  /* 1bb3 jne 0x1bac */
  DX = RD16(SS,(uint16_t)(BP - 0x82));  /* 1bb5 mov dx, word ptr [bp - 0x82] */
  AX = RD16(SS,(uint16_t)(BP - 0x84));  /* 1bb9 mov ax, word ptr [bp - 0x84] */
  AX = op_add16(AX, 0x5);  /* 1bbd add ax, 5 */
  DX = op_adc16(DX, 0x0);  /* 1bc0 adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x7a),DX);  /* 1bc3 mov word ptr [bp - 0x7a], dx */
  WR16(SS,(uint16_t)(BP - 0x7c),AX);  /* 1bc6 mov word ptr [bp - 0x7c], ax */
  CYC(6);
 L_1bc9:
  DX = RD16(SS,(uint16_t)(BP - 0x7a));  /* 1bc9 mov dx, word ptr [bp - 0x7a] */
  AX = RD16(SS,(uint16_t)(BP - 0x7c));  /* 1bcc mov ax, word ptr [bp - 0x7c] */
  op_sub16(DX, RD16(DS,0x198c));  /* 1bcf cmp dx, word ptr [0x198c] */
  CYC(4); if ((!ZF&&SF==OF)) { POLL(); goto L_1bc9; }  /* 1bd3 jg 0x1bc9 */
  CYC(1); if ((SF!=OF)) { goto L_1bdd; }  /* 1bd5 jl 0x1bdd */
  /* 1bd7 cmp ax, word ptr [0x198a]  -- folded into the jump below */
  CYC(2); if (AX > RD16(DS,0x198a)) { POLL(); goto L_1bc9; }  /* 1bdb ja 0x1bc9 */
 L_1bdd:
  DX = RD16(DS,0x198c);  /* 1bdd mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1be1 mov ax, word ptr [0x198a] */
  WR16(SS,(uint16_t)(BP - 0x82),DX);  /* 1be4 mov word ptr [bp - 0x82], dx */
  WR16(SS,(uint16_t)(BP - 0x84),AX);  /* 1be8 mov word ptr [bp - 0x84], ax */
  SI = op_or16(SI, SI);  /* 1bec or si, si */
  CYC(6); if (!ZF) { goto L_1bf3; }  /* 1bee jne 0x1bf3 */
  CYC(1); POLL(); goto L_1496;  /* 1bf0 jmp 0x1496 */
 L_1bf3:
  AX = op_xor16(AX, AX);  /* 1bf3 xor ax, ax */
  PUSH(AX);  /* 1bf5 push ax */
  AL = 0x28;  /* 1bf6 mov al, 0x28 */
  PUSH(AX);  /* 1bf8 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x1bfe, SEG(0x0a46));  /* 1bf9 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 1bfe add sp, 4 */
  CYC(2); CALLF(fn_11b2_0a57, 0x1c06, SEG(0x0a46));  /* 1c01 lcall 0x11b2, 0xa57 */
  AX = op_xor16(AX, AX);  /* 1c06 xor ax, ax */
  PUSH(AX);  /* 1c08 push ax */
  AL = 0xa;  /* 1c09 mov al, 0xa */
  PUSH(AX);  /* 1c0b push ax */
  CYC(5); CALLF(fn_138e_0622, 0x1c11, SEG(0x0a46));  /* 1c0c lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 1c11 add sp, 4 */
  DX = RD16(DS,0x198c);  /* 1c14 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1c18 mov ax, word ptr [0x198a] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x80)));  /* 1c1b sub ax, word ptr [bp - 0x80] */
  DX = op_sbb16(DX, RD16(SS,(uint16_t)(BP - 0x7e)));  /* 1c1e sbb dx, word ptr [bp - 0x7e] */
  WR16(SS,(uint16_t)(BP - 0x7e),DX);  /* 1c21 mov word ptr [bp - 0x7e], dx */
  WR16(SS,(uint16_t)(BP - 0x80),AX);  /* 1c24 mov word ptr [bp - 0x80], ax */
  PUSH(DX);  /* 1c27 push dx */
  PUSH(AX);  /* 1c28 push ax */
  CYC(10); CALLF(fn_06c6_1167, 0x1c2e, SEG(0x0a46));  /* 1c29 lcall 0x6c6, 0x1167 */
  SP = (uint16_t)(SP + 0x4);  /* 1c2e add sp, 4 */
  CYC(1);
 L_1c31:
  DX = RD16(DS,0x198c);  /* 1c31 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1c35 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x78);  /* 1c38 add ax, 0x78 */
  DX = op_adc16(DX, 0x0);  /* 1c3b adc dx, 0 */
  WR16(DS,0xaf9c,DX);  /* 1c3e mov word ptr [0xaf9c], dx */
  WR16(DS,0xaf9a,AX);  /* 1c42 mov word ptr [0xaf9a], ax */
  DI = POP();  /* 1c45 pop di */
  SI = POP();  /* 1c46 pop si */
  SP = BP;  /* 1c47 mov sp, bp */
  BP = POP();  /* 1c49 pop bp */
  CYC(11); RETF();  /* 1c4a retf  */
}

void fn_0a46_1c4b(void) {
  FN_ENTER(0x0a461c4bu);
  PUSH(BP);  /* 1c4b push bp */
  BP = SP;  /* 1c4c mov bp, sp */
  PUSH(SI);  /* 1c4e push si */
  PUSH(DI);  /* 1c4f push di */
  BL = RD8(SS,(uint16_t)(BP + 0x6));  /* 1c50 mov bl, byte ptr [bp + 6] */
  /* 1c53 cmp bl, 0x2d  -- folded into the jump below */
  CYC(7); if (BL != 0x2d) { goto L_1c62; }  /* 1c56 jne 0x1c62 */
  SI = 0x1a;  /* 1c58 mov si, 0x1a */
  SI = op_add16(SI, SI);  /* 1c5b add si, si */
  DI = 0x28;  /* 1c5d mov di, 0x28 */
  CYC(4); goto L_1cce;  /* 1c60 jmp 0x1cce */
 L_1c62:
  /* 1c62 cmp bl, 0x5f  -- folded into the jump below */
  CYC(2); if (BL != 0x5f) { goto L_1c71; }  /* 1c65 jne 0x1c71 */
  SI = 0x1a;  /* 1c67 mov si, 0x1a */
  SI = op_add16(SI, SI);  /* 1c6a add si, si */
  DI = 0x14;  /* 1c6c mov di, 0x14 */
  CYC(4); goto L_1cce;  /* 1c6f jmp 0x1cce */
 L_1c71:
  /* 1c71 cmp bl, 0x20  -- folded into the jump below */
  CYC(2); if (BL != 0x20) { goto L_1c7f; }  /* 1c74 jne 0x1c7f */
  SI = 0x1a;  /* 1c76 mov si, 0x1a */
  SI = (uint16_t)(SI + SI);  /* 1c79 add si, si */
  DI = op_xor16(DI, DI);  /* 1c7b xor di, di */
  CYC(4); goto L_1cce;  /* 1c7d jmp 0x1cce */
 L_1c7f:
  /* 1c7f cmp bl, 0x3e  -- folded into the jump below */
  CYC(2); if (BL != 0x3e) { goto L_1c8e; }  /* 1c82 jne 0x1c8e */
  SI = 0x1a;  /* 1c84 mov si, 0x1a */
  SI = op_add16(SI, SI);  /* 1c87 add si, si */
  DI = 0x3c;  /* 1c89 mov di, 0x3c */
  CYC(4); goto L_1cce;  /* 1c8c jmp 0x1cce */
 L_1c8e:
  /* 1c8e cmp bl, 0x3a  -- folded into the jump below */
  CYC(2); if ((int8_t)BL >= (int8_t)0x3a) { goto L_1caa; }  /* 1c91 jge 0x1caa */
  /* 1c93 cmp bl, 0x2f  -- folded into the jump below */
  CYC(2); if ((int8_t)BL <= (int8_t)0x2f) { goto L_1caa; }  /* 1c96 jle 0x1caa */
  SI = 0;  /* 1c98 xor si, si */
  AL = BL;  /* 1c9a mov al, bl */
  AX = (uint16_t)(int8_t)AL;  /* 1c9c cwde  */
  CX = 0x14;  /* 1c9d mov cx, 0x14 */
  op_imul16(CX, 0x0a461ca0u);  /* 1ca0 imul cx */
  DI = AX;  /* 1ca2 mov di, ax */
  DI = op_add16(DI, 0xfc40);  /* 1ca4 add di, 0xfc40 */
  CYC(8); goto L_1cce;  /* 1ca8 jmp 0x1cce */
 L_1caa:
  /* 1caa cmp bl, 0x40  -- folded into the jump below */
  CYC(2); if ((int8_t)BL <= (int8_t)0x40) { goto L_1cc7; }  /* 1cad jle 0x1cc7 */
  /* 1caf cmp bl, 0x5b  -- folded into the jump below */
  CYC(2); if ((int8_t)BL >= (int8_t)0x5b) { goto L_1cc7; }  /* 1cb2 jge 0x1cc7 */
  SI = 0x1a;  /* 1cb4 mov si, 0x1a */
  AL = BL;  /* 1cb7 mov al, bl */
  AX = (uint16_t)(int8_t)AL;  /* 1cb9 cwde  */
  CX = 0x14;  /* 1cba mov cx, 0x14 */
  op_imul16(CX, 0x0a461cbdu);  /* 1cbd imul cx */
  DI = AX;  /* 1cbf mov di, ax */
  DI = op_add16(DI, 0xfaec);  /* 1cc1 add di, 0xfaec */
  CYC(8); goto L_1cce;  /* 1cc5 jmp 0x1cce */
 L_1cc7:
  DI = 0;  /* 1cc7 xor di, di */
  SI = 0x1a;  /* 1cc9 mov si, 0x1a */
  SI = op_add16(SI, SI);  /* 1ccc add si, si */
  CYC(3);
 L_1cce:
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1cce les bx, ptr [bp + 8] */
  WR16(ES,BX,DI);  /* 1cd1 mov word ptr es:[bx], di */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1cd4 les bx, ptr [bp + 0xc] */
  WR16(ES,BX,SI);  /* 1cd7 mov word ptr es:[bx], si */
  DI = POP();  /* 1cda pop di */
  SI = POP();  /* 1cdb pop si */
  BP = POP();  /* 1cdc pop bp */
  CYC(8); RETF();  /* 1cdd retf  */
}

void fn_0a46_1cde(void) {
  FN_ENTER(0x0a461cdeu);
  PUSH(BP);  /* 1cde push bp */
  BP = SP;  /* 1cdf mov bp, sp */
  SP = op_sub16(SP, 0x18);  /* 1ce1 sub sp, 0x18 */
  PUSH(SI);  /* 1ce4 push si */
  PUSH(DI);  /* 1ce5 push di */
  CX = 0x145;  /* 1ce6 mov cx, 0x145 */
  PUSH(CX);  /* 1ce9 push cx */
  CL = 0x77;  /* 1cea mov cl, 0x77 */
  PUSH(CX);  /* 1cec push cx */
  CL = 0x2d;  /* 1ced mov cl, 0x2d */
  PUSH(CX);  /* 1cef push cx */
  CL = 0x64;  /* 1cf0 mov cl, 0x64 */
  PUSH(CX);  /* 1cf2 push cx */
  PUSH(SS);  /* 1cf3 push ss */
  AX = (uint16_t)(BP - 0x18);  /* 1cf4 lea ax, [bp - 0x18] */
  PUSH(AX);  /* 1cf7 push ax */
  CYC(17); CALLF(fn_138e_05ff, 0x1cfd, SEG(0x0a46));  /* 1cf8 lcall 0x138e, 0x5ff */
  SP = (uint16_t)(SP + 0xc);  /* 1cfd add sp, 0xc */
  DI = 0;  /* 1d00 xor di, di */
  SI = 0xaf6e;  /* 1d02 mov si, 0xaf6e */
  WR16(SS,(uint16_t)(BP - 0x4),0xaf42);  /* 1d05 mov word ptr [bp - 4], 0xaf42 */
  CYC(4);
 L_1d0a:
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1d0a mov bx, word ptr [bp - 4] */
  CL = RD8(DS,BX);  /* 1d0d mov cl, byte ptr [bx] */
  DL = RD8(DS,SI);  /* 1d0f mov dl, byte ptr [si] */
  op_sub8(CL, DL);  /* 1d11 cmp cl, dl */
  CYC(5); if (ZF) { goto L_1d94; }  /* 1d13 je 0x1d94 */
  PUSH(SS);  /* 1d15 push ss */
  AX = (uint16_t)(BP - 0xe);  /* 1d16 lea ax, [bp - 0xe] */
  PUSH(AX);  /* 1d19 push ax */
  PUSH(SS);  /* 1d1a push ss */
  AX = (uint16_t)(BP - 0x10);  /* 1d1b lea ax, [bp - 0x10] */
  PUSH(AX);  /* 1d1e push ax */
  BX = (uint16_t)(DI - 0x5092);  /* 1d1f lea bx, [di - 0x5092] */
  PUSH(RD16(DS,BX));  /* 1d23 push word ptr [bx] */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 1d25 mov word ptr [bp - 2], bx */
  CYC(10); CALLF(fn_0a46_1c4b, 0x1d2d, SEG(0x0a46));  /* 1d28 lcall 0xa46, 0x1c4b */
  SP = (uint16_t)(SP + 0xa);  /* 1d2d add sp, 0xa */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1d30 mov ax, word ptr [bp - 0xe] */
  AX = (uint16_t)(AX + 0x18);  /* 1d33 add ax, 0x18 */
  PUSH(AX);  /* 1d36 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1d37 mov ax, word ptr [bp - 0x10] */
  AX = op_add16(AX, 0x13);  /* 1d3a add ax, 0x13 */
  PUSH(AX);  /* 1d3d push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 1d3e push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 1d41 push word ptr [bp - 0x10] */
  PUSH(SS);  /* 1d44 push ss */
  AX = (uint16_t)(BP - 0xc);  /* 1d45 lea ax, [bp - 0xc] */
  PUSH(AX);  /* 1d48 push ax */
  CYC(13); CALLF(fn_138e_05ff, 0x1d4e, SEG(0x0a46));  /* 1d49 lcall 0x138e, 0x5ff */
  SP = op_add16(SP, 0xc);  /* 1d4e add sp, 0xc */
  PUSH(RD16(DS,0x694e));  /* 1d51 push word ptr [0x694e] */
  PUSH(RD16(DS,0x694c));  /* 1d55 push word ptr [0x694c] */
  CYC(4); CALLF(fn_1068_01dd, 0x1d5e, SEG(0x0a46));  /* 1d59 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 1d5e add sp, 4 */
  AX = 0;  /* 1d61 xor ax, ax */
  PUSH(AX);  /* 1d63 push ax */
  PUSH(AX);  /* 1d64 push ax */
  PUSH(AX);  /* 1d65 push ax */
  PUSH(SS);  /* 1d66 push ss */
  AX = (uint16_t)(BP - 0x18);  /* 1d67 lea ax, [bp - 0x18] */
  PUSH(AX);  /* 1d6a push ax */
  PUSH(SS);  /* 1d6b push ss */
  AX = (uint16_t)(BP - 0xc);  /* 1d6c lea ax, [bp - 0xc] */
  PUSH(AX);  /* 1d6f push ax */
  DX = RD16(DS,0x694e);  /* 1d70 mov dx, word ptr [0x694e] */
  AX = RD16(DS,0x694c);  /* 1d74 mov ax, word ptr [0x694c] */
  AX = op_add16(AX, 0x2);  /* 1d77 add ax, 2 */
  PUSH(DX);  /* 1d7a push dx */
  PUSH(AX);  /* 1d7b push ax */
  PUSH(DS);  /* 1d7c push ds */
  AX = 0x6b02;  /* 1d7d mov ax, 0x6b02 */
  PUSH(AX);  /* 1d80 push ax */
  CYC(20); CALLF(fn_063b_0000, 0x1d86, SEG(0x0a46));  /* 1d81 lcall 0x63b, 0 */
  SP = (uint16_t)(SP + 0x16);  /* 1d86 add sp, 0x16 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1d89 mov bx, word ptr [bp - 2] */
  AL = RD8(DS,BX);  /* 1d8c mov al, byte ptr [bx] */
  WR8(DS,(uint16_t)(DI - 0x50be),AL);  /* 1d8e mov byte ptr [di - 0x50be], al */
  CYC(5); goto L_1daa;  /* 1d92 jmp 0x1daa */
 L_1d94:
  CX = 0x13;  /* 1d94 mov cx, 0x13 */
  WR16(SS,(uint16_t)(BP - 0x16),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x16)) + CX));  /* 1d97 add word ptr [bp - 0x16], cx */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + CX));  /* 1d9a add word ptr [bp - 0x12], cx */
  SI = (uint16_t)(SI + 1);  /* 1d9d inc si */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 1d9e inc word ptr [bp - 4] */
  DI = (uint16_t)(DI + 1);  /* 1da1 inc di */
  /* 1da2 cmp di, 0xb  -- folded into the jump below */
  CYC(8); if (DI >= 0xb) { goto L_1daa; }  /* 1da5 jae 0x1daa */
  CYC(1); POLL(); goto L_1d0a;  /* 1da7 jmp 0x1d0a */
 L_1daa:
  op_sub16(DI, 0xb);  /* 1daa cmp di, 0xb */
  CYC(2); if (!ZF) { goto L_1db7; }  /* 1dad jne 0x1db7 */
  AX = op_xor16(AX, AX);  /* 1daf xor ax, ax */
  DI = POP();  /* 1db1 pop di */
  SI = POP();  /* 1db2 pop si */
  SP = BP;  /* 1db3 mov sp, bp */
  BP = POP();  /* 1db5 pop bp */
  CYC(6); RETF();  /* 1db6 retf  */
 L_1db7:
  AX = 0x1;  /* 1db7 mov ax, 1 */
  DI = POP();  /* 1dba pop di */
  SI = POP();  /* 1dbb pop si */
  SP = BP;  /* 1dbc mov sp, bp */
  BP = POP();  /* 1dbe pop bp */
  CYC(6); RETF();  /* 1dbf retf  */
}

void fn_0a46_1dc0(void) {
  FN_ENTER(0x0a461dc0u);
  PUSH(BP);  /* 1dc0 push bp */
  BP = SP;  /* 1dc1 mov bp, sp */
  SP = op_sub16(SP, 0x16);  /* 1dc3 sub sp, 0x16 */
  PUSH(SI);  /* 1dc6 push si */
  PUSH(DI);  /* 1dc7 push di */
  CX = 0x145;  /* 1dc8 mov cx, 0x145 */
  PUSH(CX);  /* 1dcb push cx */
  CL = 0x77;  /* 1dcc mov cl, 0x77 */
  PUSH(CX);  /* 1dce push cx */
  CL = 0x2d;  /* 1dcf mov cl, 0x2d */
  PUSH(CX);  /* 1dd1 push cx */
  CL = 0x64;  /* 1dd2 mov cl, 0x64 */
  PUSH(CX);  /* 1dd4 push cx */
  PUSH(SS);  /* 1dd5 push ss */
  AX = (uint16_t)(BP - 0x14);  /* 1dd6 lea ax, [bp - 0x14] */
  PUSH(AX);  /* 1dd9 push ax */
  CYC(17); CALLF(fn_138e_05ff, 0x1ddf, SEG(0x0a46));  /* 1dda lcall 0x138e, 0x5ff */
  SP = (uint16_t)(SP + 0xc);  /* 1ddf add sp, 0xc */
  CX = 0x23;  /* 1de2 mov cx, 0x23 */
  PUSH(CX);  /* 1de5 push cx */
  CX = op_xor16(CX, CX);  /* 1de6 xor cx, cx */
  PUSH(CX);  /* 1de8 push cx */
  PUSH(SS);  /* 1de9 push ss */
  AX = (uint16_t)(BP - 0x14);  /* 1dea lea ax, [bp - 0x14] */
  PUSH(AX);  /* 1ded push ax */
  CYC(9); CALLF(fn_138e_0562, 0x1df3, SEG(0x0a46));  /* 1dee lcall 0x138e, 0x562 */
  SP = (uint16_t)(SP + 0x8);  /* 1df3 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x16),0x0);  /* 1df6 mov word ptr [bp - 0x16], 0 */
  DI = 0xaf7a;  /* 1dfb mov di, 0xaf7a */
  SI = 0xaf4e;  /* 1dfe mov si, 0xaf4e */
  CYC(4);
 L_1e01:
  CL = RD8(DS,SI);  /* 1e01 mov cl, byte ptr [si] */
  DL = RD8(DS,DI);  /* 1e03 mov dl, byte ptr [di] */
  op_sub8(CL, DL);  /* 1e05 cmp cl, dl */
  CYC(4); if (ZF) { goto L_1e79; }  /* 1e07 je 0x1e79 */
  PUSH(SS);  /* 1e09 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 1e0a lea ax, [bp - 0xa] */
  PUSH(AX);  /* 1e0d push ax */
  PUSH(SS);  /* 1e0e push ss */
  AX = (uint16_t)(BP - 0xc);  /* 1e0f lea ax, [bp - 0xc] */
  PUSH(AX);  /* 1e12 push ax */
  PUSH(DX);  /* 1e13 push dx */
  CYC(8); CALLF(fn_0a46_1c4b, 0x1e19, SEG(0x0a46));  /* 1e14 lcall 0xa46, 0x1c4b */
  SP = (uint16_t)(SP + 0xa);  /* 1e19 add sp, 0xa */
  CX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1e1c mov cx, word ptr [bp - 0xa] */
  CX = (uint16_t)(CX + 0x18);  /* 1e1f add cx, 0x18 */
  PUSH(CX);  /* 1e22 push cx */
  CX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1e23 mov cx, word ptr [bp - 0xc] */
  CX = op_add16(CX, 0x13);  /* 1e26 add cx, 0x13 */
  PUSH(CX);  /* 1e29 push cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1e2a push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1e2d push word ptr [bp - 0xc] */
  PUSH(SS);  /* 1e30 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 1e31 lea ax, [bp - 8] */
  PUSH(AX);  /* 1e34 push ax */
  CYC(13); CALLF(fn_138e_05ff, 0x1e3a, SEG(0x0a46));  /* 1e35 lcall 0x138e, 0x5ff */
  SP = op_add16(SP, 0xc);  /* 1e3a add sp, 0xc */
  PUSH(RD16(DS,0x694e));  /* 1e3d push word ptr [0x694e] */
  PUSH(RD16(DS,0x694c));  /* 1e41 push word ptr [0x694c] */
  CYC(4); CALLF(fn_1068_01dd, 0x1e4a, SEG(0x0a46));  /* 1e45 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 1e4a add sp, 4 */
  CX = 0;  /* 1e4d xor cx, cx */
  PUSH(CX);  /* 1e4f push cx */
  PUSH(CX);  /* 1e50 push cx */
  PUSH(CX);  /* 1e51 push cx */
  PUSH(SS);  /* 1e52 push ss */
  AX = (uint16_t)(BP - 0x14);  /* 1e53 lea ax, [bp - 0x14] */
  PUSH(AX);  /* 1e56 push ax */
  PUSH(SS);  /* 1e57 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 1e58 lea ax, [bp - 8] */
  PUSH(AX);  /* 1e5b push ax */
  DX = RD16(DS,0x694e);  /* 1e5c mov dx, word ptr [0x694e] */
  AX = RD16(DS,0x694c);  /* 1e60 mov ax, word ptr [0x694c] */
  AX = op_add16(AX, 0x2);  /* 1e63 add ax, 2 */
  PUSH(DX);  /* 1e66 push dx */
  PUSH(AX);  /* 1e67 push ax */
  PUSH(DS);  /* 1e68 push ds */
  AX = 0x6b02;  /* 1e69 mov ax, 0x6b02 */
  PUSH(AX);  /* 1e6c push ax */
  CYC(20); CALLF(fn_063b_0000, 0x1e72, SEG(0x0a46));  /* 1e6d lcall 0x63b, 0 */
  SP = (uint16_t)(SP + 0x16);  /* 1e72 add sp, 0x16 */
  CL = RD8(DS,DI);  /* 1e75 mov cl, byte ptr [di] */
  WR8(DS,SI,CL);  /* 1e77 mov byte ptr [si], cl */
  CYC(3);
 L_1e79:
  CX = 0x13;  /* 1e79 mov cx, 0x13 */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + CX));  /* 1e7c add word ptr [bp - 0x12], cx */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) + CX));  /* 1e7f add word ptr [bp - 0xe], cx */
  DI = (uint16_t)(DI + 1);  /* 1e82 inc di */
  SI = (uint16_t)(SI + 1);  /* 1e83 inc si */
  WR16(SS,(uint16_t)(BP - 0x16),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x16)) + 1));  /* 1e84 inc word ptr [bp - 0x16] */
  /* 1e87 cmp word ptr [bp - 0x16], 0xb  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x16)) >= 0xb) { goto L_1e90; }  /* 1e8b jae 0x1e90 */
  CYC(1); POLL(); goto L_1e01;  /* 1e8d jmp 0x1e01 */
 L_1e90:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x16)), 0xb);  /* 1e90 cmp word ptr [bp - 0x16], 0xb */
  CYC(2); if (!ZF) { goto L_1e9e; }  /* 1e94 jne 0x1e9e */
  AX = op_xor16(AX, AX);  /* 1e96 xor ax, ax */
  DI = POP();  /* 1e98 pop di */
  SI = POP();  /* 1e99 pop si */
  SP = BP;  /* 1e9a mov sp, bp */
  BP = POP();  /* 1e9c pop bp */
  CYC(6); RETF();  /* 1e9d retf  */
 L_1e9e:
  AX = 0x1;  /* 1e9e mov ax, 1 */
  DI = POP();  /* 1ea1 pop di */
  SI = POP();  /* 1ea2 pop si */
  SP = BP;  /* 1ea3 mov sp, bp */
  BP = POP();  /* 1ea5 pop bp */
  CYC(6); RETF();  /* 1ea6 retf  */
}

void fn_0a46_1ea7(void) {
  FN_ENTER(0x0a461ea7u);
  PUSH(BP);  /* 1ea7 push bp */
  BP = SP;  /* 1ea8 mov bp, sp */
  SP = op_sub16(SP, 0x1e);  /* 1eaa sub sp, 0x1e */
  PUSH(SI);  /* 1ead push si */
  PUSH(DI);  /* 1eae push di */
  AX = 0x145;  /* 1eaf mov ax, 0x145 */
  PUSH(AX);  /* 1eb2 push ax */
  AL = 0x77;  /* 1eb3 mov al, 0x77 */
  PUSH(AX);  /* 1eb5 push ax */
  AL = 0x2d;  /* 1eb6 mov al, 0x2d */
  PUSH(AX);  /* 1eb8 push ax */
  AL = 0x64;  /* 1eb9 mov al, 0x64 */
  PUSH(AX);  /* 1ebb push ax */
  PUSH(SS);  /* 1ebc push ss */
  AX = (uint16_t)(BP - 0x1c);  /* 1ebd lea ax, [bp - 0x1c] */
  PUSH(AX);  /* 1ec0 push ax */
  CYC(17); CALLF(fn_138e_05ff, 0x1ec6, SEG(0x0a46));  /* 1ec1 lcall 0x138e, 0x5ff */
  SP = (uint16_t)(SP + 0xc);  /* 1ec6 add sp, 0xc */
  AX = 0x46;  /* 1ec9 mov ax, 0x46 */
  PUSH(AX);  /* 1ecc push ax */
  AX = op_xor16(AX, AX);  /* 1ecd xor ax, ax */
  PUSH(AX);  /* 1ecf push ax */
  PUSH(SS);  /* 1ed0 push ss */
  BX = (uint16_t)(BP - 0x1c);  /* 1ed1 lea bx, [bp - 0x1c] */
  PUSH(BX);  /* 1ed4 push bx */
  CYC(9); CALLF(fn_138e_0562, 0x1eda, SEG(0x0a46));  /* 1ed5 lcall 0x138e, 0x562 */
  SP = (uint16_t)(SP + 0x8);  /* 1eda add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x1e),0x0);  /* 1edd mov word ptr [bp - 0x1e], 0 */
  CYC(2);
 L_1ee2:
  BX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 1ee2 mov bx, word ptr [bp - 0x1e] */
  AL = RD8(DS,(uint16_t)(BX - 0x50a6));  /* 1ee5 mov al, byte ptr [bx - 0x50a6] */
  SI = (uint16_t)(BX - 0x507a);  /* 1ee9 lea si, [bx - 0x507a] */
  CL = RD8(DS,SI);  /* 1eed mov cl, byte ptr [si] */
  op_sub8(AL, CL);  /* 1eef cmp al, cl */
  CYC(6); if (!ZF) { goto L_1ef6; }  /* 1ef1 jne 0x1ef6 */
  CYC(1); goto L_1ff0;  /* 1ef3 jmp 0x1ff0 */
 L_1ef6:
  PUSH(SS);  /* 1ef6 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 1ef7 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 1efa push ax */
  PUSH(SS);  /* 1efb push ss */
  AX = (uint16_t)(BP - 0xc);  /* 1efc lea ax, [bp - 0xc] */
  PUSH(AX);  /* 1eff push ax */
  PUSH(CX);  /* 1f00 push cx */
  CYC(8); CALLF(fn_0a46_1c4b, 0x1f06, SEG(0x0a46));  /* 1f01 lcall 0xa46, 0x1c4b */
  SP = op_add16(SP, 0xa);  /* 1f06 add sp, 0xa */
  PUSH(RD16(DS,0x694e));  /* 1f09 push word ptr [0x694e] */
  PUSH(RD16(DS,0x694c));  /* 1f0d push word ptr [0x694c] */
  CYC(4); CALLF(fn_1068_01dd, 0x1f16, SEG(0x0a46));  /* 1f11 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 1f16 add sp, 4 */
  /* 1f19 cmp word ptr [bp - 0x1e], 1  -- folded into the jump below */
  CYC(3); if (RD16(SS,(uint16_t)(BP - 0x1e)) == 0x1) { goto L_1f2b; }  /* 1f1d je 0x1f2b */
  /* 1f1f cmp word ptr [bp - 0x1e], 4  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x1e)) == 0x4) { goto L_1f2b; }  /* 1f23 je 0x1f2b */
  /* 1f25 cmp word ptr [bp - 0x1e], 7  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x1e)) != 0x7) { goto L_1f9c; }  /* 1f29 jne 0x1f9c */
 L_1f2b:
  AL = RD8(DS,SI);  /* 1f2b mov al, byte ptr [si] */
  /* 1f2d cmp al, 0x3a  -- folded into the jump below */
  CYC(3); if ((int8_t)AL >= (int8_t)0x3a) { goto L_1f35; }  /* 1f2f jge 0x1f35 */
  /* 1f31 cmp al, 0x2f  -- folded into the jump below */
  CYC(2); if ((int8_t)AL > (int8_t)0x2f) { goto L_1f39; }  /* 1f33 jg 0x1f39 */
 L_1f35:
  /* 1f35 cmp al, 0x20  -- folded into the jump below */
  CYC(2); if (AL != 0x20) { goto L_1f9c; }  /* 1f37 jne 0x1f9c */
 L_1f39:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1f39 mov ax, word ptr [bp - 0xa] */
  AX = (uint16_t)(AX + 0x1a);  /* 1f3c add ax, 0x1a */
  PUSH(AX);  /* 1f3f push ax */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1f40 mov ax, word ptr [bp - 0xc] */
  AX = op_add16(AX, 0x13);  /* 1f43 add ax, 0x13 */
  PUSH(AX);  /* 1f46 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1f47 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1f4a push word ptr [bp - 0xc] */
  PUSH(SS);  /* 1f4d push ss */
  AX = (uint16_t)(BP - 0x8);  /* 1f4e lea ax, [bp - 8] */
  PUSH(AX);  /* 1f51 push ax */
  CYC(12); CALLF(fn_138e_05ff, 0x1f57, SEG(0x0a46));  /* 1f52 lcall 0x138e, 0x5ff */
  SP = (uint16_t)(SP + 0xc);  /* 1f57 add sp, 0xc */
  CX = SS;  /* 1f5a mov cx, ss */
  SI = (uint16_t)(BP - 0x1c);  /* 1f5c lea si, [bp - 0x1c] */
  AX = SS;  /* 1f5f mov ax, ss */
  ES = AX;  /* 1f61 mov es, ax */
  DI = (uint16_t)(BP - 0x14);  /* 1f63 lea di, [bp - 0x14] */
  PUSH(DS);  /* 1f66 push ds */
  DS = CX;  /* 1f67 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1f69 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1f6a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1f6b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1f6c movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1f6d pop ds */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 0x2));  /* 1f6e add word ptr [bp - 0x10], 2 */
  AX = 0;  /* 1f72 xor ax, ax */
  PUSH(AX);  /* 1f74 push ax */
  PUSH(AX);  /* 1f75 push ax */
  PUSH(AX);  /* 1f76 push ax */
  PUSH(SS);  /* 1f77 push ss */
  AX = (uint16_t)(BP - 0x14);  /* 1f78 lea ax, [bp - 0x14] */
  PUSH(AX);  /* 1f7b push ax */
  PUSH(SS);  /* 1f7c push ss */
  AX = (uint16_t)(BP - 0x8);  /* 1f7d lea ax, [bp - 8] */
  PUSH(AX);  /* 1f80 push ax */
  DX = RD16(DS,0x694e);  /* 1f81 mov dx, word ptr [0x694e] */
  AX = RD16(DS,0x694c);  /* 1f85 mov ax, word ptr [0x694c] */
  AX = op_add16(AX, 0x2);  /* 1f88 add ax, 2 */
  PUSH(DX);  /* 1f8b push dx */
  PUSH(AX);  /* 1f8c push ax */
  PUSH(DS);  /* 1f8d push ds */
  AX = 0x6b02;  /* 1f8e mov ax, 0x6b02 */
  PUSH(AX);  /* 1f91 push ax */
  CYC(21); CALLF(fn_063b_0000, 0x1f97, SEG(0x0a46));  /* 1f92 lcall 0x63b, 0 */
  SP = (uint16_t)(SP + 0x16);  /* 1f97 add sp, 0x16 */
  CYC(2); goto L_1fe5;  /* 1f9a jmp 0x1fe5 */
 L_1f9c:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1f9c mov ax, word ptr [bp - 0xa] */
  AX = (uint16_t)(AX + 0x18);  /* 1f9f add ax, 0x18 */
  PUSH(AX);  /* 1fa2 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1fa3 mov ax, word ptr [bp - 0xc] */
  AX = op_add16(AX, 0x13);  /* 1fa6 add ax, 0x13 */
  PUSH(AX);  /* 1fa9 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1faa push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1fad push word ptr [bp - 0xc] */
  PUSH(SS);  /* 1fb0 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 1fb1 lea ax, [bp - 8] */
  PUSH(AX);  /* 1fb4 push ax */
  CYC(12); CALLF(fn_138e_05ff, 0x1fba, SEG(0x0a46));  /* 1fb5 lcall 0x138e, 0x5ff */
  SP = (uint16_t)(SP + 0xc);  /* 1fba add sp, 0xc */
  AX = 0;  /* 1fbd xor ax, ax */
  PUSH(AX);  /* 1fbf push ax */
  PUSH(AX);  /* 1fc0 push ax */
  PUSH(AX);  /* 1fc1 push ax */
  PUSH(SS);  /* 1fc2 push ss */
  AX = (uint16_t)(BP - 0x1c);  /* 1fc3 lea ax, [bp - 0x1c] */
  PUSH(AX);  /* 1fc6 push ax */
  PUSH(SS);  /* 1fc7 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 1fc8 lea ax, [bp - 8] */
  PUSH(AX);  /* 1fcb push ax */
  DX = RD16(DS,0x694e);  /* 1fcc mov dx, word ptr [0x694e] */
  AX = RD16(DS,0x694c);  /* 1fd0 mov ax, word ptr [0x694c] */
  AX = op_add16(AX, 0x2);  /* 1fd3 add ax, 2 */
  PUSH(DX);  /* 1fd6 push dx */
  PUSH(AX);  /* 1fd7 push ax */
  PUSH(DS);  /* 1fd8 push ds */
  AX = 0x6b02;  /* 1fd9 mov ax, 0x6b02 */
  PUSH(AX);  /* 1fdc push ax */
  CYC(20); CALLF(fn_063b_0000, 0x1fe2, SEG(0x0a46));  /* 1fdd lcall 0x63b, 0 */
  SP = (uint16_t)(SP + 0x16);  /* 1fe2 add sp, 0x16 */
  CYC(1);
 L_1fe5:
  BX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 1fe5 mov bx, word ptr [bp - 0x1e] */
  AL = RD8(DS,(uint16_t)(BX - 0x507a));  /* 1fe8 mov al, byte ptr [bx - 0x507a] */
  WR8(DS,(uint16_t)(BX - 0x50a6),AL);  /* 1fec mov byte ptr [bx - 0x50a6], al */
  CYC(3);
 L_1ff0:
  AX = 0x13;  /* 1ff0 mov ax, 0x13 */
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1a)) + AX));  /* 1ff3 add word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x16),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x16)) + AX));  /* 1ff6 add word ptr [bp - 0x16], ax */
  WR16(SS,(uint16_t)(BP - 0x1e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e)) + 1));  /* 1ff9 inc word ptr [bp - 0x1e] */
  /* 1ffc cmp word ptr [bp - 0x1e], 0xb  -- folded into the jump below */
  CYC(6); if (RD16(SS,(uint16_t)(BP - 0x1e)) >= 0xb) { goto L_2005; }  /* 2000 jae 0x2005 */
  CYC(1); POLL(); goto L_1ee2;  /* 2002 jmp 0x1ee2 */
 L_2005:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x1e)), 0xb);  /* 2005 cmp word ptr [bp - 0x1e], 0xb */
  CYC(2); if (!ZF) { goto L_2013; }  /* 2009 jne 0x2013 */
  AX = op_xor16(AX, AX);  /* 200b xor ax, ax */
  DI = POP();  /* 200d pop di */
  SI = POP();  /* 200e pop si */
  SP = BP;  /* 200f mov sp, bp */
  BP = POP();  /* 2011 pop bp */
  CYC(6); RETF();  /* 2012 retf  */
 L_2013:
  AX = 0x1;  /* 2013 mov ax, 1 */
  DI = POP();  /* 2016 pop di */
  SI = POP();  /* 2017 pop si */
  SP = BP;  /* 2018 mov sp, bp */
  BP = POP();  /* 201a pop bp */
  CYC(6); RETF();  /* 201b retf  */
}

void fn_0a46_201c(void) {
  FN_ENTER(0x0a46201cu);
  PUSH(BP);  /* 201c push bp */
  BP = SP;  /* 201d mov bp, sp */
  SP = op_sub16(SP, 0x16);  /* 201f sub sp, 0x16 */
  PUSH(SI);  /* 2022 push si */
  PUSH(DI);  /* 2023 push di */
  CX = 0x145;  /* 2024 mov cx, 0x145 */
  PUSH(CX);  /* 2027 push cx */
  CL = 0x77;  /* 2028 mov cl, 0x77 */
  PUSH(CX);  /* 202a push cx */
  CL = 0x2d;  /* 202b mov cl, 0x2d */
  PUSH(CX);  /* 202d push cx */
  CL = 0x64;  /* 202e mov cl, 0x64 */
  PUSH(CX);  /* 2030 push cx */
  PUSH(SS);  /* 2031 push ss */
  AX = (uint16_t)(BP - 0x14);  /* 2032 lea ax, [bp - 0x14] */
  PUSH(AX);  /* 2035 push ax */
  CYC(17); CALLF(fn_138e_05ff, 0x203b, SEG(0x0a46));  /* 2036 lcall 0x138e, 0x5ff */
  SP = op_add16(SP, 0xc);  /* 203b add sp, 0xc */
  CX = 0x69;  /* 203e mov cx, 0x69 */
  PUSH(CX);  /* 2041 push cx */
  CL = 0x5f;  /* 2042 mov cl, 0x5f */
  PUSH(CX);  /* 2044 push cx */
  PUSH(SS);  /* 2045 push ss */
  AX = (uint16_t)(BP - 0x14);  /* 2046 lea ax, [bp - 0x14] */
  PUSH(AX);  /* 2049 push ax */
  CYC(9); CALLF(fn_138e_0562, 0x204f, SEG(0x0a46));  /* 204a lcall 0x138e, 0x562 */
  SP = (uint16_t)(SP + 0x8);  /* 204f add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x16),0x0);  /* 2052 mov word ptr [bp - 0x16], 0 */
  DI = 0xaf92;  /* 2057 mov di, 0xaf92 */
  SI = 0xaf66;  /* 205a mov si, 0xaf66 */
  CYC(4);
 L_205d:
  CL = RD8(DS,SI);  /* 205d mov cl, byte ptr [si] */
  DL = RD8(DS,DI);  /* 205f mov dl, byte ptr [di] */
  op_sub8(CL, DL);  /* 2061 cmp cl, dl */
  CYC(4); if (ZF) { goto L_20d5; }  /* 2063 je 0x20d5 */
  PUSH(SS);  /* 2065 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 2066 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 2069 push ax */
  PUSH(SS);  /* 206a push ss */
  AX = (uint16_t)(BP - 0xc);  /* 206b lea ax, [bp - 0xc] */
  PUSH(AX);  /* 206e push ax */
  PUSH(DX);  /* 206f push dx */
  CYC(8); CALLF(fn_0a46_1c4b, 0x2075, SEG(0x0a46));  /* 2070 lcall 0xa46, 0x1c4b */
  SP = (uint16_t)(SP + 0xa);  /* 2075 add sp, 0xa */
  CX = RD16(SS,(uint16_t)(BP - 0xa));  /* 2078 mov cx, word ptr [bp - 0xa] */
  CX = (uint16_t)(CX + 0x18);  /* 207b add cx, 0x18 */
  PUSH(CX);  /* 207e push cx */
  CX = RD16(SS,(uint16_t)(BP - 0xc));  /* 207f mov cx, word ptr [bp - 0xc] */
  CX = op_add16(CX, 0x13);  /* 2082 add cx, 0x13 */
  PUSH(CX);  /* 2085 push cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 2086 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 2089 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 208c push ss */
  AX = (uint16_t)(BP - 0x8);  /* 208d lea ax, [bp - 8] */
  PUSH(AX);  /* 2090 push ax */
  CYC(13); CALLF(fn_138e_05ff, 0x2096, SEG(0x0a46));  /* 2091 lcall 0x138e, 0x5ff */
  SP = op_add16(SP, 0xc);  /* 2096 add sp, 0xc */
  PUSH(RD16(DS,0x694e));  /* 2099 push word ptr [0x694e] */
  PUSH(RD16(DS,0x694c));  /* 209d push word ptr [0x694c] */
  CYC(4); CALLF(fn_1068_01dd, 0x20a6, SEG(0x0a46));  /* 20a1 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 20a6 add sp, 4 */
  CX = 0;  /* 20a9 xor cx, cx */
  PUSH(CX);  /* 20ab push cx */
  PUSH(CX);  /* 20ac push cx */
  PUSH(CX);  /* 20ad push cx */
  PUSH(SS);  /* 20ae push ss */
  AX = (uint16_t)(BP - 0x14);  /* 20af lea ax, [bp - 0x14] */
  PUSH(AX);  /* 20b2 push ax */
  PUSH(SS);  /* 20b3 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 20b4 lea ax, [bp - 8] */
  PUSH(AX);  /* 20b7 push ax */
  DX = RD16(DS,0x694e);  /* 20b8 mov dx, word ptr [0x694e] */
  AX = RD16(DS,0x694c);  /* 20bc mov ax, word ptr [0x694c] */
  AX = op_add16(AX, 0x2);  /* 20bf add ax, 2 */
  PUSH(DX);  /* 20c2 push dx */
  PUSH(AX);  /* 20c3 push ax */
  PUSH(DS);  /* 20c4 push ds */
  AX = 0x6b02;  /* 20c5 mov ax, 0x6b02 */
  PUSH(AX);  /* 20c8 push ax */
  CYC(20); CALLF(fn_063b_0000, 0x20ce, SEG(0x0a46));  /* 20c9 lcall 0x63b, 0 */
  SP = (uint16_t)(SP + 0x16);  /* 20ce add sp, 0x16 */
  CL = RD8(DS,DI);  /* 20d1 mov cl, byte ptr [di] */
  WR8(DS,SI,CL);  /* 20d3 mov byte ptr [si], cl */
  CYC(3);
 L_20d5:
  CX = 0x13;  /* 20d5 mov cx, 0x13 */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + CX));  /* 20d8 add word ptr [bp - 0x12], cx */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) + CX));  /* 20db add word ptr [bp - 0xe], cx */
  DI = (uint16_t)(DI + 1);  /* 20de inc di */
  SI = (uint16_t)(SI + 1);  /* 20df inc si */
  WR16(SS,(uint16_t)(BP - 0x16),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x16)) + 1));  /* 20e0 inc word ptr [bp - 0x16] */
  /* 20e3 cmp word ptr [bp - 0x16], 6  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x16)) >= 0x6) { goto L_20ec; }  /* 20e7 jae 0x20ec */
  CYC(1); POLL(); goto L_205d;  /* 20e9 jmp 0x205d */
 L_20ec:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x16)), 0x6);  /* 20ec cmp word ptr [bp - 0x16], 6 */
  CYC(2); if (!ZF) { goto L_20fa; }  /* 20f0 jne 0x20fa */
  AX = op_xor16(AX, AX);  /* 20f2 xor ax, ax */
  DI = POP();  /* 20f4 pop di */
  SI = POP();  /* 20f5 pop si */
  SP = BP;  /* 20f6 mov sp, bp */
  BP = POP();  /* 20f8 pop bp */
  CYC(6); RETF();  /* 20f9 retf  */
 L_20fa:
  AX = 0x1;  /* 20fa mov ax, 1 */
  DI = POP();  /* 20fd pop di */
  SI = POP();  /* 20fe pop si */
  SP = BP;  /* 20ff mov sp, bp */
  BP = POP();  /* 2101 pop bp */
  CYC(6); RETF();  /* 2102 retf  */
}

void fn_0c56_0004(void) {
  FN_ENTER(0x0c560004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  SP = op_sub16(SP, 0x10);  /* 0007 sub sp, 0x10 */
  PUSH(SI);  /* 000a push si */
  PUSH(DI);  /* 000b push di */
  CYC(6); CALLF(fn_138e_0be7, 0x0011, SEG(0x0c56));  /* 000c lcall 0x138e, 0xbe7 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0011 push word ptr [bp + 0xa] */
  PUSH(DS);  /* 0014 push ds */
  AX = 0x9b2;  /* 0015 mov ax, 0x9b2 */
  PUSH(AX);  /* 0018 push ax */
  CYC(5); CALLF(fn_1482_006d, 0x001e, SEG(0x0c56));  /* 0019 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 001e add sp, 6 */
  CX = DX;  /* 0021 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0023 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0025 mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0028 mov word ptr [bp - 0x10], ax */
  CYC(6); if (!ZF) { goto L_0032; }  /* 002b jne 0x32 */
  CYC(1); CALLF(fn_138e_0bc5, 0x0032, SEG(0x0c56));  /* 002d lcall 0x138e, 0xbc5 */
 L_0032:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0032 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0035 push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_125b_0ccd, 0x003d, SEG(0x0c56));  /* 0038 lcall 0x125b, 0xccd */
  SP = op_add16(SP, 0x4);  /* 003d add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0040 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0043 push word ptr [bp - 0x10] */
  CYC(4); CALLF(fn_16a6_0236, 0x004b, SEG(0x0c56));  /* 0046 lcall 0x16a6, 0x236 */
  SP = (uint16_t)(SP + 0x4);  /* 004b add sp, 4 */
  AX = op_or16(AX, AX);  /* 004e or ax, ax */
  CYC(3); if (!SF) { goto L_006d; }  /* 0050 jns 0x6d */
  AX = op_xor16(AX, AX);  /* 0052 xor ax, ax */
  PUSH(AX);  /* 0054 push ax */
  PUSH(AX);  /* 0055 push ax */
  AX = 0x3ed;  /* 0056 mov ax, 0x3ed */
  PUSH(AX);  /* 0059 push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x005f, SEG(0x0c56));  /* 005a lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 005f add sp, 6 */
  AX = 0x1;  /* 0062 mov ax, 1 */
  PUSH(AX);  /* 0065 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x006b, SEG(0x0c56));  /* 0066 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 006b inc sp */
  SP = (uint16_t)(SP + 1);  /* 006c inc sp */
  CYC(2);
 L_006d:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 006d les bx, ptr [bp - 0x10] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0070 mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0074 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0078 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 007c mov word ptr es:[bx], ax */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 007f cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(7); if (ZF) { goto L_00ca; }  /* 0085 je 0xca */
  AX = 0;  /* 0087 xor ax, ax */
  WR8(ES,(uint16_t)(BX + 0xc3),AL);  /* 0089 mov byte ptr es:[bx + 0xc3], al */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 008e cmp byte ptr [0xb010], 0 */
  CYC(4); if (!ZF) { goto L_00bc; }  /* 0093 jne 0xbc */
  CL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0095 mov cl, byte ptr es:[bx + 0xc1] */
  CH = 0;  /* 009a xor ch, ch */
  PUSH(CX);  /* 009c push cx */
  AH = 0;  /* 009d xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 009f shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 00a1 add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 00a3 push word ptr es:[bx + 0x66] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00a7 les bx, ptr [bp - 0x10] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 00aa mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 00af xor ah, ah */
  PUSH(AX);  /* 00b1 push ax */
  CYC(12); CALLF(dos_14df_008b, 0x00b7, SEG(0x0c56));  /* 00b2 lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 00b7 add sp, 6 */
  CYC(2); goto L_00ca;  /* 00ba jmp 0xca */
 L_00bc:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 00bc push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 00bf push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_125b_0e2f, 0x00c7, SEG(0x0c56));  /* 00c2 lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 00c7 add sp, 4 */
  CYC(1);
 L_00ca:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 00ca push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 00cd push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_125b_0cce, 0x00d5, SEG(0x0c56));  /* 00d0 lcall 0x125b, 0xcce */
  SP = (uint16_t)(SP + 0x4);  /* 00d5 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00d8 les bx, ptr [bp - 0x10] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00db mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 00df mov si, word ptr es:[bx] */
  SI = (uint16_t)(SI + 0x2);  /* 00e2 add si, 2 */
  AX = SS;  /* 00e5 mov ax, ss */
  ES = AX;  /* 00e7 mov es, ax */
  DI = (uint16_t)(BP - 0xc);  /* 00e9 lea di, [bp - 0xc] */
  PUSH(DS);  /* 00ec push ds */
  DS = CX;  /* 00ed mov ds, cx */
  CYC(11); str_movs16(0, DS);  /* 00ef movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00f0 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00f1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00f2 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 00f3 pop ds */
  AX = 0x80;  /* 00f4 mov ax, 0x80 */
  PUSH(AX);  /* 00f7 push ax */
  AX = op_xor16(AX, AX);  /* 00f8 xor ax, ax */
  PUSH(AX);  /* 00fa push ax */
  CYC(6); CALLF(fn_125b_0ccf, 0x0100, SEG(0x0c56));  /* 00fb lcall 0x125b, 0xccf */
  SP = (uint16_t)(SP + 0x4);  /* 0100 add sp, 4 */
  BX = (uint16_t)(BP - 0x6);  /* 0103 lea bx, [bp - 6] */
  CX = 0x4;  /* 0106 mov cx, 4 */
  CYC(3);
 L_0109:
  PUSH(RD16(SS,BX));  /* 0109 push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 010c sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_0109; }  /* 010f loop 0x109 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0111 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0114 push word ptr [bp + 6] */
  CYC(3); CALLF(fn_053e_000c, 0x011c, SEG(0x0c56));  /* 0117 lcall 0x53e, 0xc */
  SP = op_add16(SP, 0xc);  /* 011c add sp, 0xc */
  PUSH(SS);  /* 011f push ss */
  AX = (uint16_t)(BP - 0x4);  /* 0120 lea ax, [bp - 4] */
  PUSH(AX);  /* 0123 push ax */
  CYC(5); CALLF(fn_1068_01c7, 0x0129, SEG(0x0c56));  /* 0124 lcall 0x1068, 0x1c7 */
  SP = op_add16(SP, 0x4);  /* 0129 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 012c push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 012f push word ptr [bp + 6] */
  CYC(4); CALLF(fn_1068_01dd, 0x0137, SEG(0x0c56));  /* 0132 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 0137 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 013a push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 013d push word ptr [bp - 0x10] */
  CYC(4); CALLF(fn_125b_0ccd, 0x0145, SEG(0x0c56));  /* 0140 lcall 0x125b, 0xccd */
  SP = op_add16(SP, 0x4);  /* 0145 add sp, 4 */
  PUSH(SS);  /* 0148 push ss */
  AX = (uint16_t)(BP - 0xc);  /* 0149 lea ax, [bp - 0xc] */
  PUSH(AX);  /* 014c push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 014d push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0150 push word ptr [bp - 0x10] */
  CYC(7); CALLF(fn_1068_0613, 0x0158, SEG(0x0c56));  /* 0153 lcall 0x1068, 0x613 */
  SP = op_add16(SP, 0x8);  /* 0158 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 015b push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 015e push word ptr [bp - 0x10] */
  CYC(4); CALLF(fn_125b_0cce, 0x0166, SEG(0x0c56));  /* 0161 lcall 0x125b, 0xcce */
  SP = op_add16(SP, 0x4);  /* 0166 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0169 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 016c push word ptr [bp - 4] */
  CYC(4); CALLF(fn_1068_01dd, 0x0174, SEG(0x0c56));  /* 016f lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 0174 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0177 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 017a push word ptr [bp - 0x10] */
  CYC(4); CALLF(fn_1482_05bd, 0x0182, SEG(0x0c56));  /* 017d lcall 0x1482, 0x5bd */
  SP = op_add16(SP, 0x4);  /* 0182 add sp, 4 */
  DI = POP();  /* 0185 pop di */
  SI = POP();  /* 0186 pop si */
  SP = BP;  /* 0187 mov sp, bp */
  BP = POP();  /* 0189 pop bp */
  CYC(6); RETF();  /* 018a retf  */
}

void fn_0c56_018b(void) {
  FN_ENTER(0x0c56018bu);
  PUSH(BP);  /* 018b push bp */
  BP = SP;  /* 018c mov bp, sp */
  SP = op_sub16(SP, 0x5c);  /* 018e sub sp, 0x5c */
  PUSH(SI);  /* 0191 push si */
  PUSH(DI);  /* 0192 push di */
  AX = 0x384;  /* 0193 mov ax, 0x384 */
  PUSH(AX);  /* 0196 push ax */
  PUSH(DS);  /* 0197 push ds */
  AX = 0x9b7;  /* 0198 mov ax, 0x9b7 */
  PUSH(AX);  /* 019b push ax */
  CYC(11); CALLF(fn_1482_006d, 0x01a1, SEG(0x0c56));  /* 019c lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 01a1 add sp, 6 */
  CX = DX;  /* 01a4 mov cx, dx */
  CX = op_or16(CX, AX);  /* 01a6 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 01a8 mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 01ab mov word ptr [bp - 0x5c], ax */
  CYC(6); if (!ZF) { goto L_01b5; }  /* 01ae jne 0x1b5 */
  CYC(1); CALLF(fn_138e_0bc5, 0x01b5, SEG(0x0c56));  /* 01b0 lcall 0x138e, 0xbc5 */
 L_01b5:
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 01b5 push word ptr [bp - 0x5a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5c)));  /* 01b8 push word ptr [bp - 0x5c] */
  CYC(3); CALLF(fn_16a6_0236, 0x01c0, SEG(0x0c56));  /* 01bb lcall 0x16a6, 0x236 */
  SP = (uint16_t)(SP + 0x4);  /* 01c0 add sp, 4 */
  AX = op_or16(AX, AX);  /* 01c3 or ax, ax */
  CYC(3); if (!SF) { goto L_01e2; }  /* 01c5 jns 0x1e2 */
  AX = op_xor16(AX, AX);  /* 01c7 xor ax, ax */
  PUSH(AX);  /* 01c9 push ax */
  PUSH(AX);  /* 01ca push ax */
  AX = 0x3ed;  /* 01cb mov ax, 0x3ed */
  PUSH(AX);  /* 01ce push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x01d4, SEG(0x0c56));  /* 01cf lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 01d4 add sp, 6 */
  AX = 0x1;  /* 01d7 mov ax, 1 */
  PUSH(AX);  /* 01da push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x01e0, SEG(0x0c56));  /* 01db lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 01e0 inc sp */
  SP = (uint16_t)(SP + 1);  /* 01e1 inc sp */
  CYC(2);
 L_01e2:
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01e2 les bx, ptr [bp - 0x5c] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 01e5 mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 01e9 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 01ed mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 01f1 mov word ptr es:[bx], ax */
  /* 01f4 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(BX + 0xc0)) == 0xff) { goto L_023f; }  /* 01fa je 0x23f */
  AX = 0;  /* 01fc xor ax, ax */
  WR8(ES,(uint16_t)(BX + 0xc3),AL);  /* 01fe mov byte ptr es:[bx + 0xc3], al */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0203 cmp byte ptr [0xb010], 0 */
  CYC(4); if (!ZF) { goto L_0231; }  /* 0208 jne 0x231 */
  CL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 020a mov cl, byte ptr es:[bx + 0xc1] */
  CH = 0;  /* 020f xor ch, ch */
  PUSH(CX);  /* 0211 push cx */
  AH = 0;  /* 0212 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0214 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 0216 add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 0218 push word ptr es:[bx + 0x66] */
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 021c les bx, ptr [bp - 0x5c] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 021f mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 0224 xor ah, ah */
  PUSH(AX);  /* 0226 push ax */
  CYC(12); CALLF(dos_14df_008b, 0x022c, SEG(0x0c56));  /* 0227 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 022c add sp, 6 */
  CYC(2); goto L_023f;  /* 022f jmp 0x23f */
 L_0231:
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 0231 push word ptr [bp - 0x5a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5c)));  /* 0234 push word ptr [bp - 0x5c] */
  CYC(3); CALLF(fn_125b_0e2f, 0x023c, SEG(0x0c56));  /* 0237 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 023c add sp, 4 */
  CYC(1);
 L_023f:
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 023f les bx, ptr [bp - 0x5c] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0242 mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 0246 mov si, word ptr es:[bx] */
  SI = (uint16_t)(SI + 0x2);  /* 0249 add si, 2 */
  AX = SS;  /* 024c mov ax, ss */
  ES = AX;  /* 024e mov es, ax */
  DI = (uint16_t)(BP - 0x4a);  /* 0250 lea di, [bp - 0x4a] */
  PUSH(DS);  /* 0253 push ds */
  DS = CX;  /* 0254 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0256 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0257 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0258 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0259 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 025a pop ds */
  AX = 0x280;  /* 025b mov ax, 0x280 */
  CX = RD16(SS,(uint16_t)(BP - 0x44));  /* 025e mov cx, word ptr [bp - 0x44] */
  CX = (uint16_t)(CX - RD16(SS,(uint16_t)(BP - 0x48)));  /* 0261 sub cx, word ptr [bp - 0x48] */
  AX = (uint16_t)(AX - CX);  /* 0264 sub ax, cx */
  AX = (uint16_t)(AX >> 1);  /* 0266 shr ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x54),AX);  /* 0268 mov word ptr [bp - 0x54], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x48));  /* 026b mov ax, word ptr [bp - 0x48] */
  WR16(SS,(uint16_t)(BP - 0x54),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x54)) - AX));  /* 026e sub word ptr [bp - 0x54], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x54));  /* 0271 mov ax, word ptr [bp - 0x54] */
  WR16(SS,(uint16_t)(BP - 0x48),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x48)) + AX));  /* 0274 add word ptr [bp - 0x48], ax */
  WR16(SS,(uint16_t)(BP - 0x44),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x44)) + AX));  /* 0277 add word ptr [bp - 0x44], ax */
  AX = 0x1e0;  /* 027a mov ax, 0x1e0 */
  CX = RD16(SS,(uint16_t)(BP - 0x46));  /* 027d mov cx, word ptr [bp - 0x46] */
  CX = (uint16_t)(CX - RD16(SS,(uint16_t)(BP - 0x4a)));  /* 0280 sub cx, word ptr [bp - 0x4a] */
  AX = (uint16_t)(AX - CX);  /* 0283 sub ax, cx */
  AX = (uint16_t)(AX >> 1);  /* 0285 shr ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x54),AX);  /* 0287 mov word ptr [bp - 0x54], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x54));  /* 028a mov ax, word ptr [bp - 0x54] */
  WR16(SS,(uint16_t)(BP - 0x4a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4a)) + AX));  /* 028d add word ptr [bp - 0x4a], ax */
  WR16(SS,(uint16_t)(BP - 0x46),op_add16(RD16(SS,(uint16_t)(BP - 0x46)), AX));  /* 0290 add word ptr [bp - 0x46], ax */
  PUSH(SS);  /* 0293 push ss */
  AX = (uint16_t)(BP - 0x4a);  /* 0294 lea ax, [bp - 0x4a] */
  PUSH(AX);  /* 0297 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 0298 push word ptr [bp - 0x5a] */
  PUSH(BX);  /* 029b push bx */
  CYC(27); CALLF(fn_1068_0613, 0x02a1, SEG(0x0c56));  /* 029c lcall 0x1068, 0x613 */
  SP = op_add16(SP, 0x8);  /* 02a1 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 02a4 push word ptr [bp - 0x5a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5c)));  /* 02a7 push word ptr [bp - 0x5c] */
  CYC(4); CALLF(fn_1482_05bd, 0x02af, SEG(0x0c56));  /* 02aa lcall 0x1482, 0x5bd */
  SP = op_add16(SP, 0x4);  /* 02af add sp, 4 */
  CYC(2); CALLF(fn_11b2_0617, 0x02b7, SEG(0x0c56));  /* 02b2 lcall 0x11b2, 0x617 */
  AX = 0x7d2;  /* 02b7 mov ax, 0x7d2 */
  PUSH(AX);  /* 02ba push ax */
  PUSH(DS);  /* 02bb push ds */
  AX = 0x9bc;  /* 02bc mov ax, 0x9bc */
  PUSH(AX);  /* 02bf push ax */
  CYC(6); CALLF(fn_1482_006d, 0x02c5, SEG(0x0c56));  /* 02c0 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 02c5 add sp, 6 */
  CX = DX;  /* 02c8 mov cx, dx */
  CX = op_or16(CX, AX);  /* 02ca or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 02cc mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 02cf mov word ptr [bp - 0x5c], ax */
  CYC(6); if (!ZF) { goto L_02d9; }  /* 02d2 jne 0x2d9 */
  CYC(1); CALLF(fn_138e_0bc5, 0x02d9, SEG(0x0c56));  /* 02d4 lcall 0x138e, 0xbc5 */
 L_02d9:
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02d9 les bx, ptr [bp - 0x5c] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 02dc mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 02e0 mov si, word ptr es:[bx] */
  SI = op_add16(SI, 0x2);  /* 02e3 add si, 2 */
  AX = DS;  /* 02e6 mov ax, ds */
  ES = AX;  /* 02e8 mov es, ax */
  DI = 0xa062;  /* 02ea mov di, 0xa062 */
  PUSH(DS);  /* 02ed push ds */
  DS = CX;  /* 02ee mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 02f0 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 02f1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 02f2 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 02f3 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 02f4 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 02f5 push word ptr [bp - 0x5a] */
  PUSH(BX);  /* 02f8 push bx */
  CYC(4); CALLF(fn_1482_05bd, 0x02fe, SEG(0x0c56));  /* 02f9 lcall 0x1482, 0x5bd */
  SP = op_add16(SP, 0x4);  /* 02fe add sp, 4 */
  AX = 0x7d2;  /* 0301 mov ax, 0x7d2 */
  PUSH(AX);  /* 0304 push ax */
  PUSH(DS);  /* 0305 push ds */
  AX = 0x6a94;  /* 0306 mov ax, 0x6a94 */
  PUSH(AX);  /* 0309 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x030f, SEG(0x0c56));  /* 030a lcall 0xc56, 4 */
  SP = (uint16_t)(SP + 0x6);  /* 030f add sp, 6 */
  BX = 0xa068;  /* 0312 mov bx, 0xa068 */
  CX = 0x4;  /* 0315 mov cx, 4 */
  CYC(3);
 L_0318:
  PUSH(RD16(DS,BX));  /* 0318 push word ptr [bx] */
  BX = op_sub16(BX, 0x2);  /* 031a sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_0318; }  /* 031d loop 0x318 */
  PUSH(DS);  /* 031f push ds */
  AX = 0xaf9e;  /* 0320 mov ax, 0xaf9e */
  PUSH(AX);  /* 0323 push ax */
  CYC(4); CALLF(fn_053e_000c, 0x0329, SEG(0x0c56));  /* 0324 lcall 0x53e, 0xc */
  SP = op_add16(SP, 0xc);  /* 0329 add sp, 0xc */
  PUSH(DS);  /* 032c push ds */
  AX = 0xa062;  /* 032d mov ax, 0xa062 */
  PUSH(AX);  /* 0330 push ax */
  PUSH(DS);  /* 0331 push ds */
  PUSH(AX);  /* 0332 push ax */
  PUSH(DS);  /* 0333 push ds */
  AX = 0xafa0;  /* 0334 mov ax, 0xafa0 */
  PUSH(AX);  /* 0337 push ax */
  PUSH(DS);  /* 0338 push ds */
  AX = 0x6a96;  /* 0339 mov ax, 0x6a96 */
  PUSH(AX);  /* 033c push ax */
  CYC(13); CALLF(fn_0380_0000, 0x0342, SEG(0x0c56));  /* 033d lcall 0x380, 0 */
  SP = op_add16(SP, 0x10);  /* 0342 add sp, 0x10 */
  AX = 0x7d0;  /* 0345 mov ax, 0x7d0 */
  PUSH(AX);  /* 0348 push ax */
  PUSH(DS);  /* 0349 push ds */
  AX = 0x6950;  /* 034a mov ax, 0x6950 */
  PUSH(AX);  /* 034d push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x0353, SEG(0x0c56));  /* 034e lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 0353 add sp, 6 */
  AX = 0x7d1;  /* 0356 mov ax, 0x7d1 */
  PUSH(AX);  /* 0359 push ax */
  PUSH(DS);  /* 035a push ds */
  BX = 0x69bc;  /* 035b mov bx, 0x69bc */
  PUSH(BX);  /* 035e push bx */
  CYC(7); CALLF(fn_0c56_0004, 0x0364, SEG(0x0c56));  /* 035f lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 0364 add sp, 6 */
  AX = 0x7d1;  /* 0367 mov ax, 0x7d1 */
  PUSH(AX);  /* 036a push ax */
  PUSH(DS);  /* 036b push ds */
  BX = 0x6a28;  /* 036c mov bx, 0x6a28 */
  PUSH(BX);  /* 036f push bx */
  CYC(7); CALLF(fn_0c56_0004, 0x0375, SEG(0x0c56));  /* 0370 lcall 0xc56, 4 */
  SP = (uint16_t)(SP + 0x6);  /* 0375 add sp, 6 */
  PUSH(SS);  /* 0378 push ss */
  AX = (uint16_t)(BP - 0x4a);  /* 0379 lea ax, [bp - 0x4a] */
  PUSH(AX);  /* 037c push ax */
  CX = op_xor16(CX, CX);  /* 037d xor cx, cx */
  PUSH(CX);  /* 037f push cx */
  CYC(7); CALLF(fn_0c56_19c6, 0x0385, SEG(0x0c56));  /* 0380 lcall 0xc56, 0x19c6 */
  SP = op_add16(SP, 0x6);  /* 0385 add sp, 6 */
  AX = 0x7d3;  /* 0388 mov ax, 0x7d3 */
  PUSH(AX);  /* 038b push ax */
  PUSH(DS);  /* 038c push ds */
  AX = 0x6b00;  /* 038d mov ax, 0x6b00 */
  PUSH(AX);  /* 0390 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x0396, SEG(0x0c56));  /* 0391 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 0396 add sp, 6 */
  PUSH(SS);  /* 0399 push ss */
  AX = (uint16_t)(BP - 0x4a);  /* 039a lea ax, [bp - 0x4a] */
  PUSH(AX);  /* 039d push ax */
  AX = 0x1;  /* 039e mov ax, 1 */
  PUSH(AX);  /* 03a1 push ax */
  CYC(7); CALLF(fn_0c56_19c6, 0x03a7, SEG(0x0c56));  /* 03a2 lcall 0xc56, 0x19c6 */
  SP = op_add16(SP, 0x6);  /* 03a7 add sp, 6 */
  AX = 0x7d1;  /* 03aa mov ax, 0x7d1 */
  PUSH(AX);  /* 03ad push ax */
  PUSH(DS);  /* 03ae push ds */
  AX = 0x9c1;  /* 03af mov ax, 0x9c1 */
  PUSH(AX);  /* 03b2 push ax */
  CYC(7); CALLF(fn_1482_006d, 0x03b8, SEG(0x0c56));  /* 03b3 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 03b8 add sp, 6 */
  CX = DX;  /* 03bb mov cx, dx */
  CX = op_or16(CX, AX);  /* 03bd or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 03bf mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 03c2 mov word ptr [bp - 0x5c], ax */
  CYC(6); if (!ZF) { goto L_03cc; }  /* 03c5 jne 0x3cc */
  CYC(1); CALLF(fn_138e_0bc5, 0x03cc, SEG(0x0c56));  /* 03c7 lcall 0x138e, 0xbc5 */
 L_03cc:
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03cc les bx, ptr [bp - 0x5c] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 03cf mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 03d3 mov si, word ptr es:[bx] */
  SI = op_add16(SI, 0x2);  /* 03d6 add si, 2 */
  AX = DS;  /* 03d9 mov ax, ds */
  ES = AX;  /* 03db mov es, ax */
  DI = 0xa04e;  /* 03dd mov di, 0xa04e */
  PUSH(DS);  /* 03e0 push ds */
  DS = CX;  /* 03e1 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 03e3 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03e4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03e5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03e6 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 03e7 pop ds */
  SI = 0xa04e;  /* 03e8 mov si, 0xa04e */
  AX = DS;  /* 03eb mov ax, ds */
  ES = AX;  /* 03ed mov es, ax */
  DI = 0xa056;  /* 03ef mov di, 0xa056 */
  CYC(6); str_movs16(0, DS);  /* 03f2 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03f3 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03f4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03f5 movsw word ptr es:[di], word ptr [si] */
  AX = 0x2;  /* 03f6 mov ax, 2 */
  PUSH(AX);  /* 03f9 push ax */
  AL = 0x4;  /* 03fa mov al, 4 */
  PUSH(AX);  /* 03fc push ax */
  PUSH(DS);  /* 03fd push ds */
  AX = 0xa056;  /* 03fe mov ax, 0xa056 */
  PUSH(AX);  /* 0401 push ax */
  CYC(8); CALLF(fn_138e_0562, 0x0407, SEG(0x0c56));  /* 0402 lcall 0x138e, 0x562 */
  SP = (uint16_t)(SP + 0x8);  /* 0407 add sp, 8 */
  AX = RD16(DS,0xa052);  /* 040a mov ax, word ptr [0xa052] */
  AX = (uint16_t)(AX - RD16(DS,0xa04e));  /* 040d sub ax, word ptr [0xa04e] */
  AX = op_shr16(AX, 1);  /* 0411 shr ax, 1 */
  WR16(DS,0xa060,AX);  /* 0413 mov word ptr [0xa060], ax */
  WR16(DS,0xa05e,0xa0);  /* 0416 mov word ptr [0xa05e], 0xa0 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 041c push word ptr [bp - 0x5a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5c)));  /* 041f push word ptr [bp - 0x5c] */
  CYC(9); CALLF(fn_1482_05bd, 0x0427, SEG(0x0c56));  /* 0422 lcall 0x1482, 0x5bd */
  SP = (uint16_t)(SP + 0x4);  /* 0427 add sp, 4 */
  AX = RD16(DS,0xa068);  /* 042a mov ax, word ptr [0xa068] */
  AX = (uint16_t)(AX - RD16(DS,0xa064));  /* 042d sub ax, word ptr [0xa064] */
  AX = (uint16_t)(AX >> 1);  /* 0431 shr ax, 1 */
  WR16(DS,0xa06a,AX);  /* 0433 mov word ptr [0xa06a], ax */
  op_imul16(AX, 0x0c560436u);  /* 0436 imul ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0438 cdq  */
  WR16(DS,0xa06e,DX);  /* 0439 mov word ptr [0xa06e], dx */
  WR16(DS,0xa06c,AX);  /* 043d mov word ptr [0xa06c], ax */
  WR16(DS,0xa070,0x1bd);  /* 0440 mov word ptr [0xa070], 0x1bd */
  AX = 0x4034;  /* 0446 mov ax, 0x4034 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0449 cdq  */
  CX = DX;  /* 044a mov cx, dx */
  BX = CX;  /* 044c mov bx, cx */
  WR16(DS,0xa2ba,AX);  /* 044e mov word ptr [0xa2ba], ax */
  WR16(DS,0xa2b8,BX);  /* 0451 mov word ptr [0xa2b8], bx */
  WR16(DS,0xa2b6,CX);  /* 0455 mov word ptr [0xa2b6], cx */
  WR16(DS,0xa2b4,DX);  /* 0459 mov word ptr [0xa2b4], dx */
  PUSH(AX);  /* 045d push ax */
  PUSH(BX);  /* 045e push bx */
  PUSH(CX);  /* 045f push cx */
  PUSH(DX);  /* 0460 push dx */
  AX = 0x41d7;  /* 0461 mov ax, 0x41d7 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0464 cdq  */
  CX = DX;  /* 0465 mov cx, dx */
  BX = 0xd784;  /* 0467 mov bx, 0xd784 */
  CYC(27); CALLF(fpu_0e60_0928, 0x046f, SEG(0x0c56));  /* 046a lcall 0xe60, 0x928 */
  PUSH(AX);  /* 046f push ax */
  PUSH(BX);  /* 0470 push bx */
  PUSH(CX);  /* 0471 push cx */
  PUSH(DX);  /* 0472 push dx */
  CYC(5); CALLF(fn_1af7_0031, 0x0478, SEG(0x0c56));  /* 0473 lcall 0x1af7, 0x31 */
  SP = op_add16(SP, 0x8);  /* 0478 add sp, 8 */
  WR16(DS,0xa214,AX);  /* 047b mov word ptr [0xa214], ax */
  WR16(DS,0xa212,BX);  /* 047e mov word ptr [0xa212], bx */
  WR16(DS,0xa210,CX);  /* 0482 mov word ptr [0xa210], cx */
  WR16(DS,0xa20e,DX);  /* 0486 mov word ptr [0xa20e], dx */
  PUSH(RD16(DS,0xa2ba));  /* 048a push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 048e push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 0492 push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 0496 push word ptr [0xa2b4] */
  AX = 0x41cd;  /* 049a mov ax, 0x41cd */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 049d cdq  */
  CX = DX;  /* 049e mov cx, dx */
  BX = 0xcd65;  /* 04a0 mov bx, 0xcd65 */
  CYC(14); CALLF(fpu_0e60_0928, 0x04a8, SEG(0x0c56));  /* 04a3 lcall 0xe60, 0x928 */
  PUSH(AX);  /* 04a8 push ax */
  PUSH(BX);  /* 04a9 push bx */
  PUSH(CX);  /* 04aa push cx */
  PUSH(DX);  /* 04ab push dx */
  CYC(5); CALLF(fn_1af7_0031, 0x04b1, SEG(0x0c56));  /* 04ac lcall 0x1af7, 0x31 */
  SP = op_add16(SP, 0x8);  /* 04b1 add sp, 8 */
  WR16(DS,0xa1f4,AX);  /* 04b4 mov word ptr [0xa1f4], ax */
  WR16(DS,0xa1f2,BX);  /* 04b7 mov word ptr [0xa1f2], bx */
  WR16(DS,0xa1f0,CX);  /* 04bb mov word ptr [0xa1f0], cx */
  WR16(DS,0xa1ee,DX);  /* 04bf mov word ptr [0xa1ee], dx */
  PUSH(RD16(DS,0xa2ba));  /* 04c3 push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 04c7 push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 04cb push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 04cf push word ptr [0xa2b4] */
  AX = 0x41d4;  /* 04d3 mov ax, 0x41d4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 04d6 cdq  */
  CX = 0x8000;  /* 04d7 mov cx, 0x8000 */
  BX = 0xdc93;  /* 04da mov bx, 0xdc93 */
  CYC(14); CALLF(fpu_0e60_0928, 0x04e2, SEG(0x0c56));  /* 04dd lcall 0xe60, 0x928 */
  PUSH(AX);  /* 04e2 push ax */
  PUSH(BX);  /* 04e3 push bx */
  PUSH(CX);  /* 04e4 push cx */
  PUSH(DX);  /* 04e5 push dx */
  CYC(5); CALLF(fn_1af7_0031, 0x04eb, SEG(0x0c56));  /* 04e6 lcall 0x1af7, 0x31 */
  SP = op_add16(SP, 0x8);  /* 04eb add sp, 8 */
  WR16(DS,0xa1fc,AX);  /* 04ee mov word ptr [0xa1fc], ax */
  WR16(DS,0xa1fa,BX);  /* 04f1 mov word ptr [0xa1fa], bx */
  WR16(DS,0xa1f8,CX);  /* 04f5 mov word ptr [0xa1f8], cx */
  WR16(DS,0xa1f6,DX);  /* 04f9 mov word ptr [0xa1f6], dx */
  PUSH(RD16(DS,0xa2ba));  /* 04fd push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 0501 push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 0505 push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 0509 push word ptr [0xa2b4] */
  AX = 0x41d7;  /* 050d mov ax, 0x41d7 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0510 cdq  */
  CX = DX;  /* 0511 mov cx, dx */
  BX = 0xd784;  /* 0513 mov bx, 0xd784 */
  CYC(14); CALLF(fpu_0e60_0928, 0x051b, SEG(0x0c56));  /* 0516 lcall 0xe60, 0x928 */
  PUSH(AX);  /* 051b push ax */
  PUSH(BX);  /* 051c push bx */
  PUSH(CX);  /* 051d push cx */
  PUSH(DX);  /* 051e push dx */
  CYC(5); CALLF(fn_1af7_0031, 0x0524, SEG(0x0c56));  /* 051f lcall 0x1af7, 0x31 */
  SP = op_add16(SP, 0x8);  /* 0524 add sp, 8 */
  WR16(DS,0xa204,AX);  /* 0527 mov word ptr [0xa204], ax */
  WR16(DS,0xa202,BX);  /* 052a mov word ptr [0xa202], bx */
  WR16(DS,0xa200,CX);  /* 052e mov word ptr [0xa200], cx */
  WR16(DS,0xa1fe,DX);  /* 0532 mov word ptr [0xa1fe], dx */
  PUSH(RD16(DS,0xa2ba));  /* 0536 push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 053a push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 053e push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 0542 push word ptr [0xa2b4] */
  AX = 0x41d7;  /* 0546 mov ax, 0x41d7 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0549 cdq  */
  CX = DX;  /* 054a mov cx, dx */
  BX = 0xd784;  /* 054c mov bx, 0xd784 */
  CYC(14); CALLF(fpu_0e60_0928, 0x0554, SEG(0x0c56));  /* 054f lcall 0xe60, 0x928 */
  PUSH(AX);  /* 0554 push ax */
  PUSH(BX);  /* 0555 push bx */
  PUSH(CX);  /* 0556 push cx */
  PUSH(DX);  /* 0557 push dx */
  CYC(5); CALLF(fn_1af7_0031, 0x055d, SEG(0x0c56));  /* 0558 lcall 0x1af7, 0x31 */
  SP = op_add16(SP, 0x8);  /* 055d add sp, 8 */
  WR16(DS,0xa20c,AX);  /* 0560 mov word ptr [0xa20c], ax */
  WR16(DS,0xa20a,BX);  /* 0563 mov word ptr [0xa20a], bx */
  WR16(DS,0xa208,CX);  /* 0567 mov word ptr [0xa208], cx */
  WR16(DS,0xa206,DX);  /* 056b mov word ptr [0xa206], dx */
  PUSH(RD16(DS,0xa2ba));  /* 056f push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 0573 push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 0577 push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 057b push word ptr [0xa2b4] */
  AX = 0x4103;  /* 057f mov ax, 0x4103 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0582 cdq  */
  CX = DX;  /* 0583 mov cx, dx */
  BX = 0x8800;  /* 0585 mov bx, 0x8800 */
  CYC(14); CALLF(fpu_0e60_0928, 0x058d, SEG(0x0c56));  /* 0588 lcall 0xe60, 0x928 */
  PUSH(AX);  /* 058d push ax */
  PUSH(BX);  /* 058e push bx */
  PUSH(CX);  /* 058f push cx */
  PUSH(DX);  /* 0590 push dx */
  CYC(5); CALLF(fn_1af7_0031, 0x0596, SEG(0x0c56));  /* 0591 lcall 0x1af7, 0x31 */
  SP = op_add16(SP, 0x8);  /* 0596 add sp, 8 */
  WR16(DS,0xa2a0,AX);  /* 0599 mov word ptr [0xa2a0], ax */
  WR16(DS,0xa29e,BX);  /* 059c mov word ptr [0xa29e], bx */
  WR16(DS,0xa29c,CX);  /* 05a0 mov word ptr [0xa29c], cx */
  WR16(DS,0xa29a,DX);  /* 05a4 mov word ptr [0xa29a], dx */
  PUSH(RD16(DS,0xa2ba));  /* 05a8 push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 05ac push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 05b0 push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 05b4 push word ptr [0xa2b4] */
  AX = 0x41d1;  /* 05b8 mov ax, 0x41d1 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 05bb cdq  */
  CX = DX;  /* 05bc mov cx, dx */
  BX = 0xe1a3;  /* 05be mov bx, 0xe1a3 */
  CYC(14); CALLF(fpu_0e60_0928, 0x05c6, SEG(0x0c56));  /* 05c1 lcall 0xe60, 0x928 */
  PUSH(AX);  /* 05c6 push ax */
  PUSH(BX);  /* 05c7 push bx */
  PUSH(CX);  /* 05c8 push cx */
  PUSH(DX);  /* 05c9 push dx */
  CYC(5); CALLF(fn_1af7_0031, 0x05cf, SEG(0x0c56));  /* 05ca lcall 0x1af7, 0x31 */
  SP = (uint16_t)(SP + 0x8);  /* 05cf add sp, 8 */
  AH = op_xor8(AH, 0x80);  /* 05d2 xor ah, 0x80 */
  CYC(3); CALLF(fn_0e60_0cf7, 0x05da, SEG(0x0c56));  /* 05d5 lcall 0xe60, 0xcf7 */
  WR16(DS,0xa280,DX);  /* 05da mov word ptr [0xa280], dx */
  WR16(DS,0xa27e,AX);  /* 05de mov word ptr [0xa27e], ax */
  PUSH(RD16(DS,0xa2ba));  /* 05e1 push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 05e5 push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 05e9 push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 05ed push word ptr [0xa2b4] */
  AX = 0x416e;  /* 05f1 mov ax, 0x416e */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 05f4 cdq  */
  CX = DX;  /* 05f5 mov cx, dx */
  BX = 0x8480;  /* 05f7 mov bx, 0x8480 */
  CYC(11); CALLF(fpu_0e60_0928, 0x05ff, SEG(0x0c56));  /* 05fa lcall 0xe60, 0x928 */
  PUSH(AX);  /* 05ff push ax */
  PUSH(BX);  /* 0600 push bx */
  PUSH(CX);  /* 0601 push cx */
  PUSH(DX);  /* 0602 push dx */
  CYC(5); CALLF(fn_1af7_0031, 0x0608, SEG(0x0c56));  /* 0603 lcall 0x1af7, 0x31 */
  SP = op_add16(SP, 0x8);  /* 0608 add sp, 8 */
  WR16(DS,0xa298,AX);  /* 060b mov word ptr [0xa298], ax */
  WR16(DS,0xa296,BX);  /* 060e mov word ptr [0xa296], bx */
  WR16(DS,0xa294,CX);  /* 0612 mov word ptr [0xa294], cx */
  WR16(DS,0xa292,DX);  /* 0616 mov word ptr [0xa292], dx */
  AX = 0x3fe6;  /* 061a mov ax, 0x3fe6 */
  DX = 0x6667;  /* 061d mov dx, 0x6667 */
  CX = 0x6666;  /* 0620 mov cx, 0x6666 */
  BX = CX;  /* 0623 mov bx, cx */
  WR16(DS,0xa21c,AX);  /* 0625 mov word ptr [0xa21c], ax */
  WR16(DS,0xa21a,BX);  /* 0628 mov word ptr [0xa21a], bx */
  WR16(DS,0xa218,CX);  /* 062c mov word ptr [0xa218], cx */
  WR16(DS,0xa216,DX);  /* 0630 mov word ptr [0xa216], dx */
  WR16(DS,0xa22e,0x999a);  /* 0634 mov word ptr [0xa22e], 0x999a */
  WR16(DS,0xa230,0x9999);  /* 063a mov word ptr [0xa230], 0x9999 */
  WR16(DS,0xa232,0x9999);  /* 0640 mov word ptr [0xa232], 0x9999 */
  WR16(DS,0xa234,0x3fb9);  /* 0646 mov word ptr [0xa234], 0x3fb9 */
  WR16(DS,0xa21e,0x8f5c);  /* 064c mov word ptr [0xa21e], 0x8f5c */
  WR16(DS,0xa220,0xf5c2);  /* 0652 mov word ptr [0xa220], 0xf5c2 */
  WR16(DS,0xa222,0x5c28);  /* 0658 mov word ptr [0xa222], 0x5c28 */
  WR16(DS,0xa224,0x3fef);  /* 065e mov word ptr [0xa224], 0x3fef */
  WR16(DS,0xa236,0xcccd);  /* 0664 mov word ptr [0xa236], 0xcccd */
  WR16(DS,0xa238,0xcccc);  /* 066a mov word ptr [0xa238], 0xcccc */
  WR16(DS,0xa23a,0xcccc);  /* 0670 mov word ptr [0xa23a], 0xcccc */
  WR16(DS,0xa23c,0x3ff0);  /* 0676 mov word ptr [0xa23c], 0x3ff0 */
  WR16(DS,0xa23e,0x3334);  /* 067c mov word ptr [0xa23e], 0x3334 */
  WR16(DS,0xa240,0x3333);  /* 0682 mov word ptr [0xa240], 0x3333 */
  WR16(DS,0xa242,0x3333);  /* 0688 mov word ptr [0xa242], 0x3333 */
  WR16(DS,0xa244,0x3ffb);  /* 068e mov word ptr [0xa244], 0x3ffb */
  AL = 0xf3;  /* 0694 mov al, 0xf3 */
  DX = 0x3334;  /* 0696 mov dx, 0x3334 */
  CX = 0x3333;  /* 0699 mov cx, 0x3333 */
  BX = CX;  /* 069c mov bx, cx */
  WR16(DS,0xa24c,AX);  /* 069e mov word ptr [0xa24c], ax */
  WR16(DS,0xa24a,BX);  /* 06a1 mov word ptr [0xa24a], bx */
  WR16(DS,0xa248,CX);  /* 06a5 mov word ptr [0xa248], cx */
  WR16(DS,0xa246,DX);  /* 06a9 mov word ptr [0xa246], dx */
  PUSH(RD16(DS,0xa2a0));  /* 06ad push word ptr [0xa2a0] */
  PUSH(RD16(DS,0xa29e));  /* 06b1 push word ptr [0xa29e] */
  PUSH(RD16(DS,0xa29c));  /* 06b5 push word ptr [0xa29c] */
  PUSH(RD16(DS,0xa29a));  /* 06b9 push word ptr [0xa29a] */
  AX = 0x4034;  /* 06bd mov ax, 0x4034 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 06c0 cdq  */
  CX = DX;  /* 06c1 mov cx, dx */
  BX = CX;  /* 06c3 mov bx, cx */
  CYC(46); CALLF(fpu_0e60_0928, 0x06ca, SEG(0x0c56));  /* 06c5 lcall 0xe60, 0x928 */
  WR16(DS,0xa254,AX);  /* 06ca mov word ptr [0xa254], ax */
  WR16(DS,0xa252,BX);  /* 06cd mov word ptr [0xa252], bx */
  WR16(DS,0xa250,CX);  /* 06d1 mov word ptr [0xa250], cx */
  WR16(DS,0xa24e,DX);  /* 06d5 mov word ptr [0xa24e], dx */
  AX = 0x3ff3;  /* 06d9 mov ax, 0x3ff3 */
  DX = 0x3334;  /* 06dc mov dx, 0x3334 */
  CX = 0x3333;  /* 06df mov cx, 0x3333 */
  BX = CX;  /* 06e2 mov bx, cx */
  WR16(DS,0xa25c,AX);  /* 06e4 mov word ptr [0xa25c], ax */
  WR16(DS,0xa25a,BX);  /* 06e7 mov word ptr [0xa25a], bx */
  WR16(DS,0xa258,CX);  /* 06eb mov word ptr [0xa258], cx */
  WR16(DS,0xa256,DX);  /* 06ef mov word ptr [0xa256], dx */
  WR16(DS,0xa25e,0x28f6);  /* 06f3 mov word ptr [0xa25e], 0x28f6 */
  WR16(DS,0xa260,0x8f5c);  /* 06f9 mov word ptr [0xa260], 0x8f5c */
  WR16(DS,0xa262,0xf5c2);  /* 06ff mov word ptr [0xa262], 0xf5c2 */
  WR16(DS,0xa264,0x3ff4);  /* 0705 mov word ptr [0xa264], 0x3ff4 */
  WR16(DS,0xa266,0x7ae1);  /* 070b mov word ptr [0xa266], 0x7ae1 */
  WR16(DS,0xa268,0xae14);  /* 0711 mov word ptr [0xa268], 0xae14 */
  WR16(DS,0xa26a,0xe147);  /* 0717 mov word ptr [0xa26a], 0xe147 */
  WR16(DS,0xa26c,0x3fda);  /* 071d mov word ptr [0xa26c], 0x3fda */
  PUSH(RD16(DS,0xa2a0));  /* 0723 push word ptr [0xa2a0] */
  PUSH(RD16(DS,0xa29e));  /* 0727 push word ptr [0xa29e] */
  PUSH(RD16(DS,0xa29c));  /* 072b push word ptr [0xa29c] */
  PUSH(RD16(DS,0xa29a));  /* 072f push word ptr [0xa29a] */
  AX = 0x4024;  /* 0733 mov ax, 0x4024 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0736 cdq  */
  CX = DX;  /* 0737 mov cx, dx */
  BX = CX;  /* 0739 mov bx, cx */
  CYC(29); CALLF(fpu_0e60_0928, 0x0740, SEG(0x0c56));  /* 073b lcall 0xe60, 0x928 */
  WR16(DS,0xa274,AX);  /* 0740 mov word ptr [0xa274], ax */
  WR16(DS,0xa272,BX);  /* 0743 mov word ptr [0xa272], bx */
  WR16(DS,0xa270,CX);  /* 0747 mov word ptr [0xa270], cx */
  WR16(DS,0xa26e,DX);  /* 074b mov word ptr [0xa26e], dx */
  WR16(DS,0xa276,0x0);  /* 074f mov word ptr [0xa276], 0 */
  WR16(DS,0xa278,0x0);  /* 0755 mov word ptr [0xa278], 0 */
  WR16(DS,0xa27a,0x6a00);  /* 075b mov word ptr [0xa27a], 0x6a00 */
  WR16(DS,0xa27c,0x4108);  /* 0761 mov word ptr [0xa27c], 0x4108 */
  AX = 0x3fe6;  /* 0767 mov ax, 0x3fe6 */
  DX = 0x6667;  /* 076a mov dx, 0x6667 */
  CX = 0x6666;  /* 076d mov cx, 0x6666 */
  BX = CX;  /* 0770 mov bx, cx */
  WR16(DS,0xa22c,AX);  /* 0772 mov word ptr [0xa22c], ax */
  WR16(DS,0xa22a,BX);  /* 0775 mov word ptr [0xa22a], bx */
  WR16(DS,0xa228,CX);  /* 0779 mov word ptr [0xa228], cx */
  WR16(DS,0xa226,DX);  /* 077d mov word ptr [0xa226], dx */
  WR16(DS,0xa28a,0xcccd);  /* 0781 mov word ptr [0xa28a], 0xcccd */
  WR16(DS,0xa28c,0xcccc);  /* 0787 mov word ptr [0xa28c], 0xcccc */
  WR16(DS,0xa28e,0xcccc);  /* 078d mov word ptr [0xa28e], 0xcccc */
  WR16(DS,0xa290,0x3fec);  /* 0793 mov word ptr [0xa290], 0x3fec */
  WR16(DS,0xa282,0x999a);  /* 0799 mov word ptr [0xa282], 0x999a */
  WR16(DS,0xa284,0x9999);  /* 079f mov word ptr [0xa284], 0x9999 */
  WR16(DS,0xa286,0x9999);  /* 07a5 mov word ptr [0xa286], 0x9999 */
  WR16(DS,0xa288,0x3ff1);  /* 07ab mov word ptr [0xa288], 0x3ff1 */
  PUSH(RD16(DS,0xa2ba));  /* 07b1 push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 07b5 push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 07b9 push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 07bd push word ptr [0xa2b4] */
  CYC(29); CALLF(fn_1af7_0031, 0x07c6, SEG(0x0c56));  /* 07c1 lcall 0x1af7, 0x31 */
  SP = op_add16(SP, 0x8);  /* 07c6 add sp, 8 */
  PUSH(AX);  /* 07c9 push ax */
  PUSH(BX);  /* 07ca push bx */
  PUSH(CX);  /* 07cb push cx */
  PUSH(DX);  /* 07cc push dx */
  AX = RD16(DS,0xa2ba);  /* 07cd mov ax, word ptr [0xa2ba] */
  BX = RD16(DS,0xa2b8);  /* 07d0 mov bx, word ptr [0xa2b8] */
  CX = RD16(DS,0xa2b6);  /* 07d4 mov cx, word ptr [0xa2b6] */
  DX = RD16(DS,0xa2b4);  /* 07d8 mov dx, word ptr [0xa2b4] */
  CYC(10); CALLF(fpu_0e60_059c, 0x07e1, SEG(0x0c56));  /* 07dc lcall 0xe60, 0x59c */
  PUSH(AX);  /* 07e1 push ax */
  PUSH(BX);  /* 07e2 push bx */
  PUSH(CX);  /* 07e3 push cx */
  PUSH(DX);  /* 07e4 push dx */
  AX = 0x402c;  /* 07e5 mov ax, 0x402c */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 07e8 cdq  */
  CX = DX;  /* 07e9 mov cx, dx */
  BX = CX;  /* 07eb mov bx, cx */
  CYC(9); CALLF(fpu_0e60_0928, 0x07f2, SEG(0x0c56));  /* 07ed lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x07f7, SEG(0x0c56));  /* 07f2 lcall 0xe60, 0xcf7 */
  WR16(DS,0xa2a4,DX);  /* 07f7 mov word ptr [0xa2a4], dx */
  WR16(DS,0xa2a2,AX);  /* 07fb mov word ptr [0xa2a2], ax */
  AX = 0x4034;  /* 07fe mov ax, 0x4034 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0801 cdq  */
  CX = DX;  /* 0802 mov cx, dx */
  BX = CX;  /* 0804 mov bx, cx */
  PUSH(AX);  /* 0806 push ax */
  PUSH(BX);  /* 0807 push bx */
  PUSH(CX);  /* 0808 push cx */
  PUSH(DX);  /* 0809 push dx */
  AX = RD16(DS,0xa2ba);  /* 080a mov ax, word ptr [0xa2ba] */
  BX = RD16(DS,0xa2b8);  /* 080d mov bx, word ptr [0xa2b8] */
  CX = RD16(DS,0xa2b6);  /* 0811 mov cx, word ptr [0xa2b6] */
  DX = RD16(DS,0xa2b4);  /* 0815 mov dx, word ptr [0xa2b4] */
  CYC(15); CALLF(fpu_0e60_0766, 0x081e, SEG(0x0c56));  /* 0819 lcall 0xe60, 0x766 */
  CYC(1); CALLF(fn_0e60_0cc8, 0x0823, SEG(0x0c56));  /* 081e lcall 0xe60, 0xcc8 */
  WR16(DS,0xa2b2,AX);  /* 0823 mov word ptr [0xa2b2], ax */
  WR16(DS,0xa074,0x1388);  /* 0826 mov word ptr [0xa074], 0x1388 */
  WR16(DS,0xa076,0x0);  /* 082c mov word ptr [0xa076], 0 */
  WR16(DS,0xa2bc,0xc);  /* 0832 mov word ptr [0xa2bc], 0xc */
  WR16(DS,0xa2be,0x1c);  /* 0838 mov word ptr [0xa2be], 0x1c */
  WR16(DS,0xa2c0,0x0);  /* 083e mov word ptr [0xa2c0], 0 */
  op_sub16(RD16(DS,0xaeea), 0x0);  /* 0844 cmp word ptr [0xaeea], 0 */
  CYC(8); if (ZF) { goto L_085e; }  /* 0849 je 0x85e */
  AX = 0x3e9;  /* 084b mov ax, 0x3e9 */
  PUSH(AX);  /* 084e push ax */
  CYC(3); CALLF(fn_1482_02c6, 0x0854, SEG(0x0c56));  /* 084f lcall 0x1482, 0x2c6 */
  SP = (uint16_t)(SP + 1);  /* 0854 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0855 inc sp */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 0856 mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 0859 mov word ptr [bp - 0x5c], ax */
  CYC(5); goto L_0875;  /* 085c jmp 0x875 */
 L_085e:
  AX = 0x3e9;  /* 085e mov ax, 0x3e9 */
  PUSH(AX);  /* 0861 push ax */
  PUSH(DS);  /* 0862 push ds */
  AX = 0x9c6;  /* 0863 mov ax, 0x9c6 */
  PUSH(AX);  /* 0866 push ax */
  CYC(6); CALLF(fn_1482_006d, 0x086c, SEG(0x0c56));  /* 0867 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 086c add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 086f mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 0872 mov word ptr [bp - 0x5c], ax */
  CYC(3);
 L_0875:
  AX = RD16(SS,(uint16_t)(BP - 0x5a));  /* 0875 mov ax, word ptr [bp - 0x5a] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x5c)));  /* 0878 or ax, word ptr [bp - 0x5c] */
  CYC(3); if (!ZF) { goto L_0882; }  /* 087b jne 0x882 */
  CYC(1); CALLF(fn_138e_0bc5, 0x0882, SEG(0x0c56));  /* 087d lcall 0x138e, 0xbc5 */
 L_0882:
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0882 les bx, ptr [bp - 0x5c] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0885 mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 0889 mov si, word ptr es:[bx] */
  SI = op_add16(SI, 0x2);  /* 088c add si, 2 */
  AX = DS;  /* 088f mov ax, ds */
  ES = AX;  /* 0891 mov es, ax */
  DI = 0x7958;  /* 0893 mov di, 0x7958 */
  PUSH(DS);  /* 0896 push ds */
  DS = CX;  /* 0897 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0899 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 089a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 089b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 089c movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 089d pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 089e push word ptr [bp - 0x5a] */
  PUSH(BX);  /* 08a1 push bx */
  CYC(4); CALLF(fn_1482_05bd, 0x08a7, SEG(0x0c56));  /* 08a2 lcall 0x1482, 0x5bd */
  SP = (uint16_t)(SP + 0x4);  /* 08a7 add sp, 4 */
  op_sub16(RD16(DS,0xaeea), 0x0);  /* 08aa cmp word ptr [0xaeea], 0 */
  CYC(3); if (ZF) { goto L_08c4; }  /* 08af je 0x8c4 */
  AX = 0x3f3;  /* 08b1 mov ax, 0x3f3 */
  PUSH(AX);  /* 08b4 push ax */
  CYC(3); CALLF(fn_1482_02c6, 0x08ba, SEG(0x0c56));  /* 08b5 lcall 0x1482, 0x2c6 */
  SP = (uint16_t)(SP + 1);  /* 08ba inc sp */
  SP = (uint16_t)(SP + 1);  /* 08bb inc sp */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 08bc mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 08bf mov word ptr [bp - 0x5c], ax */
  CYC(5); goto L_08db;  /* 08c2 jmp 0x8db */
 L_08c4:
  AX = 0x3f3;  /* 08c4 mov ax, 0x3f3 */
  PUSH(AX);  /* 08c7 push ax */
  PUSH(DS);  /* 08c8 push ds */
  AX = 0x9cb;  /* 08c9 mov ax, 0x9cb */
  PUSH(AX);  /* 08cc push ax */
  CYC(6); CALLF(fn_1482_006d, 0x08d2, SEG(0x0c56));  /* 08cd lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 08d2 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 08d5 mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 08d8 mov word ptr [bp - 0x5c], ax */
  CYC(3);
 L_08db:
  AX = RD16(SS,(uint16_t)(BP - 0x5a));  /* 08db mov ax, word ptr [bp - 0x5a] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x5c)));  /* 08de or ax, word ptr [bp - 0x5c] */
  CYC(3); if (!ZF) { goto L_08e8; }  /* 08e1 jne 0x8e8 */
  CYC(1); CALLF(fn_138e_0bc5, 0x08e8, SEG(0x0c56));  /* 08e3 lcall 0x138e, 0xbc5 */
 L_08e8:
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08e8 les bx, ptr [bp - 0x5c] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 08eb mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 08ef mov si, word ptr es:[bx] */
  SI = op_add16(SI, 0x2);  /* 08f2 add si, 2 */
  AX = DS;  /* 08f5 mov ax, ds */
  ES = AX;  /* 08f7 mov es, ax */
  DI = 0x7960;  /* 08f9 mov di, 0x7960 */
  PUSH(DS);  /* 08fc push ds */
  DS = CX;  /* 08fd mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 08ff movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0900 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0901 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0902 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0903 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 0904 push word ptr [bp - 0x5a] */
  PUSH(BX);  /* 0907 push bx */
  CYC(4); CALLF(fn_1482_05bd, 0x090d, SEG(0x0c56));  /* 0908 lcall 0x1482, 0x5bd */
  SP = (uint16_t)(SP + 0x4);  /* 090d add sp, 4 */
  AX = op_xor16(AX, AX);  /* 0910 xor ax, ax */
  WR16(DS,0x7970,AX);  /* 0912 mov word ptr [0x7970], ax */
  WR16(DS,0x7972,AX);  /* 0915 mov word ptr [0x7972], ax */
  CX = 0x1;  /* 0918 mov cx, 1 */
  WR16(DS,0x7974,CX);  /* 091b mov word ptr [0x7974], cx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 091f cdq  */
  CX = op_dec16(CX);  /* 0920 dec cx */
  BX = AX;  /* 0921 mov bx, ax */
  WR16(DS,0x797c,AX);  /* 0923 mov word ptr [0x797c], ax */
  WR16(DS,0x797a,BX);  /* 0926 mov word ptr [0x797a], bx */
  WR16(DS,0x7978,CX);  /* 092a mov word ptr [0x7978], cx */
  WR16(DS,0x7976,DX);  /* 092e mov word ptr [0x7976], dx */
  SI = 0x7958;  /* 0932 mov si, 0x7958 */
  AX = DS;  /* 0935 mov ax, ds */
  ES = AX;  /* 0937 mov es, ax */
  DI = 0x7980;  /* 0939 mov di, 0x7980 */
  CYC(18); str_movs16(0, DS);  /* 093c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 093d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 093e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 093f movsw word ptr es:[di], word ptr [si] */
  AX = 0x17a;  /* 0940 mov ax, 0x17a */
  PUSH(AX);  /* 0943 push ax */
  SI = 0x6c;  /* 0944 mov si, 0x6c */
  PUSH(SI);  /* 0947 push si */
  PUSH(DS);  /* 0948 push ds */
  SI = 0x7980;  /* 0949 mov si, 0x7980 */
  PUSH(SI);  /* 094c push si */
  CYC(8); CALLF(fn_138e_0562, 0x0952, SEG(0x0c56));  /* 094d lcall 0x138e, 0x562 */
  SP = (uint16_t)(SP + 0x8);  /* 0952 add sp, 8 */
  WR16(DS,0x7988,0x0);  /* 0955 mov word ptr [0x7988], 0 */
  WR16(DS,0x798a,0x0);  /* 095b mov word ptr [0x798a], 0 */
  WR16(DS,0x798c,0x1);  /* 0961 mov word ptr [0x798c], 1 */
  AX = op_xor16(AX, AX);  /* 0967 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0969 cdq  */
  CX = AX;  /* 096a mov cx, ax */
  BX = AX;  /* 096c mov bx, ax */
  WR16(DS,0x7994,AX);  /* 096e mov word ptr [0x7994], ax */
  WR16(DS,0x7992,BX);  /* 0971 mov word ptr [0x7992], bx */
  WR16(DS,0x7990,CX);  /* 0975 mov word ptr [0x7990], cx */
  WR16(DS,0x798e,DX);  /* 0979 mov word ptr [0x798e], dx */
  SI = 0x7960;  /* 097d mov si, 0x7960 */
  AX = DS;  /* 0980 mov ax, ds */
  ES = AX;  /* 0982 mov es, ax */
  DI = 0x7998;  /* 0984 mov di, 0x7998 */
  CYC(17); str_movs16(0, DS);  /* 0987 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0988 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0989 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 098a movsw word ptr es:[di], word ptr [si] */
  AX = 0x17a;  /* 098b mov ax, 0x17a */
  PUSH(AX);  /* 098e push ax */
  AX = 0xa8;  /* 098f mov ax, 0xa8 */
  PUSH(AX);  /* 0992 push ax */
  PUSH(DS);  /* 0993 push ds */
  AX = 0x7998;  /* 0994 mov ax, 0x7998 */
  PUSH(AX);  /* 0997 push ax */
  CYC(8); CALLF(fn_138e_0562, 0x099d, SEG(0x0c56));  /* 0998 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 099d add sp, 8 */
  PUSH(DS);  /* 09a0 push ds */
  AX = 0x7968;  /* 09a1 mov ax, 0x7968 */
  PUSH(AX);  /* 09a4 push ax */
  PUSH(DS);  /* 09a5 push ds */
  AX = 0x7998;  /* 09a6 mov ax, 0x7998 */
  PUSH(AX);  /* 09a9 push ax */
  PUSH(DS);  /* 09aa push ds */
  AX = 0x7980;  /* 09ab mov ax, 0x7980 */
  PUSH(AX);  /* 09ae push ax */
  CYC(11); CALLF(fn_138e_057f, 0x09b4, SEG(0x0c56));  /* 09af lcall 0x138e, 0x57f */
  SP = op_add16(SP, 0xc);  /* 09b4 add sp, 0xc */
  PUSH(SS);  /* 09b7 push ss */
  AX = (uint16_t)(BP - 0x4a);  /* 09b8 lea ax, [bp - 0x4a] */
  PUSH(AX);  /* 09bb push ax */
  AX = 0x2;  /* 09bc mov ax, 2 */
  PUSH(AX);  /* 09bf push ax */
  CYC(7); CALLF(fn_0c56_19c6, 0x09c5, SEG(0x0c56));  /* 09c0 lcall 0xc56, 0x19c6 */
  SP = (uint16_t)(SP + 0x6);  /* 09c5 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x54),0x0);  /* 09c8 mov word ptr [bp - 0x54], 0 */
  WR16(SS,(uint16_t)(BP - 0x42),0x6f3a);  /* 09cd mov word ptr [bp - 0x42], 0x6f3a */
  WR16(SS,(uint16_t)(BP - 0x40),0x75fa);  /* 09d2 mov word ptr [bp - 0x40], 0x75fa */
  WR16(SS,(uint16_t)(BP - 0x3e),0x6bda);  /* 09d7 mov word ptr [bp - 0x3e], 0x6bda */
  WR16(SS,(uint16_t)(BP - 0x3c),0x729a);  /* 09dc mov word ptr [bp - 0x3c], 0x729a */
  CYC(6);
 L_09e1:
  AX = RD16(SS,(uint16_t)(BP - 0x54));  /* 09e1 mov ax, word ptr [bp - 0x54] */
  AX = op_add16(AX, 0x3e9);  /* 09e4 add ax, 0x3e9 */
  PUSH(AX);  /* 09e7 push ax */
  PUSH(DS);  /* 09e8 push ds */
  BX = 0x6b6c;  /* 09e9 mov bx, 0x6b6c */
  PUSH(BX);  /* 09ec push bx */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 09ed mov word ptr [bp - 0x26], ax */
  CYC(8); CALLF(fn_0c56_0004, 0x09f5, SEG(0x0c56));  /* 09f0 lcall 0xc56, 4 */
  SP = (uint16_t)(SP + 0x6);  /* 09f5 add sp, 6 */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 09f8 mov ax, word ptr [bp - 0x26] */
  PUSH(AX);  /* 09fb push ax */
  BX = RD16(SS,(uint16_t)(BP - 0x3c));  /* 09fc mov bx, word ptr [bp - 0x3c] */
  BX = op_add16(BX, 0xfffe);  /* 09ff add bx, -2 */
  CX = DS;  /* 0a02 mov cx, ds */
  PUSH(CX);  /* 0a04 push cx */
  PUSH(BX);  /* 0a05 push bx */
  WR16(SS,(uint16_t)(BP - 0x24),CX);  /* 0a06 mov word ptr [bp - 0x24], cx */
  WR16(SS,(uint16_t)(BP - 0x22),BX);  /* 0a09 mov word ptr [bp - 0x22], bx */
  CYC(11); CALLF(fn_0c56_0004, 0x0a11, SEG(0x0c56));  /* 0a0c lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 0a11 add sp, 6 */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0a14 mov cx, word ptr [bp - 0x24] */
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0a17 mov ax, word ptr [bp - 0x22] */
  PUSH(CX);  /* 0a1a push cx */
  PUSH(AX);  /* 0a1b push ax */
  CYC(6); CALLF(fn_1068_01dd, 0x0a21, SEG(0x0c56));  /* 0a1c lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 0a21 add sp, 4 */
  PUSH(DS);  /* 0a24 push ds */
  AX = 0x7958;  /* 0a25 mov ax, 0x7958 */
  PUSH(AX);  /* 0a28 push ax */
  PUSH(DS);  /* 0a29 push ds */
  BX = 0x7980;  /* 0a2a mov bx, 0x7980 */
  PUSH(BX);  /* 0a2d push bx */
  SI = RD16(SS,(uint16_t)(BP - 0x3c));  /* 0a2e mov si, word ptr [bp - 0x3c] */
  CX = DS;  /* 0a31 mov cx, ds */
  PUSH(CX);  /* 0a33 push cx */
  PUSH(SI);  /* 0a34 push si */
  PUSH(DS);  /* 0a35 push ds */
  DI = 0x6952;  /* 0a36 mov di, 0x6952 */
  PUSH(DI);  /* 0a39 push di */
  WR16(SS,(uint16_t)(BP - 0x20),CX);  /* 0a3a mov word ptr [bp - 0x20], cx */
  CYC(16); CALLF(fn_044c_0000, 0x0a42, SEG(0x0c56));  /* 0a3d lcall 0x44c, 0 */
  SP = op_add16(SP, 0x10);  /* 0a42 add sp, 0x10 */
  PUSH(DS);  /* 0a45 push ds */
  AX = 0x7958;  /* 0a46 mov ax, 0x7958 */
  PUSH(AX);  /* 0a49 push ax */
  PUSH(DS);  /* 0a4a push ds */
  PUSH(AX);  /* 0a4b push ax */
  CX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0a4c mov cx, word ptr [bp - 0x20] */
  PUSH(CX);  /* 0a4f push cx */
  PUSH(SI);  /* 0a50 push si */
  PUSH(DS);  /* 0a51 push ds */
  BX = 0x6b6e;  /* 0a52 mov bx, 0x6b6e */
  PUSH(BX);  /* 0a55 push bx */
  CYC(13); CALLF(fn_0380_03e2, 0x0a5b, SEG(0x0c56));  /* 0a56 lcall 0x380, 0x3e2 */
  SP = (uint16_t)(SP + 0x10);  /* 0a5b add sp, 0x10 */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0a5e mov ax, word ptr [bp - 0x26] */
  PUSH(AX);  /* 0a61 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 0a62 mov ax, word ptr [bp - 0x3e] */
  AX = op_add16(AX, 0xfffe);  /* 0a65 add ax, -2 */
  CX = DS;  /* 0a68 mov cx, ds */
  PUSH(CX);  /* 0a6a push cx */
  PUSH(AX);  /* 0a6b push ax */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0a6c mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),CX);  /* 0a6f mov word ptr [bp - 0x1c], cx */
  CYC(11); CALLF(fn_0c56_0004, 0x0a77, SEG(0x0c56));  /* 0a72 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 0a77 add sp, 6 */
  CX = RD16(SS,(uint16_t)(BP - 0x1c));  /* 0a7a mov cx, word ptr [bp - 0x1c] */
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0a7d mov ax, word ptr [bp - 0x1e] */
  PUSH(CX);  /* 0a80 push cx */
  PUSH(AX);  /* 0a81 push ax */
  CYC(6); CALLF(fn_1068_01dd, 0x0a87, SEG(0x0c56));  /* 0a82 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 0a87 add sp, 4 */
  PUSH(DS);  /* 0a8a push ds */
  AX = 0x7958;  /* 0a8b mov ax, 0x7958 */
  PUSH(AX);  /* 0a8e push ax */
  PUSH(DS);  /* 0a8f push ds */
  BX = 0x7980;  /* 0a90 mov bx, 0x7980 */
  PUSH(BX);  /* 0a93 push bx */
  BX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 0a94 mov bx, word ptr [bp - 0x3e] */
  CX = DS;  /* 0a97 mov cx, ds */
  PUSH(CX);  /* 0a99 push cx */
  PUSH(BX);  /* 0a9a push bx */
  PUSH(DS);  /* 0a9b push ds */
  SI = 0x69be;  /* 0a9c mov si, 0x69be */
  PUSH(SI);  /* 0a9f push si */
  WR16(SS,(uint16_t)(BP - 0x1a),CX);  /* 0aa0 mov word ptr [bp - 0x1a], cx */
  WR16(SS,(uint16_t)(BP - 0x18),BX);  /* 0aa3 mov word ptr [bp - 0x18], bx */
  CYC(17); CALLF(fn_044c_0000, 0x0aab, SEG(0x0c56));  /* 0aa6 lcall 0x44c, 0 */
  SP = op_add16(SP, 0x10);  /* 0aab add sp, 0x10 */
  PUSH(DS);  /* 0aae push ds */
  AX = 0x7958;  /* 0aaf mov ax, 0x7958 */
  PUSH(AX);  /* 0ab2 push ax */
  PUSH(DS);  /* 0ab3 push ds */
  PUSH(AX);  /* 0ab4 push ax */
  CX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0ab5 mov cx, word ptr [bp - 0x1a] */
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 0ab8 mov ax, word ptr [bp - 0x18] */
  PUSH(CX);  /* 0abb push cx */
  PUSH(AX);  /* 0abc push ax */
  PUSH(DS);  /* 0abd push ds */
  AX = 0x6b6e;  /* 0abe mov ax, 0x6b6e */
  PUSH(AX);  /* 0ac1 push ax */
  CYC(14); CALLF(fn_0380_03e2, 0x0ac7, SEG(0x0c56));  /* 0ac2 lcall 0x380, 0x3e2 */
  SP = op_add16(SP, 0x10);  /* 0ac7 add sp, 0x10 */
  PUSH(DS);  /* 0aca push ds */
  AX = 0x6b6c;  /* 0acb mov ax, 0x6b6c */
  PUSH(AX);  /* 0ace push ax */
  CYC(5); CALLF(fn_1068_00d1, 0x0ad4, SEG(0x0c56));  /* 0acf lcall 0x1068, 0xd1 */
  SP = (uint16_t)(SP + 0x4);  /* 0ad4 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0x54));  /* 0ad7 mov ax, word ptr [bp - 0x54] */
  AX = op_add16(AX, 0x3f3);  /* 0ada add ax, 0x3f3 */
  PUSH(AX);  /* 0add push ax */
  PUSH(DS);  /* 0ade push ds */
  BX = 0x6b6c;  /* 0adf mov bx, 0x6b6c */
  PUSH(BX);  /* 0ae2 push bx */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0ae3 mov word ptr [bp - 0x16], ax */
  CYC(9); CALLF(fn_0c56_0004, 0x0aeb, SEG(0x0c56));  /* 0ae6 lcall 0xc56, 4 */
  SP = (uint16_t)(SP + 0x6);  /* 0aeb add sp, 6 */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0aee mov ax, word ptr [bp - 0x16] */
  PUSH(AX);  /* 0af1 push ax */
  BX = RD16(SS,(uint16_t)(BP - 0x40));  /* 0af2 mov bx, word ptr [bp - 0x40] */
  BX = op_add16(BX, 0xfffe);  /* 0af5 add bx, -2 */
  CX = DS;  /* 0af8 mov cx, ds */
  PUSH(CX);  /* 0afa push cx */
  PUSH(BX);  /* 0afb push bx */
  WR16(SS,(uint16_t)(BP - 0x14),CX);  /* 0afc mov word ptr [bp - 0x14], cx */
  WR16(SS,(uint16_t)(BP - 0x12),BX);  /* 0aff mov word ptr [bp - 0x12], bx */
  CYC(11); CALLF(fn_0c56_0004, 0x0b07, SEG(0x0c56));  /* 0b02 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 0b07 add sp, 6 */
  CX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0b0a mov cx, word ptr [bp - 0x14] */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0b0d mov ax, word ptr [bp - 0x12] */
  PUSH(CX);  /* 0b10 push cx */
  PUSH(AX);  /* 0b11 push ax */
  CYC(6); CALLF(fn_1068_01dd, 0x0b17, SEG(0x0c56));  /* 0b12 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 0b17 add sp, 4 */
  PUSH(DS);  /* 0b1a push ds */
  AX = 0x7960;  /* 0b1b mov ax, 0x7960 */
  PUSH(AX);  /* 0b1e push ax */
  PUSH(DS);  /* 0b1f push ds */
  BX = 0x7998;  /* 0b20 mov bx, 0x7998 */
  PUSH(BX);  /* 0b23 push bx */
  AX = RD16(SS,(uint16_t)(BP - 0x40));  /* 0b24 mov ax, word ptr [bp - 0x40] */
  CX = DS;  /* 0b27 mov cx, ds */
  PUSH(CX);  /* 0b29 push cx */
  PUSH(AX);  /* 0b2a push ax */
  PUSH(DS);  /* 0b2b push ds */
  PUSH(DI);  /* 0b2c push di */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0b2d mov word ptr [bp - 0x10], ax */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 0b30 mov word ptr [bp - 0xe], cx */
  CYC(16); CALLF(fn_044c_0000, 0x0b38, SEG(0x0c56));  /* 0b33 lcall 0x44c, 0 */
  SP = op_add16(SP, 0x10);  /* 0b38 add sp, 0x10 */
  PUSH(DS);  /* 0b3b push ds */
  AX = 0x7960;  /* 0b3c mov ax, 0x7960 */
  PUSH(AX);  /* 0b3f push ax */
  PUSH(DS);  /* 0b40 push ds */
  PUSH(AX);  /* 0b41 push ax */
  CX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0b42 mov cx, word ptr [bp - 0xe] */
  BX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0b45 mov bx, word ptr [bp - 0x10] */
  PUSH(CX);  /* 0b48 push cx */
  PUSH(BX);  /* 0b49 push bx */
  PUSH(DS);  /* 0b4a push ds */
  BX = 0x6b6e;  /* 0b4b mov bx, 0x6b6e */
  PUSH(BX);  /* 0b4e push bx */
  CYC(14); CALLF(fn_0380_03e2, 0x0b54, SEG(0x0c56));  /* 0b4f lcall 0x380, 0x3e2 */
  SP = (uint16_t)(SP + 0x10);  /* 0b54 add sp, 0x10 */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0b57 mov ax, word ptr [bp - 0x16] */
  PUSH(AX);  /* 0b5a push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x42));  /* 0b5b mov ax, word ptr [bp - 0x42] */
  AX = op_add16(AX, 0xfffe);  /* 0b5e add ax, -2 */
  CX = DS;  /* 0b61 mov cx, ds */
  PUSH(CX);  /* 0b63 push cx */
  PUSH(AX);  /* 0b64 push ax */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0b65 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0b68 mov word ptr [bp - 0xa], cx */
  CYC(11); CALLF(fn_0c56_0004, 0x0b70, SEG(0x0c56));  /* 0b6b lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 0b70 add sp, 6 */
  CX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0b73 mov cx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0b76 mov ax, word ptr [bp - 0xc] */
  PUSH(CX);  /* 0b79 push cx */
  PUSH(AX);  /* 0b7a push ax */
  CYC(6); CALLF(fn_1068_01dd, 0x0b80, SEG(0x0c56));  /* 0b7b lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 0b80 add sp, 4 */
  PUSH(DS);  /* 0b83 push ds */
  AX = 0x7960;  /* 0b84 mov ax, 0x7960 */
  PUSH(AX);  /* 0b87 push ax */
  PUSH(DS);  /* 0b88 push ds */
  BX = 0x7998;  /* 0b89 mov bx, 0x7998 */
  PUSH(BX);  /* 0b8c push bx */
  BX = RD16(SS,(uint16_t)(BP - 0x42));  /* 0b8d mov bx, word ptr [bp - 0x42] */
  CX = DS;  /* 0b90 mov cx, ds */
  PUSH(CX);  /* 0b92 push cx */
  PUSH(BX);  /* 0b93 push bx */
  PUSH(DS);  /* 0b94 push ds */
  PUSH(SI);  /* 0b95 push si */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 0b96 mov word ptr [bp - 8], cx */
  WR16(SS,(uint16_t)(BP - 0x6),BX);  /* 0b99 mov word ptr [bp - 6], bx */
  CYC(16); CALLF(fn_044c_0000, 0x0ba1, SEG(0x0c56));  /* 0b9c lcall 0x44c, 0 */
  SP = op_add16(SP, 0x10);  /* 0ba1 add sp, 0x10 */
  PUSH(DS);  /* 0ba4 push ds */
  AX = 0x7960;  /* 0ba5 mov ax, 0x7960 */
  PUSH(AX);  /* 0ba8 push ax */
  PUSH(DS);  /* 0ba9 push ds */
  PUSH(AX);  /* 0baa push ax */
  CX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0bab mov cx, word ptr [bp - 8] */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0bae mov ax, word ptr [bp - 6] */
  PUSH(CX);  /* 0bb1 push cx */
  PUSH(AX);  /* 0bb2 push ax */
  PUSH(DS);  /* 0bb3 push ds */
  AX = 0x6b6e;  /* 0bb4 mov ax, 0x6b6e */
  PUSH(AX);  /* 0bb7 push ax */
  CYC(14); CALLF(fn_0380_03e2, 0x0bbd, SEG(0x0c56));  /* 0bb8 lcall 0x380, 0x3e2 */
  SP = op_add16(SP, 0x10);  /* 0bbd add sp, 0x10 */
  PUSH(DS);  /* 0bc0 push ds */
  AX = 0x6b6c;  /* 0bc1 mov ax, 0x6b6c */
  PUSH(AX);  /* 0bc4 push ax */
  CYC(5); CALLF(fn_1068_00d1, 0x0bca, SEG(0x0c56));  /* 0bc5 lcall 0x1068, 0xd1 */
  SP = (uint16_t)(SP + 0x4);  /* 0bca add sp, 4 */
  AX = 0x3;  /* 0bcd mov ax, 3 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x54)), AX);  /* 0bd0 cmp word ptr [bp - 0x54], ax */
  CYC(4); if (!ZF) { goto L_0be3; }  /* 0bd3 jne 0xbe3 */
  PUSH(SS);  /* 0bd5 push ss */
  BX = (uint16_t)(BP - 0x4a);  /* 0bd6 lea bx, [bp - 0x4a] */
  PUSH(BX);  /* 0bd9 push bx */
  PUSH(AX);  /* 0bda push ax */
  CYC(5); CALLF(fn_0c56_19c6, 0x0be0, SEG(0x0c56));  /* 0bdb lcall 0xc56, 0x19c6 */
  SP = (uint16_t)(SP + 0x6);  /* 0be0 add sp, 6 */
  CYC(1);
 L_0be3:
  AX = 0x6c;  /* 0be3 mov ax, 0x6c */
  WR16(SS,(uint16_t)(BP - 0x42),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x42)) + AX));  /* 0be6 add word ptr [bp - 0x42], ax */
  WR16(SS,(uint16_t)(BP - 0x40),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x40)) + AX));  /* 0be9 add word ptr [bp - 0x40], ax */
  WR16(SS,(uint16_t)(BP - 0x3e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x3e)) + AX));  /* 0bec add word ptr [bp - 0x3e], ax */
  WR16(SS,(uint16_t)(BP - 0x3c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x3c)) + AX));  /* 0bef add word ptr [bp - 0x3c], ax */
  WR16(SS,(uint16_t)(BP - 0x54),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x54)) + 1));  /* 0bf2 inc word ptr [bp - 0x54] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x54)), 0x8);  /* 0bf5 cmp word ptr [bp - 0x54], 8 */
  CYC(8); if (!CF) { goto L_0bfe; }  /* 0bf9 jae 0xbfe */
  CYC(1); POLL(); goto L_09e1;  /* 0bfb jmp 0x9e1 */
 L_0bfe:
  PUSH(SS);  /* 0bfe push ss */
  AX = (uint16_t)(BP - 0x4a);  /* 0bff lea ax, [bp - 0x4a] */
  PUSH(AX);  /* 0c02 push ax */
  CX = 0x4;  /* 0c03 mov cx, 4 */
  PUSH(CX);  /* 0c06 push cx */
  CYC(6); CALLF(fn_0c56_19c6, 0x0c0c, SEG(0x0c56));  /* 0c07 lcall 0xc56, 0x19c6 */
  SP = op_add16(SP, 0x6);  /* 0c0c add sp, 6 */
  WR16(DS,0x79a0,0x13c);  /* 0c0f mov word ptr [0x79a0], 0x13c */
  WR16(DS,0x79a2,0x17d);  /* 0c15 mov word ptr [0x79a2], 0x17d */
  WR16(DS,0x79a4,0x13f);  /* 0c1b mov word ptr [0x79a4], 0x13f */
  WR16(DS,0x79a6,0x192);  /* 0c21 mov word ptr [0x79a6], 0x192 */
  PUSH(RD16(DS,0xa2ba));  /* 0c27 push word ptr [0xa2ba] */
  PUSH(RD16(DS,0xa2b8));  /* 0c2b push word ptr [0xa2b8] */
  PUSH(RD16(DS,0xa2b6));  /* 0c2f push word ptr [0xa2b6] */
  PUSH(RD16(DS,0xa2b4));  /* 0c33 push word ptr [0xa2b4] */
  AX = 0x40a5;  /* 0c37 mov ax, 0x40a5 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0c3a cdq  */
  CX = DX;  /* 0c3b mov cx, dx */
  BX = 0x1800;  /* 0c3d mov bx, 0x1800 */
  CYC(14); CALLF(fpu_0e60_0928, 0x0c45, SEG(0x0c56));  /* 0c40 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x0c4a, SEG(0x0c56));  /* 0c45 lcall 0xe60, 0xcf7 */
  WR16(DS,0x79aa,DX);  /* 0c4a mov word ptr [0x79aa], dx */
  WR16(DS,0x79a8,AX);  /* 0c4e mov word ptr [0x79a8], ax */
  CX = 0x1b58;  /* 0c51 mov cx, 0x1b58 */
  PUSH(CX);  /* 0c54 push cx */
  PUSH(DS);  /* 0c55 push ds */
  AX = 0x79ac;  /* 0c56 mov ax, 0x79ac */
  PUSH(AX);  /* 0c59 push ax */
  CYC(8); CALLF(fn_0c56_0004, 0x0c5f, SEG(0x0c56));  /* 0c5a lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 0c5f add sp, 6 */
  SI = 0x7a18;  /* 0c62 mov si, 0x7a18 */
  DI = 0x1b59;  /* 0c65 mov di, 0x1b59 */
  CYC(3);
 L_0c68:
  PUSH(DI);  /* 0c68 push di */
  PUSH(DS);  /* 0c69 push ds */
  PUSH(SI);  /* 0c6a push si */
  CYC(4); CALLF(fn_0c56_0004, 0x0c70, SEG(0x0c56));  /* 0c6b lcall 0xc56, 4 */
  SP = (uint16_t)(SP + 0x6);  /* 0c70 add sp, 6 */
  SI = (uint16_t)(SI + 0x6c);  /* 0c73 add si, 0x6c */
  DI = (uint16_t)(DI + 1);  /* 0c76 inc di */
  op_sub16(SI, 0x80d8);  /* 0c77 cmp si, 0x80d8 */
  CYC(5); if (CF) { POLL(); goto L_0c68; }  /* 0c7b jb 0xc68 */
  PUSH(SS);  /* 0c7d push ss */
  AX = (uint16_t)(BP - 0x4a);  /* 0c7e lea ax, [bp - 0x4a] */
  PUSH(AX);  /* 0c81 push ax */
  AX = 0x5;  /* 0c82 mov ax, 5 */
  PUSH(AX);  /* 0c85 push ax */
  CYC(6); CALLF(fn_0c56_19c6, 0x0c8b, SEG(0x0c56));  /* 0c86 lcall 0xc56, 0x19c6 */
  SP = (uint16_t)(SP + 0x6);  /* 0c8b add sp, 6 */
  WR16(DS,0xa2c6,0x3c);  /* 0c8e mov word ptr [0xa2c6], 0x3c */
  WR16(DS,0xa2c8,0x0);  /* 0c94 mov word ptr [0xa2c8], 0 */
  WR16(DS,0x80dc,0x4);  /* 0c9a mov word ptr [0x80dc], 4 */
  WR16(DS,0x80de,0xf);  /* 0ca0 mov word ptr [0x80de], 0xf */
  WR16(DS,0x80da,0x1);  /* 0ca6 mov word ptr [0x80da], 1 */
  WR16(DS,0x80e8,0x10);  /* 0cac mov word ptr [0x80e8], 0x10 */
  WR16(DS,0x80e0,0x0);  /* 0cb2 mov word ptr [0x80e0], 0 */
  WR16(DS,0x80e2,0x0);  /* 0cb8 mov word ptr [0x80e2], 0 */
  op_sub16(RD16(DS,0xaeea), 0x0);  /* 0cbe cmp word ptr [0xaeea], 0 */
  CYC(11); if (ZF) { goto L_0cd8; }  /* 0cc3 je 0xcd8 */
  AX = 0xfa0;  /* 0cc5 mov ax, 0xfa0 */
  PUSH(AX);  /* 0cc8 push ax */
  CYC(3); CALLF(fn_1482_02c6, 0x0cce, SEG(0x0c56));  /* 0cc9 lcall 0x1482, 0x2c6 */
  SP = (uint16_t)(SP + 1);  /* 0cce inc sp */
  SP = (uint16_t)(SP + 1);  /* 0ccf inc sp */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 0cd0 mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 0cd3 mov word ptr [bp - 0x5c], ax */
  CYC(5); goto L_0cef;  /* 0cd6 jmp 0xcef */
 L_0cd8:
  AX = 0xfa0;  /* 0cd8 mov ax, 0xfa0 */
  PUSH(AX);  /* 0cdb push ax */
  PUSH(DS);  /* 0cdc push ds */
  AX = 0x9d0;  /* 0cdd mov ax, 0x9d0 */
  PUSH(AX);  /* 0ce0 push ax */
  CYC(6); CALLF(fn_1482_006d, 0x0ce6, SEG(0x0c56));  /* 0ce1 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 0ce6 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 0ce9 mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 0cec mov word ptr [bp - 0x5c], ax */
  CYC(3);
 L_0cef:
  AX = RD16(SS,(uint16_t)(BP - 0x5a));  /* 0cef mov ax, word ptr [bp - 0x5a] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x5c)));  /* 0cf2 or ax, word ptr [bp - 0x5c] */
  CYC(3); if (!ZF) { goto L_0cfc; }  /* 0cf5 jne 0xcfc */
  CYC(1); CALLF(fn_138e_0bc5, 0x0cfc, SEG(0x0c56));  /* 0cf7 lcall 0x138e, 0xbc5 */
 L_0cfc:
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0cfc les bx, ptr [bp - 0x5c] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0cff mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 0d03 mov si, word ptr es:[bx] */
  SI = (uint16_t)(SI + 0x2);  /* 0d06 add si, 2 */
  AX = DS;  /* 0d09 mov ax, ds */
  ES = AX;  /* 0d0b mov es, ax */
  DI = 0x80ea;  /* 0d0d mov di, 0x80ea */
  PUSH(DS);  /* 0d10 push ds */
  DS = CX;  /* 0d11 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0d13 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d14 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d15 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d16 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0d17 pop ds */
  DI = op_sub16(DI, 0x8);  /* 0d18 sub di, 8 */
  CX = ES;  /* 0d1b mov cx, es */
  SI = DI;  /* 0d1d mov si, di */
  AX = DS;  /* 0d1f mov ax, ds */
  ES = AX;  /* 0d21 mov es, ax */
  DI = 0x80f2;  /* 0d23 mov di, 0x80f2 */
  PUSH(DS);  /* 0d26 push ds */
  DS = CX;  /* 0d27 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0d29 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d2a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d2b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d2c movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0d2d pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 0d2e push word ptr [bp - 0x5a] */
  PUSH(BX);  /* 0d31 push bx */
  CYC(4); CALLF(fn_1482_05bd, 0x0d37, SEG(0x0c56));  /* 0d32 lcall 0x1482, 0x5bd */
  SP = op_add16(SP, 0x4);  /* 0d37 add sp, 4 */
  AX = 0xad;  /* 0d3a mov ax, 0xad */
  PUSH(AX);  /* 0d3d push ax */
  AL = 0x47;  /* 0d3e mov al, 0x47 */
  PUSH(AX);  /* 0d40 push ax */
  PUSH(DS);  /* 0d41 push ds */
  AX = 0x80f2;  /* 0d42 mov ax, 0x80f2 */
  PUSH(AX);  /* 0d45 push ax */
  CYC(9); CALLF(fn_138e_0562, 0x0d4b, SEG(0x0c56));  /* 0d46 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 0d4b add sp, 8 */
  AX = 0xfb0;  /* 0d4e mov ax, 0xfb0 */
  PUSH(AX);  /* 0d51 push ax */
  PUSH(DS);  /* 0d52 push ds */
  AX = 0x87ba;  /* 0d53 mov ax, 0x87ba */
  PUSH(AX);  /* 0d56 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x0d5c, SEG(0x0c56));  /* 0d57 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 0d5c add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x3a),0x80fa);  /* 0d5f mov word ptr [bp - 0x3a], 0x80fa */
  WR16(SS,(uint16_t)(BP - 0x38),0xfa0);  /* 0d64 mov word ptr [bp - 0x38], 0xfa0 */
  CYC(3);
 L_0d69:
  PUSH(RD16(SS,(uint16_t)(BP - 0x38)));  /* 0d69 push word ptr [bp - 0x38] */
  PUSH(DS);  /* 0d6c push ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x3a)));  /* 0d6d push word ptr [bp - 0x3a] */
  CYC(4); CALLF(fn_0c56_0004, 0x0d75, SEG(0x0c56));  /* 0d70 lcall 0xc56, 4 */
  SP = (uint16_t)(SP + 0x6);  /* 0d75 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x3a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x3a)) + 0x6c));  /* 0d78 add word ptr [bp - 0x3a], 0x6c */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + 1));  /* 0d7c inc word ptr [bp - 0x38] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x3a)), 0x87ba);  /* 0d7f cmp word ptr [bp - 0x3a], 0x87ba */
  CYC(5); if (CF) { POLL(); goto L_0d69; }  /* 0d84 jb 0xd69 */
  PUSH(DS);  /* 0d86 push ds */
  AX = 0x80f2;  /* 0d87 mov ax, 0x80f2 */
  PUSH(AX);  /* 0d8a push ax */
  PUSH(DS);  /* 0d8b push ds */
  AX = 0x80ea;  /* 0d8c mov ax, 0x80ea */
  PUSH(AX);  /* 0d8f push ax */
  PUSH(DS);  /* 0d90 push ds */
  AX = 0x6952;  /* 0d91 mov ax, 0x6952 */
  PUSH(AX);  /* 0d94 push ax */
  PUSH(DS);  /* 0d95 push ds */
  AX = 0x87bc;  /* 0d96 mov ax, 0x87bc */
  PUSH(AX);  /* 0d99 push ax */
  CYC(13); CALLF(fn_0380_0000, 0x0d9f, SEG(0x0c56));  /* 0d9a lcall 0x380, 0 */
  SP = op_add16(SP, 0x10);  /* 0d9f add sp, 0x10 */
  PUSH(SS);  /* 0da2 push ss */
  AX = (uint16_t)(BP - 0x4a);  /* 0da3 lea ax, [bp - 0x4a] */
  PUSH(AX);  /* 0da6 push ax */
  AX = 0x6;  /* 0da7 mov ax, 6 */
  PUSH(AX);  /* 0daa push ax */
  CYC(7); CALLF(fn_0c56_19c6, 0x0db0, SEG(0x0c56));  /* 0dab lcall 0xc56, 0x19c6 */
  SP = (uint16_t)(SP + 0x6);  /* 0db0 add sp, 6 */
  WR16(DS,0x8828,0x4);  /* 0db3 mov word ptr [0x8828], 4 */
  WR16(DS,0x882a,0xf);  /* 0db9 mov word ptr [0x882a], 0xf */
  WR16(DS,0x8826,0x1);  /* 0dbf mov word ptr [0x8826], 1 */
  WR16(DS,0x8834,0x14);  /* 0dc5 mov word ptr [0x8834], 0x14 */
  WR16(DS,0x882c,0x0);  /* 0dcb mov word ptr [0x882c], 0 */
  WR16(DS,0x882e,0x0);  /* 0dd1 mov word ptr [0x882e], 0 */
  op_sub16(RD16(DS,0xaeea), 0x0);  /* 0dd7 cmp word ptr [0xaeea], 0 */
  CYC(9); if (ZF) { goto L_0df1; }  /* 0ddc je 0xdf1 */
  AX = 0xfb4;  /* 0dde mov ax, 0xfb4 */
  PUSH(AX);  /* 0de1 push ax */
  CYC(3); CALLF(fn_1482_02c6, 0x0de7, SEG(0x0c56));  /* 0de2 lcall 0x1482, 0x2c6 */
  SP = (uint16_t)(SP + 1);  /* 0de7 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0de8 inc sp */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 0de9 mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 0dec mov word ptr [bp - 0x5c], ax */
  CYC(5); goto L_0e08;  /* 0def jmp 0xe08 */
 L_0df1:
  AX = 0xfb4;  /* 0df1 mov ax, 0xfb4 */
  PUSH(AX);  /* 0df4 push ax */
  PUSH(DS);  /* 0df5 push ds */
  AX = 0x9d5;  /* 0df6 mov ax, 0x9d5 */
  PUSH(AX);  /* 0df9 push ax */
  CYC(6); CALLF(fn_1482_006d, 0x0dff, SEG(0x0c56));  /* 0dfa lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 0dff add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 0e02 mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 0e05 mov word ptr [bp - 0x5c], ax */
  CYC(3);
 L_0e08:
  AX = RD16(SS,(uint16_t)(BP - 0x5a));  /* 0e08 mov ax, word ptr [bp - 0x5a] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x5c)));  /* 0e0b or ax, word ptr [bp - 0x5c] */
  CYC(3); if (!ZF) { goto L_0e15; }  /* 0e0e jne 0xe15 */
  CYC(1); CALLF(fn_138e_0bc5, 0x0e15, SEG(0x0c56));  /* 0e10 lcall 0x138e, 0xbc5 */
 L_0e15:
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0e15 les bx, ptr [bp - 0x5c] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0e18 mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 0e1c mov si, word ptr es:[bx] */
  SI = (uint16_t)(SI + 0x2);  /* 0e1f add si, 2 */
  AX = DS;  /* 0e22 mov ax, ds */
  ES = AX;  /* 0e24 mov es, ax */
  DI = 0x8836;  /* 0e26 mov di, 0x8836 */
  PUSH(DS);  /* 0e29 push ds */
  DS = CX;  /* 0e2a mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0e2c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e2d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e2e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e2f movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0e30 pop ds */
  DI = op_sub16(DI, 0x8);  /* 0e31 sub di, 8 */
  CX = ES;  /* 0e34 mov cx, es */
  SI = DI;  /* 0e36 mov si, di */
  AX = DS;  /* 0e38 mov ax, ds */
  ES = AX;  /* 0e3a mov es, ax */
  DI = 0x883e;  /* 0e3c mov di, 0x883e */
  PUSH(DS);  /* 0e3f push ds */
  DS = CX;  /* 0e40 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0e42 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e43 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e44 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e45 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0e46 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 0e47 push word ptr [bp - 0x5a] */
  PUSH(BX);  /* 0e4a push bx */
  CYC(4); CALLF(fn_1482_05bd, 0x0e50, SEG(0x0c56));  /* 0e4b lcall 0x1482, 0x5bd */
  SP = op_add16(SP, 0x4);  /* 0e50 add sp, 4 */
  AX = 0xb6;  /* 0e53 mov ax, 0xb6 */
  PUSH(AX);  /* 0e56 push ax */
  AX = 0x11f;  /* 0e57 mov ax, 0x11f */
  PUSH(AX);  /* 0e5a push ax */
  PUSH(DS);  /* 0e5b push ds */
  AX = 0x883e;  /* 0e5c mov ax, 0x883e */
  PUSH(AX);  /* 0e5f push ax */
  CYC(9); CALLF(fn_138e_0562, 0x0e65, SEG(0x0c56));  /* 0e60 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 0e65 add sp, 8 */
  AX = 0xfc4;  /* 0e68 mov ax, 0xfc4 */
  PUSH(AX);  /* 0e6b push ax */
  PUSH(DS);  /* 0e6c push ds */
  AX = 0x8f06;  /* 0e6d mov ax, 0x8f06 */
  PUSH(AX);  /* 0e70 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x0e76, SEG(0x0c56));  /* 0e71 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 0e76 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x36),0x8846);  /* 0e79 mov word ptr [bp - 0x36], 0x8846 */
  WR16(SS,(uint16_t)(BP - 0x34),0xfb4);  /* 0e7e mov word ptr [bp - 0x34], 0xfb4 */
  CYC(3);
 L_0e83:
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 0e83 push word ptr [bp - 0x34] */
  PUSH(DS);  /* 0e86 push ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 0e87 push word ptr [bp - 0x36] */
  CYC(4); CALLF(fn_0c56_0004, 0x0e8f, SEG(0x0c56));  /* 0e8a lcall 0xc56, 4 */
  SP = (uint16_t)(SP + 0x6);  /* 0e8f add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x36),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x36)) + 0x6c));  /* 0e92 add word ptr [bp - 0x36], 0x6c */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + 1));  /* 0e96 inc word ptr [bp - 0x34] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x36)), 0x8f06);  /* 0e99 cmp word ptr [bp - 0x36], 0x8f06 */
  CYC(5); if (CF) { POLL(); goto L_0e83; }  /* 0e9e jb 0xe83 */
  PUSH(DS);  /* 0ea0 push ds */
  AX = 0x883e;  /* 0ea1 mov ax, 0x883e */
  PUSH(AX);  /* 0ea4 push ax */
  PUSH(DS);  /* 0ea5 push ds */
  AX = 0x8836;  /* 0ea6 mov ax, 0x8836 */
  PUSH(AX);  /* 0ea9 push ax */
  PUSH(DS);  /* 0eaa push ds */
  AX = 0x6952;  /* 0eab mov ax, 0x6952 */
  PUSH(AX);  /* 0eae push ax */
  PUSH(DS);  /* 0eaf push ds */
  AX = 0x8f08;  /* 0eb0 mov ax, 0x8f08 */
  PUSH(AX);  /* 0eb3 push ax */
  CYC(13); CALLF(fn_0380_0000, 0x0eb9, SEG(0x0c56));  /* 0eb4 lcall 0x380, 0 */
  SP = op_add16(SP, 0x10);  /* 0eb9 add sp, 0x10 */
  PUSH(SS);  /* 0ebc push ss */
  AX = (uint16_t)(BP - 0x4a);  /* 0ebd lea ax, [bp - 0x4a] */
  PUSH(AX);  /* 0ec0 push ax */
  AX = 0x7;  /* 0ec1 mov ax, 7 */
  PUSH(AX);  /* 0ec4 push ax */
  CYC(7); CALLF(fn_0c56_19c6, 0x0eca, SEG(0x0c56));  /* 0ec5 lcall 0xc56, 0x19c6 */
  SP = (uint16_t)(SP + 0x6);  /* 0eca add sp, 6 */
  WR16(DS,0x8f74,0x3);  /* 0ecd mov word ptr [0x8f74], 3 */
  WR16(DS,0x8f76,0x7);  /* 0ed3 mov word ptr [0x8f76], 7 */
  WR16(DS,0x8f72,0x1);  /* 0ed9 mov word ptr [0x8f72], 1 */
  WR16(DS,0x8f80,0x18);  /* 0edf mov word ptr [0x8f80], 0x18 */
  WR16(DS,0x8f78,0x0);  /* 0ee5 mov word ptr [0x8f78], 0 */
  WR16(DS,0x8f7a,0x0);  /* 0eeb mov word ptr [0x8f7a], 0 */
  op_sub16(RD16(DS,0xaeea), 0x0);  /* 0ef1 cmp word ptr [0xaeea], 0 */
  CYC(9); if (ZF) { goto L_0f0b; }  /* 0ef6 je 0xf0b */
  AX = 0xfc8;  /* 0ef8 mov ax, 0xfc8 */
  PUSH(AX);  /* 0efb push ax */
  CYC(3); CALLF(fn_1482_02c6, 0x0f01, SEG(0x0c56));  /* 0efc lcall 0x1482, 0x2c6 */
  SP = (uint16_t)(SP + 1);  /* 0f01 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0f02 inc sp */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 0f03 mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 0f06 mov word ptr [bp - 0x5c], ax */
  CYC(5); goto L_0f22;  /* 0f09 jmp 0xf22 */
 L_0f0b:
  AX = 0xfc8;  /* 0f0b mov ax, 0xfc8 */
  PUSH(AX);  /* 0f0e push ax */
  PUSH(DS);  /* 0f0f push ds */
  AX = 0x9da;  /* 0f10 mov ax, 0x9da */
  PUSH(AX);  /* 0f13 push ax */
  CYC(6); CALLF(fn_1482_006d, 0x0f19, SEG(0x0c56));  /* 0f14 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 0f19 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 0f1c mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 0f1f mov word ptr [bp - 0x5c], ax */
  CYC(3);
 L_0f22:
  AX = RD16(SS,(uint16_t)(BP - 0x5a));  /* 0f22 mov ax, word ptr [bp - 0x5a] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x5c)));  /* 0f25 or ax, word ptr [bp - 0x5c] */
  CYC(3); if (!ZF) { goto L_0f2f; }  /* 0f28 jne 0xf2f */
  CYC(1); CALLF(fn_138e_0bc5, 0x0f2f, SEG(0x0c56));  /* 0f2a lcall 0x138e, 0xbc5 */
 L_0f2f:
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0f2f les bx, ptr [bp - 0x5c] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0f32 mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 0f36 mov si, word ptr es:[bx] */
  SI = (uint16_t)(SI + 0x2);  /* 0f39 add si, 2 */
  AX = DS;  /* 0f3c mov ax, ds */
  ES = AX;  /* 0f3e mov es, ax */
  DI = 0x8f82;  /* 0f40 mov di, 0x8f82 */
  PUSH(DS);  /* 0f43 push ds */
  DS = CX;  /* 0f44 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0f46 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f47 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f48 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f49 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0f4a pop ds */
  DI = op_sub16(DI, 0x8);  /* 0f4b sub di, 8 */
  CX = ES;  /* 0f4e mov cx, es */
  SI = DI;  /* 0f50 mov si, di */
  AX = DS;  /* 0f52 mov ax, ds */
  ES = AX;  /* 0f54 mov es, ax */
  DI = 0x8f8a;  /* 0f56 mov di, 0x8f8a */
  PUSH(DS);  /* 0f59 push ds */
  DS = CX;  /* 0f5a mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0f5c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f5d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f5e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f5f movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0f60 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 0f61 push word ptr [bp - 0x5a] */
  PUSH(BX);  /* 0f64 push bx */
  CYC(4); CALLF(fn_1482_05bd, 0x0f6a, SEG(0x0c56));  /* 0f65 lcall 0x1482, 0x5bd */
  SP = op_add16(SP, 0x4);  /* 0f6a add sp, 4 */
  AX = 0x59;  /* 0f6d mov ax, 0x59 */
  PUSH(AX);  /* 0f70 push ax */
  AL = 0x71;  /* 0f71 mov al, 0x71 */
  PUSH(AX);  /* 0f73 push ax */
  PUSH(DS);  /* 0f74 push ds */
  AX = 0x8f8a;  /* 0f75 mov ax, 0x8f8a */
  PUSH(AX);  /* 0f78 push ax */
  CYC(9); CALLF(fn_138e_0562, 0x0f7e, SEG(0x0c56));  /* 0f79 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 0f7e add sp, 8 */
  AX = 0xfd0;  /* 0f81 mov ax, 0xfd0 */
  PUSH(AX);  /* 0f84 push ax */
  PUSH(DS);  /* 0f85 push ds */
  AX = 0x9652;  /* 0f86 mov ax, 0x9652 */
  PUSH(AX);  /* 0f89 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x0f8f, SEG(0x0c56));  /* 0f8a lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 0f8f add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x32),0x8f92);  /* 0f92 mov word ptr [bp - 0x32], 0x8f92 */
  WR16(SS,(uint16_t)(BP - 0x30),0xfc8);  /* 0f97 mov word ptr [bp - 0x30], 0xfc8 */
  CYC(3);
 L_0f9c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 0f9c push word ptr [bp - 0x30] */
  PUSH(DS);  /* 0f9f push ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 0fa0 push word ptr [bp - 0x32] */
  CYC(4); CALLF(fn_0c56_0004, 0x0fa8, SEG(0x0c56));  /* 0fa3 lcall 0xc56, 4 */
  SP = (uint16_t)(SP + 0x6);  /* 0fa8 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x32),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x32)) + 0x6c));  /* 0fab add word ptr [bp - 0x32], 0x6c */
  WR16(SS,(uint16_t)(BP - 0x30),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x30)) + 1));  /* 0faf inc word ptr [bp - 0x30] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x32)), 0x92f2);  /* 0fb2 cmp word ptr [bp - 0x32], 0x92f2 */
  CYC(5); if (CF) { POLL(); goto L_0f9c; }  /* 0fb7 jb 0xf9c */
  PUSH(DS);  /* 0fb9 push ds */
  AX = 0x8f8a;  /* 0fba mov ax, 0x8f8a */
  PUSH(AX);  /* 0fbd push ax */
  PUSH(DS);  /* 0fbe push ds */
  AX = 0x8f82;  /* 0fbf mov ax, 0x8f82 */
  PUSH(AX);  /* 0fc2 push ax */
  PUSH(DS);  /* 0fc3 push ds */
  AX = 0x6952;  /* 0fc4 mov ax, 0x6952 */
  PUSH(AX);  /* 0fc7 push ax */
  PUSH(DS);  /* 0fc8 push ds */
  AX = 0x9654;  /* 0fc9 mov ax, 0x9654 */
  PUSH(AX);  /* 0fcc push ax */
  CYC(13); CALLF(fn_0380_0000, 0x0fd2, SEG(0x0c56));  /* 0fcd lcall 0x380, 0 */
  SP = op_add16(SP, 0x10);  /* 0fd2 add sp, 0x10 */
  PUSH(SS);  /* 0fd5 push ss */
  AX = (uint16_t)(BP - 0x4a);  /* 0fd6 lea ax, [bp - 0x4a] */
  PUSH(AX);  /* 0fd9 push ax */
  AX = 0x8;  /* 0fda mov ax, 8 */
  PUSH(AX);  /* 0fdd push ax */
  CYC(7); CALLF(fn_0c56_19c6, 0x0fe3, SEG(0x0c56));  /* 0fde lcall 0xc56, 0x19c6 */
  SP = (uint16_t)(SP + 0x6);  /* 0fe3 add sp, 6 */
  WR16(DS,0x96c0,0x3);  /* 0fe6 mov word ptr [0x96c0], 3 */
  WR16(DS,0x96c2,0x7);  /* 0fec mov word ptr [0x96c2], 7 */
  WR16(DS,0x96be,0x1);  /* 0ff2 mov word ptr [0x96be], 1 */
  WR16(DS,0x96cc,0x1b);  /* 0ff8 mov word ptr [0x96cc], 0x1b */
  WR16(DS,0x96c4,0x0);  /* 0ffe mov word ptr [0x96c4], 0 */
  WR16(DS,0x96c6,0x0);  /* 1004 mov word ptr [0x96c6], 0 */
  op_sub16(RD16(DS,0xaeea), 0x0);  /* 100a cmp word ptr [0xaeea], 0 */
  CYC(9); if (ZF) { goto L_1024; }  /* 100f je 0x1024 */
  AX = 0xfd2;  /* 1011 mov ax, 0xfd2 */
  PUSH(AX);  /* 1014 push ax */
  CYC(3); CALLF(fn_1482_02c6, 0x101a, SEG(0x0c56));  /* 1015 lcall 0x1482, 0x2c6 */
  SP = (uint16_t)(SP + 1);  /* 101a inc sp */
  SP = (uint16_t)(SP + 1);  /* 101b inc sp */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 101c mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 101f mov word ptr [bp - 0x5c], ax */
  CYC(5); goto L_103b;  /* 1022 jmp 0x103b */
 L_1024:
  AX = 0xfd2;  /* 1024 mov ax, 0xfd2 */
  PUSH(AX);  /* 1027 push ax */
  PUSH(DS);  /* 1028 push ds */
  AX = 0x9df;  /* 1029 mov ax, 0x9df */
  PUSH(AX);  /* 102c push ax */
  CYC(6); CALLF(fn_1482_006d, 0x1032, SEG(0x0c56));  /* 102d lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 1032 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 1035 mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 1038 mov word ptr [bp - 0x5c], ax */
  CYC(3);
 L_103b:
  AX = RD16(SS,(uint16_t)(BP - 0x5a));  /* 103b mov ax, word ptr [bp - 0x5a] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x5c)));  /* 103e or ax, word ptr [bp - 0x5c] */
  CYC(3); if (!ZF) { goto L_1048; }  /* 1041 jne 0x1048 */
  CYC(1); CALLF(fn_138e_0bc5, 0x1048, SEG(0x0c56));  /* 1043 lcall 0x138e, 0xbc5 */
 L_1048:
  { uint16_t a_ = (uint16_t)(BP - 0x5c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1048 les bx, ptr [bp - 0x5c] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 104b mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 104f mov si, word ptr es:[bx] */
  SI = (uint16_t)(SI + 0x2);  /* 1052 add si, 2 */
  AX = DS;  /* 1055 mov ax, ds */
  ES = AX;  /* 1057 mov es, ax */
  DI = 0x96ce;  /* 1059 mov di, 0x96ce */
  PUSH(DS);  /* 105c push ds */
  DS = CX;  /* 105d mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 105f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1060 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1061 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1062 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1063 pop ds */
  DI = op_sub16(DI, 0x8);  /* 1064 sub di, 8 */
  CX = ES;  /* 1067 mov cx, es */
  SI = DI;  /* 1069 mov si, di */
  AX = DS;  /* 106b mov ax, ds */
  ES = AX;  /* 106d mov es, ax */
  DI = 0x96d6;  /* 106f mov di, 0x96d6 */
  PUSH(DS);  /* 1072 push ds */
  DS = CX;  /* 1073 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 1075 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1076 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1077 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1078 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1079 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 107a push word ptr [bp - 0x5a] */
  PUSH(BX);  /* 107d push bx */
  CYC(4); CALLF(fn_1482_05bd, 0x1083, SEG(0x0c56));  /* 107e lcall 0x1482, 0x5bd */
  SP = op_add16(SP, 0x4);  /* 1083 add sp, 4 */
  AX = 0x28;  /* 1086 mov ax, 0x28 */
  PUSH(AX);  /* 1089 push ax */
  AL = 0x60;  /* 108a mov al, 0x60 */
  PUSH(AX);  /* 108c push ax */
  PUSH(DS);  /* 108d push ds */
  AX = 0x96d6;  /* 108e mov ax, 0x96d6 */
  PUSH(AX);  /* 1091 push ax */
  CYC(9); CALLF(fn_138e_0562, 0x1097, SEG(0x0c56));  /* 1092 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 1097 add sp, 8 */
  AX = 0xfda;  /* 109a mov ax, 0xfda */
  PUSH(AX);  /* 109d push ax */
  PUSH(DS);  /* 109e push ds */
  AX = 0x9d9e;  /* 109f mov ax, 0x9d9e */
  PUSH(AX);  /* 10a2 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x10a8, SEG(0x0c56));  /* 10a3 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 10a8 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x2e),0x96de);  /* 10ab mov word ptr [bp - 0x2e], 0x96de */
  WR16(SS,(uint16_t)(BP - 0x2c),0xfd2);  /* 10b0 mov word ptr [bp - 0x2c], 0xfd2 */
  CYC(3);
 L_10b5:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 10b5 push word ptr [bp - 0x2c] */
  PUSH(DS);  /* 10b8 push ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 10b9 push word ptr [bp - 0x2e] */
  CYC(4); CALLF(fn_0c56_0004, 0x10c1, SEG(0x0c56));  /* 10bc lcall 0xc56, 4 */
  SP = (uint16_t)(SP + 0x6);  /* 10c1 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x2e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2e)) + 0x6c));  /* 10c4 add word ptr [bp - 0x2e], 0x6c */
  WR16(SS,(uint16_t)(BP - 0x2c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2c)) + 1));  /* 10c8 inc word ptr [bp - 0x2c] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2e)), 0x9a3e);  /* 10cb cmp word ptr [bp - 0x2e], 0x9a3e */
  CYC(5); if (CF) { POLL(); goto L_10b5; }  /* 10d0 jb 0x10b5 */
  PUSH(DS);  /* 10d2 push ds */
  AX = 0x96d6;  /* 10d3 mov ax, 0x96d6 */
  PUSH(AX);  /* 10d6 push ax */
  PUSH(DS);  /* 10d7 push ds */
  AX = 0x96ce;  /* 10d8 mov ax, 0x96ce */
  PUSH(AX);  /* 10db push ax */
  PUSH(DS);  /* 10dc push ds */
  AX = 0x6952;  /* 10dd mov ax, 0x6952 */
  PUSH(AX);  /* 10e0 push ax */
  PUSH(DS);  /* 10e1 push ds */
  AX = 0x9da0;  /* 10e2 mov ax, 0x9da0 */
  PUSH(AX);  /* 10e5 push ax */
  CYC(13); CALLF(fn_0380_0000, 0x10eb, SEG(0x0c56));  /* 10e6 lcall 0x380, 0 */
  SP = op_add16(SP, 0x10);  /* 10eb add sp, 0x10 */
  WR16(DS,0x80d8,0x4);  /* 10ee mov word ptr [0x80d8], 4 */
  PUSH(SS);  /* 10f4 push ss */
  AX = (uint16_t)(BP - 0x4a);  /* 10f5 lea ax, [bp - 0x4a] */
  PUSH(AX);  /* 10f8 push ax */
  AX = 0x9;  /* 10f9 mov ax, 9 */
  PUSH(AX);  /* 10fc push ax */
  CYC(8); CALLF(fn_0c56_19c6, 0x1102, SEG(0x0c56));  /* 10fd lcall 0xc56, 0x19c6 */
  SP = op_add16(SP, 0x6);  /* 1102 add sp, 6 */
  PUSH(RD16(DS,0xa214));  /* 1105 push word ptr [0xa214] */
  PUSH(RD16(DS,0xa212));  /* 1109 push word ptr [0xa212] */
  PUSH(RD16(DS,0xa210));  /* 110d push word ptr [0xa210] */
  PUSH(RD16(DS,0xa20e));  /* 1111 push word ptr [0xa20e] */
  AX = RD16(DS,0xa288);  /* 1115 mov ax, word ptr [0xa288] */
  BX = RD16(DS,0xa286);  /* 1118 mov bx, word ptr [0xa286] */
  CX = RD16(DS,0xa284);  /* 111c mov cx, word ptr [0xa284] */
  DX = RD16(DS,0xa282);  /* 1120 mov dx, word ptr [0xa282] */
  CYC(10); CALLF(fpu_0e60_0928, 0x1129, SEG(0x0c56));  /* 1124 lcall 0xe60, 0x928 */
  PUSH(AX);  /* 1129 push ax */
  PUSH(BX);  /* 112a push bx */
  PUSH(CX);  /* 112b push cx */
  PUSH(DX);  /* 112c push dx */
  AX = RD16(DS,0xa290);  /* 112d mov ax, word ptr [0xa290] */
  BX = RD16(DS,0xa28e);  /* 1130 mov bx, word ptr [0xa28e] */
  CX = RD16(DS,0xa28c);  /* 1134 mov cx, word ptr [0xa28c] */
  DX = RD16(DS,0xa28a);  /* 1138 mov dx, word ptr [0xa28a] */
  CYC(9); CALLF(fpu_0e60_0766, 0x1141, SEG(0x0c56));  /* 113c lcall 0xe60, 0x766 */
  PUSH(AX);  /* 1141 push ax */
  PUSH(BX);  /* 1142 push bx */
  PUSH(CX);  /* 1143 push cx */
  PUSH(DX);  /* 1144 push dx */
  AX = 0x3ff2;  /* 1145 mov ax, 0x3ff2 */
  DX = 0xa3e;  /* 1148 mov dx, 0xa3e */
  CX = 0xa3d7;  /* 114b mov cx, 0xa3d7 */
  BX = 0x3d70;  /* 114e mov bx, 0x3d70 */
  CYC(9); CALLF(fpu_0e60_0928, 0x1156, SEG(0x0c56));  /* 1151 lcall 0xe60, 0x928 */
  WR16(SS,(uint16_t)(BP - 0x4c),AX);  /* 1156 mov word ptr [bp - 0x4c], ax */
  WR16(SS,(uint16_t)(BP - 0x4e),BX);  /* 1159 mov word ptr [bp - 0x4e], bx */
  WR16(SS,(uint16_t)(BP - 0x50),CX);  /* 115c mov word ptr [bp - 0x50], cx */
  WR16(SS,(uint16_t)(BP - 0x52),DX);  /* 115f mov word ptr [bp - 0x52], dx */
  SI = op_xor16(SI, SI);  /* 1162 xor si, si */
  WR16(DS,0x9e0c,SI);  /* 1164 mov word ptr [0x9e0c], si */
  DI = SI;  /* 1168 mov di, si */
  DX = SI;  /* 116a mov dx, si */
  WR16(DS,0x9e10,DX);  /* 116c mov word ptr [0x9e10], dx */
  WR16(DS,0x9e0e,DI);  /* 1170 mov word ptr [0x9e0e], di */
  AX = RD16(SS,(uint16_t)(BP - 0x4c));  /* 1174 mov ax, word ptr [bp - 0x4c] */
  BX = RD16(SS,(uint16_t)(BP - 0x4e));  /* 1177 mov bx, word ptr [bp - 0x4e] */
  CX = RD16(SS,(uint16_t)(BP - 0x50));  /* 117a mov cx, word ptr [bp - 0x50] */
  DX = RD16(SS,(uint16_t)(BP - 0x52));  /* 117d mov dx, word ptr [bp - 0x52] */
  CYC(15); CALLF(fn_0e60_0cf7, 0x1185, SEG(0x0c56));  /* 1180 lcall 0xe60, 0xcf7 */
  WR16(DS,0x9e14,DX);  /* 1185 mov word ptr [0x9e14], dx */
  WR16(DS,0x9e12,AX);  /* 1189 mov word ptr [0x9e12], ax */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 118c mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 118f mov word ptr [bp - 2], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4c)));  /* 1192 push word ptr [bp - 0x4c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4e)));  /* 1195 push word ptr [bp - 0x4e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x50)));  /* 1198 push word ptr [bp - 0x50] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x52)));  /* 119b push word ptr [bp - 0x52] */
  AX = 0x3ff6;  /* 119e mov ax, 0x3ff6 */
  DX = 0xc28f;  /* 11a1 mov dx, 0xc28f */
  CX = 0x28f5;  /* 11a4 mov cx, 0x28f5 */
  BX = 0x8f5c;  /* 11a7 mov bx, 0x8f5c */
  CYC(13); CALLF(fpu_0e60_0766, 0x11af, SEG(0x0c56));  /* 11aa lcall 0xe60, 0x766 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x11b4, SEG(0x0c56));  /* 11af lcall 0xe60, 0xcf7 */
  WR16(DS,0x9e18,DX);  /* 11b4 mov word ptr [0x9e18], dx */
  WR16(DS,0x9e16,AX);  /* 11b8 mov word ptr [0x9e16], ax */
  AX = 0x7f;  /* 11bb mov ax, 0x7f */
  AX = (uint16_t)(AX - RD16(DS,0xa06a));  /* 11be sub ax, word ptr [0xa06a] */
  WR16(DS,0x9e1a,AX);  /* 11c2 mov word ptr [0x9e1a], ax */
  AX = 0x1c;  /* 11c5 mov ax, 0x1c */
  AX = op_sub16(AX, RD16(DS,0xa06a));  /* 11c8 sub ax, word ptr [0xa06a] */
  WR16(DS,0x9e1c,AX);  /* 11cc mov word ptr [0x9e1c], ax */
  WR16(DS,0x9e1e,SI);  /* 11cf mov word ptr [0x9e1e], si */
  WR16(DS,0x9e20,SI);  /* 11d3 mov word ptr [0x9e20], si */
  WR16(DS,0x9e22,SI);  /* 11d7 mov word ptr [0x9e22], si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4c)));  /* 11db push word ptr [bp - 0x4c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4e)));  /* 11de push word ptr [bp - 0x4e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x50)));  /* 11e1 push word ptr [bp - 0x50] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x52)));  /* 11e4 push word ptr [bp - 0x52] */
  AX = 0x3ff3;  /* 11e7 mov ax, 0x3ff3 */
  DX = 0x8106;  /* 11ea mov dx, 0x8106 */
  CX = 0x4395;  /* 11ed mov cx, 0x4395 */
  BX = 0x6c8b;  /* 11f0 mov bx, 0x6c8b */
  CYC(20); CALLF(fpu_0e60_0766, 0x11f8, SEG(0x0c56));  /* 11f3 lcall 0xe60, 0x766 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x11fd, SEG(0x0c56));  /* 11f8 lcall 0xe60, 0xcf7 */
  WR16(DS,0x9e26,DX);  /* 11fd mov word ptr [0x9e26], dx */
  WR16(DS,0x9e24,AX);  /* 1201 mov word ptr [0x9e24], ax */
  WR16(DS,0x9e2a,DX);  /* 1204 mov word ptr [0x9e2a], dx */
  WR16(DS,0x9e28,AX);  /* 1208 mov word ptr [0x9e28], ax */
  AX = 0x17;  /* 120b mov ax, 0x17 */
  AX = (uint16_t)(AX - RD16(DS,0xa06a));  /* 120e sub ax, word ptr [0xa06a] */
  WR16(DS,0x9e2c,AX);  /* 1212 mov word ptr [0x9e2c], ax */
  AX = 0xcf;  /* 1215 mov ax, 0xcf */
  AX = (uint16_t)(AX - RD16(DS,0xa06a));  /* 1218 sub ax, word ptr [0xa06a] */
  WR16(DS,0x9e2e,AX);  /* 121c mov word ptr [0x9e2e], ax */
  WR16(DS,0x9e30,SI);  /* 121f mov word ptr [0x9e30], si */
  WR16(DS,0x9e32,SI);  /* 1223 mov word ptr [0x9e32], si */
  WR16(DS,0x9e34,SI);  /* 1227 mov word ptr [0x9e34], si */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 122b mov cx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 122e mov ax, word ptr [bp - 4] */
  CX = (uint16_t)(-CX);  /* 1231 neg cx */
  AX = op_neg16(AX);  /* 1233 neg ax */
  CX = op_sbb16(CX, 0x0);  /* 1235 sbb cx, 0 */
  WR16(DS,0x9e38,CX);  /* 1238 mov word ptr [0x9e38], cx */
  WR16(DS,0x9e36,AX);  /* 123c mov word ptr [0x9e36], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 123f mov cx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1242 mov ax, word ptr [bp - 4] */
  WR16(DS,0x9e3c,CX);  /* 1245 mov word ptr [0x9e3c], cx */
  WR16(DS,0x9e3a,AX);  /* 1249 mov word ptr [0x9e3a], ax */
  AX = 0x11b;  /* 124c mov ax, 0x11b */
  AX = (uint16_t)(AX - RD16(DS,0xa06a));  /* 124f sub ax, word ptr [0xa06a] */
  WR16(DS,0x9e3e,AX);  /* 1253 mov word ptr [0x9e3e], ax */
  AX = 0xa3;  /* 1256 mov ax, 0xa3 */
  AX = (uint16_t)(AX - RD16(DS,0xa06a));  /* 1259 sub ax, word ptr [0xa06a] */
  WR16(DS,0x9e40,AX);  /* 125d mov word ptr [0x9e40], ax */
  WR16(DS,0x9e0a,0x3);  /* 1260 mov word ptr [0x9e0a], 3 */
  WR16(SS,(uint16_t)(BP - 0x54),SI);  /* 1266 mov word ptr [bp - 0x54], si */
  WR16(SS,(uint16_t)(BP - 0x2a),0x9e44);  /* 1269 mov word ptr [bp - 0x2a], 0x9e44 */
  CYC(33);
 L_126e:
  AX = 0;  /* 126e xor ax, ax */
  BX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 1270 mov bx, word ptr [bp - 0x2a] */
  WR16(DS,(uint16_t)(BX + 0x2),AX);  /* 1273 mov word ptr [bx + 2], ax */
  WR16(DS,BX,AX);  /* 1276 mov word ptr [bx], ax */
  WR16(SS,(uint16_t)(BP - 0x2a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2a)) + 0x4));  /* 1278 add word ptr [bp - 0x2a], 4 */
  WR16(SS,(uint16_t)(BP - 0x54),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x54)) + 1));  /* 127c inc word ptr [bp - 0x54] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x54)), 0xa);  /* 127f cmp word ptr [bp - 0x54], 0xa */
  CYC(8); if (CF) { POLL(); goto L_126e; }  /* 1283 jb 0x126e */
  CX = 0xa;  /* 1285 mov cx, 0xa */
  WR16(DS,0x9e42,CX);  /* 1288 mov word ptr [0x9e42], cx */
  PUSH(SS);  /* 128c push ss */
  BX = (uint16_t)(BP - 0x4a);  /* 128d lea bx, [bp - 0x4a] */
  PUSH(BX);  /* 1290 push bx */
  PUSH(CX);  /* 1291 push cx */
  CYC(7); CALLF(fn_0c56_19c6, 0x1297, SEG(0x0c56));  /* 1292 lcall 0xc56, 0x19c6 */
  SP = op_add16(SP, 0x6);  /* 1297 add sp, 6 */
  AX = 0x1770;  /* 129a mov ax, 0x1770 */
  PUSH(AX);  /* 129d push ax */
  PUSH(DS);  /* 129e push ds */
  AX = 0xa4ca;  /* 129f mov ax, 0xa4ca */
  PUSH(AX);  /* 12a2 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x12a8, SEG(0x0c56));  /* 12a3 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 12a8 add sp, 6 */
  AX = 0x1771;  /* 12ab mov ax, 0x1771 */
  PUSH(AX);  /* 12ae push ax */
  PUSH(DS);  /* 12af push ds */
  AX = 0xa536;  /* 12b0 mov ax, 0xa536 */
  PUSH(AX);  /* 12b3 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x12b9, SEG(0x0c56));  /* 12b4 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 12b9 add sp, 6 */
  AX = 0x1772;  /* 12bc mov ax, 0x1772 */
  PUSH(AX);  /* 12bf push ax */
  PUSH(DS);  /* 12c0 push ds */
  AX = 0xa5a2;  /* 12c1 mov ax, 0xa5a2 */
  PUSH(AX);  /* 12c4 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x12ca, SEG(0x0c56));  /* 12c5 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 12ca add sp, 6 */
  AX = 0x1773;  /* 12cd mov ax, 0x1773 */
  PUSH(AX);  /* 12d0 push ax */
  PUSH(DS);  /* 12d1 push ds */
  AX = 0xa60e;  /* 12d2 mov ax, 0xa60e */
  PUSH(AX);  /* 12d5 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x12db, SEG(0x0c56));  /* 12d6 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 12db add sp, 6 */
  AX = 0x1774;  /* 12de mov ax, 0x1774 */
  PUSH(AX);  /* 12e1 push ax */
  PUSH(DS);  /* 12e2 push ds */
  AX = 0xa67a;  /* 12e3 mov ax, 0xa67a */
  PUSH(AX);  /* 12e6 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x12ec, SEG(0x0c56));  /* 12e7 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 12ec add sp, 6 */
  AX = 0x1775;  /* 12ef mov ax, 0x1775 */
  PUSH(AX);  /* 12f2 push ax */
  PUSH(DS);  /* 12f3 push ds */
  AX = 0xa6e6;  /* 12f4 mov ax, 0xa6e6 */
  PUSH(AX);  /* 12f7 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x12fd, SEG(0x0c56));  /* 12f8 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 12fd add sp, 6 */
  AX = 0x1776;  /* 1300 mov ax, 0x1776 */
  PUSH(AX);  /* 1303 push ax */
  PUSH(DS);  /* 1304 push ds */
  AX = 0xa752;  /* 1305 mov ax, 0xa752 */
  PUSH(AX);  /* 1308 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x130e, SEG(0x0c56));  /* 1309 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 130e add sp, 6 */
  AX = 0x1777;  /* 1311 mov ax, 0x1777 */
  PUSH(AX);  /* 1314 push ax */
  PUSH(DS);  /* 1315 push ds */
  AX = 0xa7be;  /* 1316 mov ax, 0xa7be */
  PUSH(AX);  /* 1319 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x131f, SEG(0x0c56));  /* 131a lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 131f add sp, 6 */
  AX = 0x1778;  /* 1322 mov ax, 0x1778 */
  PUSH(AX);  /* 1325 push ax */
  PUSH(DS);  /* 1326 push ds */
  AX = 0xa82a;  /* 1327 mov ax, 0xa82a */
  PUSH(AX);  /* 132a push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x1330, SEG(0x0c56));  /* 132b lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 1330 add sp, 6 */
  AX = 0x1779;  /* 1333 mov ax, 0x1779 */
  PUSH(AX);  /* 1336 push ax */
  PUSH(DS);  /* 1337 push ds */
  AX = 0xa896;  /* 1338 mov ax, 0xa896 */
  PUSH(AX);  /* 133b push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x1341, SEG(0x0c56));  /* 133c lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 1341 add sp, 6 */
  AX = 0x177a;  /* 1344 mov ax, 0x177a */
  PUSH(AX);  /* 1347 push ax */
  PUSH(DS);  /* 1348 push ds */
  AX = 0xa902;  /* 1349 mov ax, 0xa902 */
  PUSH(AX);  /* 134c push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x1352, SEG(0x0c56));  /* 134d lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 1352 add sp, 6 */
  AX = 0x177b;  /* 1355 mov ax, 0x177b */
  PUSH(AX);  /* 1358 push ax */
  PUSH(DS);  /* 1359 push ds */
  AX = 0xa96e;  /* 135a mov ax, 0xa96e */
  PUSH(AX);  /* 135d push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x1363, SEG(0x0c56));  /* 135e lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 1363 add sp, 6 */
  AX = 0x177c;  /* 1366 mov ax, 0x177c */
  PUSH(AX);  /* 1369 push ax */
  PUSH(DS);  /* 136a push ds */
  AX = 0xa9da;  /* 136b mov ax, 0xa9da */
  PUSH(AX);  /* 136e push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x1374, SEG(0x0c56));  /* 136f lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 1374 add sp, 6 */
  AX = 0x177d;  /* 1377 mov ax, 0x177d */
  PUSH(AX);  /* 137a push ax */
  PUSH(DS);  /* 137b push ds */
  AX = 0xaa46;  /* 137c mov ax, 0xaa46 */
  PUSH(AX);  /* 137f push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x1385, SEG(0x0c56));  /* 1380 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 1385 add sp, 6 */
  AX = 0x177e;  /* 1388 mov ax, 0x177e */
  PUSH(AX);  /* 138b push ax */
  PUSH(DS);  /* 138c push ds */
  AX = 0xaab2;  /* 138d mov ax, 0xaab2 */
  PUSH(AX);  /* 1390 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x1396, SEG(0x0c56));  /* 1391 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 1396 add sp, 6 */
  AX = 0x177f;  /* 1399 mov ax, 0x177f */
  PUSH(AX);  /* 139c push ax */
  PUSH(DS);  /* 139d push ds */
  AX = 0xab1e;  /* 139e mov ax, 0xab1e */
  PUSH(AX);  /* 13a1 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x13a7, SEG(0x0c56));  /* 13a2 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 13a7 add sp, 6 */
  AX = 0x1780;  /* 13aa mov ax, 0x1780 */
  PUSH(AX);  /* 13ad push ax */
  PUSH(DS);  /* 13ae push ds */
  AX = 0xab8a;  /* 13af mov ax, 0xab8a */
  PUSH(AX);  /* 13b2 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x13b8, SEG(0x0c56));  /* 13b3 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 13b8 add sp, 6 */
  AX = 0x1781;  /* 13bb mov ax, 0x1781 */
  PUSH(AX);  /* 13be push ax */
  PUSH(DS);  /* 13bf push ds */
  AX = 0xabf6;  /* 13c0 mov ax, 0xabf6 */
  PUSH(AX);  /* 13c3 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x13c9, SEG(0x0c56));  /* 13c4 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 13c9 add sp, 6 */
  AX = 0x1782;  /* 13cc mov ax, 0x1782 */
  PUSH(AX);  /* 13cf push ax */
  PUSH(DS);  /* 13d0 push ds */
  AX = 0xac62;  /* 13d1 mov ax, 0xac62 */
  PUSH(AX);  /* 13d4 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x13da, SEG(0x0c56));  /* 13d5 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 13da add sp, 6 */
  AX = 0x1783;  /* 13dd mov ax, 0x1783 */
  PUSH(AX);  /* 13e0 push ax */
  PUSH(DS);  /* 13e1 push ds */
  AX = 0xacce;  /* 13e2 mov ax, 0xacce */
  PUSH(AX);  /* 13e5 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x13eb, SEG(0x0c56));  /* 13e6 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 13eb add sp, 6 */
  AX = 0x1784;  /* 13ee mov ax, 0x1784 */
  PUSH(AX);  /* 13f1 push ax */
  PUSH(DS);  /* 13f2 push ds */
  AX = 0xad3a;  /* 13f3 mov ax, 0xad3a */
  PUSH(AX);  /* 13f6 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x13fc, SEG(0x0c56));  /* 13f7 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 13fc add sp, 6 */
  AX = 0x1785;  /* 13ff mov ax, 0x1785 */
  PUSH(AX);  /* 1402 push ax */
  PUSH(DS);  /* 1403 push ds */
  AX = 0xada6;  /* 1404 mov ax, 0xada6 */
  PUSH(AX);  /* 1407 push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x140d, SEG(0x0c56));  /* 1408 lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 140d add sp, 6 */
  PUSH(SS);  /* 1410 push ss */
  AX = (uint16_t)(BP - 0x4a);  /* 1411 lea ax, [bp - 0x4a] */
  PUSH(AX);  /* 1414 push ax */
  AX = 0xb;  /* 1415 mov ax, 0xb */
  PUSH(AX);  /* 1418 push ax */
  CYC(7); CALLF(fn_0c56_19c6, 0x141e, SEG(0x0c56));  /* 1419 lcall 0xc56, 0x19c6 */
  SP = op_add16(SP, 0x6);  /* 141e add sp, 6 */
  WR16(DS,0x9e6c,0x0);  /* 1421 mov word ptr [0x9e6c], 0 */
  AX = 0x63;  /* 1427 mov ax, 0x63 */
  WR16(DS,0x9e6e,AX);  /* 142a mov word ptr [0x9e6e], ax */
  WR16(DS,0x9e70,0x14);  /* 142d mov word ptr [0x9e70], 0x14 */
  WR16(DS,0x9e72,0xa82a);  /* 1433 mov word ptr [0x9e72], 0xa82a */
  WR16(DS,0x9e74,DS);  /* 1439 mov word ptr [0x9e74], ds */
  WR16(DS,0x9e76,0xa896);  /* 143d mov word ptr [0x9e76], 0xa896 */
  WR16(DS,0x9e78,DS);  /* 1443 mov word ptr [0x9e78], ds */
  WR16(DS,0x9e7a,0x0);  /* 1447 mov word ptr [0x9e7a], 0 */
  WR16(DS,0x9e7c,0xc0);  /* 144d mov word ptr [0x9e7c], 0xc0 */
  WR16(DS,0x9e7e,0x1e);  /* 1453 mov word ptr [0x9e7e], 0x1e */
  WR16(DS,0x9e80,0xa4ca);  /* 1459 mov word ptr [0x9e80], 0xa4ca */
  WR16(DS,0x9e82,DS);  /* 145f mov word ptr [0x9e82], ds */
  WR16(DS,0x9e84,0xa536);  /* 1463 mov word ptr [0x9e84], 0xa536 */
  WR16(DS,0x9e86,DS);  /* 1469 mov word ptr [0x9e86], ds */
  WR16(DS,0x9e88,0x0);  /* 146d mov word ptr [0x9e88], 0 */
  WR16(DS,0x9e8a,0xda);  /* 1473 mov word ptr [0x9e8a], 0xda */
  CX = 0x25;  /* 1479 mov cx, 0x25 */
  WR16(DS,0x9e8c,CX);  /* 147c mov word ptr [0x9e8c], cx */
  WR16(DS,0x9e8e,0xa4ca);  /* 1480 mov word ptr [0x9e8e], 0xa4ca */
  WR16(DS,0x9e90,DS);  /* 1486 mov word ptr [0x9e90], ds */
  WR16(DS,0x9e92,0xa536);  /* 148a mov word ptr [0x9e92], 0xa536 */
  WR16(DS,0x9e94,DS);  /* 1490 mov word ptr [0x9e94], ds */
  WR16(DS,0x9e96,0x0);  /* 1494 mov word ptr [0x9e96], 0 */
  WR16(DS,0x9e98,0xf4);  /* 149a mov word ptr [0x9e98], 0xf4 */
  WR16(DS,0x9e9a,0x2d);  /* 14a0 mov word ptr [0x9e9a], 0x2d */
  WR16(DS,0x9e9c,0xa4ca);  /* 14a6 mov word ptr [0x9e9c], 0xa4ca */
  WR16(DS,0x9e9e,DS);  /* 14ac mov word ptr [0x9e9e], ds */
  WR16(DS,0x9ea0,0xa536);  /* 14b0 mov word ptr [0x9ea0], 0xa536 */
  WR16(DS,0x9ea2,DS);  /* 14b6 mov word ptr [0x9ea2], ds */
  WR16(DS,0x9ea4,0x0);  /* 14ba mov word ptr [0x9ea4], 0 */
  DX = 0x118;  /* 14c0 mov dx, 0x118 */
  WR16(DS,0x9ea6,DX);  /* 14c3 mov word ptr [0x9ea6], dx */
  WR16(DS,0x9ea8,0x47);  /* 14c7 mov word ptr [0x9ea8], 0x47 */
  WR16(DS,0x9eaa,0xa67a);  /* 14cd mov word ptr [0x9eaa], 0xa67a */
  WR16(DS,0x9eac,DS);  /* 14d3 mov word ptr [0x9eac], ds */
  WR16(DS,0x9eae,0xa6e6);  /* 14d7 mov word ptr [0x9eae], 0xa6e6 */
  WR16(DS,0x9eb0,DS);  /* 14dd mov word ptr [0x9eb0], ds */
  WR16(DS,0x9eb2,0x0);  /* 14e1 mov word ptr [0x9eb2], 0 */
  WR16(DS,0x9eb4,0x12);  /* 14e7 mov word ptr [0x9eb4], 0x12 */
  BX = 0x51;  /* 14ed mov bx, 0x51 */
  WR16(DS,0x9eb6,BX);  /* 14f0 mov word ptr [0x9eb6], bx */
  WR16(DS,0x9eb8,0xa752);  /* 14f4 mov word ptr [0x9eb8], 0xa752 */
  WR16(DS,0x9eba,DS);  /* 14fa mov word ptr [0x9eba], ds */
  WR16(DS,0x9ebc,0xa7be);  /* 14fe mov word ptr [0x9ebc], 0xa7be */
  WR16(DS,0x9ebe,DS);  /* 1504 mov word ptr [0x9ebe], ds */
  WR16(DS,0x9ec0,0x0);  /* 1508 mov word ptr [0x9ec0], 0 */
  WR16(DS,0x9ec2,0x41);  /* 150e mov word ptr [0x9ec2], 0x41 */
  WR16(DS,0x9ec4,0x94);  /* 1514 mov word ptr [0x9ec4], 0x94 */
  WR16(DS,0x9ec6,0xa67a);  /* 151a mov word ptr [0x9ec6], 0xa67a */
  WR16(DS,0x9ec8,DS);  /* 1520 mov word ptr [0x9ec8], ds */
  WR16(DS,0x9eca,0xa6e6);  /* 1524 mov word ptr [0x9eca], 0xa6e6 */
  WR16(DS,0x9ecc,DS);  /* 152a mov word ptr [0x9ecc], ds */
  WR16(DS,0x9ece,0x0);  /* 152e mov word ptr [0x9ece], 0 */
  WR16(DS,0x9ed0,0xff);  /* 1534 mov word ptr [0x9ed0], 0xff */
  WR16(DS,0x9ed2,0x9b);  /* 153a mov word ptr [0x9ed2], 0x9b */
  WR16(DS,0x9ed4,0xa82a);  /* 1540 mov word ptr [0x9ed4], 0xa82a */
  WR16(DS,0x9ed6,DS);  /* 1546 mov word ptr [0x9ed6], ds */
  WR16(DS,0x9ed8,0xa896);  /* 154a mov word ptr [0x9ed8], 0xa896 */
  WR16(DS,0x9eda,DS);  /* 1550 mov word ptr [0x9eda], ds */
  WR16(DS,0x9edc,0x0);  /* 1554 mov word ptr [0x9edc], 0 */
  WR16(DS,0x9ede,CX);  /* 155a mov word ptr [0x9ede], cx */
  CL = 0xcc;  /* 155e mov cl, 0xcc */
  WR16(DS,0x9ee0,CX);  /* 1560 mov word ptr [0x9ee0], cx */
  WR16(DS,0x9ee2,0xa902);  /* 1564 mov word ptr [0x9ee2], 0xa902 */
  WR16(DS,0x9ee4,DS);  /* 156a mov word ptr [0x9ee4], ds */
  WR16(DS,0x9ee6,0xa96e);  /* 156e mov word ptr [0x9ee6], 0xa96e */
  WR16(DS,0x9ee8,DS);  /* 1574 mov word ptr [0x9ee8], ds */
  WR16(DS,0x9eea,0x0);  /* 1578 mov word ptr [0x9eea], 0 */
  WR16(DS,0x9eec,0x7e);  /* 157e mov word ptr [0x9eec], 0x7e */
  WR16(DS,0x9eee,0xa7);  /* 1584 mov word ptr [0x9eee], 0xa7 */
  WR16(DS,0x9ef0,0xa9da);  /* 158a mov word ptr [0x9ef0], 0xa9da */
  WR16(DS,0x9ef2,DS);  /* 1590 mov word ptr [0x9ef2], ds */
  WR16(DS,0x9ef4,0xaa46);  /* 1594 mov word ptr [0x9ef4], 0xaa46 */
  WR16(DS,0x9ef6,DS);  /* 159a mov word ptr [0x9ef6], ds */
  WR16(DS,0x9ef8,0x0);  /* 159e mov word ptr [0x9ef8], 0 */
  WR16(DS,0x9efa,0x9a);  /* 15a4 mov word ptr [0x9efa], 0x9a */
  WR16(DS,0x9efc,0xa9);  /* 15aa mov word ptr [0x9efc], 0xa9 */
  WR16(DS,0x9efe,0xaab2);  /* 15b0 mov word ptr [0x9efe], 0xaab2 */
  WR16(DS,0x9f00,DS);  /* 15b6 mov word ptr [0x9f00], ds */
  WR16(DS,0x9f02,0xab1e);  /* 15ba mov word ptr [0x9f02], 0xab1e */
  WR16(DS,0x9f04,DS);  /* 15c0 mov word ptr [0x9f04], ds */
  WR16(DS,0x9f06,0x0);  /* 15c4 mov word ptr [0x9f06], 0 */
  SI = 0xb4;  /* 15ca mov si, 0xb4 */
  WR16(DS,0x9f08,SI);  /* 15cd mov word ptr [0x9f08], si */
  WR16(DS,0x9f0a,SI);  /* 15d1 mov word ptr [0x9f0a], si */
  WR16(DS,0x9f0c,0xab8a);  /* 15d5 mov word ptr [0x9f0c], 0xab8a */
  WR16(DS,0x9f0e,DS);  /* 15db mov word ptr [0x9f0e], ds */
  WR16(DS,0x9f10,0xabf6);  /* 15df mov word ptr [0x9f10], 0xabf6 */
  WR16(DS,0x9f12,DS);  /* 15e5 mov word ptr [0x9f12], ds */
  WR16(DS,0x9f14,0x0);  /* 15e9 mov word ptr [0x9f14], 0 */
  WR16(DS,0x9f16,CX);  /* 15ef mov word ptr [0x9f16], cx */
  CL = 0xc3;  /* 15f3 mov cl, 0xc3 */
  WR16(DS,0x9f18,CX);  /* 15f5 mov word ptr [0x9f18], cx */
  WR16(DS,0x9f1a,0xac62);  /* 15f9 mov word ptr [0x9f1a], 0xac62 */
  WR16(DS,0x9f1c,DS);  /* 15ff mov word ptr [0x9f1c], ds */
  WR16(DS,0x9f1e,0xacce);  /* 1603 mov word ptr [0x9f1e], 0xacce */
  WR16(DS,0x9f20,DS);  /* 1609 mov word ptr [0x9f20], ds */
  WR16(DS,0x9f22,0x0);  /* 160d mov word ptr [0x9f22], 0 */
  WR16(DS,0x9f24,0xdd);  /* 1613 mov word ptr [0x9f24], 0xdd */
  WR16(DS,0x9f26,0xd9);  /* 1619 mov word ptr [0x9f26], 0xd9 */
  WR16(DS,0x9f28,0xad3a);  /* 161f mov word ptr [0x9f28], 0xad3a */
  WR16(DS,0x9f2a,DS);  /* 1625 mov word ptr [0x9f2a], ds */
  WR16(DS,0x9f2c,0xada6);  /* 1629 mov word ptr [0x9f2c], 0xada6 */
  WR16(DS,0x9f2e,DS);  /* 162f mov word ptr [0x9f2e], ds */
  WR16(DS,0x9f30,0x0);  /* 1633 mov word ptr [0x9f30], 0 */
  WR16(DS,0x9f32,0x69);  /* 1639 mov word ptr [0x9f32], 0x69 */
  WR16(DS,0x9f34,0x141);  /* 163f mov word ptr [0x9f34], 0x141 */
  WR16(DS,0x9f36,0xa4ca);  /* 1645 mov word ptr [0x9f36], 0xa4ca */
  WR16(DS,0x9f38,DS);  /* 164b mov word ptr [0x9f38], ds */
  WR16(DS,0x9f3a,0xa536);  /* 164f mov word ptr [0x9f3a], 0xa536 */
  WR16(DS,0x9f3c,DS);  /* 1655 mov word ptr [0x9f3c], ds */
  WR16(DS,0x9f3e,0x0);  /* 1659 mov word ptr [0x9f3e], 0 */
  WR16(DS,0x9f40,AX);  /* 165f mov word ptr [0x9f40], ax */
  AX = 0x134;  /* 1662 mov ax, 0x134 */
  WR16(DS,0x9f42,AX);  /* 1665 mov word ptr [0x9f42], ax */
  WR16(DS,0x9f44,0xa4ca);  /* 1668 mov word ptr [0x9f44], 0xa4ca */
  WR16(DS,0x9f46,DS);  /* 166e mov word ptr [0x9f46], ds */
  WR16(DS,0x9f48,0xa536);  /* 1672 mov word ptr [0x9f48], 0xa536 */
  WR16(DS,0x9f4a,DS);  /* 1678 mov word ptr [0x9f4a], ds */
  WR16(DS,0x9f4c,0x0);  /* 167c mov word ptr [0x9f4c], 0 */
  WR16(DS,0x9f4e,0x5d);  /* 1682 mov word ptr [0x9f4e], 0x5d */
  WR16(DS,0x9f50,0x127);  /* 1688 mov word ptr [0x9f50], 0x127 */
  WR16(DS,0x9f52,0xa4ca);  /* 168e mov word ptr [0x9f52], 0xa4ca */
  WR16(DS,0x9f54,DS);  /* 1694 mov word ptr [0x9f54], ds */
  WR16(DS,0x9f56,0xa536);  /* 1698 mov word ptr [0x9f56], 0xa536 */
  WR16(DS,0x9f58,DS);  /* 169e mov word ptr [0x9f58], ds */
  WR16(DS,0x9f5a,0x0);  /* 16a2 mov word ptr [0x9f5a], 0 */
  WR16(DS,0x9f5c,0x57);  /* 16a8 mov word ptr [0x9f5c], 0x57 */
  WR16(DS,0x9f5e,0x11a);  /* 16ae mov word ptr [0x9f5e], 0x11a */
  WR16(DS,0x9f60,0xa4ca);  /* 16b4 mov word ptr [0x9f60], 0xa4ca */
  WR16(DS,0x9f62,DS);  /* 16ba mov word ptr [0x9f62], ds */
  WR16(DS,0x9f64,0xa536);  /* 16be mov word ptr [0x9f64], 0xa536 */
  WR16(DS,0x9f66,DS);  /* 16c4 mov word ptr [0x9f66], ds */
  WR16(DS,0x9f68,0x0);  /* 16c8 mov word ptr [0x9f68], 0 */
  WR16(DS,0x9f6a,BX);  /* 16ce mov word ptr [0x9f6a], bx */
  WR16(DS,0x9f6c,0x10d);  /* 16d2 mov word ptr [0x9f6c], 0x10d */
  WR16(DS,0x9f6e,0xa4ca);  /* 16d8 mov word ptr [0x9f6e], 0xa4ca */
  WR16(DS,0x9f70,DS);  /* 16de mov word ptr [0x9f70], ds */
  WR16(DS,0x9f72,0xa536);  /* 16e2 mov word ptr [0x9f72], 0xa536 */
  WR16(DS,0x9f74,DS);  /* 16e8 mov word ptr [0x9f74], ds */
  WR16(DS,0x9f76,0x0);  /* 16ec mov word ptr [0x9f76], 0 */
  WR16(DS,0x9f78,0x4b);  /* 16f2 mov word ptr [0x9f78], 0x4b */
  WR16(DS,0x9f7a,0x100);  /* 16f8 mov word ptr [0x9f7a], 0x100 */
  WR16(DS,0x9f7c,0xa4ca);  /* 16fe mov word ptr [0x9f7c], 0xa4ca */
  WR16(DS,0x9f7e,DS);  /* 1704 mov word ptr [0x9f7e], ds */
  WR16(DS,0x9f80,0xa536);  /* 1708 mov word ptr [0x9f80], 0xa536 */
  WR16(DS,0x9f82,DS);  /* 170e mov word ptr [0x9f82], ds */
  WR16(DS,0x9f84,0x0);  /* 1712 mov word ptr [0x9f84], 0 */
  WR16(DS,0x9f86,0x45);  /* 1718 mov word ptr [0x9f86], 0x45 */
  WR16(DS,0x9f88,0xf3);  /* 171e mov word ptr [0x9f88], 0xf3 */
  WR16(DS,0x9f8a,0xa5a2);  /* 1724 mov word ptr [0x9f8a], 0xa5a2 */
  WR16(DS,0x9f8c,DS);  /* 172a mov word ptr [0x9f8c], ds */
  WR16(DS,0x9f8e,0xa60e);  /* 172e mov word ptr [0x9f8e], 0xa60e */
  WR16(DS,0x9f90,DS);  /* 1734 mov word ptr [0x9f90], ds */
  WR16(DS,0x9f92,0x0);  /* 1738 mov word ptr [0x9f92], 0 */
  WR16(DS,0x9f94,0x15);  /* 173e mov word ptr [0x9f94], 0x15 */
  WR16(DS,0x9f96,0x139);  /* 1744 mov word ptr [0x9f96], 0x139 */
  WR16(DS,0x9f98,0xa752);  /* 174a mov word ptr [0x9f98], 0xa752 */
  WR16(DS,0x9f9a,DS);  /* 1750 mov word ptr [0x9f9a], ds */
  WR16(DS,0x9f9c,0xa7be);  /* 1754 mov word ptr [0x9f9c], 0xa7be */
  WR16(DS,0x9f9e,DS);  /* 175a mov word ptr [0x9f9e], ds */
  WR16(DS,0x9fa0,0x0);  /* 175e mov word ptr [0x9fa0], 0 */
  WR16(DS,0x9fa2,0x2b);  /* 1764 mov word ptr [0x9fa2], 0x2b */
  WR16(DS,0x9fa4,0x119);  /* 176a mov word ptr [0x9fa4], 0x119 */
  WR16(DS,0x9fa6,0xa4ca);  /* 1770 mov word ptr [0x9fa6], 0xa4ca */
  WR16(DS,0x9fa8,DS);  /* 1776 mov word ptr [0x9fa8], ds */
  WR16(DS,0x9faa,0xa536);  /* 177a mov word ptr [0x9faa], 0xa536 */
  WR16(DS,0x9fac,DS);  /* 1780 mov word ptr [0x9fac], ds */
  WR16(DS,0x9fae,0x0);  /* 1784 mov word ptr [0x9fae], 0 */
  WR16(DS,0x9fb0,0x106);  /* 178a mov word ptr [0x9fb0], 0x106 */
  WR16(DS,0x9fb2,DX);  /* 1790 mov word ptr [0x9fb2], dx */
  WR16(DS,0x9fb4,0xa4ca);  /* 1794 mov word ptr [0x9fb4], 0xa4ca */
  WR16(DS,0x9fb6,DS);  /* 179a mov word ptr [0x9fb6], ds */
  WR16(DS,0x9fb8,0xa536);  /* 179e mov word ptr [0x9fb8], 0xa536 */
  WR16(DS,0x9fba,DS);  /* 17a4 mov word ptr [0x9fba], ds */
  WR16(DS,0x9fbc,0x0);  /* 17a8 mov word ptr [0x9fbc], 0 */
  WR16(DS,0x9fbe,0x11f);  /* 17ae mov word ptr [0x9fbe], 0x11f */
  WR16(DS,0x9fc0,0x135);  /* 17b4 mov word ptr [0x9fc0], 0x135 */
  WR16(DS,0x9fc2,0xa752);  /* 17ba mov word ptr [0x9fc2], 0xa752 */
  WR16(DS,0x9fc4,DS);  /* 17c0 mov word ptr [0x9fc4], ds */
  WR16(DS,0x9fc6,0xa7be);  /* 17c4 mov word ptr [0x9fc6], 0xa7be */
  WR16(DS,0x9fc8,DS);  /* 17ca mov word ptr [0x9fc8], ds */
  WR16(DS,0x9fca,0x0);  /* 17ce mov word ptr [0x9fca], 0 */
  DX = 0xfe;  /* 17d4 mov dx, 0xfe */
  WR16(DS,0x9fcc,DX);  /* 17d7 mov word ptr [0x9fcc], dx */
  WR16(DS,0x9fce,0xdb);  /* 17db mov word ptr [0x9fce], 0xdb */
  WR16(DS,0x9fd0,0xa82a);  /* 17e1 mov word ptr [0x9fd0], 0xa82a */
  WR16(DS,0x9fd2,DS);  /* 17e7 mov word ptr [0x9fd2], ds */
  WR16(DS,0x9fd4,0xa896);  /* 17eb mov word ptr [0x9fd4], 0xa896 */
  WR16(DS,0x9fd6,DS);  /* 17f1 mov word ptr [0x9fd6], ds */
  WR16(DS,0x9fd8,0x0);  /* 17f5 mov word ptr [0x9fd8], 0 */
  WR16(DS,0x9fda,DX);  /* 17fb mov word ptr [0x9fda], dx */
  WR16(DS,0x9fdc,0xcf);  /* 17ff mov word ptr [0x9fdc], 0xcf */
  WR16(DS,0x9fde,0xa82a);  /* 1805 mov word ptr [0x9fde], 0xa82a */
  WR16(DS,0x9fe0,DS);  /* 180b mov word ptr [0x9fe0], ds */
  WR16(DS,0x9fe2,0xa896);  /* 180f mov word ptr [0x9fe2], 0xa896 */
  WR16(DS,0x9fe4,DS);  /* 1815 mov word ptr [0x9fe4], ds */
  WR16(DS,0x9fe6,0x0);  /* 1819 mov word ptr [0x9fe6], 0 */
  WR16(DS,0x9fe8,DX);  /* 181f mov word ptr [0x9fe8], dx */
  WR16(DS,0x9fea,CX);  /* 1823 mov word ptr [0x9fea], cx */
  WR16(DS,0x9fec,0xa82a);  /* 1827 mov word ptr [0x9fec], 0xa82a */
  WR16(DS,0x9fee,DS);  /* 182d mov word ptr [0x9fee], ds */
  WR16(DS,0x9ff0,0xa896);  /* 1831 mov word ptr [0x9ff0], 0xa896 */
  WR16(DS,0x9ff2,DS);  /* 1837 mov word ptr [0x9ff2], ds */
  WR16(DS,0x9ff4,0x0);  /* 183b mov word ptr [0x9ff4], 0 */
  WR16(DS,0x9ff6,DX);  /* 1841 mov word ptr [0x9ff6], dx */
  WR16(DS,0x9ff8,0xb7);  /* 1845 mov word ptr [0x9ff8], 0xb7 */
  WR16(DS,0x9ffa,0xa82a);  /* 184b mov word ptr [0x9ffa], 0xa82a */
  WR16(DS,0x9ffc,DS);  /* 1851 mov word ptr [0x9ffc], ds */
  WR16(DS,0x9ffe,0xa896);  /* 1855 mov word ptr [0x9ffe], 0xa896 */
  WR16(DS,0xa000,DS);  /* 185b mov word ptr [0xa000], ds */
  WR16(DS,0xa002,0x0);  /* 185f mov word ptr [0xa002], 0 */
  WR16(DS,0xa004,0xc5);  /* 1865 mov word ptr [0xa004], 0xc5 */
  WR16(DS,0xa006,0x152);  /* 186b mov word ptr [0xa006], 0x152 */
  WR16(DS,0xa008,0xa5a2);  /* 1871 mov word ptr [0xa008], 0xa5a2 */
  WR16(DS,0xa00a,DS);  /* 1877 mov word ptr [0xa00a], ds */
  WR16(DS,0xa00c,0xa60e);  /* 187b mov word ptr [0xa00c], 0xa60e */
  WR16(DS,0xa00e,DS);  /* 1881 mov word ptr [0xa00e], ds */
  WR16(DS,0xa010,0x0);  /* 1885 mov word ptr [0xa010], 0 */
  WR16(DS,0xa012,0xcd);  /* 188b mov word ptr [0xa012], 0xcd */
  WR16(DS,0xa014,0x143);  /* 1891 mov word ptr [0xa014], 0x143 */
  WR16(DS,0xa016,0xa5a2);  /* 1897 mov word ptr [0xa016], 0xa5a2 */
  WR16(DS,0xa018,DS);  /* 189d mov word ptr [0xa018], ds */
  WR16(DS,0xa01a,0xa60e);  /* 18a1 mov word ptr [0xa01a], 0xa60e */
  WR16(DS,0xa01c,DS);  /* 18a7 mov word ptr [0xa01c], ds */
  WR16(DS,0xa01e,0x0);  /* 18ab mov word ptr [0xa01e], 0 */
  WR16(DS,0xa020,0xd5);  /* 18b1 mov word ptr [0xa020], 0xd5 */
  WR16(DS,0xa022,AX);  /* 18b7 mov word ptr [0xa022], ax */
  WR16(DS,0xa024,0xa5a2);  /* 18ba mov word ptr [0xa024], 0xa5a2 */
  WR16(DS,0xa026,DS);  /* 18c0 mov word ptr [0xa026], ds */
  WR16(DS,0xa028,0xa60e);  /* 18c4 mov word ptr [0xa028], 0xa60e */
  WR16(DS,0xa02a,DS);  /* 18ca mov word ptr [0xa02a], ds */
  WR16(DS,0xa02c,0x20);  /* 18ce mov word ptr [0xa02c], 0x20 */
  AX = 0x1786;  /* 18d4 mov ax, 0x1786 */
  PUSH(AX);  /* 18d7 push ax */
  PUSH(DS);  /* 18d8 push ds */
  AX = 0xae7e;  /* 18d9 mov ax, 0xae7e */
  PUSH(AX);  /* 18dc push ax */
  CYC(241); CALLF(fn_0c56_0004, 0x18e2, SEG(0x0c56));  /* 18dd lcall 0xc56, 4 */
  SP = op_add16(SP, 0x6);  /* 18e2 add sp, 6 */
  AX = 0x1787;  /* 18e5 mov ax, 0x1787 */
  PUSH(AX);  /* 18e8 push ax */
  PUSH(DS);  /* 18e9 push ds */
  AX = 0xae12;  /* 18ea mov ax, 0xae12 */
  PUSH(AX);  /* 18ed push ax */
  CYC(7); CALLF(fn_0c56_0004, 0x18f3, SEG(0x0c56));  /* 18ee lcall 0xc56, 4 */
  SP = (uint16_t)(SP + 0x6);  /* 18f3 add sp, 6 */
  WR16(DS,0xa02e,0x16);  /* 18f6 mov word ptr [0xa02e], 0x16 */
  WR16(DS,0xa030,0x170);  /* 18fc mov word ptr [0xa030], 0x170 */
  WR16(DS,0xa036,0xae12);  /* 1902 mov word ptr [0xa036], 0xae12 */
  WR16(DS,0xa038,DS);  /* 1908 mov word ptr [0xa038], ds */
  WR16(DS,0xa03a,0xae7e);  /* 190c mov word ptr [0xa03a], 0xae7e */
  WR16(DS,0xa03c,DS);  /* 1912 mov word ptr [0xa03c], ds */
  AX = op_xor16(AX, AX);  /* 1916 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1918 cdq  */
  WR16(DS,0xa034,DX);  /* 1919 mov word ptr [0xa034], dx */
  WR16(DS,0xa032,AX);  /* 191d mov word ptr [0xa032], ax */
  WR16(DS,0xa03e,0x120);  /* 1920 mov word ptr [0xa03e], 0x120 */
  WR16(DS,0xa040,0x16f);  /* 1926 mov word ptr [0xa040], 0x16f */
  WR16(DS,0xa046,0xae12);  /* 192c mov word ptr [0xa046], 0xae12 */
  WR16(DS,0xa048,DS);  /* 1932 mov word ptr [0xa048], ds */
  WR16(DS,0xa04a,0xae7e);  /* 1936 mov word ptr [0xa04a], 0xae7e */
  WR16(DS,0xa04c,DS);  /* 193c mov word ptr [0xa04c], ds */
  WR16(DS,0xa044,DX);  /* 1940 mov word ptr [0xa044], dx */
  WR16(DS,0xa042,AX);  /* 1944 mov word ptr [0xa042], ax */
  AX = op_dec16(AX);  /* 1947 dec ax */
  PUSH(AX);  /* 1948 push ax */
  PUSH(AX);  /* 1949 push ax */
  PUSH(DX);  /* 194a push dx */
  PUSH(DX);  /* 194b push dx */
  AX = 0x3e8;  /* 194c mov ax, 0x3e8 */
  PUSH(AX);  /* 194f push ax */
  CYC(27); CALLF(fn_1068_0117, 0x1955, SEG(0x0c56));  /* 1950 lcall 0x1068, 0x117 */
  SP = (uint16_t)(SP + 0xa);  /* 1955 add sp, 0xa */
  CX = DX;  /* 1958 mov cx, dx */
  CX = op_or16(CX, AX);  /* 195a or cx, ax */
  WR16(DS,0x694e,DX);  /* 195c mov word ptr [0x694e], dx */
  WR16(DS,0x694c,AX);  /* 1960 mov word ptr [0x694c], ax */
  CYC(6); if (!ZF) { goto L_196a; }  /* 1963 jne 0x196a */
  CYC(1); CALLF(fn_138e_0bc5, 0x196a, SEG(0x0c56));  /* 1965 lcall 0x138e, 0xbc5 */
 L_196a:
  CYC(1); CALLF(fn_125b_0d4f, 0x196f, SEG(0x0c56));  /* 196a lcall 0x125b, 0xd4f */
  { uint16_t a_ = 0x69be; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 196f les bx, ptr [0x69be] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 1973 les bx, ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 1976 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 197a mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x56),DX);  /* 197d mov word ptr [bp - 0x56], dx */
  WR16(SS,(uint16_t)(BP - 0x58),AX);  /* 1980 mov word ptr [bp - 0x58], ax */
  CX = 0x1;  /* 1983 mov cx, 1 */
  PUSH(CX);  /* 1986 push cx */
  PUSH(DX);  /* 1987 push dx */
  PUSH(AX);  /* 1988 push ax */
  CYC(11); CALLF(fn_125b_0d38, 0x198e, SEG(0x0c56));  /* 1989 lcall 0x125b, 0xd38 */
  SP = op_add16(SP, 0x6);  /* 198e add sp, 6 */
  { uint16_t a_ = 0x6b02; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 1991 les bx, ptr [0x6b02] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 1995 les bx, ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 1998 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 199c mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x56),DX);  /* 199f mov word ptr [bp - 0x56], dx */
  WR16(SS,(uint16_t)(BP - 0x58),AX);  /* 19a2 mov word ptr [bp - 0x58], ax */
  CX = 0x1;  /* 19a5 mov cx, 1 */
  PUSH(CX);  /* 19a8 push cx */
  PUSH(DX);  /* 19a9 push dx */
  PUSH(AX);  /* 19aa push ax */
  CYC(12); CALLF(fn_125b_0d38, 0x19b0, SEG(0x0c56));  /* 19ab lcall 0x125b, 0xd38 */
  SP = op_add16(SP, 0x6);  /* 19b0 add sp, 6 */
  PUSH(DS);  /* 19b3 push ds */
  AX = 0xaf9e;  /* 19b4 mov ax, 0xaf9e */
  PUSH(AX);  /* 19b7 push ax */
  CYC(5); CALLF(fn_1068_00d1, 0x19bd, SEG(0x0c56));  /* 19b8 lcall 0x1068, 0xd1 */
  SP = op_add16(SP, 0x4);  /* 19bd add sp, 4 */
  DI = POP();  /* 19c0 pop di */
  SI = POP();  /* 19c1 pop si */
  SP = BP;  /* 19c2 mov sp, bp */
  BP = POP();  /* 19c4 pop bp */
  CYC(6); RETF();  /* 19c5 retf  */
}


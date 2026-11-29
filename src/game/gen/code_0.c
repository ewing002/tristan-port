/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void fn_0000_0000(void) {
  FN_ENTER(0x00000000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  PUSH(RD16(DS,0xa23c));  /* 0003 push word ptr [0xa23c] */
  PUSH(RD16(DS,0xa23a));  /* 0007 push word ptr [0xa23a] */
  PUSH(RD16(DS,0xa238));  /* 000b push word ptr [0xa238] */
  PUSH(RD16(DS,0xa236));  /* 000f push word ptr [0xa236] */
  AX = 0x40f0;  /* 0013 mov ax, 0x40f0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0016 cdq  */
  CX = DX;  /* 0017 mov cx, dx */
  BX = CX;  /* 0019 mov bx, cx */
  CYC(11); CALLF(fpu_0e60_0928, 0x0020, SEG(0x0000));  /* 001b lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x0025, SEG(0x0000));  /* 0020 lcall 0xe60, 0xcf7 */
  WR16(DS,0x6862,DX);  /* 0025 mov word ptr [0x6862], dx */
  WR16(DS,0x6860,AX);  /* 0029 mov word ptr [0x6860], ax */
  PUSH(RD16(DS,0xa224));  /* 002c push word ptr [0xa224] */
  PUSH(RD16(DS,0xa222));  /* 0030 push word ptr [0xa222] */
  PUSH(RD16(DS,0xa220));  /* 0034 push word ptr [0xa220] */
  PUSH(RD16(DS,0xa21e));  /* 0038 push word ptr [0xa21e] */
  AX = 0x40f0;  /* 003c mov ax, 0x40f0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 003f cdq  */
  CX = DX;  /* 0040 mov cx, dx */
  BX = CX;  /* 0042 mov bx, cx */
  CYC(11); CALLF(fpu_0e60_0928, 0x0049, SEG(0x0000));  /* 0044 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x004e, SEG(0x0000));  /* 0049 lcall 0xe60, 0xcf7 */
  WR16(DS,0x6866,DX);  /* 004e mov word ptr [0x6866], dx */
  WR16(DS,0x6864,AX);  /* 0052 mov word ptr [0x6864], ax */
  AX = RD16(DS,0xa2a0);  /* 0055 mov ax, word ptr [0xa2a0] */
  BX = RD16(DS,0xa29e);  /* 0058 mov bx, word ptr [0xa29e] */
  CX = RD16(DS,0xa29c);  /* 005c mov cx, word ptr [0xa29c] */
  DX = RD16(DS,0xa29a);  /* 0060 mov dx, word ptr [0xa29a] */
  CYC(7); CALLF(fn_0e60_0cf7, 0x0069, SEG(0x0000));  /* 0064 lcall 0xe60, 0xcf7 */
  WR16(DS,0x686a,DX);  /* 0069 mov word ptr [0x686a], dx */
  WR16(DS,0x6868,AX);  /* 006d mov word ptr [0x6868], ax */
  AX = RD16(DS,0xa1f4);  /* 0070 mov ax, word ptr [0xa1f4] */
  BX = RD16(DS,0xa1f2);  /* 0073 mov bx, word ptr [0xa1f2] */
  CX = RD16(DS,0xa1f0);  /* 0077 mov cx, word ptr [0xa1f0] */
  DX = RD16(DS,0xa1ee);  /* 007b mov dx, word ptr [0xa1ee] */
  CYC(7); CALLF(fn_0e60_0cf7, 0x0084, SEG(0x0000));  /* 007f lcall 0xe60, 0xcf7 */
  WR16(DS,0x686e,DX);  /* 0084 mov word ptr [0x686e], dx */
  WR16(DS,0x686c,AX);  /* 0088 mov word ptr [0x686c], ax */
  PUSH(RD16(DS,0xa21c));  /* 008b push word ptr [0xa21c] */
  PUSH(RD16(DS,0xa21a));  /* 008f push word ptr [0xa21a] */
  PUSH(RD16(DS,0xa218));  /* 0093 push word ptr [0xa218] */
  PUSH(RD16(DS,0xa216));  /* 0097 push word ptr [0xa216] */
  AX = 0x40f0;  /* 009b mov ax, 0x40f0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 009e cdq  */
  CX = DX;  /* 009f mov cx, dx */
  BX = CX;  /* 00a1 mov bx, cx */
  CYC(11); CALLF(fpu_0e60_0928, 0x00a8, SEG(0x0000));  /* 00a3 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x00ad, SEG(0x0000));  /* 00a8 lcall 0xe60, 0xcf7 */
  WR16(DS,0x6872,DX);  /* 00ad mov word ptr [0x6872], dx */
  WR16(DS,0x6870,AX);  /* 00b1 mov word ptr [0x6870], ax */
  AX = RD16(DS,0xa1fc);  /* 00b4 mov ax, word ptr [0xa1fc] */
  BX = RD16(DS,0xa1fa);  /* 00b7 mov bx, word ptr [0xa1fa] */
  CX = RD16(DS,0xa1f8);  /* 00bb mov cx, word ptr [0xa1f8] */
  DX = RD16(DS,0xa1f6);  /* 00bf mov dx, word ptr [0xa1f6] */
  CYC(7); CALLF(fn_0e60_0cf7, 0x00c8, SEG(0x0000));  /* 00c3 lcall 0xe60, 0xcf7 */
  WR16(DS,0x6876,DX);  /* 00c8 mov word ptr [0x6876], dx */
  WR16(DS,0x6874,AX);  /* 00cc mov word ptr [0x6874], ax */
  PUSH(RD16(DS,0xa244));  /* 00cf push word ptr [0xa244] */
  PUSH(RD16(DS,0xa242));  /* 00d3 push word ptr [0xa242] */
  PUSH(RD16(DS,0xa240));  /* 00d7 push word ptr [0xa240] */
  PUSH(RD16(DS,0xa23e));  /* 00db push word ptr [0xa23e] */
  AX = 0x40f0;  /* 00df mov ax, 0x40f0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00e2 cdq  */
  CX = DX;  /* 00e3 mov cx, dx */
  BX = CX;  /* 00e5 mov bx, cx */
  CYC(11); CALLF(fpu_0e60_0928, 0x00ec, SEG(0x0000));  /* 00e7 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x00f1, SEG(0x0000));  /* 00ec lcall 0xe60, 0xcf7 */
  WR16(DS,0x687a,DX);  /* 00f1 mov word ptr [0x687a], dx */
  WR16(DS,0x6878,AX);  /* 00f5 mov word ptr [0x6878], ax */
  PUSH(RD16(DS,0xa24c));  /* 00f8 push word ptr [0xa24c] */
  PUSH(RD16(DS,0xa24a));  /* 00fc push word ptr [0xa24a] */
  PUSH(RD16(DS,0xa248));  /* 0100 push word ptr [0xa248] */
  PUSH(RD16(DS,0xa246));  /* 0104 push word ptr [0xa246] */
  AX = 0x40f0;  /* 0108 mov ax, 0x40f0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 010b cdq  */
  CX = DX;  /* 010c mov cx, dx */
  BX = CX;  /* 010e mov bx, cx */
  CYC(11); CALLF(fpu_0e60_0928, 0x0115, SEG(0x0000));  /* 0110 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x011a, SEG(0x0000));  /* 0115 lcall 0xe60, 0xcf7 */
  WR16(DS,0x687e,DX);  /* 011a mov word ptr [0x687e], dx */
  WR16(DS,0x687c,AX);  /* 011e mov word ptr [0x687c], ax */
  PUSH(RD16(DS,0xa234));  /* 0121 push word ptr [0xa234] */
  PUSH(RD16(DS,0xa232));  /* 0125 push word ptr [0xa232] */
  PUSH(RD16(DS,0xa230));  /* 0129 push word ptr [0xa230] */
  PUSH(RD16(DS,0xa22e));  /* 012d push word ptr [0xa22e] */
  AX = 0x40f0;  /* 0131 mov ax, 0x40f0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0134 cdq  */
  CX = DX;  /* 0135 mov cx, dx */
  BX = CX;  /* 0137 mov bx, cx */
  CYC(11); CALLF(fpu_0e60_0928, 0x013e, SEG(0x0000));  /* 0139 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x0143, SEG(0x0000));  /* 013e lcall 0xe60, 0xcf7 */
  WR16(DS,0x6882,DX);  /* 0143 mov word ptr [0x6882], dx */
  WR16(DS,0x6880,AX);  /* 0147 mov word ptr [0x6880], ax */
  AX = RD16(DS,0xa254);  /* 014a mov ax, word ptr [0xa254] */
  BX = RD16(DS,0xa252);  /* 014d mov bx, word ptr [0xa252] */
  CX = RD16(DS,0xa250);  /* 0151 mov cx, word ptr [0xa250] */
  DX = RD16(DS,0xa24e);  /* 0155 mov dx, word ptr [0xa24e] */
  CYC(7); CALLF(fn_0e60_0cf7, 0x015e, SEG(0x0000));  /* 0159 lcall 0xe60, 0xcf7 */
  WR16(DS,0x6886,DX);  /* 015e mov word ptr [0x6886], dx */
  WR16(DS,0x6884,AX);  /* 0162 mov word ptr [0x6884], ax */
  AX = RD16(DS,0xa214);  /* 0165 mov ax, word ptr [0xa214] */
  BX = RD16(DS,0xa212);  /* 0168 mov bx, word ptr [0xa212] */
  CX = RD16(DS,0xa210);  /* 016c mov cx, word ptr [0xa210] */
  DX = RD16(DS,0xa20e);  /* 0170 mov dx, word ptr [0xa20e] */
  CYC(7); CALLF(fn_0e60_0cf7, 0x0179, SEG(0x0000));  /* 0174 lcall 0xe60, 0xcf7 */
  WR16(DS,0x688a,DX);  /* 0179 mov word ptr [0x688a], dx */
  WR16(DS,0x6888,AX);  /* 017d mov word ptr [0x6888], ax */
  PUSH(RD16(DS,0xa288));  /* 0180 push word ptr [0xa288] */
  PUSH(RD16(DS,0xa286));  /* 0184 push word ptr [0xa286] */
  PUSH(RD16(DS,0xa284));  /* 0188 push word ptr [0xa284] */
  PUSH(RD16(DS,0xa282));  /* 018c push word ptr [0xa282] */
  AX = 0x40f0;  /* 0190 mov ax, 0x40f0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0193 cdq  */
  CX = DX;  /* 0194 mov cx, dx */
  BX = CX;  /* 0196 mov bx, cx */
  CYC(11); CALLF(fpu_0e60_0928, 0x019d, SEG(0x0000));  /* 0198 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x01a2, SEG(0x0000));  /* 019d lcall 0xe60, 0xcf7 */
  WR16(DS,0x688e,DX);  /* 01a2 mov word ptr [0x688e], dx */
  WR16(DS,0x688c,AX);  /* 01a6 mov word ptr [0x688c], ax */
  PUSH(RD16(DS,0xa290));  /* 01a9 push word ptr [0xa290] */
  PUSH(RD16(DS,0xa28e));  /* 01ad push word ptr [0xa28e] */
  PUSH(RD16(DS,0xa28c));  /* 01b1 push word ptr [0xa28c] */
  PUSH(RD16(DS,0xa28a));  /* 01b5 push word ptr [0xa28a] */
  AX = 0x40f0;  /* 01b9 mov ax, 0x40f0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 01bc cdq  */
  CX = DX;  /* 01bd mov cx, dx */
  BX = CX;  /* 01bf mov bx, cx */
  CYC(11); CALLF(fpu_0e60_0928, 0x01c6, SEG(0x0000));  /* 01c1 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x01cb, SEG(0x0000));  /* 01c6 lcall 0xe60, 0xcf7 */
  WR16(DS,0x6892,DX);  /* 01cb mov word ptr [0x6892], dx */
  WR16(DS,0x6890,AX);  /* 01cf mov word ptr [0x6890], ax */
  AX = RD16(DS,0xa298);  /* 01d2 mov ax, word ptr [0xa298] */
  BX = RD16(DS,0xa296);  /* 01d5 mov bx, word ptr [0xa296] */
  CX = RD16(DS,0xa294);  /* 01d9 mov cx, word ptr [0xa294] */
  DX = RD16(DS,0xa292);  /* 01dd mov dx, word ptr [0xa292] */
  CYC(7); CALLF(fn_0e60_0cf7, 0x01e6, SEG(0x0000));  /* 01e1 lcall 0xe60, 0xcf7 */
  WR16(DS,0x6896,DX);  /* 01e6 mov word ptr [0x6896], dx */
  WR16(DS,0x6894,AX);  /* 01ea mov word ptr [0x6894], ax */
  AX = RD16(DS,0xa274);  /* 01ed mov ax, word ptr [0xa274] */
  BX = RD16(DS,0xa272);  /* 01f0 mov bx, word ptr [0xa272] */
  CX = RD16(DS,0xa270);  /* 01f4 mov cx, word ptr [0xa270] */
  DX = RD16(DS,0xa26e);  /* 01f8 mov dx, word ptr [0xa26e] */
  CYC(7); CALLF(fn_0e60_0cf7, 0x0201, SEG(0x0000));  /* 01fc lcall 0xe60, 0xcf7 */
  WR16(DS,0x689a,DX);  /* 0201 mov word ptr [0x689a], dx */
  WR16(DS,0x6898,AX);  /* 0205 mov word ptr [0x6898], ax */
  PUSH(RD16(DS,0xa264));  /* 0208 push word ptr [0xa264] */
  PUSH(RD16(DS,0xa262));  /* 020c push word ptr [0xa262] */
  PUSH(RD16(DS,0xa260));  /* 0210 push word ptr [0xa260] */
  PUSH(RD16(DS,0xa25e));  /* 0214 push word ptr [0xa25e] */
  AX = 0x40f0;  /* 0218 mov ax, 0x40f0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 021b cdq  */
  CX = DX;  /* 021c mov cx, dx */
  BX = CX;  /* 021e mov bx, cx */
  CYC(11); CALLF(fpu_0e60_0928, 0x0225, SEG(0x0000));  /* 0220 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x022a, SEG(0x0000));  /* 0225 lcall 0xe60, 0xcf7 */
  WR16(DS,0x689e,DX);  /* 022a mov word ptr [0x689e], dx */
  WR16(DS,0x689c,AX);  /* 022e mov word ptr [0x689c], ax */
  PUSH(RD16(DS,0xa26c));  /* 0231 push word ptr [0xa26c] */
  PUSH(RD16(DS,0xa26a));  /* 0235 push word ptr [0xa26a] */
  PUSH(RD16(DS,0xa268));  /* 0239 push word ptr [0xa268] */
  PUSH(RD16(DS,0xa266));  /* 023d push word ptr [0xa266] */
  AX = 0x40f0;  /* 0241 mov ax, 0x40f0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0244 cdq  */
  CX = DX;  /* 0245 mov cx, dx */
  BX = CX;  /* 0247 mov bx, cx */
  CYC(11); CALLF(fpu_0e60_0928, 0x024e, SEG(0x0000));  /* 0249 lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x0253, SEG(0x0000));  /* 024e lcall 0xe60, 0xcf7 */
  WR16(DS,0x68a2,DX);  /* 0253 mov word ptr [0x68a2], dx */
  WR16(DS,0x68a0,AX);  /* 0257 mov word ptr [0x68a0], ax */
  AX = RD16(DS,0xa27c);  /* 025a mov ax, word ptr [0xa27c] */
  BX = RD16(DS,0xa27a);  /* 025d mov bx, word ptr [0xa27a] */
  CX = RD16(DS,0xa278);  /* 0261 mov cx, word ptr [0xa278] */
  DX = RD16(DS,0xa276);  /* 0265 mov dx, word ptr [0xa276] */
  CYC(7); CALLF(fn_0e60_0cf7, 0x026e, SEG(0x0000));  /* 0269 lcall 0xe60, 0xcf7 */
  WR16(DS,0x68a6,DX);  /* 026e mov word ptr [0x68a6], dx */
  WR16(DS,0x68a4,AX);  /* 0272 mov word ptr [0x68a4], ax */
  PUSH(RD16(DS,0xa22c));  /* 0275 push word ptr [0xa22c] */
  PUSH(RD16(DS,0xa22a));  /* 0279 push word ptr [0xa22a] */
  PUSH(RD16(DS,0xa228));  /* 027d push word ptr [0xa228] */
  PUSH(RD16(DS,0xa226));  /* 0281 push word ptr [0xa226] */
  AX = 0x40f0;  /* 0285 mov ax, 0x40f0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0288 cdq  */
  CX = DX;  /* 0289 mov cx, dx */
  BX = CX;  /* 028b mov bx, cx */
  CYC(11); CALLF(fpu_0e60_0928, 0x0292, SEG(0x0000));  /* 028d lcall 0xe60, 0x928 */
  CYC(1); CALLF(fn_0e60_0cf7, 0x0297, SEG(0x0000));  /* 0292 lcall 0xe60, 0xcf7 */
  WR16(DS,0x68aa,DX);  /* 0297 mov word ptr [0x68aa], dx */
  WR16(DS,0x68a8,AX);  /* 029b mov word ptr [0x68a8], ax */
  WR16(DS,0x6890,op_add16(RD16(DS,0x6890), 0xa));  /* 029e add word ptr [0x6890], 0xa */
  WR16(DS,0x6892,op_adc16(RD16(DS,0x6892), 0x0));  /* 02a3 adc word ptr [0x6892], 0 */
  BP = POP();  /* 02a8 pop bp */
  CYC(6); RETF();  /* 02a9 retf  */
}

void fn_0000_02aa(void) {
  FN_ENTER(0x000002aau);
  PUSH(BP);  /* 02aa push bp */
  BP = SP;  /* 02ab mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 02ad sub sp, 8 */
  PUSH(SI);  /* 02b0 push si */
  PUSH(DI);  /* 02b1 push di */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 02b2 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 02b5 or ax, word ptr [bp + 6] */
  CYC(8); if (!ZF) { goto L_02c3; }  /* 02b8 jne 0x2c3 */
  AX = op_xor16(AX, AX);  /* 02ba xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02bc cdq  */
  DI = POP();  /* 02bd pop di */
  SI = POP();  /* 02be pop si */
  SP = BP;  /* 02bf mov sp, bp */
  BP = POP();  /* 02c1 pop bp */
  CYC(7); RETF();  /* 02c2 retf  */
 L_02c3:
  WR16(SS,(uint16_t)(BP - 0x8),0x1);  /* 02c3 mov word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 02c8 mov word ptr [bp - 6], 0 */
  CYC(2);
 L_02cd:
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 02cd mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 02d0 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 02d3 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 02d6 mov word ptr [bp - 4], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 02d9 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 02dc mov ax, word ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP - 0x6));  /* 02df mov cx, word ptr [bp - 6] */
  BX = RD16(SS,(uint16_t)(BP - 0x8));  /* 02e2 mov bx, word ptr [bp - 8] */
  CYC(9); CALLF(fn_1041_0040, 0x02ea, SEG(0x0000));  /* 02e5 lcall 0x1041, 0x40 */
  WR16(SS,(uint16_t)(BP - 0x8),op_add16(RD16(SS,(uint16_t)(BP - 0x8)), AX));  /* 02ea add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),op_adc16(RD16(SS,(uint16_t)(BP - 0x6)), DX));  /* 02ed adc word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x6),op_shr16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 02f0 shr word ptr [bp - 6], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_rcr16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 02f3 rcr word ptr [bp - 8], 1 */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 02f6 mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 02f9 mov ax, word ptr [bp - 8] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 02fc cmp dx, word ptr [bp - 2] */
  CYC(8); if (!ZF) { goto L_0304; }  /* 02ff jne 0x304 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 0301 cmp ax, word ptr [bp - 4] */
  CYC(1);
 L_0304:
  CYC(1); if (ZF) { goto L_031a; }  /* 0304 je 0x31a */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0306 mov cx, word ptr [bp - 2] */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0309 mov bx, word ptr [bp - 4] */
  BX = op_add16(BX, 0x1);  /* 030c add bx, 1 */
  CX = op_adc16(CX, 0x0);  /* 030f adc cx, 0 */
  op_sub16(CX, DX);  /* 0312 cmp cx, dx */
  CYC(6); if (!ZF) { goto L_0318; }  /* 0314 jne 0x318 */
  op_sub16(BX, AX);  /* 0316 cmp bx, ax */
  CYC(1);
 L_0318:
  CYC(1); if (!ZF) { POLL(); goto L_02cd; }  /* 0318 jne 0x2cd */
 L_031a:
  DI = POP();  /* 031a pop di */
  SI = POP();  /* 031b pop si */
  SP = BP;  /* 031c mov sp, bp */
  BP = POP();  /* 031e pop bp */
  CYC(5); RETF();  /* 031f retf  */
}

void fn_0000_0320(void) {
  FN_ENTER(0x00000320u);
  PUSH(BP);  /* 0320 push bp */
  BP = SP;  /* 0321 mov bp, sp */
  SP = op_sub16(SP, 0x18);  /* 0323 sub sp, 0x18 */
  PUSH(SI);  /* 0326 push si */
  PUSH(DI);  /* 0327 push di */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0328 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 032b push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 032e push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0331 push word ptr [bp + 6] */
  CYC(10); CALLF(fn_1052_0004, 0x0339, SEG(0x0000));  /* 0334 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 0339 add sp, 8 */
  CX = DX;  /* 033c mov cx, dx */
  SI = AX;  /* 033e mov si, ax */
  AX = SS;  /* 0340 mov ax, ss */
  ES = AX;  /* 0342 mov es, ax */
  DI = (uint16_t)(BP - 0x18);  /* 0344 lea di, [bp - 0x18] */
  PUSH(DS);  /* 0347 push ds */
  DS = CX;  /* 0348 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 034a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 034b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 034c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 034d movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 034e pop ds */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 034f push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0352 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0355 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0358 push word ptr [bp + 0xa] */
  CYC(6); CALLF(fn_1052_0004, 0x0360, SEG(0x0000));  /* 035b lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 0360 add sp, 8 */
  CX = DX;  /* 0363 mov cx, dx */
  SI = AX;  /* 0365 mov si, ax */
  AX = SS;  /* 0367 mov ax, ss */
  ES = AX;  /* 0369 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 036b lea di, [bp - 0x10] */
  PUSH(DS);  /* 036e push ds */
  DS = CX;  /* 036f mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0371 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0372 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0373 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0374 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0375 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0376 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0379 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 037c push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 037f push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0382 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0385 push word ptr [bp - 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 0388 push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 038b push word ptr [bp - 0x18] */
  CYC(10); CALLF(fn_105e_0000, 0x0393, SEG(0x0000));  /* 038e lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 0393 add sp, 0x10 */
  CX = DX;  /* 0396 mov cx, dx */
  SI = AX;  /* 0398 mov si, ax */
  AX = SS;  /* 039a mov ax, ss */
  ES = AX;  /* 039c mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 039e lea di, [bp - 8] */
  PUSH(DS);  /* 03a1 push ds */
  DS = CX;  /* 03a2 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 03a4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03a5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03a6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03a7 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 03a8 pop ds */
  CX = SS;  /* 03a9 mov cx, ss */
  SI = (uint16_t)(BP - 0x8);  /* 03ab lea si, [bp - 8] */
  AX = SS;  /* 03ae mov ax, ss */
  ES = AX;  /* 03b0 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 03b2 lea di, [bp - 0x10] */
  PUSH(DS);  /* 03b5 push ds */
  DS = CX;  /* 03b6 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 03b8 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03b9 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03ba movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03bb movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 03bc pop ds */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 03bd mov ax, word ptr [bp - 0xe] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x10)));  /* 03c0 or ax, word ptr [bp - 0x10] */
  CYC(4); if (!ZF) { goto L_03dc; }  /* 03c3 jne 0x3dc */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 03c5 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 03c8 push word ptr [bp - 0xc] */
  CYC(3); CALLF(fn_0000_02aa, 0x03d0, SEG(0x0000));  /* 03cb lcall 0, 0x2aa */
  SP = op_add16(SP, 0x4);  /* 03d0 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 03d3 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 03d6 mov word ptr [bp - 0xc], ax */
  CYC(4); goto L_04bb;  /* 03d9 jmp 0x4bb */
 L_03dc:
  op_sub16(RD16(SS,(uint16_t)(BP - 0xe)), 0x0);  /* 03dc cmp word ptr [bp - 0xe], 0 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_042a; }  /* 03e0 jg 0x42a */
  CYC(1); if ((SF!=OF)) { goto L_03ea; }  /* 03e2 jl 0x3ea */
  /* 03e4 cmp word ptr [bp - 0x10], 4  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x10)) >= 0x4) { goto L_042a; }  /* 03e8 jae 0x42a */
 L_03ea:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 03ea shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 03ed rcr word ptr [bp - 0xc], 1 */
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 03f0 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 03f3 rcr word ptr [bp - 0xc], 1 */
  CX = 0x1e;  /* 03f6 mov cx, 0x1e */
  CYC(5);
 L_03f9:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 03f9 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 03fc rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_03f9; }  /* 03ff loop 0x3f9 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0401 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0404 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 0407 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 040a or word ptr [bp - 0xa], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 040d push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0410 push word ptr [bp - 0xc] */
  CYC(7); CALLF(fn_0000_02aa, 0x0418, SEG(0x0000));  /* 0413 lcall 0, 0x2aa */
  SP = (uint16_t)(SP + 0x4);  /* 0418 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 041b mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 041e mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xc),op_shl16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 0421 shl word ptr [bp - 0xc], 1 */
  WR16(SS,(uint16_t)(BP - 0xa),op_rcl16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 0424 rcl word ptr [bp - 0xa] */
  CYC(6); goto L_04bb;  /* 0427 jmp 0x4bb */
 L_042a:
  op_sub16(RD16(SS,(uint16_t)(BP - 0xe)), 0x0);  /* 042a cmp word ptr [bp - 0xe], 0 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_047b; }  /* 042e jg 0x47b */
  CYC(1); if ((SF!=OF)) { goto L_0438; }  /* 0430 jl 0x438 */
  /* 0432 cmp word ptr [bp - 0x10], 0x10  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x10)) >= 0x10) { goto L_047b; }  /* 0436 jae 0x47b */
 L_0438:
  CX = 0x4;  /* 0438 mov cx, 4 */
  CYC(1);
 L_043b:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 043b shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 043e rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_043b; }  /* 0441 loop 0x43b */
  CL = 0x1c;  /* 0443 mov cl, 0x1c */
  CYC(1);
 L_0445:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 0445 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 0448 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_0445; }  /* 044b loop 0x445 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 044d mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0450 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 0453 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 0456 or word ptr [bp - 0xa], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0459 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 045c push word ptr [bp - 0xc] */
  CYC(7); CALLF(fn_0000_02aa, 0x0464, SEG(0x0000));  /* 045f lcall 0, 0x2aa */
  SP = (uint16_t)(SP + 0x4);  /* 0464 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0467 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 046a mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xc),op_shl16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 046d shl word ptr [bp - 0xc], 1 */
  WR16(SS,(uint16_t)(BP - 0xa),op_rcl16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 0470 rcl word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),op_shl16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 0473 shl word ptr [bp - 0xc], 1 */
  WR16(SS,(uint16_t)(BP - 0xa),op_rcl16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 0476 rcl word ptr [bp - 0xa] */
  CYC(8); goto L_04bb;  /* 0479 jmp 0x4bb */
 L_047b:
  CX = 0x10;  /* 047b mov cx, 0x10 */
  CYC(1);
 L_047e:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 047e shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 0481 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_047e; }  /* 0484 loop 0x47e */
  CL = 0x10;  /* 0486 mov cl, 0x10 */
  CYC(1);
 L_0488:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 0488 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 048b rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_0488; }  /* 048e loop 0x488 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0490 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0493 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 0496 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 0499 or word ptr [bp - 0xa], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 049c push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 049f push word ptr [bp - 0xc] */
  CYC(7); CALLF(fn_0000_02aa, 0x04a7, SEG(0x0000));  /* 04a2 lcall 0, 0x2aa */
  SP = (uint16_t)(SP + 0x4);  /* 04a7 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 04aa mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 04ad mov word ptr [bp - 0xc], ax */
  CX = 0x8;  /* 04b0 mov cx, 8 */
  CYC(4);
 L_04b3:
  WR16(SS,(uint16_t)(BP - 0xc),op_shl16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 04b3 shl word ptr [bp - 0xc], 1 */
  WR16(SS,(uint16_t)(BP - 0xa),op_rcl16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 04b6 rcl word ptr [bp - 0xa] */
  CYC(3); if (--CX) { POLL(); goto L_04b3; }  /* 04b9 loop 0x4b3 */
 L_04bb:
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 04bb mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 04be mov ax, word ptr [bp - 0xc] */
  DI = POP();  /* 04c1 pop di */
  SI = POP();  /* 04c2 pop si */
  SP = BP;  /* 04c3 mov sp, bp */
  BP = POP();  /* 04c5 pop bp */
  CYC(7); RETF();  /* 04c6 retf  */
}

void fn_0000_04c7(void) {
  FN_ENTER(0x000004c7u);
  PUSH(BP);  /* 04c7 push bp */
  BP = SP;  /* 04c8 mov bp, sp */
  SP = (uint16_t)(SP - 0x30);  /* 04ca sub sp, 0x30 */
  PUSH(SI);  /* 04cd push si */
  PUSH(DI);  /* 04ce push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 04cf les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 04d2 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 04d6 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 04d9 mov word ptr [bp - 0x2e], dx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 04dc mov word ptr [bp - 0x30], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 04df les bx, ptr [bp + 0xa] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 04e2 mov cx, word ptr es:[bx + 2] */
  BX = RD16(ES,BX);  /* 04e6 mov bx, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x2a),CX);  /* 04e9 mov word ptr [bp - 0x2a], cx */
  WR16(SS,(uint16_t)(BP - 0x2c),BX);  /* 04ec mov word ptr [bp - 0x2c], bx */
  DX = op_or16(DX, DX);  /* 04ef or dx, dx */
  CYC(17); if ((!ZF&&SF==OF)) { goto L_050d; }  /* 04f1 jg 0x50d */
  CYC(1); if ((SF!=OF)) { goto L_04f9; }  /* 04f3 jl 0x4f9 */
  AX = op_or16(AX, AX);  /* 04f5 or ax, ax */
  CYC(2); if (!CF) { goto L_050d; }  /* 04f7 jae 0x50d */
 L_04f9:
  DX = (uint16_t)(-DX);  /* 04f9 neg dx */
  AX = op_neg16(AX);  /* 04fb neg ax */
  DX = op_sbb16(DX, 0x0);  /* 04fd sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 0500 mov word ptr [bp - 0x2e], dx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 0503 mov word ptr [bp - 0x30], ax */
  WR16(SS,(uint16_t)(BP - 0x24),0xffff);  /* 0506 mov word ptr [bp - 0x24], 0xffff */
  CYC(7); goto L_0512;  /* 050b jmp 0x512 */
 L_050d:
  WR16(SS,(uint16_t)(BP - 0x24),0x0);  /* 050d mov word ptr [bp - 0x24], 0 */
  CYC(1);
 L_0512:
  DX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0512 mov dx, word ptr [bp - 0x2a] */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 0515 mov ax, word ptr [bp - 0x2c] */
  DX = op_or16(DX, DX);  /* 0518 or dx, dx */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0536; }  /* 051a jg 0x536 */
  CYC(1); if ((SF!=OF)) { goto L_0522; }  /* 051c jl 0x522 */
  AX = op_or16(AX, AX);  /* 051e or ax, ax */
  CYC(2); if (!CF) { goto L_0536; }  /* 0520 jae 0x536 */
 L_0522:
  DX = (uint16_t)(-DX);  /* 0522 neg dx */
  AX = op_neg16(AX);  /* 0524 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 0526 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x2a),DX);  /* 0529 mov word ptr [bp - 0x2a], dx */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 052c mov word ptr [bp - 0x2c], ax */
  WR16(SS,(uint16_t)(BP - 0x22),0xffff);  /* 052f mov word ptr [bp - 0x22], 0xffff */
  CYC(7); goto L_053b;  /* 0534 jmp 0x53b */
 L_0536:
  WR16(SS,(uint16_t)(BP - 0x22),0x0);  /* 0536 mov word ptr [bp - 0x22], 0 */
  CYC(1);
 L_053b:
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 053b mov ax, word ptr [bp - 0x2e] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x30)));  /* 053e or ax, word ptr [bp - 0x30] */
  CYC(3); if (!ZF) { goto L_0579; }  /* 0541 jne 0x579 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0543 les bx, ptr [bp + 6] */
  WR16(ES,BX,0x0);  /* 0546 mov word ptr es:[bx], 0 */
  WR16(ES,(uint16_t)(BX + 0x2),0x0);  /* 054b mov word ptr es:[bx + 2], 0 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x22)), 0x0);  /* 0551 cmp word ptr [bp - 0x22], 0 */
  CYC(5); if (ZF) { goto L_0568; }  /* 0555 je 0x568 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0557 les bx, ptr [bp + 0xa] */
  WR16(ES,BX,0x0);  /* 055a mov word ptr es:[bx], 0 */
  WR16(ES,(uint16_t)(BX + 0x2),0xffff);  /* 055f mov word ptr es:[bx + 2], 0xffff */
  CYC(4); goto L_0784;  /* 0565 jmp 0x784 */
 L_0568:
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0568 les bx, ptr [bp + 0xa] */
  WR16(ES,BX,0x0);  /* 056b mov word ptr es:[bx], 0 */
  WR16(ES,(uint16_t)(BX + 0x2),0x1);  /* 0570 mov word ptr es:[bx + 2], 1 */
  CYC(4); goto L_0784;  /* 0576 jmp 0x784 */
 L_0579:
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0579 mov ax, word ptr [bp - 0x2a] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x2c)));  /* 057c or ax, word ptr [bp - 0x2c] */
  CYC(3); if (!ZF) { goto L_05b7; }  /* 057f jne 0x5b7 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0581 les bx, ptr [bp + 0xa] */
  WR16(ES,BX,0x0);  /* 0584 mov word ptr es:[bx], 0 */
  WR16(ES,(uint16_t)(BX + 0x2),0x0);  /* 0589 mov word ptr es:[bx + 2], 0 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x24)), 0x0);  /* 058f cmp word ptr [bp - 0x24], 0 */
  CYC(5); if (ZF) { goto L_05a6; }  /* 0593 je 0x5a6 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0595 les bx, ptr [bp + 6] */
  WR16(ES,BX,0x0);  /* 0598 mov word ptr es:[bx], 0 */
  WR16(ES,(uint16_t)(BX + 0x2),0xffff);  /* 059d mov word ptr es:[bx + 2], 0xffff */
  CYC(4); goto L_0784;  /* 05a3 jmp 0x784 */
 L_05a6:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05a6 les bx, ptr [bp + 6] */
  WR16(ES,BX,0x0);  /* 05a9 mov word ptr es:[bx], 0 */
  WR16(ES,(uint16_t)(BX + 0x2),0x1);  /* 05ae mov word ptr es:[bx + 2], 1 */
  CYC(4); goto L_0784;  /* 05b4 jmp 0x784 */
 L_05b7:
  DX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 05b7 mov dx, word ptr [bp - 0x2e] */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 05ba mov ax, word ptr [bp - 0x30] */
  AX = 0;  /* 05bd xor ax, ax */
  DX = (uint16_t)(DX & 0x4000);  /* 05bf and dx, 0x4000 */
  DX = op_or16(DX, AX);  /* 05c3 or dx, ax */
  CYC(6); if (!ZF) { goto L_05f3; }  /* 05c5 jne 0x5f3 */
 L_05c7:
  DX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 05c7 mov dx, word ptr [bp - 0x2a] */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 05ca mov ax, word ptr [bp - 0x2c] */
  AX = 0;  /* 05cd xor ax, ax */
  DX = (uint16_t)(DX & 0x4000);  /* 05cf and dx, 0x4000 */
  DX = op_or16(DX, AX);  /* 05d3 or dx, ax */
  CYC(6); if (!ZF) { goto L_05f3; }  /* 05d5 jne 0x5f3 */
  WR16(SS,(uint16_t)(BP - 0x30),op_shl16(RD16(SS,(uint16_t)(BP - 0x30)), 1));  /* 05d7 shl word ptr [bp - 0x30], 1 */
  WR16(SS,(uint16_t)(BP - 0x2e),op_rcl16(RD16(SS,(uint16_t)(BP - 0x2e)), 1));  /* 05da rcl word ptr [bp - 0x2e] */
  DX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 05dd mov dx, word ptr [bp - 0x2e] */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 05e0 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x2c),op_shl16(RD16(SS,(uint16_t)(BP - 0x2c)), 1));  /* 05e3 shl word ptr [bp - 0x2c], 1 */
  WR16(SS,(uint16_t)(BP - 0x2a),op_rcl16(RD16(SS,(uint16_t)(BP - 0x2a)), 1));  /* 05e6 rcl word ptr [bp - 0x2a] */
  AX = 0;  /* 05e9 xor ax, ax */
  DX = (uint16_t)(DX & 0x4000);  /* 05eb and dx, 0x4000 */
  DX = op_or16(DX, AX);  /* 05ef or dx, ax */
  CYC(10); if (ZF) { POLL(); goto L_05c7; }  /* 05f1 je 0x5c7 */
 L_05f3:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 05f3 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 05f6 push word ptr [bp - 0x30] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 05f9 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 05fc push word ptr [bp - 0x30] */
  CYC(5); CALLF(fn_1052_0004, 0x0604, SEG(0x0000));  /* 05ff lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 0604 add sp, 8 */
  CX = DX;  /* 0607 mov cx, dx */
  SI = AX;  /* 0609 mov si, ax */
  AX = SS;  /* 060b mov ax, ss */
  ES = AX;  /* 060d mov es, ax */
  DI = (uint16_t)(BP - 0x20);  /* 060f lea di, [bp - 0x20] */
  PUSH(DS);  /* 0612 push ds */
  DS = CX;  /* 0613 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0615 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0616 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0617 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0618 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0619 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 061a push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 061d push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0620 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0623 push word ptr [bp - 0x2c] */
  CYC(6); CALLF(fn_1052_0004, 0x062b, SEG(0x0000));  /* 0626 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 062b add sp, 8 */
  CX = DX;  /* 062e mov cx, dx */
  SI = AX;  /* 0630 mov si, ax */
  AX = SS;  /* 0632 mov ax, ss */
  ES = AX;  /* 0634 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 0636 lea di, [bp - 8] */
  PUSH(DS);  /* 0639 push ds */
  DS = CX;  /* 063a mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 063c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 063d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 063e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 063f movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0640 pop ds */
  CX = SS;  /* 0641 mov cx, ss */
  SI = (uint16_t)(BP - 0x8);  /* 0643 lea si, [bp - 8] */
  AX = SS;  /* 0646 mov ax, ss */
  ES = AX;  /* 0648 mov es, ax */
  DI = (uint16_t)(BP - 0x18);  /* 064a lea di, [bp - 0x18] */
  PUSH(DS);  /* 064d push ds */
  DS = CX;  /* 064e mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0650 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0651 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0652 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0653 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0654 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0655 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0658 push word ptr [bp - 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 065b push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 065e push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0661 push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 0664 push word ptr [bp - 0x1c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0667 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 066a push word ptr [bp - 0x20] */
  CYC(10); CALLF(fn_105e_0000, 0x0672, SEG(0x0000));  /* 066d lcall 0x105e, 0 */
  SP = op_add16(SP, 0x10);  /* 0672 add sp, 0x10 */
  CX = DX;  /* 0675 mov cx, dx */
  SI = AX;  /* 0677 mov si, ax */
  AX = SS;  /* 0679 mov ax, ss */
  ES = AX;  /* 067b mov es, ax */
  DI = (uint16_t)(BP - 0x18);  /* 067d lea di, [bp - 0x18] */
  PUSH(DS);  /* 0680 push ds */
  DS = CX;  /* 0681 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0683 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0684 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0685 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0686 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0687 pop ds */
  DX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0688 mov dx, word ptr [bp - 0x16] */
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 068b mov ax, word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 068e mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 0691 mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 0694 push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 0697 push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 069a push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 069d push word ptr [bp - 0x1c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 06a0 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 06a3 push word ptr [bp - 0x20] */
  CYC(12); CALLF(fn_1052_003a, 0x06ab, SEG(0x0000));  /* 06a6 lcall 0x1052, 0x3a */
  SP = op_add16(SP, 0xc);  /* 06ab add sp, 0xc */
  CX = DX;  /* 06ae mov cx, dx */
  SI = AX;  /* 06b0 mov si, ax */
  AX = SS;  /* 06b2 mov ax, ss */
  ES = AX;  /* 06b4 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 06b6 lea di, [bp - 0x10] */
  PUSH(DS);  /* 06b9 push ds */
  DS = CX;  /* 06ba mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 06bc movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 06bd movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 06be movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 06bf movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 06c0 pop ds */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 06c1 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 06c4 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 06c7 mov word ptr [bp - 0x2e], dx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 06ca mov word ptr [bp - 0x30], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 06cd push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 06d0 push word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 06d3 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 06d6 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 06d9 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 06dc push word ptr [bp - 8] */
  CYC(12); CALLF(fn_1052_003a, 0x06e4, SEG(0x0000));  /* 06df lcall 0x1052, 0x3a */
  SP = (uint16_t)(SP + 0xc);  /* 06e4 add sp, 0xc */
  CX = DX;  /* 06e7 mov cx, dx */
  SI = AX;  /* 06e9 mov si, ax */
  AX = SS;  /* 06eb mov ax, ss */
  ES = AX;  /* 06ed mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 06ef lea di, [bp - 0x10] */
  PUSH(DS);  /* 06f2 push ds */
  DS = CX;  /* 06f3 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 06f5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 06f6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 06f7 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 06f8 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 06f9 pop ds */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 06fa mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 06fd mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2a),DX);  /* 0700 mov word ptr [bp - 0x2a], dx */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 0703 mov word ptr [bp - 0x2c], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x24)), 0x0);  /* 0706 cmp word ptr [bp - 0x24], 0 */
  CYC(7); if (ZF) { goto L_072d; }  /* 070a je 0x72d */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 070c push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 070f push word ptr [bp - 0x30] */
  CYC(3); CALLF(fn_0000_02aa, 0x0717, SEG(0x0000));  /* 0712 lcall 0, 0x2aa */
  SP = (uint16_t)(SP + 0x4);  /* 0717 add sp, 4 */
  DX = (uint16_t)(-DX);  /* 071a neg dx */
  AX = op_neg16(AX);  /* 071c neg ax */
  DX = op_sbb16(DX, 0x0);  /* 071e sbb dx, 0 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0721 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0724 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0728 mov word ptr es:[bx], ax */
  CYC(8); goto L_0745;  /* 072b jmp 0x745 */
 L_072d:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 072d push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 0730 push word ptr [bp - 0x30] */
  CYC(3); CALLF(fn_0000_02aa, 0x0738, SEG(0x0000));  /* 0733 lcall 0, 0x2aa */
  SP = (uint16_t)(SP + 0x4);  /* 0738 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 073b les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 073e mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0742 mov word ptr es:[bx], ax */
  CYC(4);
 L_0745:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x22)), 0x0);  /* 0745 cmp word ptr [bp - 0x22], 0 */
  CYC(2); if (ZF) { goto L_076c; }  /* 0749 je 0x76c */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 074b push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 074e push word ptr [bp - 0x2c] */
  CYC(3); CALLF(fn_0000_02aa, 0x0756, SEG(0x0000));  /* 0751 lcall 0, 0x2aa */
  SP = (uint16_t)(SP + 0x4);  /* 0756 add sp, 4 */
  DX = (uint16_t)(-DX);  /* 0759 neg dx */
  AX = op_neg16(AX);  /* 075b neg ax */
  DX = op_sbb16(DX, 0x0);  /* 075d sbb dx, 0 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0760 les bx, ptr [bp + 0xa] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0763 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0767 mov word ptr es:[bx], ax */
  CYC(8); goto L_0784;  /* 076a jmp 0x784 */
 L_076c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 076c push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 076f push word ptr [bp - 0x2c] */
  CYC(3); CALLF(fn_0000_02aa, 0x0777, SEG(0x0000));  /* 0772 lcall 0, 0x2aa */
  SP = op_add16(SP, 0x4);  /* 0777 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 077a les bx, ptr [bp + 0xa] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 077d mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0781 mov word ptr es:[bx], ax */
  CYC(4);
 L_0784:
  DI = POP();  /* 0784 pop di */
  SI = POP();  /* 0785 pop si */
  SP = BP;  /* 0786 mov sp, bp */
  BP = POP();  /* 0788 pop bp */
  CYC(5); RETF();  /* 0789 retf  */
}

void fn_0000_078a(void) {
  FN_ENTER(0x0000078au);
  PUSH(BP);  /* 078a push bp */
  BP = SP;  /* 078b mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 078d sub sp, 4 */
  PUSH(SI);  /* 0790 push si */
  PUSH(DI);  /* 0791 push di */
  SI = 0;  /* 0792 xor si, si */
  op_sub16(RD16(DS,0xa078), 0x0);  /* 0794 cmp word ptr [0xa078], 0 */
  CYC(8); if ((ZF||SF!=OF)) { goto L_0808; }  /* 0799 jle 0x808 */
  DI = 0xa07a;  /* 079b mov di, 0xa07a */
  CYC(1);
 L_079e:
  AX = DI;  /* 079e mov ax, di */
  CX = DS;  /* 07a0 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 07a2 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 07a5 mov word ptr [bp - 4], ax */
  ES = CX;  /* 07a8 mov es, cx */
  BX = AX;  /* 07aa mov bx, ax */
  /* 07ac cmp word ptr es:[bx], 0  -- folded into the jump below */
  CYC(8); if (RD16(ES,BX) != 0x0) { goto L_07fe; }  /* 07b0 jne 0x7fe */
  DX = RD16(ES,(uint16_t)(BX + 0x16));  /* 07b2 mov dx, word ptr es:[bx + 0x16] */
  WR16(ES,(uint16_t)(BX + 0x12),DX);  /* 07b6 mov word ptr es:[bx + 0x12], dx */
  DX = RD16(ES,(uint16_t)(BX + 0x18));  /* 07ba mov dx, word ptr es:[bx + 0x18] */
  WR16(ES,(uint16_t)(BX + 0x14),DX);  /* 07be mov word ptr es:[bx + 0x14], dx */
  DX = RD16(ES,(uint16_t)(BX + 0x4));  /* 07c2 mov dx, word ptr es:[bx + 4] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 07c6 mov ax, word ptr es:[bx + 2] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + 0xa)));  /* 07ca add ax, word ptr es:[bx + 0xa] */
  DX = op_adc16(DX, RD16(ES,(uint16_t)(BX + 0xc)));  /* 07ce adc dx, word ptr es:[bx + 0xc] */
  AX = DX;  /* 07d2 mov ax, dx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 07d4 cdq  */
  WR16(ES,(uint16_t)(BX + 0x16),AX);  /* 07d5 mov word ptr es:[bx + 0x16], ax */
  DX = RD16(ES,(uint16_t)(BX + 0x8));  /* 07d9 mov dx, word ptr es:[bx + 8] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 07dd mov ax, word ptr es:[bx + 6] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + 0xe)));  /* 07e1 add ax, word ptr es:[bx + 0xe] */
  DX = op_adc16(DX, RD16(ES,(uint16_t)(BX + 0x10)));  /* 07e5 adc dx, word ptr es:[bx + 0x10] */
  AX = DX;  /* 07e9 mov ax, dx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 07eb cdq  */
  WR16(ES,(uint16_t)(BX + 0x18),AX);  /* 07ec mov word ptr es:[bx + 0x18], ax */
  /* 07f0 cmp ax, word ptr [0xa070]  -- folded into the jump below */
  CYC(20); if ((int16_t)AX < (int16_t)RD16(DS,0xa070)) { goto L_07fe; }  /* 07f4 jl 0x7fe */
  DX = RD16(DS,0xa070);  /* 07f6 mov dx, word ptr [0xa070] */
  WR16(ES,(uint16_t)(BX + 0x18),DX);  /* 07fa mov word ptr es:[bx + 0x18], dx */
  CYC(2);
 L_07fe:
  DI = (uint16_t)(DI + 0x4a);  /* 07fe add di, 0x4a */
  SI = (uint16_t)(SI + 1);  /* 0801 inc si */
  op_sub16(SI, RD16(DS,0xa078));  /* 0802 cmp si, word ptr [0xa078] */
  CYC(4); if ((SF!=OF)) { POLL(); goto L_079e; }  /* 0806 jl 0x79e */
 L_0808:
  DI = POP();  /* 0808 pop di */
  SI = POP();  /* 0809 pop si */
  SP = BP;  /* 080a mov sp, bp */
  BP = POP();  /* 080c pop bp */
  CYC(5); RETF();  /* 080d retf  */
}

void fn_0000_080e(void) {
  FN_ENTER(0x0000080eu);
  PUSH(BP);  /* 080e push bp */
  BP = SP;  /* 080f mov bp, sp */
  PUSH(SI);  /* 0811 push si */
  CX = 0;  /* 0812 xor cx, cx */
  op_sub16(RD16(DS,0xa078), 0x0);  /* 0814 cmp word ptr [0xa078], 0 */
  CYC(6); if ((ZF||SF!=OF)) { goto L_0861; }  /* 0819 jle 0x861 */
  SI = 0xa07a;  /* 081b mov si, 0xa07a */
  CYC(1);
 L_081e:
  AX = RD16(DS,0xa05e);  /* 081e mov ax, word ptr [0xa05e] */
  WR16(DS,(uint16_t)(SI + 0x16),AX);  /* 0821 mov word ptr [si + 0x16], ax */
  AX = RD16(DS,0xa070);  /* 0824 mov ax, word ptr [0xa070] */
  WR16(DS,(uint16_t)(SI + 0x18),AX);  /* 0827 mov word ptr [si + 0x18], ax */
  AX = RD16(DS,0xa05e);  /* 082a mov ax, word ptr [0xa05e] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 082d cdq  */
  DX = AX;  /* 082e mov dx, ax */
  AX = 0;  /* 0830 xor ax, ax */
  WR16(DS,(uint16_t)(SI + 0x4),DX);  /* 0832 mov word ptr [si + 4], dx */
  WR16(DS,(uint16_t)(SI + 0x2),AX);  /* 0835 mov word ptr [si + 2], ax */
  AX = RD16(DS,0xa070);  /* 0838 mov ax, word ptr [0xa070] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 083b cdq  */
  DX = AX;  /* 083c mov dx, ax */
  AX = 0;  /* 083e xor ax, ax */
  WR16(DS,(uint16_t)(SI + 0x8),DX);  /* 0840 mov word ptr [si + 8], dx */
  WR16(DS,(uint16_t)(SI + 0x6),AX);  /* 0843 mov word ptr [si + 6], ax */
  AX = 0;  /* 0846 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0848 cdq  */
  WR16(DS,(uint16_t)(SI + 0xc),DX);  /* 0849 mov word ptr [si + 0xc], dx */
  WR16(DS,(uint16_t)(SI + 0xa),AX);  /* 084c mov word ptr [si + 0xa], ax */
  WR16(DS,(uint16_t)(SI + 0x10),DX);  /* 084f mov word ptr [si + 0x10], dx */
  WR16(DS,(uint16_t)(SI + 0xe),AX);  /* 0852 mov word ptr [si + 0xe], ax */
  WR16(DS,SI,AX);  /* 0855 mov word ptr [si], ax */
  SI = (uint16_t)(SI + 0x4a);  /* 0857 add si, 0x4a */
  CX = (uint16_t)(CX + 1);  /* 085a inc cx */
  op_sub16(CX, RD16(DS,0xa078));  /* 085b cmp cx, word ptr [0xa078] */
  CYC(27); if ((SF!=OF)) { POLL(); goto L_081e; }  /* 085f jl 0x81e */
 L_0861:
  SI = POP();  /* 0861 pop si */
  BP = POP();  /* 0862 pop bp */
  CYC(3); RETF();  /* 0863 retf  */
}

void fn_0000_0864(void) {
  FN_ENTER(0x00000864u);
  PUSH(BP);  /* 0864 push bp */
  BP = SP;  /* 0865 mov bp, sp */
  SP = (uint16_t)(SP - 0x6a);  /* 0867 sub sp, 0x6a */
  PUSH(SI);  /* 086a push si */
  PUSH(DI);  /* 086b push di */
  op_sub16(RD16(DS,0xa078), 0x0);  /* 086c cmp word ptr [0xa078], 0 */
  CYC(7); if ((!ZF&&SF==OF)) { goto L_0876; }  /* 0871 jg 0x876 */
  CYC(1); goto L_1276;  /* 0873 jmp 0x1276 */
 L_0876:
  WR16(SS,(uint16_t)(BP - 0x6),0x1);  /* 0876 mov word ptr [bp - 6], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),0xa07a);  /* 087b mov word ptr [bp - 4], 0xa07a */
  WR16(SS,(uint16_t)(BP - 0x2),0xa0c4);  /* 0880 mov word ptr [bp - 2], 0xa0c4 */
  CYC(3);
 L_0885:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0885 mov ax, word ptr [bp - 4] */
  CX = DS;  /* 0888 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x66),CX);  /* 088a mov word ptr [bp - 0x66], cx */
  WR16(SS,(uint16_t)(BP - 0x68),AX);  /* 088d mov word ptr [bp - 0x68], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0890 mov dx, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x6a),DX);  /* 0893 mov word ptr [bp - 0x6a], dx */
  /* 0896 cmp dx, word ptr [0xa078]  -- folded into the jump below */
  CYC(8); if ((int16_t)DX < (int16_t)RD16(DS,0xa078)) { goto L_089f; }  /* 089a jl 0x89f */
  CYC(1); goto L_125e;  /* 089c jmp 0x125e */
 L_089f:
  AX = (uint16_t)(AX + 0x16);  /* 089f add ax, 0x16 */
  WR16(SS,(uint16_t)(BP - 0x16),CX);  /* 08a2 mov word ptr [bp - 0x16], cx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 08a5 mov word ptr [bp - 0x18], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x66));  /* 08a8 mov dx, word ptr [bp - 0x66] */
  AX = RD16(SS,(uint16_t)(BP - 0x68));  /* 08ab mov ax, word ptr [bp - 0x68] */
  AX = (uint16_t)(AX + 0x18);  /* 08ae add ax, 0x18 */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 08b1 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 08b4 mov word ptr [bp - 0x14], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x66));  /* 08b7 mov dx, word ptr [bp - 0x66] */
  AX = RD16(SS,(uint16_t)(BP - 0x68));  /* 08ba mov ax, word ptr [bp - 0x68] */
  AX = (uint16_t)(AX + 0xa);  /* 08bd add ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 08c0 mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 08c3 mov word ptr [bp - 0x10], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x66));  /* 08c6 mov dx, word ptr [bp - 0x66] */
  AX = RD16(SS,(uint16_t)(BP - 0x68));  /* 08c9 mov ax, word ptr [bp - 0x68] */
  AX = (uint16_t)(AX + 0xe);  /* 08cc add ax, 0xe */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 08cf mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 08d2 mov word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 08d5 mov ax, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 08d8 mov word ptr [bp - 8], ax */
  CYC(20);
 L_08db:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 08db mov ax, word ptr [bp - 8] */
  CX = DS;  /* 08de mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x62),CX);  /* 08e0 mov word ptr [bp - 0x62], cx */
  WR16(SS,(uint16_t)(BP - 0x64),AX);  /* 08e3 mov word ptr [bp - 0x64], ax */
  ES = CX;  /* 08e6 mov es, cx */
  BX = AX;  /* 08e8 mov bx, ax */
  AX = RD16(ES,(uint16_t)(BX + 0x16));  /* 08ea mov ax, word ptr es:[bx + 0x16] */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 08ee les si, ptr [bp - 0x18] */
  AX = (uint16_t)(AX - RD16(ES,SI));  /* 08f1 sub ax, word ptr es:[si] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 08f4 cdq  */
  WR16(SS,(uint16_t)(BP - 0x5e),DX);  /* 08f5 mov word ptr [bp - 0x5e], dx */
  WR16(SS,(uint16_t)(BP - 0x60),AX);  /* 08f8 mov word ptr [bp - 0x60], ax */
  ES = CX;  /* 08fb mov es, cx */
  SI = BX;  /* 08fd mov si, bx */
  AX = RD16(ES,(uint16_t)(SI + 0x18));  /* 08ff mov ax, word ptr es:[si + 0x18] */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0903 les bx, ptr [bp - 0x14] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0906 sub ax, word ptr es:[bx] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0909 cdq  */
  WR16(SS,(uint16_t)(BP - 0x5a),DX);  /* 090a mov word ptr [bp - 0x5a], dx */
  WR16(SS,(uint16_t)(BP - 0x5c),AX);  /* 090d mov word ptr [bp - 0x5c], ax */
  op_sub16(RD16(DS,0x0216), 0x1);  /* 0910 cmp word ptr [0x216], 1 */
  CYC(22); if (!ZF) { goto L_091d; }  /* 0915 jne 0x91d */
  WR16(DS,0x0216,0x0);  /* 0917 mov word ptr [0x216], 0 */
  CYC(1);
 L_091d:
  PUSH(RD16(SS,(uint16_t)(BP - 0x5e)));  /* 091d push word ptr [bp - 0x5e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x60)));  /* 0920 push word ptr [bp - 0x60] */
  CYC(3); CALLF(fn_1061_0018, 0x0928, SEG(0x0000));  /* 0923 lcall 0x1061, 0x18 */
  SP = (uint16_t)(SP + 0x4);  /* 0928 add sp, 4 */
  BX = 0x28;  /* 092b mov bx, 0x28 */
  CX = 0;  /* 092e xor cx, cx */
  op_sub16(DX, CX);  /* 0930 cmp dx, cx */
  CYC(5); if ((!ZF&&SF==OF)) { goto L_095d; }  /* 0932 jg 0x95d */
  CYC(1); if ((SF!=OF)) { goto L_093a; }  /* 0934 jl 0x93a */
  op_sub16(AX, BX);  /* 0936 cmp ax, bx */
  CYC(2); if (!CF) { goto L_095d; }  /* 0938 jae 0x95d */
 L_093a:
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 093a push word ptr [bp - 0x5a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5c)));  /* 093d push word ptr [bp - 0x5c] */
  CYC(3); CALLF(fn_1061_0018, 0x0945, SEG(0x0000));  /* 0940 lcall 0x1061, 0x18 */
  SP = (uint16_t)(SP + 0x4);  /* 0945 add sp, 4 */
  BX = 0x28;  /* 0948 mov bx, 0x28 */
  CX = 0;  /* 094b xor cx, cx */
  op_sub16(DX, CX);  /* 094d cmp dx, cx */
  CYC(5); if ((!ZF&&SF==OF)) { goto L_095d; }  /* 094f jg 0x95d */
  CYC(1); if ((SF!=OF)) { goto L_0957; }  /* 0951 jl 0x957 */
  /* 0953 cmp ax, bx  -- folded into the jump below */
  CYC(2); if (AX >= BX) { goto L_095d; }  /* 0955 jae 0x95d */
 L_0957:
  WR16(DS,0x0216,0x1);  /* 0957 mov word ptr [0x216], 1 */
  CYC(1);
 L_095d:
  WR16(SS,(uint16_t)(BP - 0x5e),op_sar16(RD16(SS,(uint16_t)(BP - 0x5e)), 1));  /* 095d sar word ptr [bp - 0x5e], 1 */
  WR16(SS,(uint16_t)(BP - 0x60),op_rcr16(RD16(SS,(uint16_t)(BP - 0x60)), 1));  /* 0960 rcr word ptr [bp - 0x60], 1 */
  DX = RD16(SS,(uint16_t)(BP - 0x5e));  /* 0963 mov dx, word ptr [bp - 0x5e] */
  AX = RD16(SS,(uint16_t)(BP - 0x60));  /* 0966 mov ax, word ptr [bp - 0x60] */
  WR16(SS,(uint16_t)(BP - 0x5a),op_sar16(RD16(SS,(uint16_t)(BP - 0x5a)), 1));  /* 0969 sar word ptr [bp - 0x5a], 1 */
  WR16(SS,(uint16_t)(BP - 0x5c),op_rcr16(RD16(SS,(uint16_t)(BP - 0x5c)), 1));  /* 096c rcr word ptr [bp - 0x5c], 1 */
  CX = RD16(SS,(uint16_t)(BP - 0x5a));  /* 096f mov cx, word ptr [bp - 0x5a] */
  BX = RD16(SS,(uint16_t)(BP - 0x5c));  /* 0972 mov bx, word ptr [bp - 0x5c] */
  PUSH(DX);  /* 0975 push dx */
  PUSH(AX);  /* 0976 push ax */
  CYC(11); CALLF(fn_1061_0018, 0x097c, SEG(0x0000));  /* 0977 lcall 0x1061, 0x18 */
  SP = (uint16_t)(SP + 0x4);  /* 097c add sp, 4 */
  SI = AX;  /* 097f mov si, ax */
  PUSH(DX);  /* 0981 push dx */
  AX = RD16(DS,0xa06a);  /* 0982 mov ax, word ptr [0xa06a] */
  AX = (uint16_t)(AX + 1);  /* 0985 inc ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0986 cdq  */
  CX = DX;  /* 0987 mov cx, dx */
  BX = AX;  /* 0989 mov bx, ax */
  DX = POP();  /* 098b pop dx */
  AX = SI;  /* 098c mov ax, si */
  op_sub16(DX, CX);  /* 098e cmp dx, cx */
  CYC(12); if ((ZF||SF!=OF)) { goto L_0995; }  /* 0990 jle 0x995 */
  CYC(1); goto L_124b;  /* 0992 jmp 0x124b */
 L_0995:
  CYC(1); if ((SF!=OF)) { goto L_099e; }  /* 0995 jl 0x99e */
  op_sub16(AX, BX);  /* 0997 cmp ax, bx */
  CYC(2); if ((CF||ZF)) { goto L_099e; }  /* 0999 jbe 0x99e */
  CYC(1); goto L_124b;  /* 099b jmp 0x124b */
 L_099e:
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 099e push word ptr [bp - 0x5a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5c)));  /* 09a1 push word ptr [bp - 0x5c] */
  CYC(3); CALLF(fn_1061_0018, 0x09a9, SEG(0x0000));  /* 09a4 lcall 0x1061, 0x18 */
  SP = (uint16_t)(SP + 0x4);  /* 09a9 add sp, 4 */
  SI = AX;  /* 09ac mov si, ax */
  PUSH(DX);  /* 09ae push dx */
  AX = RD16(DS,0xa06a);  /* 09af mov ax, word ptr [0xa06a] */
  AX = (uint16_t)(AX + 1);  /* 09b2 inc ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 09b3 cdq  */
  CX = DX;  /* 09b4 mov cx, dx */
  BX = AX;  /* 09b6 mov bx, ax */
  DX = POP();  /* 09b8 pop dx */
  AX = SI;  /* 09b9 mov ax, si */
  op_sub16(DX, CX);  /* 09bb cmp dx, cx */
  CYC(12); if ((ZF||SF!=OF)) { goto L_09c2; }  /* 09bd jle 0x9c2 */
  CYC(1); goto L_124b;  /* 09bf jmp 0x124b */
 L_09c2:
  CYC(1); if ((SF!=OF)) { goto L_09cb; }  /* 09c2 jl 0x9cb */
  op_sub16(AX, BX);  /* 09c4 cmp ax, bx */
  CYC(2); if ((CF||ZF)) { goto L_09cb; }  /* 09c6 jbe 0x9cb */
  CYC(1); goto L_124b;  /* 09c8 jmp 0x124b */
 L_09cb:
  PUSH(RD16(SS,(uint16_t)(BP - 0x5e)));  /* 09cb push word ptr [bp - 0x5e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x60)));  /* 09ce push word ptr [bp - 0x60] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5e)));  /* 09d1 push word ptr [bp - 0x5e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x60)));  /* 09d4 push word ptr [bp - 0x60] */
  CYC(5); CALLF(fn_1052_0004, 0x09dc, SEG(0x0000));  /* 09d7 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 09dc add sp, 8 */
  CX = DX;  /* 09df mov cx, dx */
  SI = AX;  /* 09e1 mov si, ax */
  AX = SS;  /* 09e3 mov ax, ss */
  ES = AX;  /* 09e5 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 09e7 lea di, [bp - 0x28] */
  PUSH(DS);  /* 09ea push ds */
  DS = CX;  /* 09eb mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 09ed movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 09ee movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 09ef movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 09f0 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 09f1 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 09f2 push word ptr [bp - 0x5a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5c)));  /* 09f5 push word ptr [bp - 0x5c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5a)));  /* 09f8 push word ptr [bp - 0x5a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x5c)));  /* 09fb push word ptr [bp - 0x5c] */
  CYC(6); CALLF(fn_1052_0004, 0x0a03, SEG(0x0000));  /* 09fe lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0a03 add sp, 8 */
  CX = DX;  /* 0a06 mov cx, dx */
  SI = AX;  /* 0a08 mov si, ax */
  AX = SS;  /* 0a0a mov ax, ss */
  ES = AX;  /* 0a0c mov es, ax */
  DI = (uint16_t)(BP - 0x20);  /* 0a0e lea di, [bp - 0x20] */
  PUSH(DS);  /* 0a11 push ds */
  DS = CX;  /* 0a12 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0a14 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0a15 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0a16 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0a17 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0a18 pop ds */
  DX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0a19 mov dx, word ptr [bp - 0x1a] */
  AX = RD16(SS,(uint16_t)(BP - 0x1c));  /* 0a1c mov ax, word ptr [bp - 0x1c] */
  WR16(SS,(uint16_t)(BP - 0x24),op_add16(RD16(SS,(uint16_t)(BP - 0x24)), AX));  /* 0a1f add word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),op_adc16(RD16(SS,(uint16_t)(BP - 0x22)), DX));  /* 0a22 adc word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0a25 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0a28 mov ax, word ptr [bp - 0x24] */
  op_sub16(DX, RD16(DS,0xa06e));  /* 0a2b cmp dx, word ptr [0xa06e] */
  CYC(9); if ((ZF||SF!=OF)) { goto L_0a34; }  /* 0a2f jle 0xa34 */
  CYC(1); goto L_124b;  /* 0a31 jmp 0x124b */
 L_0a34:
  CYC(1); if ((SF!=OF)) { goto L_0a3f; }  /* 0a34 jl 0xa3f */
  op_sub16(AX, RD16(DS,0xa06c));  /* 0a36 cmp ax, word ptr [0xa06c] */
  CYC(2); if (CF) { goto L_0a3f; }  /* 0a3a jb 0xa3f */
  CYC(1); goto L_124b;  /* 0a3c jmp 0x124b */
 L_0a3f:
  DX = RD16(SS,(uint16_t)(BP - 0x5e));  /* 0a3f mov dx, word ptr [bp - 0x5e] */
  AX = RD16(SS,(uint16_t)(BP - 0x60));  /* 0a42 mov ax, word ptr [bp - 0x60] */
  WR16(SS,(uint16_t)(BP - 0x52),DX);  /* 0a45 mov word ptr [bp - 0x52], dx */
  WR16(SS,(uint16_t)(BP - 0x54),AX);  /* 0a48 mov word ptr [bp - 0x54], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x5a));  /* 0a4b mov dx, word ptr [bp - 0x5a] */
  AX = RD16(SS,(uint16_t)(BP - 0x5c));  /* 0a4e mov ax, word ptr [bp - 0x5c] */
  WR16(SS,(uint16_t)(BP - 0x4e),DX);  /* 0a51 mov word ptr [bp - 0x4e], dx */
  WR16(SS,(uint16_t)(BP - 0x50),AX);  /* 0a54 mov word ptr [bp - 0x50], ax */
  PUSH(SS);  /* 0a57 push ss */
  AX = (uint16_t)(BP - 0x50);  /* 0a58 lea ax, [bp - 0x50] */
  PUSH(AX);  /* 0a5b push ax */
  PUSH(SS);  /* 0a5c push ss */
  AX = (uint16_t)(BP - 0x54);  /* 0a5d lea ax, [bp - 0x54] */
  PUSH(AX);  /* 0a60 push ax */
  CYC(15); CALLF(fn_0000_04c7, 0x0a66, SEG(0x0000));  /* 0a61 lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 0a66 add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a69 les bx, ptr [bp - 0x10] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0a6c mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0a70 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x46),DX);  /* 0a73 mov word ptr [bp - 0x46], dx */
  WR16(SS,(uint16_t)(BP - 0x48),AX);  /* 0a76 mov word ptr [bp - 0x48], ax */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0a79 les si, ptr [bp - 0xc] */
  CX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0a7c mov cx, word ptr es:[si + 2] */
  DI = RD16(ES,SI);  /* 0a80 mov di, word ptr es:[si] */
  WR16(SS,(uint16_t)(BP - 0x42),CX);  /* 0a83 mov word ptr [bp - 0x42], cx */
  WR16(SS,(uint16_t)(BP - 0x44),DI);  /* 0a86 mov word ptr [bp - 0x44], di */
  PUSH(CX);  /* 0a89 push cx */
  PUSH(DI);  /* 0a8a push di */
  PUSH(DX);  /* 0a8b push dx */
  PUSH(AX);  /* 0a8c push ax */
  CYC(16); CALLF(fn_0000_0320, 0x0a92, SEG(0x0000));  /* 0a8d lcall 0, 0x320 */
  SP = op_add16(SP, 0x8);  /* 0a92 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0a95 mov word ptr [bp - 0x36], dx */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0a98 mov word ptr [bp - 0x38], ax */
  PUSH(SS);  /* 0a9b push ss */
  BX = (uint16_t)(BP - 0x44);  /* 0a9c lea bx, [bp - 0x44] */
  PUSH(BX);  /* 0a9f push bx */
  PUSH(SS);  /* 0aa0 push ss */
  BX = (uint16_t)(BP - 0x48);  /* 0aa1 lea bx, [bp - 0x48] */
  PUSH(BX);  /* 0aa4 push bx */
  CYC(10); CALLF(fn_0000_04c7, 0x0aaa, SEG(0x0000));  /* 0aa5 lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 0aaa add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP - 0x64); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0aad les bx, ptr [bp - 0x64] */
  DX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0ab0 mov dx, word ptr es:[bx + 0xc] */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0ab4 mov ax, word ptr es:[bx + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x3e),DX);  /* 0ab8 mov word ptr [bp - 0x3e], dx */
  WR16(SS,(uint16_t)(BP - 0x40),AX);  /* 0abb mov word ptr [bp - 0x40], ax */
  CX = RD16(ES,(uint16_t)(BX + 0x10));  /* 0abe mov cx, word ptr es:[bx + 0x10] */
  DI = RD16(ES,(uint16_t)(BX + 0xe));  /* 0ac2 mov di, word ptr es:[bx + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x3a),CX);  /* 0ac6 mov word ptr [bp - 0x3a], cx */
  WR16(SS,(uint16_t)(BP - 0x3c),DI);  /* 0ac9 mov word ptr [bp - 0x3c], di */
  PUSH(CX);  /* 0acc push cx */
  PUSH(DI);  /* 0acd push di */
  PUSH(DX);  /* 0ace push dx */
  PUSH(AX);  /* 0acf push ax */
  CYC(15); CALLF(fn_0000_0320, 0x0ad5, SEG(0x0000));  /* 0ad0 lcall 0, 0x320 */
  SP = op_add16(SP, 0x8);  /* 0ad5 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 0ad8 mov word ptr [bp - 0x32], dx */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 0adb mov word ptr [bp - 0x34], ax */
  PUSH(SS);  /* 0ade push ss */
  AX = (uint16_t)(BP - 0x3c);  /* 0adf lea ax, [bp - 0x3c] */
  PUSH(AX);  /* 0ae2 push ax */
  PUSH(SS);  /* 0ae3 push ss */
  AX = (uint16_t)(BP - 0x40);  /* 0ae4 lea ax, [bp - 0x40] */
  PUSH(AX);  /* 0ae7 push ax */
  CYC(10); CALLF(fn_0000_04c7, 0x0aed, SEG(0x0000));  /* 0ae8 lcall 0, 0x4c7 */
  SP = (uint16_t)(SP + 0x8);  /* 0aed add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP - 0x64); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0af0 les bx, ptr [bp - 0x64] */
  op_sub16(RD16(ES,BX), 0x0);  /* 0af3 cmp word ptr es:[bx], 0 */
  CYC(4); if (!ZF) { goto L_0afc; }  /* 0af7 jne 0xafc */
  CYC(1); goto L_0d03;  /* 0af9 jmp 0xd03 */
 L_0afc:
  PUSH(RD16(SS,(uint16_t)(BP - 0x52)));  /* 0afc push word ptr [bp - 0x52] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x54)));  /* 0aff push word ptr [bp - 0x54] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x46)));  /* 0b02 push word ptr [bp - 0x46] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x48)));  /* 0b05 push word ptr [bp - 0x48] */
  CYC(5); CALLF(fn_1052_0004, 0x0b0d, SEG(0x0000));  /* 0b08 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 0b0d add sp, 8 */
  CX = DX;  /* 0b10 mov cx, dx */
  SI = AX;  /* 0b12 mov si, ax */
  AX = SS;  /* 0b14 mov ax, ss */
  ES = AX;  /* 0b16 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0b18 lea di, [bp - 0x28] */
  PUSH(DS);  /* 0b1b push ds */
  DS = CX;  /* 0b1c mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0b1e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0b1f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0b20 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0b21 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0b22 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4e)));  /* 0b23 push word ptr [bp - 0x4e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x50)));  /* 0b26 push word ptr [bp - 0x50] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x42)));  /* 0b29 push word ptr [bp - 0x42] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x44)));  /* 0b2c push word ptr [bp - 0x44] */
  CYC(6); CALLF(fn_1052_0004, 0x0b34, SEG(0x0000));  /* 0b2f lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 0b34 add sp, 8 */
  CX = DX;  /* 0b37 mov cx, dx */
  SI = AX;  /* 0b39 mov si, ax */
  AX = SS;  /* 0b3b mov ax, ss */
  ES = AX;  /* 0b3d mov es, ax */
  DI = (uint16_t)(BP - 0x30);  /* 0b3f lea di, [bp - 0x30] */
  PUSH(DS);  /* 0b42 push ds */
  DS = CX;  /* 0b43 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0b45 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0b46 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0b47 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0b48 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0b49 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 0b4a push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 0b4d push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 0b50 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 0b53 push word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0b56 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0b59 push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0b5c push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 0b5f push word ptr [bp - 0x30] */
  CYC(10); CALLF(fn_105e_0000, 0x0b67, SEG(0x0000));  /* 0b62 lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 0b67 add sp, 0x10 */
  CX = DX;  /* 0b6a mov cx, dx */
  SI = AX;  /* 0b6c mov si, ax */
  AX = SS;  /* 0b6e mov ax, ss */
  ES = AX;  /* 0b70 mov es, ax */
  DI = (uint16_t)(BP - 0x30);  /* 0b72 lea di, [bp - 0x30] */
  PUSH(DS);  /* 0b75 push ds */
  DS = CX;  /* 0b76 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0b78 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0b79 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0b7a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0b7b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0b7c pop ds */
  CX = 0x10;  /* 0b7d mov cx, 0x10 */
  CYC(2);
 L_0b80:
  WR16(SS,(uint16_t)(BP - 0x2a),op_shr16(RD16(SS,(uint16_t)(BP - 0x2a)), 1));  /* 0b80 shr word ptr [bp - 0x2a], 1 */
  WR16(SS,(uint16_t)(BP - 0x2c),op_rcr16(RD16(SS,(uint16_t)(BP - 0x2c)), 1));  /* 0b83 rcr word ptr [bp - 0x2c], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0b80; }  /* 0b86 loop 0xb80 */
  CL = 0x10;  /* 0b88 mov cl, 0x10 */
  CYC(1);
 L_0b8a:
  WR16(SS,(uint16_t)(BP - 0x30),op_shl16(RD16(SS,(uint16_t)(BP - 0x30)), 1));  /* 0b8a shl word ptr [bp - 0x30], 1 */
  WR16(SS,(uint16_t)(BP - 0x2e),op_rcl16(RD16(SS,(uint16_t)(BP - 0x2e)), 1));  /* 0b8d rcl word ptr [bp - 0x2e] */
  CYC(3); if (--CX) { POLL(); goto L_0b8a; }  /* 0b90 loop 0xb8a */
  DX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0b92 mov dx, word ptr [bp - 0x2e] */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0b95 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x2c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2c)) | AX));  /* 0b98 or word ptr [bp - 0x2c], ax */
  WR16(SS,(uint16_t)(BP - 0x2a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2a)) | DX));  /* 0b9b or word ptr [bp - 0x2a], dx */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2a)), 0x0);  /* 0b9e cmp word ptr [bp - 0x2a], 0 */
  CYC(6); if ((SF==OF)) { goto L_0ba7; }  /* 0ba2 jge 0xba7 */
  CYC(1); goto L_124b;  /* 0ba4 jmp 0x124b */
 L_0ba7:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0bb2; }  /* 0ba7 jg 0xbb2 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2c)), 0x0);  /* 0ba9 cmp word ptr [bp - 0x2c], 0 */
  CYC(2); if (!CF) { goto L_0bb2; }  /* 0bad jae 0xbb2 */
  CYC(1); goto L_124b;  /* 0baf jmp 0x124b */
 L_0bb2:
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 0bb2 push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x38)));  /* 0bb5 push word ptr [bp - 0x38] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0bb8 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0bbb push word ptr [bp - 0x2c] */
  CYC(5); CALLF(fn_1052_0004, 0x0bc3, SEG(0x0000));  /* 0bbe lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0bc3 add sp, 8 */
  CX = DX;  /* 0bc6 mov cx, dx */
  SI = AX;  /* 0bc8 mov si, ax */
  AX = SS;  /* 0bca mov ax, ss */
  ES = AX;  /* 0bcc mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0bce lea di, [bp - 0x28] */
  PUSH(DS);  /* 0bd1 push ds */
  DS = CX;  /* 0bd2 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0bd4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0bd5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0bd6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0bd7 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0bd8 pop ds */
  CX = 0x10;  /* 0bd9 mov cx, 0x10 */
  CYC(2);
 L_0bdc:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 0bdc shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 0bdf rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0bdc; }  /* 0be2 loop 0xbdc */
  CL = 0x10;  /* 0be4 mov cl, 0x10 */
  CYC(1);
 L_0be6:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 0be6 shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 0be9 rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_0be6; }  /* 0bec loop 0xbe6 */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0bee mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0bf1 mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 0bf4 or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),op_or16(RD16(SS,(uint16_t)(BP - 0x22)), DX));  /* 0bf7 or word ptr [bp - 0x22], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 0bfa push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 0bfd push word ptr [bp - 0x24] */
  PUSH(RD16(DS,0x68aa));  /* 0c00 push word ptr [0x68aa] */
  PUSH(RD16(DS,0x68a8));  /* 0c04 push word ptr [0x68a8] */
  CYC(9); CALLF(fn_1052_0004, 0x0c0d, SEG(0x0000));  /* 0c08 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0c0d add sp, 8 */
  CX = DX;  /* 0c10 mov cx, dx */
  SI = AX;  /* 0c12 mov si, ax */
  AX = SS;  /* 0c14 mov ax, ss */
  ES = AX;  /* 0c16 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0c18 lea di, [bp - 0x28] */
  PUSH(DS);  /* 0c1b push ds */
  DS = CX;  /* 0c1c mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0c1e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0c1f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0c20 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0c21 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0c22 pop ds */
  CX = 0x10;  /* 0c23 mov cx, 0x10 */
  CYC(2);
 L_0c26:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 0c26 shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 0c29 rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0c26; }  /* 0c2c loop 0xc26 */
  CL = 0x10;  /* 0c2e mov cl, 0x10 */
  CYC(1);
 L_0c30:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 0c30 shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 0c33 rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_0c30; }  /* 0c36 loop 0xc30 */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0c38 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0c3b mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 0c3e or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),op_or16(RD16(SS,(uint16_t)(BP - 0x22)), DX));  /* 0c41 or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0c44 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0c47 mov ax, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x4a),DX);  /* 0c4a mov word ptr [bp - 0x4a], dx */
  WR16(SS,(uint16_t)(BP - 0x4c),AX);  /* 0c4d mov word ptr [bp - 0x4c], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 0c50 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 0c53 push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x52)));  /* 0c56 push word ptr [bp - 0x52] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x54)));  /* 0c59 push word ptr [bp - 0x54] */
  CYC(13); CALLF(fn_1052_0004, 0x0c61, SEG(0x0000));  /* 0c5c lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0c61 add sp, 8 */
  CX = DX;  /* 0c64 mov cx, dx */
  SI = AX;  /* 0c66 mov si, ax */
  AX = SS;  /* 0c68 mov ax, ss */
  ES = AX;  /* 0c6a mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0c6c lea di, [bp - 0x28] */
  PUSH(DS);  /* 0c6f push ds */
  DS = CX;  /* 0c70 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0c72 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0c73 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0c74 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0c75 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0c76 pop ds */
  CX = 0x10;  /* 0c77 mov cx, 0x10 */
  CYC(2);
 L_0c7a:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 0c7a shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 0c7d rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0c7a; }  /* 0c80 loop 0xc7a */
  CL = 0x10;  /* 0c82 mov cl, 0x10 */
  CYC(1);
 L_0c84:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 0c84 shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 0c87 rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_0c84; }  /* 0c8a loop 0xc84 */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0c8c mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0c8f mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 0c92 or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x22)) | DX));  /* 0c95 or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0c98 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0c9b mov ax, word ptr [bp - 0x24] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c9e les bx, ptr [bp - 0x10] */
  WR16(ES,BX,op_sub16(RD16(ES,BX), AX));  /* 0ca1 sub word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),op_sbb16(RD16(ES,(uint16_t)(BX + 0x2)), DX));  /* 0ca4 sbb word ptr es:[bx + 2], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4a)));  /* 0ca8 push word ptr [bp - 0x4a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4c)));  /* 0cab push word ptr [bp - 0x4c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4e)));  /* 0cae push word ptr [bp - 0x4e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x50)));  /* 0cb1 push word ptr [bp - 0x50] */
  CYC(14); CALLF(fn_1052_0004, 0x0cb9, SEG(0x0000));  /* 0cb4 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0cb9 add sp, 8 */
  CX = DX;  /* 0cbc mov cx, dx */
  SI = AX;  /* 0cbe mov si, ax */
  AX = SS;  /* 0cc0 mov ax, ss */
  ES = AX;  /* 0cc2 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0cc4 lea di, [bp - 0x28] */
  PUSH(DS);  /* 0cc7 push ds */
  DS = CX;  /* 0cc8 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0cca movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0ccb movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0ccc movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0ccd movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0cce pop ds */
  CX = 0x10;  /* 0ccf mov cx, 0x10 */
  CYC(2);
 L_0cd2:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 0cd2 shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 0cd5 rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0cd2; }  /* 0cd8 loop 0xcd2 */
  CL = 0x10;  /* 0cda mov cl, 0x10 */
  CYC(1);
 L_0cdc:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 0cdc shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 0cdf rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_0cdc; }  /* 0ce2 loop 0xcdc */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0ce4 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0ce7 mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 0cea or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x22)) | DX));  /* 0ced or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0cf0 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0cf3 mov ax, word ptr [bp - 0x24] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0cf6 les bx, ptr [bp - 0xc] */
  WR16(ES,BX,op_sub16(RD16(ES,BX), AX));  /* 0cf9 sub word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),op_sbb16(RD16(ES,(uint16_t)(BX + 0x2)), DX));  /* 0cfc sbb word ptr es:[bx + 2], dx */
  CYC(10); goto L_124b;  /* 0d00 jmp 0x124b */
 L_0d03:
  { uint16_t a_ = (uint16_t)(BP - 0x68); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0d03 les bx, ptr [bp - 0x68] */
  op_sub16(RD16(ES,BX), 0x0);  /* 0d06 cmp word ptr es:[bx], 0 */
  CYC(3); if (!ZF) { goto L_0d0f; }  /* 0d0a jne 0xd0f */
  CYC(1); goto L_0f23;  /* 0d0c jmp 0xf23 */
 L_0d0f:
  PUSH(RD16(SS,(uint16_t)(BP - 0x3e)));  /* 0d0f push word ptr [bp - 0x3e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x40)));  /* 0d12 push word ptr [bp - 0x40] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x52)));  /* 0d15 push word ptr [bp - 0x52] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x54)));  /* 0d18 push word ptr [bp - 0x54] */
  CYC(5); CALLF(fn_1052_0004, 0x0d20, SEG(0x0000));  /* 0d1b lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 0d20 add sp, 8 */
  CX = DX;  /* 0d23 mov cx, dx */
  SI = AX;  /* 0d25 mov si, ax */
  AX = SS;  /* 0d27 mov ax, ss */
  ES = AX;  /* 0d29 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0d2b lea di, [bp - 0x28] */
  PUSH(DS);  /* 0d2e push ds */
  DS = CX;  /* 0d2f mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0d31 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d32 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d33 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d34 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0d35 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x3a)));  /* 0d36 push word ptr [bp - 0x3a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x3c)));  /* 0d39 push word ptr [bp - 0x3c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4e)));  /* 0d3c push word ptr [bp - 0x4e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x50)));  /* 0d3f push word ptr [bp - 0x50] */
  CYC(6); CALLF(fn_1052_0004, 0x0d47, SEG(0x0000));  /* 0d42 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 0d47 add sp, 8 */
  CX = DX;  /* 0d4a mov cx, dx */
  SI = AX;  /* 0d4c mov si, ax */
  AX = SS;  /* 0d4e mov ax, ss */
  ES = AX;  /* 0d50 mov es, ax */
  DI = (uint16_t)(BP - 0x30);  /* 0d52 lea di, [bp - 0x30] */
  PUSH(DS);  /* 0d55 push ds */
  DS = CX;  /* 0d56 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0d58 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d59 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d5a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d5b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0d5c pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 0d5d push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 0d60 push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 0d63 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 0d66 push word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0d69 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0d6c push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0d6f push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 0d72 push word ptr [bp - 0x30] */
  CYC(10); CALLF(fn_105e_0000, 0x0d7a, SEG(0x0000));  /* 0d75 lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 0d7a add sp, 0x10 */
  CX = DX;  /* 0d7d mov cx, dx */
  SI = AX;  /* 0d7f mov si, ax */
  AX = SS;  /* 0d81 mov ax, ss */
  ES = AX;  /* 0d83 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0d85 lea di, [bp - 0x28] */
  PUSH(DS);  /* 0d88 push ds */
  DS = CX;  /* 0d89 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0d8b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d8c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d8d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0d8e movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0d8f pop ds */
  CX = 0x10;  /* 0d90 mov cx, 0x10 */
  CYC(2);
 L_0d93:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 0d93 shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 0d96 rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0d93; }  /* 0d99 loop 0xd93 */
  CL = 0x10;  /* 0d9b mov cl, 0x10 */
  CYC(1);
 L_0d9d:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 0d9d shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 0da0 rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_0d9d; }  /* 0da3 loop 0xd9d */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0da5 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0da8 mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 0dab or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x22)) | DX));  /* 0dae or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0db1 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0db4 mov ax, word ptr [bp - 0x24] */
  DX = (uint16_t)(-DX);  /* 0db7 neg dx */
  AX = op_neg16(AX);  /* 0db9 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 0dbb sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x4a),DX);  /* 0dbe mov word ptr [bp - 0x4a], dx */
  WR16(SS,(uint16_t)(BP - 0x4c),AX);  /* 0dc1 mov word ptr [bp - 0x4c], ax */
  DX = op_or16(DX, DX);  /* 0dc4 or dx, dx */
  CYC(13); if ((SF==OF)) { goto L_0dcb; }  /* 0dc6 jge 0xdcb */
  CYC(1); goto L_124b;  /* 0dc8 jmp 0x124b */
 L_0dcb:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0dd4; }  /* 0dcb jg 0xdd4 */
  AX = op_or16(AX, AX);  /* 0dcd or ax, ax */
  CYC(2); if (!CF) { goto L_0dd4; }  /* 0dcf jae 0xdd4 */
  CYC(1); goto L_124b;  /* 0dd1 jmp 0x124b */
 L_0dd4:
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 0dd4 push word ptr [bp - 0x32] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 0dd7 push word ptr [bp - 0x34] */
  PUSH(DX);  /* 0dda push dx */
  PUSH(AX);  /* 0ddb push ax */
  CYC(5); CALLF(fn_1052_0004, 0x0de1, SEG(0x0000));  /* 0ddc lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0de1 add sp, 8 */
  CX = DX;  /* 0de4 mov cx, dx */
  SI = AX;  /* 0de6 mov si, ax */
  AX = SS;  /* 0de8 mov ax, ss */
  ES = AX;  /* 0dea mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0dec lea di, [bp - 0x28] */
  PUSH(DS);  /* 0def push ds */
  DS = CX;  /* 0df0 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0df2 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0df3 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0df4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0df5 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0df6 pop ds */
  CX = 0x10;  /* 0df7 mov cx, 0x10 */
  CYC(2);
 L_0dfa:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 0dfa shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 0dfd rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0dfa; }  /* 0e00 loop 0xdfa */
  CL = 0x10;  /* 0e02 mov cl, 0x10 */
  CYC(1);
 L_0e04:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 0e04 shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 0e07 rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_0e04; }  /* 0e0a loop 0xe04 */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0e0c mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0e0f mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 0e12 or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),op_or16(RD16(SS,(uint16_t)(BP - 0x22)), DX));  /* 0e15 or word ptr [bp - 0x22], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 0e18 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 0e1b push word ptr [bp - 0x24] */
  PUSH(RD16(DS,0x68aa));  /* 0e1e push word ptr [0x68aa] */
  PUSH(RD16(DS,0x68a8));  /* 0e22 push word ptr [0x68a8] */
  CYC(9); CALLF(fn_1052_0004, 0x0e2b, SEG(0x0000));  /* 0e26 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0e2b add sp, 8 */
  CX = DX;  /* 0e2e mov cx, dx */
  SI = AX;  /* 0e30 mov si, ax */
  AX = SS;  /* 0e32 mov ax, ss */
  ES = AX;  /* 0e34 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0e36 lea di, [bp - 0x28] */
  PUSH(DS);  /* 0e39 push ds */
  DS = CX;  /* 0e3a mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0e3c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e3d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e3e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e3f movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0e40 pop ds */
  CX = 0x10;  /* 0e41 mov cx, 0x10 */
  CYC(2);
 L_0e44:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 0e44 shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 0e47 rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0e44; }  /* 0e4a loop 0xe44 */
  CL = 0x10;  /* 0e4c mov cl, 0x10 */
  CYC(1);
 L_0e4e:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 0e4e shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 0e51 rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_0e4e; }  /* 0e54 loop 0xe4e */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0e56 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0e59 mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 0e5c or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),op_or16(RD16(SS,(uint16_t)(BP - 0x22)), DX));  /* 0e5f or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0e62 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0e65 mov ax, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x4a),DX);  /* 0e68 mov word ptr [bp - 0x4a], dx */
  WR16(SS,(uint16_t)(BP - 0x4c),AX);  /* 0e6b mov word ptr [bp - 0x4c], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x52)));  /* 0e6e push word ptr [bp - 0x52] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x54)));  /* 0e71 push word ptr [bp - 0x54] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 0e74 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 0e77 push word ptr [bp - 0x24] */
  CYC(13); CALLF(fn_1052_0004, 0x0e7f, SEG(0x0000));  /* 0e7a lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0e7f add sp, 8 */
  CX = DX;  /* 0e82 mov cx, dx */
  SI = AX;  /* 0e84 mov si, ax */
  AX = SS;  /* 0e86 mov ax, ss */
  ES = AX;  /* 0e88 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0e8a lea di, [bp - 0x28] */
  PUSH(DS);  /* 0e8d push ds */
  DS = CX;  /* 0e8e mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0e90 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e91 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e92 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0e93 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0e94 pop ds */
  CX = 0x10;  /* 0e95 mov cx, 0x10 */
  CYC(2);
 L_0e98:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 0e98 shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 0e9b rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0e98; }  /* 0e9e loop 0xe98 */
  CL = 0x10;  /* 0ea0 mov cl, 0x10 */
  CYC(1);
 L_0ea2:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 0ea2 shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 0ea5 rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_0ea2; }  /* 0ea8 loop 0xea2 */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0eaa mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0ead mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 0eb0 or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x22)) | DX));  /* 0eb3 or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0eb6 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0eb9 mov ax, word ptr [bp - 0x24] */
  { uint16_t a_ = (uint16_t)(BP - 0x64); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ebc les bx, ptr [bp - 0x64] */
  WR16(ES,(uint16_t)(BX + 0xa),op_add16(RD16(ES,(uint16_t)(BX + 0xa)), AX));  /* 0ebf add word ptr es:[bx + 0xa], ax */
  WR16(ES,(uint16_t)(BX + 0xc),op_adc16(RD16(ES,(uint16_t)(BX + 0xc)), DX));  /* 0ec3 adc word ptr es:[bx + 0xc], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4e)));  /* 0ec7 push word ptr [bp - 0x4e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x50)));  /* 0eca push word ptr [bp - 0x50] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4a)));  /* 0ecd push word ptr [bp - 0x4a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4c)));  /* 0ed0 push word ptr [bp - 0x4c] */
  CYC(14); CALLF(fn_1052_0004, 0x0ed8, SEG(0x0000));  /* 0ed3 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0ed8 add sp, 8 */
  CX = DX;  /* 0edb mov cx, dx */
  SI = AX;  /* 0edd mov si, ax */
  AX = SS;  /* 0edf mov ax, ss */
  ES = AX;  /* 0ee1 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0ee3 lea di, [bp - 0x28] */
  PUSH(DS);  /* 0ee6 push ds */
  DS = CX;  /* 0ee7 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0ee9 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0eea movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0eeb movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0eec movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0eed pop ds */
  CX = 0x10;  /* 0eee mov cx, 0x10 */
  CYC(2);
 L_0ef1:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 0ef1 shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 0ef4 rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0ef1; }  /* 0ef7 loop 0xef1 */
  CL = 0x10;  /* 0ef9 mov cl, 0x10 */
  CYC(1);
 L_0efb:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 0efb shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 0efe rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_0efb; }  /* 0f01 loop 0xefb */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0f03 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0f06 mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 0f09 or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x22)) | DX));  /* 0f0c or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0f0f mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0f12 mov ax, word ptr [bp - 0x24] */
  { uint16_t a_ = (uint16_t)(BP - 0x64); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0f15 les bx, ptr [bp - 0x64] */
  WR16(ES,(uint16_t)(BX + 0xe),op_add16(RD16(ES,(uint16_t)(BX + 0xe)), AX));  /* 0f18 add word ptr es:[bx + 0xe], ax */
  WR16(ES,(uint16_t)(BX + 0x10),op_adc16(RD16(ES,(uint16_t)(BX + 0x10)), DX));  /* 0f1c adc word ptr es:[bx + 0x10], dx */
  CYC(10); goto L_124b;  /* 0f20 jmp 0x124b */
 L_0f23:
  PUSH(RD16(SS,(uint16_t)(BP - 0x46)));  /* 0f23 push word ptr [bp - 0x46] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x48)));  /* 0f26 push word ptr [bp - 0x48] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x52)));  /* 0f29 push word ptr [bp - 0x52] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x54)));  /* 0f2c push word ptr [bp - 0x54] */
  CYC(5); CALLF(fn_1052_0004, 0x0f34, SEG(0x0000));  /* 0f2f lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 0f34 add sp, 8 */
  CX = DX;  /* 0f37 mov cx, dx */
  SI = AX;  /* 0f39 mov si, ax */
  AX = SS;  /* 0f3b mov ax, ss */
  ES = AX;  /* 0f3d mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0f3f lea di, [bp - 0x28] */
  PUSH(DS);  /* 0f42 push ds */
  DS = CX;  /* 0f43 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0f45 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f46 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f47 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f48 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0f49 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x42)));  /* 0f4a push word ptr [bp - 0x42] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x44)));  /* 0f4d push word ptr [bp - 0x44] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4e)));  /* 0f50 push word ptr [bp - 0x4e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x50)));  /* 0f53 push word ptr [bp - 0x50] */
  CYC(6); CALLF(fn_1052_0004, 0x0f5b, SEG(0x0000));  /* 0f56 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 0f5b add sp, 8 */
  CX = DX;  /* 0f5e mov cx, dx */
  SI = AX;  /* 0f60 mov si, ax */
  AX = SS;  /* 0f62 mov ax, ss */
  ES = AX;  /* 0f64 mov es, ax */
  DI = (uint16_t)(BP - 0x30);  /* 0f66 lea di, [bp - 0x30] */
  PUSH(DS);  /* 0f69 push ds */
  DS = CX;  /* 0f6a mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0f6c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f6d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f6e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0f6f movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0f70 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 0f71 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 0f74 push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 0f77 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 0f7a push word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0f7d push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0f80 push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0f83 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 0f86 push word ptr [bp - 0x30] */
  CYC(10); CALLF(fn_105e_0000, 0x0f8e, SEG(0x0000));  /* 0f89 lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 0f8e add sp, 0x10 */
  CX = DX;  /* 0f91 mov cx, dx */
  SI = AX;  /* 0f93 mov si, ax */
  AX = SS;  /* 0f95 mov ax, ss */
  ES = AX;  /* 0f97 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0f99 lea di, [bp - 0x28] */
  PUSH(DS);  /* 0f9c push ds */
  DS = CX;  /* 0f9d mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0f9f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0fa0 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0fa1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0fa2 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0fa3 pop ds */
  CX = 0x10;  /* 0fa4 mov cx, 0x10 */
  CYC(2);
 L_0fa7:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 0fa7 shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 0faa rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0fa7; }  /* 0fad loop 0xfa7 */
  CL = 0x10;  /* 0faf mov cl, 0x10 */
  CYC(1);
 L_0fb1:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 0fb1 shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 0fb4 rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_0fb1; }  /* 0fb7 loop 0xfb1 */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0fb9 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0fbc mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 0fbf or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),op_or16(RD16(SS,(uint16_t)(BP - 0x22)), DX));  /* 0fc2 or word ptr [bp - 0x22], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 0fc5 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 0fc8 push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 0fcb push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x38)));  /* 0fce push word ptr [bp - 0x38] */
  CYC(9); CALLF(fn_1052_0004, 0x0fd6, SEG(0x0000));  /* 0fd1 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0fd6 add sp, 8 */
  CX = DX;  /* 0fd9 mov cx, dx */
  SI = AX;  /* 0fdb mov si, ax */
  AX = SS;  /* 0fdd mov ax, ss */
  ES = AX;  /* 0fdf mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 0fe1 lea di, [bp - 0x28] */
  PUSH(DS);  /* 0fe4 push ds */
  DS = CX;  /* 0fe5 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0fe7 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0fe8 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0fe9 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0fea movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0feb pop ds */
  CX = 0x10;  /* 0fec mov cx, 0x10 */
  CYC(2);
 L_0fef:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 0fef shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 0ff2 rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_0fef; }  /* 0ff5 loop 0xfef */
  CL = 0x10;  /* 0ff7 mov cl, 0x10 */
  CYC(1);
 L_0ff9:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 0ff9 shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 0ffc rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_0ff9; }  /* 0fff loop 0xff9 */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 1001 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 1004 mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 1007 or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),op_or16(RD16(SS,(uint16_t)(BP - 0x22)), DX));  /* 100a or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 100d mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 1010 mov ax, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x4a),DX);  /* 1013 mov word ptr [bp - 0x4a], dx */
  WR16(SS,(uint16_t)(BP - 0x4c),AX);  /* 1016 mov word ptr [bp - 0x4c], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x3e)));  /* 1019 push word ptr [bp - 0x3e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x40)));  /* 101c push word ptr [bp - 0x40] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x52)));  /* 101f push word ptr [bp - 0x52] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x54)));  /* 1022 push word ptr [bp - 0x54] */
  CYC(13); CALLF(fn_1052_0004, 0x102a, SEG(0x0000));  /* 1025 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 102a add sp, 8 */
  CX = DX;  /* 102d mov cx, dx */
  SI = AX;  /* 102f mov si, ax */
  AX = SS;  /* 1031 mov ax, ss */
  ES = AX;  /* 1033 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 1035 lea di, [bp - 0x28] */
  PUSH(DS);  /* 1038 push ds */
  DS = CX;  /* 1039 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 103b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 103c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 103d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 103e movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 103f pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x3a)));  /* 1040 push word ptr [bp - 0x3a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x3c)));  /* 1043 push word ptr [bp - 0x3c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4e)));  /* 1046 push word ptr [bp - 0x4e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x50)));  /* 1049 push word ptr [bp - 0x50] */
  CYC(6); CALLF(fn_1052_0004, 0x1051, SEG(0x0000));  /* 104c lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 1051 add sp, 8 */
  CX = DX;  /* 1054 mov cx, dx */
  SI = AX;  /* 1056 mov si, ax */
  AX = SS;  /* 1058 mov ax, ss */
  ES = AX;  /* 105a mov es, ax */
  DI = (uint16_t)(BP - 0x30);  /* 105c lea di, [bp - 0x30] */
  PUSH(DS);  /* 105f push ds */
  DS = CX;  /* 1060 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1062 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1063 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1064 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1065 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1066 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 1067 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 106a push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 106d push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 1070 push word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 1073 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 1076 push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 1079 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 107c push word ptr [bp - 0x30] */
  CYC(10); CALLF(fn_105e_0000, 0x1084, SEG(0x0000));  /* 107f lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 1084 add sp, 0x10 */
  CX = DX;  /* 1087 mov cx, dx */
  SI = AX;  /* 1089 mov si, ax */
  AX = SS;  /* 108b mov ax, ss */
  ES = AX;  /* 108d mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 108f lea di, [bp - 0x28] */
  PUSH(DS);  /* 1092 push ds */
  DS = CX;  /* 1093 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1095 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1096 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1097 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1098 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1099 pop ds */
  CX = 0x10;  /* 109a mov cx, 0x10 */
  CYC(2);
 L_109d:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 109d shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 10a0 rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_109d; }  /* 10a3 loop 0x109d */
  CL = 0x10;  /* 10a5 mov cl, 0x10 */
  CYC(1);
 L_10a7:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 10a7 shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 10aa rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_10a7; }  /* 10ad loop 0x10a7 */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 10af mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 10b2 mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 10b5 or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),op_or16(RD16(SS,(uint16_t)(BP - 0x22)), DX));  /* 10b8 or word ptr [bp - 0x22], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 10bb push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 10be push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 10c1 push word ptr [bp - 0x32] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 10c4 push word ptr [bp - 0x34] */
  CYC(9); CALLF(fn_1052_0004, 0x10cc, SEG(0x0000));  /* 10c7 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 10cc add sp, 8 */
  CX = DX;  /* 10cf mov cx, dx */
  SI = AX;  /* 10d1 mov si, ax */
  AX = SS;  /* 10d3 mov ax, ss */
  ES = AX;  /* 10d5 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 10d7 lea di, [bp - 0x28] */
  PUSH(DS);  /* 10da push ds */
  DS = CX;  /* 10db mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 10dd movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 10de movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 10df movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 10e0 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 10e1 pop ds */
  CX = 0x10;  /* 10e2 mov cx, 0x10 */
  CYC(2);
 L_10e5:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 10e5 shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 10e8 rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_10e5; }  /* 10eb loop 0x10e5 */
  CL = 0x10;  /* 10ed mov cl, 0x10 */
  CYC(1);
 L_10ef:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 10ef shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 10f2 rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_10ef; }  /* 10f5 loop 0x10ef */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 10f7 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 10fa mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 10fd or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x22)) | DX));  /* 1100 or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 1103 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 1106 mov ax, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x4c),op_sub16(RD16(SS,(uint16_t)(BP - 0x4c)), AX));  /* 1109 sub word ptr [bp - 0x4c], ax */
  WR16(SS,(uint16_t)(BP - 0x4a),op_sbb16(RD16(SS,(uint16_t)(BP - 0x4a)), DX));  /* 110c sbb word ptr [bp - 0x4a], dx */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4a)), 0x0);  /* 110f cmp word ptr [bp - 0x4a], 0 */
  CYC(10); if ((SF==OF)) { goto L_1118; }  /* 1113 jge 0x1118 */
  CYC(1); goto L_124b;  /* 1115 jmp 0x124b */
 L_1118:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_1123; }  /* 1118 jg 0x1123 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4c)), 0x0);  /* 111a cmp word ptr [bp - 0x4c], 0 */
  CYC(2); if (!CF) { goto L_1123; }  /* 111e jae 0x1123 */
  CYC(1); goto L_124b;  /* 1120 jmp 0x124b */
 L_1123:
  PUSH(RD16(DS,0x68aa));  /* 1123 push word ptr [0x68aa] */
  PUSH(RD16(DS,0x68a8));  /* 1127 push word ptr [0x68a8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4a)));  /* 112b push word ptr [bp - 0x4a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4c)));  /* 112e push word ptr [bp - 0x4c] */
  CYC(5); CALLF(fn_1052_0004, 0x1136, SEG(0x0000));  /* 1131 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 1136 add sp, 8 */
  CX = DX;  /* 1139 mov cx, dx */
  SI = AX;  /* 113b mov si, ax */
  AX = SS;  /* 113d mov ax, ss */
  ES = AX;  /* 113f mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 1141 lea di, [bp - 0x28] */
  PUSH(DS);  /* 1144 push ds */
  DS = CX;  /* 1145 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1147 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1148 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1149 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 114a movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 114b pop ds */
  CX = 0x10;  /* 114c mov cx, 0x10 */
  CYC(2);
 L_114f:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 114f shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 1152 rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_114f; }  /* 1155 loop 0x114f */
  CL = 0x10;  /* 1157 mov cl, 0x10 */
  CYC(1);
 L_1159:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 1159 shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 115c rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_1159; }  /* 115f loop 0x1159 */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 1161 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 1164 mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 1167 or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),op_or16(RD16(SS,(uint16_t)(BP - 0x22)), DX));  /* 116a or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 116d mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 1170 mov ax, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x4a),DX);  /* 1173 mov word ptr [bp - 0x4a], dx */
  WR16(SS,(uint16_t)(BP - 0x4c),AX);  /* 1176 mov word ptr [bp - 0x4c], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 1179 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 117c push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x52)));  /* 117f push word ptr [bp - 0x52] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x54)));  /* 1182 push word ptr [bp - 0x54] */
  CYC(13); CALLF(fn_1052_0004, 0x118a, SEG(0x0000));  /* 1185 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 118a add sp, 8 */
  CX = DX;  /* 118d mov cx, dx */
  SI = AX;  /* 118f mov si, ax */
  AX = SS;  /* 1191 mov ax, ss */
  ES = AX;  /* 1193 mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 1195 lea di, [bp - 0x28] */
  PUSH(DS);  /* 1198 push ds */
  DS = CX;  /* 1199 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 119b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 119c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 119d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 119e movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 119f pop ds */
  CX = 0x10;  /* 11a0 mov cx, 0x10 */
  CYC(2);
 L_11a3:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 11a3 shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 11a6 rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_11a3; }  /* 11a9 loop 0x11a3 */
  CL = 0x10;  /* 11ab mov cl, 0x10 */
  CYC(1);
 L_11ad:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 11ad shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 11b0 rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_11ad; }  /* 11b3 loop 0x11ad */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 11b5 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 11b8 mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 11bb or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x22)) | DX));  /* 11be or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 11c1 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 11c4 mov ax, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x56),DX);  /* 11c7 mov word ptr [bp - 0x56], dx */
  WR16(SS,(uint16_t)(BP - 0x58),AX);  /* 11ca mov word ptr [bp - 0x58], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 11cd les bx, ptr [bp - 0x10] */
  WR16(ES,BX,op_sub16(RD16(ES,BX), AX));  /* 11d0 sub word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),op_sbb16(RD16(ES,(uint16_t)(BX + 0x2)), DX));  /* 11d3 sbb word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x64); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 11d7 les bx, ptr [bp - 0x64] */
  WR16(ES,(uint16_t)(BX + 0xa),op_add16(RD16(ES,(uint16_t)(BX + 0xa)), AX));  /* 11da add word ptr es:[bx + 0xa], ax */
  WR16(ES,(uint16_t)(BX + 0xc),op_adc16(RD16(ES,(uint16_t)(BX + 0xc)), DX));  /* 11de adc word ptr es:[bx + 0xc], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4a)));  /* 11e2 push word ptr [bp - 0x4a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4c)));  /* 11e5 push word ptr [bp - 0x4c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4e)));  /* 11e8 push word ptr [bp - 0x4e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x50)));  /* 11eb push word ptr [bp - 0x50] */
  CYC(19); CALLF(fn_1052_0004, 0x11f3, SEG(0x0000));  /* 11ee lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 11f3 add sp, 8 */
  CX = DX;  /* 11f6 mov cx, dx */
  SI = AX;  /* 11f8 mov si, ax */
  AX = SS;  /* 11fa mov ax, ss */
  ES = AX;  /* 11fc mov es, ax */
  DI = (uint16_t)(BP - 0x28);  /* 11fe lea di, [bp - 0x28] */
  PUSH(DS);  /* 1201 push ds */
  DS = CX;  /* 1202 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1204 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1205 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1206 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1207 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1208 pop ds */
  CX = 0x10;  /* 1209 mov cx, 0x10 */
  CYC(2);
 L_120c:
  WR16(SS,(uint16_t)(BP - 0x22),op_shr16(RD16(SS,(uint16_t)(BP - 0x22)), 1));  /* 120c shr word ptr [bp - 0x22], 1 */
  WR16(SS,(uint16_t)(BP - 0x24),op_rcr16(RD16(SS,(uint16_t)(BP - 0x24)), 1));  /* 120f rcr word ptr [bp - 0x24], 1 */
  CYC(3); if (--CX) { POLL(); goto L_120c; }  /* 1212 loop 0x120c */
  CL = 0x10;  /* 1214 mov cl, 0x10 */
  CYC(1);
 L_1216:
  WR16(SS,(uint16_t)(BP - 0x28),op_shl16(RD16(SS,(uint16_t)(BP - 0x28)), 1));  /* 1216 shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x26),op_rcl16(RD16(SS,(uint16_t)(BP - 0x26)), 1));  /* 1219 rcl word ptr [bp - 0x26] */
  CYC(3); if (--CX) { POLL(); goto L_1216; }  /* 121c loop 0x1216 */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 121e mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 1221 mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) | AX));  /* 1224 or word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x22)) | DX));  /* 1227 or word ptr [bp - 0x22], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 122a mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 122d mov ax, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x56),DX);  /* 1230 mov word ptr [bp - 0x56], dx */
  WR16(SS,(uint16_t)(BP - 0x58),AX);  /* 1233 mov word ptr [bp - 0x58], ax */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1236 les bx, ptr [bp - 0xc] */
  WR16(ES,BX,op_sub16(RD16(ES,BX), AX));  /* 1239 sub word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),op_sbb16(RD16(ES,(uint16_t)(BX + 0x2)), DX));  /* 123c sbb word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x64); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1240 les bx, ptr [bp - 0x64] */
  WR16(ES,(uint16_t)(BX + 0xe),op_add16(RD16(ES,(uint16_t)(BX + 0xe)), AX));  /* 1243 add word ptr es:[bx + 0xe], ax */
  WR16(ES,(uint16_t)(BX + 0x10),op_adc16(RD16(ES,(uint16_t)(BX + 0x10)), DX));  /* 1247 adc word ptr es:[bx + 0x10], dx */
  CYC(14);
 L_124b:
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 0x4a));  /* 124b add word ptr [bp - 8], 0x4a */
  WR16(SS,(uint16_t)(BP - 0x6a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6a)) + 1));  /* 124f inc word ptr [bp - 0x6a] */
  AX = RD16(SS,(uint16_t)(BP - 0x6a));  /* 1252 mov ax, word ptr [bp - 0x6a] */
  /* 1255 cmp ax, word ptr [0xa078]  -- folded into the jump below */
  CYC(5); if ((int16_t)AX >= (int16_t)RD16(DS,0xa078)) { goto L_125e; }  /* 1259 jge 0x125e */
  CYC(1); POLL(); goto L_08db;  /* 125b jmp 0x8db */
 L_125e:
  AX = 0x4a;  /* 125e mov ax, 0x4a */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + AX));  /* 1261 add word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 1264 inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + AX));  /* 1267 add word ptr [bp - 4], ax */
  AX = RD16(DS,0xa078);  /* 126a mov ax, word ptr [0xa078] */
  AX = (uint16_t)(AX + 1);  /* 126d inc ax */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x6)));  /* 126e cmp ax, word ptr [bp - 6] */
  CYC(8); if ((ZF||SF!=OF)) { goto L_1276; }  /* 1271 jle 0x1276 */
  CYC(1); POLL(); goto L_0885;  /* 1273 jmp 0x885 */
 L_1276:
  DI = POP();  /* 1276 pop di */
  SI = POP();  /* 1277 pop si */
  SP = BP;  /* 1278 mov sp, bp */
  BP = POP();  /* 127a pop bp */
  CYC(5); RETF();  /* 127b retf  */
}

void fn_0000_127c(void) {
  FN_ENTER(0x0000127cu);
  PUSH(BP);  /* 127c push bp */
  BP = SP;  /* 127d mov bp, sp */
  PUSH(SI);  /* 127f push si */
  PUSH(DI);  /* 1280 push di */
  DI = 0;  /* 1281 xor di, di */
  op_sub16(RD16(DS,0xa078), 0x0);  /* 1283 cmp word ptr [0xa078], 0 */
  CYC(7); if ((ZF||SF!=OF)) { goto L_12c9; }  /* 1288 jle 0x12c9 */
  SI = 0xa088;  /* 128a mov si, 0xa088 */
  CYC(1);
 L_128d:
  CX = RD16(DS,(uint16_t)(SI + 0xc));  /* 128d mov cx, word ptr [si + 0xc] */
  /* 1290 cmp cx, word ptr [0x79a0]  -- folded into the jump below */
  CYC(3); if (CX != RD16(DS,0x79a0)) { goto L_12bf; }  /* 1294 jne 0x12bf */
  CX = RD16(DS,(uint16_t)(SI + 0xe));  /* 1296 mov cx, word ptr [si + 0xe] */
  op_sub16(CX, RD16(DS,0x79a2));  /* 1299 cmp cx, word ptr [0x79a2] */
  CYC(3); if (!ZF) { goto L_12bf; }  /* 129d jne 0x12bf */
  PUSH(RD16(DS,(uint16_t)(SI + 0x2)));  /* 129f push word ptr [si + 2] */
  PUSH(RD16(DS,SI));  /* 12a2 push word ptr [si] */
  CYC(3); CALLF(fn_1061_0018, 0x12a9, SEG(0x0000));  /* 12a4 lcall 0x1061, 0x18 */
  SP = (uint16_t)(SP + 0x4);  /* 12a9 add sp, 4 */
  DX = op_or16(DX, DX);  /* 12ac or dx, dx */
  CYC(3); if ((!ZF&&SF==OF)) { goto L_12bf; }  /* 12ae jg 0x12bf */
  CYC(1); if ((SF!=OF)) { goto L_12b7; }  /* 12b0 jl 0x12b7 */
  op_sub16(AX, 0x8000);  /* 12b2 cmp ax, 0x8000 */
  CYC(2); if (!CF) { goto L_12bf; }  /* 12b5 jae 0x12bf */
 L_12b7:
  PUSH(DI);  /* 12b7 push di */
  CYC(2); CALLF(fn_08c7_00bb, 0x12bd, SEG(0x0000));  /* 12b8 lcall 0x8c7, 0xbb */
  SP = (uint16_t)(SP + 1);  /* 12bd inc sp */
  SP = (uint16_t)(SP + 1);  /* 12be inc sp */
  CYC(2);
 L_12bf:
  SI = (uint16_t)(SI + 0x4a);  /* 12bf add si, 0x4a */
  DI = (uint16_t)(DI + 1);  /* 12c2 inc di */
  op_sub16(DI, RD16(DS,0xa078));  /* 12c3 cmp di, word ptr [0xa078] */
  CYC(4); if ((SF!=OF)) { POLL(); goto L_128d; }  /* 12c7 jl 0x128d */
 L_12c9:
  DI = POP();  /* 12c9 pop di */
  SI = POP();  /* 12ca pop si */
  BP = POP();  /* 12cb pop bp */
  CYC(4); RETF();  /* 12cc retf  */
}

void fn_0000_12cd(void) {
  FN_ENTER(0x000012cdu);
  PUSH(BP);  /* 12cd push bp */
  BP = SP;  /* 12ce mov bp, sp */
  SP = (uint16_t)(SP - 0x34);  /* 12d0 sub sp, 0x34 */
  PUSH(SI);  /* 12d3 push si */
  PUSH(DI);  /* 12d4 push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 12d5 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 12d8 mov ax, word ptr [bp + 6] */
  ES = DX;  /* 12db mov es, dx */
  BX = AX;  /* 12dd mov bx, ax */
  AX = RD16(ES,(uint16_t)(BX + 0x16));  /* 12df mov ax, word ptr es:[bx + 0x16] */
  AX = (uint16_t)(AX + RD16(DS,0xa06a));  /* 12e3 add ax, word ptr [0xa06a] */
  /* 12e7 cmp ax, word ptr [0xa05e]  -- folded into the jump below */
  CYC(13); if ((int16_t)AX >= (int16_t)RD16(DS,0xa05e)) { goto L_12f7; }  /* 12eb jge 0x12f7 */
  WR16(SS,(uint16_t)(BP - 0x34),0x7970);  /* 12ed mov word ptr [bp - 0x34], 0x7970 */
  WR16(SS,(uint16_t)(BP - 0x32),DS);  /* 12f2 mov word ptr [bp - 0x32], ds */
  CYC(3); goto L_12ff;  /* 12f5 jmp 0x12ff */
 L_12f7:
  WR16(SS,(uint16_t)(BP - 0x34),0x7988);  /* 12f7 mov word ptr [bp - 0x34], 0x7988 */
  WR16(SS,(uint16_t)(BP - 0x32),DS);  /* 12fc mov word ptr [bp - 0x32], ds */
  CYC(2);
 L_12ff:
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 12ff les bx, ptr [bp - 0x34] */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x2)), 0x0);  /* 1302 cmp word ptr es:[bx + 2], 0 */
  CYC(3); if (!ZF) { goto L_1346; }  /* 1307 jne 0x1346 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1309 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x38));  /* 130c mov ax, word ptr es:[bx + 0x38] */
  AX = op_or16(AX, RD16(ES,(uint16_t)(BX + 0x36)));  /* 1310 or ax, word ptr es:[bx + 0x36] */
  CYC(4); if (ZF) { goto L_1346; }  /* 1314 je 0x1346 */
  AX = RD16(ES,(uint16_t)(BX + 0x3c));  /* 1316 mov ax, word ptr es:[bx + 0x3c] */
  AX = op_or16(AX, RD16(ES,(uint16_t)(BX + 0x3a)));  /* 131a or ax, word ptr es:[bx + 0x3a] */
  CYC(3); if (ZF) { goto L_1346; }  /* 131e je 0x1346 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1320 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x30));  /* 1323 mov dx, word ptr es:[bx + 0x30] */
  AX = RD16(ES,(uint16_t)(BX + 0x2e));  /* 1327 mov ax, word ptr es:[bx + 0x2e] */
  WR16(ES,(uint16_t)(BX + 0x36),op_add16(RD16(ES,(uint16_t)(BX + 0x36)), AX));  /* 132b add word ptr es:[bx + 0x36], ax */
  WR16(ES,(uint16_t)(BX + 0x38),op_adc16(RD16(ES,(uint16_t)(BX + 0x38)), DX));  /* 132f adc word ptr es:[bx + 0x38], dx */
  DX = RD16(ES,(uint16_t)(BX + 0x34));  /* 1333 mov dx, word ptr es:[bx + 0x34] */
  AX = RD16(ES,(uint16_t)(BX + 0x32));  /* 1337 mov ax, word ptr es:[bx + 0x32] */
  WR16(ES,(uint16_t)(BX + 0x3a),op_add16(RD16(ES,(uint16_t)(BX + 0x3a)), AX));  /* 133b add word ptr es:[bx + 0x3a], ax */
  WR16(ES,(uint16_t)(BX + 0x3c),op_adc16(RD16(ES,(uint16_t)(BX + 0x3c)), DX));  /* 133f adc word ptr es:[bx + 0x3c], dx */
  CYC(10); goto L_1c50;  /* 1343 jmp 0x1c50 */
 L_1346:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1346 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0xc));  /* 1349 mov dx, word ptr es:[bx + 0xc] */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 134d mov ax, word ptr es:[bx + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 1351 mov word ptr [bp - 0x2e], dx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 1354 mov word ptr [bp - 0x30], ax */
  CX = RD16(ES,(uint16_t)(BX + 0x10));  /* 1357 mov cx, word ptr es:[bx + 0x10] */
  SI = RD16(ES,(uint16_t)(BX + 0xe));  /* 135b mov si, word ptr es:[bx + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x2a),CX);  /* 135f mov word ptr [bp - 0x2a], cx */
  WR16(SS,(uint16_t)(BP - 0x2c),SI);  /* 1362 mov word ptr [bp - 0x2c], si */
  PUSH(CX);  /* 1365 push cx */
  PUSH(SI);  /* 1366 push si */
  PUSH(DX);  /* 1367 push dx */
  PUSH(AX);  /* 1368 push ax */
  CYC(14); CALLF(fn_0000_0320, 0x136e, SEG(0x0000));  /* 1369 lcall 0, 0x320 */
  SP = (uint16_t)(SP + 0x8);  /* 136e add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 1371 mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 1374 mov word ptr [bp - 0x18], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1377 les bx, ptr [bp - 0x34] */
  /* 137a cmp word ptr es:[bx + 2], 0  -- folded into the jump below */
  CYC(6); if (RD16(ES,(uint16_t)(BX + 0x2)) != 0x0) { goto L_13b5; }  /* 137f jne 0x13b5 */
  op_sub16(DX, RD16(DS,0x689a));  /* 1381 cmp dx, word ptr [0x689a] */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_13b5; }  /* 1385 jg 0x13b5 */
  CYC(1); if ((SF!=OF)) { goto L_138f; }  /* 1387 jl 0x138f */
  /* 1389 cmp ax, word ptr [0x6898]  -- folded into the jump below */
  CYC(2); if (AX >= RD16(DS,0x6898)) { goto L_13b5; }  /* 138d jae 0x13b5 */
 L_138f:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 138f les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x30));  /* 1392 mov dx, word ptr es:[bx + 0x30] */
  AX = RD16(ES,(uint16_t)(BX + 0x2e));  /* 1396 mov ax, word ptr es:[bx + 0x2e] */
  WR16(ES,(uint16_t)(BX + 0x36),op_add16(RD16(ES,(uint16_t)(BX + 0x36)), AX));  /* 139a add word ptr es:[bx + 0x36], ax */
  WR16(ES,(uint16_t)(BX + 0x38),op_adc16(RD16(ES,(uint16_t)(BX + 0x38)), DX));  /* 139e adc word ptr es:[bx + 0x38], dx */
  DX = RD16(ES,(uint16_t)(BX + 0x34));  /* 13a2 mov dx, word ptr es:[bx + 0x34] */
  AX = RD16(ES,(uint16_t)(BX + 0x32));  /* 13a6 mov ax, word ptr es:[bx + 0x32] */
  WR16(ES,(uint16_t)(BX + 0x3a),op_add16(RD16(ES,(uint16_t)(BX + 0x3a)), AX));  /* 13aa add word ptr es:[bx + 0x3a], ax */
  WR16(ES,(uint16_t)(BX + 0x3c),op_adc16(RD16(ES,(uint16_t)(BX + 0x3c)), DX));  /* 13ae adc word ptr es:[bx + 0x3c], dx */
  CYC(10); goto L_1c50;  /* 13b2 jmp 0x1c50 */
 L_13b5:
  AX = op_xor16(AX, AX);  /* 13b5 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 13b7 cdq  */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 13b8 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x38),DX);  /* 13bb mov word ptr es:[bx + 0x38], dx */
  WR16(ES,(uint16_t)(BX + 0x36),AX);  /* 13bf mov word ptr es:[bx + 0x36], ax */
  WR16(ES,(uint16_t)(BX + 0x3c),DX);  /* 13c3 mov word ptr es:[bx + 0x3c], dx */
  WR16(ES,(uint16_t)(BX + 0x3a),AX);  /* 13c7 mov word ptr es:[bx + 0x3a], ax */
  PUSH(SS);  /* 13cb push ss */
  SI = (uint16_t)(BP - 0x2c);  /* 13cc lea si, [bp - 0x2c] */
  PUSH(SI);  /* 13cf push si */
  PUSH(SS);  /* 13d0 push ss */
  SI = (uint16_t)(BP - 0x30);  /* 13d1 lea si, [bp - 0x30] */
  PUSH(SI);  /* 13d4 push si */
  CYC(14); CALLF(fn_0000_04c7, 0x13da, SEG(0x0000));  /* 13d5 lcall 0, 0x4c7 */
  SP = (uint16_t)(SP + 0x8);  /* 13da add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 13dd les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x30));  /* 13e0 mov dx, word ptr es:[bx + 0x30] */
  AX = RD16(ES,(uint16_t)(BX + 0x2e));  /* 13e4 mov ax, word ptr es:[bx + 0x2e] */
  DX = (uint16_t)(-DX);  /* 13e8 neg dx */
  AX = op_neg16(AX);  /* 13ea neg ax */
  DX = op_sbb16(DX, 0x0);  /* 13ec sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 13ef mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 13f2 mov word ptr [bp - 0x20], ax */
  DX = RD16(ES,(uint16_t)(BX + 0x34));  /* 13f5 mov dx, word ptr es:[bx + 0x34] */
  AX = RD16(ES,(uint16_t)(BX + 0x32));  /* 13f9 mov ax, word ptr es:[bx + 0x32] */
  DX = (uint16_t)(-DX);  /* 13fd neg dx */
  AX = op_neg16(AX);  /* 13ff neg ax */
  DX = op_sbb16(DX, 0x0);  /* 1401 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 1404 mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 1407 mov word ptr [bp - 0x1c], ax */
  PUSH(SS);  /* 140a push ss */
  AX = (uint16_t)(BP - 0x1c);  /* 140b lea ax, [bp - 0x1c] */
  PUSH(AX);  /* 140e push ax */
  PUSH(SS);  /* 140f push ss */
  AX = (uint16_t)(BP - 0x20);  /* 1410 lea ax, [bp - 0x20] */
  PUSH(AX);  /* 1413 push ax */
  CYC(23); CALLF(fn_0000_04c7, 0x1419, SEG(0x0000));  /* 1414 lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 1419 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 141c push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 141f push word ptr [bp - 0x20] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 1422 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 1425 push word ptr [bp - 0x30] */
  CYC(6); CALLF(fn_1052_0004, 0x142d, SEG(0x0000));  /* 1428 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 142d add sp, 8 */
  CX = DX;  /* 1430 mov cx, dx */
  SI = AX;  /* 1432 mov si, ax */
  AX = SS;  /* 1434 mov ax, ss */
  ES = AX;  /* 1436 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1438 lea di, [bp - 0x10] */
  PUSH(DS);  /* 143b push ds */
  DS = CX;  /* 143c mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 143e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 143f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1440 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1441 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1442 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 1443 push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 1446 push word ptr [bp - 0x1c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 1449 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 144c push word ptr [bp - 0x2c] */
  CYC(6); CALLF(fn_1052_0004, 0x1454, SEG(0x0000));  /* 144f lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 1454 add sp, 8 */
  CX = DX;  /* 1457 mov cx, dx */
  SI = AX;  /* 1459 mov si, ax */
  AX = SS;  /* 145b mov ax, ss */
  ES = AX;  /* 145d mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 145f lea di, [bp - 8] */
  PUSH(DS);  /* 1462 push ds */
  DS = CX;  /* 1463 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1465 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1466 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1467 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1468 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1469 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 146a push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 146d push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 1470 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 1473 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 1476 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 1479 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 147c push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 147f push word ptr [bp - 8] */
  CYC(10); CALLF(fn_105e_0000, 0x1487, SEG(0x0000));  /* 1482 lcall 0x105e, 0 */
  SP = op_add16(SP, 0x10);  /* 1487 add sp, 0x10 */
  CX = DX;  /* 148a mov cx, dx */
  SI = AX;  /* 148c mov si, ax */
  AX = SS;  /* 148e mov ax, ss */
  ES = AX;  /* 1490 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 1492 lea di, [bp - 8] */
  PUSH(DS);  /* 1495 push ds */
  DS = CX;  /* 1496 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1498 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1499 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 149a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 149b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 149c pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 149d push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 14a0 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 14a3 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 14a6 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 14a9 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 14ac push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 14af push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 14b2 push word ptr [bp - 8] */
  CYC(10); CALLF(fn_105e_0000, 0x14ba, SEG(0x0000));  /* 14b5 lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 14ba add sp, 0x10 */
  CX = DX;  /* 14bd mov cx, dx */
  SI = AX;  /* 14bf mov si, ax */
  AX = SS;  /* 14c1 mov ax, ss */
  ES = AX;  /* 14c3 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 14c5 lea di, [bp - 8] */
  PUSH(DS);  /* 14c8 push ds */
  DS = CX;  /* 14c9 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 14cb movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 14cc movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 14cd movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 14ce movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 14cf pop ds */
  CX = 0x10;  /* 14d0 mov cx, 0x10 */
  CYC(2);
 L_14d3:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 14d3 shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 14d6 rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_14d3; }  /* 14d9 loop 0x14d3 */
  CL = 0x10;  /* 14db mov cl, 0x10 */
  CYC(1);
 L_14dd:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 14dd shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 14e0 rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_14dd; }  /* 14e3 loop 0x14dd */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 14e5 mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 14e8 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 14eb or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_or16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 14ee or word ptr [bp - 2], dx */
  PUSH(RD16(DS,0x689e));  /* 14f1 push word ptr [0x689e] */
  PUSH(RD16(DS,0x689c));  /* 14f5 push word ptr [0x689c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 14f9 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 14fc push word ptr [bp - 4] */
  CYC(9); CALLF(fn_1052_0004, 0x1504, SEG(0x0000));  /* 14ff lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 1504 add sp, 8 */
  CX = DX;  /* 1507 mov cx, dx */
  SI = AX;  /* 1509 mov si, ax */
  AX = SS;  /* 150b mov ax, ss */
  ES = AX;  /* 150d mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 150f lea di, [bp - 8] */
  PUSH(DS);  /* 1512 push ds */
  DS = CX;  /* 1513 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1515 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1516 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1517 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1518 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1519 pop ds */
  CX = 0x10;  /* 151a mov cx, 0x10 */
  CYC(2);
 L_151d:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 151d shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 1520 rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_151d; }  /* 1523 loop 0x151d */
  CL = 0x10;  /* 1525 mov cl, 0x10 */
  CYC(1);
 L_1527:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 1527 shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 152a rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_1527; }  /* 152d loop 0x1527 */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 152f mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 1532 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 1535 or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) | DX));  /* 1538 or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 153b mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 153e mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 1541 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 1544 mov word ptr [bp - 0x14], ax */
  DX = op_or16(DX, DX);  /* 1547 or dx, dx */
  CYC(10); if ((!ZF&&SF==OF)) { goto L_155e; }  /* 1549 jg 0x155e */
  CYC(1); if ((SF!=OF)) { goto L_1551; }  /* 154b jl 0x1551 */
  AX = op_or16(AX, AX);  /* 154d or ax, ax */
  CYC(2); if (!CF) { goto L_155e; }  /* 154f jae 0x155e */
 L_1551:
  DX = (uint16_t)(-DX);  /* 1551 neg dx */
  AX = op_neg16(AX);  /* 1553 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 1555 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 1558 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 155b mov word ptr [bp - 0x14], ax */
  CYC(5);
 L_155e:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 155e push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 1561 push word ptr [bp - 0x20] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 1564 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 1567 push word ptr [bp - 0x14] */
  CYC(5); CALLF(fn_1052_0004, 0x156f, SEG(0x0000));  /* 156a lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 156f add sp, 8 */
  CX = DX;  /* 1572 mov cx, dx */
  SI = AX;  /* 1574 mov si, ax */
  AX = SS;  /* 1576 mov ax, ss */
  ES = AX;  /* 1578 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 157a lea di, [bp - 0x10] */
  PUSH(DS);  /* 157d push ds */
  DS = CX;  /* 157e mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1580 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1581 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1582 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1583 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1584 pop ds */
  CX = 0x10;  /* 1585 mov cx, 0x10 */
  CYC(2);
 L_1588:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 1588 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 158b rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1588; }  /* 158e loop 0x1588 */
  CL = 0x10;  /* 1590 mov cl, 0x10 */
  CYC(1);
 L_1592:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 1592 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 1595 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_1592; }  /* 1598 loop 0x1592 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 159a mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 159d mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 15a0 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 15a3 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 15a6 mov dx, word ptr [bp - 0x2e] */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 15a9 mov ax, word ptr [bp - 0x30] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 15ac add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 15af adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 15b2 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 15b5 mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 15b8 push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 15bb push word ptr [bp - 0x1c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 15be push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 15c1 push word ptr [bp - 0x14] */
  CYC(15); CALLF(fn_1052_0004, 0x15c9, SEG(0x0000));  /* 15c4 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 15c9 add sp, 8 */
  CX = DX;  /* 15cc mov cx, dx */
  SI = AX;  /* 15ce mov si, ax */
  AX = SS;  /* 15d0 mov ax, ss */
  ES = AX;  /* 15d2 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 15d4 lea di, [bp - 0x10] */
  PUSH(DS);  /* 15d7 push ds */
  DS = CX;  /* 15d8 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 15da movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 15db movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 15dc movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 15dd movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 15de pop ds */
  CX = 0x10;  /* 15df mov cx, 0x10 */
  CYC(2);
 L_15e2:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 15e2 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 15e5 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_15e2; }  /* 15e8 loop 0x15e2 */
  CL = 0x10;  /* 15ea mov cl, 0x10 */
  CYC(1);
 L_15ec:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 15ec shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 15ef rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_15ec; }  /* 15f2 loop 0x15ec */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 15f4 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 15f7 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 15fa or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 15fd or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 1600 mov dx, word ptr [bp - 0x2a] */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 1603 mov ax, word ptr [bp - 0x2c] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 1606 add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 1609 adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 160c mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 160f mov word ptr [bp - 0x24], ax */
  PUSH(SS);  /* 1612 push ss */
  AX = (uint16_t)(BP - 0x24);  /* 1613 lea ax, [bp - 0x24] */
  PUSH(AX);  /* 1616 push ax */
  PUSH(SS);  /* 1617 push ss */
  AX = (uint16_t)(BP - 0x28);  /* 1618 lea ax, [bp - 0x28] */
  PUSH(AX);  /* 161b push ax */
  CYC(17); CALLF(fn_0000_04c7, 0x1621, SEG(0x0000));  /* 161c lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 1621 add sp, 8 */
  PUSH(RD16(DS,0x68a2));  /* 1624 push word ptr [0x68a2] */
  PUSH(RD16(DS,0x68a0));  /* 1628 push word ptr [0x68a0] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 162c push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 162f push word ptr [bp - 0x18] */
  CYC(6); CALLF(fn_1052_0004, 0x1637, SEG(0x0000));  /* 1632 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 1637 add sp, 8 */
  CX = DX;  /* 163a mov cx, dx */
  SI = AX;  /* 163c mov si, ax */
  AX = SS;  /* 163e mov ax, ss */
  ES = AX;  /* 1640 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1642 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1645 push ds */
  DS = CX;  /* 1646 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1648 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1649 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 164a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 164b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 164c pop ds */
  CX = 0x10;  /* 164d mov cx, 0x10 */
  CYC(2);
 L_1650:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 1650 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 1653 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1650; }  /* 1656 loop 0x1650 */
  CL = 0x10;  /* 1658 mov cl, 0x10 */
  CYC(1);
 L_165a:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 165a shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 165d rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_165a; }  /* 1660 loop 0x165a */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1662 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1665 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 1668 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 166b or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 166e mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1671 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 1674 mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 1677 mov word ptr [bp - 0x18], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x1a)), 0x0);  /* 167a cmp word ptr [bp - 0x1a], 0 */
  CYC(10); if ((ZF||SF!=OF)) { goto L_1683; }  /* 167e jle 0x1683 */
  CYC(1); goto L_18a9;  /* 1680 jmp 0x18a9 */
 L_1683:
  CYC(1); if ((SF!=OF)) { goto L_168e; }  /* 1683 jl 0x168e */
  /* 1685 cmp word ptr [bp - 0x1c], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x1c)) < 0x0) { goto L_168e; }  /* 1689 jb 0x168e */
  CYC(1); goto L_18a9;  /* 168b jmp 0x18a9 */
 L_168e:
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 168e les bx, ptr [bp - 0x34] */
  op_sub16(RD16(ES,(uint16_t)(BX + 0xe)), 0x0);  /* 1691 cmp word ptr es:[bx + 0xe], 0 */
  CYC(3); if (!ZF) { goto L_169b; }  /* 1696 jne 0x169b */
  CYC(1); goto L_17fe;  /* 1698 jmp 0x17fe */
 L_169b:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 169b push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 169e push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 16a1 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 16a4 push word ptr [bp - 0x28] */
  CYC(5); CALLF(fn_1052_0004, 0x16ac, SEG(0x0000));  /* 16a7 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 16ac add sp, 8 */
  CX = DX;  /* 16af mov cx, dx */
  SI = AX;  /* 16b1 mov si, ax */
  AX = SS;  /* 16b3 mov ax, ss */
  ES = AX;  /* 16b5 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 16b7 lea di, [bp - 0x10] */
  PUSH(DS);  /* 16ba push ds */
  DS = CX;  /* 16bb mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 16bd movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 16be movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 16bf movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 16c0 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 16c1 pop ds */
  PUSH(RD16(DS,0x68a6));  /* 16c2 push word ptr [0x68a6] */
  PUSH(RD16(DS,0x68a4));  /* 16c6 push word ptr [0x68a4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 16ca push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 16cd push word ptr [bp - 0x20] */
  CYC(6); CALLF(fn_1052_0004, 0x16d5, SEG(0x0000));  /* 16d0 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 16d5 add sp, 8 */
  CX = DX;  /* 16d8 mov cx, dx */
  SI = AX;  /* 16da mov si, ax */
  AX = SS;  /* 16dc mov ax, ss */
  ES = AX;  /* 16de mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 16e0 lea di, [bp - 8] */
  PUSH(DS);  /* 16e3 push ds */
  DS = CX;  /* 16e4 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 16e6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 16e7 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 16e8 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 16e9 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 16ea pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 16eb push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 16ee push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 16f1 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 16f4 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 16f7 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 16fa push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 16fd push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 1700 push word ptr [bp - 8] */
  CYC(10); CALLF(fn_105e_0000, 0x1708, SEG(0x0000));  /* 1703 lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 1708 add sp, 0x10 */
  CX = DX;  /* 170b mov cx, dx */
  SI = AX;  /* 170d mov si, ax */
  AX = SS;  /* 170f mov ax, ss */
  ES = AX;  /* 1711 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 1713 lea di, [bp - 8] */
  PUSH(DS);  /* 1716 push ds */
  DS = CX;  /* 1717 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1719 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 171a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 171b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 171c movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 171d pop ds */
  CX = 0x10;  /* 171e mov cx, 0x10 */
  CYC(2);
 L_1721:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 1721 shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 1724 rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1721; }  /* 1727 loop 0x1721 */
  CL = 0x10;  /* 1729 mov cl, 0x10 */
  CYC(1);
 L_172b:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 172b shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 172e rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_172b; }  /* 1731 loop 0x172b */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 1733 mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 1736 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 1739 or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_or16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 173c or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 173f mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1742 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 1745 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 1748 mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 174b push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 174e push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 1751 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 1754 push word ptr [bp - 0x24] */
  CYC(13); CALLF(fn_1052_0004, 0x175c, SEG(0x0000));  /* 1757 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 175c add sp, 8 */
  CX = DX;  /* 175f mov cx, dx */
  SI = AX;  /* 1761 mov si, ax */
  AX = SS;  /* 1763 mov ax, ss */
  ES = AX;  /* 1765 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1767 lea di, [bp - 0x10] */
  PUSH(DS);  /* 176a push ds */
  DS = CX;  /* 176b mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 176d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 176e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 176f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1770 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1771 pop ds */
  PUSH(RD16(DS,0x68a6));  /* 1772 push word ptr [0x68a6] */
  PUSH(RD16(DS,0x68a4));  /* 1776 push word ptr [0x68a4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 177a push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 177d push word ptr [bp - 0x1c] */
  CYC(6); CALLF(fn_1052_0004, 0x1785, SEG(0x0000));  /* 1780 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 1785 add sp, 8 */
  CX = DX;  /* 1788 mov cx, dx */
  SI = AX;  /* 178a mov si, ax */
  AX = SS;  /* 178c mov ax, ss */
  ES = AX;  /* 178e mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 1790 lea di, [bp - 8] */
  PUSH(DS);  /* 1793 push ds */
  DS = CX;  /* 1794 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1796 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1797 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1798 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1799 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 179a pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 179b push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 179e push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 17a1 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 17a4 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 17a7 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 17aa push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 17ad push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 17b0 push word ptr [bp - 8] */
  CYC(10); CALLF(fn_105e_0000, 0x17b8, SEG(0x0000));  /* 17b3 lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 17b8 add sp, 0x10 */
  CX = DX;  /* 17bb mov cx, dx */
  SI = AX;  /* 17bd mov si, ax */
  AX = SS;  /* 17bf mov ax, ss */
  ES = AX;  /* 17c1 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 17c3 lea di, [bp - 8] */
  PUSH(DS);  /* 17c6 push ds */
  DS = CX;  /* 17c7 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 17c9 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 17ca movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 17cb movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 17cc movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 17cd pop ds */
  CX = 0x10;  /* 17ce mov cx, 0x10 */
  CYC(2);
 L_17d1:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 17d1 shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 17d4 rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_17d1; }  /* 17d7 loop 0x17d1 */
  CL = 0x10;  /* 17d9 mov cl, 0x10 */
  CYC(1);
 L_17db:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 17db shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 17de rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_17db; }  /* 17e1 loop 0x17db */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 17e3 mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 17e6 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 17e9 or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_or16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 17ec or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 17ef mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 17f2 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 17f5 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 17f8 mov word ptr [bp - 0x24], ax */
  CYC(9); goto L_1c31;  /* 17fb jmp 0x1c31 */
 L_17fe:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 17fe push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1801 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 1804 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 1807 push word ptr [bp - 0x28] */
  CYC(5); CALLF(fn_1052_0004, 0x180f, SEG(0x0000));  /* 180a lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 180f add sp, 8 */
  CX = DX;  /* 1812 mov cx, dx */
  SI = AX;  /* 1814 mov si, ax */
  AX = SS;  /* 1816 mov ax, ss */
  ES = AX;  /* 1818 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 181a lea di, [bp - 0x10] */
  PUSH(DS);  /* 181d push ds */
  DS = CX;  /* 181e mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1820 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1821 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1822 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1823 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1824 pop ds */
  CX = 0x10;  /* 1825 mov cx, 0x10 */
  CYC(2);
 L_1828:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 1828 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 182b rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1828; }  /* 182e loop 0x1828 */
  CL = 0x10;  /* 1830 mov cl, 0x10 */
  CYC(1);
 L_1832:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 1832 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 1835 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_1832; }  /* 1838 loop 0x1832 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 183a mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 183d mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 1840 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 1843 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1846 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1849 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 184c mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 184f mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 1852 push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 1855 push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 1858 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 185b push word ptr [bp - 0x24] */
  CYC(13); CALLF(fn_1052_0004, 0x1863, SEG(0x0000));  /* 185e lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 1863 add sp, 8 */
  CX = DX;  /* 1866 mov cx, dx */
  SI = AX;  /* 1868 mov si, ax */
  AX = SS;  /* 186a mov ax, ss */
  ES = AX;  /* 186c mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 186e lea di, [bp - 0x10] */
  PUSH(DS);  /* 1871 push ds */
  DS = CX;  /* 1872 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1874 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1875 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1876 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1877 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1878 pop ds */
  CX = 0x10;  /* 1879 mov cx, 0x10 */
  CYC(2);
 L_187c:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 187c shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 187f rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_187c; }  /* 1882 loop 0x187c */
  CL = 0x10;  /* 1884 mov cl, 0x10 */
  CYC(1);
 L_1886:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 1886 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 1889 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_1886; }  /* 188c loop 0x1886 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 188e mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1891 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 1894 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 1897 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 189a mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 189d mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 18a0 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 18a3 mov word ptr [bp - 0x24], ax */
  CYC(9); goto L_1c31;  /* 18a6 jmp 0x1c31 */
 L_18a9:
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 18a9 les bx, ptr [bp - 0x34] */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x2)), 0xffff);  /* 18ac cmp word ptr es:[bx + 2], -1 */
  CYC(3); if (ZF) { goto L_18b6; }  /* 18b1 je 0x18b6 */
  CYC(1); goto L_1a19;  /* 18b3 jmp 0x1a19 */
 L_18b6:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 18b6 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 18b9 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 18bc push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 18bf push word ptr [bp - 0x28] */
  CYC(5); CALLF(fn_1052_0004, 0x18c7, SEG(0x0000));  /* 18c2 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 18c7 add sp, 8 */
  CX = DX;  /* 18ca mov cx, dx */
  SI = AX;  /* 18cc mov si, ax */
  AX = SS;  /* 18ce mov ax, ss */
  ES = AX;  /* 18d0 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 18d2 lea di, [bp - 0x10] */
  PUSH(DS);  /* 18d5 push ds */
  DS = CX;  /* 18d6 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 18d8 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 18d9 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 18da movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 18db movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 18dc pop ds */
  PUSH(RD16(DS,0x68a6));  /* 18dd push word ptr [0x68a6] */
  PUSH(RD16(DS,0x68a4));  /* 18e1 push word ptr [0x68a4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 18e5 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 18e8 push word ptr [bp - 0x20] */
  CYC(6); CALLF(fn_1052_0004, 0x18f0, SEG(0x0000));  /* 18eb lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 18f0 add sp, 8 */
  CX = DX;  /* 18f3 mov cx, dx */
  SI = AX;  /* 18f5 mov si, ax */
  AX = SS;  /* 18f7 mov ax, ss */
  ES = AX;  /* 18f9 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 18fb lea di, [bp - 8] */
  PUSH(DS);  /* 18fe push ds */
  DS = CX;  /* 18ff mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1901 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1902 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1903 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1904 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1905 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1906 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1909 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 190c push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 190f push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 1912 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 1915 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1918 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 191b push word ptr [bp - 8] */
  CYC(10); CALLF(fn_105e_0000, 0x1923, SEG(0x0000));  /* 191e lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 1923 add sp, 0x10 */
  CX = DX;  /* 1926 mov cx, dx */
  SI = AX;  /* 1928 mov si, ax */
  AX = SS;  /* 192a mov ax, ss */
  ES = AX;  /* 192c mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 192e lea di, [bp - 8] */
  PUSH(DS);  /* 1931 push ds */
  DS = CX;  /* 1932 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1934 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1935 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1936 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1937 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1938 pop ds */
  CX = 0x10;  /* 1939 mov cx, 0x10 */
  CYC(2);
 L_193c:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 193c shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 193f rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_193c; }  /* 1942 loop 0x193c */
  CL = 0x10;  /* 1944 mov cl, 0x10 */
  CYC(1);
 L_1946:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 1946 shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 1949 rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_1946; }  /* 194c loop 0x1946 */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 194e mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 1951 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 1954 or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_or16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 1957 or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 195a mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 195d mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 1960 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 1963 mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 1966 push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 1969 push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 196c push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 196f push word ptr [bp - 0x24] */
  CYC(13); CALLF(fn_1052_0004, 0x1977, SEG(0x0000));  /* 1972 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 1977 add sp, 8 */
  CX = DX;  /* 197a mov cx, dx */
  SI = AX;  /* 197c mov si, ax */
  AX = SS;  /* 197e mov ax, ss */
  ES = AX;  /* 1980 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1982 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1985 push ds */
  DS = CX;  /* 1986 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1988 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1989 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 198a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 198b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 198c pop ds */
  PUSH(RD16(DS,0x68a6));  /* 198d push word ptr [0x68a6] */
  PUSH(RD16(DS,0x68a4));  /* 1991 push word ptr [0x68a4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 1995 push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 1998 push word ptr [bp - 0x1c] */
  CYC(6); CALLF(fn_1052_0004, 0x19a0, SEG(0x0000));  /* 199b lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 19a0 add sp, 8 */
  CX = DX;  /* 19a3 mov cx, dx */
  SI = AX;  /* 19a5 mov si, ax */
  AX = SS;  /* 19a7 mov ax, ss */
  ES = AX;  /* 19a9 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 19ab lea di, [bp - 8] */
  PUSH(DS);  /* 19ae push ds */
  DS = CX;  /* 19af mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 19b1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 19b2 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 19b3 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 19b4 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 19b5 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 19b6 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 19b9 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 19bc push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 19bf push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 19c2 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 19c5 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 19c8 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 19cb push word ptr [bp - 8] */
  CYC(10); CALLF(fn_105e_0000, 0x19d3, SEG(0x0000));  /* 19ce lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 19d3 add sp, 0x10 */
  CX = DX;  /* 19d6 mov cx, dx */
  SI = AX;  /* 19d8 mov si, ax */
  AX = SS;  /* 19da mov ax, ss */
  ES = AX;  /* 19dc mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 19de lea di, [bp - 8] */
  PUSH(DS);  /* 19e1 push ds */
  DS = CX;  /* 19e2 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 19e4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 19e5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 19e6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 19e7 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 19e8 pop ds */
  CX = 0x10;  /* 19e9 mov cx, 0x10 */
  CYC(2);
 L_19ec:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 19ec shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 19ef rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_19ec; }  /* 19f2 loop 0x19ec */
  CL = 0x10;  /* 19f4 mov cl, 0x10 */
  CYC(1);
 L_19f6:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 19f6 shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 19f9 rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_19f6; }  /* 19fc loop 0x19f6 */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 19fe mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 1a01 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 1a04 or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_or16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 1a07 or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1a0a mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1a0d mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 1a10 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 1a13 mov word ptr [bp - 0x24], ax */
  CYC(9); goto L_1c31;  /* 1a16 jmp 0x1c31 */
 L_1a19:
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1a19 les bx, ptr [bp - 0x34] */
  op_sub16(RD16(ES,(uint16_t)(BX + 0xe)), 0x0);  /* 1a1c cmp word ptr es:[bx + 0xe], 0 */
  CYC(3); if (!ZF) { goto L_1a26; }  /* 1a21 jne 0x1a26 */
  CYC(1); goto L_1b89;  /* 1a23 jmp 0x1b89 */
 L_1a26:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1a26 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1a29 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 1a2c push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 1a2f push word ptr [bp - 0x28] */
  CYC(5); CALLF(fn_1052_0004, 0x1a37, SEG(0x0000));  /* 1a32 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 1a37 add sp, 8 */
  CX = DX;  /* 1a3a mov cx, dx */
  SI = AX;  /* 1a3c mov si, ax */
  AX = SS;  /* 1a3e mov ax, ss */
  ES = AX;  /* 1a40 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1a42 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1a45 push ds */
  DS = CX;  /* 1a46 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1a48 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1a49 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1a4a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1a4b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1a4c pop ds */
  PUSH(RD16(DS,0x68a6));  /* 1a4d push word ptr [0x68a6] */
  PUSH(RD16(DS,0x68a4));  /* 1a51 push word ptr [0x68a4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 1a55 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 1a58 push word ptr [bp - 0x20] */
  CYC(6); CALLF(fn_1052_0004, 0x1a60, SEG(0x0000));  /* 1a5b lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 1a60 add sp, 8 */
  CX = DX;  /* 1a63 mov cx, dx */
  SI = AX;  /* 1a65 mov si, ax */
  AX = SS;  /* 1a67 mov ax, ss */
  ES = AX;  /* 1a69 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 1a6b lea di, [bp - 8] */
  PUSH(DS);  /* 1a6e push ds */
  DS = CX;  /* 1a6f mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1a71 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1a72 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1a73 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1a74 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1a75 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1a76 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1a79 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 1a7c push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 1a7f push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 1a82 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 1a85 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1a88 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 1a8b push word ptr [bp - 8] */
  CYC(10); CALLF(fn_105e_0000, 0x1a93, SEG(0x0000));  /* 1a8e lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 1a93 add sp, 0x10 */
  CX = DX;  /* 1a96 mov cx, dx */
  SI = AX;  /* 1a98 mov si, ax */
  AX = SS;  /* 1a9a mov ax, ss */
  ES = AX;  /* 1a9c mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 1a9e lea di, [bp - 8] */
  PUSH(DS);  /* 1aa1 push ds */
  DS = CX;  /* 1aa2 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1aa4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1aa5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1aa6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1aa7 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1aa8 pop ds */
  CX = 0x10;  /* 1aa9 mov cx, 0x10 */
  CYC(2);
 L_1aac:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 1aac shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 1aaf rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1aac; }  /* 1ab2 loop 0x1aac */
  CL = 0x10;  /* 1ab4 mov cl, 0x10 */
  CYC(1);
 L_1ab6:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 1ab6 shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 1ab9 rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_1ab6; }  /* 1abc loop 0x1ab6 */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 1abe mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 1ac1 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 1ac4 or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_or16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 1ac7 or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1aca mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1acd mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 1ad0 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 1ad3 mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 1ad6 push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 1ad9 push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 1adc push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 1adf push word ptr [bp - 0x24] */
  CYC(13); CALLF(fn_1052_0004, 0x1ae7, SEG(0x0000));  /* 1ae2 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 1ae7 add sp, 8 */
  CX = DX;  /* 1aea mov cx, dx */
  SI = AX;  /* 1aec mov si, ax */
  AX = SS;  /* 1aee mov ax, ss */
  ES = AX;  /* 1af0 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1af2 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1af5 push ds */
  DS = CX;  /* 1af6 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1af8 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1af9 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1afa movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1afb movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1afc pop ds */
  PUSH(RD16(DS,0x68a6));  /* 1afd push word ptr [0x68a6] */
  PUSH(RD16(DS,0x68a4));  /* 1b01 push word ptr [0x68a4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 1b05 push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 1b08 push word ptr [bp - 0x1c] */
  CYC(6); CALLF(fn_1052_0004, 0x1b10, SEG(0x0000));  /* 1b0b lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 1b10 add sp, 8 */
  CX = DX;  /* 1b13 mov cx, dx */
  SI = AX;  /* 1b15 mov si, ax */
  AX = SS;  /* 1b17 mov ax, ss */
  ES = AX;  /* 1b19 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 1b1b lea di, [bp - 8] */
  PUSH(DS);  /* 1b1e push ds */
  DS = CX;  /* 1b1f mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1b21 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1b22 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1b23 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1b24 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1b25 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1b26 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1b29 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 1b2c push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 1b2f push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 1b32 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 1b35 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1b38 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 1b3b push word ptr [bp - 8] */
  CYC(10); CALLF(fn_105e_0000, 0x1b43, SEG(0x0000));  /* 1b3e lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 1b43 add sp, 0x10 */
  CX = DX;  /* 1b46 mov cx, dx */
  SI = AX;  /* 1b48 mov si, ax */
  AX = SS;  /* 1b4a mov ax, ss */
  ES = AX;  /* 1b4c mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 1b4e lea di, [bp - 8] */
  PUSH(DS);  /* 1b51 push ds */
  DS = CX;  /* 1b52 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1b54 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1b55 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1b56 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1b57 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1b58 pop ds */
  CX = 0x10;  /* 1b59 mov cx, 0x10 */
  CYC(2);
 L_1b5c:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 1b5c shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 1b5f rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1b5c; }  /* 1b62 loop 0x1b5c */
  CL = 0x10;  /* 1b64 mov cl, 0x10 */
  CYC(1);
 L_1b66:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 1b66 shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 1b69 rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_1b66; }  /* 1b6c loop 0x1b66 */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 1b6e mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 1b71 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 1b74 or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_or16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 1b77 or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1b7a mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1b7d mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 1b80 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 1b83 mov word ptr [bp - 0x24], ax */
  CYC(9); goto L_1c31;  /* 1b86 jmp 0x1c31 */
 L_1b89:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1b89 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1b8c push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 1b8f push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 1b92 push word ptr [bp - 0x28] */
  CYC(5); CALLF(fn_1052_0004, 0x1b9a, SEG(0x0000));  /* 1b95 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 1b9a add sp, 8 */
  CX = DX;  /* 1b9d mov cx, dx */
  SI = AX;  /* 1b9f mov si, ax */
  AX = SS;  /* 1ba1 mov ax, ss */
  ES = AX;  /* 1ba3 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1ba5 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1ba8 push ds */
  DS = CX;  /* 1ba9 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1bab movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1bac movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1bad movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1bae movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1baf pop ds */
  CX = 0x10;  /* 1bb0 mov cx, 0x10 */
  CYC(2);
 L_1bb3:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 1bb3 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 1bb6 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1bb3; }  /* 1bb9 loop 0x1bb3 */
  CL = 0x10;  /* 1bbb mov cl, 0x10 */
  CYC(1);
 L_1bbd:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 1bbd shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 1bc0 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_1bbd; }  /* 1bc3 loop 0x1bbd */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1bc5 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1bc8 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 1bcb or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 1bce or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1bd1 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1bd4 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 1bd7 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 1bda mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 1bdd push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 1be0 push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 1be3 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 1be6 push word ptr [bp - 0x24] */
  CYC(13); CALLF(fn_1052_0004, 0x1bee, SEG(0x0000));  /* 1be9 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 1bee add sp, 8 */
  CX = DX;  /* 1bf1 mov cx, dx */
  SI = AX;  /* 1bf3 mov si, ax */
  AX = SS;  /* 1bf5 mov ax, ss */
  ES = AX;  /* 1bf7 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1bf9 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1bfc push ds */
  DS = CX;  /* 1bfd mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1bff movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1c00 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1c01 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1c02 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1c03 pop ds */
  CX = 0x10;  /* 1c04 mov cx, 0x10 */
  CYC(2);
 L_1c07:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 1c07 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 1c0a rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1c07; }  /* 1c0d loop 0x1c07 */
  CL = 0x10;  /* 1c0f mov cl, 0x10 */
  CYC(1);
 L_1c11:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 1c11 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 1c14 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_1c11; }  /* 1c17 loop 0x1c11 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1c19 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1c1c mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 1c1f or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 1c22 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1c25 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1c28 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 1c2b mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 1c2e mov word ptr [bp - 0x24], ax */
  CYC(8);
 L_1c31:
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 1c31 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 1c34 mov ax, word ptr [bp - 0x28] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1c37 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0xc),DX);  /* 1c3a mov word ptr es:[bx + 0xc], dx */
  WR16(ES,(uint16_t)(BX + 0xa),AX);  /* 1c3e mov word ptr es:[bx + 0xa], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 1c42 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 1c45 mov ax, word ptr [bp - 0x24] */
  WR16(ES,(uint16_t)(BX + 0x10),DX);  /* 1c48 mov word ptr es:[bx + 0x10], dx */
  WR16(ES,(uint16_t)(BX + 0xe),AX);  /* 1c4c mov word ptr es:[bx + 0xe], ax */
  CYC(9);
 L_1c50:
  DI = POP();  /* 1c50 pop di */
  SI = POP();  /* 1c51 pop si */
  SP = BP;  /* 1c52 mov sp, bp */
  BP = POP();  /* 1c54 pop bp */
  CYC(5); RETF();  /* 1c55 retf  */
}

void fn_0000_1c56(void) {
  FN_ENTER(0x00001c56u);
  PUSH(BP);  /* 1c56 push bp */
  BP = SP;  /* 1c57 mov bp, sp */
  SP = op_sub16(SP, 0x38);  /* 1c59 sub sp, 0x38 */
  PUSH(SI);  /* 1c5c push si */
  PUSH(DI);  /* 1c5d push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1c5e les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0xc));  /* 1c61 mov dx, word ptr es:[bx + 0xc] */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 1c65 mov ax, word ptr es:[bx + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 1c69 mov word ptr [bp - 0x36], dx */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 1c6c mov word ptr [bp - 0x38], ax */
  CX = RD16(ES,(uint16_t)(BX + 0x10));  /* 1c6f mov cx, word ptr es:[bx + 0x10] */
  SI = RD16(ES,(uint16_t)(BX + 0xe));  /* 1c73 mov si, word ptr es:[bx + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x32),CX);  /* 1c77 mov word ptr [bp - 0x32], cx */
  WR16(SS,(uint16_t)(BP - 0x34),SI);  /* 1c7a mov word ptr [bp - 0x34], si */
  PUSH(CX);  /* 1c7d push cx */
  PUSH(SI);  /* 1c7e push si */
  PUSH(DX);  /* 1c7f push dx */
  PUSH(AX);  /* 1c80 push ax */
  CYC(19); CALLF(fn_0000_0320, 0x1c86, SEG(0x0000));  /* 1c81 lcall 0, 0x320 */
  SP = op_add16(SP, 0x8);  /* 1c86 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 1c89 mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 1c8c mov word ptr [bp - 0x20], ax */
  PUSH(SS);  /* 1c8f push ss */
  AX = (uint16_t)(BP - 0x34);  /* 1c90 lea ax, [bp - 0x34] */
  PUSH(AX);  /* 1c93 push ax */
  PUSH(SS);  /* 1c94 push ss */
  AX = (uint16_t)(BP - 0x38);  /* 1c95 lea ax, [bp - 0x38] */
  PUSH(AX);  /* 1c98 push ax */
  CYC(10); CALLF(fn_0000_04c7, 0x1c9e, SEG(0x0000));  /* 1c99 lcall 0, 0x4c7 */
  SP = (uint16_t)(SP + 0x8);  /* 1c9e add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1ca1 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x20));  /* 1ca4 mov dx, word ptr es:[bx + 0x20] */
  AX = RD16(ES,(uint16_t)(BX + 0x1e));  /* 1ca8 mov ax, word ptr es:[bx + 0x1e] */
  DX = (uint16_t)(-DX);  /* 1cac neg dx */
  AX = op_neg16(AX);  /* 1cae neg ax */
  DX = op_sbb16(DX, 0x0);  /* 1cb0 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 1cb3 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 1cb6 mov word ptr [bp - 0x28], ax */
  DX = RD16(ES,(uint16_t)(BX + 0x24));  /* 1cb9 mov dx, word ptr es:[bx + 0x24] */
  AX = RD16(ES,(uint16_t)(BX + 0x22));  /* 1cbd mov ax, word ptr es:[bx + 0x22] */
  DX = (uint16_t)(-DX);  /* 1cc1 neg dx */
  AX = op_neg16(AX);  /* 1cc3 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 1cc5 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 1cc8 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 1ccb mov word ptr [bp - 0x24], ax */
  PUSH(SS);  /* 1cce push ss */
  AX = (uint16_t)(BP - 0x24);  /* 1ccf lea ax, [bp - 0x24] */
  PUSH(AX);  /* 1cd2 push ax */
  PUSH(SS);  /* 1cd3 push ss */
  AX = (uint16_t)(BP - 0x28);  /* 1cd4 lea ax, [bp - 0x28] */
  PUSH(AX);  /* 1cd7 push ax */
  CYC(23); CALLF(fn_0000_04c7, 0x1cdd, SEG(0x0000));  /* 1cd8 lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 1cdd add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 1ce0 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 1ce3 push word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 1ce6 push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x38)));  /* 1ce9 push word ptr [bp - 0x38] */
  CYC(6); CALLF(fn_1052_0004, 0x1cf1, SEG(0x0000));  /* 1cec lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 1cf1 add sp, 8 */
  CX = DX;  /* 1cf4 mov cx, dx */
  SI = AX;  /* 1cf6 mov si, ax */
  AX = SS;  /* 1cf8 mov ax, ss */
  ES = AX;  /* 1cfa mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1cfc lea di, [bp - 0x10] */
  PUSH(DS);  /* 1cff push ds */
  DS = CX;  /* 1d00 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1d02 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d03 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d04 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d05 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1d06 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 1d07 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 1d0a push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 1d0d push word ptr [bp - 0x32] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 1d10 push word ptr [bp - 0x34] */
  CYC(6); CALLF(fn_1052_0004, 0x1d18, SEG(0x0000));  /* 1d13 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 1d18 add sp, 8 */
  CX = DX;  /* 1d1b mov cx, dx */
  SI = AX;  /* 1d1d mov si, ax */
  AX = SS;  /* 1d1f mov ax, ss */
  ES = AX;  /* 1d21 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 1d23 lea di, [bp - 8] */
  PUSH(DS);  /* 1d26 push ds */
  DS = CX;  /* 1d27 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1d29 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d2a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d2b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d2c movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1d2d pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 1d2e push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 1d31 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1d34 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 1d37 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1d3a push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1d3d push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 1d40 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 1d43 push word ptr [bp - 0x10] */
  CYC(10); CALLF(fn_105e_0000, 0x1d4b, SEG(0x0000));  /* 1d46 lcall 0x105e, 0 */
  SP = op_add16(SP, 0x10);  /* 1d4b add sp, 0x10 */
  CX = DX;  /* 1d4e mov cx, dx */
  SI = AX;  /* 1d50 mov si, ax */
  AX = SS;  /* 1d52 mov ax, ss */
  ES = AX;  /* 1d54 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1d56 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1d59 push ds */
  DS = CX;  /* 1d5a mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1d5c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d5d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d5e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d5f movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1d60 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1d61 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1d64 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 1d67 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 1d6a push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1d6d push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1d70 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 1d73 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 1d76 push word ptr [bp - 0x10] */
  CYC(10); CALLF(fn_105e_0000, 0x1d7e, SEG(0x0000));  /* 1d79 lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 1d7e add sp, 0x10 */
  CX = DX;  /* 1d81 mov cx, dx */
  SI = AX;  /* 1d83 mov si, ax */
  AX = SS;  /* 1d85 mov ax, ss */
  ES = AX;  /* 1d87 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1d89 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1d8c push ds */
  DS = CX;  /* 1d8d mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1d8f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d90 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d91 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1d92 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1d93 pop ds */
  CX = 0x10;  /* 1d94 mov cx, 0x10 */
  CYC(2);
 L_1d97:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 1d97 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 1d9a rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1d97; }  /* 1d9d loop 0x1d97 */
  CL = 0x10;  /* 1d9f mov cl, 0x10 */
  CYC(1);
 L_1da1:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 1da1 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 1da4 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_1da1; }  /* 1da7 loop 0x1da1 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1da9 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1dac mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 1daf or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 1db2 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1db5 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1db8 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 1dbb mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 1dbe mov word ptr [bp - 0x1c], ax */
  DX = op_or16(DX, DX);  /* 1dc1 or dx, dx */
  CYC(10); if ((!ZF&&SF==OF)) { goto L_1dd8; }  /* 1dc3 jg 0x1dd8 */
  CYC(1); if ((SF!=OF)) { goto L_1dcb; }  /* 1dc5 jl 0x1dcb */
  AX = op_or16(AX, AX);  /* 1dc7 or ax, ax */
  CYC(2); if (!CF) { goto L_1dd8; }  /* 1dc9 jae 0x1dd8 */
 L_1dcb:
  DX = (uint16_t)(-DX);  /* 1dcb neg dx */
  AX = op_neg16(AX);  /* 1dcd neg ax */
  DX = op_sbb16(DX, 0x0);  /* 1dcf sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 1dd2 mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 1dd5 mov word ptr [bp - 0x1c], ax */
  CYC(5);
 L_1dd8:
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 1dd8 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 1ddb push word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 1dde push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 1de1 push word ptr [bp - 0x1c] */
  CYC(5); CALLF(fn_1052_0004, 0x1de9, SEG(0x0000));  /* 1de4 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 1de9 add sp, 8 */
  CX = DX;  /* 1dec mov cx, dx */
  SI = AX;  /* 1dee mov si, ax */
  AX = SS;  /* 1df0 mov ax, ss */
  ES = AX;  /* 1df2 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1df4 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1df7 push ds */
  DS = CX;  /* 1df8 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1dfa movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1dfb movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1dfc movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1dfd movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1dfe pop ds */
  CX = 0x10;  /* 1dff mov cx, 0x10 */
  CYC(2);
 L_1e02:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 1e02 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 1e05 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1e02; }  /* 1e08 loop 0x1e02 */
  CL = 0x10;  /* 1e0a mov cl, 0x10 */
  CYC(1);
 L_1e0c:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 1e0c shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 1e0f rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_1e0c; }  /* 1e12 loop 0x1e0c */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1e14 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1e17 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 1e1a or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 1e1d or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 1e20 mov dx, word ptr [bp - 0x36] */
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 1e23 mov ax, word ptr [bp - 0x38] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 1e26 add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 1e29 adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 1e2c mov word ptr [bp - 0x2e], dx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 1e2f mov word ptr [bp - 0x30], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 1e32 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 1e35 push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 1e38 push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 1e3b push word ptr [bp - 0x1c] */
  CYC(15); CALLF(fn_1052_0004, 0x1e43, SEG(0x0000));  /* 1e3e lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 1e43 add sp, 8 */
  CX = DX;  /* 1e46 mov cx, dx */
  SI = AX;  /* 1e48 mov si, ax */
  AX = SS;  /* 1e4a mov ax, ss */
  ES = AX;  /* 1e4c mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1e4e lea di, [bp - 0x10] */
  PUSH(DS);  /* 1e51 push ds */
  DS = CX;  /* 1e52 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1e54 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1e55 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1e56 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1e57 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1e58 pop ds */
  CX = 0x10;  /* 1e59 mov cx, 0x10 */
  CYC(2);
 L_1e5c:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 1e5c shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 1e5f rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1e5c; }  /* 1e62 loop 0x1e5c */
  CL = 0x10;  /* 1e64 mov cl, 0x10 */
  CYC(1);
 L_1e66:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 1e66 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 1e69 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_1e66; }  /* 1e6c loop 0x1e66 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1e6e mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1e71 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 1e74 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 1e77 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x32));  /* 1e7a mov dx, word ptr [bp - 0x32] */
  AX = RD16(SS,(uint16_t)(BP - 0x34));  /* 1e7d mov ax, word ptr [bp - 0x34] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 1e80 add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 1e83 adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x2a),DX);  /* 1e86 mov word ptr [bp - 0x2a], dx */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 1e89 mov word ptr [bp - 0x2c], ax */
  PUSH(SS);  /* 1e8c push ss */
  AX = (uint16_t)(BP - 0x2c);  /* 1e8d lea ax, [bp - 0x2c] */
  PUSH(AX);  /* 1e90 push ax */
  PUSH(SS);  /* 1e91 push ss */
  AX = (uint16_t)(BP - 0x30);  /* 1e92 lea ax, [bp - 0x30] */
  PUSH(AX);  /* 1e95 push ax */
  CYC(17); CALLF(fn_0000_04c7, 0x1e9b, SEG(0x0000));  /* 1e96 lcall 0, 0x4c7 */
  SP = (uint16_t)(SP + 0x8);  /* 1e9b add sp, 8 */
  DX = RD16(DS,0x686a);  /* 1e9e mov dx, word ptr [0x686a] */
  AX = RD16(DS,0x6868);  /* 1ea2 mov ax, word ptr [0x6868] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x1e)));  /* 1ea5 cmp dx, word ptr [bp - 0x1e] */
  CYC(5); if ((SF!=OF)) { goto L_1eb9; }  /* 1ea8 jl 0x1eb9 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_1eb1; }  /* 1eaa jg 0x1eb1 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x20)));  /* 1eac cmp ax, word ptr [bp - 0x20] */
  CYC(2); if ((CF||ZF)) { goto L_1eb9; }  /* 1eaf jbe 0x1eb9 */
 L_1eb1:
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 1eb1 mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 1eb4 mov word ptr [bp - 0x20], ax */
  CYC(3); goto L_1ed2;  /* 1eb7 jmp 0x1ed2 */
 L_1eb9:
  DX = RD16(DS,0x686e);  /* 1eb9 mov dx, word ptr [0x686e] */
  AX = RD16(DS,0x686c);  /* 1ebd mov ax, word ptr [0x686c] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x1e)));  /* 1ec0 cmp dx, word ptr [bp - 0x1e] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_1ed2; }  /* 1ec3 jg 0x1ed2 */
  CYC(1); if ((SF!=OF)) { goto L_1ecc; }  /* 1ec5 jl 0x1ecc */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x20)));  /* 1ec7 cmp ax, word ptr [bp - 0x20] */
  CYC(2); if (!CF) { goto L_1ed2; }  /* 1eca jae 0x1ed2 */
 L_1ecc:
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 1ecc mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 1ecf mov word ptr [bp - 0x20], ax */
  CYC(2);
 L_1ed2:
  PUSH(RD16(DS,0x6872));  /* 1ed2 push word ptr [0x6872] */
  PUSH(RD16(DS,0x6870));  /* 1ed6 push word ptr [0x6870] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 1eda push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 1edd push word ptr [bp - 0x20] */
  CYC(5); CALLF(fn_1052_0004, 0x1ee5, SEG(0x0000));  /* 1ee0 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 1ee5 add sp, 8 */
  CX = DX;  /* 1ee8 mov cx, dx */
  SI = AX;  /* 1eea mov si, ax */
  AX = SS;  /* 1eec mov ax, ss */
  ES = AX;  /* 1eee mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1ef0 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1ef3 push ds */
  DS = CX;  /* 1ef4 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1ef6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1ef7 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1ef8 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1ef9 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1efa pop ds */
  CX = 0x10;  /* 1efb mov cx, 0x10 */
  CYC(2);
 L_1efe:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 1efe shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 1f01 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1efe; }  /* 1f04 loop 0x1efe */
  CL = 0x10;  /* 1f06 mov cl, 0x10 */
  CYC(1);
 L_1f08:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 1f08 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 1f0b rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_1f08; }  /* 1f0e loop 0x1f08 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1f10 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1f13 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 1f16 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 1f19 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1f1c mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1f1f mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 1f22 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 1f25 mov word ptr [bp - 0x14], ax */
  PUSH(DX);  /* 1f28 push dx */
  PUSH(AX);  /* 1f29 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 1f2a push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 1f2d push word ptr [bp - 0x30] */
  CYC(13); CALLF(fn_1052_0004, 0x1f35, SEG(0x0000));  /* 1f30 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 1f35 add sp, 8 */
  CX = DX;  /* 1f38 mov cx, dx */
  SI = AX;  /* 1f3a mov si, ax */
  AX = SS;  /* 1f3c mov ax, ss */
  ES = AX;  /* 1f3e mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1f40 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1f43 push ds */
  DS = CX;  /* 1f44 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1f46 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1f47 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1f48 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1f49 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1f4a pop ds */
  CX = 0x10;  /* 1f4b mov cx, 0x10 */
  CYC(2);
 L_1f4e:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 1f4e shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 1f51 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1f4e; }  /* 1f54 loop 0x1f4e */
  CL = 0x10;  /* 1f56 mov cl, 0x10 */
  CYC(1);
 L_1f58:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 1f58 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 1f5b rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_1f58; }  /* 1f5e loop 0x1f58 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1f60 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1f63 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 1f66 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 1f69 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1f6c mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1f6f mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 1f72 mov word ptr [bp - 0x2e], dx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 1f75 mov word ptr [bp - 0x30], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 1f78 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 1f7b push word ptr [bp - 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 1f7e push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 1f81 push word ptr [bp - 0x2c] */
  CYC(13); CALLF(fn_1052_0004, 0x1f89, SEG(0x0000));  /* 1f84 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 1f89 add sp, 8 */
  CX = DX;  /* 1f8c mov cx, dx */
  SI = AX;  /* 1f8e mov si, ax */
  AX = SS;  /* 1f90 mov ax, ss */
  ES = AX;  /* 1f92 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 1f94 lea di, [bp - 0x10] */
  PUSH(DS);  /* 1f97 push ds */
  DS = CX;  /* 1f98 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 1f9a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1f9b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1f9c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1f9d movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1f9e pop ds */
  CX = 0x10;  /* 1f9f mov cx, 0x10 */
  CYC(2);
 L_1fa2:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 1fa2 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 1fa5 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_1fa2; }  /* 1fa8 loop 0x1fa2 */
  CL = 0x10;  /* 1faa mov cl, 0x10 */
  CYC(1);
 L_1fac:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 1fac shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 1faf rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_1fac; }  /* 1fb2 loop 0x1fac */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 1fb4 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1fb7 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 1fba or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 1fbd or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1fc0 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1fc3 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2a),DX);  /* 1fc6 mov word ptr [bp - 0x2a], dx */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 1fc9 mov word ptr [bp - 0x2c], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 1fcc mov dx, word ptr [bp - 0x2e] */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 1fcf mov ax, word ptr [bp - 0x30] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1fd2 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0xc),DX);  /* 1fd5 mov word ptr es:[bx + 0xc], dx */
  WR16(ES,(uint16_t)(BX + 0xa),AX);  /* 1fd9 mov word ptr es:[bx + 0xa], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 1fdd mov dx, word ptr [bp - 0x2a] */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 1fe0 mov ax, word ptr [bp - 0x2c] */
  WR16(ES,(uint16_t)(BX + 0x10),DX);  /* 1fe3 mov word ptr es:[bx + 0x10], dx */
  WR16(ES,(uint16_t)(BX + 0xe),AX);  /* 1fe7 mov word ptr es:[bx + 0xe], ax */
  DI = POP();  /* 1feb pop di */
  SI = POP();  /* 1fec pop si */
  SP = BP;  /* 1fed mov sp, bp */
  BP = POP();  /* 1fef pop bp */
  CYC(22); RETF();  /* 1ff0 retf  */
}

void fn_0000_1ff1(void) {
  FN_ENTER(0x00001ff1u);
  PUSH(BP);  /* 1ff1 push bp */
  BP = SP;  /* 1ff2 mov bp, sp */
  SP = op_sub16(SP, 0x30);  /* 1ff4 sub sp, 0x30 */
  PUSH(SI);  /* 1ff7 push si */
  PUSH(DI);  /* 1ff8 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1ff9 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0xc));  /* 1ffc mov dx, word ptr es:[bx + 0xc] */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 2000 mov ax, word ptr es:[bx + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 2004 mov word ptr [bp - 0x2e], dx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 2007 mov word ptr [bp - 0x30], ax */
  CX = RD16(ES,(uint16_t)(BX + 0x10));  /* 200a mov cx, word ptr es:[bx + 0x10] */
  SI = RD16(ES,(uint16_t)(BX + 0xe));  /* 200e mov si, word ptr es:[bx + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x2a),CX);  /* 2012 mov word ptr [bp - 0x2a], cx */
  WR16(SS,(uint16_t)(BP - 0x2c),SI);  /* 2015 mov word ptr [bp - 0x2c], si */
  PUSH(CX);  /* 2018 push cx */
  PUSH(SI);  /* 2019 push si */
  PUSH(DX);  /* 201a push dx */
  PUSH(AX);  /* 201b push ax */
  CYC(19); CALLF(fn_0000_0320, 0x2021, SEG(0x0000));  /* 201c lcall 0, 0x320 */
  SP = op_add16(SP, 0x8);  /* 2021 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 2024 mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 2027 mov word ptr [bp - 0x18], ax */
  PUSH(SS);  /* 202a push ss */
  AX = (uint16_t)(BP - 0x2c);  /* 202b lea ax, [bp - 0x2c] */
  PUSH(AX);  /* 202e push ax */
  PUSH(SS);  /* 202f push ss */
  AX = (uint16_t)(BP - 0x30);  /* 2030 lea ax, [bp - 0x30] */
  PUSH(AX);  /* 2033 push ax */
  CYC(10); CALLF(fn_0000_04c7, 0x2039, SEG(0x0000));  /* 2034 lcall 0, 0x4c7 */
  SP = (uint16_t)(SP + 0x8);  /* 2039 add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 203c les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x28));  /* 203f mov dx, word ptr es:[bx + 0x28] */
  AX = RD16(ES,(uint16_t)(BX + 0x26));  /* 2043 mov ax, word ptr es:[bx + 0x26] */
  DX = (uint16_t)(-DX);  /* 2047 neg dx */
  AX = op_neg16(AX);  /* 2049 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 204b sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 204e mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 2051 mov word ptr [bp - 0x20], ax */
  DX = RD16(ES,(uint16_t)(BX + 0x2c));  /* 2054 mov dx, word ptr es:[bx + 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x2a));  /* 2058 mov ax, word ptr es:[bx + 0x2a] */
  DX = (uint16_t)(-DX);  /* 205c neg dx */
  AX = op_neg16(AX);  /* 205e neg ax */
  DX = op_sbb16(DX, 0x0);  /* 2060 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 2063 mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 2066 mov word ptr [bp - 0x1c], ax */
  PUSH(SS);  /* 2069 push ss */
  AX = (uint16_t)(BP - 0x1c);  /* 206a lea ax, [bp - 0x1c] */
  PUSH(AX);  /* 206d push ax */
  PUSH(SS);  /* 206e push ss */
  AX = (uint16_t)(BP - 0x20);  /* 206f lea ax, [bp - 0x20] */
  PUSH(AX);  /* 2072 push ax */
  CYC(23); CALLF(fn_0000_04c7, 0x2078, SEG(0x0000));  /* 2073 lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 2078 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 207b push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 207e push word ptr [bp - 0x20] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 2081 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 2084 push word ptr [bp - 0x30] */
  CYC(6); CALLF(fn_1052_0004, 0x208c, SEG(0x0000));  /* 2087 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 208c add sp, 8 */
  CX = DX;  /* 208f mov cx, dx */
  SI = AX;  /* 2091 mov si, ax */
  AX = SS;  /* 2093 mov ax, ss */
  ES = AX;  /* 2095 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2097 lea di, [bp - 0x10] */
  PUSH(DS);  /* 209a push ds */
  DS = CX;  /* 209b mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 209d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 209e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 209f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 20a0 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 20a1 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 20a2 push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 20a5 push word ptr [bp - 0x1c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 20a8 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 20ab push word ptr [bp - 0x2c] */
  CYC(6); CALLF(fn_1052_0004, 0x20b3, SEG(0x0000));  /* 20ae lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 20b3 add sp, 8 */
  CX = DX;  /* 20b6 mov cx, dx */
  SI = AX;  /* 20b8 mov si, ax */
  AX = SS;  /* 20ba mov ax, ss */
  ES = AX;  /* 20bc mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 20be lea di, [bp - 8] */
  PUSH(DS);  /* 20c1 push ds */
  DS = CX;  /* 20c2 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 20c4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 20c5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 20c6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 20c7 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 20c8 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 20c9 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 20cc push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 20cf push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 20d2 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 20d5 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 20d8 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 20db push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 20de push word ptr [bp - 0x10] */
  CYC(10); CALLF(fn_105e_0000, 0x20e6, SEG(0x0000));  /* 20e1 lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 20e6 add sp, 0x10 */
  CX = DX;  /* 20e9 mov cx, dx */
  SI = AX;  /* 20eb mov si, ax */
  AX = SS;  /* 20ed mov ax, ss */
  ES = AX;  /* 20ef mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 20f1 lea di, [bp - 0x10] */
  PUSH(DS);  /* 20f4 push ds */
  DS = CX;  /* 20f5 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 20f7 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 20f8 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 20f9 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 20fa movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 20fb pop ds */
  CX = SS;  /* 20fc mov cx, ss */
  SI = (uint16_t)(BP - 0x10);  /* 20fe lea si, [bp - 0x10] */
  AX = SS;  /* 2101 mov ax, ss */
  ES = AX;  /* 2103 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 2105 lea di, [bp - 8] */
  PUSH(DS);  /* 2108 push ds */
  DS = CX;  /* 2109 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 210b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 210c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 210d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 210e movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 210f pop ds */
  CX = 0x10;  /* 2110 mov cx, 0x10 */
  CYC(2);
 L_2113:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2113 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2116 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2113; }  /* 2119 loop 0x2113 */
  CL = 0x10;  /* 211b mov cl, 0x10 */
  CYC(1);
 L_211d:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 211d shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2120 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_211d; }  /* 2123 loop 0x211d */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2125 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2128 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 212b or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 212e or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 2131 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 2134 mov ax, word ptr [bp - 0xc] */
  DX = (uint16_t)(-DX);  /* 2137 neg dx */
  AX = op_neg16(AX);  /* 2139 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 213b sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 213e mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 2141 mov word ptr [bp - 0x14], ax */
  AX = RD16(DS,0xa2c0);  /* 2144 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 2147 cmp ax, word ptr [0xa2be] */
  CYC(14); if ((SF==OF)) { goto L_2150; }  /* 214b jge 0x2150 */
  CYC(1); goto L_2355;  /* 214d jmp 0x2355 */
 L_2150:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 2150 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 2153 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 2156 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 2159 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 215c push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 215f push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 2162 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 2165 push word ptr [bp - 8] */
  CYC(9); CALLF(fn_105e_0000, 0x216d, SEG(0x0000));  /* 2168 lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 216d add sp, 0x10 */
  CX = DX;  /* 2170 mov cx, dx */
  SI = AX;  /* 2172 mov si, ax */
  AX = SS;  /* 2174 mov ax, ss */
  ES = AX;  /* 2176 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2178 lea di, [bp - 0x10] */
  PUSH(DS);  /* 217b push ds */
  DS = CX;  /* 217c mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 217e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 217f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2180 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2181 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2182 pop ds */
  CX = 0x10;  /* 2183 mov cx, 0x10 */
  CYC(2);
 L_2186:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2186 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2189 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2186; }  /* 218c loop 0x2186 */
  CL = 0x10;  /* 218e mov cl, 0x10 */
  CYC(1);
 L_2190:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2190 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2193 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2190; }  /* 2196 loop 0x2190 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2198 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 219b mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 219e or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 21a1 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 21a4 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 21a7 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 21aa mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 21ad mov word ptr [bp - 0x14], ax */
  DX = op_or16(DX, DX);  /* 21b0 or dx, dx */
  CYC(10); if ((!ZF&&SF==OF)) { goto L_21c7; }  /* 21b2 jg 0x21c7 */
  CYC(1); if ((SF!=OF)) { goto L_21ba; }  /* 21b4 jl 0x21ba */
  AX = op_or16(AX, AX);  /* 21b6 or ax, ax */
  CYC(2); if (!CF) { goto L_21c7; }  /* 21b8 jae 0x21c7 */
 L_21ba:
  DX = (uint16_t)(-DX);  /* 21ba neg dx */
  AX = op_neg16(AX);  /* 21bc neg ax */
  DX = op_sbb16(DX, 0x0);  /* 21be sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 21c1 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 21c4 mov word ptr [bp - 0x14], ax */
  CYC(5);
 L_21c7:
  DX = RD16(DS,0x6882);  /* 21c7 mov dx, word ptr [0x6882] */
  AX = RD16(DS,0x6880);  /* 21cb mov ax, word ptr [0x6880] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x12)));  /* 21ce cmp dx, word ptr [bp - 0x12] */
  CYC(4); if ((SF!=OF)) { goto L_21e0; }  /* 21d1 jl 0x21e0 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_21da; }  /* 21d3 jg 0x21da */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x14)));  /* 21d5 cmp ax, word ptr [bp - 0x14] */
  CYC(2); if ((CF||ZF)) { goto L_21e0; }  /* 21d8 jbe 0x21e0 */
 L_21da:
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 21da mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 21dd mov word ptr [bp - 0x14], ax */
  CYC(2);
 L_21e0:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 21e0 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 21e3 push word ptr [bp - 0x20] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 21e6 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 21e9 push word ptr [bp - 0x14] */
  CYC(5); CALLF(fn_1052_0004, 0x21f1, SEG(0x0000));  /* 21ec lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 21f1 add sp, 8 */
  CX = DX;  /* 21f4 mov cx, dx */
  SI = AX;  /* 21f6 mov si, ax */
  AX = SS;  /* 21f8 mov ax, ss */
  ES = AX;  /* 21fa mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 21fc lea di, [bp - 0x10] */
  PUSH(DS);  /* 21ff push ds */
  DS = CX;  /* 2200 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2202 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2203 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2204 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2205 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2206 pop ds */
  CX = 0x10;  /* 2207 mov cx, 0x10 */
  CYC(2);
 L_220a:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 220a shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 220d rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_220a; }  /* 2210 loop 0x220a */
  CL = 0x10;  /* 2212 mov cl, 0x10 */
  CYC(1);
 L_2214:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2214 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2217 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2214; }  /* 221a loop 0x2214 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 221c mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 221f mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2222 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 2225 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 2228 mov dx, word ptr [bp - 0x2e] */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 222b mov ax, word ptr [bp - 0x30] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 222e add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 2231 adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 2234 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 2237 mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 223a push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 223d push word ptr [bp - 0x1c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 2240 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 2243 push word ptr [bp - 0x14] */
  CYC(15); CALLF(fn_1052_0004, 0x224b, SEG(0x0000));  /* 2246 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 224b add sp, 8 */
  CX = DX;  /* 224e mov cx, dx */
  SI = AX;  /* 2250 mov si, ax */
  AX = SS;  /* 2252 mov ax, ss */
  ES = AX;  /* 2254 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2256 lea di, [bp - 0x10] */
  PUSH(DS);  /* 2259 push ds */
  DS = CX;  /* 225a mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 225c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 225d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 225e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 225f movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2260 pop ds */
  CX = 0x10;  /* 2261 mov cx, 0x10 */
  CYC(2);
 L_2264:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2264 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2267 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2264; }  /* 226a loop 0x2264 */
  CL = 0x10;  /* 226c mov cl, 0x10 */
  CYC(1);
 L_226e:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 226e shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2271 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_226e; }  /* 2274 loop 0x226e */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2276 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2279 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 227c or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 227f or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 2282 mov dx, word ptr [bp - 0x2a] */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 2285 mov ax, word ptr [bp - 0x2c] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 2288 add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 228b adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 228e mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 2291 mov word ptr [bp - 0x24], ax */
  PUSH(SS);  /* 2294 push ss */
  AX = (uint16_t)(BP - 0x24);  /* 2295 lea ax, [bp - 0x24] */
  PUSH(AX);  /* 2298 push ax */
  PUSH(SS);  /* 2299 push ss */
  AX = (uint16_t)(BP - 0x28);  /* 229a lea ax, [bp - 0x28] */
  PUSH(AX);  /* 229d push ax */
  CYC(17); CALLF(fn_0000_04c7, 0x22a3, SEG(0x0000));  /* 229e lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 22a3 add sp, 8 */
  PUSH(RD16(DS,0x6872));  /* 22a6 push word ptr [0x6872] */
  PUSH(RD16(DS,0x6870));  /* 22aa push word ptr [0x6870] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 22ae push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 22b1 push word ptr [bp - 0x28] */
  CYC(6); CALLF(fn_1052_0004, 0x22b9, SEG(0x0000));  /* 22b4 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 22b9 add sp, 8 */
  CX = DX;  /* 22bc mov cx, dx */
  SI = AX;  /* 22be mov si, ax */
  AX = SS;  /* 22c0 mov ax, ss */
  ES = AX;  /* 22c2 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 22c4 lea di, [bp - 0x10] */
  PUSH(DS);  /* 22c7 push ds */
  DS = CX;  /* 22c8 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 22ca movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 22cb movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 22cc movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 22cd movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 22ce pop ds */
  CX = 0x10;  /* 22cf mov cx, 0x10 */
  CYC(2);
 L_22d2:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 22d2 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 22d5 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_22d2; }  /* 22d8 loop 0x22d2 */
  CL = 0x10;  /* 22da mov cl, 0x10 */
  CYC(1);
 L_22dc:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 22dc shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 22df rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_22dc; }  /* 22e2 loop 0x22dc */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 22e4 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 22e7 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 22ea or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 22ed or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 22f0 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 22f3 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 22f6 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 22f9 mov word ptr [bp - 0x28], ax */
  PUSH(RD16(DS,0x6872));  /* 22fc push word ptr [0x6872] */
  PUSH(RD16(DS,0x6870));  /* 2300 push word ptr [0x6870] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 2304 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 2307 push word ptr [bp - 0x24] */
  CYC(13); CALLF(fn_1052_0004, 0x230f, SEG(0x0000));  /* 230a lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 230f add sp, 8 */
  CX = DX;  /* 2312 mov cx, dx */
  SI = AX;  /* 2314 mov si, ax */
  AX = SS;  /* 2316 mov ax, ss */
  ES = AX;  /* 2318 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 231a lea di, [bp - 0x10] */
  PUSH(DS);  /* 231d push ds */
  DS = CX;  /* 231e mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2320 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2321 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2322 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2323 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2324 pop ds */
  CX = 0x10;  /* 2325 mov cx, 0x10 */
  CYC(2);
 L_2328:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2328 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 232b rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2328; }  /* 232e loop 0x2328 */
  CL = 0x10;  /* 2330 mov cl, 0x10 */
  CYC(1);
 L_2332:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2332 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2335 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2332; }  /* 2338 loop 0x2332 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 233a mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 233d mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2340 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 2343 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 2346 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 2349 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 234c mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 234f mov word ptr [bp - 0x24], ax */
  CYC(9); goto L_26fb;  /* 2352 jmp 0x26fb */
 L_2355:
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 2355 push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 2358 push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 235b push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 235e push word ptr [bp - 0x14] */
  CYC(5); CALLF(fn_1052_0004, 0x2366, SEG(0x0000));  /* 2361 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2366 add sp, 8 */
  CX = DX;  /* 2369 mov cx, dx */
  SI = AX;  /* 236b mov si, ax */
  AX = SS;  /* 236d mov ax, ss */
  ES = AX;  /* 236f mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2371 lea di, [bp - 0x10] */
  PUSH(DS);  /* 2374 push ds */
  DS = CX;  /* 2375 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2377 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2378 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2379 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 237a movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 237b pop ds */
  CX = 0x10;  /* 237c mov cx, 0x10 */
  CYC(2);
 L_237f:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 237f shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2382 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_237f; }  /* 2385 loop 0x237f */
  CL = 0x10;  /* 2387 mov cl, 0x10 */
  CYC(1);
 L_2389:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2389 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 238c rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2389; }  /* 238f loop 0x2389 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2391 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2394 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2397 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 239a or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 239d mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 23a0 mov ax, word ptr [bp - 0xc] */
  op_sub16(DX, RD16(DS,0x6886));  /* 23a3 cmp dx, word ptr [0x6886] */
  CYC(8); if ((ZF||SF!=OF)) { goto L_23ac; }  /* 23a7 jle 0x23ac */
  CYC(1); goto L_2510;  /* 23a9 jmp 0x2510 */
 L_23ac:
  CYC(1); if ((SF!=OF)) { goto L_23b7; }  /* 23ac jl 0x23b7 */
  op_sub16(AX, RD16(DS,0x6884));  /* 23ae cmp ax, word ptr [0x6884] */
  CYC(2); if (CF) { goto L_23b7; }  /* 23b2 jb 0x23b7 */
  CYC(1); goto L_2510;  /* 23b4 jmp 0x2510 */
 L_23b7:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 23b7 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 23ba push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 23bd push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 23c0 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 23c3 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 23c6 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 23c9 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 23cc push word ptr [bp - 8] */
  CYC(9); CALLF(fn_105e_0000, 0x23d4, SEG(0x0000));  /* 23cf lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 23d4 add sp, 0x10 */
  CX = DX;  /* 23d7 mov cx, dx */
  SI = AX;  /* 23d9 mov si, ax */
  AX = SS;  /* 23db mov ax, ss */
  ES = AX;  /* 23dd mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 23df lea di, [bp - 0x10] */
  PUSH(DS);  /* 23e2 push ds */
  DS = CX;  /* 23e3 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 23e5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 23e6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 23e7 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 23e8 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 23e9 pop ds */
  CX = 0x10;  /* 23ea mov cx, 0x10 */
  CYC(2);
 L_23ed:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 23ed shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 23f0 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_23ed; }  /* 23f3 loop 0x23ed */
  CL = 0x10;  /* 23f5 mov cl, 0x10 */
  CYC(1);
 L_23f7:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 23f7 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 23fa rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_23f7; }  /* 23fd loop 0x23f7 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 23ff mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2402 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2405 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 2408 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 240b mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 240e mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 2411 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 2414 mov word ptr [bp - 0x14], ax */
  DX = op_or16(DX, DX);  /* 2417 or dx, dx */
  CYC(10); if ((!ZF&&SF==OF)) { goto L_242e; }  /* 2419 jg 0x242e */
  CYC(1); if ((SF!=OF)) { goto L_2421; }  /* 241b jl 0x2421 */
  AX = op_or16(AX, AX);  /* 241d or ax, ax */
  CYC(2); if (!CF) { goto L_242e; }  /* 241f jae 0x242e */
 L_2421:
  DX = (uint16_t)(-DX);  /* 2421 neg dx */
  AX = op_neg16(AX);  /* 2423 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 2425 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 2428 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 242b mov word ptr [bp - 0x14], ax */
  CYC(5);
 L_242e:
  DX = RD16(DS,0x6882);  /* 242e mov dx, word ptr [0x6882] */
  AX = RD16(DS,0x6880);  /* 2432 mov ax, word ptr [0x6880] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x12)));  /* 2435 cmp dx, word ptr [bp - 0x12] */
  CYC(4); if ((SF!=OF)) { goto L_2447; }  /* 2438 jl 0x2447 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_2441; }  /* 243a jg 0x2441 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x14)));  /* 243c cmp ax, word ptr [bp - 0x14] */
  CYC(2); if ((CF||ZF)) { goto L_2447; }  /* 243f jbe 0x2447 */
 L_2441:
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 2441 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 2444 mov word ptr [bp - 0x14], ax */
  CYC(2);
 L_2447:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 2447 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 244a push word ptr [bp - 0x20] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 244d push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 2450 push word ptr [bp - 0x14] */
  CYC(5); CALLF(fn_1052_0004, 0x2458, SEG(0x0000));  /* 2453 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2458 add sp, 8 */
  CX = DX;  /* 245b mov cx, dx */
  SI = AX;  /* 245d mov si, ax */
  AX = SS;  /* 245f mov ax, ss */
  ES = AX;  /* 2461 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2463 lea di, [bp - 0x10] */
  PUSH(DS);  /* 2466 push ds */
  DS = CX;  /* 2467 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2469 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 246a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 246b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 246c movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 246d pop ds */
  CX = 0x10;  /* 246e mov cx, 0x10 */
  CYC(2);
 L_2471:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2471 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2474 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2471; }  /* 2477 loop 0x2471 */
  CL = 0x10;  /* 2479 mov cl, 0x10 */
  CYC(1);
 L_247b:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 247b shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 247e rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_247b; }  /* 2481 loop 0x247b */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2483 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2486 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2489 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 248c or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 248f mov dx, word ptr [bp - 0x2e] */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 2492 mov ax, word ptr [bp - 0x30] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 2495 add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 2498 adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 249b mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 249e mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 24a1 push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 24a4 push word ptr [bp - 0x1c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 24a7 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 24aa push word ptr [bp - 0x14] */
  CYC(15); CALLF(fn_1052_0004, 0x24b2, SEG(0x0000));  /* 24ad lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 24b2 add sp, 8 */
  CX = DX;  /* 24b5 mov cx, dx */
  SI = AX;  /* 24b7 mov si, ax */
  AX = SS;  /* 24b9 mov ax, ss */
  ES = AX;  /* 24bb mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 24bd lea di, [bp - 0x10] */
  PUSH(DS);  /* 24c0 push ds */
  DS = CX;  /* 24c1 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 24c3 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 24c4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 24c5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 24c6 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 24c7 pop ds */
  CX = 0x10;  /* 24c8 mov cx, 0x10 */
  CYC(2);
 L_24cb:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 24cb shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 24ce rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_24cb; }  /* 24d1 loop 0x24cb */
  CL = 0x10;  /* 24d3 mov cl, 0x10 */
  CYC(1);
 L_24d5:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 24d5 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 24d8 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_24d5; }  /* 24db loop 0x24d5 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 24dd mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 24e0 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 24e3 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 24e6 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 24e9 mov dx, word ptr [bp - 0x2a] */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 24ec mov ax, word ptr [bp - 0x2c] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 24ef add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 24f2 adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 24f5 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 24f8 mov word ptr [bp - 0x24], ax */
  PUSH(SS);  /* 24fb push ss */
  AX = (uint16_t)(BP - 0x24);  /* 24fc lea ax, [bp - 0x24] */
  PUSH(AX);  /* 24ff push ax */
  PUSH(SS);  /* 2500 push ss */
  AX = (uint16_t)(BP - 0x28);  /* 2501 lea ax, [bp - 0x28] */
  PUSH(AX);  /* 2504 push ax */
  CYC(17); CALLF(fn_0000_04c7, 0x250a, SEG(0x0000));  /* 2505 lcall 0, 0x4c7 */
  SP = (uint16_t)(SP + 0x8);  /* 250a add sp, 8 */
  CYC(2); goto L_26fb;  /* 250d jmp 0x26fb */
 L_2510:
  DX = RD16(DS,0xa2b0);  /* 2510 mov dx, word ptr [0xa2b0] */
  AX = RD16(DS,0xa2ae);  /* 2514 mov ax, word ptr [0xa2ae] */
  CX = 0x5;  /* 2517 mov cx, 5 */
  CYC(3);
 L_251a:
  DX = op_sar16(DX, 1);  /* 251a sar dx, 1 */
  AX = op_rcr16(AX, 1);  /* 251c rcr ax, 1 */
  CYC(3); if (--CX) { POLL(); goto L_251a; }  /* 251e loop 0x251a */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 2520 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 2523 mov word ptr [bp - 0xc], ax */
  DX = RD16(DS,0x687e);  /* 2526 mov dx, word ptr [0x687e] */
  AX = RD16(DS,0x687c);  /* 252a mov ax, word ptr [0x687c] */
  WR16(SS,(uint16_t)(BP - 0xc),op_add16(RD16(SS,(uint16_t)(BP - 0xc)), AX));  /* 252d add word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_adc16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 2530 adc word ptr [bp - 0xa], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 2533 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 2536 push word ptr [bp - 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 2539 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 253c push word ptr [bp - 0xc] */
  CYC(11); CALLF(fn_1052_0004, 0x2544, SEG(0x0000));  /* 253f lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 2544 add sp, 8 */
  CX = DX;  /* 2547 mov cx, dx */
  SI = AX;  /* 2549 mov si, ax */
  AX = SS;  /* 254b mov ax, ss */
  ES = AX;  /* 254d mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 254f lea di, [bp - 0x10] */
  PUSH(DS);  /* 2552 push ds */
  DS = CX;  /* 2553 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2555 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2556 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2557 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2558 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2559 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 255a push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 255d push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 2560 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 2563 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 2566 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 2569 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 256c push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 256f push word ptr [bp - 0x10] */
  CYC(10); CALLF(fn_105e_0000, 0x2577, SEG(0x0000));  /* 2572 lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 2577 add sp, 0x10 */
  CX = DX;  /* 257a mov cx, dx */
  SI = AX;  /* 257c mov si, ax */
  AX = SS;  /* 257e mov ax, ss */
  ES = AX;  /* 2580 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2582 lea di, [bp - 0x10] */
  PUSH(DS);  /* 2585 push ds */
  DS = CX;  /* 2586 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2588 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2589 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 258a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 258b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 258c pop ds */
  CX = 0x10;  /* 258d mov cx, 0x10 */
  CYC(2);
 L_2590:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2590 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2593 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2590; }  /* 2596 loop 0x2590 */
  CL = 0x10;  /* 2598 mov cl, 0x10 */
  CYC(1);
 L_259a:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 259a shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 259d rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_259a; }  /* 25a0 loop 0x259a */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 25a2 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 25a5 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 25a8 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 25ab or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 25ae mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 25b1 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 25b4 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 25b7 mov word ptr [bp - 0x14], ax */
  DX = op_or16(DX, DX);  /* 25ba or dx, dx */
  CYC(10); if ((!ZF&&SF==OF)) { goto L_25d1; }  /* 25bc jg 0x25d1 */
  CYC(1); if ((SF!=OF)) { goto L_25c4; }  /* 25be jl 0x25c4 */
  AX = op_or16(AX, AX);  /* 25c0 or ax, ax */
  CYC(2); if (!CF) { goto L_25d1; }  /* 25c2 jae 0x25d1 */
 L_25c4:
  DX = (uint16_t)(-DX);  /* 25c4 neg dx */
  AX = op_neg16(AX);  /* 25c6 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 25c8 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 25cb mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 25ce mov word ptr [bp - 0x14], ax */
  CYC(5);
 L_25d1:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 25d1 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 25d4 push word ptr [bp - 0x20] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 25d7 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 25da push word ptr [bp - 0x14] */
  CYC(5); CALLF(fn_1052_0004, 0x25e2, SEG(0x0000));  /* 25dd lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 25e2 add sp, 8 */
  CX = DX;  /* 25e5 mov cx, dx */
  SI = AX;  /* 25e7 mov si, ax */
  AX = SS;  /* 25e9 mov ax, ss */
  ES = AX;  /* 25eb mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 25ed lea di, [bp - 0x10] */
  PUSH(DS);  /* 25f0 push ds */
  DS = CX;  /* 25f1 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 25f3 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 25f4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 25f5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 25f6 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 25f7 pop ds */
  CX = 0x10;  /* 25f8 mov cx, 0x10 */
  CYC(2);
 L_25fb:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 25fb shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 25fe rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_25fb; }  /* 2601 loop 0x25fb */
  CL = 0x10;  /* 2603 mov cl, 0x10 */
  CYC(1);
 L_2605:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2605 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2608 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2605; }  /* 260b loop 0x2605 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 260d mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2610 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2613 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 2616 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 2619 mov dx, word ptr [bp - 0x2e] */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 261c mov ax, word ptr [bp - 0x30] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 261f add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 2622 adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 2625 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 2628 mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 262b push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 262e push word ptr [bp - 0x1c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 2631 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 2634 push word ptr [bp - 0x14] */
  CYC(15); CALLF(fn_1052_0004, 0x263c, SEG(0x0000));  /* 2637 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 263c add sp, 8 */
  CX = DX;  /* 263f mov cx, dx */
  SI = AX;  /* 2641 mov si, ax */
  AX = SS;  /* 2643 mov ax, ss */
  ES = AX;  /* 2645 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2647 lea di, [bp - 0x10] */
  PUSH(DS);  /* 264a push ds */
  DS = CX;  /* 264b mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 264d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 264e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 264f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2650 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2651 pop ds */
  CX = 0x10;  /* 2652 mov cx, 0x10 */
  CYC(2);
 L_2655:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2655 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2658 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2655; }  /* 265b loop 0x2655 */
  CL = 0x10;  /* 265d mov cl, 0x10 */
  CYC(1);
 L_265f:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 265f shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2662 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_265f; }  /* 2665 loop 0x265f */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2667 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 266a mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 266d or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 2670 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 2673 mov dx, word ptr [bp - 0x2a] */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 2676 mov ax, word ptr [bp - 0x2c] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 2679 add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 267c adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 267f mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 2682 mov word ptr [bp - 0x24], ax */
  PUSH(SS);  /* 2685 push ss */
  AX = (uint16_t)(BP - 0x24);  /* 2686 lea ax, [bp - 0x24] */
  PUSH(AX);  /* 2689 push ax */
  PUSH(SS);  /* 268a push ss */
  AX = (uint16_t)(BP - 0x28);  /* 268b lea ax, [bp - 0x28] */
  PUSH(AX);  /* 268e push ax */
  CYC(17); CALLF(fn_0000_04c7, 0x2694, SEG(0x0000));  /* 268f lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 2694 add sp, 8 */
  PUSH(RD16(DS,0x687a));  /* 2697 push word ptr [0x687a] */
  PUSH(RD16(DS,0x6878));  /* 269b push word ptr [0x6878] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 269f push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 26a2 push word ptr [bp - 0x18] */
  CYC(6); CALLF(fn_1052_0004, 0x26aa, SEG(0x0000));  /* 26a5 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 26aa add sp, 8 */
  CX = DX;  /* 26ad mov cx, dx */
  SI = AX;  /* 26af mov si, ax */
  AX = SS;  /* 26b1 mov ax, ss */
  ES = AX;  /* 26b3 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 26b5 lea di, [bp - 0x10] */
  PUSH(DS);  /* 26b8 push ds */
  DS = CX;  /* 26b9 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 26bb movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 26bc movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 26bd movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 26be movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 26bf pop ds */
  CX = 0x10;  /* 26c0 mov cx, 0x10 */
  CYC(2);
 L_26c3:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 26c3 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 26c6 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_26c3; }  /* 26c9 loop 0x26c3 */
  CL = 0x10;  /* 26cb mov cl, 0x10 */
  CYC(1);
 L_26cd:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 26cd shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 26d0 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_26cd; }  /* 26d3 loop 0x26cd */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 26d5 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 26d8 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 26db or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 26de or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 26e1 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 26e4 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 26e7 mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 26ea mov word ptr [bp - 0x18], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 26ed les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x18)));  /* 26f0 push word ptr es:[bx + 0x18] */
  CYC(11); CALLF(fn_06c6_1232, 0x26f9, SEG(0x0000));  /* 26f4 lcall 0x6c6, 0x1232 */
  SP = (uint16_t)(SP + 1);  /* 26f9 inc sp */
  SP = (uint16_t)(SP + 1);  /* 26fa inc sp */
  CYC(2);
 L_26fb:
  DX = RD16(DS,0x686a);  /* 26fb mov dx, word ptr [0x686a] */
  AX = RD16(DS,0x6868);  /* 26ff mov ax, word ptr [0x6868] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x16)));  /* 2702 cmp dx, word ptr [bp - 0x16] */
  CYC(4); if ((SF!=OF)) { goto L_2716; }  /* 2705 jl 0x2716 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_270e; }  /* 2707 jg 0x270e */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x18)));  /* 2709 cmp ax, word ptr [bp - 0x18] */
  CYC(2); if ((CF||ZF)) { goto L_2716; }  /* 270c jbe 0x2716 */
 L_270e:
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 270e mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 2711 mov word ptr [bp - 0x18], ax */
  CYC(3); goto L_272f;  /* 2714 jmp 0x272f */
 L_2716:
  DX = RD16(DS,0x6876);  /* 2716 mov dx, word ptr [0x6876] */
  AX = RD16(DS,0x6874);  /* 271a mov ax, word ptr [0x6874] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x16)));  /* 271d cmp dx, word ptr [bp - 0x16] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_272f; }  /* 2720 jg 0x272f */
  CYC(1); if ((SF!=OF)) { goto L_2729; }  /* 2722 jl 0x2729 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x18)));  /* 2724 cmp ax, word ptr [bp - 0x18] */
  CYC(2); if (!CF) { goto L_272f; }  /* 2727 jae 0x272f */
 L_2729:
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 2729 mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 272c mov word ptr [bp - 0x18], ax */
  CYC(2);
 L_272f:
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 272f push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 2732 push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 2735 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 2738 push word ptr [bp - 0x28] */
  CYC(5); CALLF(fn_1052_0004, 0x2740, SEG(0x0000));  /* 273b lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2740 add sp, 8 */
  CX = DX;  /* 2743 mov cx, dx */
  SI = AX;  /* 2745 mov si, ax */
  AX = SS;  /* 2747 mov ax, ss */
  ES = AX;  /* 2749 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 274b lea di, [bp - 0x10] */
  PUSH(DS);  /* 274e push ds */
  DS = CX;  /* 274f mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2751 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2752 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2753 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2754 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2755 pop ds */
  CX = 0x10;  /* 2756 mov cx, 0x10 */
  CYC(2);
 L_2759:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2759 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 275c rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2759; }  /* 275f loop 0x2759 */
  CL = 0x10;  /* 2761 mov cl, 0x10 */
  CYC(1);
 L_2763:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2763 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2766 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2763; }  /* 2769 loop 0x2763 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 276b mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 276e mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2771 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 2774 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 2777 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 277a mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 277d mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 2780 mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 2783 push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 2786 push word ptr [bp - 0x18] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 2789 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 278c push word ptr [bp - 0x24] */
  CYC(13); CALLF(fn_1052_0004, 0x2794, SEG(0x0000));  /* 278f lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2794 add sp, 8 */
  CX = DX;  /* 2797 mov cx, dx */
  SI = AX;  /* 2799 mov si, ax */
  AX = SS;  /* 279b mov ax, ss */
  ES = AX;  /* 279d mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 279f lea di, [bp - 0x10] */
  PUSH(DS);  /* 27a2 push ds */
  DS = CX;  /* 27a3 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 27a5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 27a6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 27a7 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 27a8 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 27a9 pop ds */
  CX = 0x10;  /* 27aa mov cx, 0x10 */
  CYC(2);
 L_27ad:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 27ad shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 27b0 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_27ad; }  /* 27b3 loop 0x27ad */
  CL = 0x10;  /* 27b5 mov cl, 0x10 */
  CYC(1);
 L_27b7:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 27b7 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 27ba rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_27b7; }  /* 27bd loop 0x27b7 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 27bf mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 27c2 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 27c5 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 27c8 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 27cb mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 27ce mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 27d1 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 27d4 mov word ptr [bp - 0x24], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 27d7 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 27da mov ax, word ptr [bp - 0x28] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 27dd les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0xc),DX);  /* 27e0 mov word ptr es:[bx + 0xc], dx */
  WR16(ES,(uint16_t)(BX + 0xa),AX);  /* 27e4 mov word ptr es:[bx + 0xa], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 27e8 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 27eb mov ax, word ptr [bp - 0x24] */
  WR16(ES,(uint16_t)(BX + 0x10),DX);  /* 27ee mov word ptr es:[bx + 0x10], dx */
  WR16(ES,(uint16_t)(BX + 0xe),AX);  /* 27f2 mov word ptr es:[bx + 0xe], ax */
  DI = POP();  /* 27f6 pop di */
  SI = POP();  /* 27f7 pop si */
  SP = BP;  /* 27f8 mov sp, bp */
  BP = POP();  /* 27fa pop bp */
  CYC(22); RETF();  /* 27fb retf  */
}

void fn_0000_27fc(void) {
  FN_ENTER(0x000027fcu);
  PUSH(BP);  /* 27fc push bp */
  BP = SP;  /* 27fd mov bp, sp */
  SP = op_sub16(SP, 0x38);  /* 27ff sub sp, 0x38 */
  PUSH(SI);  /* 2802 push si */
  PUSH(DI);  /* 2803 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 2804 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0xc));  /* 2807 mov dx, word ptr es:[bx + 0xc] */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 280b mov ax, word ptr es:[bx + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 280f mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 2812 mov word ptr [bp - 0x28], ax */
  CX = RD16(ES,(uint16_t)(BX + 0x10));  /* 2815 mov cx, word ptr es:[bx + 0x10] */
  SI = RD16(ES,(uint16_t)(BX + 0xe));  /* 2819 mov si, word ptr es:[bx + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x22),CX);  /* 281d mov word ptr [bp - 0x22], cx */
  WR16(SS,(uint16_t)(BP - 0x24),SI);  /* 2820 mov word ptr [bp - 0x24], si */
  PUSH(CX);  /* 2823 push cx */
  PUSH(SI);  /* 2824 push si */
  PUSH(DX);  /* 2825 push dx */
  PUSH(AX);  /* 2826 push ax */
  CYC(19); CALLF(fn_0000_0320, 0x282c, SEG(0x0000));  /* 2827 lcall 0, 0x320 */
  SP = op_add16(SP, 0x8);  /* 282c add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 282f mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 2832 mov word ptr [bp - 0x20], ax */
  PUSH(SS);  /* 2835 push ss */
  AX = (uint16_t)(BP - 0x24);  /* 2836 lea ax, [bp - 0x24] */
  PUSH(AX);  /* 2839 push ax */
  PUSH(SS);  /* 283a push ss */
  AX = (uint16_t)(BP - 0x28);  /* 283b lea ax, [bp - 0x28] */
  PUSH(AX);  /* 283e push ax */
  CYC(10); CALLF(fn_0000_04c7, 0x2844, SEG(0x0000));  /* 283f lcall 0, 0x4c7 */
  SP = (uint16_t)(SP + 0x8);  /* 2844 add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 2847 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x38));  /* 284a mov dx, word ptr es:[bx + 0x38] */
  AX = RD16(ES,(uint16_t)(BX + 0x36));  /* 284e mov ax, word ptr es:[bx + 0x36] */
  DX = (uint16_t)(-DX);  /* 2852 neg dx */
  AX = op_neg16(AX);  /* 2854 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 2856 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 2859 mov word ptr [bp - 0x2e], dx */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 285c mov word ptr [bp - 0x30], ax */
  DX = RD16(ES,(uint16_t)(BX + 0x3c));  /* 285f mov dx, word ptr es:[bx + 0x3c] */
  AX = RD16(ES,(uint16_t)(BX + 0x3a));  /* 2863 mov ax, word ptr es:[bx + 0x3a] */
  DX = (uint16_t)(-DX);  /* 2867 neg dx */
  AX = op_neg16(AX);  /* 2869 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 286b sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x2a),DX);  /* 286e mov word ptr [bp - 0x2a], dx */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 2871 mov word ptr [bp - 0x2c], ax */
  PUSH(SS);  /* 2874 push ss */
  AX = (uint16_t)(BP - 0x2c);  /* 2875 lea ax, [bp - 0x2c] */
  PUSH(AX);  /* 2878 push ax */
  PUSH(SS);  /* 2879 push ss */
  AX = (uint16_t)(BP - 0x30);  /* 287a lea ax, [bp - 0x30] */
  PUSH(AX);  /* 287d push ax */
  CYC(23); CALLF(fn_0000_04c7, 0x2883, SEG(0x0000));  /* 287e lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 2883 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 2886 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 2889 push word ptr [bp - 0x30] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 288c push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 288f push word ptr [bp - 0x28] */
  CYC(6); CALLF(fn_1052_0004, 0x2897, SEG(0x0000));  /* 2892 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 2897 add sp, 8 */
  CX = DX;  /* 289a mov cx, dx */
  SI = AX;  /* 289c mov si, ax */
  AX = SS;  /* 289e mov ax, ss */
  ES = AX;  /* 28a0 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 28a2 lea di, [bp - 0x10] */
  PUSH(DS);  /* 28a5 push ds */
  DS = CX;  /* 28a6 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 28a8 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 28a9 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 28aa movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 28ab movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 28ac pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 28ad push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 28b0 push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 28b3 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 28b6 push word ptr [bp - 0x24] */
  CYC(6); CALLF(fn_1052_0004, 0x28be, SEG(0x0000));  /* 28b9 lcall 0x1052, 4 */
  SP = op_add16(SP, 0x8);  /* 28be add sp, 8 */
  CX = DX;  /* 28c1 mov cx, dx */
  SI = AX;  /* 28c3 mov si, ax */
  AX = SS;  /* 28c5 mov ax, ss */
  ES = AX;  /* 28c7 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 28c9 lea di, [bp - 8] */
  PUSH(DS);  /* 28cc push ds */
  DS = CX;  /* 28cd mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 28cf movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 28d0 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 28d1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 28d2 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 28d3 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 28d4 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 28d7 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 28da push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 28dd push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 28e0 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 28e3 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 28e6 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 28e9 push word ptr [bp - 0x10] */
  CYC(10); CALLF(fn_105e_0000, 0x28f1, SEG(0x0000));  /* 28ec lcall 0x105e, 0 */
  SP = op_add16(SP, 0x10);  /* 28f1 add sp, 0x10 */
  CX = DX;  /* 28f4 mov cx, dx */
  SI = AX;  /* 28f6 mov si, ax */
  AX = SS;  /* 28f8 mov ax, ss */
  ES = AX;  /* 28fa mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 28fc lea di, [bp - 0x10] */
  PUSH(DS);  /* 28ff push ds */
  DS = CX;  /* 2900 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2902 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2903 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2904 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2905 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2906 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 2907 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 290a push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 290d push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 2910 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 2913 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 2916 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 2919 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 291c push word ptr [bp - 0x10] */
  CYC(10); CALLF(fn_105e_0000, 0x2924, SEG(0x0000));  /* 291f lcall 0x105e, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 2924 add sp, 0x10 */
  CX = DX;  /* 2927 mov cx, dx */
  SI = AX;  /* 2929 mov si, ax */
  AX = SS;  /* 292b mov ax, ss */
  ES = AX;  /* 292d mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 292f lea di, [bp - 0x10] */
  PUSH(DS);  /* 2932 push ds */
  DS = CX;  /* 2933 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2935 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2936 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2937 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2938 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2939 pop ds */
  CX = 0x10;  /* 293a mov cx, 0x10 */
  CYC(2);
 L_293d:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 293d shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2940 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_293d; }  /* 2943 loop 0x293d */
  CL = 0x10;  /* 2945 mov cl, 0x10 */
  CYC(1);
 L_2947:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2947 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 294a rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2947; }  /* 294d loop 0x2947 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 294f mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2952 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2955 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 2958 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 295b mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 295e mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 2961 mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 2964 mov word ptr [bp - 0x1c], ax */
  DX = op_or16(DX, DX);  /* 2967 or dx, dx */
  CYC(10); if ((!ZF&&SF==OF)) { goto L_297e; }  /* 2969 jg 0x297e */
  CYC(1); if ((SF!=OF)) { goto L_2971; }  /* 296b jl 0x2971 */
  AX = op_or16(AX, AX);  /* 296d or ax, ax */
  CYC(2); if (!CF) { goto L_297e; }  /* 296f jae 0x297e */
 L_2971:
  DX = (uint16_t)(-DX);  /* 2971 neg dx */
  AX = op_neg16(AX);  /* 2973 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 2975 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 2978 mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 297b mov word ptr [bp - 0x1c], ax */
  CYC(5);
 L_297e:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 297e push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 2981 push word ptr [bp - 0x30] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 2984 push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 2987 push word ptr [bp - 0x1c] */
  CYC(5); CALLF(fn_1052_0004, 0x298f, SEG(0x0000));  /* 298a lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 298f add sp, 8 */
  CX = DX;  /* 2992 mov cx, dx */
  SI = AX;  /* 2994 mov si, ax */
  AX = SS;  /* 2996 mov ax, ss */
  ES = AX;  /* 2998 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 299a lea di, [bp - 0x10] */
  PUSH(DS);  /* 299d push ds */
  DS = CX;  /* 299e mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 29a0 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 29a1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 29a2 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 29a3 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 29a4 pop ds */
  CX = 0x10;  /* 29a5 mov cx, 0x10 */
  CYC(2);
 L_29a8:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 29a8 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 29ab rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_29a8; }  /* 29ae loop 0x29a8 */
  CL = 0x10;  /* 29b0 mov cl, 0x10 */
  CYC(1);
 L_29b2:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 29b2 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 29b5 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_29b2; }  /* 29b8 loop 0x29b2 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 29ba mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 29bd mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 29c0 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 29c3 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 29c6 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 29c9 mov ax, word ptr [bp - 0x28] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 29cc add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 29cf adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 29d2 mov word ptr [bp - 0x36], dx */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 29d5 mov word ptr [bp - 0x38], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 29d8 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 29db push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 29de push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 29e1 push word ptr [bp - 0x1c] */
  CYC(15); CALLF(fn_1052_0004, 0x29e9, SEG(0x0000));  /* 29e4 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 29e9 add sp, 8 */
  CX = DX;  /* 29ec mov cx, dx */
  SI = AX;  /* 29ee mov si, ax */
  AX = SS;  /* 29f0 mov ax, ss */
  ES = AX;  /* 29f2 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 29f4 lea di, [bp - 0x10] */
  PUSH(DS);  /* 29f7 push ds */
  DS = CX;  /* 29f8 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 29fa movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 29fb movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 29fc movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 29fd movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 29fe pop ds */
  CX = 0x10;  /* 29ff mov cx, 0x10 */
  CYC(2);
 L_2a02:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2a02 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2a05 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2a02; }  /* 2a08 loop 0x2a02 */
  CL = 0x10;  /* 2a0a mov cl, 0x10 */
  CYC(1);
 L_2a0c:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2a0c shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2a0f rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2a0c; }  /* 2a12 loop 0x2a0c */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2a14 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2a17 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2a1a or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 2a1d or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 2a20 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 2a23 mov ax, word ptr [bp - 0x24] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 2a26 add ax, word ptr [bp - 0xc] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 2a29 adc dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 2a2c mov word ptr [bp - 0x32], dx */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 2a2f mov word ptr [bp - 0x34], ax */
  PUSH(SS);  /* 2a32 push ss */
  AX = (uint16_t)(BP - 0x34);  /* 2a33 lea ax, [bp - 0x34] */
  PUSH(AX);  /* 2a36 push ax */
  PUSH(SS);  /* 2a37 push ss */
  AX = (uint16_t)(BP - 0x38);  /* 2a38 lea ax, [bp - 0x38] */
  PUSH(AX);  /* 2a3b push ax */
  CYC(17); CALLF(fn_0000_04c7, 0x2a41, SEG(0x0000));  /* 2a3c lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 2a41 add sp, 8 */
  PUSH(RD16(DS,0x6862));  /* 2a44 push word ptr [0x6862] */
  PUSH(RD16(DS,0x6860));  /* 2a48 push word ptr [0x6860] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 2a4c push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x38)));  /* 2a4f push word ptr [bp - 0x38] */
  CYC(6); CALLF(fn_1052_0004, 0x2a57, SEG(0x0000));  /* 2a52 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2a57 add sp, 8 */
  CX = DX;  /* 2a5a mov cx, dx */
  SI = AX;  /* 2a5c mov si, ax */
  AX = SS;  /* 2a5e mov ax, ss */
  ES = AX;  /* 2a60 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2a62 lea di, [bp - 0x10] */
  PUSH(DS);  /* 2a65 push ds */
  DS = CX;  /* 2a66 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2a68 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2a69 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2a6a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2a6b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2a6c pop ds */
  CX = 0x10;  /* 2a6d mov cx, 0x10 */
  CYC(2);
 L_2a70:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2a70 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2a73 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2a70; }  /* 2a76 loop 0x2a70 */
  CL = 0x10;  /* 2a78 mov cl, 0x10 */
  CYC(1);
 L_2a7a:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2a7a shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2a7d rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2a7a; }  /* 2a80 loop 0x2a7a */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2a82 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2a85 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2a88 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 2a8b or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 2a8e mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 2a91 mov ax, word ptr [bp - 0x28] */
  WR16(SS,(uint16_t)(BP - 0xc),op_add16(RD16(SS,(uint16_t)(BP - 0xc)), AX));  /* 2a94 add word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_adc16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 2a97 adc word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xa),op_sar16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2a9a sar word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2a9d rcr word ptr [bp - 0xc], 1 */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 2aa0 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 2aa3 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 2aa6 mov word ptr [bp - 0x36], dx */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 2aa9 mov word ptr [bp - 0x38], ax */
  PUSH(RD16(DS,0x6862));  /* 2aac push word ptr [0x6862] */
  PUSH(RD16(DS,0x6860));  /* 2ab0 push word ptr [0x6860] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 2ab4 push word ptr [bp - 0x32] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 2ab7 push word ptr [bp - 0x34] */
  CYC(19); CALLF(fn_1052_0004, 0x2abf, SEG(0x0000));  /* 2aba lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2abf add sp, 8 */
  CX = DX;  /* 2ac2 mov cx, dx */
  SI = AX;  /* 2ac4 mov si, ax */
  AX = SS;  /* 2ac6 mov ax, ss */
  ES = AX;  /* 2ac8 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2aca lea di, [bp - 0x10] */
  PUSH(DS);  /* 2acd push ds */
  DS = CX;  /* 2ace mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2ad0 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2ad1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2ad2 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2ad3 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2ad4 pop ds */
  CX = 0x10;  /* 2ad5 mov cx, 0x10 */
  CYC(2);
 L_2ad8:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2ad8 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2adb rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2ad8; }  /* 2ade loop 0x2ad8 */
  CL = 0x10;  /* 2ae0 mov cl, 0x10 */
  CYC(1);
 L_2ae2:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2ae2 shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2ae5 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2ae2; }  /* 2ae8 loop 0x2ae2 */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2aea mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2aed mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2af0 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) | DX));  /* 2af3 or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 2af6 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 2af9 mov ax, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0xc),op_add16(RD16(SS,(uint16_t)(BP - 0xc)), AX));  /* 2afc add word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_adc16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 2aff adc word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xa),op_sar16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2b02 sar word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2b05 rcr word ptr [bp - 0xc], 1 */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 2b08 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 2b0b mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 2b0e mov word ptr [bp - 0x32], dx */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 2b11 mov word ptr [bp - 0x34], ax */
  PUSH(RD16(DS,0x6866));  /* 2b14 push word ptr [0x6866] */
  PUSH(RD16(DS,0x6864));  /* 2b18 push word ptr [0x6864] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 2b1c push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 2b1f push word ptr [bp - 0x20] */
  CYC(19); CALLF(fn_1052_0004, 0x2b27, SEG(0x0000));  /* 2b22 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2b27 add sp, 8 */
  CX = DX;  /* 2b2a mov cx, dx */
  SI = AX;  /* 2b2c mov si, ax */
  AX = SS;  /* 2b2e mov ax, ss */
  ES = AX;  /* 2b30 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2b32 lea di, [bp - 0x10] */
  PUSH(DS);  /* 2b35 push ds */
  DS = CX;  /* 2b36 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2b38 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2b39 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2b3a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2b3b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2b3c pop ds */
  CX = 0x10;  /* 2b3d mov cx, 0x10 */
  CYC(2);
 L_2b40:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2b40 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2b43 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2b40; }  /* 2b46 loop 0x2b40 */
  CL = 0x10;  /* 2b48 mov cl, 0x10 */
  CYC(1);
 L_2b4a:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2b4a shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2b4d rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2b4a; }  /* 2b50 loop 0x2b4a */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2b52 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2b55 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2b58 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 2b5b or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 2b5e mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 2b61 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 2b64 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 2b67 mov word ptr [bp - 0x14], ax */
  PUSH(DX);  /* 2b6a push dx */
  PUSH(AX);  /* 2b6b push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 2b6c push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x38)));  /* 2b6f push word ptr [bp - 0x38] */
  CYC(13); CALLF(fn_1052_0004, 0x2b77, SEG(0x0000));  /* 2b72 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2b77 add sp, 8 */
  CX = DX;  /* 2b7a mov cx, dx */
  SI = AX;  /* 2b7c mov si, ax */
  AX = SS;  /* 2b7e mov ax, ss */
  ES = AX;  /* 2b80 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2b82 lea di, [bp - 0x10] */
  PUSH(DS);  /* 2b85 push ds */
  DS = CX;  /* 2b86 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2b88 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2b89 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2b8a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2b8b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2b8c pop ds */
  CX = 0x10;  /* 2b8d mov cx, 0x10 */
  CYC(2);
 L_2b90:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2b90 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2b93 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2b90; }  /* 2b96 loop 0x2b90 */
  CL = 0x10;  /* 2b98 mov cl, 0x10 */
  CYC(1);
 L_2b9a:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2b9a shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2b9d rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2b9a; }  /* 2ba0 loop 0x2b9a */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2ba2 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2ba5 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2ba8 or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 2bab or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 2bae mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 2bb1 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 2bb4 mov word ptr [bp - 0x36], dx */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 2bb7 mov word ptr [bp - 0x38], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 2bba push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 2bbd push word ptr [bp - 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 2bc0 push word ptr [bp - 0x32] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 2bc3 push word ptr [bp - 0x34] */
  CYC(13); CALLF(fn_1052_0004, 0x2bcb, SEG(0x0000));  /* 2bc6 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2bcb add sp, 8 */
  CX = DX;  /* 2bce mov cx, dx */
  SI = AX;  /* 2bd0 mov si, ax */
  AX = SS;  /* 2bd2 mov ax, ss */
  ES = AX;  /* 2bd4 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 2bd6 lea di, [bp - 0x10] */
  PUSH(DS);  /* 2bd9 push ds */
  DS = CX;  /* 2bda mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2bdc movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2bdd movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2bde movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2bdf movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2be0 pop ds */
  CX = 0x10;  /* 2be1 mov cx, 0x10 */
  CYC(2);
 L_2be4:
  WR16(SS,(uint16_t)(BP - 0xa),op_shr16(RD16(SS,(uint16_t)(BP - 0xa)), 1));  /* 2be4 shr word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0xc),op_rcr16(RD16(SS,(uint16_t)(BP - 0xc)), 1));  /* 2be7 rcr word ptr [bp - 0xc], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2be4; }  /* 2bea loop 0x2be4 */
  CL = 0x10;  /* 2bec mov cl, 0x10 */
  CYC(1);
 L_2bee:
  WR16(SS,(uint16_t)(BP - 0x10),op_shl16(RD16(SS,(uint16_t)(BP - 0x10)), 1));  /* 2bee shl word ptr [bp - 0x10], 1 */
  WR16(SS,(uint16_t)(BP - 0xe),op_rcl16(RD16(SS,(uint16_t)(BP - 0xe)), 1));  /* 2bf1 rcl word ptr [bp - 0xe] */
  CYC(3); if (--CX) { POLL(); goto L_2bee; }  /* 2bf4 loop 0x2bee */
  DX = RD16(SS,(uint16_t)(BP - 0xe));  /* 2bf6 mov dx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 2bf9 mov ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) | AX));  /* 2bfc or word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_or16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 2bff or word ptr [bp - 0xa], dx */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 2c02 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 2c05 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 2c08 mov word ptr [bp - 0x32], dx */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 2c0b mov word ptr [bp - 0x34], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 2c0e mov dx, word ptr [bp - 0x36] */
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 2c11 mov ax, word ptr [bp - 0x38] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 2c14 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0xc),DX);  /* 2c17 mov word ptr es:[bx + 0xc], dx */
  WR16(ES,(uint16_t)(BX + 0xa),AX);  /* 2c1b mov word ptr es:[bx + 0xa], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x32));  /* 2c1f mov dx, word ptr [bp - 0x32] */
  AX = RD16(SS,(uint16_t)(BP - 0x34));  /* 2c22 mov ax, word ptr [bp - 0x34] */
  WR16(ES,(uint16_t)(BX + 0x10),DX);  /* 2c25 mov word ptr es:[bx + 0x10], dx */
  WR16(ES,(uint16_t)(BX + 0xe),AX);  /* 2c29 mov word ptr es:[bx + 0xe], ax */
  DI = POP();  /* 2c2d pop di */
  SI = POP();  /* 2c2e pop si */
  SP = BP;  /* 2c2f mov sp, bp */
  BP = POP();  /* 2c31 pop bp */
  CYC(22); RETF();  /* 2c32 retf  */
}

void fn_0000_2c33(void) {
  FN_ENTER(0x00002c33u);
  PUSH(BP);  /* 2c33 push bp */
  BP = SP;  /* 2c34 mov bp, sp */
  SP = op_sub16(SP, 0x28);  /* 2c36 sub sp, 0x28 */
  PUSH(SI);  /* 2c39 push si */
  PUSH(DI);  /* 2c3a push di */
  WR16(DS,0x0216,0x4);  /* 2c3b mov word ptr [0x216], 4 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 2c41 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0xc));  /* 2c44 mov dx, word ptr es:[bx + 0xc] */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 2c48 mov ax, word ptr es:[bx + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 2c4c mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 2c4f mov word ptr [bp - 0x18], ax */
  CX = RD16(ES,(uint16_t)(BX + 0x10));  /* 2c52 mov cx, word ptr es:[bx + 0x10] */
  SI = RD16(ES,(uint16_t)(BX + 0xe));  /* 2c56 mov si, word ptr es:[bx + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x12),CX);  /* 2c5a mov word ptr [bp - 0x12], cx */
  WR16(SS,(uint16_t)(BP - 0x14),SI);  /* 2c5d mov word ptr [bp - 0x14], si */
  PUSH(CX);  /* 2c60 push cx */
  PUSH(SI);  /* 2c61 push si */
  PUSH(DX);  /* 2c62 push dx */
  PUSH(AX);  /* 2c63 push ax */
  CYC(20); CALLF(fn_0000_0320, 0x2c69, SEG(0x0000));  /* 2c64 lcall 0, 0x320 */
  SP = op_add16(SP, 0x8);  /* 2c69 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 2c6c mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 2c6f mov word ptr [bp - 0x10], ax */
  PUSH(SS);  /* 2c72 push ss */
  AX = (uint16_t)(BP - 0x14);  /* 2c73 lea ax, [bp - 0x14] */
  PUSH(AX);  /* 2c76 push ax */
  PUSH(SS);  /* 2c77 push ss */
  AX = (uint16_t)(BP - 0x18);  /* 2c78 lea ax, [bp - 0x18] */
  PUSH(AX);  /* 2c7b push ax */
  CYC(10); CALLF(fn_0000_04c7, 0x2c81, SEG(0x0000));  /* 2c7c lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 2c81 add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 2c84 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x40));  /* 2c87 mov dx, word ptr es:[bx + 0x40] */
  AX = RD16(ES,(uint16_t)(BX + 0x3e));  /* 2c8b mov ax, word ptr es:[bx + 0x3e] */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 2c8f mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 2c92 mov word ptr [bp - 0x20], ax */
  DX = RD16(ES,(uint16_t)(BX + 0x44));  /* 2c95 mov dx, word ptr es:[bx + 0x44] */
  AX = RD16(ES,(uint16_t)(BX + 0x42));  /* 2c99 mov ax, word ptr es:[bx + 0x42] */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 2c9d mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 2ca0 mov word ptr [bp - 0x1c], ax */
  PUSH(SS);  /* 2ca3 push ss */
  AX = (uint16_t)(BP - 0x1c);  /* 2ca4 lea ax, [bp - 0x1c] */
  PUSH(AX);  /* 2ca7 push ax */
  PUSH(SS);  /* 2ca8 push ss */
  AX = (uint16_t)(BP - 0x20);  /* 2ca9 lea ax, [bp - 0x20] */
  PUSH(AX);  /* 2cac push ax */
  CYC(17); CALLF(fn_0000_04c7, 0x2cb2, SEG(0x0000));  /* 2cad lcall 0, 0x4c7 */
  SP = (uint16_t)(SP + 0x8);  /* 2cb2 add sp, 8 */
  DX = RD16(SS,(uint16_t)(BP - 0x16));  /* 2cb5 mov dx, word ptr [bp - 0x16] */
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 2cb8 mov ax, word ptr [bp - 0x18] */
  DX = op_or16(DX, DX);  /* 2cbb or dx, dx */
  CYC(5); if ((!ZF&&SF==OF)) { goto L_2cd9; }  /* 2cbd jg 0x2cd9 */
  CYC(1); if ((SF!=OF)) { goto L_2cc5; }  /* 2cbf jl 0x2cc5 */
  AX = op_or16(AX, AX);  /* 2cc1 or ax, ax */
  CYC(2); if (!CF) { goto L_2cd9; }  /* 2cc3 jae 0x2cd9 */
 L_2cc5:
  WR16(SS,(uint16_t)(BP - 0xc),0xffff);  /* 2cc5 mov word ptr [bp - 0xc], 0xffff */
  DX = (uint16_t)(-DX);  /* 2cca neg dx */
  AX = op_neg16(AX);  /* 2ccc neg ax */
  DX = op_sbb16(DX, 0x0);  /* 2cce sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 2cd1 mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 2cd4 mov word ptr [bp - 0x18], ax */
  CYC(7); goto L_2cde;  /* 2cd7 jmp 0x2cde */
 L_2cd9:
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 2cd9 mov word ptr [bp - 0xc], 0 */
  CYC(1);
 L_2cde:
  DX = RD16(SS,(uint16_t)(BP - 0x12));  /* 2cde mov dx, word ptr [bp - 0x12] */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 2ce1 mov ax, word ptr [bp - 0x14] */
  DX = op_or16(DX, DX);  /* 2ce4 or dx, dx */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_2d02; }  /* 2ce6 jg 0x2d02 */
  CYC(1); if ((SF!=OF)) { goto L_2cee; }  /* 2ce8 jl 0x2cee */
  AX = op_or16(AX, AX);  /* 2cea or ax, ax */
  CYC(2); if (!CF) { goto L_2d02; }  /* 2cec jae 0x2d02 */
 L_2cee:
  WR16(SS,(uint16_t)(BP - 0xa),0xffff);  /* 2cee mov word ptr [bp - 0xa], 0xffff */
  DX = (uint16_t)(-DX);  /* 2cf3 neg dx */
  AX = op_neg16(AX);  /* 2cf5 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 2cf7 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 2cfa mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 2cfd mov word ptr [bp - 0x14], ax */
  CYC(7); goto L_2d07;  /* 2d00 jmp 0x2d07 */
 L_2d02:
  WR16(SS,(uint16_t)(BP - 0xa),0x0);  /* 2d02 mov word ptr [bp - 0xa], 0 */
  CYC(1);
 L_2d07:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 2d07 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 2d0a push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 2d0d push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 2d10 push word ptr [bp - 0x18] */
  CYC(5); CALLF(fn_1052_008a, 0x2d18, SEG(0x0000));  /* 2d13 lcall 0x1052, 0x8a */
  SP = op_add16(SP, 0x8);  /* 2d18 add sp, 8 */
  CX = DX;  /* 2d1b mov cx, dx */
  SI = AX;  /* 2d1d mov si, ax */
  AX = SS;  /* 2d1f mov ax, ss */
  ES = AX;  /* 2d21 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 2d23 lea di, [bp - 8] */
  PUSH(DS);  /* 2d26 push ds */
  DS = CX;  /* 2d27 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2d29 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2d2a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2d2b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2d2c movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2d2d pop ds */
  PUSH(RD16(DS,0x688a));  /* 2d2e push word ptr [0x688a] */
  PUSH(RD16(DS,0x6888));  /* 2d32 push word ptr [0x6888] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 2d36 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 2d39 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 2d3c push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 2d3f push word ptr [bp - 8] */
  CYC(8); CALLF(fn_1052_003a, 0x2d47, SEG(0x0000));  /* 2d42 lcall 0x1052, 0x3a */
  SP = (uint16_t)(SP + 0xc);  /* 2d47 add sp, 0xc */
  CX = DX;  /* 2d4a mov cx, dx */
  SI = AX;  /* 2d4c mov si, ax */
  AX = SS;  /* 2d4e mov ax, ss */
  ES = AX;  /* 2d50 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 2d52 lea di, [bp - 8] */
  PUSH(DS);  /* 2d55 push ds */
  DS = CX;  /* 2d56 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2d58 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2d59 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2d5a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2d5b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2d5c pop ds */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 2d5d mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 2d60 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 2d63 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 2d66 mov word ptr [bp - 0x28], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0xc)), 0x0);  /* 2d69 cmp word ptr [bp - 0xc], 0 */
  CYC(7); if (ZF) { goto L_2d7c; }  /* 2d6d je 0x2d7c */
  DX = (uint16_t)(-DX);  /* 2d6f neg dx */
  AX = op_neg16(AX);  /* 2d71 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 2d73 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 2d76 mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 2d79 mov word ptr [bp - 0x28], ax */
  CYC(5);
 L_2d7c:
  PUSH(RD16(DS,0x688e));  /* 2d7c push word ptr [0x688e] */
  PUSH(RD16(DS,0x688c));  /* 2d80 push word ptr [0x688c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 2d84 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 2d87 push word ptr [bp - 0x20] */
  CYC(5); CALLF(fn_1052_0004, 0x2d8f, SEG(0x0000));  /* 2d8a lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2d8f add sp, 8 */
  CX = DX;  /* 2d92 mov cx, dx */
  SI = AX;  /* 2d94 mov si, ax */
  AX = SS;  /* 2d96 mov ax, ss */
  ES = AX;  /* 2d98 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 2d9a lea di, [bp - 8] */
  PUSH(DS);  /* 2d9d push ds */
  DS = CX;  /* 2d9e mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2da0 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2da1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2da2 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2da3 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2da4 pop ds */
  CX = 0x10;  /* 2da5 mov cx, 0x10 */
  CYC(2);
 L_2da8:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 2da8 shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 2dab rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2da8; }  /* 2dae loop 0x2da8 */
  CL = 0x10;  /* 2db0 mov cl, 0x10 */
  CYC(1);
 L_2db2:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 2db2 shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 2db5 rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_2db2; }  /* 2db8 loop 0x2db2 */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 2dba mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 2dbd mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 2dc0 or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) | DX));  /* 2dc3 or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 2dc6 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 2dc9 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x28),op_add16(RD16(SS,(uint16_t)(BP - 0x28)), AX));  /* 2dcc add word ptr [bp - 0x28], ax */
  WR16(SS,(uint16_t)(BP - 0x26),op_adc16(RD16(SS,(uint16_t)(BP - 0x26)), DX));  /* 2dcf adc word ptr [bp - 0x26], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 2dd2 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 2dd5 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 2dd8 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 2ddb push word ptr [bp - 0x14] */
  CYC(13); CALLF(fn_1052_008a, 0x2de3, SEG(0x0000));  /* 2dde lcall 0x1052, 0x8a */
  SP = op_add16(SP, 0x8);  /* 2de3 add sp, 8 */
  CX = DX;  /* 2de6 mov cx, dx */
  SI = AX;  /* 2de8 mov si, ax */
  AX = SS;  /* 2dea mov ax, ss */
  ES = AX;  /* 2dec mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 2dee lea di, [bp - 8] */
  PUSH(DS);  /* 2df1 push ds */
  DS = CX;  /* 2df2 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2df4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2df5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2df6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2df7 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2df8 pop ds */
  PUSH(RD16(DS,0x688a));  /* 2df9 push word ptr [0x688a] */
  PUSH(RD16(DS,0x6888));  /* 2dfd push word ptr [0x6888] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 2e01 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 2e04 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 2e07 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 2e0a push word ptr [bp - 8] */
  CYC(8); CALLF(fn_1052_003a, 0x2e12, SEG(0x0000));  /* 2e0d lcall 0x1052, 0x3a */
  SP = (uint16_t)(SP + 0xc);  /* 2e12 add sp, 0xc */
  CX = DX;  /* 2e15 mov cx, dx */
  SI = AX;  /* 2e17 mov si, ax */
  AX = SS;  /* 2e19 mov ax, ss */
  ES = AX;  /* 2e1b mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 2e1d lea di, [bp - 8] */
  PUSH(DS);  /* 2e20 push ds */
  DS = CX;  /* 2e21 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2e23 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2e24 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2e25 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2e26 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2e27 pop ds */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 2e28 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 2e2b mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 2e2e mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 2e31 mov word ptr [bp - 0x24], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0xa)), 0x0);  /* 2e34 cmp word ptr [bp - 0xa], 0 */
  CYC(7); if (ZF) { goto L_2e47; }  /* 2e38 je 0x2e47 */
  DX = (uint16_t)(-DX);  /* 2e3a neg dx */
  AX = op_neg16(AX);  /* 2e3c neg ax */
  DX = op_sbb16(DX, 0x0);  /* 2e3e sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 2e41 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 2e44 mov word ptr [bp - 0x24], ax */
  CYC(5);
 L_2e47:
  PUSH(RD16(DS,0x688e));  /* 2e47 push word ptr [0x688e] */
  PUSH(RD16(DS,0x688c));  /* 2e4b push word ptr [0x688c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 2e4f push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 2e52 push word ptr [bp - 0x1c] */
  CYC(5); CALLF(fn_1052_0004, 0x2e5a, SEG(0x0000));  /* 2e55 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2e5a add sp, 8 */
  CX = DX;  /* 2e5d mov cx, dx */
  SI = AX;  /* 2e5f mov si, ax */
  AX = SS;  /* 2e61 mov ax, ss */
  ES = AX;  /* 2e63 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 2e65 lea di, [bp - 8] */
  PUSH(DS);  /* 2e68 push ds */
  DS = CX;  /* 2e69 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2e6b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2e6c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2e6d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2e6e movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2e6f pop ds */
  CX = 0x10;  /* 2e70 mov cx, 0x10 */
  CYC(2);
 L_2e73:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 2e73 shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 2e76 rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2e73; }  /* 2e79 loop 0x2e73 */
  CL = 0x10;  /* 2e7b mov cl, 0x10 */
  CYC(1);
 L_2e7d:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 2e7d shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 2e80 rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_2e7d; }  /* 2e83 loop 0x2e7d */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 2e85 mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 2e88 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 2e8b or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) | DX));  /* 2e8e or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 2e91 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 2e94 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x24),op_add16(RD16(SS,(uint16_t)(BP - 0x24)), AX));  /* 2e97 add word ptr [bp - 0x24], ax */
  WR16(SS,(uint16_t)(BP - 0x22),op_adc16(RD16(SS,(uint16_t)(BP - 0x22)), DX));  /* 2e9a adc word ptr [bp - 0x22], dx */
  PUSH(SS);  /* 2e9d push ss */
  AX = (uint16_t)(BP - 0x24);  /* 2e9e lea ax, [bp - 0x24] */
  PUSH(AX);  /* 2ea1 push ax */
  PUSH(SS);  /* 2ea2 push ss */
  AX = (uint16_t)(BP - 0x28);  /* 2ea3 lea ax, [bp - 0x28] */
  PUSH(AX);  /* 2ea6 push ax */
  CYC(15); CALLF(fn_0000_04c7, 0x2eac, SEG(0x0000));  /* 2ea7 lcall 0, 0x4c7 */
  SP = op_add16(SP, 0x8);  /* 2eac add sp, 8 */
  PUSH(RD16(DS,0x6892));  /* 2eaf push word ptr [0x6892] */
  PUSH(RD16(DS,0x6890));  /* 2eb3 push word ptr [0x6890] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 2eb7 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 2eba push word ptr [bp - 0x10] */
  CYC(6); CALLF(fn_1052_0004, 0x2ec2, SEG(0x0000));  /* 2ebd lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2ec2 add sp, 8 */
  CX = DX;  /* 2ec5 mov cx, dx */
  SI = AX;  /* 2ec7 mov si, ax */
  AX = SS;  /* 2ec9 mov ax, ss */
  ES = AX;  /* 2ecb mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 2ecd lea di, [bp - 8] */
  PUSH(DS);  /* 2ed0 push ds */
  DS = CX;  /* 2ed1 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2ed3 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2ed4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2ed5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2ed6 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2ed7 pop ds */
  CX = 0x10;  /* 2ed8 mov cx, 0x10 */
  CYC(2);
 L_2edb:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 2edb shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 2ede rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2edb; }  /* 2ee1 loop 0x2edb */
  CL = 0x10;  /* 2ee3 mov cl, 0x10 */
  CYC(1);
 L_2ee5:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 2ee5 shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 2ee8 rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_2ee5; }  /* 2eeb loop 0x2ee5 */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 2eed mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 2ef0 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 2ef3 or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) | DX));  /* 2ef6 or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 2ef9 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 2efc mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 2eff mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 2f02 mov word ptr [bp - 0x10], ax */
  CX = RD16(DS,0x6896);  /* 2f05 mov cx, word ptr [0x6896] */
  BX = RD16(DS,0x6894);  /* 2f09 mov bx, word ptr [0x6894] */
  op_sub16(CX, DX);  /* 2f0d cmp cx, dx */
  CYC(12); if ((SF!=OF)) { goto L_2f1d; }  /* 2f0f jl 0x2f1d */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_2f17; }  /* 2f11 jg 0x2f17 */
  op_sub16(BX, AX);  /* 2f13 cmp bx, ax */
  CYC(2); if ((CF||ZF)) { goto L_2f1d; }  /* 2f15 jbe 0x2f1d */
 L_2f17:
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 2f17 mov word ptr [bp - 0xe], cx */
  WR16(SS,(uint16_t)(BP - 0x10),BX);  /* 2f1a mov word ptr [bp - 0x10], bx */
  CYC(2);
 L_2f1d:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 2f1d push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 2f20 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 2f23 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 2f26 push word ptr [bp - 0x28] */
  CYC(5); CALLF(fn_1052_0004, 0x2f2e, SEG(0x0000));  /* 2f29 lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2f2e add sp, 8 */
  CX = DX;  /* 2f31 mov cx, dx */
  SI = AX;  /* 2f33 mov si, ax */
  AX = SS;  /* 2f35 mov ax, ss */
  ES = AX;  /* 2f37 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 2f39 lea di, [bp - 8] */
  PUSH(DS);  /* 2f3c push ds */
  DS = CX;  /* 2f3d mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2f3f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2f40 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2f41 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2f42 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2f43 pop ds */
  CX = 0x10;  /* 2f44 mov cx, 0x10 */
  CYC(2);
 L_2f47:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 2f47 shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 2f4a rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2f47; }  /* 2f4d loop 0x2f47 */
  CL = 0x10;  /* 2f4f mov cl, 0x10 */
  CYC(1);
 L_2f51:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 2f51 shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 2f54 rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_2f51; }  /* 2f57 loop 0x2f51 */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 2f59 mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 2f5c mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 2f5f or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_or16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 2f62 or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 2f65 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 2f68 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 2f6b mov word ptr [bp - 0x26], dx */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 2f6e mov word ptr [bp - 0x28], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 2f71 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 2f74 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 2f77 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 2f7a push word ptr [bp - 0x24] */
  CYC(13); CALLF(fn_1052_0004, 0x2f82, SEG(0x0000));  /* 2f7d lcall 0x1052, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 2f82 add sp, 8 */
  CX = DX;  /* 2f85 mov cx, dx */
  SI = AX;  /* 2f87 mov si, ax */
  AX = SS;  /* 2f89 mov ax, ss */
  ES = AX;  /* 2f8b mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 2f8d lea di, [bp - 8] */
  PUSH(DS);  /* 2f90 push ds */
  DS = CX;  /* 2f91 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 2f93 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2f94 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2f95 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 2f96 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 2f97 pop ds */
  CX = 0x10;  /* 2f98 mov cx, 0x10 */
  CYC(2);
 L_2f9b:
  WR16(SS,(uint16_t)(BP - 0x2),op_shr16(RD16(SS,(uint16_t)(BP - 0x2)), 1));  /* 2f9b shr word ptr [bp - 2], 1 */
  WR16(SS,(uint16_t)(BP - 0x4),op_rcr16(RD16(SS,(uint16_t)(BP - 0x4)), 1));  /* 2f9e rcr word ptr [bp - 4], 1 */
  CYC(3); if (--CX) { POLL(); goto L_2f9b; }  /* 2fa1 loop 0x2f9b */
  CL = 0x10;  /* 2fa3 mov cl, 0x10 */
  CYC(1);
 L_2fa5:
  WR16(SS,(uint16_t)(BP - 0x8),op_shl16(RD16(SS,(uint16_t)(BP - 0x8)), 1));  /* 2fa5 shl word ptr [bp - 8], 1 */
  WR16(SS,(uint16_t)(BP - 0x6),op_rcl16(RD16(SS,(uint16_t)(BP - 0x6)), 1));  /* 2fa8 rcl word ptr [bp - 6] */
  CYC(3); if (--CX) { POLL(); goto L_2fa5; }  /* 2fab loop 0x2fa5 */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 2fad mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 2fb0 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) | AX));  /* 2fb3 or word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_or16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 2fb6 or word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 2fb9 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 2fbc mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 2fbf mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 2fc2 mov word ptr [bp - 0x24], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x26));  /* 2fc5 mov dx, word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 2fc8 mov ax, word ptr [bp - 0x28] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 2fcb les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0xc),DX);  /* 2fce mov word ptr es:[bx + 0xc], dx */
  WR16(ES,(uint16_t)(BX + 0xa),AX);  /* 2fd2 mov word ptr es:[bx + 0xa], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x22));  /* 2fd6 mov dx, word ptr [bp - 0x22] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 2fd9 mov ax, word ptr [bp - 0x24] */
  WR16(ES,(uint16_t)(BX + 0x10),DX);  /* 2fdc mov word ptr es:[bx + 0x10], dx */
  WR16(ES,(uint16_t)(BX + 0xe),AX);  /* 2fe0 mov word ptr es:[bx + 0xe], ax */
  DI = POP();  /* 2fe4 pop di */
  SI = POP();  /* 2fe5 pop si */
  SP = BP;  /* 2fe6 mov sp, bp */
  BP = POP();  /* 2fe8 pop bp */
  CYC(22); RETF();  /* 2fe9 retf  */
}

void fn_0000_2fea(void) {
  FN_ENTER(0x00002feau);
  PUSH(BP);  /* 2fea push bp */
  BP = SP;  /* 2feb mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 2fed sub sp, 4 */
  PUSH(SI);  /* 2ff0 push si */
  PUSH(DI);  /* 2ff1 push di */
  op_sub16(RD16(DS,0x0062), 0x0);  /* 2ff2 cmp word ptr [0x62], 0 */
  CYC(7); if (!ZF) { goto L_3004; }  /* 2ff7 jne 0x3004 */
  CYC(1); CALLF(fn_0000_0000, 0x2ffe, SEG(0x0000));  /* 2ff9 lcall 0, 0 */
  WR16(DS,0x0062,0x1);  /* 2ffe mov word ptr [0x62], 1 */
  CYC(1);
 L_3004:
  CYC(1); CALLF(fn_0000_0864, 0x3009, SEG(0x0000));  /* 3004 lcall 0, 0x864 */
  CYC(1); CALLF(fn_0000_078a, 0x300e, SEG(0x0000));  /* 3009 lcall 0, 0x78a */
  AX = 0;  /* 300e xor ax, ax */
  WR16(DS,0x006a,AX);  /* 3010 mov word ptr [0x6a], ax */
  WR16(DS,0x0068,AX);  /* 3013 mov word ptr [0x68], ax */
  SI = AX;  /* 3016 mov si, ax */
  op_sub16(RD16(DS,0xa078), AX);  /* 3018 cmp word ptr [0xa078], ax */
  CYC(6); if ((!ZF&&SF==OF)) { goto L_3021; }  /* 301c jg 0x3021 */
  CYC(1); goto L_31c5;  /* 301e jmp 0x31c5 */
 L_3021:
  DI = 0xa07a;  /* 3021 mov di, 0xa07a */
  CYC(1);
 L_3024:
  AX = DI;  /* 3024 mov ax, di */
  CX = DS;  /* 3026 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 3028 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 302b mov word ptr [bp - 4], ax */
  ES = CX;  /* 302e mov es, cx */
  BX = AX;  /* 3030 mov bx, ax */
  /* 3032 cmp word ptr es:[bx], 0  -- folded into the jump below */
  CYC(8); if (RD16(ES,BX) == 0x0) { goto L_303b; }  /* 3036 je 0x303b */
  CYC(1); goto L_31b8;  /* 3038 jmp 0x31b8 */
 L_303b:
  DX = 0x2c;  /* 303b mov dx, 0x2c */
  PUSH(DX);  /* 303e push dx */
  DX = 0;  /* 303f xor dx, dx */
  PUSH(DX);  /* 3041 push dx */
  AX = op_add16(AX, 0x1e);  /* 3042 add ax, 0x1e */
  PUSH(CX);  /* 3045 push cx */
  PUSH(AX);  /* 3046 push ax */
  CYC(8); CALLF(fn_1050_0004, 0x304c, SEG(0x0000));  /* 3047 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 304c add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 304f les bx, ptr [bp - 4] */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x18)), 0x154);  /* 3052 cmp word ptr es:[bx + 0x18], 0x154 */
  CYC(4); if ((SF!=OF)) { goto L_3074; }  /* 3058 jl 0x3074 */
  CX = RD16(ES,(uint16_t)(BX + 0x16));  /* 305a mov cx, word ptr es:[bx + 0x16] */
  op_sub16(CX, 0x46);  /* 305e cmp cx, 0x46 */
  CYC(3); if ((SF!=OF)) { goto L_3074; }  /* 3061 jl 0x3074 */
  op_sub16(CX, 0xc8);  /* 3063 cmp cx, 0xc8 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_3074; }  /* 3067 jg 0x3074 */
  CX = 0x1;  /* 3069 mov cx, 1 */
  WR16(DS,0x006a,CX);  /* 306c mov word ptr [0x6a], cx */
  WR16(DS,0x0068,CX);  /* 3070 mov word ptr [0x68], cx */
  CYC(3);
 L_3074:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 3074 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 3077 push word ptr [bp - 4] */
  CYC(3); CALLF(fn_049b_0008, 0x307f, SEG(0x0000));  /* 307a lcall 0x49b, 8 */
  SP = (uint16_t)(SP + 0x4);  /* 307f add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 3082 les bx, ptr [bp - 4] */
  /* 3085 cmp word ptr es:[bx + 0x48], 0  -- folded into the jump below */
  CYC(4); if (RD16(ES,(uint16_t)(BX + 0x48)) != 0x0) { goto L_308f; }  /* 308a jne 0x308f */
  CYC(1); goto L_3186;  /* 308c jmp 0x3186 */
 L_308f:
  CX = RD16(ES,(uint16_t)(BX + 0x30));  /* 308f mov cx, word ptr es:[bx + 0x30] */
  CX = op_or16(CX, RD16(ES,(uint16_t)(BX + 0x2e)));  /* 3093 or cx, word ptr es:[bx + 0x2e] */
  CYC(3); if (!ZF) { goto L_30a3; }  /* 3097 jne 0x30a3 */
  CX = RD16(ES,(uint16_t)(BX + 0x34));  /* 3099 mov cx, word ptr es:[bx + 0x34] */
  CX = op_or16(CX, RD16(ES,(uint16_t)(BX + 0x32)));  /* 309d or cx, word ptr es:[bx + 0x32] */
  CYC(3); if (ZF) { goto L_30af; }  /* 30a1 je 0x30af */
 L_30a3:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 30a3 push word ptr [bp - 2] */
  PUSH(BX);  /* 30a6 push bx */
  CYC(3); CALLF(fn_0000_12cd, 0x30ac, SEG(0x0000));  /* 30a7 lcall 0, 0x12cd */
  SP = (uint16_t)(SP + 0x4);  /* 30ac add sp, 4 */
  CYC(1);
 L_30af:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 30af les bx, ptr [bp - 4] */
  CX = RD16(ES,(uint16_t)(BX + 0x20));  /* 30b2 mov cx, word ptr es:[bx + 0x20] */
  CX = op_or16(CX, RD16(ES,(uint16_t)(BX + 0x1e)));  /* 30b6 or cx, word ptr es:[bx + 0x1e] */
  CYC(4); if (!ZF) { goto L_30c6; }  /* 30ba jne 0x30c6 */
  CX = RD16(ES,(uint16_t)(BX + 0x24));  /* 30bc mov cx, word ptr es:[bx + 0x24] */
  CX = op_or16(CX, RD16(ES,(uint16_t)(BX + 0x22)));  /* 30c0 or cx, word ptr es:[bx + 0x22] */
  CYC(3); if (ZF) { goto L_30d5; }  /* 30c4 je 0x30d5 */
 L_30c6:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 30c6 push word ptr [bp - 2] */
  PUSH(BX);  /* 30c9 push bx */
  CYC(3); CALLF(fn_0000_1c56, 0x30cf, SEG(0x0000));  /* 30ca lcall 0, 0x1c56 */
  SP = (uint16_t)(SP + 0x4);  /* 30cf add sp, 4 */
  CYC(2); goto L_3186;  /* 30d2 jmp 0x3186 */
 L_30d5:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 30d5 les bx, ptr [bp - 4] */
  CX = RD16(ES,(uint16_t)(BX + 0x28));  /* 30d8 mov cx, word ptr es:[bx + 0x28] */
  CX = op_or16(CX, RD16(ES,(uint16_t)(BX + 0x26)));  /* 30dc or cx, word ptr es:[bx + 0x26] */
  CYC(4); if (!ZF) { goto L_30ec; }  /* 30e0 jne 0x30ec */
  CX = RD16(ES,(uint16_t)(BX + 0x2c));  /* 30e2 mov cx, word ptr es:[bx + 0x2c] */
  CX = op_or16(CX, RD16(ES,(uint16_t)(BX + 0x2a)));  /* 30e6 or cx, word ptr es:[bx + 0x2a] */
  CYC(3); if (ZF) { goto L_30fb; }  /* 30ea je 0x30fb */
 L_30ec:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 30ec push word ptr [bp - 2] */
  PUSH(BX);  /* 30ef push bx */
  CYC(3); CALLF(fn_0000_1ff1, 0x30f5, SEG(0x0000));  /* 30f0 lcall 0, 0x1ff1 */
  SP = (uint16_t)(SP + 0x4);  /* 30f5 add sp, 4 */
  CYC(2); goto L_3186;  /* 30f8 jmp 0x3186 */
 L_30fb:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 30fb les bx, ptr [bp - 4] */
  CX = RD16(ES,(uint16_t)(BX + 0x38));  /* 30fe mov cx, word ptr es:[bx + 0x38] */
  CX = op_or16(CX, RD16(ES,(uint16_t)(BX + 0x36)));  /* 3102 or cx, word ptr es:[bx + 0x36] */
  CYC(4); if (!ZF) { goto L_3112; }  /* 3106 jne 0x3112 */
  CX = RD16(ES,(uint16_t)(BX + 0x3c));  /* 3108 mov cx, word ptr es:[bx + 0x3c] */
  CX = op_or16(CX, RD16(ES,(uint16_t)(BX + 0x3a)));  /* 310c or cx, word ptr es:[bx + 0x3a] */
  CYC(3); if (ZF) { goto L_3120; }  /* 3110 je 0x3120 */
 L_3112:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 3112 push word ptr [bp - 2] */
  PUSH(BX);  /* 3115 push bx */
  CYC(3); CALLF(fn_0000_27fc, 0x311b, SEG(0x0000));  /* 3116 lcall 0, 0x27fc */
  SP = (uint16_t)(SP + 0x4);  /* 311b add sp, 4 */
  CYC(2); goto L_3186;  /* 311e jmp 0x3186 */
 L_3120:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 3120 les bx, ptr [bp - 4] */
  /* 3123 cmp word ptr es:[bx + 0x46], 0  -- folded into the jump below */
  CYC(3); if (RD16(ES,(uint16_t)(BX + 0x46)) == 0x0) { goto L_3163; }  /* 3128 je 0x3163 */
  CX = RD16(DS,0xa2c0);  /* 312a mov cx, word ptr [0xa2c0] */
  op_sub16(CX, RD16(DS,0xa2be));  /* 312e cmp cx, word ptr [0xa2be] */
  CYC(3); if ((SF==OF)) { goto L_3186; }  /* 3132 jge 0x3186 */
  PUSH(RD16(ES,(uint16_t)(BX + 0x16)));  /* 3134 push word ptr es:[bx + 0x16] */
  CYC(2); CALLF(fn_06c6_19ed, 0x313d, SEG(0x0000));  /* 3138 lcall 0x6c6, 0x19ed */
  SP = (uint16_t)(SP + 1);  /* 313d inc sp */
  SP = (uint16_t)(SP + 1);  /* 313e inc sp */
  AX = op_or16(AX, AX);  /* 313f or ax, ax */
  CYC(4); if (ZF) { goto L_3186; }  /* 3141 je 0x3186 */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 3143 les bx, ptr [bp - 4] */
  WR16(ES,(uint16_t)(BX + 0xa),0x0);  /* 3146 mov word ptr es:[bx + 0xa], 0 */
  WR16(ES,(uint16_t)(BX + 0xc),0x0);  /* 314c mov word ptr es:[bx + 0xc], 0 */
  DX = RD16(DS,0xa280);  /* 3152 mov dx, word ptr [0xa280] */
  AX = RD16(DS,0xa27e);  /* 3156 mov ax, word ptr [0xa27e] */
  WR16(ES,(uint16_t)(BX + 0x10),DX);  /* 3159 mov word ptr es:[bx + 0x10], dx */
  WR16(ES,(uint16_t)(BX + 0xe),AX);  /* 315d mov word ptr es:[bx + 0xe], ax */
  CYC(8); goto L_3186;  /* 3161 jmp 0x3186 */
 L_3163:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 3163 les bx, ptr [bp - 4] */
  CX = RD16(ES,(uint16_t)(BX + 0x40));  /* 3166 mov cx, word ptr es:[bx + 0x40] */
  CX = op_or16(CX, RD16(ES,(uint16_t)(BX + 0x3e)));  /* 316a or cx, word ptr es:[bx + 0x3e] */
  CYC(4); if (!ZF) { goto L_317a; }  /* 316e jne 0x317a */
  CX = RD16(ES,(uint16_t)(BX + 0x44));  /* 3170 mov cx, word ptr es:[bx + 0x44] */
  CX = op_or16(CX, RD16(ES,(uint16_t)(BX + 0x42)));  /* 3174 or cx, word ptr es:[bx + 0x42] */
  CYC(3); if (ZF) { goto L_3186; }  /* 3178 je 0x3186 */
 L_317a:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 317a push word ptr [bp - 2] */
  PUSH(BX);  /* 317d push bx */
  CYC(3); CALLF(fn_0000_2c33, 0x3183, SEG(0x0000));  /* 317e lcall 0, 0x2c33 */
  SP = (uint16_t)(SP + 0x4);  /* 3183 add sp, 4 */
  CYC(1);
 L_3186:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 3186 les bx, ptr [bp - 4] */
  DX = RD16(ES,(uint16_t)(BX + 0xc));  /* 3189 mov dx, word ptr es:[bx + 0xc] */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 318d mov ax, word ptr es:[bx + 0xa] */
  WR16(ES,(uint16_t)(BX + 0x2),op_add16(RD16(ES,(uint16_t)(BX + 0x2)), AX));  /* 3191 add word ptr es:[bx + 2], ax */
  WR16(ES,(uint16_t)(BX + 0x4),op_adc16(RD16(ES,(uint16_t)(BX + 0x4)), DX));  /* 3195 adc word ptr es:[bx + 4], dx */
  DX = RD16(ES,(uint16_t)(BX + 0x10));  /* 3199 mov dx, word ptr es:[bx + 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0xe));  /* 319d mov ax, word ptr es:[bx + 0xe] */
  WR16(ES,(uint16_t)(BX + 0x6),op_add16(RD16(ES,(uint16_t)(BX + 0x6)), AX));  /* 31a1 add word ptr es:[bx + 6], ax */
  WR16(ES,(uint16_t)(BX + 0x8),op_adc16(RD16(ES,(uint16_t)(BX + 0x8)), DX));  /* 31a5 adc word ptr es:[bx + 8], dx */
  DX = RD16(DS,0xa2a4);  /* 31a9 mov dx, word ptr [0xa2a4] */
  AX = RD16(DS,0xa2a2);  /* 31ad mov ax, word ptr [0xa2a2] */
  WR16(ES,(uint16_t)(BX + 0xe),op_add16(RD16(ES,(uint16_t)(BX + 0xe)), AX));  /* 31b0 add word ptr es:[bx + 0xe], ax */
  WR16(ES,(uint16_t)(BX + 0x10),op_adc16(RD16(ES,(uint16_t)(BX + 0x10)), DX));  /* 31b4 adc word ptr es:[bx + 0x10], dx */
  CYC(13);
 L_31b8:
  DI = (uint16_t)(DI + 0x4a);  /* 31b8 add di, 0x4a */
  SI = (uint16_t)(SI + 1);  /* 31bb inc si */
  op_sub16(SI, RD16(DS,0xa078));  /* 31bc cmp si, word ptr [0xa078] */
  CYC(4); if ((SF==OF)) { goto L_31c5; }  /* 31c0 jge 0x31c5 */
  CYC(1); POLL(); goto L_3024;  /* 31c2 jmp 0x3024 */
 L_31c5:
  DI = POP();  /* 31c5 pop di */
  SI = POP();  /* 31c6 pop si */
  SP = BP;  /* 31c7 mov sp, bp */
  BP = POP();  /* 31c9 pop bp */
  CYC(5); RETF();  /* 31ca retf  */
}

void io_031c_000b(void) {
  FN_ENTER(0x031c000bu);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 000b add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 000e in al, dx */
  AX = RD16(DS,0x7972);  /* 000f mov ax, word ptr [0x7972] */
  WR16(DS,0x7970,(uint16_t)(RD16(DS,0x7970) + AX));  /* 0012 add word ptr [0x7970], ax */
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 0016 cmp word ptr [0xaeec], 0 */
  CYC(4); if (ZF) { goto L_0028; }  /* 001b je 0x28 */
  CYC(1); CALLF(fn_06a4_0008, 0x0022, SEG(0x031c));  /* 001d lcall 0x6a4, 8 */
  AX = op_or16(AX, AX);  /* 0022 or ax, ax */
  CYC(2); if (ZF) { goto L_0068; }  /* 0024 je 0x68 */
  CYC(1); goto L_0033;  /* 0026 jmp 0x33 */
 L_0028:
  BX = RD16(DS,0xb1b8);  /* 0028 mov bx, word ptr [0xb1b8] */
  /* 002c cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) == 0x0) { goto L_0068; }  /* 0031 je 0x68 */
 L_0033:
  AX = RD16(DS,0xa2c0);  /* 0033 mov ax, word ptr [0xa2c0] */
  /* 0036 cmp ax, word ptr [0xa2be]  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)RD16(DS,0xa2be)) { goto L_0068; }  /* 003a jge 0x68 */
  AX = 0x1;  /* 003c mov ax, 1 */
  WR16(DS,0x7972,AX);  /* 003f mov word ptr [0x7972], ax */
  AX = RD16(DS,0xa27c);  /* 0042 mov ax, word ptr [0xa27c] */
  BX = RD16(DS,0xa27a);  /* 0045 mov bx, word ptr [0xa27a] */
  CX = RD16(DS,0xa278);  /* 0049 mov cx, word ptr [0xa278] */
  DX = RD16(DS,0xa276);  /* 004d mov dx, word ptr [0xa276] */
  WR16(DS,0x797c,AX);  /* 0051 mov word ptr [0x797c], ax */
  WR16(DS,0x797a,BX);  /* 0054 mov word ptr [0x797a], bx */
  WR16(DS,0x7978,CX);  /* 0058 mov word ptr [0x7978], cx */
  WR16(DS,0x7976,DX);  /* 005c mov word ptr [0x7976], dx */
  WR16(DS,0x797e,0x1);  /* 0060 mov word ptr [0x797e], 1 */
  CYC(12); goto L_0092;  /* 0066 jmp 0x92 */
 L_0068:
  WR16(DS,0x7972,0xffff);  /* 0068 mov word ptr [0x7972], 0xffff */
  WR16(DS,0x7974,0x1);  /* 006e mov word ptr [0x7974], 1 */
  WR16(DS,0x7976,0x0);  /* 0074 mov word ptr [0x7976], 0 */
  WR16(DS,0x7978,0x0);  /* 007a mov word ptr [0x7978], 0 */
  WR16(DS,0x797a,0x0);  /* 0080 mov word ptr [0x797a], 0 */
  WR16(DS,0x797c,0x0);  /* 0086 mov word ptr [0x797c], 0 */
  WR16(DS,0x797e,0x0);  /* 008c mov word ptr [0x797e], 0 */
  CYC(7);
 L_0092:
  AX = 0;  /* 0092 xor ax, ax */
  /* 0094 cmp word ptr [0x7970], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x7970) > (int16_t)AX) { goto L_00c2; }  /* 0098 jg 0xc2 */
  /* 009a cmp word ptr [0x7972], 1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x7972) == 0x1) { goto L_00c2; }  /* 009f je 0xc2 */
  WR16(DS,0x7970,AX);  /* 00a1 mov word ptr [0x7970], ax */
  WR16(DS,0x7972,AX);  /* 00a4 mov word ptr [0x7972], ax */
  WR16(DS,0x7976,0x0);  /* 00a7 mov word ptr [0x7976], 0 */
  WR16(DS,0x7978,0x0);  /* 00ad mov word ptr [0x7978], 0 */
  WR16(DS,0x797a,0x0);  /* 00b3 mov word ptr [0x797a], 0 */
  WR16(DS,0x797c,0x0);  /* 00b9 mov word ptr [0x797c], 0 */
  WR16(DS,0x797e,AX);  /* 00bf mov word ptr [0x797e], ax */
  CYC(7);
 L_00c2:
  AX = 0x7;  /* 00c2 mov ax, 7 */
  /* 00c5 cmp word ptr [0x7970], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x7970) < (int16_t)AX) { goto L_0109; }  /* 00c9 jl 0x109 */
  /* 00cb cmp word ptr [0x7972], -1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x7972) == 0xffff) { goto L_0109; }  /* 00d0 je 0x109 */
  op_sub16(RD16(DS,0x7974), 0x0);  /* 00d2 cmp word ptr [0x7974], 0 */
  CYC(2); if (ZF) { goto L_00ef; }  /* 00d7 je 0xef */
  WR16(DS,0x7974,0x0);  /* 00d9 mov word ptr [0x7974], 0 */
  WR16(DS,0x7970,AX);  /* 00df mov word ptr [0x7970], ax */
  AX = 0xa;  /* 00e2 mov ax, 0xa */
  PUSH(AX);  /* 00e5 push ax */
  CYC(5); CALLF(fn_11b2_0639, 0x00eb, SEG(0x031c));  /* 00e6 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 00eb inc sp */
  SP = (uint16_t)(SP + 1);  /* 00ec inc sp */
  CYC(3); goto L_0109;  /* 00ed jmp 0x109 */
 L_00ef:
  WR16(DS,0x7970,0x7);  /* 00ef mov word ptr [0x7970], 7 */
  AX = 0;  /* 00f5 xor ax, ax */
  WR16(DS,0x7972,AX);  /* 00f7 mov word ptr [0x7972], ax */
  WR16(DS,0x7976,AX);  /* 00fa mov word ptr [0x7976], ax */
  WR16(DS,0x7978,AX);  /* 00fd mov word ptr [0x7978], ax */
  WR16(DS,0x797a,AX);  /* 0100 mov word ptr [0x797a], ax */
  WR16(DS,0x797c,AX);  /* 0103 mov word ptr [0x797c], ax */
  WR16(DS,0x797e,AX);  /* 0106 mov word ptr [0x797e], ax */
  CYC(8);
 L_0109:
  AX = 0;  /* 0109 xor ax, ax */
  /* 010b cmp word ptr [0x7970], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(DS,0x7970) - AX) >= 0) { goto L_0114; }  /* 010f jns 0x114 */
  WR16(DS,0x7970,AX);  /* 0111 mov word ptr [0x7970], ax */
  CYC(1);
 L_0114:
  AX = 0x7;  /* 0114 mov ax, 7 */
  /* 0117 cmp word ptr [0x7970], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x7970) <= (int16_t)AX) { goto L_0120; }  /* 011b jle 0x120 */
  WR16(DS,0x7970,AX);  /* 011d mov word ptr [0x7970], ax */
  CYC(1);
 L_0120:
  AX = RD16(DS,0x798a);  /* 0120 mov ax, word ptr [0x798a] */
  WR16(DS,0x7988,(uint16_t)(RD16(DS,0x7988) + AX));  /* 0123 add word ptr [0x7988], ax */
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 0127 cmp word ptr [0xaeec], 0 */
  CYC(4); if (ZF) { goto L_0139; }  /* 012c je 0x139 */
  CYC(1); CALLF(fn_06a4_0111, 0x0133, SEG(0x031c));  /* 012e lcall 0x6a4, 0x111 */
  AX = op_or16(AX, AX);  /* 0133 or ax, ax */
  CYC(2); if (ZF) { goto L_0179; }  /* 0135 je 0x179 */
  CYC(1); goto L_0144;  /* 0137 jmp 0x144 */
 L_0139:
  BX = RD16(DS,0xb1ba);  /* 0139 mov bx, word ptr [0xb1ba] */
  /* 013d cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) == 0x0) { goto L_0179; }  /* 0142 je 0x179 */
 L_0144:
  AX = RD16(DS,0xa2c0);  /* 0144 mov ax, word ptr [0xa2c0] */
  /* 0147 cmp ax, word ptr [0xa2be]  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)RD16(DS,0xa2be)) { goto L_0179; }  /* 014b jge 0x179 */
  AX = 0x1;  /* 014d mov ax, 1 */
  WR16(DS,0x798a,AX);  /* 0150 mov word ptr [0x798a], ax */
  AX = RD16(DS,0xa27c);  /* 0153 mov ax, word ptr [0xa27c] */
  BX = RD16(DS,0xa27a);  /* 0156 mov bx, word ptr [0xa27a] */
  CX = RD16(DS,0xa278);  /* 015a mov cx, word ptr [0xa278] */
  DX = RD16(DS,0xa276);  /* 015e mov dx, word ptr [0xa276] */
  WR16(DS,0x7994,AX);  /* 0162 mov word ptr [0x7994], ax */
  WR16(DS,0x7992,BX);  /* 0165 mov word ptr [0x7992], bx */
  WR16(DS,0x7990,CX);  /* 0169 mov word ptr [0x7990], cx */
  WR16(DS,0x798e,DX);  /* 016d mov word ptr [0x798e], dx */
  WR16(DS,0x7996,0x1);  /* 0171 mov word ptr [0x7996], 1 */
  CYC(12); goto L_01a3;  /* 0177 jmp 0x1a3 */
 L_0179:
  WR16(DS,0x798a,0xffff);  /* 0179 mov word ptr [0x798a], 0xffff */
  WR16(DS,0x798c,0x1);  /* 017f mov word ptr [0x798c], 1 */
  WR16(DS,0x798e,0x0);  /* 0185 mov word ptr [0x798e], 0 */
  WR16(DS,0x7990,0x0);  /* 018b mov word ptr [0x7990], 0 */
  WR16(DS,0x7992,0x0);  /* 0191 mov word ptr [0x7992], 0 */
  WR16(DS,0x7994,0x0);  /* 0197 mov word ptr [0x7994], 0 */
  WR16(DS,0x7996,0x0);  /* 019d mov word ptr [0x7996], 0 */
  CYC(7);
 L_01a3:
  AX = 0;  /* 01a3 xor ax, ax */
  /* 01a5 cmp word ptr [0x7988], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x7988) > (int16_t)AX) { goto L_01d3; }  /* 01a9 jg 0x1d3 */
  /* 01ab cmp word ptr [0x798a], 1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x798a) == 0x1) { goto L_01d3; }  /* 01b0 je 0x1d3 */
  WR16(DS,0x7988,AX);  /* 01b2 mov word ptr [0x7988], ax */
  WR16(DS,0x798a,AX);  /* 01b5 mov word ptr [0x798a], ax */
  WR16(DS,0x798e,0x0);  /* 01b8 mov word ptr [0x798e], 0 */
  WR16(DS,0x7990,0x0);  /* 01be mov word ptr [0x7990], 0 */
  WR16(DS,0x7992,0x0);  /* 01c4 mov word ptr [0x7992], 0 */
  WR16(DS,0x7994,0x0);  /* 01ca mov word ptr [0x7994], 0 */
  WR16(DS,0x7996,AX);  /* 01d0 mov word ptr [0x7996], ax */
  CYC(7);
 L_01d3:
  AX = 0x7;  /* 01d3 mov ax, 7 */
  /* 01d6 cmp word ptr [0x7988], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x7988) < (int16_t)AX) { goto L_0226; }  /* 01da jl 0x226 */
  /* 01dc cmp word ptr [0x798a], -1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x798a) == 0xffff) { goto L_0226; }  /* 01e1 je 0x226 */
  op_sub16(RD16(DS,0x798c), 0x0);  /* 01e3 cmp word ptr [0x798c], 0 */
  CYC(2); if (ZF) { goto L_0200; }  /* 01e8 je 0x200 */
  WR16(DS,0x7988,AX);  /* 01ea mov word ptr [0x7988], ax */
  WR16(DS,0x798c,0x0);  /* 01ed mov word ptr [0x798c], 0 */
  AX = 0xa;  /* 01f3 mov ax, 0xa */
  PUSH(AX);  /* 01f6 push ax */
  CYC(5); CALLF(fn_11b2_0639, 0x01fc, SEG(0x031c));  /* 01f7 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 01fc inc sp */
  SP = (uint16_t)(SP + 1);  /* 01fd inc sp */
  CYC(3); goto L_0226;  /* 01fe jmp 0x226 */
 L_0200:
  WR16(DS,0x798e,0x0);  /* 0200 mov word ptr [0x798e], 0 */
  WR16(DS,0x7990,0x0);  /* 0206 mov word ptr [0x7990], 0 */
  WR16(DS,0x7992,0x0);  /* 020c mov word ptr [0x7992], 0 */
  WR16(DS,0x7994,0x0);  /* 0212 mov word ptr [0x7994], 0 */
  AX = 0;  /* 0218 xor ax, ax */
  WR16(DS,0x7996,AX);  /* 021a mov word ptr [0x7996], ax */
  WR16(DS,0x7988,0x7);  /* 021d mov word ptr [0x7988], 7 */
  WR16(DS,0x798a,AX);  /* 0223 mov word ptr [0x798a], ax */
  CYC(8);
 L_0226:
  AX = 0;  /* 0226 xor ax, ax */
  /* 0228 cmp word ptr [0x7988], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(DS,0x7988) - AX) >= 0) { goto L_0231; }  /* 022c jns 0x231 */
  WR16(DS,0x7988,AX);  /* 022e mov word ptr [0x7988], ax */
  CYC(1);
 L_0231:
  AX = 0x7;  /* 0231 mov ax, 7 */
  op_sub16(RD16(DS,0x7988), AX);  /* 0234 cmp word ptr [0x7988], ax */
  CYC(3); if ((ZF||SF!=OF)) { goto L_023d; }  /* 0238 jle 0x23d */
  WR16(DS,0x7988,AX);  /* 023a mov word ptr [0x7988], ax */
  CYC(1);
 L_023d:
  PUSH(DS);  /* 023d push ds */
  AX = 0x6950;  /* 023e mov ax, 0x6950 */
  PUSH(AX);  /* 0241 push ax */
  CYC(4); CALLF(fn_1068_01dd, 0x0247, SEG(0x031c));  /* 0242 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 0247 add sp, 4 */
  AX = RD16(DS,0x7970);  /* 024a mov ax, word ptr [0x7970] */
  /* 024d cmp word ptr [0x66], ax  -- folded into the jump below */
  CYC(4); if (RD16(DS,0x0066) == AX) { goto L_0274; }  /* 0251 je 0x274 */
  PUSH(DS);  /* 0253 push ds */
  BX = 0x7980;  /* 0254 mov bx, 0x7980 */
  PUSH(BX);  /* 0257 push bx */
  PUSH(DS);  /* 0258 push ds */
  BX = 0x7958;  /* 0259 mov bx, 0x7958 */
  PUSH(BX);  /* 025c push bx */
  PUSH(DS);  /* 025d push ds */
  BX = 0x6952;  /* 025e mov bx, 0x6952 */
  PUSH(BX);  /* 0261 push bx */
  PUSH(DS);  /* 0262 push ds */
  CX = 0x6c;  /* 0263 mov cx, 0x6c */
  op_mul16(CX, 0x031c0266u);  /* 0266 mul cx */
  AX = op_add16(AX, 0x729a);  /* 0268 add ax, 0x729a */
  PUSH(AX);  /* 026b push ax */
  CYC(15); CALLF(fn_044c_0000, 0x0271, SEG(0x031c));  /* 026c lcall 0x44c, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 0271 add sp, 0x10 */
  CYC(1);
 L_0274:
  AX = RD16(DS,0x7988);  /* 0274 mov ax, word ptr [0x7988] */
  op_sub16(RD16(DS,0x0064), AX);  /* 0277 cmp word ptr [0x64], ax */
  CYC(3); if (ZF) { goto L_029e; }  /* 027b je 0x29e */
  PUSH(DS);  /* 027d push ds */
  BX = 0x7998;  /* 027e mov bx, 0x7998 */
  PUSH(BX);  /* 0281 push bx */
  PUSH(DS);  /* 0282 push ds */
  BX = 0x7960;  /* 0283 mov bx, 0x7960 */
  PUSH(BX);  /* 0286 push bx */
  PUSH(DS);  /* 0287 push ds */
  BX = 0x6952;  /* 0288 mov bx, 0x6952 */
  PUSH(BX);  /* 028b push bx */
  PUSH(DS);  /* 028c push ds */
  CX = 0x6c;  /* 028d mov cx, 0x6c */
  op_mul16(CX, 0x031c0290u);  /* 0290 mul cx */
  AX = op_add16(AX, 0x75fa);  /* 0292 add ax, 0x75fa */
  PUSH(AX);  /* 0295 push ax */
  CYC(15); CALLF(fn_044c_0000, 0x029b, SEG(0x031c));  /* 0296 lcall 0x44c, 0 */
  SP = op_add16(SP, 0x10);  /* 029b add sp, 0x10 */
  CYC(1);
 L_029e:
  BP = POP();  /* 029e pop bp */
  CYC(2); RETF();  /* 029f retf  */
}

void fn_031c_000c(void) {
  FN_ENTER(0x031c000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  AX = RD16(DS,0x7972);  /* 000f mov ax, word ptr [0x7972] */
  WR16(DS,0x7970,(uint16_t)(RD16(DS,0x7970) + AX));  /* 0012 add word ptr [0x7970], ax */
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 0016 cmp word ptr [0xaeec], 0 */
  CYC(6); if (ZF) { goto L_0028; }  /* 001b je 0x28 */
  CYC(1); CALLF(fn_06a4_0008, 0x0022, SEG(0x031c));  /* 001d lcall 0x6a4, 8 */
  AX = op_or16(AX, AX);  /* 0022 or ax, ax */
  CYC(2); if (ZF) { goto L_0068; }  /* 0024 je 0x68 */
  CYC(1); goto L_0033;  /* 0026 jmp 0x33 */
 L_0028:
  BX = RD16(DS,0xb1b8);  /* 0028 mov bx, word ptr [0xb1b8] */
  /* 002c cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) == 0x0) { goto L_0068; }  /* 0031 je 0x68 */
 L_0033:
  AX = RD16(DS,0xa2c0);  /* 0033 mov ax, word ptr [0xa2c0] */
  /* 0036 cmp ax, word ptr [0xa2be]  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)RD16(DS,0xa2be)) { goto L_0068; }  /* 003a jge 0x68 */
  AX = 0x1;  /* 003c mov ax, 1 */
  WR16(DS,0x7972,AX);  /* 003f mov word ptr [0x7972], ax */
  AX = RD16(DS,0xa27c);  /* 0042 mov ax, word ptr [0xa27c] */
  BX = RD16(DS,0xa27a);  /* 0045 mov bx, word ptr [0xa27a] */
  CX = RD16(DS,0xa278);  /* 0049 mov cx, word ptr [0xa278] */
  DX = RD16(DS,0xa276);  /* 004d mov dx, word ptr [0xa276] */
  WR16(DS,0x797c,AX);  /* 0051 mov word ptr [0x797c], ax */
  WR16(DS,0x797a,BX);  /* 0054 mov word ptr [0x797a], bx */
  WR16(DS,0x7978,CX);  /* 0058 mov word ptr [0x7978], cx */
  WR16(DS,0x7976,DX);  /* 005c mov word ptr [0x7976], dx */
  WR16(DS,0x797e,0x1);  /* 0060 mov word ptr [0x797e], 1 */
  CYC(12); goto L_0092;  /* 0066 jmp 0x92 */
 L_0068:
  WR16(DS,0x7972,0xffff);  /* 0068 mov word ptr [0x7972], 0xffff */
  WR16(DS,0x7974,0x1);  /* 006e mov word ptr [0x7974], 1 */
  WR16(DS,0x7976,0x0);  /* 0074 mov word ptr [0x7976], 0 */
  WR16(DS,0x7978,0x0);  /* 007a mov word ptr [0x7978], 0 */
  WR16(DS,0x797a,0x0);  /* 0080 mov word ptr [0x797a], 0 */
  WR16(DS,0x797c,0x0);  /* 0086 mov word ptr [0x797c], 0 */
  WR16(DS,0x797e,0x0);  /* 008c mov word ptr [0x797e], 0 */
  CYC(7);
 L_0092:
  AX = 0;  /* 0092 xor ax, ax */
  /* 0094 cmp word ptr [0x7970], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x7970) > (int16_t)AX) { goto L_00c2; }  /* 0098 jg 0xc2 */
  /* 009a cmp word ptr [0x7972], 1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x7972) == 0x1) { goto L_00c2; }  /* 009f je 0xc2 */
  WR16(DS,0x7970,AX);  /* 00a1 mov word ptr [0x7970], ax */
  WR16(DS,0x7972,AX);  /* 00a4 mov word ptr [0x7972], ax */
  WR16(DS,0x7976,0x0);  /* 00a7 mov word ptr [0x7976], 0 */
  WR16(DS,0x7978,0x0);  /* 00ad mov word ptr [0x7978], 0 */
  WR16(DS,0x797a,0x0);  /* 00b3 mov word ptr [0x797a], 0 */
  WR16(DS,0x797c,0x0);  /* 00b9 mov word ptr [0x797c], 0 */
  WR16(DS,0x797e,AX);  /* 00bf mov word ptr [0x797e], ax */
  CYC(7);
 L_00c2:
  AX = 0x7;  /* 00c2 mov ax, 7 */
  /* 00c5 cmp word ptr [0x7970], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x7970) < (int16_t)AX) { goto L_0109; }  /* 00c9 jl 0x109 */
  /* 00cb cmp word ptr [0x7972], -1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x7972) == 0xffff) { goto L_0109; }  /* 00d0 je 0x109 */
  op_sub16(RD16(DS,0x7974), 0x0);  /* 00d2 cmp word ptr [0x7974], 0 */
  CYC(2); if (ZF) { goto L_00ef; }  /* 00d7 je 0xef */
  WR16(DS,0x7974,0x0);  /* 00d9 mov word ptr [0x7974], 0 */
  WR16(DS,0x7970,AX);  /* 00df mov word ptr [0x7970], ax */
  AX = 0xa;  /* 00e2 mov ax, 0xa */
  PUSH(AX);  /* 00e5 push ax */
  CYC(5); CALLF(fn_11b2_0639, 0x00eb, SEG(0x031c));  /* 00e6 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 00eb inc sp */
  SP = (uint16_t)(SP + 1);  /* 00ec inc sp */
  CYC(3); goto L_0109;  /* 00ed jmp 0x109 */
 L_00ef:
  WR16(DS,0x7970,0x7);  /* 00ef mov word ptr [0x7970], 7 */
  AX = 0;  /* 00f5 xor ax, ax */
  WR16(DS,0x7972,AX);  /* 00f7 mov word ptr [0x7972], ax */
  WR16(DS,0x7976,AX);  /* 00fa mov word ptr [0x7976], ax */
  WR16(DS,0x7978,AX);  /* 00fd mov word ptr [0x7978], ax */
  WR16(DS,0x797a,AX);  /* 0100 mov word ptr [0x797a], ax */
  WR16(DS,0x797c,AX);  /* 0103 mov word ptr [0x797c], ax */
  WR16(DS,0x797e,AX);  /* 0106 mov word ptr [0x797e], ax */
  CYC(8);
 L_0109:
  AX = 0;  /* 0109 xor ax, ax */
  /* 010b cmp word ptr [0x7970], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(DS,0x7970) - AX) >= 0) { goto L_0114; }  /* 010f jns 0x114 */
  WR16(DS,0x7970,AX);  /* 0111 mov word ptr [0x7970], ax */
  CYC(1);
 L_0114:
  AX = 0x7;  /* 0114 mov ax, 7 */
  /* 0117 cmp word ptr [0x7970], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x7970) <= (int16_t)AX) { goto L_0120; }  /* 011b jle 0x120 */
  WR16(DS,0x7970,AX);  /* 011d mov word ptr [0x7970], ax */
  CYC(1);
 L_0120:
  AX = RD16(DS,0x798a);  /* 0120 mov ax, word ptr [0x798a] */
  WR16(DS,0x7988,(uint16_t)(RD16(DS,0x7988) + AX));  /* 0123 add word ptr [0x7988], ax */
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 0127 cmp word ptr [0xaeec], 0 */
  CYC(4); if (ZF) { goto L_0139; }  /* 012c je 0x139 */
  CYC(1); CALLF(fn_06a4_0111, 0x0133, SEG(0x031c));  /* 012e lcall 0x6a4, 0x111 */
  AX = op_or16(AX, AX);  /* 0133 or ax, ax */
  CYC(2); if (ZF) { goto L_0179; }  /* 0135 je 0x179 */
  CYC(1); goto L_0144;  /* 0137 jmp 0x144 */
 L_0139:
  BX = RD16(DS,0xb1ba);  /* 0139 mov bx, word ptr [0xb1ba] */
  /* 013d cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) == 0x0) { goto L_0179; }  /* 0142 je 0x179 */
 L_0144:
  AX = RD16(DS,0xa2c0);  /* 0144 mov ax, word ptr [0xa2c0] */
  /* 0147 cmp ax, word ptr [0xa2be]  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)RD16(DS,0xa2be)) { goto L_0179; }  /* 014b jge 0x179 */
  AX = 0x1;  /* 014d mov ax, 1 */
  WR16(DS,0x798a,AX);  /* 0150 mov word ptr [0x798a], ax */
  AX = RD16(DS,0xa27c);  /* 0153 mov ax, word ptr [0xa27c] */
  BX = RD16(DS,0xa27a);  /* 0156 mov bx, word ptr [0xa27a] */
  CX = RD16(DS,0xa278);  /* 015a mov cx, word ptr [0xa278] */
  DX = RD16(DS,0xa276);  /* 015e mov dx, word ptr [0xa276] */
  WR16(DS,0x7994,AX);  /* 0162 mov word ptr [0x7994], ax */
  WR16(DS,0x7992,BX);  /* 0165 mov word ptr [0x7992], bx */
  WR16(DS,0x7990,CX);  /* 0169 mov word ptr [0x7990], cx */
  WR16(DS,0x798e,DX);  /* 016d mov word ptr [0x798e], dx */
  WR16(DS,0x7996,0x1);  /* 0171 mov word ptr [0x7996], 1 */
  CYC(12); goto L_01a3;  /* 0177 jmp 0x1a3 */
 L_0179:
  WR16(DS,0x798a,0xffff);  /* 0179 mov word ptr [0x798a], 0xffff */
  WR16(DS,0x798c,0x1);  /* 017f mov word ptr [0x798c], 1 */
  WR16(DS,0x798e,0x0);  /* 0185 mov word ptr [0x798e], 0 */
  WR16(DS,0x7990,0x0);  /* 018b mov word ptr [0x7990], 0 */
  WR16(DS,0x7992,0x0);  /* 0191 mov word ptr [0x7992], 0 */
  WR16(DS,0x7994,0x0);  /* 0197 mov word ptr [0x7994], 0 */
  WR16(DS,0x7996,0x0);  /* 019d mov word ptr [0x7996], 0 */
  CYC(7);
 L_01a3:
  AX = 0;  /* 01a3 xor ax, ax */
  /* 01a5 cmp word ptr [0x7988], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x7988) > (int16_t)AX) { goto L_01d3; }  /* 01a9 jg 0x1d3 */
  /* 01ab cmp word ptr [0x798a], 1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x798a) == 0x1) { goto L_01d3; }  /* 01b0 je 0x1d3 */
  WR16(DS,0x7988,AX);  /* 01b2 mov word ptr [0x7988], ax */
  WR16(DS,0x798a,AX);  /* 01b5 mov word ptr [0x798a], ax */
  WR16(DS,0x798e,0x0);  /* 01b8 mov word ptr [0x798e], 0 */
  WR16(DS,0x7990,0x0);  /* 01be mov word ptr [0x7990], 0 */
  WR16(DS,0x7992,0x0);  /* 01c4 mov word ptr [0x7992], 0 */
  WR16(DS,0x7994,0x0);  /* 01ca mov word ptr [0x7994], 0 */
  WR16(DS,0x7996,AX);  /* 01d0 mov word ptr [0x7996], ax */
  CYC(7);
 L_01d3:
  AX = 0x7;  /* 01d3 mov ax, 7 */
  /* 01d6 cmp word ptr [0x7988], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x7988) < (int16_t)AX) { goto L_0226; }  /* 01da jl 0x226 */
  /* 01dc cmp word ptr [0x798a], -1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x798a) == 0xffff) { goto L_0226; }  /* 01e1 je 0x226 */
  op_sub16(RD16(DS,0x798c), 0x0);  /* 01e3 cmp word ptr [0x798c], 0 */
  CYC(2); if (ZF) { goto L_0200; }  /* 01e8 je 0x200 */
  WR16(DS,0x7988,AX);  /* 01ea mov word ptr [0x7988], ax */
  WR16(DS,0x798c,0x0);  /* 01ed mov word ptr [0x798c], 0 */
  AX = 0xa;  /* 01f3 mov ax, 0xa */
  PUSH(AX);  /* 01f6 push ax */
  CYC(5); CALLF(fn_11b2_0639, 0x01fc, SEG(0x031c));  /* 01f7 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 01fc inc sp */
  SP = (uint16_t)(SP + 1);  /* 01fd inc sp */
  CYC(3); goto L_0226;  /* 01fe jmp 0x226 */
 L_0200:
  WR16(DS,0x798e,0x0);  /* 0200 mov word ptr [0x798e], 0 */
  WR16(DS,0x7990,0x0);  /* 0206 mov word ptr [0x7990], 0 */
  WR16(DS,0x7992,0x0);  /* 020c mov word ptr [0x7992], 0 */
  WR16(DS,0x7994,0x0);  /* 0212 mov word ptr [0x7994], 0 */
  AX = 0;  /* 0218 xor ax, ax */
  WR16(DS,0x7996,AX);  /* 021a mov word ptr [0x7996], ax */
  WR16(DS,0x7988,0x7);  /* 021d mov word ptr [0x7988], 7 */
  WR16(DS,0x798a,AX);  /* 0223 mov word ptr [0x798a], ax */
  CYC(8);
 L_0226:
  AX = 0;  /* 0226 xor ax, ax */
  /* 0228 cmp word ptr [0x7988], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(DS,0x7988) - AX) >= 0) { goto L_0231; }  /* 022c jns 0x231 */
  WR16(DS,0x7988,AX);  /* 022e mov word ptr [0x7988], ax */
  CYC(1);
 L_0231:
  AX = 0x7;  /* 0231 mov ax, 7 */
  op_sub16(RD16(DS,0x7988), AX);  /* 0234 cmp word ptr [0x7988], ax */
  CYC(3); if ((ZF||SF!=OF)) { goto L_023d; }  /* 0238 jle 0x23d */
  WR16(DS,0x7988,AX);  /* 023a mov word ptr [0x7988], ax */
  CYC(1);
 L_023d:
  PUSH(DS);  /* 023d push ds */
  AX = 0x6950;  /* 023e mov ax, 0x6950 */
  PUSH(AX);  /* 0241 push ax */
  CYC(4); CALLF(fn_1068_01dd, 0x0247, SEG(0x031c));  /* 0242 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 0247 add sp, 4 */
  AX = RD16(DS,0x7970);  /* 024a mov ax, word ptr [0x7970] */
  /* 024d cmp word ptr [0x66], ax  -- folded into the jump below */
  CYC(4); if (RD16(DS,0x0066) == AX) { goto L_0274; }  /* 0251 je 0x274 */
  PUSH(DS);  /* 0253 push ds */
  BX = 0x7980;  /* 0254 mov bx, 0x7980 */
  PUSH(BX);  /* 0257 push bx */
  PUSH(DS);  /* 0258 push ds */
  BX = 0x7958;  /* 0259 mov bx, 0x7958 */
  PUSH(BX);  /* 025c push bx */
  PUSH(DS);  /* 025d push ds */
  BX = 0x6952;  /* 025e mov bx, 0x6952 */
  PUSH(BX);  /* 0261 push bx */
  PUSH(DS);  /* 0262 push ds */
  CX = 0x6c;  /* 0263 mov cx, 0x6c */
  op_mul16(CX, 0x031c0266u);  /* 0266 mul cx */
  AX = op_add16(AX, 0x729a);  /* 0268 add ax, 0x729a */
  PUSH(AX);  /* 026b push ax */
  CYC(15); CALLF(fn_044c_0000, 0x0271, SEG(0x031c));  /* 026c lcall 0x44c, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 0271 add sp, 0x10 */
  CYC(1);
 L_0274:
  AX = RD16(DS,0x7988);  /* 0274 mov ax, word ptr [0x7988] */
  op_sub16(RD16(DS,0x0064), AX);  /* 0277 cmp word ptr [0x64], ax */
  CYC(3); if (ZF) { goto L_029e; }  /* 027b je 0x29e */
  PUSH(DS);  /* 027d push ds */
  BX = 0x7998;  /* 027e mov bx, 0x7998 */
  PUSH(BX);  /* 0281 push bx */
  PUSH(DS);  /* 0282 push ds */
  BX = 0x7960;  /* 0283 mov bx, 0x7960 */
  PUSH(BX);  /* 0286 push bx */
  PUSH(DS);  /* 0287 push ds */
  BX = 0x6952;  /* 0288 mov bx, 0x6952 */
  PUSH(BX);  /* 028b push bx */
  PUSH(DS);  /* 028c push ds */
  CX = 0x6c;  /* 028d mov cx, 0x6c */
  op_mul16(CX, 0x031c0290u);  /* 0290 mul cx */
  AX = op_add16(AX, 0x75fa);  /* 0292 add ax, 0x75fa */
  PUSH(AX);  /* 0295 push ax */
  CYC(15); CALLF(fn_044c_0000, 0x029b, SEG(0x031c));  /* 0296 lcall 0x44c, 0 */
  SP = op_add16(SP, 0x10);  /* 029b add sp, 0x10 */
  CYC(1);
 L_029e:
  BP = POP();  /* 029e pop bp */
  CYC(2); RETF();  /* 029f retf  */
}

void fn_031c_02a0(void) {
  FN_ENTER(0x031c02a0u);
  PUSH(BP);  /* 02a0 push bp */
  BP = SP;  /* 02a1 mov bp, sp */
  PUSH(DS);  /* 02a3 push ds */
  AX = 0x6a28;  /* 02a4 mov ax, 0x6a28 */
  PUSH(AX);  /* 02a7 push ax */
  CYC(6); CALLF(fn_1068_01dd, 0x02ad, SEG(0x031c));  /* 02a8 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 02ad add sp, 4 */
  AX = RD16(DS,0x7970);  /* 02b0 mov ax, word ptr [0x7970] */
  /* 02b3 cmp word ptr [0x66], ax  -- folded into the jump below */
  CYC(4); if (RD16(DS,0x0066) != AX) { goto L_02c0; }  /* 02b7 jne 0x2c0 */
  /* 02b9 cmp word ptr [0x68], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0068) == 0x0) { goto L_02fc; }  /* 02be je 0x2fc */
 L_02c0:
  PUSH(DS);  /* 02c0 push ds */
  BX = 0x7980;  /* 02c1 mov bx, 0x7980 */
  PUSH(BX);  /* 02c4 push bx */
  PUSH(DS);  /* 02c5 push ds */
  BX = 0x7958;  /* 02c6 mov bx, 0x7958 */
  PUSH(BX);  /* 02c9 push bx */
  PUSH(DS);  /* 02ca push ds */
  BX = 0x6a2a;  /* 02cb mov bx, 0x6a2a */
  PUSH(BX);  /* 02ce push bx */
  PUSH(DS);  /* 02cf push ds */
  CX = 0x6c;  /* 02d0 mov cx, 0x6c */
  op_mul16(CX, 0x031c02d3u);  /* 02d3 mul cx */
  AX = op_add16(AX, 0x6bda);  /* 02d5 add ax, 0x6bda */
  PUSH(AX);  /* 02d8 push ax */
  CYC(15); CALLF(fn_044c_0000, 0x02de, SEG(0x031c));  /* 02d9 lcall 0x44c, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 02de add sp, 0x10 */
  AX = RD16(DS,0x7970);  /* 02e1 mov ax, word ptr [0x7970] */
  WR16(DS,0x0066,AX);  /* 02e4 mov word ptr [0x66], ax */
  BX = 0x796e;  /* 02e7 mov bx, 0x796e */
  CX = 0x4;  /* 02ea mov cx, 4 */
  CYC(5);
 L_02ed:
  PUSH(RD16(DS,BX));  /* 02ed push word ptr [bx] */
  BX = op_sub16(BX, 0x2);  /* 02ef sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_02ed; }  /* 02f2 loop 0x2ed */
  CYC(1); CALLF(fn_0a30_0006, 0x02f9, SEG(0x031c));  /* 02f4 lcall 0xa30, 6 */
  SP = (uint16_t)(SP + 0x8);  /* 02f9 add sp, 8 */
  CYC(1);
 L_02fc:
  AX = RD16(DS,0x7988);  /* 02fc mov ax, word ptr [0x7988] */
  /* 02ff cmp word ptr [0x64], ax  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0064) != AX) { goto L_030c; }  /* 0303 jne 0x30c */
  op_sub16(RD16(DS,0x006a), 0x0);  /* 0305 cmp word ptr [0x6a], 0 */
  CYC(2); if (ZF) { goto L_0348; }  /* 030a je 0x348 */
 L_030c:
  PUSH(DS);  /* 030c push ds */
  BX = 0x7998;  /* 030d mov bx, 0x7998 */
  PUSH(BX);  /* 0310 push bx */
  PUSH(DS);  /* 0311 push ds */
  BX = 0x7960;  /* 0312 mov bx, 0x7960 */
  PUSH(BX);  /* 0315 push bx */
  PUSH(DS);  /* 0316 push ds */
  BX = 0x6a2a;  /* 0317 mov bx, 0x6a2a */
  PUSH(BX);  /* 031a push bx */
  PUSH(DS);  /* 031b push ds */
  CX = 0x6c;  /* 031c mov cx, 0x6c */
  op_mul16(CX, 0x031c031fu);  /* 031f mul cx */
  AX = op_add16(AX, 0x6f3a);  /* 0321 add ax, 0x6f3a */
  PUSH(AX);  /* 0324 push ax */
  CYC(15); CALLF(fn_044c_0000, 0x032a, SEG(0x031c));  /* 0325 lcall 0x44c, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 032a add sp, 0x10 */
  AX = RD16(DS,0x7988);  /* 032d mov ax, word ptr [0x7988] */
  WR16(DS,0x0064,AX);  /* 0330 mov word ptr [0x64], ax */
  BX = 0x796e;  /* 0333 mov bx, 0x796e */
  CX = 0x4;  /* 0336 mov cx, 4 */
  CYC(5);
 L_0339:
  PUSH(RD16(DS,BX));  /* 0339 push word ptr [bx] */
  BX = op_sub16(BX, 0x2);  /* 033b sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_0339; }  /* 033e loop 0x339 */
  CYC(1); CALLF(fn_0a30_0006, 0x0345, SEG(0x031c));  /* 0340 lcall 0xa30, 6 */
  SP = op_add16(SP, 0x8);  /* 0345 add sp, 8 */
  CYC(1);
 L_0348:
  BP = POP();  /* 0348 pop bp */
  CYC(2); RETF();  /* 0349 retf  */
}

void fn_031c_034a(void) {
  FN_ENTER(0x031c034au);
  PUSH(BP);  /* 034a push bp */
  BP = SP;  /* 034b mov bp, sp */
  BP = POP();  /* 034d pop bp */
  CYC(4); RETF();  /* 034e retf  */
}

void fn_031c_034f(void) {
  FN_ENTER(0x031c034fu);
  PUSH(BP);  /* 034f push bp */
  BP = SP;  /* 0350 mov bp, sp */
  AX = 0xffff;  /* 0352 mov ax, 0xffff */
  WR16(DS,0x0064,AX);  /* 0355 mov word ptr [0x64], ax */
  WR16(DS,0x0066,AX);  /* 0358 mov word ptr [0x66], ax */
  AX = (uint16_t)(AX + 1);  /* 035b inc ax */
  WR16(DS,0x7974,AX);  /* 035c mov word ptr [0x7974], ax */
  WR16(DS,0x7972,AX);  /* 035f mov word ptr [0x7972], ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0362 cdq  */
  CX = AX;  /* 0363 mov cx, ax */
  BX = AX;  /* 0365 mov bx, ax */
  WR16(DS,0x797c,AX);  /* 0367 mov word ptr [0x797c], ax */
  WR16(DS,0x797a,BX);  /* 036a mov word ptr [0x797a], bx */
  WR16(DS,0x7978,CX);  /* 036e mov word ptr [0x7978], cx */
  WR16(DS,0x7976,DX);  /* 0372 mov word ptr [0x7976], dx */
  WR16(DS,0x797e,AX);  /* 0376 mov word ptr [0x797e], ax */
  WR16(DS,0x798c,AX);  /* 0379 mov word ptr [0x798c], ax */
  WR16(DS,0x798a,AX);  /* 037c mov word ptr [0x798a], ax */
  WR16(DS,0x7994,AX);  /* 037f mov word ptr [0x7994], ax */
  WR16(DS,0x7992,BX);  /* 0382 mov word ptr [0x7992], bx */
  WR16(DS,0x7990,CX);  /* 0386 mov word ptr [0x7990], cx */
  WR16(DS,0x798e,DX);  /* 038a mov word ptr [0x798e], dx */
  WR16(DS,0x7996,AX);  /* 038e mov word ptr [0x7996], ax */
  WR16(DS,0x7988,(uint16_t)(RD16(DS,0x7988) - 1));  /* 0391 dec word ptr [0x7988] */
  AX = RD16(DS,0x7988);  /* 0395 mov ax, word ptr [0x7988] */
  /* 0398 cmp ax, cx  -- folded into the jump below */
  CYC(27); if ((int16_t)(AX - CX) >= 0) { goto L_03a2; }  /* 039a jns 0x3a2 */
  WR16(DS,0x7988,0x0);  /* 039c mov word ptr [0x7988], 0 */
  CYC(1);
 L_03a2:
  WR16(DS,0x7970,(uint16_t)(RD16(DS,0x7970) - 1));  /* 03a2 dec word ptr [0x7970] */
  AX = RD16(DS,0x7970);  /* 03a6 mov ax, word ptr [0x7970] */
  CX = 0;  /* 03a9 xor cx, cx */
  op_sub16(AX, CX);  /* 03ab cmp ax, cx */
  CYC(5); if (!SF) { goto L_03b3; }  /* 03ad jns 0x3b3 */
  WR16(DS,0x7970,CX);  /* 03af mov word ptr [0x7970], cx */
  CYC(1);
 L_03b3:
  BP = POP();  /* 03b3 pop bp */
  CYC(2); RETF();  /* 03b4 retf  */
}


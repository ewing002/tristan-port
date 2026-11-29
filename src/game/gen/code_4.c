/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void fn_0c56_19c6(void) {
  FN_ENTER(0x0c5619c6u);
  PUSH(BP);  /* 19c6 push bp */
  BP = SP;  /* 19c7 mov bp, sp */
  SP = op_sub16(SP, 0xe);  /* 19c9 sub sp, 0xe */
  AX = 0x6;  /* 19cc mov ax, 6 */
  PUSH(AX);  /* 19cf push ax */
  CYC(6); CALLF(fn_11b2_0691, 0x19d5, SEG(0x0c56));  /* 19d0 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 19d5 inc sp */
  SP = (uint16_t)(SP + 1);  /* 19d6 inc sp */
  AX = RD16(DS,0xa068);  /* 19d7 mov ax, word ptr [0xa068] */
  AX = (uint16_t)(AX - RD16(DS,0xa064));  /* 19da sub ax, word ptr [0xa064] */
  AX = (uint16_t)(AX + 0xc);  /* 19de add ax, 0xc */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 19e1 mov word ptr [bp - 2], ax */
  op_mul16(RD16(SS,(uint16_t)(BP + 0x6)), 0x0c5619e4u);  /* 19e4 mul word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 19e7 les bx, ptr [bp + 8] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x2)));  /* 19ea add ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 19ee mov word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 19f1 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 1);  /* 19f4 inc ax */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 19f5 mov cx, word ptr [bp - 2] */
  op_mul16(CX, 0x0c5619f8u);  /* 19f8 mul cx */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x2)));  /* 19fa add ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 19fe mov word ptr [bp - 8], ax */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 1a01 mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX + 1);  /* 1a05 inc ax */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 1a06 mov word ptr [bp - 0xe], ax */
  AX = RD16(DS,0xa066);  /* 1a09 mov ax, word ptr [0xa066] */
  AX = (uint16_t)(AX - RD16(DS,0xa062));  /* 1a0c sub ax, word ptr [0xa062] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + 0x4)));  /* 1a10 add ax, word ptr es:[bx + 4] */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 1a14 mov word ptr [bp - 0xa], ax */
  PUSH(SS);  /* 1a17 push ss */
  AX = (uint16_t)(BP - 0x6);  /* 1a18 lea ax, [bp - 6] */
  PUSH(AX);  /* 1a1b push ax */
  CYC(27); CALLF(fn_1068_01c7, 0x1a21, SEG(0x0c56));  /* 1a1c lcall 0x1068, 0x1c7 */
  SP = op_add16(SP, 0x4);  /* 1a21 add sp, 4 */
  PUSH(RD16(DS,0x0c5a));  /* 1a24 push word ptr [0xc5a] */
  PUSH(RD16(DS,0x0c58));  /* 1a28 push word ptr [0xc58] */
  CYC(4); CALLF(fn_1068_01dd, 0x1a31, SEG(0x0c56));  /* 1a2c lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 1a31 add sp, 4 */
  AX = 0;  /* 1a34 xor ax, ax */
  PUSH(AX);  /* 1a36 push ax */
  PUSH(AX);  /* 1a37 push ax */
  PUSH(AX);  /* 1a38 push ax */
  PUSH(SS);  /* 1a39 push ss */
  AX = (uint16_t)(BP - 0xe);  /* 1a3a lea ax, [bp - 0xe] */
  PUSH(AX);  /* 1a3d push ax */
  PUSH(DS);  /* 1a3e push ds */
  AX = 0xa062;  /* 1a3f mov ax, 0xa062 */
  PUSH(AX);  /* 1a42 push ax */
  DX = RD16(DS,0x694e);  /* 1a43 mov dx, word ptr [0x694e] */
  AX = RD16(DS,0x694c);  /* 1a47 mov ax, word ptr [0x694c] */
  AX = op_add16(AX, 0x2);  /* 1a4a add ax, 2 */
  PUSH(DX);  /* 1a4d push dx */
  PUSH(AX);  /* 1a4e push ax */
  PUSH(DS);  /* 1a4f push ds */
  AX = 0xafa0;  /* 1a50 mov ax, 0xafa0 */
  PUSH(AX);  /* 1a53 push ax */
  CYC(20); CALLF(fn_063b_0000, 0x1a59, SEG(0x0c56));  /* 1a54 lcall 0x63b, 0 */
  SP = op_add16(SP, 0x16);  /* 1a59 add sp, 0x16 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 1a5c push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1a5f push word ptr [bp - 6] */
  CYC(4); CALLF(fn_1068_01dd, 0x1a67, SEG(0x0c56));  /* 1a62 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 1a67 add sp, 4 */
  SP = BP;  /* 1a6a mov sp, bp */
  BP = POP();  /* 1a6c pop bp */
  CYC(4); RETF();  /* 1a6d retf  */
}

void fn_0c56_1a6e(void) {
  FN_ENTER(0x0c561a6eu);
  PUSH(BP);  /* 1a6e push bp */
  BP = SP;  /* 1a6f mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 1a71 sub sp, 4 */
  PUSH(SI);  /* 1a74 push si */
  PUSH(DI);  /* 1a75 push di */
  DX = RD16(DS,0x198c);  /* 1a76 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1a7a mov ax, word ptr [0x198a] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 1a7d mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 1a80 mov word ptr [bp - 4], ax */
  SI = 0;  /* 1a83 xor si, si */
  /* 1a85 cmp word ptr [0x80d8], 0  -- folded into the jump below */
  CYC(12); if ((int16_t)RD16(DS,0x80d8) <= (int16_t)0x0) { goto L_1aa5; }  /* 1a8a jle 0x1aa5 */
  DI = 0x80e0;  /* 1a8c mov di, 0x80e0 */
  CYC(1);
 L_1a8f:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1a8f mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1a92 mov ax, word ptr [bp - 4] */
  WR16(DS,(uint16_t)(DI + 0x2),DX);  /* 1a95 mov word ptr [di + 2], dx */
  WR16(DS,DI,AX);  /* 1a98 mov word ptr [di], ax */
  DI = (uint16_t)(DI + 0x74c);  /* 1a9a add di, 0x74c */
  SI = (uint16_t)(SI + 1);  /* 1a9e inc si */
  /* 1a9f cmp si, word ptr [0x80d8]  -- folded into the jump below */
  CYC(8); if ((int16_t)SI < (int16_t)RD16(DS,0x80d8)) { POLL(); goto L_1a8f; }  /* 1aa3 jl 0x1a8f */
 L_1aa5:
  SI = 0;  /* 1aa5 xor si, si */
  /* 1aa7 cmp word ptr [0x9e42], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x9e42) <= (int16_t)0x0) { goto L_1ac2; }  /* 1aac jle 0x1ac2 */
  DI = 0x9e44;  /* 1aae mov di, 0x9e44 */
  CYC(1);
 L_1ab1:
  CX = 0;  /* 1ab1 xor cx, cx */
  WR16(DS,(uint16_t)(DI + 0x2),CX);  /* 1ab3 mov word ptr [di + 2], cx */
  WR16(DS,DI,CX);  /* 1ab6 mov word ptr [di], cx */
  DI = (uint16_t)(DI + 0x4);  /* 1ab8 add di, 4 */
  SI = (uint16_t)(SI + 1);  /* 1abb inc si */
  /* 1abc cmp si, word ptr [0x9e42]  -- folded into the jump below */
  CYC(7); if ((int16_t)SI < (int16_t)RD16(DS,0x9e42)) { POLL(); goto L_1ab1; }  /* 1ac0 jl 0x1ab1 */
 L_1ac2:
  SI = 0;  /* 1ac2 xor si, si */
  op_sub16(RD16(DS,0xa02c), 0x0);  /* 1ac4 cmp word ptr [0xa02c], 0 */
  CYC(3); if ((ZF||SF!=OF)) { goto L_1ada; }  /* 1ac9 jle 0x1ada */
 L_1acb:
  PUSH(SI);  /* 1acb push si */
  CYC(2); CALLF(fn_05e4_00ca, 0x1ad1, SEG(0x0c56));  /* 1acc lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 1ad1 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1ad2 inc sp */
  SI = (uint16_t)(SI + 1);  /* 1ad3 inc si */
  op_sub16(SI, RD16(DS,0xa02c));  /* 1ad4 cmp si, word ptr [0xa02c] */
  CYC(5); if ((SF!=OF)) { POLL(); goto L_1acb; }  /* 1ad8 jl 0x1acb */
 L_1ada:
  CYC(1); CALLF(fn_06c6_08f2, 0x1adf, SEG(0x0c56));  /* 1ada lcall 0x6c6, 0x8f2 */
  DI = POP();  /* 1adf pop di */
  SI = POP();  /* 1ae0 pop si */
  SP = BP;  /* 1ae1 mov sp, bp */
  BP = POP();  /* 1ae3 pop bp */
  CYC(5); RETF();  /* 1ae4 retf  */
}

void io_0e04_0005(void) {
  FN_ENTER(0x0e040005u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0005 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0008 in al, dx */
  SP = (uint16_t)(SP - 0x424);  /* 0009 sub sp, 0x424 */
  PUSH(SI);  /* 000d push si */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 000e les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0012 les bx, ptr es:[bx] */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x2)), 0x0);  /* 0015 cmp word ptr es:[bx + 2], 0 */
  CYC(6); if (!ZF) { goto L_0021; }  /* 001a jne 0x21 */
  op_sub16(RD16(ES,BX), 0x190);  /* 001c cmp word ptr es:[bx], 0x190 */
  CYC(1);
 L_0021:
  CYC(1); if (!ZF) { goto L_003e; }  /* 0021 jne 0x3e */
  PUSH(DS);  /* 0023 push ds */
  AX = 0x9e4;  /* 0024 mov ax, 0x9e4 */
  PUSH(AX);  /* 0027 push ax */
  PUSH(DS);  /* 0028 push ds */
  AX = 0xa03;  /* 0029 mov ax, 0xa03 */
  PUSH(AX);  /* 002c push ax */
  AX = 0xb;  /* 002d mov ax, 0xb */
  PUSH(AX);  /* 0030 push ax */
  CYC(9); CALLF(fn_1531_0d8a, 0x0036, SEG(0x0e04));  /* 0031 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 0036 add sp, 0xa */
  SI = POP();  /* 0039 pop si */
  SP = BP;  /* 003a mov sp, bp */
  BP = POP();  /* 003c pop bp */
  CYC(5); RETF();  /* 003d retf  */
 L_003e:
  AX = 0x81;  /* 003e mov ax, 0x81 */
  PUSH(AX);  /* 0041 push ax */
  PUSH(DS);  /* 0042 push ds */
  AX = 0xa21;  /* 0043 mov ax, 0xa21 */
  PUSH(AX);  /* 0046 push ax */
  CYC(6); CALLF(fn_1482_006d, 0x004c, SEG(0x0e04));  /* 0047 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 004c add sp, 6 */
  CX = DX;  /* 004f mov cx, dx */
  CX = op_or16(CX, AX);  /* 0051 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x422),DX);  /* 0053 mov word ptr [bp - 0x422], dx */
  WR16(SS,(uint16_t)(BP - 0x424),AX);  /* 0057 mov word ptr [bp - 0x424], ax */
  CYC(6); if (!ZF) { goto L_0062; }  /* 005b jne 0x62 */
  CYC(1); CALLF(fn_138e_0bc5, 0x0062, SEG(0x0e04));  /* 005d lcall 0x138e, 0xbc5 */
 L_0062:
  PUSH(RD16(SS,(uint16_t)(BP - 0x422)));  /* 0062 push word ptr [bp - 0x422] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x424)));  /* 0066 push word ptr [bp - 0x424] */
  CYC(3); CALLF(fn_125b_0ccd, 0x006f, SEG(0x0e04));  /* 006a lcall 0x125b, 0xccd */
  SP = (uint16_t)(SP + 0x4);  /* 006f add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP - 0x424); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0072 les bx, ptr [bp - 0x424] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0076 les bx, ptr es:[bx] */
  /* 0079 cmp byte ptr es:[bx + 6], 0  -- folded into the jump below */
  CYC(5); if (RD8(ES,(uint16_t)(BX + 0x6)) != 0x0) { goto L_00aa; }  /* 007e jne 0xaa */
  AX = op_xor16(AX, AX);  /* 0080 xor ax, ax */
  PUSH(AX);  /* 0082 push ax */
  PUSH(AX);  /* 0083 push ax */
  AX = 0x3ed;  /* 0084 mov ax, 0x3ed */
  PUSH(AX);  /* 0087 push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x008d, SEG(0x0e04));  /* 0088 lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 008d add sp, 6 */
  PUSH(DS);  /* 0090 push ds */
  AX = 0xa26;  /* 0091 mov ax, 0xa26 */
  PUSH(AX);  /* 0094 push ax */
  CYC(5); CALLF(fn_138e_0f08, 0x009a, SEG(0x0e04));  /* 0095 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 009a add sp, 4 */
  AX = 0x1;  /* 009d mov ax, 1 */
  PUSH(AX);  /* 00a0 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x00a6, SEG(0x0e04));  /* 00a1 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 00a6 inc sp */
  SP = (uint16_t)(SP + 1);  /* 00a7 inc sp */
  CYC(3); goto L_00ee;  /* 00a8 jmp 0xee */
 L_00aa:
  { uint16_t a_ = (uint16_t)(BP - 0x424); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00aa les bx, ptr [bp - 0x424] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00ae mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 00b2 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x6);  /* 00b5 add ax, 6 */
  PUSH(DX);  /* 00b8 push dx */
  PUSH(AX);  /* 00b9 push ax */
  CYC(7); CALLF(fn_16a6_00c4, 0x00bf, SEG(0x0e04));  /* 00ba lcall 0x16a6, 0xc4 */
  SP = (uint16_t)(SP + 0x4);  /* 00bf add sp, 4 */
  AX = op_or16(AX, AX);  /* 00c2 or ax, ax */
  CYC(3); if (ZF) { goto L_00ee; }  /* 00c4 je 0xee */
  AX = op_xor16(AX, AX);  /* 00c6 xor ax, ax */
  PUSH(AX);  /* 00c8 push ax */
  PUSH(AX);  /* 00c9 push ax */
  AX = 0x3ed;  /* 00ca mov ax, 0x3ed */
  PUSH(AX);  /* 00cd push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x00d3, SEG(0x0e04));  /* 00ce lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 00d3 add sp, 6 */
  PUSH(DS);  /* 00d6 push ds */
  AX = 0xa45;  /* 00d7 mov ax, 0xa45 */
  PUSH(AX);  /* 00da push ax */
  CYC(5); CALLF(fn_138e_0f08, 0x00e0, SEG(0x0e04));  /* 00db lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 00e0 add sp, 4 */
  AX = 0x1;  /* 00e3 mov ax, 1 */
  PUSH(AX);  /* 00e6 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x00ec, SEG(0x0e04));  /* 00e7 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 00ec inc sp */
  SP = (uint16_t)(SP + 1);  /* 00ed inc sp */
  CYC(2);
 L_00ee:
  { uint16_t a_ = (uint16_t)(BP - 0x424); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00ee les bx, ptr [bp - 0x424] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00f2 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 00f6 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x6);  /* 00f9 add ax, 6 */
  PUSH(DX);  /* 00fc push dx */
  PUSH(AX);  /* 00fd push ax */
  PUSH(SS);  /* 00fe push ss */
  AX = (uint16_t)(BP - 0x420);  /* 00ff lea ax, [bp - 0x420] */
  PUSH(AX);  /* 0103 push ax */
  CYC(10); CALLF(fn_1af3_000e, 0x0109, SEG(0x0e04));  /* 0104 lcall 0x1af3, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 0109 add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP - 0x424); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 010c les bx, ptr [bp - 0x424] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0110 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0114 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x106);  /* 0117 add ax, 0x106 */
  PUSH(DX);  /* 011a push dx */
  PUSH(AX);  /* 011b push ax */
  PUSH(SS);  /* 011c push ss */
  AX = (uint16_t)(BP - 0x320);  /* 011d lea ax, [bp - 0x320] */
  PUSH(AX);  /* 0121 push ax */
  CYC(11); CALLF(fn_1af3_000e, 0x0127, SEG(0x0e04));  /* 0122 lcall 0x1af3, 0xe */
  SP = op_add16(SP, 0x8);  /* 0127 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x422)));  /* 012a push word ptr [bp - 0x422] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x424)));  /* 012e push word ptr [bp - 0x424] */
  CYC(4); CALLF(fn_125b_0cce, 0x0137, SEG(0x0e04));  /* 0132 lcall 0x125b, 0xcce */
  SP = op_add16(SP, 0x4);  /* 0137 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x422)));  /* 013a push word ptr [bp - 0x422] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x424)));  /* 013e push word ptr [bp - 0x424] */
  CYC(4); CALLF(fn_1482_05bd, 0x0147, SEG(0x0e04));  /* 0142 lcall 0x1482, 0x5bd */
  SP = (uint16_t)(SP + 0x4);  /* 0147 add sp, 4 */
  AX = RD16(DS,0x68be);  /* 014a mov ax, word ptr [0x68be] */
  AX = op_or16(AX, RD16(DS,0x68bc));  /* 014d or ax, word ptr [0x68bc] */
  CYC(4); if (!ZF) { goto L_0158; }  /* 0151 jne 0x158 */
  CYC(1); CALLF(fn_138e_0bc5, 0x0158, SEG(0x0e04));  /* 0153 lcall 0x138e, 0xbc5 */
 L_0158:
  PUSH(RD16(DS,0x68be));  /* 0158 push word ptr [0x68be] */
  PUSH(RD16(DS,0x68bc));  /* 015c push word ptr [0x68bc] */
  CYC(3); CALLF(fn_125b_0ccd, 0x0165, SEG(0x0e04));  /* 0160 lcall 0x125b, 0xccd */
  SP = (uint16_t)(SP + 0x4);  /* 0165 add sp, 4 */
  PUSH(SS);  /* 0168 push ss */
  AX = (uint16_t)(BP - 0x420);  /* 0169 lea ax, [bp - 0x420] */
  PUSH(AX);  /* 016d push ax */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 016e les bx, ptr [0x68bc] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0172 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0176 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x118);  /* 0179 add ax, 0x118 */
  PUSH(DX);  /* 017c push dx */
  PUSH(AX);  /* 017d push ax */
  CYC(11); CALLF(fn_1a23_0004, 0x0183, SEG(0x0e04));  /* 017e lcall 0x1a23, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0183 add sp, 8 */
  AX = op_or16(AX, AX);  /* 0186 or ax, ax */
  CYC(3); if (ZF) { goto L_01b2; }  /* 0188 je 0x1b2 */
  AX = op_xor16(AX, AX);  /* 018a xor ax, ax */
  PUSH(AX);  /* 018c push ax */
  PUSH(AX);  /* 018d push ax */
  AX = 0x3ed;  /* 018e mov ax, 0x3ed */
  PUSH(AX);  /* 0191 push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x0197, SEG(0x0e04));  /* 0192 lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 0197 add sp, 6 */
  PUSH(DS);  /* 019a push ds */
  AX = 0xa67;  /* 019b mov ax, 0xa67 */
  PUSH(AX);  /* 019e push ax */
  CYC(5); CALLF(fn_138e_0f08, 0x01a4, SEG(0x0e04));  /* 019f lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 01a4 add sp, 4 */
  AX = 0x1;  /* 01a7 mov ax, 1 */
  PUSH(AX);  /* 01aa push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x01b0, SEG(0x0e04));  /* 01ab lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 01b0 inc sp */
  SP = (uint16_t)(SP + 1);  /* 01b1 inc sp */
  CYC(2);
 L_01b2:
  PUSH(SS);  /* 01b2 push ss */
  AX = (uint16_t)(BP - 0x320);  /* 01b3 lea ax, [bp - 0x320] */
  PUSH(AX);  /* 01b7 push ax */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 01b8 les bx, ptr [0x68bc] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 01bc mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 01c0 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x18);  /* 01c3 add ax, 0x18 */
  PUSH(DX);  /* 01c6 push dx */
  PUSH(AX);  /* 01c7 push ax */
  CYC(10); CALLF(fn_1a23_0004, 0x01cd, SEG(0x0e04));  /* 01c8 lcall 0x1a23, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 01cd add sp, 8 */
  AX = op_or16(AX, AX);  /* 01d0 or ax, ax */
  CYC(3); if (ZF) { goto L_01fc; }  /* 01d2 je 0x1fc */
  AX = op_xor16(AX, AX);  /* 01d4 xor ax, ax */
  PUSH(AX);  /* 01d6 push ax */
  PUSH(AX);  /* 01d7 push ax */
  AX = 0x3ed;  /* 01d8 mov ax, 0x3ed */
  PUSH(AX);  /* 01db push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x01e1, SEG(0x0e04));  /* 01dc lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 01e1 add sp, 6 */
  PUSH(DS);  /* 01e4 push ds */
  AX = 0xa86;  /* 01e5 mov ax, 0xa86 */
  PUSH(AX);  /* 01e8 push ax */
  CYC(5); CALLF(fn_138e_0f08, 0x01ee, SEG(0x0e04));  /* 01e9 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 01ee add sp, 4 */
  AX = 0x1;  /* 01f1 mov ax, 1 */
  PUSH(AX);  /* 01f4 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x01fa, SEG(0x0e04));  /* 01f5 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 01fa inc sp */
  SP = (uint16_t)(SP + 1);  /* 01fb inc sp */
  CYC(2);
 L_01fc:
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 01fc les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0200 les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x21a)));  /* 0203 push word ptr es:[bx + 0x21a] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x218)));  /* 0208 push word ptr es:[bx + 0x218] */
  DX = ES;  /* 020d mov dx, es */
  AX = BX;  /* 020f mov ax, bx */
  AX = op_add16(AX, 0x8);  /* 0211 add ax, 8 */
  PUSH(DX);  /* 0214 push dx */
  PUSH(AX);  /* 0215 push ax */
  PUSH(SS);  /* 0216 push ss */
  AX = (uint16_t)(BP - 0x420);  /* 0217 lea ax, [bp - 0x420] */
  PUSH(AX);  /* 021b push ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 021c push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 0220 push word ptr es:[bx] */
  PUSH(DS);  /* 0223 push ds */
  AX = 0xaa8;  /* 0224 mov ax, 0xaa8 */
  PUSH(AX);  /* 0227 push ax */
  PUSH(SS);  /* 0228 push ss */
  AX = (uint16_t)(BP - 0x20c);  /* 0229 lea ax, [bp - 0x20c] */
  PUSH(AX);  /* 022d push ax */
  CYC(21); CALLF(fn_1845_00c2, 0x0233, SEG(0x0e04));  /* 022e lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x18);  /* 0233 add sp, 0x18 */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0236 les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 023a les bx, ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 023d mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0241 mov ax, word ptr es:[bx + 4] */
  PUSH(AX);  /* 0245 push ax */
  PUSH(DX);  /* 0246 push dx */
  PUSH(SS);  /* 0247 push ss */
  BX = (uint16_t)(BP - 0x20c);  /* 0248 lea bx, [bp - 0x20c] */
  PUSH(BX);  /* 024c push bx */
  CYC(11); CALLF(fn_16a6_0198, 0x0252, SEG(0x0e04));  /* 024d lcall 0x16a6, 0x198 */
  SP = (uint16_t)(SP + 0x4);  /* 0252 add sp, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0255 cdq  */
  CX = DX;  /* 0256 mov cx, dx */
  BX = AX;  /* 0258 mov bx, ax */
  DX = POP();  /* 025a pop dx */
  AX = POP();  /* 025b pop ax */
  op_sub16(DX, CX);  /* 025c cmp dx, cx */
  CYC(8); if (!ZF) { goto L_0262; }  /* 025e jne 0x262 */
  op_sub16(AX, BX);  /* 0260 cmp ax, bx */
  CYC(1);
 L_0262:
  CYC(1); if (ZF) { goto L_027f; }  /* 0262 je 0x27f */
  AX = op_xor16(AX, AX);  /* 0264 xor ax, ax */
  PUSH(AX);  /* 0266 push ax */
  PUSH(AX);  /* 0267 push ax */
  AX = 0x3ed;  /* 0268 mov ax, 0x3ed */
  PUSH(AX);  /* 026b push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x0271, SEG(0x0e04));  /* 026c lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 0271 add sp, 6 */
  AX = 0x1;  /* 0274 mov ax, 1 */
  PUSH(AX);  /* 0277 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x027d, SEG(0x0e04));  /* 0278 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 027d inc sp */
  SP = op_inc16(SP);  /* 027e inc sp */
  CYC(2);
 L_027f:
  PUSH(SS);  /* 027f push ss */
  AX = (uint16_t)(BP - 0x420);  /* 0280 lea ax, [bp - 0x420] */
  PUSH(AX);  /* 0284 push ax */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0285 les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0289 les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 028c push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 0290 push word ptr es:[bx] */
  PUSH(DS);  /* 0293 push ds */
  AX = 0xab3;  /* 0294 mov ax, 0xab3 */
  PUSH(AX);  /* 0297 push ax */
  PUSH(SS);  /* 0298 push ss */
  AX = (uint16_t)(BP - 0x20c);  /* 0299 lea ax, [bp - 0x20c] */
  PUSH(AX);  /* 029d push ax */
  CYC(14); CALLF(fn_1845_00c2, 0x02a3, SEG(0x0e04));  /* 029e lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x10);  /* 02a3 add sp, 0x10 */
  PUSH(DS);  /* 02a6 push ds */
  AX = 0xabe;  /* 02a7 mov ax, 0xabe */
  PUSH(AX);  /* 02aa push ax */
  PUSH(SS);  /* 02ab push ss */
  AX = (uint16_t)(BP - 0x220);  /* 02ac lea ax, [bp - 0x220] */
  PUSH(AX);  /* 02b0 push ax */
  CYC(8); CALLF(fn_1af3_000e, 0x02b6, SEG(0x0e04));  /* 02b1 lcall 0x1af3, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 02b6 add sp, 8 */
  SI = 0x1;  /* 02b9 mov si, 1 */
  AX = op_xor16(AX, AX);  /* 02bc xor ax, ax */
  PUSH(AX);  /* 02be push ax */
  PUSH(SS);  /* 02bf push ss */
  AX = (uint16_t)(BP - 0x220);  /* 02c0 lea ax, [bp - 0x220] */
  PUSH(AX);  /* 02c4 push ax */
  CYC(8); CALLF(dos_1c7b_01d4, 0x02ca, SEG(0x0e04));  /* 02c5 lcall 0x1c7b, 0x1d4 */
  SP = (uint16_t)(SP + 0x6);  /* 02ca add sp, 6 */
  AX = op_or16(AX, AX);  /* 02cd or ax, ax */
  CYC(3); if (!ZF) { goto L_030d; }  /* 02cf jne 0x30d */
  AX = 0xacb;  /* 02d1 mov ax, 0xacb */
  CX = DS;  /* 02d4 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 02d6 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 02d9 mov word ptr [bp - 4], ax */
  CYC(4);
 L_02dc:
  SI = op_inc16(SI);  /* 02dc inc si */
  PUSH(SI);  /* 02dd push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 02de push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 02e1 push word ptr [bp - 4] */
  PUSH(SS);  /* 02e4 push ss */
  AX = (uint16_t)(BP - 0x220);  /* 02e5 lea ax, [bp - 0x220] */
  PUSH(AX);  /* 02e9 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x02ef, SEG(0x0e04));  /* 02ea lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xa);  /* 02ef add sp, 0xa */
  AX = op_xor16(AX, AX);  /* 02f2 xor ax, ax */
  PUSH(AX);  /* 02f4 push ax */
  PUSH(SS);  /* 02f5 push ss */
  AX = (uint16_t)(BP - 0x220);  /* 02f6 lea ax, [bp - 0x220] */
  PUSH(AX);  /* 02fa push ax */
  CYC(7); CALLF(dos_1c7b_01d4, 0x0300, SEG(0x0e04));  /* 02fb lcall 0x1c7b, 0x1d4 */
  SP = (uint16_t)(SP + 0x6);  /* 0300 add sp, 6 */
  AX = op_or16(AX, AX);  /* 0303 or ax, ax */
  CYC(3); if (!ZF) { goto L_030d; }  /* 0305 jne 0x30d */
  op_sub16(SI, 0x3e7);  /* 0307 cmp si, 0x3e7 */
  CYC(2); if (CF) { POLL(); goto L_02dc; }  /* 030b jb 0x2dc */
 L_030d:
  op_sub16(SI, 0x3e7);  /* 030d cmp si, 0x3e7 */
  CYC(2); if (CF) { goto L_0326; }  /* 0311 jb 0x326 */
  PUSH(DS);  /* 0313 push ds */
  AX = 0xad9;  /* 0314 mov ax, 0xad9 */
  PUSH(AX);  /* 0317 push ax */
  PUSH(SS);  /* 0318 push ss */
  AX = (uint16_t)(BP - 0x220);  /* 0319 lea ax, [bp - 0x220] */
  PUSH(AX);  /* 031d push ax */
  CYC(7); CALLF(fn_1af3_000e, 0x0323, SEG(0x0e04));  /* 031e lcall 0x1af3, 0xe */
  SP = op_add16(SP, 0x8);  /* 0323 add sp, 8 */
  CYC(1);
 L_0326:
  PUSH(DS);  /* 0326 push ds */
  AX = 0xae6;  /* 0327 mov ax, 0xae6 */
  PUSH(AX);  /* 032a push ax */
  PUSH(SS);  /* 032b push ss */
  AX = (uint16_t)(BP - 0x220);  /* 032c lea ax, [bp - 0x220] */
  PUSH(AX);  /* 0330 push ax */
  CYC(7); CALLF(fn_14f5_0154, 0x0336, SEG(0x0e04));  /* 0331 lcall 0x14f5, 0x154 */
  SP = (uint16_t)(SP + 0x8);  /* 0336 add sp, 8 */
  CX = DX;  /* 0339 mov cx, dx */
  CX = op_or16(CX, AX);  /* 033b or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 033d mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0340 mov word ptr [bp - 8], ax */
  CYC(6); if (!ZF) { goto L_0360; }  /* 0343 jne 0x360 */
  PUSH(DS);  /* 0345 push ds */
  AX = 0xae8;  /* 0346 mov ax, 0xae8 */
  PUSH(AX);  /* 0349 push ax */
  PUSH(DS);  /* 034a push ds */
  AX = 0xaff;  /* 034b mov ax, 0xaff */
  PUSH(AX);  /* 034e push ax */
  AX = 0xb;  /* 034f mov ax, 0xb */
  PUSH(AX);  /* 0352 push ax */
  CYC(9); CALLF(fn_1531_0d8a, 0x0358, SEG(0x0e04));  /* 0353 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 0358 add sp, 0xa */
  SI = POP();  /* 035b pop si */
  SP = BP;  /* 035c mov sp, bp */
  BP = POP();  /* 035e pop bp */
  CYC(5); RETF();  /* 035f retf  */
 L_0360:
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0360 les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0364 les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 0367 push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 036b push word ptr es:[bx] */
  PUSH(DS);  /* 036e push ds */
  AX = 0xb20;  /* 036f mov ax, 0xb20 */
  PUSH(AX);  /* 0372 push ax */
  PUSH(SS);  /* 0373 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0374 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0378 push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x037e, SEG(0x0e04));  /* 0379 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 037e add sp, 0xc */
  PUSH(SS);  /* 0381 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0382 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0386 push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x038c, SEG(0x0e04));  /* 0387 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 038c add sp, 4 */
  CX = op_xor16(CX, CX);  /* 038f xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0391 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0394 mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0397 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 039a push word ptr [bp - 8] */
  AX = 0x1;  /* 039d mov ax, 1 */
  PUSH(AX);  /* 03a0 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 03a1 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 03a4 push ss */
  BX = (uint16_t)(BP - 0x10c);  /* 03a5 lea bx, [bp - 0x10c] */
  PUSH(BX);  /* 03a9 push bx */
  CYC(13); CALLF(fn_1c43_0002, 0x03af, SEG(0x0e04));  /* 03aa lcall 0x1c43, 2 */
  SP = (uint16_t)(SP + 0xc);  /* 03af add sp, 0xc */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 03b2 les bx, ptr [0x68bc] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 03b6 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 03ba mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x8);  /* 03bd add ax, 8 */
  PUSH(DX);  /* 03c0 push dx */
  PUSH(AX);  /* 03c1 push ax */
  PUSH(DS);  /* 03c2 push ds */
  AX = 0xb37;  /* 03c3 mov ax, 0xb37 */
  PUSH(AX);  /* 03c6 push ax */
  PUSH(SS);  /* 03c7 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 03c8 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 03cc push ax */
  CYC(14); CALLF(fn_1845_00c2, 0x03d2, SEG(0x0e04));  /* 03cd lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 03d2 add sp, 0xc */
  PUSH(SS);  /* 03d5 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 03d6 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 03da push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x03e0, SEG(0x0e04));  /* 03db lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 03e0 add sp, 4 */
  CX = op_xor16(CX, CX);  /* 03e3 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 03e5 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 03e8 mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 03eb push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 03ee push word ptr [bp - 8] */
  AX = 0x1;  /* 03f1 mov ax, 1 */
  PUSH(AX);  /* 03f4 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 03f5 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 03f8 push ss */
  BX = (uint16_t)(BP - 0x10c);  /* 03f9 lea bx, [bp - 0x10c] */
  PUSH(BX);  /* 03fd push bx */
  CYC(13); CALLF(fn_1c43_0002, 0x0403, SEG(0x0e04));  /* 03fe lcall 0x1c43, 2 */
  SP = (uint16_t)(SP + 0xc);  /* 0403 add sp, 0xc */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0406 les bx, ptr [0x68bc] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 040a mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 040e mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x218);  /* 0411 add ax, 0x218 */
  PUSH(DX);  /* 0414 push dx */
  PUSH(AX);  /* 0415 push ax */
  CYC(8); CALLF(fn_19f4_019e, 0x041b, SEG(0x0e04));  /* 0416 lcall 0x19f4, 0x19e */
  SP = op_add16(SP, 0x4);  /* 041b add sp, 4 */
  PUSH(DX);  /* 041e push dx */
  PUSH(AX);  /* 041f push ax */
  CYC(4); CALLF(fn_19f4_00f1, 0x0425, SEG(0x0e04));  /* 0420 lcall 0x19f4, 0xf1 */
  SP = op_add16(SP, 0x4);  /* 0425 add sp, 4 */
  PUSH(DX);  /* 0428 push dx */
  PUSH(AX);  /* 0429 push ax */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 042a les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 042e les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x21a)));  /* 0431 push word ptr es:[bx + 0x21a] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x218)));  /* 0436 push word ptr es:[bx + 0x218] */
  PUSH(DS);  /* 043b push ds */
  AX = 0xb4c;  /* 043c mov ax, 0xb4c */
  PUSH(AX);  /* 043f push ax */
  PUSH(SS);  /* 0440 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0441 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0445 push ax */
  CYC(14); CALLF(fn_1845_00c2, 0x044b, SEG(0x0e04));  /* 0446 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x10);  /* 044b add sp, 0x10 */
  PUSH(SS);  /* 044e push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 044f lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0453 push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x0459, SEG(0x0e04));  /* 0454 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 0459 add sp, 4 */
  CX = op_xor16(CX, CX);  /* 045c xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 045e mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0461 mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0464 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0467 push word ptr [bp - 8] */
  AX = 0x1;  /* 046a mov ax, 1 */
  PUSH(AX);  /* 046d push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 046e push word ptr [bp - 0xc] */
  PUSH(SS);  /* 0471 push ss */
  BX = (uint16_t)(BP - 0x10c);  /* 0472 lea bx, [bp - 0x10c] */
  PUSH(BX);  /* 0476 push bx */
  CYC(13); CALLF(fn_1c43_0002, 0x047c, SEG(0x0e04));  /* 0477 lcall 0x1c43, 2 */
  SP = op_add16(SP, 0xc);  /* 047c add sp, 0xc */
  PUSH(SS);  /* 047f push ss */
  AX = (uint16_t)(BP - 0x320);  /* 0480 lea ax, [bp - 0x320] */
  PUSH(AX);  /* 0484 push ax */
  PUSH(DS);  /* 0485 push ds */
  AX = 0xb65;  /* 0486 mov ax, 0xb65 */
  PUSH(AX);  /* 0489 push ax */
  PUSH(SS);  /* 048a push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 048b lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 048f push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x0495, SEG(0x0e04));  /* 0490 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 0495 add sp, 0xc */
  PUSH(SS);  /* 0498 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0499 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 049d push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x04a3, SEG(0x0e04));  /* 049e lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 04a3 add sp, 4 */
  CX = op_xor16(CX, CX);  /* 04a6 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 04a8 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 04ab mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 04ae push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 04b1 push word ptr [bp - 8] */
  AX = 0x1;  /* 04b4 mov ax, 1 */
  PUSH(AX);  /* 04b7 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 04b8 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 04bb push ss */
  BX = (uint16_t)(BP - 0x10c);  /* 04bc lea bx, [bp - 0x10c] */
  PUSH(BX);  /* 04c0 push bx */
  CYC(13); CALLF(fn_1c43_0002, 0x04c6, SEG(0x0e04));  /* 04c1 lcall 0x1c43, 2 */
  SP = op_add16(SP, 0xc);  /* 04c6 add sp, 0xc */
  PUSH(SS);  /* 04c9 push ss */
  AX = (uint16_t)(BP - 0x420);  /* 04ca lea ax, [bp - 0x420] */
  PUSH(AX);  /* 04ce push ax */
  PUSH(DS);  /* 04cf push ds */
  AX = 0xb7e;  /* 04d0 mov ax, 0xb7e */
  PUSH(AX);  /* 04d3 push ax */
  PUSH(SS);  /* 04d4 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 04d5 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 04d9 push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x04df, SEG(0x0e04));  /* 04da lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 04df add sp, 0xc */
  PUSH(SS);  /* 04e2 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 04e3 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 04e7 push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x04ed, SEG(0x0e04));  /* 04e8 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 04ed add sp, 4 */
  CX = op_xor16(CX, CX);  /* 04f0 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 04f2 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 04f5 mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 04f8 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 04fb push word ptr [bp - 8] */
  AX = 0x1;  /* 04fe mov ax, 1 */
  PUSH(AX);  /* 0501 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0502 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 0505 push ss */
  BX = (uint16_t)(BP - 0x10c);  /* 0506 lea bx, [bp - 0x10c] */
  PUSH(BX);  /* 050a push bx */
  CYC(13); CALLF(fn_1c43_0002, 0x0510, SEG(0x0e04));  /* 050b lcall 0x1c43, 2 */
  SP = op_add16(SP, 0xc);  /* 0510 add sp, 0xc */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0513 les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0517 les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x6)));  /* 051a push word ptr es:[bx + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x4)));  /* 051e push word ptr es:[bx + 4] */
  PUSH(DS);  /* 0522 push ds */
  AX = 0xb95;  /* 0523 mov ax, 0xb95 */
  PUSH(AX);  /* 0526 push ax */
  PUSH(SS);  /* 0527 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0528 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 052c push ax */
  CYC(12); CALLF(fn_1845_00c2, 0x0532, SEG(0x0e04));  /* 052d lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 0532 add sp, 0xc */
  PUSH(SS);  /* 0535 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0536 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 053a push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x0540, SEG(0x0e04));  /* 053b lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 0540 add sp, 4 */
  CX = op_xor16(CX, CX);  /* 0543 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0545 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0548 mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 054b push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 054e push word ptr [bp - 8] */
  AX = 0x1;  /* 0551 mov ax, 1 */
  PUSH(AX);  /* 0554 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0555 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 0558 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0559 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 055d push ax */
  CYC(13); CALLF(fn_1c43_0002, 0x0563, SEG(0x0e04));  /* 055e lcall 0x1c43, 2 */
  SP = op_add16(SP, 0xc);  /* 0563 add sp, 0xc */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0566 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0569 push word ptr [bp - 8] */
  CYC(4); CALLF(fn_14f5_0094, 0x0571, SEG(0x0e04));  /* 056c lcall 0x14f5, 0x94 */
  SP = (uint16_t)(SP + 0x4);  /* 0571 add sp, 4 */
  AX = op_or16(AX, AX);  /* 0574 or ax, ax */
  CYC(3); if (!ZF) { goto L_05aa; }  /* 0576 jne 0x5aa */
  PUSH(SS);  /* 0578 push ss */
  AX = (uint16_t)(BP - 0x220);  /* 0579 lea ax, [bp - 0x220] */
  PUSH(AX);  /* 057d push ax */
  PUSH(DS);  /* 057e push ds */
  AX = 0xbb3;  /* 057f mov ax, 0xbb3 */
  PUSH(AX);  /* 0582 push ax */
  PUSH(SS);  /* 0583 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0584 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0588 push ax */
  CYC(10); CALLF(fn_1845_00c2, 0x058e, SEG(0x0e04));  /* 0589 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 058e add sp, 0xc */
  PUSH(SS);  /* 0591 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0592 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0596 push ax */
  PUSH(DS);  /* 0597 push ds */
  AX = 0xbc9;  /* 0598 mov ax, 0xbc9 */
  PUSH(AX);  /* 059b push ax */
  AX = 0xb;  /* 059c mov ax, 0xb */
  PUSH(AX);  /* 059f push ax */
  CYC(10); CALLF(fn_1531_0d8a, 0x05a5, SEG(0x0e04));  /* 05a0 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 05a5 add sp, 0xa */
  CYC(2); goto L_05c0;  /* 05a8 jmp 0x5c0 */
 L_05aa:
  PUSH(DS);  /* 05aa push ds */
  AX = 0xbea;  /* 05ab mov ax, 0xbea */
  PUSH(AX);  /* 05ae push ax */
  PUSH(DS);  /* 05af push ds */
  AX = 0xc02;  /* 05b0 mov ax, 0xc02 */
  PUSH(AX);  /* 05b3 push ax */
  AX = 0xb;  /* 05b4 mov ax, 0xb */
  PUSH(AX);  /* 05b7 push ax */
  CYC(9); CALLF(fn_1531_0d8a, 0x05bd, SEG(0x0e04));  /* 05b8 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 05bd add sp, 0xa */
  CYC(1);
 L_05c0:
  SI = POP();  /* 05c0 pop si */
  SP = BP;  /* 05c1 mov sp, bp */
  BP = POP();  /* 05c3 pop bp */
  CYC(4); RETF();  /* 05c4 retf  */
}

void fn_0e04_0006(void) {
  FN_ENTER(0x0e040006u);
  PUSH(BP);  /* 0006 push bp */
  BP = SP;  /* 0007 mov bp, sp */
  SP = (uint16_t)(SP - 0x424);  /* 0009 sub sp, 0x424 */
  PUSH(SI);  /* 000d push si */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 000e les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0012 les bx, ptr es:[bx] */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x2)), 0x0);  /* 0015 cmp word ptr es:[bx + 2], 0 */
  CYC(8); if (!ZF) { goto L_0021; }  /* 001a jne 0x21 */
  op_sub16(RD16(ES,BX), 0x190);  /* 001c cmp word ptr es:[bx], 0x190 */
  CYC(1);
 L_0021:
  CYC(1); if (!ZF) { goto L_003e; }  /* 0021 jne 0x3e */
  PUSH(DS);  /* 0023 push ds */
  AX = 0x9e4;  /* 0024 mov ax, 0x9e4 */
  PUSH(AX);  /* 0027 push ax */
  PUSH(DS);  /* 0028 push ds */
  AX = 0xa03;  /* 0029 mov ax, 0xa03 */
  PUSH(AX);  /* 002c push ax */
  AX = 0xb;  /* 002d mov ax, 0xb */
  PUSH(AX);  /* 0030 push ax */
  CYC(9); CALLF(fn_1531_0d8a, 0x0036, SEG(0x0e04));  /* 0031 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 0036 add sp, 0xa */
  SI = POP();  /* 0039 pop si */
  SP = BP;  /* 003a mov sp, bp */
  BP = POP();  /* 003c pop bp */
  CYC(5); RETF();  /* 003d retf  */
 L_003e:
  AX = 0x81;  /* 003e mov ax, 0x81 */
  PUSH(AX);  /* 0041 push ax */
  PUSH(DS);  /* 0042 push ds */
  AX = 0xa21;  /* 0043 mov ax, 0xa21 */
  PUSH(AX);  /* 0046 push ax */
  CYC(6); CALLF(fn_1482_006d, 0x004c, SEG(0x0e04));  /* 0047 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 004c add sp, 6 */
  CX = DX;  /* 004f mov cx, dx */
  CX = op_or16(CX, AX);  /* 0051 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x422),DX);  /* 0053 mov word ptr [bp - 0x422], dx */
  WR16(SS,(uint16_t)(BP - 0x424),AX);  /* 0057 mov word ptr [bp - 0x424], ax */
  CYC(6); if (!ZF) { goto L_0062; }  /* 005b jne 0x62 */
  CYC(1); CALLF(fn_138e_0bc5, 0x0062, SEG(0x0e04));  /* 005d lcall 0x138e, 0xbc5 */
 L_0062:
  PUSH(RD16(SS,(uint16_t)(BP - 0x422)));  /* 0062 push word ptr [bp - 0x422] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x424)));  /* 0066 push word ptr [bp - 0x424] */
  CYC(3); CALLF(fn_125b_0ccd, 0x006f, SEG(0x0e04));  /* 006a lcall 0x125b, 0xccd */
  SP = (uint16_t)(SP + 0x4);  /* 006f add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP - 0x424); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0072 les bx, ptr [bp - 0x424] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0076 les bx, ptr es:[bx] */
  /* 0079 cmp byte ptr es:[bx + 6], 0  -- folded into the jump below */
  CYC(5); if (RD8(ES,(uint16_t)(BX + 0x6)) != 0x0) { goto L_00aa; }  /* 007e jne 0xaa */
  AX = op_xor16(AX, AX);  /* 0080 xor ax, ax */
  PUSH(AX);  /* 0082 push ax */
  PUSH(AX);  /* 0083 push ax */
  AX = 0x3ed;  /* 0084 mov ax, 0x3ed */
  PUSH(AX);  /* 0087 push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x008d, SEG(0x0e04));  /* 0088 lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 008d add sp, 6 */
  PUSH(DS);  /* 0090 push ds */
  AX = 0xa26;  /* 0091 mov ax, 0xa26 */
  PUSH(AX);  /* 0094 push ax */
  CYC(5); CALLF(fn_138e_0f08, 0x009a, SEG(0x0e04));  /* 0095 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 009a add sp, 4 */
  AX = 0x1;  /* 009d mov ax, 1 */
  PUSH(AX);  /* 00a0 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x00a6, SEG(0x0e04));  /* 00a1 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 00a6 inc sp */
  SP = (uint16_t)(SP + 1);  /* 00a7 inc sp */
  CYC(3); goto L_00ee;  /* 00a8 jmp 0xee */
 L_00aa:
  { uint16_t a_ = (uint16_t)(BP - 0x424); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00aa les bx, ptr [bp - 0x424] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00ae mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 00b2 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x6);  /* 00b5 add ax, 6 */
  PUSH(DX);  /* 00b8 push dx */
  PUSH(AX);  /* 00b9 push ax */
  CYC(7); CALLF(fn_16a6_00c4, 0x00bf, SEG(0x0e04));  /* 00ba lcall 0x16a6, 0xc4 */
  SP = (uint16_t)(SP + 0x4);  /* 00bf add sp, 4 */
  AX = op_or16(AX, AX);  /* 00c2 or ax, ax */
  CYC(3); if (ZF) { goto L_00ee; }  /* 00c4 je 0xee */
  AX = op_xor16(AX, AX);  /* 00c6 xor ax, ax */
  PUSH(AX);  /* 00c8 push ax */
  PUSH(AX);  /* 00c9 push ax */
  AX = 0x3ed;  /* 00ca mov ax, 0x3ed */
  PUSH(AX);  /* 00cd push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x00d3, SEG(0x0e04));  /* 00ce lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 00d3 add sp, 6 */
  PUSH(DS);  /* 00d6 push ds */
  AX = 0xa45;  /* 00d7 mov ax, 0xa45 */
  PUSH(AX);  /* 00da push ax */
  CYC(5); CALLF(fn_138e_0f08, 0x00e0, SEG(0x0e04));  /* 00db lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 00e0 add sp, 4 */
  AX = 0x1;  /* 00e3 mov ax, 1 */
  PUSH(AX);  /* 00e6 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x00ec, SEG(0x0e04));  /* 00e7 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 00ec inc sp */
  SP = (uint16_t)(SP + 1);  /* 00ed inc sp */
  CYC(2);
 L_00ee:
  { uint16_t a_ = (uint16_t)(BP - 0x424); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00ee les bx, ptr [bp - 0x424] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00f2 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 00f6 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x6);  /* 00f9 add ax, 6 */
  PUSH(DX);  /* 00fc push dx */
  PUSH(AX);  /* 00fd push ax */
  PUSH(SS);  /* 00fe push ss */
  AX = (uint16_t)(BP - 0x420);  /* 00ff lea ax, [bp - 0x420] */
  PUSH(AX);  /* 0103 push ax */
  CYC(10); CALLF(fn_1af3_000e, 0x0109, SEG(0x0e04));  /* 0104 lcall 0x1af3, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 0109 add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP - 0x424); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 010c les bx, ptr [bp - 0x424] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0110 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0114 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x106);  /* 0117 add ax, 0x106 */
  PUSH(DX);  /* 011a push dx */
  PUSH(AX);  /* 011b push ax */
  PUSH(SS);  /* 011c push ss */
  AX = (uint16_t)(BP - 0x320);  /* 011d lea ax, [bp - 0x320] */
  PUSH(AX);  /* 0121 push ax */
  CYC(11); CALLF(fn_1af3_000e, 0x0127, SEG(0x0e04));  /* 0122 lcall 0x1af3, 0xe */
  SP = op_add16(SP, 0x8);  /* 0127 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x422)));  /* 012a push word ptr [bp - 0x422] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x424)));  /* 012e push word ptr [bp - 0x424] */
  CYC(4); CALLF(fn_125b_0cce, 0x0137, SEG(0x0e04));  /* 0132 lcall 0x125b, 0xcce */
  SP = op_add16(SP, 0x4);  /* 0137 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x422)));  /* 013a push word ptr [bp - 0x422] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x424)));  /* 013e push word ptr [bp - 0x424] */
  CYC(4); CALLF(fn_1482_05bd, 0x0147, SEG(0x0e04));  /* 0142 lcall 0x1482, 0x5bd */
  SP = (uint16_t)(SP + 0x4);  /* 0147 add sp, 4 */
  AX = RD16(DS,0x68be);  /* 014a mov ax, word ptr [0x68be] */
  AX = op_or16(AX, RD16(DS,0x68bc));  /* 014d or ax, word ptr [0x68bc] */
  CYC(4); if (!ZF) { goto L_0158; }  /* 0151 jne 0x158 */
  CYC(1); CALLF(fn_138e_0bc5, 0x0158, SEG(0x0e04));  /* 0153 lcall 0x138e, 0xbc5 */
 L_0158:
  PUSH(RD16(DS,0x68be));  /* 0158 push word ptr [0x68be] */
  PUSH(RD16(DS,0x68bc));  /* 015c push word ptr [0x68bc] */
  CYC(3); CALLF(fn_125b_0ccd, 0x0165, SEG(0x0e04));  /* 0160 lcall 0x125b, 0xccd */
  SP = (uint16_t)(SP + 0x4);  /* 0165 add sp, 4 */
  PUSH(SS);  /* 0168 push ss */
  AX = (uint16_t)(BP - 0x420);  /* 0169 lea ax, [bp - 0x420] */
  PUSH(AX);  /* 016d push ax */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 016e les bx, ptr [0x68bc] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0172 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0176 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x118);  /* 0179 add ax, 0x118 */
  PUSH(DX);  /* 017c push dx */
  PUSH(AX);  /* 017d push ax */
  CYC(11); CALLF(fn_1a23_0004, 0x0183, SEG(0x0e04));  /* 017e lcall 0x1a23, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0183 add sp, 8 */
  AX = op_or16(AX, AX);  /* 0186 or ax, ax */
  CYC(3); if (ZF) { goto L_01b2; }  /* 0188 je 0x1b2 */
  AX = op_xor16(AX, AX);  /* 018a xor ax, ax */
  PUSH(AX);  /* 018c push ax */
  PUSH(AX);  /* 018d push ax */
  AX = 0x3ed;  /* 018e mov ax, 0x3ed */
  PUSH(AX);  /* 0191 push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x0197, SEG(0x0e04));  /* 0192 lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 0197 add sp, 6 */
  PUSH(DS);  /* 019a push ds */
  AX = 0xa67;  /* 019b mov ax, 0xa67 */
  PUSH(AX);  /* 019e push ax */
  CYC(5); CALLF(fn_138e_0f08, 0x01a4, SEG(0x0e04));  /* 019f lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 01a4 add sp, 4 */
  AX = 0x1;  /* 01a7 mov ax, 1 */
  PUSH(AX);  /* 01aa push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x01b0, SEG(0x0e04));  /* 01ab lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 01b0 inc sp */
  SP = (uint16_t)(SP + 1);  /* 01b1 inc sp */
  CYC(2);
 L_01b2:
  PUSH(SS);  /* 01b2 push ss */
  AX = (uint16_t)(BP - 0x320);  /* 01b3 lea ax, [bp - 0x320] */
  PUSH(AX);  /* 01b7 push ax */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 01b8 les bx, ptr [0x68bc] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 01bc mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 01c0 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x18);  /* 01c3 add ax, 0x18 */
  PUSH(DX);  /* 01c6 push dx */
  PUSH(AX);  /* 01c7 push ax */
  CYC(10); CALLF(fn_1a23_0004, 0x01cd, SEG(0x0e04));  /* 01c8 lcall 0x1a23, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 01cd add sp, 8 */
  AX = op_or16(AX, AX);  /* 01d0 or ax, ax */
  CYC(3); if (ZF) { goto L_01fc; }  /* 01d2 je 0x1fc */
  AX = op_xor16(AX, AX);  /* 01d4 xor ax, ax */
  PUSH(AX);  /* 01d6 push ax */
  PUSH(AX);  /* 01d7 push ax */
  AX = 0x3ed;  /* 01d8 mov ax, 0x3ed */
  PUSH(AX);  /* 01db push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x01e1, SEG(0x0e04));  /* 01dc lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 01e1 add sp, 6 */
  PUSH(DS);  /* 01e4 push ds */
  AX = 0xa86;  /* 01e5 mov ax, 0xa86 */
  PUSH(AX);  /* 01e8 push ax */
  CYC(5); CALLF(fn_138e_0f08, 0x01ee, SEG(0x0e04));  /* 01e9 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 01ee add sp, 4 */
  AX = 0x1;  /* 01f1 mov ax, 1 */
  PUSH(AX);  /* 01f4 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x01fa, SEG(0x0e04));  /* 01f5 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 01fa inc sp */
  SP = (uint16_t)(SP + 1);  /* 01fb inc sp */
  CYC(2);
 L_01fc:
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 01fc les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0200 les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x21a)));  /* 0203 push word ptr es:[bx + 0x21a] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x218)));  /* 0208 push word ptr es:[bx + 0x218] */
  DX = ES;  /* 020d mov dx, es */
  AX = BX;  /* 020f mov ax, bx */
  AX = op_add16(AX, 0x8);  /* 0211 add ax, 8 */
  PUSH(DX);  /* 0214 push dx */
  PUSH(AX);  /* 0215 push ax */
  PUSH(SS);  /* 0216 push ss */
  AX = (uint16_t)(BP - 0x420);  /* 0217 lea ax, [bp - 0x420] */
  PUSH(AX);  /* 021b push ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 021c push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 0220 push word ptr es:[bx] */
  PUSH(DS);  /* 0223 push ds */
  AX = 0xaa8;  /* 0224 mov ax, 0xaa8 */
  PUSH(AX);  /* 0227 push ax */
  PUSH(SS);  /* 0228 push ss */
  AX = (uint16_t)(BP - 0x20c);  /* 0229 lea ax, [bp - 0x20c] */
  PUSH(AX);  /* 022d push ax */
  CYC(21); CALLF(fn_1845_00c2, 0x0233, SEG(0x0e04));  /* 022e lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x18);  /* 0233 add sp, 0x18 */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0236 les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 023a les bx, ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 023d mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0241 mov ax, word ptr es:[bx + 4] */
  PUSH(AX);  /* 0245 push ax */
  PUSH(DX);  /* 0246 push dx */
  PUSH(SS);  /* 0247 push ss */
  BX = (uint16_t)(BP - 0x20c);  /* 0248 lea bx, [bp - 0x20c] */
  PUSH(BX);  /* 024c push bx */
  CYC(11); CALLF(fn_16a6_0198, 0x0252, SEG(0x0e04));  /* 024d lcall 0x16a6, 0x198 */
  SP = (uint16_t)(SP + 0x4);  /* 0252 add sp, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0255 cdq  */
  CX = DX;  /* 0256 mov cx, dx */
  BX = AX;  /* 0258 mov bx, ax */
  DX = POP();  /* 025a pop dx */
  AX = POP();  /* 025b pop ax */
  op_sub16(DX, CX);  /* 025c cmp dx, cx */
  CYC(8); if (!ZF) { goto L_0262; }  /* 025e jne 0x262 */
  op_sub16(AX, BX);  /* 0260 cmp ax, bx */
  CYC(1);
 L_0262:
  CYC(1); if (ZF) { goto L_027f; }  /* 0262 je 0x27f */
  AX = op_xor16(AX, AX);  /* 0264 xor ax, ax */
  PUSH(AX);  /* 0266 push ax */
  PUSH(AX);  /* 0267 push ax */
  AX = 0x3ed;  /* 0268 mov ax, 0x3ed */
  PUSH(AX);  /* 026b push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x0271, SEG(0x0e04));  /* 026c lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 0271 add sp, 6 */
  AX = 0x1;  /* 0274 mov ax, 1 */
  PUSH(AX);  /* 0277 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x027d, SEG(0x0e04));  /* 0278 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 027d inc sp */
  SP = op_inc16(SP);  /* 027e inc sp */
  CYC(2);
 L_027f:
  PUSH(SS);  /* 027f push ss */
  AX = (uint16_t)(BP - 0x420);  /* 0280 lea ax, [bp - 0x420] */
  PUSH(AX);  /* 0284 push ax */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0285 les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0289 les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 028c push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 0290 push word ptr es:[bx] */
  PUSH(DS);  /* 0293 push ds */
  AX = 0xab3;  /* 0294 mov ax, 0xab3 */
  PUSH(AX);  /* 0297 push ax */
  PUSH(SS);  /* 0298 push ss */
  AX = (uint16_t)(BP - 0x20c);  /* 0299 lea ax, [bp - 0x20c] */
  PUSH(AX);  /* 029d push ax */
  CYC(14); CALLF(fn_1845_00c2, 0x02a3, SEG(0x0e04));  /* 029e lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x10);  /* 02a3 add sp, 0x10 */
  PUSH(DS);  /* 02a6 push ds */
  AX = 0xabe;  /* 02a7 mov ax, 0xabe */
  PUSH(AX);  /* 02aa push ax */
  PUSH(SS);  /* 02ab push ss */
  AX = (uint16_t)(BP - 0x220);  /* 02ac lea ax, [bp - 0x220] */
  PUSH(AX);  /* 02b0 push ax */
  CYC(8); CALLF(fn_1af3_000e, 0x02b6, SEG(0x0e04));  /* 02b1 lcall 0x1af3, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 02b6 add sp, 8 */
  SI = 0x1;  /* 02b9 mov si, 1 */
  AX = op_xor16(AX, AX);  /* 02bc xor ax, ax */
  PUSH(AX);  /* 02be push ax */
  PUSH(SS);  /* 02bf push ss */
  AX = (uint16_t)(BP - 0x220);  /* 02c0 lea ax, [bp - 0x220] */
  PUSH(AX);  /* 02c4 push ax */
  CYC(8); CALLF(dos_1c7b_01d4, 0x02ca, SEG(0x0e04));  /* 02c5 lcall 0x1c7b, 0x1d4 */
  SP = (uint16_t)(SP + 0x6);  /* 02ca add sp, 6 */
  AX = op_or16(AX, AX);  /* 02cd or ax, ax */
  CYC(3); if (!ZF) { goto L_030d; }  /* 02cf jne 0x30d */
  AX = 0xacb;  /* 02d1 mov ax, 0xacb */
  CX = DS;  /* 02d4 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 02d6 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 02d9 mov word ptr [bp - 4], ax */
  CYC(4);
 L_02dc:
  SI = op_inc16(SI);  /* 02dc inc si */
  PUSH(SI);  /* 02dd push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 02de push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 02e1 push word ptr [bp - 4] */
  PUSH(SS);  /* 02e4 push ss */
  AX = (uint16_t)(BP - 0x220);  /* 02e5 lea ax, [bp - 0x220] */
  PUSH(AX);  /* 02e9 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x02ef, SEG(0x0e04));  /* 02ea lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xa);  /* 02ef add sp, 0xa */
  AX = op_xor16(AX, AX);  /* 02f2 xor ax, ax */
  PUSH(AX);  /* 02f4 push ax */
  PUSH(SS);  /* 02f5 push ss */
  AX = (uint16_t)(BP - 0x220);  /* 02f6 lea ax, [bp - 0x220] */
  PUSH(AX);  /* 02fa push ax */
  CYC(7); CALLF(dos_1c7b_01d4, 0x0300, SEG(0x0e04));  /* 02fb lcall 0x1c7b, 0x1d4 */
  SP = (uint16_t)(SP + 0x6);  /* 0300 add sp, 6 */
  AX = op_or16(AX, AX);  /* 0303 or ax, ax */
  CYC(3); if (!ZF) { goto L_030d; }  /* 0305 jne 0x30d */
  op_sub16(SI, 0x3e7);  /* 0307 cmp si, 0x3e7 */
  CYC(2); if (CF) { POLL(); goto L_02dc; }  /* 030b jb 0x2dc */
 L_030d:
  op_sub16(SI, 0x3e7);  /* 030d cmp si, 0x3e7 */
  CYC(2); if (CF) { goto L_0326; }  /* 0311 jb 0x326 */
  PUSH(DS);  /* 0313 push ds */
  AX = 0xad9;  /* 0314 mov ax, 0xad9 */
  PUSH(AX);  /* 0317 push ax */
  PUSH(SS);  /* 0318 push ss */
  AX = (uint16_t)(BP - 0x220);  /* 0319 lea ax, [bp - 0x220] */
  PUSH(AX);  /* 031d push ax */
  CYC(7); CALLF(fn_1af3_000e, 0x0323, SEG(0x0e04));  /* 031e lcall 0x1af3, 0xe */
  SP = op_add16(SP, 0x8);  /* 0323 add sp, 8 */
  CYC(1);
 L_0326:
  PUSH(DS);  /* 0326 push ds */
  AX = 0xae6;  /* 0327 mov ax, 0xae6 */
  PUSH(AX);  /* 032a push ax */
  PUSH(SS);  /* 032b push ss */
  AX = (uint16_t)(BP - 0x220);  /* 032c lea ax, [bp - 0x220] */
  PUSH(AX);  /* 0330 push ax */
  CYC(7); CALLF(fn_14f5_0154, 0x0336, SEG(0x0e04));  /* 0331 lcall 0x14f5, 0x154 */
  SP = (uint16_t)(SP + 0x8);  /* 0336 add sp, 8 */
  CX = DX;  /* 0339 mov cx, dx */
  CX = op_or16(CX, AX);  /* 033b or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 033d mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0340 mov word ptr [bp - 8], ax */
  CYC(6); if (!ZF) { goto L_0360; }  /* 0343 jne 0x360 */
  PUSH(DS);  /* 0345 push ds */
  AX = 0xae8;  /* 0346 mov ax, 0xae8 */
  PUSH(AX);  /* 0349 push ax */
  PUSH(DS);  /* 034a push ds */
  AX = 0xaff;  /* 034b mov ax, 0xaff */
  PUSH(AX);  /* 034e push ax */
  AX = 0xb;  /* 034f mov ax, 0xb */
  PUSH(AX);  /* 0352 push ax */
  CYC(9); CALLF(fn_1531_0d8a, 0x0358, SEG(0x0e04));  /* 0353 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 0358 add sp, 0xa */
  SI = POP();  /* 035b pop si */
  SP = BP;  /* 035c mov sp, bp */
  BP = POP();  /* 035e pop bp */
  CYC(5); RETF();  /* 035f retf  */
 L_0360:
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0360 les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0364 les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 0367 push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 036b push word ptr es:[bx] */
  PUSH(DS);  /* 036e push ds */
  AX = 0xb20;  /* 036f mov ax, 0xb20 */
  PUSH(AX);  /* 0372 push ax */
  PUSH(SS);  /* 0373 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0374 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0378 push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x037e, SEG(0x0e04));  /* 0379 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 037e add sp, 0xc */
  PUSH(SS);  /* 0381 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0382 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0386 push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x038c, SEG(0x0e04));  /* 0387 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 038c add sp, 4 */
  CX = op_xor16(CX, CX);  /* 038f xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0391 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0394 mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0397 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 039a push word ptr [bp - 8] */
  AX = 0x1;  /* 039d mov ax, 1 */
  PUSH(AX);  /* 03a0 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 03a1 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 03a4 push ss */
  BX = (uint16_t)(BP - 0x10c);  /* 03a5 lea bx, [bp - 0x10c] */
  PUSH(BX);  /* 03a9 push bx */
  CYC(13); CALLF(fn_1c43_0002, 0x03af, SEG(0x0e04));  /* 03aa lcall 0x1c43, 2 */
  SP = (uint16_t)(SP + 0xc);  /* 03af add sp, 0xc */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 03b2 les bx, ptr [0x68bc] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 03b6 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 03ba mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x8);  /* 03bd add ax, 8 */
  PUSH(DX);  /* 03c0 push dx */
  PUSH(AX);  /* 03c1 push ax */
  PUSH(DS);  /* 03c2 push ds */
  AX = 0xb37;  /* 03c3 mov ax, 0xb37 */
  PUSH(AX);  /* 03c6 push ax */
  PUSH(SS);  /* 03c7 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 03c8 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 03cc push ax */
  CYC(14); CALLF(fn_1845_00c2, 0x03d2, SEG(0x0e04));  /* 03cd lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 03d2 add sp, 0xc */
  PUSH(SS);  /* 03d5 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 03d6 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 03da push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x03e0, SEG(0x0e04));  /* 03db lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 03e0 add sp, 4 */
  CX = op_xor16(CX, CX);  /* 03e3 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 03e5 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 03e8 mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 03eb push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 03ee push word ptr [bp - 8] */
  AX = 0x1;  /* 03f1 mov ax, 1 */
  PUSH(AX);  /* 03f4 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 03f5 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 03f8 push ss */
  BX = (uint16_t)(BP - 0x10c);  /* 03f9 lea bx, [bp - 0x10c] */
  PUSH(BX);  /* 03fd push bx */
  CYC(13); CALLF(fn_1c43_0002, 0x0403, SEG(0x0e04));  /* 03fe lcall 0x1c43, 2 */
  SP = (uint16_t)(SP + 0xc);  /* 0403 add sp, 0xc */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0406 les bx, ptr [0x68bc] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 040a mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 040e mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x218);  /* 0411 add ax, 0x218 */
  PUSH(DX);  /* 0414 push dx */
  PUSH(AX);  /* 0415 push ax */
  CYC(8); CALLF(fn_19f4_019e, 0x041b, SEG(0x0e04));  /* 0416 lcall 0x19f4, 0x19e */
  SP = op_add16(SP, 0x4);  /* 041b add sp, 4 */
  PUSH(DX);  /* 041e push dx */
  PUSH(AX);  /* 041f push ax */
  CYC(4); CALLF(fn_19f4_00f1, 0x0425, SEG(0x0e04));  /* 0420 lcall 0x19f4, 0xf1 */
  SP = op_add16(SP, 0x4);  /* 0425 add sp, 4 */
  PUSH(DX);  /* 0428 push dx */
  PUSH(AX);  /* 0429 push ax */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 042a les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 042e les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x21a)));  /* 0431 push word ptr es:[bx + 0x21a] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x218)));  /* 0436 push word ptr es:[bx + 0x218] */
  PUSH(DS);  /* 043b push ds */
  AX = 0xb4c;  /* 043c mov ax, 0xb4c */
  PUSH(AX);  /* 043f push ax */
  PUSH(SS);  /* 0440 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0441 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0445 push ax */
  CYC(14); CALLF(fn_1845_00c2, 0x044b, SEG(0x0e04));  /* 0446 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x10);  /* 044b add sp, 0x10 */
  PUSH(SS);  /* 044e push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 044f lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0453 push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x0459, SEG(0x0e04));  /* 0454 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 0459 add sp, 4 */
  CX = op_xor16(CX, CX);  /* 045c xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 045e mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0461 mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0464 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0467 push word ptr [bp - 8] */
  AX = 0x1;  /* 046a mov ax, 1 */
  PUSH(AX);  /* 046d push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 046e push word ptr [bp - 0xc] */
  PUSH(SS);  /* 0471 push ss */
  BX = (uint16_t)(BP - 0x10c);  /* 0472 lea bx, [bp - 0x10c] */
  PUSH(BX);  /* 0476 push bx */
  CYC(13); CALLF(fn_1c43_0002, 0x047c, SEG(0x0e04));  /* 0477 lcall 0x1c43, 2 */
  SP = op_add16(SP, 0xc);  /* 047c add sp, 0xc */
  PUSH(SS);  /* 047f push ss */
  AX = (uint16_t)(BP - 0x320);  /* 0480 lea ax, [bp - 0x320] */
  PUSH(AX);  /* 0484 push ax */
  PUSH(DS);  /* 0485 push ds */
  AX = 0xb65;  /* 0486 mov ax, 0xb65 */
  PUSH(AX);  /* 0489 push ax */
  PUSH(SS);  /* 048a push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 048b lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 048f push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x0495, SEG(0x0e04));  /* 0490 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 0495 add sp, 0xc */
  PUSH(SS);  /* 0498 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0499 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 049d push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x04a3, SEG(0x0e04));  /* 049e lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 04a3 add sp, 4 */
  CX = op_xor16(CX, CX);  /* 04a6 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 04a8 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 04ab mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 04ae push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 04b1 push word ptr [bp - 8] */
  AX = 0x1;  /* 04b4 mov ax, 1 */
  PUSH(AX);  /* 04b7 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 04b8 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 04bb push ss */
  BX = (uint16_t)(BP - 0x10c);  /* 04bc lea bx, [bp - 0x10c] */
  PUSH(BX);  /* 04c0 push bx */
  CYC(13); CALLF(fn_1c43_0002, 0x04c6, SEG(0x0e04));  /* 04c1 lcall 0x1c43, 2 */
  SP = op_add16(SP, 0xc);  /* 04c6 add sp, 0xc */
  PUSH(SS);  /* 04c9 push ss */
  AX = (uint16_t)(BP - 0x420);  /* 04ca lea ax, [bp - 0x420] */
  PUSH(AX);  /* 04ce push ax */
  PUSH(DS);  /* 04cf push ds */
  AX = 0xb7e;  /* 04d0 mov ax, 0xb7e */
  PUSH(AX);  /* 04d3 push ax */
  PUSH(SS);  /* 04d4 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 04d5 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 04d9 push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x04df, SEG(0x0e04));  /* 04da lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 04df add sp, 0xc */
  PUSH(SS);  /* 04e2 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 04e3 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 04e7 push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x04ed, SEG(0x0e04));  /* 04e8 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 04ed add sp, 4 */
  CX = op_xor16(CX, CX);  /* 04f0 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 04f2 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 04f5 mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 04f8 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 04fb push word ptr [bp - 8] */
  AX = 0x1;  /* 04fe mov ax, 1 */
  PUSH(AX);  /* 0501 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0502 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 0505 push ss */
  BX = (uint16_t)(BP - 0x10c);  /* 0506 lea bx, [bp - 0x10c] */
  PUSH(BX);  /* 050a push bx */
  CYC(13); CALLF(fn_1c43_0002, 0x0510, SEG(0x0e04));  /* 050b lcall 0x1c43, 2 */
  SP = op_add16(SP, 0xc);  /* 0510 add sp, 0xc */
  { uint16_t a_ = 0x68bc; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0513 les bx, ptr [0x68bc] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0517 les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x6)));  /* 051a push word ptr es:[bx + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x4)));  /* 051e push word ptr es:[bx + 4] */
  PUSH(DS);  /* 0522 push ds */
  AX = 0xb95;  /* 0523 mov ax, 0xb95 */
  PUSH(AX);  /* 0526 push ax */
  PUSH(SS);  /* 0527 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0528 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 052c push ax */
  CYC(12); CALLF(fn_1845_00c2, 0x0532, SEG(0x0e04));  /* 052d lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 0532 add sp, 0xc */
  PUSH(SS);  /* 0535 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0536 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 053a push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x0540, SEG(0x0e04));  /* 053b lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 0540 add sp, 4 */
  CX = op_xor16(CX, CX);  /* 0543 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0545 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0548 mov word ptr [bp - 0xc], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 054b push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 054e push word ptr [bp - 8] */
  AX = 0x1;  /* 0551 mov ax, 1 */
  PUSH(AX);  /* 0554 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0555 push word ptr [bp - 0xc] */
  PUSH(SS);  /* 0558 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0559 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 055d push ax */
  CYC(13); CALLF(fn_1c43_0002, 0x0563, SEG(0x0e04));  /* 055e lcall 0x1c43, 2 */
  SP = op_add16(SP, 0xc);  /* 0563 add sp, 0xc */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0566 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0569 push word ptr [bp - 8] */
  CYC(4); CALLF(fn_14f5_0094, 0x0571, SEG(0x0e04));  /* 056c lcall 0x14f5, 0x94 */
  SP = (uint16_t)(SP + 0x4);  /* 0571 add sp, 4 */
  AX = op_or16(AX, AX);  /* 0574 or ax, ax */
  CYC(3); if (!ZF) { goto L_05aa; }  /* 0576 jne 0x5aa */
  PUSH(SS);  /* 0578 push ss */
  AX = (uint16_t)(BP - 0x220);  /* 0579 lea ax, [bp - 0x220] */
  PUSH(AX);  /* 057d push ax */
  PUSH(DS);  /* 057e push ds */
  AX = 0xbb3;  /* 057f mov ax, 0xbb3 */
  PUSH(AX);  /* 0582 push ax */
  PUSH(SS);  /* 0583 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0584 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0588 push ax */
  CYC(10); CALLF(fn_1845_00c2, 0x058e, SEG(0x0e04));  /* 0589 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 058e add sp, 0xc */
  PUSH(SS);  /* 0591 push ss */
  AX = (uint16_t)(BP - 0x10c);  /* 0592 lea ax, [bp - 0x10c] */
  PUSH(AX);  /* 0596 push ax */
  PUSH(DS);  /* 0597 push ds */
  AX = 0xbc9;  /* 0598 mov ax, 0xbc9 */
  PUSH(AX);  /* 059b push ax */
  AX = 0xb;  /* 059c mov ax, 0xb */
  PUSH(AX);  /* 059f push ax */
  CYC(10); CALLF(fn_1531_0d8a, 0x05a5, SEG(0x0e04));  /* 05a0 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 05a5 add sp, 0xa */
  CYC(2); goto L_05c0;  /* 05a8 jmp 0x5c0 */
 L_05aa:
  PUSH(DS);  /* 05aa push ds */
  AX = 0xbea;  /* 05ab mov ax, 0xbea */
  PUSH(AX);  /* 05ae push ax */
  PUSH(DS);  /* 05af push ds */
  AX = 0xc02;  /* 05b0 mov ax, 0xc02 */
  PUSH(AX);  /* 05b3 push ax */
  AX = 0xb;  /* 05b4 mov ax, 0xb */
  PUSH(AX);  /* 05b7 push ax */
  CYC(9); CALLF(fn_1531_0d8a, 0x05bd, SEG(0x0e04));  /* 05b8 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 05bd add sp, 0xa */
  CYC(1);
 L_05c0:
  SI = POP();  /* 05c0 pop si */
  SP = BP;  /* 05c1 mov sp, bp */
  BP = POP();  /* 05c3 pop bp */
  CYC(4); RETF();  /* 05c4 retf  */
}

void fn_0e60_0006(void) {
  FN_ENTER(0x0e600006u);
  DI = AX;  /* 0006 mov di, ax */
  SI = AX;  /* 0008 mov si, ax */
  SI = op_and16(SI, 0x7ff0);  /* 000a and si, 0x7ff0 */
  CYC(4); if (!ZF) { goto L_0015; }  /* 000e jne 0x15 */
  CYC(1); CALL(fn_0e60_0048, 0x0013);  /* 0010 call 0x48 */
  CYC(1); goto L_001f;  /* 0013 jmp 0x1f */
 L_0015:
  SI = (uint16_t)(SI >> 1);  /* 0015 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 0017 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 0019 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 001b shr si, 1 */
  AL = (uint8_t)(AL | 0x10);  /* 001d or al, 0x10 */
  CYC(5);
 L_001f:
  AH = AL;  /* 001f mov ah, al */
  AL = BH;  /* 0021 mov al, bh */
  BH = BL;  /* 0023 mov bh, bl */
  BL = CH;  /* 0025 mov bl, ch */
  CH = CL;  /* 0027 mov ch, cl */
  CL = DH;  /* 0029 mov cl, dh */
  DH = DL;  /* 002b mov dh, dl */
  DL = 0;  /* 002d xor dl, dl */
  DX = op_shl16(DX, 1);  /* 002f shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 0031 rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 0033 rcl bx, 1 */
  AX = op_rcl16(AX, 1);  /* 0035 rcl ax, 1 */
  DX = op_shl16(DX, 1);  /* 0037 shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 0039 rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 003b rcl bx, 1 */
  AX = op_rcl16(AX, 1);  /* 003d rcl ax, 1 */
  DX = op_shl16(DX, 1);  /* 003f shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 0041 rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 0043 rcl bx, 1 */
  AX = op_rcl16(AX, 1);  /* 0045 rcl ax, 1 */
  CYC(21); RETN();  /* 0047 ret  */
}

void fn_0e60_0048(void) {
  FN_ENTER(0x0e600048u);
  SI = 0x1;  /* 0048 mov si, 1 */
  CYC(1);
 L_004b:
  SI = (uint16_t)(SI - 1);  /* 004b dec si */
  DX = op_shl16(DX, 1);  /* 004c shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 004e rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 0050 rcl bx, 1 */
  AL = op_rcl8(AL, 1);  /* 0052 rcl al, 1 */
  op_and8(AL, 0x10);  /* 0054 test al, 0x10 */
  CYC(7); if (ZF) { POLL(); goto L_004b; }  /* 0056 je 0x4b */
  CYC(1); RETN();  /* 0058 ret  */
}

void fn_0e60_0059(void) {
  FN_ENTER(0x0e600059u);
  ;  /* 0059 nop  */
  SI = (uint16_t)(SI - 1);  /* 005a dec si */
  /* 005b test ah, 0x80  -- folded into the jump below */
  CYC(4); if ((AH & 0x80) == 0) { goto L_006c; }  /* 005e je 0x6c */
  AX = op_shr16(AX, 1);  /* 0060 shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 0062 rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 0064 rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 0066 rcr dx, 1 */
  DL = op_adc8(DL, 0x0);  /* 0068 adc dl, 0 */
  SI = (uint16_t)(SI + 1);  /* 006b inc si */
  CYC(6);
 L_006c:
  /* 006c cmp si, 0x7ff  -- folded into the jump below */
  CYC(2); if ((int16_t)SI < (int16_t)0x7ff) { goto L_0075; }  /* 0070 jl 0x75 */
  CYC(1); goto L_01a4;  /* 0072 jmp 0x1a4 */
 L_0075:
  op_sub16(SI, 0x0);  /* 0075 cmp si, 0 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_007e; }  /* 0078 jg 0x7e */
  SI = op_dec16(SI);  /* 007a dec si */
  CYC(2); CALL(fn_0e60_03c0, 0x007e);  /* 007b call 0x3c0 */
 L_007e:
  /* 007e test dh, 3  -- folded into the jump below */
  CYC(2); if ((DH & 0x3) != 0) { goto L_0087; }  /* 0081 jne 0x87 */
  DL = op_or8(DL, DL);  /* 0083 or dl, dl */
  CYC(2); if (ZF) { goto L_00e8; }  /* 0085 je 0xe8 */
 L_0087:
  SI = op_or16(SI, SI);  /* 0087 or si, si */
  CYC(2); if (!ZF) { goto L_0090; }  /* 0089 jne 0x90 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x10));  /* 008b or word ptr [0xc40], 0x10 */
  CYC(1);
 L_0090:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 0090 or word ptr [0xc40], 0x20 */
  /* 0095 cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_00bc; }  /* 009a je 0xbc */
  /* 009c cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_00e8; }  /* 00a2 je 0xe8 */
  /* 00a4 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) != 0x400) { goto L_00b4; }  /* 00aa jne 0xb4 */
  /* 00ac test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_00e8; }  /* 00b0 jns 0xe8 */
  CYC(1); goto L_00ca;  /* 00b2 jmp 0xca */
 L_00b4:
  /* 00b4 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) < 0) { goto L_00e8; }  /* 00b8 js 0xe8 */
  CYC(1); goto L_00ca;  /* 00ba jmp 0xca */
 L_00bc:
  /* 00bc test dh, 2  -- folded into the jump below */
  CYC(2); if ((DH & 0x2) == 0) { goto L_00e8; }  /* 00bf je 0xe8 */
  /* 00c1 test dh, 5  -- folded into the jump below */
  CYC(2); if ((DH & 0x5) != 0) { goto L_00ca; }  /* 00c4 jne 0xca */
  DL = op_or8(DL, DL);  /* 00c6 or dl, dl */
  CYC(2); if (ZF) { goto L_00e8; }  /* 00c8 je 0xe8 */
 L_00ca:
  DH = op_add8(DH, 0x4);  /* 00ca add dh, 4 */
  CX = op_adc16(CX, 0x0);  /* 00cd adc cx, 0 */
  BX = op_adc16(BX, 0x0);  /* 00d0 adc bx, 0 */
  AX = op_adc16(AX, 0x0);  /* 00d3 adc ax, 0 */
  SI = op_or16(SI, SI);  /* 00d6 or si, si */
  CYC(6); if (ZF) { goto L_010b; }  /* 00d8 je 0x10b */
  /* 00da test ah, 0x80  -- folded into the jump below */
  CYC(2); if ((AH & 0x80) == 0) { goto L_00e8; }  /* 00dd je 0xe8 */
  SI = (uint16_t)(SI + 1);  /* 00df inc si */
  AX = op_shr16(AX, 1);  /* 00e0 shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 00e2 rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 00e4 rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 00e6 rcr dx, 1 */
  CYC(5);
 L_00e8:
  DL = DH;  /* 00e8 mov dl, dh */
  DH = CL;  /* 00ea mov dh, cl */
  CL = CH;  /* 00ec mov cl, ch */
  CH = BL;  /* 00ee mov ch, bl */
  BL = BH;  /* 00f0 mov bl, bh */
  BH = AL;  /* 00f2 mov bh, al */
  AL = AH;  /* 00f4 mov al, ah */
  AH = 0;  /* 00f6 xor ah, ah */
  AX = op_shr16(AX, 1);  /* 00f8 shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 00fa rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 00fc rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 00fe rcr dx, 1 */
  AX = op_shr16(AX, 1);  /* 0100 shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 0102 rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 0104 rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 0106 rcr dx, 1 */
  CYC(17); goto L_018b;  /* 0108 jmp 0x18b */
 L_010b:
  /* 010b test ah, 0x40  -- folded into the jump below */
  CYC(2); if ((AH & 0x40) == 0) { POLL(); goto L_00e8; }  /* 010e je 0xe8 */
  SI = (uint16_t)(SI + 1);  /* 0110 inc si */
  CYC(2); POLL(); goto L_00e8;  /* 0111 jmp 0xe8 */
 L_018b:
  SI = (uint16_t)(SI << 1);  /* 018b shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 018d shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 018f shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 0191 shl si, 1 */
  /* 0193 cmp si, 0x7ff0  -- folded into the jump below */
  CYC(6); if (SI >= 0x7ff0) { goto L_01a4; }  /* 0197 jae 0x1a4 */
  AL = (uint8_t)(AL & 0xf);  /* 0199 and al, 0xf */
  AX = (uint16_t)(AX | SI);  /* 019b or ax, si */
  DI = (uint16_t)(DI & 0x8000);  /* 019d and di, 0x8000 */
  AX = op_or16(AX, DI);  /* 01a1 or ax, di */
  CYC(5); RETN();  /* 01a3 ret  */
 L_01a4:
  CYC(1); goto L_01a7;  /* 01a4 jmp 0x1a7 */
 L_01a7:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 01a7 or word ptr [0xc40], 0x28 */
  BX = 0;  /* 01ac xor bx, bx */
  CX = BX;  /* 01ae mov cx, bx */
  DX = BX;  /* 01b0 mov dx, bx */
  AX = op_dec16(AX);  /* 01b2 dec ax */
  CYC(6); if (ZF) { goto L_01df; }  /* 01b3 je 0x1df */
  AX = 0x7ff0;  /* 01b5 mov ax, 0x7ff0 */
  /* 01b8 cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_01df; }  /* 01bd je 0x1df */
  /* 01bf cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_01d9; }  /* 01c5 je 0x1d9 */
  /* 01c7 cmp word ptr [0xc44], 0x800  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0x800) { goto L_01d5; }  /* 01cd je 0x1d5 */
  DI = op_or16(DI, DI);  /* 01cf or di, di */
  CYC(2); if (SF) { goto L_01df; }  /* 01d1 js 0x1df */
  CYC(1); goto L_01d9;  /* 01d3 jmp 0x1d9 */
 L_01d5:
  DI = op_or16(DI, DI);  /* 01d5 or di, di */
  CYC(2); if (!SF) { goto L_01df; }  /* 01d7 jns 0x1df */
 L_01d9:
  AX = 0x7fef;  /* 01d9 mov ax, 0x7fef */
  BX = (uint16_t)(BX - 1);  /* 01dc dec bx */
  CX = (uint16_t)(CX - 1);  /* 01dd dec cx */
  DX = (uint16_t)(DX - 1);  /* 01de dec dx */
  CYC(4);
 L_01df:
  DI = (uint16_t)(DI & 0x8000);  /* 01df and di, 0x8000 */
  AX = op_or16(AX, DI);  /* 01e3 or ax, di */
  CYC(3); RETN();  /* 01e5 ret  */
}

void fn_0e60_005a(void) {
  FN_ENTER(0x0e60005au);
  SI = (uint16_t)(SI - 1);  /* 005a dec si */
  /* 005b test ah, 0x80  -- folded into the jump below */
  CYC(3); if ((AH & 0x80) == 0) { goto L_006c; }  /* 005e je 0x6c */
  AX = op_shr16(AX, 1);  /* 0060 shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 0062 rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 0064 rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 0066 rcr dx, 1 */
  DL = op_adc8(DL, 0x0);  /* 0068 adc dl, 0 */
  SI = (uint16_t)(SI + 1);  /* 006b inc si */
  CYC(6);
 L_006c:
  /* 006c cmp si, 0x7ff  -- folded into the jump below */
  CYC(2); if ((int16_t)SI < (int16_t)0x7ff) { goto L_0075; }  /* 0070 jl 0x75 */
  CYC(1); goto L_01a4;  /* 0072 jmp 0x1a4 */
 L_0075:
  op_sub16(SI, 0x0);  /* 0075 cmp si, 0 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_007e; }  /* 0078 jg 0x7e */
  SI = op_dec16(SI);  /* 007a dec si */
  CYC(2); CALL(fn_0e60_03c0, 0x007e);  /* 007b call 0x3c0 */
 L_007e:
  /* 007e test dh, 3  -- folded into the jump below */
  CYC(2); if ((DH & 0x3) != 0) { goto L_0087; }  /* 0081 jne 0x87 */
  DL = op_or8(DL, DL);  /* 0083 or dl, dl */
  CYC(2); if (ZF) { goto L_00e8; }  /* 0085 je 0xe8 */
 L_0087:
  SI = op_or16(SI, SI);  /* 0087 or si, si */
  CYC(2); if (!ZF) { goto L_0090; }  /* 0089 jne 0x90 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x10));  /* 008b or word ptr [0xc40], 0x10 */
  CYC(1);
 L_0090:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 0090 or word ptr [0xc40], 0x20 */
  /* 0095 cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_00bc; }  /* 009a je 0xbc */
  /* 009c cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_00e8; }  /* 00a2 je 0xe8 */
  /* 00a4 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) != 0x400) { goto L_00b4; }  /* 00aa jne 0xb4 */
  /* 00ac test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_00e8; }  /* 00b0 jns 0xe8 */
  CYC(1); goto L_00ca;  /* 00b2 jmp 0xca */
 L_00b4:
  /* 00b4 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) < 0) { goto L_00e8; }  /* 00b8 js 0xe8 */
  CYC(1); goto L_00ca;  /* 00ba jmp 0xca */
 L_00bc:
  /* 00bc test dh, 2  -- folded into the jump below */
  CYC(2); if ((DH & 0x2) == 0) { goto L_00e8; }  /* 00bf je 0xe8 */
  /* 00c1 test dh, 5  -- folded into the jump below */
  CYC(2); if ((DH & 0x5) != 0) { goto L_00ca; }  /* 00c4 jne 0xca */
  DL = op_or8(DL, DL);  /* 00c6 or dl, dl */
  CYC(2); if (ZF) { goto L_00e8; }  /* 00c8 je 0xe8 */
 L_00ca:
  DH = op_add8(DH, 0x4);  /* 00ca add dh, 4 */
  CX = op_adc16(CX, 0x0);  /* 00cd adc cx, 0 */
  BX = op_adc16(BX, 0x0);  /* 00d0 adc bx, 0 */
  AX = op_adc16(AX, 0x0);  /* 00d3 adc ax, 0 */
  SI = op_or16(SI, SI);  /* 00d6 or si, si */
  CYC(6); if (ZF) { goto L_010b; }  /* 00d8 je 0x10b */
  /* 00da test ah, 0x80  -- folded into the jump below */
  CYC(2); if ((AH & 0x80) == 0) { goto L_00e8; }  /* 00dd je 0xe8 */
  SI = (uint16_t)(SI + 1);  /* 00df inc si */
  AX = op_shr16(AX, 1);  /* 00e0 shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 00e2 rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 00e4 rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 00e6 rcr dx, 1 */
  CYC(5);
 L_00e8:
  DL = DH;  /* 00e8 mov dl, dh */
  DH = CL;  /* 00ea mov dh, cl */
  CL = CH;  /* 00ec mov cl, ch */
  CH = BL;  /* 00ee mov ch, bl */
  BL = BH;  /* 00f0 mov bl, bh */
  BH = AL;  /* 00f2 mov bh, al */
  AL = AH;  /* 00f4 mov al, ah */
  AH = 0;  /* 00f6 xor ah, ah */
  AX = op_shr16(AX, 1);  /* 00f8 shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 00fa rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 00fc rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 00fe rcr dx, 1 */
  AX = op_shr16(AX, 1);  /* 0100 shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 0102 rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 0104 rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 0106 rcr dx, 1 */
  CYC(17); goto L_018b;  /* 0108 jmp 0x18b */
 L_010b:
  /* 010b test ah, 0x40  -- folded into the jump below */
  CYC(2); if ((AH & 0x40) == 0) { POLL(); goto L_00e8; }  /* 010e je 0xe8 */
  SI = (uint16_t)(SI + 1);  /* 0110 inc si */
  CYC(2); POLL(); goto L_00e8;  /* 0111 jmp 0xe8 */
 L_018b:
  SI = (uint16_t)(SI << 1);  /* 018b shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 018d shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 018f shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 0191 shl si, 1 */
  /* 0193 cmp si, 0x7ff0  -- folded into the jump below */
  CYC(6); if (SI >= 0x7ff0) { goto L_01a4; }  /* 0197 jae 0x1a4 */
  AL = (uint8_t)(AL & 0xf);  /* 0199 and al, 0xf */
  AX = (uint16_t)(AX | SI);  /* 019b or ax, si */
  DI = (uint16_t)(DI & 0x8000);  /* 019d and di, 0x8000 */
  AX = op_or16(AX, DI);  /* 01a1 or ax, di */
  CYC(5); RETN();  /* 01a3 ret  */
 L_01a4:
  CYC(1); goto L_01a7;  /* 01a4 jmp 0x1a7 */
 L_01a7:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 01a7 or word ptr [0xc40], 0x28 */
  BX = 0;  /* 01ac xor bx, bx */
  CX = BX;  /* 01ae mov cx, bx */
  DX = BX;  /* 01b0 mov dx, bx */
  AX = op_dec16(AX);  /* 01b2 dec ax */
  CYC(6); if (ZF) { goto L_01df; }  /* 01b3 je 0x1df */
  AX = 0x7ff0;  /* 01b5 mov ax, 0x7ff0 */
  /* 01b8 cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_01df; }  /* 01bd je 0x1df */
  /* 01bf cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_01d9; }  /* 01c5 je 0x1d9 */
  /* 01c7 cmp word ptr [0xc44], 0x800  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0x800) { goto L_01d5; }  /* 01cd je 0x1d5 */
  DI = op_or16(DI, DI);  /* 01cf or di, di */
  CYC(2); if (SF) { goto L_01df; }  /* 01d1 js 0x1df */
  CYC(1); goto L_01d9;  /* 01d3 jmp 0x1d9 */
 L_01d5:
  DI = op_or16(DI, DI);  /* 01d5 or di, di */
  CYC(2); if (!SF) { goto L_01df; }  /* 01d7 jns 0x1df */
 L_01d9:
  AX = 0x7fef;  /* 01d9 mov ax, 0x7fef */
  BX = (uint16_t)(BX - 1);  /* 01dc dec bx */
  CX = (uint16_t)(CX - 1);  /* 01dd dec cx */
  DX = (uint16_t)(DX - 1);  /* 01de dec dx */
  CYC(4);
 L_01df:
  DI = (uint16_t)(DI & 0x8000);  /* 01df and di, 0x8000 */
  AX = op_or16(AX, DI);  /* 01e3 or ax, di */
  CYC(3); RETN();  /* 01e5 ret  */
}

void fn_0e60_0113(void) {
  FN_ENTER(0x0e600113u);
  goto L_0113;
 L_007e:
  /* 007e test dh, 3  -- folded into the jump below */
  CYC(2); if ((DH & 0x3) != 0) { goto L_0087; }  /* 0081 jne 0x87 */
  DL = op_or8(DL, DL);  /* 0083 or dl, dl */
  CYC(2); if (ZF) { goto L_00e8; }  /* 0085 je 0xe8 */
 L_0087:
  SI = op_or16(SI, SI);  /* 0087 or si, si */
  CYC(2); if (!ZF) { goto L_0090; }  /* 0089 jne 0x90 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x10));  /* 008b or word ptr [0xc40], 0x10 */
  CYC(1);
 L_0090:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 0090 or word ptr [0xc40], 0x20 */
  /* 0095 cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_00bc; }  /* 009a je 0xbc */
  /* 009c cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_00e8; }  /* 00a2 je 0xe8 */
  /* 00a4 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) != 0x400) { goto L_00b4; }  /* 00aa jne 0xb4 */
  /* 00ac test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_00e8; }  /* 00b0 jns 0xe8 */
  CYC(1); goto L_00ca;  /* 00b2 jmp 0xca */
 L_00b4:
  /* 00b4 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) < 0) { goto L_00e8; }  /* 00b8 js 0xe8 */
  CYC(1); goto L_00ca;  /* 00ba jmp 0xca */
 L_00bc:
  /* 00bc test dh, 2  -- folded into the jump below */
  CYC(2); if ((DH & 0x2) == 0) { goto L_00e8; }  /* 00bf je 0xe8 */
  /* 00c1 test dh, 5  -- folded into the jump below */
  CYC(2); if ((DH & 0x5) != 0) { goto L_00ca; }  /* 00c4 jne 0xca */
  DL = op_or8(DL, DL);  /* 00c6 or dl, dl */
  CYC(2); if (ZF) { goto L_00e8; }  /* 00c8 je 0xe8 */
 L_00ca:
  DH = op_add8(DH, 0x4);  /* 00ca add dh, 4 */
  CX = op_adc16(CX, 0x0);  /* 00cd adc cx, 0 */
  BX = op_adc16(BX, 0x0);  /* 00d0 adc bx, 0 */
  AX = op_adc16(AX, 0x0);  /* 00d3 adc ax, 0 */
  SI = op_or16(SI, SI);  /* 00d6 or si, si */
  CYC(6); if (ZF) { goto L_010b; }  /* 00d8 je 0x10b */
  /* 00da test ah, 0x80  -- folded into the jump below */
  CYC(2); if ((AH & 0x80) == 0) { goto L_00e8; }  /* 00dd je 0xe8 */
  SI = (uint16_t)(SI + 1);  /* 00df inc si */
  AX = op_shr16(AX, 1);  /* 00e0 shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 00e2 rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 00e4 rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 00e6 rcr dx, 1 */
  CYC(5);
 L_00e8:
  DL = DH;  /* 00e8 mov dl, dh */
  DH = CL;  /* 00ea mov dh, cl */
  CL = CH;  /* 00ec mov cl, ch */
  CH = BL;  /* 00ee mov ch, bl */
  BL = BH;  /* 00f0 mov bl, bh */
  BH = AL;  /* 00f2 mov bh, al */
  AL = AH;  /* 00f4 mov al, ah */
  AH = 0;  /* 00f6 xor ah, ah */
  AX = op_shr16(AX, 1);  /* 00f8 shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 00fa rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 00fc rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 00fe rcr dx, 1 */
  AX = op_shr16(AX, 1);  /* 0100 shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 0102 rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 0104 rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 0106 rcr dx, 1 */
  CYC(17); goto L_018b;  /* 0108 jmp 0x18b */
 L_010b:
  /* 010b test ah, 0x40  -- folded into the jump below */
  CYC(2); if ((AH & 0x40) == 0) { POLL(); goto L_00e8; }  /* 010e je 0xe8 */
  SI = (uint16_t)(SI + 1);  /* 0110 inc si */
  CYC(2); POLL(); goto L_00e8;  /* 0111 jmp 0xe8 */
 L_0113:
  SI = (uint16_t)(SI - 0xb);  /* 0113 sub si, 0xb */
  CYC(1);
 L_0116:
  /* 0116 test ax, 0xffe0  -- folded into the jump below */
  CYC(2); if ((AX & 0xffe0) == 0) { goto L_012b; }  /* 0119 je 0x12b */
 L_011b:
  AX = op_shr16(AX, 1);  /* 011b shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 011d rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 011f rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 0121 rcr dx, 1 */
  SI = (uint16_t)(SI + 1);  /* 0123 inc si */
  CYC(6); if (!CF) { POLL(); goto L_0116; }  /* 0124 jae 0x116 */
  /* 0126 test ax, 0xffe0  -- folded into the jump below */
  CYC(2); if ((AX & 0xffe0) != 0) { POLL(); goto L_011b; }  /* 0129 jne 0x11b */
 L_012b:
  AL = op_or8(AL, AL);  /* 012b or al, al */
  CYC(2); if (!ZF) { goto L_0150; }  /* 012d jne 0x150 */
  BX = op_or16(BX, BX);  /* 012f or bx, bx */
  CYC(2); if (!ZF) { goto L_0154; }  /* 0131 jne 0x154 */
  { uint16_t t_ = DX; DX = BX; BX = t_; }  /* 0133 xchg dx, bx */
  { uint16_t t_ = CX; CX = BX; BX = t_; }  /* 0135 xchg cx, bx */
  SI = (uint16_t)(SI - 0x10);  /* 0137 sub si, 0x10 */
  BX = op_or16(BX, BX);  /* 013a or bx, bx */
  CYC(5); if (!ZF) { goto L_0154; }  /* 013c jne 0x154 */
  { uint16_t t_ = CX; CX = BX; BX = t_; }  /* 013e xchg cx, bx */
  SI = (uint16_t)(SI - 0x10);  /* 0140 sub si, 0x10 */
  BX = op_or16(BX, BX);  /* 0143 or bx, bx */
  CYC(4); if (ZF) { goto L_01a3; }  /* 0145 je 0x1a3 */
  BH = op_or8(BH, BH);  /* 0147 or bh, bh */
  CYC(2); if (!ZF) { goto L_0154; }  /* 0149 jne 0x154 */
  { uint8_t t_ = BL; BL = BH; BH = t_; }  /* 014b xchg bl, bh */
  SI = (uint16_t)(SI - 0x8);  /* 014d sub si, 8 */
  CYC(2);
 L_0150:
  /* 0150 test al, 0x10  -- folded into the jump below */
  CYC(2); if ((AL & 0x10) != 0) { goto L_015f; }  /* 0152 jne 0x15f */
 L_0154:
  DX = op_shl16(DX, 1);  /* 0154 shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 0156 rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 0158 rcl bx, 1 */
  AL = op_rcl8(AL, 1);  /* 015a rcl al, 1 */
  SI = (uint16_t)(SI - 1);  /* 015c dec si */
  CYC(6); POLL(); goto L_0150;  /* 015d jmp 0x150 */
 L_015f:
  /* 015f cmp si, 0  -- folded into the jump below */
  CYC(2); if ((int16_t)SI >= (int16_t)0x0) { goto L_018b; }  /* 0162 jge 0x18b */
  AH = AL;  /* 0164 mov ah, al */
  AL = BH;  /* 0166 mov al, bh */
  BH = BL;  /* 0168 mov bh, bl */
  BL = CH;  /* 016a mov bl, ch */
  CH = CL;  /* 016c mov ch, cl */
  CL = DH;  /* 016e mov cl, dh */
  DH = DL;  /* 0170 mov dh, dl */
  DL = 0;  /* 0172 xor dl, dl */
  DX = op_shl16(DX, 1);  /* 0174 shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 0176 rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 0178 rcl bx, 1 */
  AX = op_rcl16(AX, 1);  /* 017a rcl ax, 1 */
  DX = op_shl16(DX, 1);  /* 017c shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 017e rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 0180 rcl bx, 1 */
  AX = op_rcl16(AX, 1);  /* 0182 rcl ax, 1 */
  SI = op_dec16(SI);  /* 0184 dec si */
  CYC(18); CALL(fn_0e60_03c0, 0x0188);  /* 0185 call 0x3c0 */
  CYC(1); POLL(); goto L_007e;  /* 0188 jmp 0x7e */
 L_018b:
  SI = (uint16_t)(SI << 1);  /* 018b shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 018d shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 018f shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 0191 shl si, 1 */
  /* 0193 cmp si, 0x7ff0  -- folded into the jump below */
  CYC(6); if (SI >= 0x7ff0) { goto L_01a4; }  /* 0197 jae 0x1a4 */
  AL = (uint8_t)(AL & 0xf);  /* 0199 and al, 0xf */
  AX = (uint16_t)(AX | SI);  /* 019b or ax, si */
  DI = (uint16_t)(DI & 0x8000);  /* 019d and di, 0x8000 */
  AX = op_or16(AX, DI);  /* 01a1 or ax, di */
  CYC(4);
 L_01a3:
  CYC(1); RETN();  /* 01a3 ret  */
 L_01a4:
  CYC(1); goto L_01a7;  /* 01a4 jmp 0x1a7 */
 L_01a7:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 01a7 or word ptr [0xc40], 0x28 */
  BX = 0;  /* 01ac xor bx, bx */
  CX = BX;  /* 01ae mov cx, bx */
  DX = BX;  /* 01b0 mov dx, bx */
  AX = op_dec16(AX);  /* 01b2 dec ax */
  CYC(6); if (ZF) { goto L_01df; }  /* 01b3 je 0x1df */
  AX = 0x7ff0;  /* 01b5 mov ax, 0x7ff0 */
  /* 01b8 cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_01df; }  /* 01bd je 0x1df */
  /* 01bf cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_01d9; }  /* 01c5 je 0x1d9 */
  /* 01c7 cmp word ptr [0xc44], 0x800  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0x800) { goto L_01d5; }  /* 01cd je 0x1d5 */
  DI = op_or16(DI, DI);  /* 01cf or di, di */
  CYC(2); if (SF) { goto L_01df; }  /* 01d1 js 0x1df */
  CYC(1); goto L_01d9;  /* 01d3 jmp 0x1d9 */
 L_01d5:
  DI = op_or16(DI, DI);  /* 01d5 or di, di */
  CYC(2); if (!SF) { goto L_01df; }  /* 01d7 jns 0x1df */
 L_01d9:
  AX = 0x7fef;  /* 01d9 mov ax, 0x7fef */
  BX = (uint16_t)(BX - 1);  /* 01dc dec bx */
  CX = (uint16_t)(CX - 1);  /* 01dd dec cx */
  DX = (uint16_t)(DX - 1);  /* 01de dec dx */
  CYC(4);
 L_01df:
  DI = (uint16_t)(DI & 0x8000);  /* 01df and di, 0x8000 */
  AX = op_or16(AX, DI);  /* 01e3 or ax, di */
  CYC(3); RETN();  /* 01e5 ret  */
}

void fn_0e60_01a6(void) {
  FN_ENTER(0x0e6001a6u);
  ;  /* 01a6 nop  */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 01a7 or word ptr [0xc40], 0x28 */
  BX = 0;  /* 01ac xor bx, bx */
  CX = BX;  /* 01ae mov cx, bx */
  DX = BX;  /* 01b0 mov dx, bx */
  AX = op_dec16(AX);  /* 01b2 dec ax */
  CYC(7); if (ZF) { goto L_01df; }  /* 01b3 je 0x1df */
  AX = 0x7ff0;  /* 01b5 mov ax, 0x7ff0 */
  /* 01b8 cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_01df; }  /* 01bd je 0x1df */
  /* 01bf cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_01d9; }  /* 01c5 je 0x1d9 */
  /* 01c7 cmp word ptr [0xc44], 0x800  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0x800) { goto L_01d5; }  /* 01cd je 0x1d5 */
  DI = op_or16(DI, DI);  /* 01cf or di, di */
  CYC(2); if (SF) { goto L_01df; }  /* 01d1 js 0x1df */
  CYC(1); goto L_01d9;  /* 01d3 jmp 0x1d9 */
 L_01d5:
  DI = op_or16(DI, DI);  /* 01d5 or di, di */
  CYC(2); if (!SF) { goto L_01df; }  /* 01d7 jns 0x1df */
 L_01d9:
  AX = 0x7fef;  /* 01d9 mov ax, 0x7fef */
  BX = (uint16_t)(BX - 1);  /* 01dc dec bx */
  CX = (uint16_t)(CX - 1);  /* 01dd dec cx */
  DX = (uint16_t)(DX - 1);  /* 01de dec dx */
  CYC(4);
 L_01df:
  DI = (uint16_t)(DI & 0x8000);  /* 01df and di, 0x8000 */
  AX = op_or16(AX, DI);  /* 01e3 or ax, di */
  CYC(3); RETN();  /* 01e5 ret  */
}

void fn_0e60_01a7(void) {
  FN_ENTER(0x0e6001a7u);
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 01a7 or word ptr [0xc40], 0x28 */
  BX = 0;  /* 01ac xor bx, bx */
  CX = BX;  /* 01ae mov cx, bx */
  DX = BX;  /* 01b0 mov dx, bx */
  AX = op_dec16(AX);  /* 01b2 dec ax */
  CYC(6); if (ZF) { goto L_01df; }  /* 01b3 je 0x1df */
  AX = 0x7ff0;  /* 01b5 mov ax, 0x7ff0 */
  /* 01b8 cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_01df; }  /* 01bd je 0x1df */
  /* 01bf cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_01d9; }  /* 01c5 je 0x1d9 */
  /* 01c7 cmp word ptr [0xc44], 0x800  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0x800) { goto L_01d5; }  /* 01cd je 0x1d5 */
  DI = op_or16(DI, DI);  /* 01cf or di, di */
  CYC(2); if (SF) { goto L_01df; }  /* 01d1 js 0x1df */
  CYC(1); goto L_01d9;  /* 01d3 jmp 0x1d9 */
 L_01d5:
  DI = op_or16(DI, DI);  /* 01d5 or di, di */
  CYC(2); if (!SF) { goto L_01df; }  /* 01d7 jns 0x1df */
 L_01d9:
  AX = 0x7fef;  /* 01d9 mov ax, 0x7fef */
  BX = (uint16_t)(BX - 1);  /* 01dc dec bx */
  CX = (uint16_t)(CX - 1);  /* 01dd dec cx */
  DX = (uint16_t)(DX - 1);  /* 01de dec dx */
  CYC(4);
 L_01df:
  DI = (uint16_t)(DI & 0x8000);  /* 01df and di, 0x8000 */
  AX = op_or16(AX, DI);  /* 01e3 or ax, di */
  CYC(3); RETN();  /* 01e5 ret  */
}

void fn_0e60_01e6(void) {
  FN_ENTER(0x0e6001e6u);
  SI = 0;  /* 01e6 xor si, si */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 01e8 mov di, word ptr [bp + 6] */
  /* 01eb test di, 0x7fff  -- folded into the jump below */
  CYC(4); if ((DI & 0x7fff) == 0) { goto L_0221; }  /* 01ef je 0x221 */
  DI = (uint16_t)(DI & 0x7ff0);  /* 01f1 and di, 0x7ff0 */
  /* 01f5 cmp di, 0x7ff0  -- folded into the jump below */
  CYC(3); if (DI != 0x7ff0) { goto L_022f; }  /* 01f9 jne 0x22f */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 01fb mov di, word ptr [bp + 6] */
  /* 01fe test di, 8  -- folded into the jump below */
  CYC(3); if ((DI & 0x8) == 0) { goto L_0209; }  /* 0202 je 0x209 */
  SI = 0x8;  /* 0204 mov si, 8 */
  CYC(2); goto L_022f;  /* 0207 jmp 0x22f */
 L_0209:
  DI = (uint16_t)(DI & 0xf);  /* 0209 and di, 0xf */
  DI = (uint16_t)(DI | RD16(SS,(uint16_t)(BP + 0x4)));  /* 020c or di, word ptr [bp + 4] */
  DI = (uint16_t)(DI | RD16(SS,(uint16_t)(BP + 0x2)));  /* 020f or di, word ptr [bp + 2] */
  DI = op_or16(DI, RD16(SS,BP));  /* 0212 or di, word ptr [bp] */
  CYC(5); if (ZF) { goto L_021c; }  /* 0215 je 0x21c */
  SI = 0x6;  /* 0217 mov si, 6 */
  CYC(2); goto L_022f;  /* 021a jmp 0x22f */
 L_021c:
  SI = 0x4;  /* 021c mov si, 4 */
  CYC(2); goto L_022f;  /* 021f jmp 0x22f */
 L_0221:
  DI = RD16(SS,(uint16_t)(BP + 0x4));  /* 0221 mov di, word ptr [bp + 4] */
  DI = (uint16_t)(DI | RD16(SS,(uint16_t)(BP + 0x2)));  /* 0224 or di, word ptr [bp + 2] */
  DI = op_or16(DI, RD16(SS,BP));  /* 0227 or di, word ptr [bp] */
  CYC(4); if (!ZF) { goto L_022f; }  /* 022a jne 0x22f */
  SI = 0x2;  /* 022c mov si, 2 */
  CYC(1);
 L_022f:
  /* 022f test ax, 0x7fff  -- folded into the jump below */
  CYC(2); if ((AX & 0x7fff) == 0) { goto L_025f; }  /* 0232 je 0x25f */
  DI = AX;  /* 0234 mov di, ax */
  DI = (uint16_t)(DI & 0x7ff0);  /* 0236 and di, 0x7ff0 */
  op_sub16(DI, 0x7ff0);  /* 023a cmp di, 0x7ff0 */
  CYC(4); if (!ZF) { goto L_026a; }  /* 023e jne 0x26a */
  DI = AX;  /* 0240 mov di, ax */
  /* 0242 test di, 8  -- folded into the jump below */
  CYC(3); if ((DI & 0x8) == 0) { goto L_024c; }  /* 0246 je 0x24c */
  SI = op_add16(SI, 0x28);  /* 0248 add si, 0x28 */
  CYC(2); RETN();  /* 024b ret  */
 L_024c:
  DI = (uint16_t)(DI & 0xf);  /* 024c and di, 0xf */
  DI = (uint16_t)(DI | BX);  /* 024f or di, bx */
  DI = (uint16_t)(DI | CX);  /* 0251 or di, cx */
  DI = op_or16(DI, DX);  /* 0253 or di, dx */
  CYC(5); if (ZF) { goto L_025b; }  /* 0255 je 0x25b */
  SI = op_add16(SI, 0x1e);  /* 0257 add si, 0x1e */
  CYC(2); RETN();  /* 025a ret  */
 L_025b:
  SI = op_add16(SI, 0x14);  /* 025b add si, 0x14 */
  CYC(2); RETN();  /* 025e ret  */
 L_025f:
  DI = BX;  /* 025f mov di, bx */
  DI = (uint16_t)(DI | CX);  /* 0261 or di, cx */
  DI = op_or16(DI, DX);  /* 0263 or di, dx */
  CYC(4); if (!ZF) { goto L_026a; }  /* 0265 jne 0x26a */
  SI = op_add16(SI, 0xa);  /* 0267 add si, 0xa */
  CYC(1);
 L_026a:
  CYC(1); RETN();  /* 026a ret  */
}

void fn_0e60_026b(void) {
  FN_ENTER(0x0e60026bu);
  SI = 0;  /* 026b xor si, si */
  /* 026d test ax, 0x7fff  -- folded into the jump below */
  CYC(3); if ((AX & 0x7fff) == 0) { goto L_029d; }  /* 0270 je 0x29d */
  DI = AX;  /* 0272 mov di, ax */
  DI = (uint16_t)(DI & 0x7ff0);  /* 0274 and di, 0x7ff0 */
  op_sub16(DI, 0x7ff0);  /* 0278 cmp di, 0x7ff0 */
  CYC(4); if (!ZF) { goto L_02a8; }  /* 027c jne 0x2a8 */
  DI = AX;  /* 027e mov di, ax */
  op_and16(DI, 0x8);  /* 0280 test di, 8 */
  CYC(3); if (ZF) { goto L_028a; }  /* 0284 je 0x28a */
  SI = 0x4;  /* 0286 mov si, 4 */
  CYC(2); RETN();  /* 0289 ret  */
 L_028a:
  DI = (uint16_t)(DI & 0xf);  /* 028a and di, 0xf */
  DI = (uint16_t)(DI | BX);  /* 028d or di, bx */
  DI = (uint16_t)(DI | CX);  /* 028f or di, cx */
  DI = op_or16(DI, DX);  /* 0291 or di, dx */
  CYC(5); if (ZF) { goto L_0299; }  /* 0293 je 0x299 */
  SI = 0x3;  /* 0295 mov si, 3 */
  CYC(2); RETN();  /* 0298 ret  */
 L_0299:
  SI = 0x2;  /* 0299 mov si, 2 */
  CYC(2); RETN();  /* 029c ret  */
 L_029d:
  DI = BX;  /* 029d mov di, bx */
  DI = (uint16_t)(DI | CX);  /* 029f or di, cx */
  DI = op_or16(DI, DX);  /* 02a1 or di, dx */
  CYC(4); if (!ZF) { goto L_02a8; }  /* 02a3 jne 0x2a8 */
  SI = 0x1;  /* 02a5 mov si, 1 */
  CYC(1);
 L_02a8:
  CYC(1); RETN();  /* 02a8 ret  */
}

void fn_0e60_02a9(void) {
  FN_ENTER(0x0e6002a9u);
  DI = AX;  /* 02a9 mov di, ax */
  DI = (uint16_t)(DI & 0xf);  /* 02ab and di, 0xf */
  DI = (uint16_t)(DI | BX);  /* 02ae or di, bx */
  DI = (uint16_t)(DI | CX);  /* 02b0 or di, cx */
  DI = op_or16(DI, DX);  /* 02b2 or di, dx */
  CYC(6); RETN();  /* 02b4 ret  */
}

void fn_0e60_02b5(void) {
  FN_ENTER(0x0e6002b5u);
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 02b5 mov di, word ptr [bp + 0xc] */
  DI = (uint16_t)(DI & 0xf);  /* 02b8 and di, 0xf */
  DI = (uint16_t)(DI | RD16(SS,(uint16_t)(BP + 0xa)));  /* 02bb or di, word ptr [bp + 0xa] */
  DI = (uint16_t)(DI | RD16(SS,(uint16_t)(BP + 0x8)));  /* 02be or di, word ptr [bp + 8] */
  DI = op_or16(DI, RD16(SS,(uint16_t)(BP + 0x6)));  /* 02c1 or di, word ptr [bp + 6] */
  CYC(6); RETN();  /* 02c4 ret  */
}

void fn_0e60_02c5(void) {
  FN_ENTER(0x0e6002c5u);
  ;  /* 02c5 nop  */
  PUSH(AX);  /* 02c6 push ax */
  AX = (uint16_t)(AX << 1);  /* 02c7 shl ax, 1 */
  AX = (uint16_t)(AX | DX);  /* 02c9 or ax, dx */
  AX = (uint16_t)(AX | CX);  /* 02cb or ax, cx */
  AX = op_or16(AX, BX);  /* 02cd or ax, bx */
  AX = POP();  /* 02cf pop ax */
  CYC(8); RETF();  /* 02d0 retf  */
}

void fn_0e60_02d1(void) {
  FN_ENTER(0x0e6002d1u);
  ;  /* 02d1 nop  */
  CF = 1;  /* 02d2 stc  */
  CYC(3); goto L_02d7;  /* 02d3 jmp 0x2d7 */
 L_02d7:
  PUSH(SI);  /* 02d7 push si */
  SI = op_sbb16(SI, SI);  /* 02d8 sbb si, si */
  PUSH(DI);  /* 02da push di */
  PUSH(AX);  /* 02db push ax */
  DI = AX;  /* 02dc mov di, ax */
  DI = op_and16(DI, 0x7ff0);  /* 02de and di, 0x7ff0 */
  CYC(7); if (ZF) { goto L_030d; }  /* 02e2 je 0x30d */
  op_sub16(DI, 0x7ff0);  /* 02e4 cmp di, 0x7ff0 */
  CYC(2); if (ZF) { goto L_0314; }  /* 02e8 je 0x314 */
 L_02ea:
  AX = op_or16(AX, AX);  /* 02ea or ax, ax */
  CYC(2); if (ZF) { goto L_02f9; }  /* 02ec je 0x2f9 */
  AH = 0x0;  /* 02ee mov ah, 0 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_02f4; }  /* 02f0 jg 0x2f4 */
  AH = 0x81;  /* 02f2 mov ah, 0x81 */
  CYC(1);
 L_02f4:
  set_flags((get_flags() & 0xFF00) | AH);  /* 02f4 sahf  */
  AX = POP();  /* 02f5 pop ax */
  DI = POP();  /* 02f6 pop di */
  SI = POP();  /* 02f7 pop si */
  CYC(5); RETF();  /* 02f8 retf  */
 L_02f9:
  AX = (uint16_t)(AX | BX);  /* 02f9 or ax, bx */
  AX = (uint16_t)(AX | CX);  /* 02fb or ax, cx */
  AX = op_or16(AX, DX);  /* 02fd or ax, dx */
  CYC(4); if (!ZF) { goto L_0305; }  /* 02ff jne 0x305 */
 L_0301:
  AH = 0x40;  /* 0301 mov ah, 0x40 */
  CYC(2); POLL(); goto L_02f4;  /* 0303 jmp 0x2f4 */
 L_0305:
  AH = 0x0;  /* 0305 mov ah, 0 */
  CYC(2); if ((!CF&&!ZF)) { POLL(); goto L_02f4; }  /* 0307 ja 0x2f4 */
  AH = 0x81;  /* 0309 mov ah, 0x81 */
  CYC(2); POLL(); goto L_02f4;  /* 030b jmp 0x2f4 */
 L_030d:
  CYC(1); CALL(fn_0e60_02a9, 0x0310);  /* 030d call 0x2a9 */
  CYC(1); if (!ZF) { POLL(); goto L_02ea; }  /* 0310 jne 0x2ea */
  CYC(1); POLL(); goto L_0301;  /* 0312 jmp 0x301 */
 L_0314:
  CYC(1); CALL(fn_0e60_02a9, 0x0317);  /* 0314 call 0x2a9 */
  CYC(1); if (ZF) { POLL(); goto L_02ea; }  /* 0317 je 0x2ea */
  AH = 0x45;  /* 0319 mov ah, 0x45 */
  SI = (uint16_t)(SI & 0x1);  /* 031b and si, 1 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), SI));  /* 031e or word ptr [0xc40], si */
  CYC(4); POLL(); goto L_02f4;  /* 0322 jmp 0x2f4 */
}

void fn_0e60_02d2(void) {
  FN_ENTER(0x0e6002d2u);
  CF = 1;  /* 02d2 stc  */
  CYC(2); goto L_02d7;  /* 02d3 jmp 0x2d7 */
 L_02d7:
  PUSH(SI);  /* 02d7 push si */
  SI = op_sbb16(SI, SI);  /* 02d8 sbb si, si */
  PUSH(DI);  /* 02da push di */
  PUSH(AX);  /* 02db push ax */
  DI = AX;  /* 02dc mov di, ax */
  DI = op_and16(DI, 0x7ff0);  /* 02de and di, 0x7ff0 */
  CYC(7); if (ZF) { goto L_030d; }  /* 02e2 je 0x30d */
  op_sub16(DI, 0x7ff0);  /* 02e4 cmp di, 0x7ff0 */
  CYC(2); if (ZF) { goto L_0314; }  /* 02e8 je 0x314 */
 L_02ea:
  AX = op_or16(AX, AX);  /* 02ea or ax, ax */
  CYC(2); if (ZF) { goto L_02f9; }  /* 02ec je 0x2f9 */
  AH = 0x0;  /* 02ee mov ah, 0 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_02f4; }  /* 02f0 jg 0x2f4 */
  AH = 0x81;  /* 02f2 mov ah, 0x81 */
  CYC(1);
 L_02f4:
  set_flags((get_flags() & 0xFF00) | AH);  /* 02f4 sahf  */
  AX = POP();  /* 02f5 pop ax */
  DI = POP();  /* 02f6 pop di */
  SI = POP();  /* 02f7 pop si */
  CYC(5); RETF();  /* 02f8 retf  */
 L_02f9:
  AX = (uint16_t)(AX | BX);  /* 02f9 or ax, bx */
  AX = (uint16_t)(AX | CX);  /* 02fb or ax, cx */
  AX = op_or16(AX, DX);  /* 02fd or ax, dx */
  CYC(4); if (!ZF) { goto L_0305; }  /* 02ff jne 0x305 */
 L_0301:
  AH = 0x40;  /* 0301 mov ah, 0x40 */
  CYC(2); POLL(); goto L_02f4;  /* 0303 jmp 0x2f4 */
 L_0305:
  AH = 0x0;  /* 0305 mov ah, 0 */
  CYC(2); if ((!CF&&!ZF)) { POLL(); goto L_02f4; }  /* 0307 ja 0x2f4 */
  AH = 0x81;  /* 0309 mov ah, 0x81 */
  CYC(2); POLL(); goto L_02f4;  /* 030b jmp 0x2f4 */
 L_030d:
  CYC(1); CALL(fn_0e60_02a9, 0x0310);  /* 030d call 0x2a9 */
  CYC(1); if (!ZF) { POLL(); goto L_02ea; }  /* 0310 jne 0x2ea */
  CYC(1); POLL(); goto L_0301;  /* 0312 jmp 0x301 */
 L_0314:
  CYC(1); CALL(fn_0e60_02a9, 0x0317);  /* 0314 call 0x2a9 */
  CYC(1); if (ZF) { POLL(); goto L_02ea; }  /* 0317 je 0x2ea */
  AH = 0x45;  /* 0319 mov ah, 0x45 */
  SI = (uint16_t)(SI & 0x1);  /* 031b and si, 1 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), SI));  /* 031e or word ptr [0xc40], si */
  CYC(4); POLL(); goto L_02f4;  /* 0322 jmp 0x2f4 */
}

void fn_0e60_02d5(void) {
  FN_ENTER(0x0e6002d5u);
  ;  /* 02d5 nop  */
  CF = 0;  /* 02d6 clc  */
  PUSH(SI);  /* 02d7 push si */
  SI = op_sbb16(SI, SI);  /* 02d8 sbb si, si */
  PUSH(DI);  /* 02da push di */
  PUSH(AX);  /* 02db push ax */
  DI = AX;  /* 02dc mov di, ax */
  DI = op_and16(DI, 0x7ff0);  /* 02de and di, 0x7ff0 */
  CYC(9); if (ZF) { goto L_030d; }  /* 02e2 je 0x30d */
  op_sub16(DI, 0x7ff0);  /* 02e4 cmp di, 0x7ff0 */
  CYC(2); if (ZF) { goto L_0314; }  /* 02e8 je 0x314 */
 L_02ea:
  AX = op_or16(AX, AX);  /* 02ea or ax, ax */
  CYC(2); if (ZF) { goto L_02f9; }  /* 02ec je 0x2f9 */
  AH = 0x0;  /* 02ee mov ah, 0 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_02f4; }  /* 02f0 jg 0x2f4 */
  AH = 0x81;  /* 02f2 mov ah, 0x81 */
  CYC(1);
 L_02f4:
  set_flags((get_flags() & 0xFF00) | AH);  /* 02f4 sahf  */
  AX = POP();  /* 02f5 pop ax */
  DI = POP();  /* 02f6 pop di */
  SI = POP();  /* 02f7 pop si */
  CYC(5); RETF();  /* 02f8 retf  */
 L_02f9:
  AX = (uint16_t)(AX | BX);  /* 02f9 or ax, bx */
  AX = (uint16_t)(AX | CX);  /* 02fb or ax, cx */
  AX = op_or16(AX, DX);  /* 02fd or ax, dx */
  CYC(4); if (!ZF) { goto L_0305; }  /* 02ff jne 0x305 */
 L_0301:
  AH = 0x40;  /* 0301 mov ah, 0x40 */
  CYC(2); POLL(); goto L_02f4;  /* 0303 jmp 0x2f4 */
 L_0305:
  AH = 0x0;  /* 0305 mov ah, 0 */
  CYC(2); if ((!CF&&!ZF)) { POLL(); goto L_02f4; }  /* 0307 ja 0x2f4 */
  AH = 0x81;  /* 0309 mov ah, 0x81 */
  CYC(2); POLL(); goto L_02f4;  /* 030b jmp 0x2f4 */
 L_030d:
  CYC(1); CALL(fn_0e60_02a9, 0x0310);  /* 030d call 0x2a9 */
  CYC(1); if (!ZF) { POLL(); goto L_02ea; }  /* 0310 jne 0x2ea */
  CYC(1); POLL(); goto L_0301;  /* 0312 jmp 0x301 */
 L_0314:
  CYC(1); CALL(fn_0e60_02a9, 0x0317);  /* 0314 call 0x2a9 */
  CYC(1); if (ZF) { POLL(); goto L_02ea; }  /* 0317 je 0x2ea */
  AH = 0x45;  /* 0319 mov ah, 0x45 */
  SI = (uint16_t)(SI & 0x1);  /* 031b and si, 1 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), SI));  /* 031e or word ptr [0xc40], si */
  CYC(4); POLL(); goto L_02f4;  /* 0322 jmp 0x2f4 */
}

void fn_0e60_0324(void) {
  FN_ENTER(0x0e600324u);
  CF = 1;  /* 0324 stc  */
  CYC(2); goto L_0329;  /* 0325 jmp 0x329 */
 L_0329:
  PUSH(BP);  /* 0329 push bp */
  BP = SP;  /* 032a mov bp, sp */
  PUSH(SI);  /* 032c push si */
  SI = op_sbb16(SI, SI);  /* 032d sbb si, si */
  PUSH(DI);  /* 032f push di */
  PUSH(AX);  /* 0330 push ax */
  DI = AX;  /* 0331 mov di, ax */
  DI = op_and16(DI, 0x7ff0);  /* 0333 and di, 0x7ff0 */
  CYC(9); if (ZF) { goto L_0390; }  /* 0337 je 0x390 */
  op_sub16(DI, 0x7ff0);  /* 0339 cmp di, 0x7ff0 */
  CYC(2); if (ZF) { goto L_039a; }  /* 033d je 0x39a */
 L_033f:
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 033f mov di, word ptr [bp + 0xc] */
  DI = op_and16(DI, 0x7ff0);  /* 0342 and di, 0x7ff0 */
  CYC(3); if (ZF) { goto L_03a1; }  /* 0346 je 0x3a1 */
  op_sub16(DI, 0x7ff0);  /* 0348 cmp di, 0x7ff0 */
  CYC(2); if (ZF) { goto L_03ac; }  /* 034c je 0x3ac */
 L_034e:
  DI = AX;  /* 034e mov di, ax */
  DI = op_xor16(DI, RD16(SS,(uint16_t)(BP + 0xc)));  /* 0350 xor di, word ptr [bp + 0xc] */
  CYC(3); if (SF) { goto L_0386; }  /* 0353 js 0x386 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xc)), AX);  /* 0355 cmp word ptr [bp + 0xc], ax */
  CYC(2); if (!ZF) { goto L_0375; }  /* 0358 jne 0x375 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xa)), BX);  /* 035a cmp word ptr [bp + 0xa], bx */
  CYC(2); if (!ZF) { goto L_0375; }  /* 035d jne 0x375 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x8)), CX);  /* 035f cmp word ptr [bp + 8], cx */
  CYC(2); if (!ZF) { goto L_0375; }  /* 0362 jne 0x375 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), DX);  /* 0364 cmp word ptr [bp + 6], dx */
  CYC(2); if (!ZF) { goto L_0375; }  /* 0367 jne 0x375 */
  AH = 0x40;  /* 0369 mov ah, 0x40 */
  CYC(1);
 L_036b:
  AX = op_or16(AX, AX);  /* 036b or ax, ax */
  set_flags((get_flags() & 0xFF00) | AH);  /* 036d sahf  */
  AX = POP();  /* 036e pop ax */
  DI = POP();  /* 036f pop di */
  SI = POP();  /* 0370 pop si */
  BP = POP();  /* 0371 pop bp */
  CYC(7); RETF_POP(8);  /* 0372 retf 8 */
 L_0375:
  AL = AH;  /* 0375 mov al, ah */
  AH = 0x0;  /* 0377 mov ah, 0 */
  CYC(3); if ((!CF&&!ZF)) { goto L_037d; }  /* 0379 ja 0x37d */
  AH = 0x81;  /* 037b mov ah, 0x81 */
  CYC(1);
 L_037d:
  AL = op_or8(AL, AL);  /* 037d or al, al */
  CYC(2); if (!SF) { POLL(); goto L_036b; }  /* 037f jns 0x36b */
  AH = (uint8_t)(AH ^ 0x81);  /* 0381 xor ah, 0x81 */
  CYC(2); POLL(); goto L_036b;  /* 0384 jmp 0x36b */
 L_0386:
  AX = op_or16(AX, AX);  /* 0386 or ax, ax */
  AH = 0x81;  /* 0388 mov ah, 0x81 */
  CYC(3); if (!SF) { POLL(); goto L_036b; }  /* 038a jns 0x36b */
  AH = 0x0;  /* 038c mov ah, 0 */
  CYC(2); POLL(); goto L_036b;  /* 038e jmp 0x36b */
 L_0390:
  CYC(1); CALL(fn_0e60_02a9, 0x0393);  /* 0390 call 0x2a9 */
  CYC(1); if (!ZF) { POLL(); goto L_033f; }  /* 0393 jne 0x33f */
  AH = (uint8_t)(AH & 0x7f);  /* 0395 and ah, 0x7f */
  CYC(2); POLL(); goto L_033f;  /* 0398 jmp 0x33f */
 L_039a:
  CYC(1); CALL(fn_0e60_02a9, 0x039d);  /* 039a call 0x2a9 */
  CYC(1); if (ZF) { POLL(); goto L_033f; }  /* 039d je 0x33f */
  CYC(1); goto L_03b1;  /* 039f jmp 0x3b1 */
 L_03a1:
  CYC(1); CALL(fn_0e60_02b5, 0x03a4);  /* 03a1 call 0x2b5 */
  CYC(1); if (!ZF) { POLL(); goto L_034e; }  /* 03a4 jne 0x34e */
  WR8(SS,(uint16_t)(BP + 0xd),(uint8_t)(RD8(SS,(uint16_t)(BP + 0xd)) & 0x7f));  /* 03a6 and byte ptr [bp + 0xd], 0x7f */
  CYC(2); POLL(); goto L_034e;  /* 03aa jmp 0x34e */
 L_03ac:
  CYC(1); CALL(fn_0e60_02b5, 0x03af);  /* 03ac call 0x2b5 */
  CYC(1); if (ZF) { POLL(); goto L_034e; }  /* 03af je 0x34e */
 L_03b1:
  AH = 0x45;  /* 03b1 mov ah, 0x45 */
  SI = (uint16_t)(SI & 0x1);  /* 03b3 and si, 1 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | SI));  /* 03b6 or word ptr [0xc40], si */
  CYC(4); POLL(); goto L_036b;  /* 03ba jmp 0x36b */
}

void fn_0e60_0327(void) {
  FN_ENTER(0x0e600327u);
  ;  /* 0327 nop  */
  CF = 0;  /* 0328 clc  */
  PUSH(BP);  /* 0329 push bp */
  BP = SP;  /* 032a mov bp, sp */
  PUSH(SI);  /* 032c push si */
  SI = op_sbb16(SI, SI);  /* 032d sbb si, si */
  PUSH(DI);  /* 032f push di */
  PUSH(AX);  /* 0330 push ax */
  DI = AX;  /* 0331 mov di, ax */
  DI = op_and16(DI, 0x7ff0);  /* 0333 and di, 0x7ff0 */
  CYC(11); if (ZF) { goto L_0390; }  /* 0337 je 0x390 */
  op_sub16(DI, 0x7ff0);  /* 0339 cmp di, 0x7ff0 */
  CYC(2); if (ZF) { goto L_039a; }  /* 033d je 0x39a */
 L_033f:
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 033f mov di, word ptr [bp + 0xc] */
  DI = op_and16(DI, 0x7ff0);  /* 0342 and di, 0x7ff0 */
  CYC(3); if (ZF) { goto L_03a1; }  /* 0346 je 0x3a1 */
  op_sub16(DI, 0x7ff0);  /* 0348 cmp di, 0x7ff0 */
  CYC(2); if (ZF) { goto L_03ac; }  /* 034c je 0x3ac */
 L_034e:
  DI = AX;  /* 034e mov di, ax */
  DI = op_xor16(DI, RD16(SS,(uint16_t)(BP + 0xc)));  /* 0350 xor di, word ptr [bp + 0xc] */
  CYC(3); if (SF) { goto L_0386; }  /* 0353 js 0x386 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xc)), AX);  /* 0355 cmp word ptr [bp + 0xc], ax */
  CYC(2); if (!ZF) { goto L_0375; }  /* 0358 jne 0x375 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xa)), BX);  /* 035a cmp word ptr [bp + 0xa], bx */
  CYC(2); if (!ZF) { goto L_0375; }  /* 035d jne 0x375 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x8)), CX);  /* 035f cmp word ptr [bp + 8], cx */
  CYC(2); if (!ZF) { goto L_0375; }  /* 0362 jne 0x375 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), DX);  /* 0364 cmp word ptr [bp + 6], dx */
  CYC(2); if (!ZF) { goto L_0375; }  /* 0367 jne 0x375 */
  AH = 0x40;  /* 0369 mov ah, 0x40 */
  CYC(1);
 L_036b:
  AX = op_or16(AX, AX);  /* 036b or ax, ax */
  set_flags((get_flags() & 0xFF00) | AH);  /* 036d sahf  */
  AX = POP();  /* 036e pop ax */
  DI = POP();  /* 036f pop di */
  SI = POP();  /* 0370 pop si */
  BP = POP();  /* 0371 pop bp */
  CYC(7); RETF_POP(8);  /* 0372 retf 8 */
 L_0375:
  AL = AH;  /* 0375 mov al, ah */
  AH = 0x0;  /* 0377 mov ah, 0 */
  CYC(3); if ((!CF&&!ZF)) { goto L_037d; }  /* 0379 ja 0x37d */
  AH = 0x81;  /* 037b mov ah, 0x81 */
  CYC(1);
 L_037d:
  AL = op_or8(AL, AL);  /* 037d or al, al */
  CYC(2); if (!SF) { POLL(); goto L_036b; }  /* 037f jns 0x36b */
  AH = (uint8_t)(AH ^ 0x81);  /* 0381 xor ah, 0x81 */
  CYC(2); POLL(); goto L_036b;  /* 0384 jmp 0x36b */
 L_0386:
  AX = op_or16(AX, AX);  /* 0386 or ax, ax */
  AH = 0x81;  /* 0388 mov ah, 0x81 */
  CYC(3); if (!SF) { POLL(); goto L_036b; }  /* 038a jns 0x36b */
  AH = 0x0;  /* 038c mov ah, 0 */
  CYC(2); POLL(); goto L_036b;  /* 038e jmp 0x36b */
 L_0390:
  CYC(1); CALL(fn_0e60_02a9, 0x0393);  /* 0390 call 0x2a9 */
  CYC(1); if (!ZF) { POLL(); goto L_033f; }  /* 0393 jne 0x33f */
  AH = (uint8_t)(AH & 0x7f);  /* 0395 and ah, 0x7f */
  CYC(2); POLL(); goto L_033f;  /* 0398 jmp 0x33f */
 L_039a:
  CYC(1); CALL(fn_0e60_02a9, 0x039d);  /* 039a call 0x2a9 */
  CYC(1); if (ZF) { POLL(); goto L_033f; }  /* 039d je 0x33f */
  CYC(1); goto L_03b1;  /* 039f jmp 0x3b1 */
 L_03a1:
  CYC(1); CALL(fn_0e60_02b5, 0x03a4);  /* 03a1 call 0x2b5 */
  CYC(1); if (!ZF) { POLL(); goto L_034e; }  /* 03a4 jne 0x34e */
  WR8(SS,(uint16_t)(BP + 0xd),(uint8_t)(RD8(SS,(uint16_t)(BP + 0xd)) & 0x7f));  /* 03a6 and byte ptr [bp + 0xd], 0x7f */
  CYC(2); POLL(); goto L_034e;  /* 03aa jmp 0x34e */
 L_03ac:
  CYC(1); CALL(fn_0e60_02b5, 0x03af);  /* 03ac call 0x2b5 */
  CYC(1); if (ZF) { POLL(); goto L_034e; }  /* 03af je 0x34e */
 L_03b1:
  AH = 0x45;  /* 03b1 mov ah, 0x45 */
  SI = (uint16_t)(SI & 0x1);  /* 03b3 and si, 1 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | SI));  /* 03b6 or word ptr [0xc40], si */
  CYC(4); POLL(); goto L_036b;  /* 03ba jmp 0x36b */
}

void fn_0e60_0328(void) {
  FN_ENTER(0x0e600328u);
  CF = 0;  /* 0328 clc  */
  PUSH(BP);  /* 0329 push bp */
  BP = SP;  /* 032a mov bp, sp */
  PUSH(SI);  /* 032c push si */
  SI = op_sbb16(SI, SI);  /* 032d sbb si, si */
  PUSH(DI);  /* 032f push di */
  PUSH(AX);  /* 0330 push ax */
  DI = AX;  /* 0331 mov di, ax */
  DI = op_and16(DI, 0x7ff0);  /* 0333 and di, 0x7ff0 */
  CYC(10); if (ZF) { goto L_0390; }  /* 0337 je 0x390 */
  op_sub16(DI, 0x7ff0);  /* 0339 cmp di, 0x7ff0 */
  CYC(2); if (ZF) { goto L_039a; }  /* 033d je 0x39a */
 L_033f:
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 033f mov di, word ptr [bp + 0xc] */
  DI = op_and16(DI, 0x7ff0);  /* 0342 and di, 0x7ff0 */
  CYC(3); if (ZF) { goto L_03a1; }  /* 0346 je 0x3a1 */
  op_sub16(DI, 0x7ff0);  /* 0348 cmp di, 0x7ff0 */
  CYC(2); if (ZF) { goto L_03ac; }  /* 034c je 0x3ac */
 L_034e:
  DI = AX;  /* 034e mov di, ax */
  DI = op_xor16(DI, RD16(SS,(uint16_t)(BP + 0xc)));  /* 0350 xor di, word ptr [bp + 0xc] */
  CYC(3); if (SF) { goto L_0386; }  /* 0353 js 0x386 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xc)), AX);  /* 0355 cmp word ptr [bp + 0xc], ax */
  CYC(2); if (!ZF) { goto L_0375; }  /* 0358 jne 0x375 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xa)), BX);  /* 035a cmp word ptr [bp + 0xa], bx */
  CYC(2); if (!ZF) { goto L_0375; }  /* 035d jne 0x375 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x8)), CX);  /* 035f cmp word ptr [bp + 8], cx */
  CYC(2); if (!ZF) { goto L_0375; }  /* 0362 jne 0x375 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), DX);  /* 0364 cmp word ptr [bp + 6], dx */
  CYC(2); if (!ZF) { goto L_0375; }  /* 0367 jne 0x375 */
  AH = 0x40;  /* 0369 mov ah, 0x40 */
  CYC(1);
 L_036b:
  AX = op_or16(AX, AX);  /* 036b or ax, ax */
  set_flags((get_flags() & 0xFF00) | AH);  /* 036d sahf  */
  AX = POP();  /* 036e pop ax */
  DI = POP();  /* 036f pop di */
  SI = POP();  /* 0370 pop si */
  BP = POP();  /* 0371 pop bp */
  CYC(7); RETF_POP(8);  /* 0372 retf 8 */
 L_0375:
  AL = AH;  /* 0375 mov al, ah */
  AH = 0x0;  /* 0377 mov ah, 0 */
  CYC(3); if ((!CF&&!ZF)) { goto L_037d; }  /* 0379 ja 0x37d */
  AH = 0x81;  /* 037b mov ah, 0x81 */
  CYC(1);
 L_037d:
  AL = op_or8(AL, AL);  /* 037d or al, al */
  CYC(2); if (!SF) { POLL(); goto L_036b; }  /* 037f jns 0x36b */
  AH = (uint8_t)(AH ^ 0x81);  /* 0381 xor ah, 0x81 */
  CYC(2); POLL(); goto L_036b;  /* 0384 jmp 0x36b */
 L_0386:
  AX = op_or16(AX, AX);  /* 0386 or ax, ax */
  AH = 0x81;  /* 0388 mov ah, 0x81 */
  CYC(3); if (!SF) { POLL(); goto L_036b; }  /* 038a jns 0x36b */
  AH = 0x0;  /* 038c mov ah, 0 */
  CYC(2); POLL(); goto L_036b;  /* 038e jmp 0x36b */
 L_0390:
  CYC(1); CALL(fn_0e60_02a9, 0x0393);  /* 0390 call 0x2a9 */
  CYC(1); if (!ZF) { POLL(); goto L_033f; }  /* 0393 jne 0x33f */
  AH = (uint8_t)(AH & 0x7f);  /* 0395 and ah, 0x7f */
  CYC(2); POLL(); goto L_033f;  /* 0398 jmp 0x33f */
 L_039a:
  CYC(1); CALL(fn_0e60_02a9, 0x039d);  /* 039a call 0x2a9 */
  CYC(1); if (ZF) { POLL(); goto L_033f; }  /* 039d je 0x33f */
  CYC(1); goto L_03b1;  /* 039f jmp 0x3b1 */
 L_03a1:
  CYC(1); CALL(fn_0e60_02b5, 0x03a4);  /* 03a1 call 0x2b5 */
  CYC(1); if (!ZF) { POLL(); goto L_034e; }  /* 03a4 jne 0x34e */
  WR8(SS,(uint16_t)(BP + 0xd),(uint8_t)(RD8(SS,(uint16_t)(BP + 0xd)) & 0x7f));  /* 03a6 and byte ptr [bp + 0xd], 0x7f */
  CYC(2); POLL(); goto L_034e;  /* 03aa jmp 0x34e */
 L_03ac:
  CYC(1); CALL(fn_0e60_02b5, 0x03af);  /* 03ac call 0x2b5 */
  CYC(1); if (ZF) { POLL(); goto L_034e; }  /* 03af je 0x34e */
 L_03b1:
  AH = 0x45;  /* 03b1 mov ah, 0x45 */
  SI = (uint16_t)(SI & 0x1);  /* 03b3 and si, 1 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | SI));  /* 03b6 or word ptr [0xc40], si */
  CYC(4); POLL(); goto L_036b;  /* 03ba jmp 0x36b */
}

void fn_0e60_03bc(void) {
  FN_ENTER(0x0e6003bcu);
  AH = op_xor8(AH, 0x80);  /* 03bc xor ah, 0x80 */
  CYC(2); RETF();  /* 03bf retf  */
}

void fn_0e60_03c0(void) {
  FN_ENTER(0x0e6003c0u);
  /* 03c0 cmp si, -0x38  -- folded into the jump below */
  CYC(2); if ((int16_t)SI < (int16_t)0xffc8) { goto L_03f9; }  /* 03c3 jl 0x3f9 */
 L_03c5:
  op_sub16(SI, 0xfff8);  /* 03c5 cmp si, -8 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_03df; }  /* 03c8 jg 0x3df */
  DL = (uint8_t)(DL | DH);  /* 03ca or dl, dh */
  DH = CL;  /* 03cc mov dh, cl */
  CL = CH;  /* 03ce mov cl, ch */
  CH = BL;  /* 03d0 mov ch, bl */
  BL = BH;  /* 03d2 mov bl, bh */
  BH = AL;  /* 03d4 mov bh, al */
  AL = AH;  /* 03d6 mov al, ah */
  AH = 0;  /* 03d8 xor ah, ah */
  SI = op_add16(SI, 0x8);  /* 03da add si, 8 */
  CYC(10); if (!ZF) { POLL(); goto L_03c5; }  /* 03dd jne 0x3c5 */
 L_03df:
  { uint16_t t_ = SI; SI = CX; CX = t_; }  /* 03df xchg si, cx */
  CYC(2); if (!CX) goto L_03f6;  /* 03e1 jcxz 0x3f6 */
  CX = (uint16_t)(-CX);  /* 03e3 neg cx */
  DL = op_or8(DL, DL);  /* 03e5 or dl, dl */
  CYC(3); if (ZF) { goto L_03ec; }  /* 03e7 je 0x3ec */
  DL = (uint8_t)(DL | 0x40);  /* 03e9 or dl, 0x40 */
  CYC(1);
 L_03ec:
  AX = op_shr16(AX, 1);  /* 03ec shr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 03ee rcr bx, 1 */
  SI = op_rcr16(SI, 1);  /* 03f0 rcr si, 1 */
  DX = op_rcr16(DX, 1);  /* 03f2 rcr dx, 1 */
  CYC(5); if (--CX) { POLL(); goto L_03ec; }  /* 03f4 loop 0x3ec */
 L_03f6:
  { uint16_t t_ = SI; SI = CX; CX = t_; }  /* 03f6 xchg si, cx */
  CYC(2); RETN();  /* 03f8 ret  */
 L_03f9:
  DX = (uint16_t)(DX | AX);  /* 03f9 or dx, ax */
  DX = (uint16_t)(DX | BX);  /* 03fb or dx, bx */
  DX = (uint16_t)(DX | CX);  /* 03fd or dx, cx */
  DL = (uint8_t)(DL | DH);  /* 03ff or dl, dh */
  AX = op_xor16(AX, AX);  /* 0401 xor ax, ax */
  BX = AX;  /* 0403 mov bx, ax */
  CX = AX;  /* 0405 mov cx, ax */
  DH = AH;  /* 0407 mov dh, ah */
  SI = AX;  /* 0409 mov si, ax */
  CYC(10); RETN();  /* 040b ret  */
}

void fn_0e60_040c(void) {
  FN_ENTER(0x0e60040cu);
  PUSH(BP);  /* 040c push bp */
  SP = op_sub16(SP, 0x8);  /* 040d sub sp, 8 */
  BP = SP;  /* 0410 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x1c));  /* 0412 mov ax, word ptr [bp + 0x1c] */
  BX = RD16(SS,(uint16_t)(BP + 0x1a));  /* 0415 mov bx, word ptr [bp + 0x1a] */
  CX = RD16(SS,(uint16_t)(BP + 0x18));  /* 0418 mov cx, word ptr [bp + 0x18] */
  DX = RD16(SS,(uint16_t)(BP + 0x16));  /* 041b mov dx, word ptr [bp + 0x16] */
  WR16(SS,BP,DX);  /* 041e mov word ptr [bp], dx */
  WR16(SS,(uint16_t)(BP + 0x2),CX);  /* 0421 mov word ptr [bp + 2], cx */
  WR16(SS,(uint16_t)(BP + 0x4),BX);  /* 0424 mov word ptr [bp + 4], bx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 0427 mov word ptr [bp + 6], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 042a mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 042d mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0430 mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0433 mov dx, word ptr [bp + 0xe] */
  PUSH(DI);  /* 0436 push di */
  PUSH(SI);  /* 0437 push si */
  CYC(18); CALL(fn_0e60_01e6, 0x043b);  /* 0438 call 0x1e6 */
  CYC(1); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x440))) { case 0x0472: goto L_0472; case 0x0528: goto L_0528; case 0x0559: goto L_0559; case 0x0514: goto L_0514; case 0x056f: goto L_056f; case 0x0567: goto L_0567; case 0x0533: goto L_0533; case 0x053f: goto L_053f; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x440)), 0x0e60043bu); return; }  /* 043b jmp word ptr cs:[si + 0x440] */
 L_0472:
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0472 mov di, word ptr [bp + 6] */
  SI = AX;  /* 0475 mov si, ax */
  SI = (uint16_t)(SI & 0x7ff0);  /* 0477 and si, 0x7ff0 */
  DI = op_xor16(DI, AX);  /* 047b xor di, ax */
  CYC(5); if (SF) { goto L_04d2; }  /* 047d js 0x4d2 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), AX);  /* 047f cmp word ptr [bp + 6], ax */
  CYC(2); if (!ZF) { goto L_0496; }  /* 0482 jne 0x496 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x4)), BX);  /* 0484 cmp word ptr [bp + 4], bx */
  CYC(2); if (!ZF) { goto L_0496; }  /* 0487 jne 0x496 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x2)), CX);  /* 0489 cmp word ptr [bp + 2], cx */
  CYC(2); if (!ZF) { goto L_0496; }  /* 048c jne 0x496 */
  op_sub16(RD16(SS,BP), DX);  /* 048e cmp word ptr [bp], dx */
  CYC(2); if (!ZF) { goto L_0496; }  /* 0491 jne 0x496 */
  CYC(1); goto L_056f;  /* 0493 jmp 0x56f */
 L_0496:
  CYC(1); if (CF) { goto L_04d2; }  /* 0496 jb 0x4d2 */
  DI = AX;  /* 0498 mov di, ax */
  AX = (uint16_t)(AX & 0xf);  /* 049a and ax, 0xf */
  SI = op_or16(SI, SI);  /* 049d or si, si */
  CYC(4); if (ZF) { goto L_04a3; }  /* 049f je 0x4a3 */
  AL = (uint8_t)(AL | 0x10);  /* 04a1 or al, 0x10 */
  CYC(1);
 L_04a3:
  DX = op_add16(DX, 0x1);  /* 04a3 add dx, 1 */
  CX = op_adc16(CX, 0x0);  /* 04a6 adc cx, 0 */
  BX = op_adc16(BX, 0x0);  /* 04a9 adc bx, 0 */
  AL = op_adc8(AL, 0x0);  /* 04ac adc al, 0 */
  SI = op_or16(SI, SI);  /* 04ae or si, si */
  CYC(6); if (ZF) { goto L_04cb; }  /* 04b0 je 0x4cb */
  /* 04b2 test ax, 0x20  -- folded into the jump below */
  CYC(2); if ((AX & 0x20) == 0) { goto L_04fe; }  /* 04b5 je 0x4fe */
 L_04b7:
  SI = (uint16_t)(SI + 0x10);  /* 04b7 add si, 0x10 */
  /* 04ba cmp si, 0x7ff0  -- folded into the jump below */
  CYC(3); if ((int16_t)SI < (int16_t)0x7ff0) { goto L_04fe; }  /* 04be jl 0x4fe */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 04c0 or word ptr [0xc40], 0x28 */
  AX = 0x10;  /* 04c5 mov ax, 0x10 */
  CYC(3); goto L_04fe;  /* 04c8 jmp 0x4fe */
 L_04cb:
  /* 04cb test ax, 0x10  -- folded into the jump below */
  CYC(2); if ((AX & 0x10) == 0) { goto L_04fe; }  /* 04ce je 0x4fe */
  CYC(1); POLL(); goto L_04b7;  /* 04d0 jmp 0x4b7 */
 L_04d2:
  DI = AX;  /* 04d2 mov di, ax */
  AX = (uint16_t)(AX & 0xf);  /* 04d4 and ax, 0xf */
  SI = op_or16(SI, SI);  /* 04d7 or si, si */
  CYC(4); if (ZF) { goto L_04dd; }  /* 04d9 je 0x4dd */
  AL = (uint8_t)(AL | 0x10);  /* 04db or al, 0x10 */
  CYC(1);
 L_04dd:
  DX = op_sub16(DX, 0x1);  /* 04dd sub dx, 1 */
  CX = op_sbb16(CX, 0x0);  /* 04e0 sbb cx, 0 */
  BX = op_sbb16(BX, 0x0);  /* 04e3 sbb bx, 0 */
  AL = op_sbb8(AL, 0x0);  /* 04e6 sbb al, 0 */
  /* 04e8 test al, 0x10  -- folded into the jump below */
  CYC(6); if ((AL & 0x10) != 0) { goto L_04fe; }  /* 04ea jne 0x4fe */
  SI = op_or16(SI, SI);  /* 04ec or si, si */
  CYC(2); if (ZF) { goto L_04fe; }  /* 04ee je 0x4fe */
  SI = (uint16_t)(SI - 0x10);  /* 04f0 sub si, 0x10 */
  DX = op_shl16(DX, 1);  /* 04f3 shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 04f5 rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 04f7 rcl bx, 1 */
  AL = op_rcl8(AL, 1);  /* 04f9 rcl al, 1 */
  DL = (uint8_t)(DL | 0x1);  /* 04fb or dl, 1 */
  CYC(6);
 L_04fe:
  AL = (uint8_t)(AL & 0xf);  /* 04fe and al, 0xf */
  AX = (uint16_t)(AX | SI);  /* 0500 or ax, si */
  DI = (uint16_t)(DI & 0x8000);  /* 0502 and di, 0x8000 */
  AX = (uint16_t)(AX | DI);  /* 0506 or ax, di */
  /* 0508 test ax, 0x7ff0  -- folded into the jump below */
  CYC(6); if ((AX & 0x7ff0) != 0) { goto L_056f; }  /* 050b jne 0x56f */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x30));  /* 050d or word ptr [0xc40], 0x30 */
  CYC(2); goto L_056f;  /* 0512 jmp 0x56f */
 L_0514:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0514 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX & 0x8000);  /* 0517 and ax, 0x8000 */
  BX = 0;  /* 051a xor bx, bx */
  CX = BX;  /* 051c mov cx, bx */
  DX = 0x1;  /* 051e mov dx, 1 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x30));  /* 0521 or word ptr [0xc40], 0x30 */
  CYC(7); goto L_056f;  /* 0526 jmp 0x56f */
 L_0528:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) | 0x8));  /* 0528 or word ptr [bp + 6], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 052c or word ptr [0xc40], 1 */
  CYC(3); goto L_0559;  /* 0531 jmp 0x559 */
 L_0533:
  AX = (uint16_t)(AX | 0x8);  /* 0533 or ax, 8 */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) | 0x8));  /* 0536 or word ptr [bp + 6], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 053a or word ptr [0xc40], 1 */
  CYC(3);
 L_053f:
  op_sub8(AL, RD8(SS,(uint16_t)(BP + 0x6)));  /* 053f cmp al, byte ptr [bp + 6] */
  CYC(2); if ((!CF&&!ZF)) { goto L_056f; }  /* 0542 ja 0x56f */
  CYC(1); if (CF) { goto L_0559; }  /* 0544 jb 0x559 */
  op_sub16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 0546 cmp bx, word ptr [bp + 4] */
  CYC(2); if ((!CF&&!ZF)) { goto L_056f; }  /* 0549 ja 0x56f */
  CYC(1); if (CF) { goto L_0559; }  /* 054b jb 0x559 */
  op_sub16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 054d cmp cx, word ptr [bp + 2] */
  CYC(2); if ((!CF&&!ZF)) { goto L_056f; }  /* 0550 ja 0x56f */
  CYC(1); if (CF) { goto L_0559; }  /* 0552 jb 0x559 */
  /* 0554 cmp dx, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (DX >= RD16(SS,BP)) { goto L_056f; }  /* 0557 jae 0x56f */
 L_0559:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0559 mov ax, word ptr [bp + 6] */
  BX = RD16(SS,(uint16_t)(BP + 0x4));  /* 055c mov bx, word ptr [bp + 4] */
  CX = RD16(SS,(uint16_t)(BP + 0x2));  /* 055f mov cx, word ptr [bp + 2] */
  DX = RD16(SS,BP);  /* 0562 mov dx, word ptr [bp] */
  CYC(5); goto L_056f;  /* 0565 jmp 0x56f */
 L_0567:
  AX = (uint16_t)(AX | 0x8);  /* 0567 or ax, 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 056a or word ptr [0xc40], 1 */
  CYC(2);
 L_056f:
  SI = POP();  /* 056f pop si */
  DI = POP();  /* 0570 pop di */
  SP = op_add16(SP, 0x8);  /* 0571 add sp, 8 */
  BP = POP();  /* 0574 pop bp */
  CYC(5); RETF();  /* 0575 retf  */
}

void fn_0e60_04ca(void) {
  FN_ENTER(0x0e6004cau);
  goto L_04ca;
 L_04b7:
  SI = (uint16_t)(SI + 0x10);  /* 04b7 add si, 0x10 */
  /* 04ba cmp si, 0x7ff0  -- folded into the jump below */
  CYC(3); if ((int16_t)SI < (int16_t)0x7ff0) { goto L_04fe; }  /* 04be jl 0x4fe */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 04c0 or word ptr [0xc40], 0x28 */
  AX = 0x10;  /* 04c5 mov ax, 0x10 */
  CYC(3); goto L_04fe;  /* 04c8 jmp 0x4fe */
 L_04ca:
  ;  /* 04ca nop  */
  /* 04cb test ax, 0x10  -- folded into the jump below */
  CYC(3); if ((AX & 0x10) == 0) { goto L_04fe; }  /* 04ce je 0x4fe */
  CYC(1); POLL(); goto L_04b7;  /* 04d0 jmp 0x4b7 */
 L_04fe:
  AL = (uint8_t)(AL & 0xf);  /* 04fe and al, 0xf */
  AX = (uint16_t)(AX | SI);  /* 0500 or ax, si */
  DI = (uint16_t)(DI & 0x8000);  /* 0502 and di, 0x8000 */
  AX = (uint16_t)(AX | DI);  /* 0506 or ax, di */
  /* 0508 test ax, 0x7ff0  -- folded into the jump below */
  CYC(6); if ((AX & 0x7ff0) != 0) { goto L_056f; }  /* 050b jne 0x56f */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x30));  /* 050d or word ptr [0xc40], 0x30 */
  CYC(2); goto L_056f;  /* 0512 jmp 0x56f */
 L_056f:
  SI = POP();  /* 056f pop si */
  DI = POP();  /* 0570 pop di */
  SP = op_add16(SP, 0x8);  /* 0571 add sp, 8 */
  BP = POP();  /* 0574 pop bp */
  CYC(5); RETF();  /* 0575 retf  */
}

void fpu_0e60_0576(void) {
  FN_ENTER(0x0e600576u);
  PUSH(BP);  /* 0576 push bp */
  SP = (uint16_t)(SP - 0x28);  /* 0577 sub sp, 0x28 */
  BP = SP;  /* 057a mov bp, sp */
  /* 057c cmp word ptr [0x1c98], 0  -- folded into the jump below */
  CYC(5); if (RD16(DS,0x1c98) == 0x0) { goto L_0591; }  /* 0581 je 0x591 */
  ;  /* 0583 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x2e)));  /* 0584 fld qword ptr [bp + 0x2e] */
  PUSH(AX);  /* 0587 push ax */
  PUSH(BX);  /* 0588 push bx */
  PUSH(CX);  /* 0589 push cx */
  PUSH(DX);  /* 058a push dx */
  ;  /* 058b wait  */
  ST(0) = ST(0) - fpu_rd_f64(SS,(uint16_t)(BP - 0x8));  /* 058c fsub qword ptr [bp - 8] */
  CYC(9); goto L_05ba;  /* 058f jmp 0x5ba */
 L_0591:
  WR16(SS,(uint16_t)(BP + 0x26),0x8000);  /* 0591 mov word ptr [bp + 0x26], 0x8000 */
  AH = (uint8_t)(AH ^ 0x80);  /* 0596 xor ah, 0x80 */
  CYC(3); goto L_05dd;  /* 0599 jmp 0x5dd */
 L_05ba:
  ;  /* 05ba wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 05bb fnstsw word ptr [bp - 2] */
  ;  /* 05be wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 05bf mov ax, word ptr [bp - 2] */
  AX = op_and16(AX, 0x3f);  /* 05c2 and ax, 0x3f */
  CYC(6); if (!ZF) { goto L_05d7; }  /* 05c5 jne 0x5d7 */
 L_05c7:
  ;  /* 05c7 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 05c8 fstp qword ptr [bp - 8] */
  ;  /* 05cb wait  */
  DX = POP();  /* 05cc pop dx */
  CX = POP();  /* 05cd pop cx */
  BX = POP();  /* 05ce pop bx */
  AX = POP();  /* 05cf pop ax */
  SP = op_add16(SP, 0x28);  /* 05d0 add sp, 0x28 */
  BP = POP();  /* 05d3 pop bp */
  CYC(10); RETF_POP(8);  /* 05d4 retf 8 */
 L_05d7:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 05d7 or word ptr [0xc40], ax */
  CYC(2); POLL(); goto L_05c7;  /* 05db jmp 0x5c7 */
 L_05dd:
  PUSH(DI);  /* 05dd push di */
  PUSH(SI);  /* 05de push si */
  BP = op_add16(BP, 0x2e);  /* 05df add bp, 0x2e */
  CYC(4); CALL(fn_0e60_01e6, 0x05e5);  /* 05e2 call 0x1e6 */
  BP = op_sub16(BP, 0x2e);  /* 05e5 sub bp, 0x2e */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x5ee))) { case 0x0620: goto L_0620; case 0x075d: goto L_075d; case 0x0744: goto L_0744; case 0x0710: goto L_0710; case 0x06d5: goto L_06d5; case 0x06f4: goto L_06f4; case 0x0752: goto L_0752; case 0x071b: goto L_071b; case 0x075a: goto L_075a; case 0x0727: goto L_0727; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x5ee)), 0x0e6005e8u); return; }  /* 05e8 jmp word ptr cs:[si + 0x5ee] */
 L_0620:
  WR16(SS,(uint16_t)(BP + 0x20),AX);  /* 0620 mov word ptr [bp + 0x20], ax */
  DI = RD16(SS,(uint16_t)(BP + 0x34));  /* 0623 mov di, word ptr [bp + 0x34] */
  WR16(SS,(uint16_t)(BP + 0x1e),DI);  /* 0626 mov word ptr [bp + 0x1e], di */
  DI = op_xor16(DI, AX);  /* 0629 xor di, ax */
  WR16(SS,(uint16_t)(BP + 0x22),DI);  /* 062b mov word ptr [bp + 0x22], di */
  CYC(6); CALL(fn_0e60_0006, 0x0631);  /* 062e call 6 */
  WR16(SS,(uint16_t)(BP + 0x24),SI);  /* 0631 mov word ptr [bp + 0x24], si */
  WR16(SS,BP,DX);  /* 0634 mov word ptr [bp], dx */
  WR16(SS,(uint16_t)(BP + 0x2),CX);  /* 0637 mov word ptr [bp + 2], cx */
  WR16(SS,(uint16_t)(BP + 0x4),BX);  /* 063a mov word ptr [bp + 4], bx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 063d mov word ptr [bp + 6], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x34));  /* 0640 mov ax, word ptr [bp + 0x34] */
  BX = RD16(SS,(uint16_t)(BP + 0x32));  /* 0643 mov bx, word ptr [bp + 0x32] */
  CX = RD16(SS,(uint16_t)(BP + 0x30));  /* 0646 mov cx, word ptr [bp + 0x30] */
  DX = RD16(SS,(uint16_t)(BP + 0x2e));  /* 0649 mov dx, word ptr [bp + 0x2e] */
  CYC(10); CALL(fn_0e60_0006, 0x064f);  /* 064c call 6 */
  SI = op_sub16(SI, RD16(SS,(uint16_t)(BP + 0x24)));  /* 064f sub si, word ptr [bp + 0x24] */
  CYC(2); if ((ZF||SF!=OF)) { goto L_066b; }  /* 0652 jle 0x66b */
  WR16(SS,(uint16_t)(BP + 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x24)) + SI));  /* 0654 add word ptr [bp + 0x24], si */
  { uint16_t t_ = RD16(SS,BP); WR16(SS,BP,DX); DX = t_; }  /* 0657 xchg word ptr [bp], dx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x2)); WR16(SS,(uint16_t)(BP + 0x2),CX); CX = t_; }  /* 065a xchg word ptr [bp + 2], cx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x4)); WR16(SS,(uint16_t)(BP + 0x4),BX); BX = t_; }  /* 065d xchg word ptr [bp + 4], bx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x6)); WR16(SS,(uint16_t)(BP + 0x6),AX); AX = t_; }  /* 0660 xchg word ptr [bp + 6], ax */
  SI = op_neg16(SI);  /* 0663 neg si */
  DI = RD16(SS,(uint16_t)(BP + 0x20));  /* 0665 mov di, word ptr [bp + 0x20] */
  WR16(SS,(uint16_t)(BP + 0x1e),DI);  /* 0668 mov word ptr [bp + 0x1e], di */
  CYC(8);
 L_066b:
  CYC(1); CALL(fn_0e60_03c0, 0x066e);  /* 066b call 0x3c0 */
  /* 066e test byte ptr [bp + 0x23], 0x80  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP + 0x23)) & 0x80) == 0) { goto L_06b0; }  /* 0672 je 0x6b0 */
  DX = op_sub16(DX, RD16(SS,BP));  /* 0674 sub dx, word ptr [bp] */
  CX = op_sbb16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 0677 sbb cx, word ptr [bp + 2] */
  BX = op_sbb16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 067a sbb bx, word ptr [bp + 4] */
  AX = op_sbb16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 067d sbb ax, word ptr [bp + 6] */
  CYC(5); if (!CF) { goto L_0695; }  /* 0680 jae 0x695 */
  WR8(SS,(uint16_t)(BP + 0x1f),(uint8_t)(RD8(SS,(uint16_t)(BP + 0x1f)) ^ 0x80));  /* 0682 xor byte ptr [bp + 0x1f], 0x80 */
  CX = (uint16_t)~CX;  /* 0686 not cx */
  BX = (uint16_t)~BX;  /* 0688 not bx */
  AX = (uint16_t)~AX;  /* 068a not ax */
  DX = op_neg16(DX);  /* 068c neg dx */
  CF = !CF;  /* 068e cmc  */
  CX = op_adc16(CX, SI);  /* 068f adc cx, si */
  BX = op_adc16(BX, SI);  /* 0691 adc bx, si */
  AX = op_adc16(AX, SI);  /* 0693 adc ax, si */
  CYC(9);
 L_0695:
  op_and8(AH, 0xc0);  /* 0695 test ah, 0xc0 */
  CYC(2); if (!ZF) { goto L_06c9; }  /* 0698 jne 0x6c9 */
  DI = AX;  /* 069a mov di, ax */
  DI = (uint16_t)(DI | BX);  /* 069c or di, bx */
  DI = (uint16_t)(DI | CX);  /* 069e or di, cx */
  DI = op_or16(DI, DX);  /* 06a0 or di, dx */
  CYC(5); if (ZF) { goto L_06e3; }  /* 06a2 je 0x6e3 */
  DI = RD16(SS,(uint16_t)(BP + 0x1e));  /* 06a4 mov di, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 06a7 mov si, word ptr [bp + 0x24] */
  CYC(3); CALL(fn_0e60_0113, 0x06ad);  /* 06aa call 0x113 */
  CYC(1); goto L_075d;  /* 06ad jmp 0x75d */
 L_06b0:
  DX = op_add16(DX, RD16(SS,BP));  /* 06b0 add dx, word ptr [bp] */
  CX = op_adc16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 06b3 adc cx, word ptr [bp + 2] */
  BX = op_adc16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 06b6 adc bx, word ptr [bp + 4] */
  AX = op_adc16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 06b9 adc ax, word ptr [bp + 6] */
  CYC(5); if (!CF) { goto L_06c9; }  /* 06bc jae 0x6c9 */
  AX = op_rcr16(AX, 1);  /* 06be rcr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 06c0 rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 06c2 rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 06c4 rcr dx, 1 */
  WR16(SS,(uint16_t)(BP + 0x24),op_inc16(RD16(SS,(uint16_t)(BP + 0x24))));  /* 06c6 inc word ptr [bp + 0x24] */
  CYC(5);
 L_06c9:
  DI = RD16(SS,(uint16_t)(BP + 0x1e));  /* 06c9 mov di, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 06cc mov si, word ptr [bp + 0x24] */
  CYC(3); CALL(fn_0e60_005a, 0x06d2);  /* 06cf call 0x5a */
  CYC(1); goto L_075d;  /* 06d2 jmp 0x75d */
 L_06d5:
  DI = AX;  /* 06d5 mov di, ax */
  DI = (uint16_t)(DI ^ RD16(SS,(uint16_t)(BP + 0x34)));  /* 06d7 xor di, word ptr [bp + 0x34] */
  /* 06da test di, 0x8000  -- folded into the jump below */
  CYC(4); if ((DI & 0x8000) != 0) { goto L_06e3; }  /* 06de jne 0x6e3 */
  CYC(1); goto L_075d;  /* 06e0 jmp 0x75d */
 L_06e3:
  AX = 0;  /* 06e3 xor ax, ax */
  /* 06e5 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x400) { goto L_06f0; }  /* 06eb je 0x6f0 */
  CYC(1); goto L_075d;  /* 06ed jmp 0x75d */
 L_06f0:
  AH = 0x80;  /* 06f0 mov ah, 0x80 */
  CYC(2); goto L_075d;  /* 06f2 jmp 0x75d */
 L_06f4:
  DI = AX;  /* 06f4 mov di, ax */
  DI = (uint16_t)(DI ^ RD16(SS,(uint16_t)(BP + 0x34)));  /* 06f6 xor di, word ptr [bp + 0x34] */
  /* 06f9 test di, 0x8000  -- folded into the jump below */
  CYC(4); if ((DI & 0x8000) == 0) { goto L_075d; }  /* 06fd je 0x75d */
  AX = 0x7ff8;  /* 06ff mov ax, 0x7ff8 */
  BX = 0x2000;  /* 0702 mov bx, 0x2000 */
  CX = 0;  /* 0705 xor cx, cx */
  DX = CX;  /* 0707 mov dx, cx */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0709 or word ptr [0xc40], 1 */
  CYC(6); goto L_075d;  /* 070e jmp 0x75d */
 L_0710:
  WR16(SS,(uint16_t)(BP + 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x34)) | 0x8));  /* 0710 or word ptr [bp + 0x34], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0714 or word ptr [0xc40], 1 */
  CYC(3); goto L_0744;  /* 0719 jmp 0x744 */
 L_071b:
  AX = (uint16_t)(AX | 0x8);  /* 071b or ax, 8 */
  WR16(SS,(uint16_t)(BP + 0x2e),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x2e)) | 0x8));  /* 071e or word ptr [bp + 0x2e], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0722 or word ptr [0xc40], 1 */
  CYC(3);
 L_0727:
  AX = (uint16_t)(AX ^ RD16(SS,(uint16_t)(BP + 0x26)));  /* 0727 xor ax, word ptr [bp + 0x26] */
  op_sub8(AL, RD8(SS,(uint16_t)(BP + 0x34)));  /* 072a cmp al, byte ptr [bp + 0x34] */
  CYC(3); if ((!CF&&!ZF)) { goto L_075d; }  /* 072d ja 0x75d */
  CYC(1); if (CF) { goto L_0744; }  /* 072f jb 0x744 */
  op_sub16(BX, RD16(SS,(uint16_t)(BP + 0x32)));  /* 0731 cmp bx, word ptr [bp + 0x32] */
  CYC(2); if ((!CF&&!ZF)) { goto L_075d; }  /* 0734 ja 0x75d */
  CYC(1); if (CF) { goto L_0744; }  /* 0736 jb 0x744 */
  op_sub16(CX, RD16(SS,(uint16_t)(BP + 0x30)));  /* 0738 cmp cx, word ptr [bp + 0x30] */
  CYC(2); if ((!CF&&!ZF)) { goto L_075d; }  /* 073b ja 0x75d */
  CYC(1); if (CF) { goto L_0744; }  /* 073d jb 0x744 */
  /* 073f cmp dx, word ptr [bp + 0x2e]  -- folded into the jump below */
  CYC(2); if (DX >= RD16(SS,(uint16_t)(BP + 0x2e))) { goto L_075d; }  /* 0742 jae 0x75d */
 L_0744:
  AX = RD16(SS,(uint16_t)(BP + 0x34));  /* 0744 mov ax, word ptr [bp + 0x34] */
  BX = RD16(SS,(uint16_t)(BP + 0x32));  /* 0747 mov bx, word ptr [bp + 0x32] */
  CX = RD16(SS,(uint16_t)(BP + 0x30));  /* 074a mov cx, word ptr [bp + 0x30] */
  DX = RD16(SS,(uint16_t)(BP + 0x2e));  /* 074d mov dx, word ptr [bp + 0x2e] */
  CYC(5); goto L_075d;  /* 0750 jmp 0x75d */
 L_0752:
  AX = (uint16_t)(AX | 0x8);  /* 0752 or ax, 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0755 or word ptr [0xc40], 1 */
  CYC(2);
 L_075a:
  AX = (uint16_t)(AX ^ RD16(SS,(uint16_t)(BP + 0x26)));  /* 075a xor ax, word ptr [bp + 0x26] */
  CYC(1);
 L_075d:
  SI = POP();  /* 075d pop si */
  DI = POP();  /* 075e pop di */
  SP = op_add16(SP, 0x28);  /* 075f add sp, 0x28 */
  BP = POP();  /* 0762 pop bp */
  CYC(5); RETF_POP(8);  /* 0763 retf 8 */
}

void fpu_0e60_059b(void) {
  FN_ENTER(0x0e60059bu);
  ;  /* 059b nop  */
  PUSH(BP);  /* 059c push bp */
  SP = (uint16_t)(SP - 0x28);  /* 059d sub sp, 0x28 */
  BP = SP;  /* 05a0 mov bp, sp */
  WR16(SS,(uint16_t)(BP + 0x26),0x0);  /* 05a2 mov word ptr [bp + 0x26], 0 */
  /* 05a7 cmp word ptr [0x1c98], 0  -- folded into the jump below */
  CYC(7); if (RD16(DS,0x1c98) == 0x0) { goto L_05dd; }  /* 05ac je 0x5dd */
  ;  /* 05ae wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x2e)));  /* 05af fld qword ptr [bp + 0x2e] */
  PUSH(AX);  /* 05b2 push ax */
  PUSH(BX);  /* 05b3 push bx */
  PUSH(CX);  /* 05b4 push cx */
  PUSH(DX);  /* 05b5 push dx */
  ;  /* 05b6 wait  */
  ST(0) = ST(0) + fpu_rd_f64(SS,(uint16_t)(BP - 0x8));  /* 05b7 fadd qword ptr [bp - 8] */
  ;  /* 05ba wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 05bb fnstsw word ptr [bp - 2] */
  ;  /* 05be wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 05bf mov ax, word ptr [bp - 2] */
  AX = op_and16(AX, 0x3f);  /* 05c2 and ax, 0x3f */
  CYC(14); if (!ZF) { goto L_05d7; }  /* 05c5 jne 0x5d7 */
 L_05c7:
  ;  /* 05c7 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 05c8 fstp qword ptr [bp - 8] */
  ;  /* 05cb wait  */
  DX = POP();  /* 05cc pop dx */
  CX = POP();  /* 05cd pop cx */
  BX = POP();  /* 05ce pop bx */
  AX = POP();  /* 05cf pop ax */
  SP = op_add16(SP, 0x28);  /* 05d0 add sp, 0x28 */
  BP = POP();  /* 05d3 pop bp */
  CYC(10); RETF_POP(8);  /* 05d4 retf 8 */
 L_05d7:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 05d7 or word ptr [0xc40], ax */
  CYC(2); POLL(); goto L_05c7;  /* 05db jmp 0x5c7 */
 L_05dd:
  PUSH(DI);  /* 05dd push di */
  PUSH(SI);  /* 05de push si */
  BP = op_add16(BP, 0x2e);  /* 05df add bp, 0x2e */
  CYC(4); CALL(fn_0e60_01e6, 0x05e5);  /* 05e2 call 0x1e6 */
  BP = op_sub16(BP, 0x2e);  /* 05e5 sub bp, 0x2e */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x5ee))) { case 0x0620: goto L_0620; case 0x075d: goto L_075d; case 0x0744: goto L_0744; case 0x0710: goto L_0710; case 0x06d5: goto L_06d5; case 0x06f4: goto L_06f4; case 0x0752: goto L_0752; case 0x071b: goto L_071b; case 0x075a: goto L_075a; case 0x0727: goto L_0727; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x5ee)), 0x0e6005e8u); return; }  /* 05e8 jmp word ptr cs:[si + 0x5ee] */
 L_0620:
  WR16(SS,(uint16_t)(BP + 0x20),AX);  /* 0620 mov word ptr [bp + 0x20], ax */
  DI = RD16(SS,(uint16_t)(BP + 0x34));  /* 0623 mov di, word ptr [bp + 0x34] */
  WR16(SS,(uint16_t)(BP + 0x1e),DI);  /* 0626 mov word ptr [bp + 0x1e], di */
  DI = op_xor16(DI, AX);  /* 0629 xor di, ax */
  WR16(SS,(uint16_t)(BP + 0x22),DI);  /* 062b mov word ptr [bp + 0x22], di */
  CYC(6); CALL(fn_0e60_0006, 0x0631);  /* 062e call 6 */
  WR16(SS,(uint16_t)(BP + 0x24),SI);  /* 0631 mov word ptr [bp + 0x24], si */
  WR16(SS,BP,DX);  /* 0634 mov word ptr [bp], dx */
  WR16(SS,(uint16_t)(BP + 0x2),CX);  /* 0637 mov word ptr [bp + 2], cx */
  WR16(SS,(uint16_t)(BP + 0x4),BX);  /* 063a mov word ptr [bp + 4], bx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 063d mov word ptr [bp + 6], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x34));  /* 0640 mov ax, word ptr [bp + 0x34] */
  BX = RD16(SS,(uint16_t)(BP + 0x32));  /* 0643 mov bx, word ptr [bp + 0x32] */
  CX = RD16(SS,(uint16_t)(BP + 0x30));  /* 0646 mov cx, word ptr [bp + 0x30] */
  DX = RD16(SS,(uint16_t)(BP + 0x2e));  /* 0649 mov dx, word ptr [bp + 0x2e] */
  CYC(10); CALL(fn_0e60_0006, 0x064f);  /* 064c call 6 */
  SI = op_sub16(SI, RD16(SS,(uint16_t)(BP + 0x24)));  /* 064f sub si, word ptr [bp + 0x24] */
  CYC(2); if ((ZF||SF!=OF)) { goto L_066b; }  /* 0652 jle 0x66b */
  WR16(SS,(uint16_t)(BP + 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x24)) + SI));  /* 0654 add word ptr [bp + 0x24], si */
  { uint16_t t_ = RD16(SS,BP); WR16(SS,BP,DX); DX = t_; }  /* 0657 xchg word ptr [bp], dx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x2)); WR16(SS,(uint16_t)(BP + 0x2),CX); CX = t_; }  /* 065a xchg word ptr [bp + 2], cx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x4)); WR16(SS,(uint16_t)(BP + 0x4),BX); BX = t_; }  /* 065d xchg word ptr [bp + 4], bx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x6)); WR16(SS,(uint16_t)(BP + 0x6),AX); AX = t_; }  /* 0660 xchg word ptr [bp + 6], ax */
  SI = op_neg16(SI);  /* 0663 neg si */
  DI = RD16(SS,(uint16_t)(BP + 0x20));  /* 0665 mov di, word ptr [bp + 0x20] */
  WR16(SS,(uint16_t)(BP + 0x1e),DI);  /* 0668 mov word ptr [bp + 0x1e], di */
  CYC(8);
 L_066b:
  CYC(1); CALL(fn_0e60_03c0, 0x066e);  /* 066b call 0x3c0 */
  /* 066e test byte ptr [bp + 0x23], 0x80  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP + 0x23)) & 0x80) == 0) { goto L_06b0; }  /* 0672 je 0x6b0 */
  DX = op_sub16(DX, RD16(SS,BP));  /* 0674 sub dx, word ptr [bp] */
  CX = op_sbb16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 0677 sbb cx, word ptr [bp + 2] */
  BX = op_sbb16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 067a sbb bx, word ptr [bp + 4] */
  AX = op_sbb16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 067d sbb ax, word ptr [bp + 6] */
  CYC(5); if (!CF) { goto L_0695; }  /* 0680 jae 0x695 */
  WR8(SS,(uint16_t)(BP + 0x1f),(uint8_t)(RD8(SS,(uint16_t)(BP + 0x1f)) ^ 0x80));  /* 0682 xor byte ptr [bp + 0x1f], 0x80 */
  CX = (uint16_t)~CX;  /* 0686 not cx */
  BX = (uint16_t)~BX;  /* 0688 not bx */
  AX = (uint16_t)~AX;  /* 068a not ax */
  DX = op_neg16(DX);  /* 068c neg dx */
  CF = !CF;  /* 068e cmc  */
  CX = op_adc16(CX, SI);  /* 068f adc cx, si */
  BX = op_adc16(BX, SI);  /* 0691 adc bx, si */
  AX = op_adc16(AX, SI);  /* 0693 adc ax, si */
  CYC(9);
 L_0695:
  op_and8(AH, 0xc0);  /* 0695 test ah, 0xc0 */
  CYC(2); if (!ZF) { goto L_06c9; }  /* 0698 jne 0x6c9 */
  DI = AX;  /* 069a mov di, ax */
  DI = (uint16_t)(DI | BX);  /* 069c or di, bx */
  DI = (uint16_t)(DI | CX);  /* 069e or di, cx */
  DI = op_or16(DI, DX);  /* 06a0 or di, dx */
  CYC(5); if (ZF) { goto L_06e3; }  /* 06a2 je 0x6e3 */
  DI = RD16(SS,(uint16_t)(BP + 0x1e));  /* 06a4 mov di, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 06a7 mov si, word ptr [bp + 0x24] */
  CYC(3); CALL(fn_0e60_0113, 0x06ad);  /* 06aa call 0x113 */
  CYC(1); goto L_075d;  /* 06ad jmp 0x75d */
 L_06b0:
  DX = op_add16(DX, RD16(SS,BP));  /* 06b0 add dx, word ptr [bp] */
  CX = op_adc16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 06b3 adc cx, word ptr [bp + 2] */
  BX = op_adc16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 06b6 adc bx, word ptr [bp + 4] */
  AX = op_adc16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 06b9 adc ax, word ptr [bp + 6] */
  CYC(5); if (!CF) { goto L_06c9; }  /* 06bc jae 0x6c9 */
  AX = op_rcr16(AX, 1);  /* 06be rcr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 06c0 rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 06c2 rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 06c4 rcr dx, 1 */
  WR16(SS,(uint16_t)(BP + 0x24),op_inc16(RD16(SS,(uint16_t)(BP + 0x24))));  /* 06c6 inc word ptr [bp + 0x24] */
  CYC(5);
 L_06c9:
  DI = RD16(SS,(uint16_t)(BP + 0x1e));  /* 06c9 mov di, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 06cc mov si, word ptr [bp + 0x24] */
  CYC(3); CALL(fn_0e60_005a, 0x06d2);  /* 06cf call 0x5a */
  CYC(1); goto L_075d;  /* 06d2 jmp 0x75d */
 L_06d5:
  DI = AX;  /* 06d5 mov di, ax */
  DI = (uint16_t)(DI ^ RD16(SS,(uint16_t)(BP + 0x34)));  /* 06d7 xor di, word ptr [bp + 0x34] */
  /* 06da test di, 0x8000  -- folded into the jump below */
  CYC(4); if ((DI & 0x8000) != 0) { goto L_06e3; }  /* 06de jne 0x6e3 */
  CYC(1); goto L_075d;  /* 06e0 jmp 0x75d */
 L_06e3:
  AX = 0;  /* 06e3 xor ax, ax */
  /* 06e5 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x400) { goto L_06f0; }  /* 06eb je 0x6f0 */
  CYC(1); goto L_075d;  /* 06ed jmp 0x75d */
 L_06f0:
  AH = 0x80;  /* 06f0 mov ah, 0x80 */
  CYC(2); goto L_075d;  /* 06f2 jmp 0x75d */
 L_06f4:
  DI = AX;  /* 06f4 mov di, ax */
  DI = (uint16_t)(DI ^ RD16(SS,(uint16_t)(BP + 0x34)));  /* 06f6 xor di, word ptr [bp + 0x34] */
  /* 06f9 test di, 0x8000  -- folded into the jump below */
  CYC(4); if ((DI & 0x8000) == 0) { goto L_075d; }  /* 06fd je 0x75d */
  AX = 0x7ff8;  /* 06ff mov ax, 0x7ff8 */
  BX = 0x2000;  /* 0702 mov bx, 0x2000 */
  CX = 0;  /* 0705 xor cx, cx */
  DX = CX;  /* 0707 mov dx, cx */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0709 or word ptr [0xc40], 1 */
  CYC(6); goto L_075d;  /* 070e jmp 0x75d */
 L_0710:
  WR16(SS,(uint16_t)(BP + 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x34)) | 0x8));  /* 0710 or word ptr [bp + 0x34], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0714 or word ptr [0xc40], 1 */
  CYC(3); goto L_0744;  /* 0719 jmp 0x744 */
 L_071b:
  AX = (uint16_t)(AX | 0x8);  /* 071b or ax, 8 */
  WR16(SS,(uint16_t)(BP + 0x2e),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x2e)) | 0x8));  /* 071e or word ptr [bp + 0x2e], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0722 or word ptr [0xc40], 1 */
  CYC(3);
 L_0727:
  AX = (uint16_t)(AX ^ RD16(SS,(uint16_t)(BP + 0x26)));  /* 0727 xor ax, word ptr [bp + 0x26] */
  op_sub8(AL, RD8(SS,(uint16_t)(BP + 0x34)));  /* 072a cmp al, byte ptr [bp + 0x34] */
  CYC(3); if ((!CF&&!ZF)) { goto L_075d; }  /* 072d ja 0x75d */
  CYC(1); if (CF) { goto L_0744; }  /* 072f jb 0x744 */
  op_sub16(BX, RD16(SS,(uint16_t)(BP + 0x32)));  /* 0731 cmp bx, word ptr [bp + 0x32] */
  CYC(2); if ((!CF&&!ZF)) { goto L_075d; }  /* 0734 ja 0x75d */
  CYC(1); if (CF) { goto L_0744; }  /* 0736 jb 0x744 */
  op_sub16(CX, RD16(SS,(uint16_t)(BP + 0x30)));  /* 0738 cmp cx, word ptr [bp + 0x30] */
  CYC(2); if ((!CF&&!ZF)) { goto L_075d; }  /* 073b ja 0x75d */
  CYC(1); if (CF) { goto L_0744; }  /* 073d jb 0x744 */
  /* 073f cmp dx, word ptr [bp + 0x2e]  -- folded into the jump below */
  CYC(2); if (DX >= RD16(SS,(uint16_t)(BP + 0x2e))) { goto L_075d; }  /* 0742 jae 0x75d */
 L_0744:
  AX = RD16(SS,(uint16_t)(BP + 0x34));  /* 0744 mov ax, word ptr [bp + 0x34] */
  BX = RD16(SS,(uint16_t)(BP + 0x32));  /* 0747 mov bx, word ptr [bp + 0x32] */
  CX = RD16(SS,(uint16_t)(BP + 0x30));  /* 074a mov cx, word ptr [bp + 0x30] */
  DX = RD16(SS,(uint16_t)(BP + 0x2e));  /* 074d mov dx, word ptr [bp + 0x2e] */
  CYC(5); goto L_075d;  /* 0750 jmp 0x75d */
 L_0752:
  AX = (uint16_t)(AX | 0x8);  /* 0752 or ax, 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0755 or word ptr [0xc40], 1 */
  CYC(2);
 L_075a:
  AX = (uint16_t)(AX ^ RD16(SS,(uint16_t)(BP + 0x26)));  /* 075a xor ax, word ptr [bp + 0x26] */
  CYC(1);
 L_075d:
  SI = POP();  /* 075d pop si */
  DI = POP();  /* 075e pop di */
  SP = op_add16(SP, 0x28);  /* 075f add sp, 0x28 */
  BP = POP();  /* 0762 pop bp */
  CYC(5); RETF_POP(8);  /* 0763 retf 8 */
}

void fpu_0e60_059c(void) {
  FN_ENTER(0x0e60059cu);
  PUSH(BP);  /* 059c push bp */
  SP = (uint16_t)(SP - 0x28);  /* 059d sub sp, 0x28 */
  BP = SP;  /* 05a0 mov bp, sp */
  WR16(SS,(uint16_t)(BP + 0x26),0x0);  /* 05a2 mov word ptr [bp + 0x26], 0 */
  /* 05a7 cmp word ptr [0x1c98], 0  -- folded into the jump below */
  CYC(6); if (RD16(DS,0x1c98) == 0x0) { goto L_05dd; }  /* 05ac je 0x5dd */
  ;  /* 05ae wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x2e)));  /* 05af fld qword ptr [bp + 0x2e] */
  PUSH(AX);  /* 05b2 push ax */
  PUSH(BX);  /* 05b3 push bx */
  PUSH(CX);  /* 05b4 push cx */
  PUSH(DX);  /* 05b5 push dx */
  ;  /* 05b6 wait  */
  ST(0) = ST(0) + fpu_rd_f64(SS,(uint16_t)(BP - 0x8));  /* 05b7 fadd qword ptr [bp - 8] */
  ;  /* 05ba wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 05bb fnstsw word ptr [bp - 2] */
  ;  /* 05be wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 05bf mov ax, word ptr [bp - 2] */
  AX = op_and16(AX, 0x3f);  /* 05c2 and ax, 0x3f */
  CYC(14); if (!ZF) { goto L_05d7; }  /* 05c5 jne 0x5d7 */
 L_05c7:
  ;  /* 05c7 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 05c8 fstp qword ptr [bp - 8] */
  ;  /* 05cb wait  */
  DX = POP();  /* 05cc pop dx */
  CX = POP();  /* 05cd pop cx */
  BX = POP();  /* 05ce pop bx */
  AX = POP();  /* 05cf pop ax */
  SP = op_add16(SP, 0x28);  /* 05d0 add sp, 0x28 */
  BP = POP();  /* 05d3 pop bp */
  CYC(10); RETF_POP(8);  /* 05d4 retf 8 */
 L_05d7:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 05d7 or word ptr [0xc40], ax */
  CYC(2); POLL(); goto L_05c7;  /* 05db jmp 0x5c7 */
 L_05dd:
  PUSH(DI);  /* 05dd push di */
  PUSH(SI);  /* 05de push si */
  BP = op_add16(BP, 0x2e);  /* 05df add bp, 0x2e */
  CYC(4); CALL(fn_0e60_01e6, 0x05e5);  /* 05e2 call 0x1e6 */
  BP = op_sub16(BP, 0x2e);  /* 05e5 sub bp, 0x2e */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x5ee))) { case 0x0620: goto L_0620; case 0x075d: goto L_075d; case 0x0744: goto L_0744; case 0x0710: goto L_0710; case 0x06d5: goto L_06d5; case 0x06f4: goto L_06f4; case 0x0752: goto L_0752; case 0x071b: goto L_071b; case 0x075a: goto L_075a; case 0x0727: goto L_0727; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x5ee)), 0x0e6005e8u); return; }  /* 05e8 jmp word ptr cs:[si + 0x5ee] */
 L_0620:
  WR16(SS,(uint16_t)(BP + 0x20),AX);  /* 0620 mov word ptr [bp + 0x20], ax */
  DI = RD16(SS,(uint16_t)(BP + 0x34));  /* 0623 mov di, word ptr [bp + 0x34] */
  WR16(SS,(uint16_t)(BP + 0x1e),DI);  /* 0626 mov word ptr [bp + 0x1e], di */
  DI = op_xor16(DI, AX);  /* 0629 xor di, ax */
  WR16(SS,(uint16_t)(BP + 0x22),DI);  /* 062b mov word ptr [bp + 0x22], di */
  CYC(6); CALL(fn_0e60_0006, 0x0631);  /* 062e call 6 */
  WR16(SS,(uint16_t)(BP + 0x24),SI);  /* 0631 mov word ptr [bp + 0x24], si */
  WR16(SS,BP,DX);  /* 0634 mov word ptr [bp], dx */
  WR16(SS,(uint16_t)(BP + 0x2),CX);  /* 0637 mov word ptr [bp + 2], cx */
  WR16(SS,(uint16_t)(BP + 0x4),BX);  /* 063a mov word ptr [bp + 4], bx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 063d mov word ptr [bp + 6], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x34));  /* 0640 mov ax, word ptr [bp + 0x34] */
  BX = RD16(SS,(uint16_t)(BP + 0x32));  /* 0643 mov bx, word ptr [bp + 0x32] */
  CX = RD16(SS,(uint16_t)(BP + 0x30));  /* 0646 mov cx, word ptr [bp + 0x30] */
  DX = RD16(SS,(uint16_t)(BP + 0x2e));  /* 0649 mov dx, word ptr [bp + 0x2e] */
  CYC(10); CALL(fn_0e60_0006, 0x064f);  /* 064c call 6 */
  SI = op_sub16(SI, RD16(SS,(uint16_t)(BP + 0x24)));  /* 064f sub si, word ptr [bp + 0x24] */
  CYC(2); if ((ZF||SF!=OF)) { goto L_066b; }  /* 0652 jle 0x66b */
  WR16(SS,(uint16_t)(BP + 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x24)) + SI));  /* 0654 add word ptr [bp + 0x24], si */
  { uint16_t t_ = RD16(SS,BP); WR16(SS,BP,DX); DX = t_; }  /* 0657 xchg word ptr [bp], dx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x2)); WR16(SS,(uint16_t)(BP + 0x2),CX); CX = t_; }  /* 065a xchg word ptr [bp + 2], cx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x4)); WR16(SS,(uint16_t)(BP + 0x4),BX); BX = t_; }  /* 065d xchg word ptr [bp + 4], bx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x6)); WR16(SS,(uint16_t)(BP + 0x6),AX); AX = t_; }  /* 0660 xchg word ptr [bp + 6], ax */
  SI = op_neg16(SI);  /* 0663 neg si */
  DI = RD16(SS,(uint16_t)(BP + 0x20));  /* 0665 mov di, word ptr [bp + 0x20] */
  WR16(SS,(uint16_t)(BP + 0x1e),DI);  /* 0668 mov word ptr [bp + 0x1e], di */
  CYC(8);
 L_066b:
  CYC(1); CALL(fn_0e60_03c0, 0x066e);  /* 066b call 0x3c0 */
  /* 066e test byte ptr [bp + 0x23], 0x80  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP + 0x23)) & 0x80) == 0) { goto L_06b0; }  /* 0672 je 0x6b0 */
  DX = op_sub16(DX, RD16(SS,BP));  /* 0674 sub dx, word ptr [bp] */
  CX = op_sbb16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 0677 sbb cx, word ptr [bp + 2] */
  BX = op_sbb16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 067a sbb bx, word ptr [bp + 4] */
  AX = op_sbb16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 067d sbb ax, word ptr [bp + 6] */
  CYC(5); if (!CF) { goto L_0695; }  /* 0680 jae 0x695 */
  WR8(SS,(uint16_t)(BP + 0x1f),(uint8_t)(RD8(SS,(uint16_t)(BP + 0x1f)) ^ 0x80));  /* 0682 xor byte ptr [bp + 0x1f], 0x80 */
  CX = (uint16_t)~CX;  /* 0686 not cx */
  BX = (uint16_t)~BX;  /* 0688 not bx */
  AX = (uint16_t)~AX;  /* 068a not ax */
  DX = op_neg16(DX);  /* 068c neg dx */
  CF = !CF;  /* 068e cmc  */
  CX = op_adc16(CX, SI);  /* 068f adc cx, si */
  BX = op_adc16(BX, SI);  /* 0691 adc bx, si */
  AX = op_adc16(AX, SI);  /* 0693 adc ax, si */
  CYC(9);
 L_0695:
  op_and8(AH, 0xc0);  /* 0695 test ah, 0xc0 */
  CYC(2); if (!ZF) { goto L_06c9; }  /* 0698 jne 0x6c9 */
  DI = AX;  /* 069a mov di, ax */
  DI = (uint16_t)(DI | BX);  /* 069c or di, bx */
  DI = (uint16_t)(DI | CX);  /* 069e or di, cx */
  DI = op_or16(DI, DX);  /* 06a0 or di, dx */
  CYC(5); if (ZF) { goto L_06e3; }  /* 06a2 je 0x6e3 */
  DI = RD16(SS,(uint16_t)(BP + 0x1e));  /* 06a4 mov di, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 06a7 mov si, word ptr [bp + 0x24] */
  CYC(3); CALL(fn_0e60_0113, 0x06ad);  /* 06aa call 0x113 */
  CYC(1); goto L_075d;  /* 06ad jmp 0x75d */
 L_06b0:
  DX = op_add16(DX, RD16(SS,BP));  /* 06b0 add dx, word ptr [bp] */
  CX = op_adc16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 06b3 adc cx, word ptr [bp + 2] */
  BX = op_adc16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 06b6 adc bx, word ptr [bp + 4] */
  AX = op_adc16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 06b9 adc ax, word ptr [bp + 6] */
  CYC(5); if (!CF) { goto L_06c9; }  /* 06bc jae 0x6c9 */
  AX = op_rcr16(AX, 1);  /* 06be rcr ax, 1 */
  BX = op_rcr16(BX, 1);  /* 06c0 rcr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 06c2 rcr cx, 1 */
  DX = op_rcr16(DX, 1);  /* 06c4 rcr dx, 1 */
  WR16(SS,(uint16_t)(BP + 0x24),op_inc16(RD16(SS,(uint16_t)(BP + 0x24))));  /* 06c6 inc word ptr [bp + 0x24] */
  CYC(5);
 L_06c9:
  DI = RD16(SS,(uint16_t)(BP + 0x1e));  /* 06c9 mov di, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 06cc mov si, word ptr [bp + 0x24] */
  CYC(3); CALL(fn_0e60_005a, 0x06d2);  /* 06cf call 0x5a */
  CYC(1); goto L_075d;  /* 06d2 jmp 0x75d */
 L_06d5:
  DI = AX;  /* 06d5 mov di, ax */
  DI = (uint16_t)(DI ^ RD16(SS,(uint16_t)(BP + 0x34)));  /* 06d7 xor di, word ptr [bp + 0x34] */
  /* 06da test di, 0x8000  -- folded into the jump below */
  CYC(4); if ((DI & 0x8000) != 0) { goto L_06e3; }  /* 06de jne 0x6e3 */
  CYC(1); goto L_075d;  /* 06e0 jmp 0x75d */
 L_06e3:
  AX = 0;  /* 06e3 xor ax, ax */
  /* 06e5 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x400) { goto L_06f0; }  /* 06eb je 0x6f0 */
  CYC(1); goto L_075d;  /* 06ed jmp 0x75d */
 L_06f0:
  AH = 0x80;  /* 06f0 mov ah, 0x80 */
  CYC(2); goto L_075d;  /* 06f2 jmp 0x75d */
 L_06f4:
  DI = AX;  /* 06f4 mov di, ax */
  DI = (uint16_t)(DI ^ RD16(SS,(uint16_t)(BP + 0x34)));  /* 06f6 xor di, word ptr [bp + 0x34] */
  /* 06f9 test di, 0x8000  -- folded into the jump below */
  CYC(4); if ((DI & 0x8000) == 0) { goto L_075d; }  /* 06fd je 0x75d */
  AX = 0x7ff8;  /* 06ff mov ax, 0x7ff8 */
  BX = 0x2000;  /* 0702 mov bx, 0x2000 */
  CX = 0;  /* 0705 xor cx, cx */
  DX = CX;  /* 0707 mov dx, cx */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0709 or word ptr [0xc40], 1 */
  CYC(6); goto L_075d;  /* 070e jmp 0x75d */
 L_0710:
  WR16(SS,(uint16_t)(BP + 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x34)) | 0x8));  /* 0710 or word ptr [bp + 0x34], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0714 or word ptr [0xc40], 1 */
  CYC(3); goto L_0744;  /* 0719 jmp 0x744 */
 L_071b:
  AX = (uint16_t)(AX | 0x8);  /* 071b or ax, 8 */
  WR16(SS,(uint16_t)(BP + 0x2e),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x2e)) | 0x8));  /* 071e or word ptr [bp + 0x2e], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0722 or word ptr [0xc40], 1 */
  CYC(3);
 L_0727:
  AX = (uint16_t)(AX ^ RD16(SS,(uint16_t)(BP + 0x26)));  /* 0727 xor ax, word ptr [bp + 0x26] */
  op_sub8(AL, RD8(SS,(uint16_t)(BP + 0x34)));  /* 072a cmp al, byte ptr [bp + 0x34] */
  CYC(3); if ((!CF&&!ZF)) { goto L_075d; }  /* 072d ja 0x75d */
  CYC(1); if (CF) { goto L_0744; }  /* 072f jb 0x744 */
  op_sub16(BX, RD16(SS,(uint16_t)(BP + 0x32)));  /* 0731 cmp bx, word ptr [bp + 0x32] */
  CYC(2); if ((!CF&&!ZF)) { goto L_075d; }  /* 0734 ja 0x75d */
  CYC(1); if (CF) { goto L_0744; }  /* 0736 jb 0x744 */
  op_sub16(CX, RD16(SS,(uint16_t)(BP + 0x30)));  /* 0738 cmp cx, word ptr [bp + 0x30] */
  CYC(2); if ((!CF&&!ZF)) { goto L_075d; }  /* 073b ja 0x75d */
  CYC(1); if (CF) { goto L_0744; }  /* 073d jb 0x744 */
  /* 073f cmp dx, word ptr [bp + 0x2e]  -- folded into the jump below */
  CYC(2); if (DX >= RD16(SS,(uint16_t)(BP + 0x2e))) { goto L_075d; }  /* 0742 jae 0x75d */
 L_0744:
  AX = RD16(SS,(uint16_t)(BP + 0x34));  /* 0744 mov ax, word ptr [bp + 0x34] */
  BX = RD16(SS,(uint16_t)(BP + 0x32));  /* 0747 mov bx, word ptr [bp + 0x32] */
  CX = RD16(SS,(uint16_t)(BP + 0x30));  /* 074a mov cx, word ptr [bp + 0x30] */
  DX = RD16(SS,(uint16_t)(BP + 0x2e));  /* 074d mov dx, word ptr [bp + 0x2e] */
  CYC(5); goto L_075d;  /* 0750 jmp 0x75d */
 L_0752:
  AX = (uint16_t)(AX | 0x8);  /* 0752 or ax, 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0755 or word ptr [0xc40], 1 */
  CYC(2);
 L_075a:
  AX = (uint16_t)(AX ^ RD16(SS,(uint16_t)(BP + 0x26)));  /* 075a xor ax, word ptr [bp + 0x26] */
  CYC(1);
 L_075d:
  SI = POP();  /* 075d pop si */
  DI = POP();  /* 075e pop di */
  SP = op_add16(SP, 0x28);  /* 075f add sp, 0x28 */
  BP = POP();  /* 0762 pop bp */
  CYC(5); RETF_POP(8);  /* 0763 retf 8 */
}

void fn_0e60_06e2(void) {
  FN_ENTER(0x0e6006e2u);
  ;  /* 06e2 nop  */
  AX = 0;  /* 06e3 xor ax, ax */
  /* 06e5 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(4); if (RD16(DS,0x0c44) == 0x400) { goto L_06f0; }  /* 06eb je 0x6f0 */
  CYC(1); goto L_075d;  /* 06ed jmp 0x75d */
 L_06f0:
  AH = 0x80;  /* 06f0 mov ah, 0x80 */
  CYC(2); goto L_075d;  /* 06f2 jmp 0x75d */
 L_075d:
  SI = POP();  /* 075d pop si */
  DI = POP();  /* 075e pop di */
  SP = op_add16(SP, 0x28);  /* 075f add sp, 0x28 */
  BP = POP();  /* 0762 pop bp */
  CYC(5); RETF_POP(8);  /* 0763 retf 8 */
}

void fn_0e60_06ef(void) {
  FN_ENTER(0x0e6006efu);
  ;  /* 06ef nop  */
  AH = 0x80;  /* 06f0 mov ah, 0x80 */
  CYC(3); goto L_075d;  /* 06f2 jmp 0x75d */
 L_075d:
  SI = POP();  /* 075d pop si */
  DI = POP();  /* 075e pop di */
  SP = op_add16(SP, 0x28);  /* 075f add sp, 0x28 */
  BP = POP();  /* 0762 pop bp */
  CYC(5); RETF_POP(8);  /* 0763 retf 8 */
}

void fpu_0e60_0766(void) {
  FN_ENTER(0x0e600766u);
  goto L_0766;
 L_05ba:
  ;  /* 05ba wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 05bb fnstsw word ptr [bp - 2] */
  ;  /* 05be wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 05bf mov ax, word ptr [bp - 2] */
  AX = op_and16(AX, 0x3f);  /* 05c2 and ax, 0x3f */
  CYC(6); if (!ZF) { goto L_05d7; }  /* 05c5 jne 0x5d7 */
 L_05c7:
  ;  /* 05c7 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 05c8 fstp qword ptr [bp - 8] */
  ;  /* 05cb wait  */
  DX = POP();  /* 05cc pop dx */
  CX = POP();  /* 05cd pop cx */
  BX = POP();  /* 05ce pop bx */
  AX = POP();  /* 05cf pop ax */
  SP = op_add16(SP, 0x28);  /* 05d0 add sp, 0x28 */
  BP = POP();  /* 05d3 pop bp */
  CYC(10); RETF_POP(8);  /* 05d4 retf 8 */
 L_05d7:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 05d7 or word ptr [0xc40], ax */
  CYC(2); POLL(); goto L_05c7;  /* 05db jmp 0x5c7 */
 L_0766:
  PUSH(BP);  /* 0766 push bp */
  SP = (uint16_t)(SP - 0x28);  /* 0767 sub sp, 0x28 */
  BP = SP;  /* 076a mov bp, sp */
  /* 076c cmp word ptr [0x1c98], 0  -- folded into the jump below */
  CYC(5); if (RD16(DS,0x1c98) == 0x0) { goto L_0782; }  /* 0771 je 0x782 */
  ;  /* 0773 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x2e)));  /* 0774 fld qword ptr [bp + 0x2e] */
  PUSH(AX);  /* 0777 push ax */
  PUSH(BX);  /* 0778 push bx */
  PUSH(CX);  /* 0779 push cx */
  PUSH(DX);  /* 077a push dx */
  ;  /* 077b wait  */
  ST(0) = ST(0) / fpu_rd_f64(SS,(uint16_t)(BP - 0x8));  /* 077c fdiv qword ptr [bp - 8] */
  CYC(9); POLL(); goto L_05ba;  /* 077f jmp 0x5ba */
 L_0782:
  PUSH(SI);  /* 0782 push si */
  PUSH(DI);  /* 0783 push di */
  WR16(SS,(uint16_t)(BP + 0x22),AX);  /* 0784 mov word ptr [bp + 0x22], ax */
  WR16(SS,BP,DX);  /* 0787 mov word ptr [bp], dx */
  WR16(SS,(uint16_t)(BP + 0x2),CX);  /* 078a mov word ptr [bp + 2], cx */
  WR16(SS,(uint16_t)(BP + 0x4),BX);  /* 078d mov word ptr [bp + 4], bx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 0790 mov word ptr [bp + 6], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x34));  /* 0793 mov ax, word ptr [bp + 0x34] */
  BX = RD16(SS,(uint16_t)(BP + 0x32));  /* 0796 mov bx, word ptr [bp + 0x32] */
  CX = RD16(SS,(uint16_t)(BP + 0x30));  /* 0799 mov cx, word ptr [bp + 0x30] */
  DX = RD16(SS,(uint16_t)(BP + 0x2e));  /* 079c mov dx, word ptr [bp + 0x2e] */
  WR16(SS,(uint16_t)(BP + 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x22)) ^ AX));  /* 079f xor word ptr [bp + 0x22], ax */
  WR16(SS,(uint16_t)(BP + 0x22),op_and16(RD16(SS,(uint16_t)(BP + 0x22)), 0x8000));  /* 07a2 and word ptr [bp + 0x22], 0x8000 */
  CYC(14); CALL(fn_0e60_01e6, 0x07aa);  /* 07a7 call 0x1e6 */
  CYC(1); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x7b0))) { case 0x07e2: goto L_07e2; case 0x08a3: goto L_08a3; case 0x08b6: goto L_08b6; case 0x08c2: goto L_08c2; case 0x08cb: goto L_08cb; case 0x08da: goto L_08da; case 0x08a8: goto L_08a8; case 0x0916: goto L_0916; case 0x08ee: goto L_08ee; case 0x091e: goto L_091e; case 0x08fa: goto L_08fa; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x7b0)), 0x0e6007aau); return; }  /* 07aa jmp word ptr cs:[si + 0x7b0] */
 L_07e2:
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 07e2 mov di, word ptr [bp + 6] */
  DI = (uint16_t)(DI & 0x7ff0);  /* 07e5 and di, 0x7ff0 */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) ^ DI));  /* 07e9 xor word ptr [bp + 6], di */
  DI = op_or16(DI, DI);  /* 07ec or di, di */
  CYC(5); if (!ZF) { goto L_080f; }  /* 07ee jne 0x80f */
  { uint16_t t_ = RD16(SS,BP); WR16(SS,BP,DX); DX = t_; }  /* 07f0 xchg word ptr [bp], dx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x2)); WR16(SS,(uint16_t)(BP + 0x2),CX); CX = t_; }  /* 07f3 xchg word ptr [bp + 2], cx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x4)); WR16(SS,(uint16_t)(BP + 0x4),BX); BX = t_; }  /* 07f6 xchg word ptr [bp + 4], bx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x6)); WR16(SS,(uint16_t)(BP + 0x6),AX); AX = t_; }  /* 07f9 xchg word ptr [bp + 6], ax */
  CYC(5); CALL(fn_0e60_0048, 0x07ff);  /* 07fc call 0x48 */
  { uint16_t t_ = RD16(SS,BP); WR16(SS,BP,DX); DX = t_; }  /* 07ff xchg word ptr [bp], dx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x2)); WR16(SS,(uint16_t)(BP + 0x2),CX); CX = t_; }  /* 0802 xchg word ptr [bp + 2], cx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x4)); WR16(SS,(uint16_t)(BP + 0x4),BX); BX = t_; }  /* 0805 xchg word ptr [bp + 4], bx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x6)); WR16(SS,(uint16_t)(BP + 0x6),AX); AX = t_; }  /* 0808 xchg word ptr [bp + 6], ax */
  DI = SI;  /* 080b mov di, si */
  CYC(6); goto L_081b;  /* 080d jmp 0x81b */
 L_080f:
  WR8(SS,(uint16_t)(BP + 0x6),(uint8_t)(RD8(SS,(uint16_t)(BP + 0x6)) | 0x10));  /* 080f or byte ptr [bp + 6], 0x10 */
  DI = (uint16_t)(DI >> 1);  /* 0813 shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 0815 shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 0817 shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 0819 shr di, 1 */
  CYC(5);
 L_081b:
  SI = AX;  /* 081b mov si, ax */
  SI = (uint16_t)(SI & 0x7ff0);  /* 081d and si, 0x7ff0 */
  AX = (uint16_t)(AX ^ SI);  /* 0821 xor ax, si */
  SI = op_or16(SI, SI);  /* 0823 or si, si */
  CYC(5); if (!ZF) { goto L_082c; }  /* 0825 jne 0x82c */
  CYC(1); CALL(fn_0e60_0048, 0x082a);  /* 0827 call 0x48 */
  CYC(1); goto L_0836;  /* 082a jmp 0x836 */
 L_082c:
  AL = (uint8_t)(AL | 0x10);  /* 082c or al, 0x10 */
  SI = (uint16_t)(SI >> 1);  /* 082e shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 0830 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 0832 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 0834 shr si, 1 */
  CYC(5);
 L_0836:
  SI = (uint16_t)(SI - DI);  /* 0836 sub si, di */
  SI = (uint16_t)(SI + 0x3ff);  /* 0838 add si, 0x3ff */
  WR16(SS,(uint16_t)(BP + 0x24),SI);  /* 083c mov word ptr [bp + 0x24], si */
  SI = CX;  /* 083f mov si, cx */
  AH = RD8(SS,(uint16_t)(BP + 0x6));  /* 0841 mov ah, byte ptr [bp + 6] */
  CX = 0x37;  /* 0844 mov cx, 0x37 */
  DI = 0x1;  /* 0847 mov di, 1 */
  CYC(7);
 L_084a:
  op_sub8(AL, AH);  /* 084a cmp al, ah */
  CYC(2); if ((!CF&&!ZF)) { goto L_0863; }  /* 084c ja 0x863 */
  CYC(1); if (CF) { goto L_086e; }  /* 084e jb 0x86e */
  op_sub16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 0850 cmp bx, word ptr [bp + 4] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0863; }  /* 0853 ja 0x863 */
  CYC(1); if (CF) { goto L_086e; }  /* 0855 jb 0x86e */
  op_sub16(SI, RD16(SS,(uint16_t)(BP + 0x2)));  /* 0857 cmp si, word ptr [bp + 2] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0863; }  /* 085a ja 0x863 */
  CYC(1); if (CF) { goto L_086e; }  /* 085c jb 0x86e */
  op_sub16(DX, RD16(SS,BP));  /* 085e cmp dx, word ptr [bp] */
  CYC(2); if (CF) { goto L_086e; }  /* 0861 jb 0x86e */
 L_0863:
  DX = op_sub16(DX, RD16(SS,BP));  /* 0863 sub dx, word ptr [bp] */
  SI = op_sbb16(SI, RD16(SS,(uint16_t)(BP + 0x2)));  /* 0866 sbb si, word ptr [bp + 2] */
  BX = op_sbb16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 0869 sbb bx, word ptr [bp + 4] */
  AL = op_sbb8(AL, AH);  /* 086c sbb al, ah */
  CYC(4);
 L_086e:
  DI = op_rcl16(DI, 1);  /* 086e rcl di, 1 */
  CYC(2); if (CF) { goto L_089b; }  /* 0870 jb 0x89b */
 L_0872:
  DX = op_shl16(DX, 1);  /* 0872 shl dx, 1 */
  SI = op_rcl16(SI, 1);  /* 0874 rcl si, 1 */
  BX = op_rcl16(BX, 1);  /* 0876 rcl bx, 1 */
  AL = op_rcl8(AL, 1);  /* 0878 rcl al, 1 */
  CYC(5); if (--CX) { POLL(); goto L_084a; }  /* 087a loop 0x84a */
  DX = (uint16_t)(DX | SI);  /* 087c or dx, si */
  DX = (uint16_t)(DX | BX);  /* 087e or dx, bx */
  DL = (uint8_t)(DL | AL);  /* 0880 or dl, al */
  DL = (uint8_t)(DL | DH);  /* 0882 or dl, dh */
  AX = DI;  /* 0884 mov ax, di */
  AL = (uint8_t)~AL;  /* 0886 not al */
  AL = op_shl8(AL, 1);  /* 0888 shl al, 1 */
  DH = AL;  /* 088a mov dh, al */
  CX = POP();  /* 088c pop cx */
  BX = POP();  /* 088d pop bx */
  AX = POP();  /* 088e pop ax */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 088f mov si, word ptr [bp + 0x24] */
  DI = RD16(SS,(uint16_t)(BP + 0x22));  /* 0892 mov di, word ptr [bp + 0x22] */
  CYC(14); CALL(fn_0e60_005a, 0x0898);  /* 0895 call 0x5a */
  CYC(1); goto L_091e;  /* 0898 jmp 0x91e */
 L_089b:
  DI = (uint16_t)~DI;  /* 089b not di */
  PUSH(DI);  /* 089d push di */
  DI = 0x1;  /* 089e mov di, 1 */
  CYC(4); POLL(); goto L_0872;  /* 08a1 jmp 0x872 */
 L_08a3:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x4));  /* 08a3 or word ptr [0xc40], 4 */
  CYC(1);
 L_08a8:
  AX = RD16(SS,(uint16_t)(BP + 0x22));  /* 08a8 mov ax, word ptr [bp + 0x22] */
  AX = (uint16_t)(AX | 0x7ff0);  /* 08ab or ax, 0x7ff0 */
  BX = 0;  /* 08ae xor bx, bx */
  CX = BX;  /* 08b0 mov cx, bx */
  DX = BX;  /* 08b2 mov dx, bx */
  CYC(6); goto L_091e;  /* 08b4 jmp 0x91e */
 L_08b6:
  AX = RD16(SS,(uint16_t)(BP + 0x22));  /* 08b6 mov ax, word ptr [bp + 0x22] */
  BX = 0;  /* 08b9 xor bx, bx */
  CX = BX;  /* 08bb mov cx, bx */
  DX = BX;  /* 08bd mov dx, bx */
  CYC(5); goto L_091e;  /* 08bf jmp 0x91e */
 L_08c2:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) | 0x8));  /* 08c2 or word ptr [bp + 6], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 08c6 or word ptr [0xc40], 1 */
  CYC(2);
 L_08cb:
  DX = RD16(SS,BP);  /* 08cb mov dx, word ptr [bp] */
  CX = RD16(SS,(uint16_t)(BP + 0x2));  /* 08ce mov cx, word ptr [bp + 2] */
  BX = RD16(SS,(uint16_t)(BP + 0x4));  /* 08d1 mov bx, word ptr [bp + 4] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 08d4 mov ax, word ptr [bp + 6] */
  CYC(5); goto L_091e;  /* 08d7 jmp 0x91e */
 L_08da:
  AX = 0x7ff8;  /* 08da mov ax, 0x7ff8 */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP + 0x22)));  /* 08dd or ax, word ptr [bp + 0x22] */
  BX = 0x2000;  /* 08e0 mov bx, 0x2000 */
  CX = 0;  /* 08e3 xor cx, cx */
  DX = CX;  /* 08e5 mov dx, cx */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 08e7 or word ptr [0xc40], 1 */
  CYC(7); goto L_091e;  /* 08ec jmp 0x91e */
 L_08ee:
  AX = (uint16_t)(AX | 0x8);  /* 08ee or ax, 8 */
  WR16(SS,BP,(uint16_t)(RD16(SS,BP) | 0x8));  /* 08f1 or word ptr [bp], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 08f5 or word ptr [0xc40], 1 */
  CYC(3);
 L_08fa:
  op_sub8(AL, RD8(SS,(uint16_t)(BP + 0x6)));  /* 08fa cmp al, byte ptr [bp + 6] */
  CYC(2); if ((!CF&&!ZF)) { goto L_091e; }  /* 08fd ja 0x91e */
  CYC(1); if (CF) { POLL(); goto L_08cb; }  /* 08ff jb 0x8cb */
  op_sub16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 0901 cmp bx, word ptr [bp + 4] */
  CYC(2); if ((!CF&&!ZF)) { goto L_091e; }  /* 0904 ja 0x91e */
  CYC(1); if (CF) { POLL(); goto L_08cb; }  /* 0906 jb 0x8cb */
  op_sub16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 0908 cmp cx, word ptr [bp + 2] */
  CYC(2); if ((!CF&&!ZF)) { goto L_091e; }  /* 090b ja 0x91e */
  CYC(1); if (CF) { POLL(); goto L_08cb; }  /* 090d jb 0x8cb */
  /* 090f cmp dx, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (DX >= RD16(SS,BP)) { goto L_091e; }  /* 0912 jae 0x91e */
  CYC(1); POLL(); goto L_08cb;  /* 0914 jmp 0x8cb */
 L_0916:
  AX = (uint16_t)(AX | 0x8);  /* 0916 or ax, 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0919 or word ptr [0xc40], 1 */
  CYC(2);
 L_091e:
  DI = POP();  /* 091e pop di */
  SI = POP();  /* 091f pop si */
  SP = op_add16(SP, 0x28);  /* 0920 add sp, 0x28 */
  BP = POP();  /* 0923 pop bp */
  CYC(5); RETF_POP(8);  /* 0924 retf 8 */
}

void fn_0e60_08c1(void) {
  FN_ENTER(0x0e6008c1u);
  ;  /* 08c1 nop  */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) | 0x8));  /* 08c2 or word ptr [bp + 6], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 08c6 or word ptr [0xc40], 1 */
  DX = RD16(SS,BP);  /* 08cb mov dx, word ptr [bp] */
  CX = RD16(SS,(uint16_t)(BP + 0x2));  /* 08ce mov cx, word ptr [bp + 2] */
  BX = RD16(SS,(uint16_t)(BP + 0x4));  /* 08d1 mov bx, word ptr [bp + 4] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 08d4 mov ax, word ptr [bp + 6] */
  CYC(8); goto L_091e;  /* 08d7 jmp 0x91e */
 L_091e:
  DI = POP();  /* 091e pop di */
  SI = POP();  /* 091f pop si */
  SP = op_add16(SP, 0x28);  /* 0920 add sp, 0x28 */
  BP = POP();  /* 0923 pop bp */
  CYC(5); RETF_POP(8);  /* 0924 retf 8 */
}

void fn_0e60_08d9(void) {
  FN_ENTER(0x0e6008d9u);
  ;  /* 08d9 nop  */
  AX = 0x7ff8;  /* 08da mov ax, 0x7ff8 */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP + 0x22)));  /* 08dd or ax, word ptr [bp + 0x22] */
  BX = 0x2000;  /* 08e0 mov bx, 0x2000 */
  CX = 0;  /* 08e3 xor cx, cx */
  DX = CX;  /* 08e5 mov dx, cx */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 08e7 or word ptr [0xc40], 1 */
  CYC(8); goto L_091e;  /* 08ec jmp 0x91e */
 L_091e:
  DI = POP();  /* 091e pop di */
  SI = POP();  /* 091f pop si */
  SP = op_add16(SP, 0x28);  /* 0920 add sp, 0x28 */
  BP = POP();  /* 0923 pop bp */
  CYC(5); RETF_POP(8);  /* 0924 retf 8 */
}

void fpu_0e60_0927(void) {
  FN_ENTER(0x0e600927u);
  goto L_0927;
 L_05ba:
  ;  /* 05ba wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 05bb fnstsw word ptr [bp - 2] */
  ;  /* 05be wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 05bf mov ax, word ptr [bp - 2] */
  AX = op_and16(AX, 0x3f);  /* 05c2 and ax, 0x3f */
  CYC(6); if (!ZF) { goto L_05d7; }  /* 05c5 jne 0x5d7 */
 L_05c7:
  ;  /* 05c7 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 05c8 fstp qword ptr [bp - 8] */
  ;  /* 05cb wait  */
  DX = POP();  /* 05cc pop dx */
  CX = POP();  /* 05cd pop cx */
  BX = POP();  /* 05ce pop bx */
  AX = POP();  /* 05cf pop ax */
  SP = op_add16(SP, 0x28);  /* 05d0 add sp, 0x28 */
  BP = POP();  /* 05d3 pop bp */
  CYC(10); RETF_POP(8);  /* 05d4 retf 8 */
 L_05d7:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 05d7 or word ptr [0xc40], ax */
  CYC(2); POLL(); goto L_05c7;  /* 05db jmp 0x5c7 */
 L_0927:
  ;  /* 0927 nop  */
  PUSH(BP);  /* 0928 push bp */
  SP = (uint16_t)(SP - 0x28);  /* 0929 sub sp, 0x28 */
  BP = SP;  /* 092c mov bp, sp */
  /* 092e cmp word ptr [0x1c98], 0  -- folded into the jump below */
  CYC(6); if (RD16(DS,0x1c98) == 0x0) { goto L_0944; }  /* 0933 je 0x944 */
  ;  /* 0935 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x2e)));  /* 0936 fld qword ptr [bp + 0x2e] */
  PUSH(AX);  /* 0939 push ax */
  PUSH(BX);  /* 093a push bx */
  PUSH(CX);  /* 093b push cx */
  PUSH(DX);  /* 093c push dx */
  ;  /* 093d wait  */
  ST(0) = ST(0) * fpu_rd_f64(SS,(uint16_t)(BP - 0x8));  /* 093e fmul qword ptr [bp - 8] */
  CYC(9); POLL(); goto L_05ba;  /* 0941 jmp 0x5ba */
 L_0944:
  PUSH(SI);  /* 0944 push si */
  PUSH(DI);  /* 0945 push di */
  WR16(SS,(uint16_t)(BP + 0x22),AX);  /* 0946 mov word ptr [bp + 0x22], ax */
  WR16(SS,BP,DX);  /* 0949 mov word ptr [bp], dx */
  WR16(SS,(uint16_t)(BP + 0x2),CX);  /* 094c mov word ptr [bp + 2], cx */
  WR16(SS,(uint16_t)(BP + 0x4),BX);  /* 094f mov word ptr [bp + 4], bx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 0952 mov word ptr [bp + 6], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x34));  /* 0955 mov ax, word ptr [bp + 0x34] */
  BX = RD16(SS,(uint16_t)(BP + 0x32));  /* 0958 mov bx, word ptr [bp + 0x32] */
  CX = RD16(SS,(uint16_t)(BP + 0x30));  /* 095b mov cx, word ptr [bp + 0x30] */
  DX = RD16(SS,(uint16_t)(BP + 0x2e));  /* 095e mov dx, word ptr [bp + 0x2e] */
  WR16(SS,(uint16_t)(BP + 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x22)) ^ AX));  /* 0961 xor word ptr [bp + 0x22], ax */
  WR16(SS,(uint16_t)(BP + 0x22),op_and16(RD16(SS,(uint16_t)(BP + 0x22)), 0x8000));  /* 0964 and word ptr [bp + 0x22], 0x8000 */
  CYC(14); CALL(fn_0e60_01e6, 0x096c);  /* 0969 call 0x1e6 */
  CYC(1); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x971))) { case 0x09a3: goto L_09a3; case 0x0aee: goto L_0aee; case 0x0adf: goto L_0adf; case 0x0afa: goto L_0afa; case 0x0b03: goto L_0b03; case 0x0b12: goto L_0b12; case 0x0b4e: goto L_0b4e; case 0x0b26: goto L_0b26; case 0x0b56: goto L_0b56; case 0x0b32: goto L_0b32; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x971)), 0x0e60096cu); return; }  /* 096c jmp word ptr cs:[si + 0x971] */
 L_09a3:
  CYC(1); CALL(fn_0e60_0006, 0x09a6);  /* 09a3 call 6 */
  WR16(SS,(uint16_t)(BP + 0x24),SI);  /* 09a6 mov word ptr [bp + 0x24], si */
  { uint16_t t_ = RD16(SS,BP); WR16(SS,BP,DX); DX = t_; }  /* 09a9 xchg word ptr [bp], dx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x2)); WR16(SS,(uint16_t)(BP + 0x2),CX); CX = t_; }  /* 09ac xchg word ptr [bp + 2], cx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x4)); WR16(SS,(uint16_t)(BP + 0x4),BX); BX = t_; }  /* 09af xchg word ptr [bp + 4], bx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x6)); WR16(SS,(uint16_t)(BP + 0x6),AX); AX = t_; }  /* 09b2 xchg word ptr [bp + 6], ax */
  CYC(6); CALL(fn_0e60_0006, 0x09b8);  /* 09b5 call 6 */
  SI = (uint16_t)(SI - 0x3fe);  /* 09b8 sub si, 0x3fe */
  WR16(SS,(uint16_t)(BP + 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x24)) + SI));  /* 09bc add word ptr [bp + 0x24], si */
  PUSH(DS);  /* 09bf push ds */
  SI = ES;  /* 09c0 mov si, es */
  DI = SS;  /* 09c2 mov di, ss */
  ES = DI;  /* 09c4 mov es, di */
  DS = DI;  /* 09c6 mov ds, di */
  DI = (uint16_t)(BP + 0xe);  /* 09c8 lea di, [bp + 0xe] */
  WR16(SS,(uint16_t)(BP + 0x8),DX);  /* 09cb mov word ptr [bp + 8], dx */
  WR16(SS,(uint16_t)(BP + 0xa),CX);  /* 09ce mov word ptr [bp + 0xa], cx */
  WR16(SS,(uint16_t)(BP + 0xc),BX);  /* 09d1 mov word ptr [bp + 0xc], bx */
  CYC(12); str_stos16(0, DS);  /* 09d4 stosw word ptr es:[di], ax */
  AX = 0;  /* 09d5 xor ax, ax */
  CX = 0x8;  /* 09d7 mov cx, 8 */
  CYC(3); str_stos16(1, DS);  /* 09da rep stosw word ptr es:[di], ax */
  ES = SI;  /* 09dc mov es, si */
  DI = (uint16_t)(DI - 0x18);  /* 09de sub di, 0x18 */
  BX = 0;  /* 09e1 xor bx, bx */
  CX = RD16(DS,(uint16_t)(DI + 0x6));  /* 09e3 mov cx, word ptr [di + 6] */
  SI = RD16(DS,(uint16_t)(DI + 0x4));  /* 09e6 mov si, word ptr [di + 4] */
  AX = RD16(SS,BP);  /* 09e9 mov ax, word ptr [bp] */
  op_mul16(RD16(DS,DI), 0x0e6009ecu);  /* 09ec mul word ptr [di] */
  WR16(SS,(uint16_t)(BP + 0x12),DX);  /* 09ee mov word ptr [bp + 0x12], dx */
  AX = RD16(SS,BP);  /* 09f1 mov ax, word ptr [bp] */
  op_mul16(RD16(DS,(uint16_t)(DI + 0x2)), 0x0e6009f4u);  /* 09f4 mul word ptr [di + 2] */
  WR16(SS,(uint16_t)(BP + 0x12),op_add16(RD16(SS,(uint16_t)(BP + 0x12)), AX));  /* 09f7 add word ptr [bp + 0x12], ax */
  WR16(SS,(uint16_t)(BP + 0x14),op_adc16(RD16(SS,(uint16_t)(BP + 0x14)), DX));  /* 09fa adc word ptr [bp + 0x14], dx */
  AX = RD16(SS,(uint16_t)(BP + 0x2));  /* 09fd mov ax, word ptr [bp + 2] */
  op_mul16(RD16(DS,DI), 0x0e600a00u);  /* 0a00 mul word ptr [di] */
  WR16(SS,(uint16_t)(BP + 0x12),op_add16(RD16(SS,(uint16_t)(BP + 0x12)), AX));  /* 0a02 add word ptr [bp + 0x12], ax */
  WR16(SS,(uint16_t)(BP + 0x14),op_adc16(RD16(SS,(uint16_t)(BP + 0x14)), DX));  /* 0a05 adc word ptr [bp + 0x14], dx */
  WR16(SS,(uint16_t)(BP + 0x16),op_adc16(RD16(SS,(uint16_t)(BP + 0x16)), BX));  /* 0a08 adc word ptr [bp + 0x16], bx */
  AX = RD16(SS,BP);  /* 0a0b mov ax, word ptr [bp] */
  op_mul16(SI, 0x0e600a0eu);  /* 0a0e mul si */
  WR16(SS,(uint16_t)(BP + 0x14),op_add16(RD16(SS,(uint16_t)(BP + 0x14)), AX));  /* 0a10 add word ptr [bp + 0x14], ax */
  WR16(SS,(uint16_t)(BP + 0x16),op_adc16(RD16(SS,(uint16_t)(BP + 0x16)), DX));  /* 0a13 adc word ptr [bp + 0x16], dx */
  AX = RD16(SS,(uint16_t)(BP + 0x2));  /* 0a16 mov ax, word ptr [bp + 2] */
  op_mul16(RD16(DS,(uint16_t)(DI + 0x2)), 0x0e600a19u);  /* 0a19 mul word ptr [di + 2] */
  WR16(SS,(uint16_t)(BP + 0x14),op_add16(RD16(SS,(uint16_t)(BP + 0x14)), AX));  /* 0a1c add word ptr [bp + 0x14], ax */
  WR16(SS,(uint16_t)(BP + 0x16),op_adc16(RD16(SS,(uint16_t)(BP + 0x16)), DX));  /* 0a1f adc word ptr [bp + 0x16], dx */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), BX));  /* 0a22 adc word ptr [bp + 0x18], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a25 mov ax, word ptr [bp + 4] */
  op_mul16(RD16(DS,DI), 0x0e600a28u);  /* 0a28 mul word ptr [di] */
  WR16(SS,(uint16_t)(BP + 0x14),op_add16(RD16(SS,(uint16_t)(BP + 0x14)), AX));  /* 0a2a add word ptr [bp + 0x14], ax */
  WR16(SS,(uint16_t)(BP + 0x16),op_adc16(RD16(SS,(uint16_t)(BP + 0x16)), DX));  /* 0a2d adc word ptr [bp + 0x16], dx */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), BX));  /* 0a30 adc word ptr [bp + 0x18], bx */
  AX = RD16(SS,BP);  /* 0a33 mov ax, word ptr [bp] */
  op_mul16(CX, 0x0e600a36u);  /* 0a36 mul cx */
  WR16(SS,(uint16_t)(BP + 0x16),op_add16(RD16(SS,(uint16_t)(BP + 0x16)), AX));  /* 0a38 add word ptr [bp + 0x16], ax */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), DX));  /* 0a3b adc word ptr [bp + 0x18], dx */
  AX = RD16(SS,(uint16_t)(BP + 0x2));  /* 0a3e mov ax, word ptr [bp + 2] */
  op_mul16(SI, 0x0e600a41u);  /* 0a41 mul si */
  WR16(SS,(uint16_t)(BP + 0x16),op_add16(RD16(SS,(uint16_t)(BP + 0x16)), AX));  /* 0a43 add word ptr [bp + 0x16], ax */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), DX));  /* 0a46 adc word ptr [bp + 0x18], dx */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), BX));  /* 0a49 adc word ptr [bp + 0x1a], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a4c mov ax, word ptr [bp + 4] */
  op_mul16(RD16(DS,(uint16_t)(DI + 0x2)), 0x0e600a4fu);  /* 0a4f mul word ptr [di + 2] */
  WR16(SS,(uint16_t)(BP + 0x16),op_add16(RD16(SS,(uint16_t)(BP + 0x16)), AX));  /* 0a52 add word ptr [bp + 0x16], ax */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), DX));  /* 0a55 adc word ptr [bp + 0x18], dx */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), BX));  /* 0a58 adc word ptr [bp + 0x1a], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0a5b mov ax, word ptr [bp + 6] */
  op_mul16(RD16(DS,DI), 0x0e600a5eu);  /* 0a5e mul word ptr [di] */
  WR16(SS,(uint16_t)(BP + 0x16),op_add16(RD16(SS,(uint16_t)(BP + 0x16)), AX));  /* 0a60 add word ptr [bp + 0x16], ax */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), DX));  /* 0a63 adc word ptr [bp + 0x18], dx */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), BX));  /* 0a66 adc word ptr [bp + 0x1a], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x2));  /* 0a69 mov ax, word ptr [bp + 2] */
  op_mul16(CX, 0x0e600a6cu);  /* 0a6c mul cx */
  WR16(SS,(uint16_t)(BP + 0x18),op_add16(RD16(SS,(uint16_t)(BP + 0x18)), AX));  /* 0a6e add word ptr [bp + 0x18], ax */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), DX));  /* 0a71 adc word ptr [bp + 0x1a], dx */
  WR16(SS,(uint16_t)(BP + 0x1c),op_adc16(RD16(SS,(uint16_t)(BP + 0x1c)), BX));  /* 0a74 adc word ptr [bp + 0x1c], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a77 mov ax, word ptr [bp + 4] */
  op_mul16(SI, 0x0e600a7au);  /* 0a7a mul si */
  WR16(SS,(uint16_t)(BP + 0x18),op_add16(RD16(SS,(uint16_t)(BP + 0x18)), AX));  /* 0a7c add word ptr [bp + 0x18], ax */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), DX));  /* 0a7f adc word ptr [bp + 0x1a], dx */
  WR16(SS,(uint16_t)(BP + 0x1c),op_adc16(RD16(SS,(uint16_t)(BP + 0x1c)), BX));  /* 0a82 adc word ptr [bp + 0x1c], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0a85 mov ax, word ptr [bp + 6] */
  op_mul16(RD16(DS,(uint16_t)(DI + 0x2)), 0x0e600a88u);  /* 0a88 mul word ptr [di + 2] */
  WR16(SS,(uint16_t)(BP + 0x18),op_add16(RD16(SS,(uint16_t)(BP + 0x18)), AX));  /* 0a8b add word ptr [bp + 0x18], ax */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), DX));  /* 0a8e adc word ptr [bp + 0x1a], dx */
  WR16(SS,(uint16_t)(BP + 0x1c),op_adc16(RD16(SS,(uint16_t)(BP + 0x1c)), BX));  /* 0a91 adc word ptr [bp + 0x1c], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a94 mov ax, word ptr [bp + 4] */
  op_mul16(CX, 0x0e600a97u);  /* 0a97 mul cx */
  WR16(SS,(uint16_t)(BP + 0x1a),op_add16(RD16(SS,(uint16_t)(BP + 0x1a)), AX));  /* 0a99 add word ptr [bp + 0x1a], ax */
  WR16(SS,(uint16_t)(BP + 0x1c),op_adc16(RD16(SS,(uint16_t)(BP + 0x1c)), DX));  /* 0a9c adc word ptr [bp + 0x1c], dx */
  WR16(SS,(uint16_t)(BP + 0x1e),op_adc16(RD16(SS,(uint16_t)(BP + 0x1e)), BX));  /* 0a9f adc word ptr [bp + 0x1e], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0aa2 mov ax, word ptr [bp + 6] */
  op_mul16(SI, 0x0e600aa5u);  /* 0aa5 mul si */
  WR16(SS,(uint16_t)(BP + 0x1a),op_add16(RD16(SS,(uint16_t)(BP + 0x1a)), AX));  /* 0aa7 add word ptr [bp + 0x1a], ax */
  WR16(SS,(uint16_t)(BP + 0x1c),op_adc16(RD16(SS,(uint16_t)(BP + 0x1c)), DX));  /* 0aaa adc word ptr [bp + 0x1c], dx */
  WR16(SS,(uint16_t)(BP + 0x1e),op_adc16(RD16(SS,(uint16_t)(BP + 0x1e)), BX));  /* 0aad adc word ptr [bp + 0x1e], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0ab0 mov ax, word ptr [bp + 6] */
  op_mul16(CX, 0x0e600ab3u);  /* 0ab3 mul cx */
  BX = AX;  /* 0ab5 mov bx, ax */
  AX = DX;  /* 0ab7 mov ax, dx */
  DS = POP();  /* 0ab9 pop ds */
  DX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0aba mov dx, word ptr [bp + 0x12] */
  DX = (uint16_t)(DX | RD16(SS,(uint16_t)(BP + 0x14)));  /* 0abd or dx, word ptr [bp + 0x14] */
  DX = (uint16_t)(DX | RD16(SS,(uint16_t)(BP + 0x16)));  /* 0ac0 or dx, word ptr [bp + 0x16] */
  DL = (uint8_t)(DL | DH);  /* 0ac3 or dl, dh */
  DH = 0;  /* 0ac5 xor dh, dh */
  DX = (uint16_t)(DX | RD16(SS,(uint16_t)(BP + 0x18)));  /* 0ac7 or dx, word ptr [bp + 0x18] */
  CX = RD16(SS,(uint16_t)(BP + 0x1a));  /* 0aca mov cx, word ptr [bp + 0x1a] */
  BX = op_add16(BX, RD16(SS,(uint16_t)(BP + 0x1c)));  /* 0acd add bx, word ptr [bp + 0x1c] */
  AX = op_adc16(AX, RD16(SS,(uint16_t)(BP + 0x1e)));  /* 0ad0 adc ax, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 0ad3 mov si, word ptr [bp + 0x24] */
  DI = RD16(SS,(uint16_t)(BP + 0x22));  /* 0ad6 mov di, word ptr [bp + 0x22] */
  CYC(92); CALL(fn_0e60_005a, 0x0adc);  /* 0ad9 call 0x5a */
  CYC(1); goto L_0b56;  /* 0adc jmp 0xb56 */
 L_0adf:
  AX = RD16(SS,(uint16_t)(BP + 0x22));  /* 0adf mov ax, word ptr [bp + 0x22] */
  AX = (uint16_t)(AX | 0x7ff0);  /* 0ae2 or ax, 0x7ff0 */
  BX = 0;  /* 0ae5 xor bx, bx */
  CX = BX;  /* 0ae7 mov cx, bx */
  DX = BX;  /* 0ae9 mov dx, bx */
  CYC(6); goto L_0b56;  /* 0aeb jmp 0xb56 */
 L_0aee:
  AX = RD16(SS,(uint16_t)(BP + 0x22));  /* 0aee mov ax, word ptr [bp + 0x22] */
  BX = 0;  /* 0af1 xor bx, bx */
  CX = BX;  /* 0af3 mov cx, bx */
  DX = BX;  /* 0af5 mov dx, bx */
  CYC(5); goto L_0b56;  /* 0af7 jmp 0xb56 */
 L_0afa:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) | 0x8));  /* 0afa or word ptr [bp + 6], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0afe or word ptr [0xc40], 1 */
  CYC(2);
 L_0b03:
  DX = RD16(SS,BP);  /* 0b03 mov dx, word ptr [bp] */
  CX = RD16(SS,(uint16_t)(BP + 0x2));  /* 0b06 mov cx, word ptr [bp + 2] */
  BX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0b09 mov bx, word ptr [bp + 4] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0b0c mov ax, word ptr [bp + 6] */
  CYC(5); goto L_0b56;  /* 0b0f jmp 0xb56 */
 L_0b12:
  AX = 0x7ff8;  /* 0b12 mov ax, 0x7ff8 */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP + 0x22)));  /* 0b15 or ax, word ptr [bp + 0x22] */
  BX = 0;  /* 0b18 xor bx, bx */
  CX = BX;  /* 0b1a mov cx, bx */
  DX = BX;  /* 0b1c mov dx, bx */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0b1e or word ptr [0xc40], 1 */
  CYC(7); goto L_0b56;  /* 0b23 jmp 0xb56 */
 L_0b26:
  AX = (uint16_t)(AX | 0x8);  /* 0b26 or ax, 8 */
  WR16(SS,BP,(uint16_t)(RD16(SS,BP) | 0x8));  /* 0b29 or word ptr [bp], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0b2d or word ptr [0xc40], 1 */
  CYC(3);
 L_0b32:
  op_sub8(AL, RD8(SS,(uint16_t)(BP + 0x6)));  /* 0b32 cmp al, byte ptr [bp + 6] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0b56; }  /* 0b35 ja 0xb56 */
  CYC(1); if (CF) { POLL(); goto L_0b03; }  /* 0b37 jb 0xb03 */
  op_sub16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 0b39 cmp bx, word ptr [bp + 4] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0b56; }  /* 0b3c ja 0xb56 */
  CYC(1); if (CF) { POLL(); goto L_0b03; }  /* 0b3e jb 0xb03 */
  op_sub16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 0b40 cmp cx, word ptr [bp + 2] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0b56; }  /* 0b43 ja 0xb56 */
  CYC(1); if (CF) { POLL(); goto L_0b03; }  /* 0b45 jb 0xb03 */
  /* 0b47 cmp dx, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (DX >= RD16(SS,BP)) { goto L_0b56; }  /* 0b4a jae 0xb56 */
  CYC(1); POLL(); goto L_0b03;  /* 0b4c jmp 0xb03 */
 L_0b4e:
  AX = (uint16_t)(AX | 0x8);  /* 0b4e or ax, 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0b51 or word ptr [0xc40], 1 */
  CYC(2);
 L_0b56:
  DI = POP();  /* 0b56 pop di */
  SI = POP();  /* 0b57 pop si */
  SP = op_add16(SP, 0x28);  /* 0b58 add sp, 0x28 */
  BP = POP();  /* 0b5b pop bp */
  CYC(5); RETF_POP(8);  /* 0b5c retf 8 */
}

void fpu_0e60_0928(void) {
  FN_ENTER(0x0e600928u);
  goto L_0928;
 L_05ba:
  ;  /* 05ba wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 05bb fnstsw word ptr [bp - 2] */
  ;  /* 05be wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 05bf mov ax, word ptr [bp - 2] */
  AX = op_and16(AX, 0x3f);  /* 05c2 and ax, 0x3f */
  CYC(6); if (!ZF) { goto L_05d7; }  /* 05c5 jne 0x5d7 */
 L_05c7:
  ;  /* 05c7 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 05c8 fstp qword ptr [bp - 8] */
  ;  /* 05cb wait  */
  DX = POP();  /* 05cc pop dx */
  CX = POP();  /* 05cd pop cx */
  BX = POP();  /* 05ce pop bx */
  AX = POP();  /* 05cf pop ax */
  SP = op_add16(SP, 0x28);  /* 05d0 add sp, 0x28 */
  BP = POP();  /* 05d3 pop bp */
  CYC(10); RETF_POP(8);  /* 05d4 retf 8 */
 L_05d7:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 05d7 or word ptr [0xc40], ax */
  CYC(2); POLL(); goto L_05c7;  /* 05db jmp 0x5c7 */
 L_0928:
  PUSH(BP);  /* 0928 push bp */
  SP = (uint16_t)(SP - 0x28);  /* 0929 sub sp, 0x28 */
  BP = SP;  /* 092c mov bp, sp */
  /* 092e cmp word ptr [0x1c98], 0  -- folded into the jump below */
  CYC(5); if (RD16(DS,0x1c98) == 0x0) { goto L_0944; }  /* 0933 je 0x944 */
  ;  /* 0935 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x2e)));  /* 0936 fld qword ptr [bp + 0x2e] */
  PUSH(AX);  /* 0939 push ax */
  PUSH(BX);  /* 093a push bx */
  PUSH(CX);  /* 093b push cx */
  PUSH(DX);  /* 093c push dx */
  ;  /* 093d wait  */
  ST(0) = ST(0) * fpu_rd_f64(SS,(uint16_t)(BP - 0x8));  /* 093e fmul qword ptr [bp - 8] */
  CYC(9); POLL(); goto L_05ba;  /* 0941 jmp 0x5ba */
 L_0944:
  PUSH(SI);  /* 0944 push si */
  PUSH(DI);  /* 0945 push di */
  WR16(SS,(uint16_t)(BP + 0x22),AX);  /* 0946 mov word ptr [bp + 0x22], ax */
  WR16(SS,BP,DX);  /* 0949 mov word ptr [bp], dx */
  WR16(SS,(uint16_t)(BP + 0x2),CX);  /* 094c mov word ptr [bp + 2], cx */
  WR16(SS,(uint16_t)(BP + 0x4),BX);  /* 094f mov word ptr [bp + 4], bx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 0952 mov word ptr [bp + 6], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x34));  /* 0955 mov ax, word ptr [bp + 0x34] */
  BX = RD16(SS,(uint16_t)(BP + 0x32));  /* 0958 mov bx, word ptr [bp + 0x32] */
  CX = RD16(SS,(uint16_t)(BP + 0x30));  /* 095b mov cx, word ptr [bp + 0x30] */
  DX = RD16(SS,(uint16_t)(BP + 0x2e));  /* 095e mov dx, word ptr [bp + 0x2e] */
  WR16(SS,(uint16_t)(BP + 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x22)) ^ AX));  /* 0961 xor word ptr [bp + 0x22], ax */
  WR16(SS,(uint16_t)(BP + 0x22),op_and16(RD16(SS,(uint16_t)(BP + 0x22)), 0x8000));  /* 0964 and word ptr [bp + 0x22], 0x8000 */
  CYC(14); CALL(fn_0e60_01e6, 0x096c);  /* 0969 call 0x1e6 */
  CYC(1); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x971))) { case 0x09a3: goto L_09a3; case 0x0aee: goto L_0aee; case 0x0adf: goto L_0adf; case 0x0afa: goto L_0afa; case 0x0b03: goto L_0b03; case 0x0b12: goto L_0b12; case 0x0b4e: goto L_0b4e; case 0x0b26: goto L_0b26; case 0x0b56: goto L_0b56; case 0x0b32: goto L_0b32; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x971)), 0x0e60096cu); return; }  /* 096c jmp word ptr cs:[si + 0x971] */
 L_09a3:
  CYC(1); CALL(fn_0e60_0006, 0x09a6);  /* 09a3 call 6 */
  WR16(SS,(uint16_t)(BP + 0x24),SI);  /* 09a6 mov word ptr [bp + 0x24], si */
  { uint16_t t_ = RD16(SS,BP); WR16(SS,BP,DX); DX = t_; }  /* 09a9 xchg word ptr [bp], dx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x2)); WR16(SS,(uint16_t)(BP + 0x2),CX); CX = t_; }  /* 09ac xchg word ptr [bp + 2], cx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x4)); WR16(SS,(uint16_t)(BP + 0x4),BX); BX = t_; }  /* 09af xchg word ptr [bp + 4], bx */
  { uint16_t t_ = RD16(SS,(uint16_t)(BP + 0x6)); WR16(SS,(uint16_t)(BP + 0x6),AX); AX = t_; }  /* 09b2 xchg word ptr [bp + 6], ax */
  CYC(6); CALL(fn_0e60_0006, 0x09b8);  /* 09b5 call 6 */
  SI = (uint16_t)(SI - 0x3fe);  /* 09b8 sub si, 0x3fe */
  WR16(SS,(uint16_t)(BP + 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x24)) + SI));  /* 09bc add word ptr [bp + 0x24], si */
  PUSH(DS);  /* 09bf push ds */
  SI = ES;  /* 09c0 mov si, es */
  DI = SS;  /* 09c2 mov di, ss */
  ES = DI;  /* 09c4 mov es, di */
  DS = DI;  /* 09c6 mov ds, di */
  DI = (uint16_t)(BP + 0xe);  /* 09c8 lea di, [bp + 0xe] */
  WR16(SS,(uint16_t)(BP + 0x8),DX);  /* 09cb mov word ptr [bp + 8], dx */
  WR16(SS,(uint16_t)(BP + 0xa),CX);  /* 09ce mov word ptr [bp + 0xa], cx */
  WR16(SS,(uint16_t)(BP + 0xc),BX);  /* 09d1 mov word ptr [bp + 0xc], bx */
  CYC(12); str_stos16(0, DS);  /* 09d4 stosw word ptr es:[di], ax */
  AX = 0;  /* 09d5 xor ax, ax */
  CX = 0x8;  /* 09d7 mov cx, 8 */
  CYC(3); str_stos16(1, DS);  /* 09da rep stosw word ptr es:[di], ax */
  ES = SI;  /* 09dc mov es, si */
  DI = (uint16_t)(DI - 0x18);  /* 09de sub di, 0x18 */
  BX = 0;  /* 09e1 xor bx, bx */
  CX = RD16(DS,(uint16_t)(DI + 0x6));  /* 09e3 mov cx, word ptr [di + 6] */
  SI = RD16(DS,(uint16_t)(DI + 0x4));  /* 09e6 mov si, word ptr [di + 4] */
  AX = RD16(SS,BP);  /* 09e9 mov ax, word ptr [bp] */
  op_mul16(RD16(DS,DI), 0x0e6009ecu);  /* 09ec mul word ptr [di] */
  WR16(SS,(uint16_t)(BP + 0x12),DX);  /* 09ee mov word ptr [bp + 0x12], dx */
  AX = RD16(SS,BP);  /* 09f1 mov ax, word ptr [bp] */
  op_mul16(RD16(DS,(uint16_t)(DI + 0x2)), 0x0e6009f4u);  /* 09f4 mul word ptr [di + 2] */
  WR16(SS,(uint16_t)(BP + 0x12),op_add16(RD16(SS,(uint16_t)(BP + 0x12)), AX));  /* 09f7 add word ptr [bp + 0x12], ax */
  WR16(SS,(uint16_t)(BP + 0x14),op_adc16(RD16(SS,(uint16_t)(BP + 0x14)), DX));  /* 09fa adc word ptr [bp + 0x14], dx */
  AX = RD16(SS,(uint16_t)(BP + 0x2));  /* 09fd mov ax, word ptr [bp + 2] */
  op_mul16(RD16(DS,DI), 0x0e600a00u);  /* 0a00 mul word ptr [di] */
  WR16(SS,(uint16_t)(BP + 0x12),op_add16(RD16(SS,(uint16_t)(BP + 0x12)), AX));  /* 0a02 add word ptr [bp + 0x12], ax */
  WR16(SS,(uint16_t)(BP + 0x14),op_adc16(RD16(SS,(uint16_t)(BP + 0x14)), DX));  /* 0a05 adc word ptr [bp + 0x14], dx */
  WR16(SS,(uint16_t)(BP + 0x16),op_adc16(RD16(SS,(uint16_t)(BP + 0x16)), BX));  /* 0a08 adc word ptr [bp + 0x16], bx */
  AX = RD16(SS,BP);  /* 0a0b mov ax, word ptr [bp] */
  op_mul16(SI, 0x0e600a0eu);  /* 0a0e mul si */
  WR16(SS,(uint16_t)(BP + 0x14),op_add16(RD16(SS,(uint16_t)(BP + 0x14)), AX));  /* 0a10 add word ptr [bp + 0x14], ax */
  WR16(SS,(uint16_t)(BP + 0x16),op_adc16(RD16(SS,(uint16_t)(BP + 0x16)), DX));  /* 0a13 adc word ptr [bp + 0x16], dx */
  AX = RD16(SS,(uint16_t)(BP + 0x2));  /* 0a16 mov ax, word ptr [bp + 2] */
  op_mul16(RD16(DS,(uint16_t)(DI + 0x2)), 0x0e600a19u);  /* 0a19 mul word ptr [di + 2] */
  WR16(SS,(uint16_t)(BP + 0x14),op_add16(RD16(SS,(uint16_t)(BP + 0x14)), AX));  /* 0a1c add word ptr [bp + 0x14], ax */
  WR16(SS,(uint16_t)(BP + 0x16),op_adc16(RD16(SS,(uint16_t)(BP + 0x16)), DX));  /* 0a1f adc word ptr [bp + 0x16], dx */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), BX));  /* 0a22 adc word ptr [bp + 0x18], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a25 mov ax, word ptr [bp + 4] */
  op_mul16(RD16(DS,DI), 0x0e600a28u);  /* 0a28 mul word ptr [di] */
  WR16(SS,(uint16_t)(BP + 0x14),op_add16(RD16(SS,(uint16_t)(BP + 0x14)), AX));  /* 0a2a add word ptr [bp + 0x14], ax */
  WR16(SS,(uint16_t)(BP + 0x16),op_adc16(RD16(SS,(uint16_t)(BP + 0x16)), DX));  /* 0a2d adc word ptr [bp + 0x16], dx */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), BX));  /* 0a30 adc word ptr [bp + 0x18], bx */
  AX = RD16(SS,BP);  /* 0a33 mov ax, word ptr [bp] */
  op_mul16(CX, 0x0e600a36u);  /* 0a36 mul cx */
  WR16(SS,(uint16_t)(BP + 0x16),op_add16(RD16(SS,(uint16_t)(BP + 0x16)), AX));  /* 0a38 add word ptr [bp + 0x16], ax */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), DX));  /* 0a3b adc word ptr [bp + 0x18], dx */
  AX = RD16(SS,(uint16_t)(BP + 0x2));  /* 0a3e mov ax, word ptr [bp + 2] */
  op_mul16(SI, 0x0e600a41u);  /* 0a41 mul si */
  WR16(SS,(uint16_t)(BP + 0x16),op_add16(RD16(SS,(uint16_t)(BP + 0x16)), AX));  /* 0a43 add word ptr [bp + 0x16], ax */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), DX));  /* 0a46 adc word ptr [bp + 0x18], dx */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), BX));  /* 0a49 adc word ptr [bp + 0x1a], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a4c mov ax, word ptr [bp + 4] */
  op_mul16(RD16(DS,(uint16_t)(DI + 0x2)), 0x0e600a4fu);  /* 0a4f mul word ptr [di + 2] */
  WR16(SS,(uint16_t)(BP + 0x16),op_add16(RD16(SS,(uint16_t)(BP + 0x16)), AX));  /* 0a52 add word ptr [bp + 0x16], ax */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), DX));  /* 0a55 adc word ptr [bp + 0x18], dx */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), BX));  /* 0a58 adc word ptr [bp + 0x1a], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0a5b mov ax, word ptr [bp + 6] */
  op_mul16(RD16(DS,DI), 0x0e600a5eu);  /* 0a5e mul word ptr [di] */
  WR16(SS,(uint16_t)(BP + 0x16),op_add16(RD16(SS,(uint16_t)(BP + 0x16)), AX));  /* 0a60 add word ptr [bp + 0x16], ax */
  WR16(SS,(uint16_t)(BP + 0x18),op_adc16(RD16(SS,(uint16_t)(BP + 0x18)), DX));  /* 0a63 adc word ptr [bp + 0x18], dx */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), BX));  /* 0a66 adc word ptr [bp + 0x1a], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x2));  /* 0a69 mov ax, word ptr [bp + 2] */
  op_mul16(CX, 0x0e600a6cu);  /* 0a6c mul cx */
  WR16(SS,(uint16_t)(BP + 0x18),op_add16(RD16(SS,(uint16_t)(BP + 0x18)), AX));  /* 0a6e add word ptr [bp + 0x18], ax */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), DX));  /* 0a71 adc word ptr [bp + 0x1a], dx */
  WR16(SS,(uint16_t)(BP + 0x1c),op_adc16(RD16(SS,(uint16_t)(BP + 0x1c)), BX));  /* 0a74 adc word ptr [bp + 0x1c], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a77 mov ax, word ptr [bp + 4] */
  op_mul16(SI, 0x0e600a7au);  /* 0a7a mul si */
  WR16(SS,(uint16_t)(BP + 0x18),op_add16(RD16(SS,(uint16_t)(BP + 0x18)), AX));  /* 0a7c add word ptr [bp + 0x18], ax */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), DX));  /* 0a7f adc word ptr [bp + 0x1a], dx */
  WR16(SS,(uint16_t)(BP + 0x1c),op_adc16(RD16(SS,(uint16_t)(BP + 0x1c)), BX));  /* 0a82 adc word ptr [bp + 0x1c], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0a85 mov ax, word ptr [bp + 6] */
  op_mul16(RD16(DS,(uint16_t)(DI + 0x2)), 0x0e600a88u);  /* 0a88 mul word ptr [di + 2] */
  WR16(SS,(uint16_t)(BP + 0x18),op_add16(RD16(SS,(uint16_t)(BP + 0x18)), AX));  /* 0a8b add word ptr [bp + 0x18], ax */
  WR16(SS,(uint16_t)(BP + 0x1a),op_adc16(RD16(SS,(uint16_t)(BP + 0x1a)), DX));  /* 0a8e adc word ptr [bp + 0x1a], dx */
  WR16(SS,(uint16_t)(BP + 0x1c),op_adc16(RD16(SS,(uint16_t)(BP + 0x1c)), BX));  /* 0a91 adc word ptr [bp + 0x1c], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a94 mov ax, word ptr [bp + 4] */
  op_mul16(CX, 0x0e600a97u);  /* 0a97 mul cx */
  WR16(SS,(uint16_t)(BP + 0x1a),op_add16(RD16(SS,(uint16_t)(BP + 0x1a)), AX));  /* 0a99 add word ptr [bp + 0x1a], ax */
  WR16(SS,(uint16_t)(BP + 0x1c),op_adc16(RD16(SS,(uint16_t)(BP + 0x1c)), DX));  /* 0a9c adc word ptr [bp + 0x1c], dx */
  WR16(SS,(uint16_t)(BP + 0x1e),op_adc16(RD16(SS,(uint16_t)(BP + 0x1e)), BX));  /* 0a9f adc word ptr [bp + 0x1e], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0aa2 mov ax, word ptr [bp + 6] */
  op_mul16(SI, 0x0e600aa5u);  /* 0aa5 mul si */
  WR16(SS,(uint16_t)(BP + 0x1a),op_add16(RD16(SS,(uint16_t)(BP + 0x1a)), AX));  /* 0aa7 add word ptr [bp + 0x1a], ax */
  WR16(SS,(uint16_t)(BP + 0x1c),op_adc16(RD16(SS,(uint16_t)(BP + 0x1c)), DX));  /* 0aaa adc word ptr [bp + 0x1c], dx */
  WR16(SS,(uint16_t)(BP + 0x1e),op_adc16(RD16(SS,(uint16_t)(BP + 0x1e)), BX));  /* 0aad adc word ptr [bp + 0x1e], bx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0ab0 mov ax, word ptr [bp + 6] */
  op_mul16(CX, 0x0e600ab3u);  /* 0ab3 mul cx */
  BX = AX;  /* 0ab5 mov bx, ax */
  AX = DX;  /* 0ab7 mov ax, dx */
  DS = POP();  /* 0ab9 pop ds */
  DX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0aba mov dx, word ptr [bp + 0x12] */
  DX = (uint16_t)(DX | RD16(SS,(uint16_t)(BP + 0x14)));  /* 0abd or dx, word ptr [bp + 0x14] */
  DX = (uint16_t)(DX | RD16(SS,(uint16_t)(BP + 0x16)));  /* 0ac0 or dx, word ptr [bp + 0x16] */
  DL = (uint8_t)(DL | DH);  /* 0ac3 or dl, dh */
  DH = 0;  /* 0ac5 xor dh, dh */
  DX = (uint16_t)(DX | RD16(SS,(uint16_t)(BP + 0x18)));  /* 0ac7 or dx, word ptr [bp + 0x18] */
  CX = RD16(SS,(uint16_t)(BP + 0x1a));  /* 0aca mov cx, word ptr [bp + 0x1a] */
  BX = op_add16(BX, RD16(SS,(uint16_t)(BP + 0x1c)));  /* 0acd add bx, word ptr [bp + 0x1c] */
  AX = op_adc16(AX, RD16(SS,(uint16_t)(BP + 0x1e)));  /* 0ad0 adc ax, word ptr [bp + 0x1e] */
  SI = RD16(SS,(uint16_t)(BP + 0x24));  /* 0ad3 mov si, word ptr [bp + 0x24] */
  DI = RD16(SS,(uint16_t)(BP + 0x22));  /* 0ad6 mov di, word ptr [bp + 0x22] */
  CYC(92); CALL(fn_0e60_005a, 0x0adc);  /* 0ad9 call 0x5a */
  CYC(1); goto L_0b56;  /* 0adc jmp 0xb56 */
 L_0adf:
  AX = RD16(SS,(uint16_t)(BP + 0x22));  /* 0adf mov ax, word ptr [bp + 0x22] */
  AX = (uint16_t)(AX | 0x7ff0);  /* 0ae2 or ax, 0x7ff0 */
  BX = 0;  /* 0ae5 xor bx, bx */
  CX = BX;  /* 0ae7 mov cx, bx */
  DX = BX;  /* 0ae9 mov dx, bx */
  CYC(6); goto L_0b56;  /* 0aeb jmp 0xb56 */
 L_0aee:
  AX = RD16(SS,(uint16_t)(BP + 0x22));  /* 0aee mov ax, word ptr [bp + 0x22] */
  BX = 0;  /* 0af1 xor bx, bx */
  CX = BX;  /* 0af3 mov cx, bx */
  DX = BX;  /* 0af5 mov dx, bx */
  CYC(5); goto L_0b56;  /* 0af7 jmp 0xb56 */
 L_0afa:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) | 0x8));  /* 0afa or word ptr [bp + 6], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0afe or word ptr [0xc40], 1 */
  CYC(2);
 L_0b03:
  DX = RD16(SS,BP);  /* 0b03 mov dx, word ptr [bp] */
  CX = RD16(SS,(uint16_t)(BP + 0x2));  /* 0b06 mov cx, word ptr [bp + 2] */
  BX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0b09 mov bx, word ptr [bp + 4] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0b0c mov ax, word ptr [bp + 6] */
  CYC(5); goto L_0b56;  /* 0b0f jmp 0xb56 */
 L_0b12:
  AX = 0x7ff8;  /* 0b12 mov ax, 0x7ff8 */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP + 0x22)));  /* 0b15 or ax, word ptr [bp + 0x22] */
  BX = 0;  /* 0b18 xor bx, bx */
  CX = BX;  /* 0b1a mov cx, bx */
  DX = BX;  /* 0b1c mov dx, bx */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0b1e or word ptr [0xc40], 1 */
  CYC(7); goto L_0b56;  /* 0b23 jmp 0xb56 */
 L_0b26:
  AX = (uint16_t)(AX | 0x8);  /* 0b26 or ax, 8 */
  WR16(SS,BP,(uint16_t)(RD16(SS,BP) | 0x8));  /* 0b29 or word ptr [bp], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0b2d or word ptr [0xc40], 1 */
  CYC(3);
 L_0b32:
  op_sub8(AL, RD8(SS,(uint16_t)(BP + 0x6)));  /* 0b32 cmp al, byte ptr [bp + 6] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0b56; }  /* 0b35 ja 0xb56 */
  CYC(1); if (CF) { POLL(); goto L_0b03; }  /* 0b37 jb 0xb03 */
  op_sub16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 0b39 cmp bx, word ptr [bp + 4] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0b56; }  /* 0b3c ja 0xb56 */
  CYC(1); if (CF) { POLL(); goto L_0b03; }  /* 0b3e jb 0xb03 */
  op_sub16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 0b40 cmp cx, word ptr [bp + 2] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0b56; }  /* 0b43 ja 0xb56 */
  CYC(1); if (CF) { POLL(); goto L_0b03; }  /* 0b45 jb 0xb03 */
  /* 0b47 cmp dx, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (DX >= RD16(SS,BP)) { goto L_0b56; }  /* 0b4a jae 0xb56 */
  CYC(1); POLL(); goto L_0b03;  /* 0b4c jmp 0xb03 */
 L_0b4e:
  AX = (uint16_t)(AX | 0x8);  /* 0b4e or ax, 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0b51 or word ptr [0xc40], 1 */
  CYC(2);
 L_0b56:
  DI = POP();  /* 0b56 pop di */
  SI = POP();  /* 0b57 pop si */
  SP = op_add16(SP, 0x28);  /* 0b58 add sp, 0x28 */
  BP = POP();  /* 0b5b pop bp */
  CYC(5); RETF_POP(8);  /* 0b5c retf 8 */
}

void fn_0e60_0ade(void) {
  FN_ENTER(0x0e600adeu);
  ;  /* 0ade nop  */
  AX = RD16(SS,(uint16_t)(BP + 0x22));  /* 0adf mov ax, word ptr [bp + 0x22] */
  AX = (uint16_t)(AX | 0x7ff0);  /* 0ae2 or ax, 0x7ff0 */
  BX = 0;  /* 0ae5 xor bx, bx */
  CX = BX;  /* 0ae7 mov cx, bx */
  DX = BX;  /* 0ae9 mov dx, bx */
  CYC(7); goto L_0b56;  /* 0aeb jmp 0xb56 */
 L_0b56:
  DI = POP();  /* 0b56 pop di */
  SI = POP();  /* 0b57 pop si */
  SP = op_add16(SP, 0x28);  /* 0b58 add sp, 0x28 */
  BP = POP();  /* 0b5b pop bp */
  CYC(5); RETF_POP(8);  /* 0b5c retf 8 */
}

void fn_0e60_0aed(void) {
  FN_ENTER(0x0e600aedu);
  ;  /* 0aed nop  */
  AX = RD16(SS,(uint16_t)(BP + 0x22));  /* 0aee mov ax, word ptr [bp + 0x22] */
  BX = 0;  /* 0af1 xor bx, bx */
  CX = BX;  /* 0af3 mov cx, bx */
  DX = BX;  /* 0af5 mov dx, bx */
  CYC(6); goto L_0b56;  /* 0af7 jmp 0xb56 */
 L_0b56:
  DI = POP();  /* 0b56 pop di */
  SI = POP();  /* 0b57 pop si */
  SP = op_add16(SP, 0x28);  /* 0b58 add sp, 0x28 */
  BP = POP();  /* 0b5b pop bp */
  CYC(5); RETF_POP(8);  /* 0b5c retf 8 */
}

void fn_0e60_0af9(void) {
  FN_ENTER(0x0e600af9u);
  ;  /* 0af9 nop  */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) | 0x8));  /* 0afa or word ptr [bp + 6], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0afe or word ptr [0xc40], 1 */
  DX = RD16(SS,BP);  /* 0b03 mov dx, word ptr [bp] */
  CX = RD16(SS,(uint16_t)(BP + 0x2));  /* 0b06 mov cx, word ptr [bp + 2] */
  BX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0b09 mov bx, word ptr [bp + 4] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0b0c mov ax, word ptr [bp + 6] */
  CYC(8); goto L_0b56;  /* 0b0f jmp 0xb56 */
 L_0b56:
  DI = POP();  /* 0b56 pop di */
  SI = POP();  /* 0b57 pop si */
  SP = op_add16(SP, 0x28);  /* 0b58 add sp, 0x28 */
  BP = POP();  /* 0b5b pop bp */
  CYC(5); RETF_POP(8);  /* 0b5c retf 8 */
}

void fn_0e60_0b11(void) {
  FN_ENTER(0x0e600b11u);
  ;  /* 0b11 nop  */
  AX = 0x7ff8;  /* 0b12 mov ax, 0x7ff8 */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP + 0x22)));  /* 0b15 or ax, word ptr [bp + 0x22] */
  BX = 0;  /* 0b18 xor bx, bx */
  CX = BX;  /* 0b1a mov cx, bx */
  DX = BX;  /* 0b1c mov dx, bx */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0b1e or word ptr [0xc40], 1 */
  CYC(8); goto L_0b56;  /* 0b23 jmp 0xb56 */
 L_0b56:
  DI = POP();  /* 0b56 pop di */
  SI = POP();  /* 0b57 pop si */
  SP = op_add16(SP, 0x28);  /* 0b58 add sp, 0x28 */
  BP = POP();  /* 0b5b pop bp */
  CYC(5); RETF_POP(8);  /* 0b5c retf 8 */
}

void fn_0e60_0b25(void) {
  FN_ENTER(0x0e600b25u);
  goto L_0b25;
 L_0b03:
  DX = RD16(SS,BP);  /* 0b03 mov dx, word ptr [bp] */
  CX = RD16(SS,(uint16_t)(BP + 0x2));  /* 0b06 mov cx, word ptr [bp + 2] */
  BX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0b09 mov bx, word ptr [bp + 4] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0b0c mov ax, word ptr [bp + 6] */
  CYC(5); goto L_0b56;  /* 0b0f jmp 0xb56 */
 L_0b25:
  ;  /* 0b25 nop  */
  AX = (uint16_t)(AX | 0x8);  /* 0b26 or ax, 8 */
  WR16(SS,BP,(uint16_t)(RD16(SS,BP) | 0x8));  /* 0b29 or word ptr [bp], 8 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0b2d or word ptr [0xc40], 1 */
  op_sub8(AL, RD8(SS,(uint16_t)(BP + 0x6)));  /* 0b32 cmp al, byte ptr [bp + 6] */
  CYC(6); if ((!CF&&!ZF)) { goto L_0b56; }  /* 0b35 ja 0xb56 */
  CYC(1); if (CF) { POLL(); goto L_0b03; }  /* 0b37 jb 0xb03 */
  op_sub16(BX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 0b39 cmp bx, word ptr [bp + 4] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0b56; }  /* 0b3c ja 0xb56 */
  CYC(1); if (CF) { POLL(); goto L_0b03; }  /* 0b3e jb 0xb03 */
  op_sub16(CX, RD16(SS,(uint16_t)(BP + 0x2)));  /* 0b40 cmp cx, word ptr [bp + 2] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0b56; }  /* 0b43 ja 0xb56 */
  CYC(1); if (CF) { POLL(); goto L_0b03; }  /* 0b45 jb 0xb03 */
  /* 0b47 cmp dx, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (DX >= RD16(SS,BP)) { goto L_0b56; }  /* 0b4a jae 0xb56 */
  CYC(1); POLL(); goto L_0b03;  /* 0b4c jmp 0xb03 */
 L_0b56:
  DI = POP();  /* 0b56 pop di */
  SI = POP();  /* 0b57 pop si */
  SP = op_add16(SP, 0x28);  /* 0b58 add sp, 0x28 */
  BP = POP();  /* 0b5b pop bp */
  CYC(5); RETF_POP(8);  /* 0b5c retf 8 */
}

void fpu_0e60_0b5f(void) {
  FN_ENTER(0x0e600b5fu);
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 0b5f cmp word ptr [0x1c98], 0 */
  CYC(2); if (ZF) { goto L_0b7d; }  /* 0b64 je 0xb7d */
  PUSH(DX);  /* 0b66 push dx */
  PUSH(AX);  /* 0b67 push ax */
  SP = op_sub16(SP, 0x4);  /* 0b68 sub sp, 4 */
  PUSH(BP);  /* 0b6b push bp */
  BP = SP;  /* 0b6c mov bp, sp */
  ;  /* 0b6e wait  */
  fpu_push(fpu_rd_f32(SS,(uint16_t)(BP + 0x6)));  /* 0b6f fld dword ptr [bp + 6] */
  ;  /* 0b72 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP + 0x2),ST(0)); fpu_pop();  /* 0b73 fstp qword ptr [bp + 2] */
  BP = POP();  /* 0b76 pop bp */
  ;  /* 0b77 wait  */
  DX = POP();  /* 0b78 pop dx */
  CX = POP();  /* 0b79 pop cx */
  BX = POP();  /* 0b7a pop bx */
  AX = POP();  /* 0b7b pop ax */
  CYC(16); RETF();  /* 0b7c retf  */
 L_0b7d:
  PUSH(SI);  /* 0b7d push si */
  PUSH(DI);  /* 0b7e push di */
  CYC(3); CALL(fn_0e60_0e24, 0x0b82);  /* 0b7f call 0xe24 */
  SI = op_shl16(SI, 1);  /* 0b82 shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0xb89))) { case 0x0b93: goto L_0b93; case 0x0ba7: goto L_0ba7; case 0x0bab: goto L_0bab; case 0x0bb2: goto L_0bb2; case 0x0bba: goto L_0bba; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0xb89)), 0x0e600b84u); return; }  /* 0b84 jmp word ptr cs:[si + 0xb89] */
 L_0b93:
  CYC(1); CALL(fn_0e60_0e5b, 0x0b96);  /* 0b93 call 0xe5b */
  BX = AX;  /* 0b96 mov bx, ax */
  AX = DX;  /* 0b98 mov ax, dx */
  CX = 0;  /* 0b9a xor cx, cx */
  DX = CX;  /* 0b9c mov dx, cx */
  SI = op_add16(SI, 0x380);  /* 0b9e add si, 0x380 */
  CYC(6); CALL(fn_0e60_005a, 0x0ba5);  /* 0ba2 call 0x5a */
  CYC(1); goto L_0bcf;  /* 0ba5 jmp 0xbcf */
 L_0ba7:
  BX = 0;  /* 0ba7 xor bx, bx */
  CYC(2); goto L_0bc6;  /* 0ba9 jmp 0xbc6 */
 L_0bab:
  AX = 0x7ff0;  /* 0bab mov ax, 0x7ff0 */
  BX = 0;  /* 0bae xor bx, bx */
  CYC(3); goto L_0bc6;  /* 0bb0 jmp 0xbc6 */
 L_0bb2:
  AX = 0x7ff0;  /* 0bb2 mov ax, 0x7ff0 */
  BX = 0x2000;  /* 0bb5 mov bx, 0x2000 */
  CYC(3); goto L_0bc6;  /* 0bb8 jmp 0xbc6 */
 L_0bba:
  AX = 0x7ffc;  /* 0bba mov ax, 0x7ffc */
  BX = 0;  /* 0bbd xor bx, bx */
  /* 0bbf test dl, 1  -- folded into the jump below */
  CYC(4); if ((DL & 0x1) == 0) { goto L_0bc6; }  /* 0bc2 je 0xbc6 */
  BH = 0x20;  /* 0bc4 mov bh, 0x20 */
  CYC(1);
 L_0bc6:
  DH = (uint8_t)(DH & 0x80);  /* 0bc6 and dh, 0x80 */
  AH = (uint8_t)(AH | DH);  /* 0bc9 or ah, dh */
  DX = op_xor16(DX, DX);  /* 0bcb xor dx, dx */
  CX = DX;  /* 0bcd mov cx, dx */
  CYC(4);
 L_0bcf:
  DI = POP();  /* 0bcf pop di */
  SI = POP();  /* 0bd0 pop si */
  CYC(3); RETF();  /* 0bd1 retf  */
}

void fpu_0e60_0bd2(void) {
  FN_ENTER(0x0e600bd2u);
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 0bd2 cmp word ptr [0x1c98], 0 */
  CYC(2); if (ZF) { goto L_0bf0; }  /* 0bd7 je 0xbf0 */
  PUSH(AX);  /* 0bd9 push ax */
  PUSH(BX);  /* 0bda push bx */
  PUSH(CX);  /* 0bdb push cx */
  PUSH(DX);  /* 0bdc push dx */
  PUSH(BP);  /* 0bdd push bp */
  BP = SP;  /* 0bde mov bp, sp */
  ;  /* 0be0 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x2)));  /* 0be1 fld qword ptr [bp + 2] */
  ;  /* 0be4 wait  */
  fpu_wr_f32(SS,(uint16_t)(BP + 0x6),ST(0)); fpu_pop();  /* 0be5 fstp dword ptr [bp + 6] */
  BP = POP();  /* 0be8 pop bp */
  SP = op_add16(SP, 0x4);  /* 0be9 add sp, 4 */
  ;  /* 0bec wait  */
  AX = POP();  /* 0bed pop ax */
  DX = POP();  /* 0bee pop dx */
  CYC(16); RETF();  /* 0bef retf  */
 L_0bf0:
  PUSH(SI);  /* 0bf0 push si */
  PUSH(DI);  /* 0bf1 push di */
  CYC(3); CALL(fn_0e60_026b, 0x0bf5);  /* 0bf2 call 0x26b */
  SI = op_shl16(SI, 1);  /* 0bf5 shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0xbfc))) { case 0x0c06: goto L_0c06; case 0x0c32: goto L_0c32; case 0x0c1d: goto L_0c1d; case 0x0c22: goto L_0c22; case 0x0c27: goto L_0c27; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0xbfc)), 0x0e600bf7u); return; }  /* 0bf7 jmp word ptr cs:[si + 0xbfc] */
 L_0c06:
  CYC(1); CALL(fn_0e60_0006, 0x0c09);  /* 0c06 call 6 */
  SI = (uint16_t)(SI - 0x380);  /* 0c09 sub si, 0x380 */
  CX = op_or16(CX, DX);  /* 0c0d or cx, dx */
  CYC(3); if (ZF) { goto L_0c14; }  /* 0c0f je 0xc14 */
  BX = op_or16(BX, 0x2);  /* 0c11 or bx, 2 */
  CYC(1);
 L_0c14:
  DX = AX;  /* 0c14 mov dx, ax */
  AX = BX;  /* 0c16 mov ax, bx */
  CYC(3); CALL(fn_0e60_0f42, 0x0c1b);  /* 0c18 call 0xf42 */
  CYC(1); goto L_0c39;  /* 0c1b jmp 0xc39 */
 L_0c1d:
  DX = 0x7f80;  /* 0c1d mov dx, 0x7f80 */
  CYC(2); goto L_0c32;  /* 0c20 jmp 0xc32 */
 L_0c22:
  DX = 0x7f81;  /* 0c22 mov dx, 0x7f81 */
  CYC(2); goto L_0c32;  /* 0c25 jmp 0xc32 */
 L_0c27:
  DX = 0x7fc0;  /* 0c27 mov dx, 0x7fc0 */
  /* 0c2a cmp bh, 0x20  -- folded into the jump below */
  CYC(3); if (BH != 0x20) { goto L_0c32; }  /* 0c2d jne 0xc32 */
  DL = (uint8_t)(DL | 0x1);  /* 0c2f or dl, 1 */
  CYC(1);
 L_0c32:
  AH = (uint8_t)(AH & 0x80);  /* 0c32 and ah, 0x80 */
  DH = (uint8_t)(DH | AH);  /* 0c35 or dh, ah */
  AX = op_xor16(AX, AX);  /* 0c37 xor ax, ax */
  CYC(3);
 L_0c39:
  DI = POP();  /* 0c39 pop di */
  SI = POP();  /* 0c3a pop si */
  CYC(3); RETF();  /* 0c3b retf  */
}

void fn_0e60_0c3c(void) {
  FN_ENTER(0x0e600c3cu);
  CF = 0;  /* 0c3c clc  */
  CYC(2); goto L_0c62;  /* 0c3d jmp 0xc62 */
 L_0c62:
  PUSH(SI);  /* 0c62 push si */
  PUSH(DI);  /* 0c63 push di */
  DI = op_rcr16(DI, 1);  /* 0c64 rcr di, 1 */
  DX = op_xor16(DX, DX);  /* 0c66 xor dx, dx */
  CX = DX;  /* 0c68 mov cx, dx */
  BX = DX;  /* 0c6a mov bx, dx */
  SI = 0x40e;  /* 0c6c mov si, 0x40e */
  CYC(8); CALL(fn_0e60_0113, 0x0c72);  /* 0c6f call 0x113 */
  DI = POP();  /* 0c72 pop di */
  SI = POP();  /* 0c73 pop si */
  CYC(3); RETF();  /* 0c74 retf  */
}

void fpu_0e60_0c3f(void) {
  FN_ENTER(0x0e600c3fu);
  /* 0c3f cmp word ptr [0x1c98], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x1c98) == 0x0) { goto L_0c5c; }  /* 0c44 je 0xc5c */
  PUSH(AX);  /* 0c46 push ax */
  SP = op_sub16(SP, 0x6);  /* 0c47 sub sp, 6 */
  PUSH(BP);  /* 0c4a push bp */
  BP = SP;  /* 0c4b mov bp, sp */
  ;  /* 0c4d wait  */
  fpu_push((double)(int16_t)RD16(SS,(uint16_t)(BP + 0x8)));  /* 0c4e fild word ptr [bp + 8] */
  ;  /* 0c51 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP + 0x2),ST(0)); fpu_pop();  /* 0c52 fstp qword ptr [bp + 2] */
  BP = POP();  /* 0c55 pop bp */
  ;  /* 0c56 wait  */
  DX = POP();  /* 0c57 pop dx */
  CX = POP();  /* 0c58 pop cx */
  BX = POP();  /* 0c59 pop bx */
  AX = POP();  /* 0c5a pop ax */
  CYC(15); RETF();  /* 0c5b retf  */
 L_0c5c:
  AX = op_or16(AX, AX);  /* 0c5c or ax, ax */
  CYC(2); if (!SF) { goto L_0c62; }  /* 0c5e jns 0xc62 */
  AX = op_neg16(AX);  /* 0c60 neg ax */
  CYC(1);
 L_0c62:
  PUSH(SI);  /* 0c62 push si */
  PUSH(DI);  /* 0c63 push di */
  DI = op_rcr16(DI, 1);  /* 0c64 rcr di, 1 */
  DX = op_xor16(DX, DX);  /* 0c66 xor dx, dx */
  CX = DX;  /* 0c68 mov cx, dx */
  BX = DX;  /* 0c6a mov bx, dx */
  SI = 0x40e;  /* 0c6c mov si, 0x40e */
  CYC(8); CALL(fn_0e60_0113, 0x0c72);  /* 0c6f call 0x113 */
  DI = POP();  /* 0c72 pop di */
  SI = POP();  /* 0c73 pop si */
  CYC(3); RETF();  /* 0c74 retf  */
}

void fn_0e60_0c75(void) {
  FN_ENTER(0x0e600c75u);
  CF = 0;  /* 0c75 clc  */
  CYC(2); goto L_0c9a;  /* 0c76 jmp 0xc9a */
 L_0c9a:
  PUSH(SI);  /* 0c9a push si */
  PUSH(DI);  /* 0c9b push di */
  DI = op_rcr16(DI, 1);  /* 0c9c rcr di, 1 */
  CX = op_xor16(CX, CX);  /* 0c9e xor cx, cx */
  BX = CX;  /* 0ca0 mov bx, cx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 0ca2 xchg bx, ax */
  { uint16_t t_ = DX; DX = AX; AX = t_; }  /* 0ca3 xchg dx, ax */
  SI = 0x41e;  /* 0ca4 mov si, 0x41e */
  CYC(9); CALL(fn_0e60_0113, 0x0caa);  /* 0ca7 call 0x113 */
  DI = POP();  /* 0caa pop di */
  SI = POP();  /* 0cab pop si */
  CYC(3); RETF();  /* 0cac retf  */
}

void fpu_0e60_0c78(void) {
  FN_ENTER(0x0e600c78u);
  goto L_0c78;
 L_0c51:
  ;  /* 0c51 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP + 0x2),ST(0)); fpu_pop();  /* 0c52 fstp qword ptr [bp + 2] */
  BP = POP();  /* 0c55 pop bp */
  ;  /* 0c56 wait  */
  DX = POP();  /* 0c57 pop dx */
  CX = POP();  /* 0c58 pop cx */
  BX = POP();  /* 0c59 pop bx */
  AX = POP();  /* 0c5a pop ax */
  CYC(9); RETF();  /* 0c5b retf  */
 L_0c78:
  /* 0c78 cmp word ptr [0x1c98], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x1c98) == 0x0) { goto L_0c8d; }  /* 0c7d je 0xc8d */
  PUSH(DX);  /* 0c7f push dx */
  PUSH(AX);  /* 0c80 push ax */
  SP = op_sub16(SP, 0x4);  /* 0c81 sub sp, 4 */
  PUSH(BP);  /* 0c84 push bp */
  BP = SP;  /* 0c85 mov bp, sp */
  ;  /* 0c87 wait  */
  fpu_push((double)(int32_t)RD32(SS,(uint16_t)(BP + 0x6)));  /* 0c88 fild dword ptr [bp + 6] */
  CYC(8); POLL(); goto L_0c51;  /* 0c8b jmp 0xc51 */
 L_0c8d:
  DX = op_or16(DX, DX);  /* 0c8d or dx, dx */
  CYC(2); if (!SF) { goto L_0c9a; }  /* 0c8f jns 0xc9a */
  DX = (uint16_t)~DX;  /* 0c91 not dx */
  AX = op_neg16(AX);  /* 0c93 neg ax */
  CF = !CF;  /* 0c95 cmc  */
  DX = op_adc16(DX, 0x0);  /* 0c96 adc dx, 0 */
  CF = 1;  /* 0c99 stc  */
  CYC(5);
 L_0c9a:
  PUSH(SI);  /* 0c9a push si */
  PUSH(DI);  /* 0c9b push di */
  DI = op_rcr16(DI, 1);  /* 0c9c rcr di, 1 */
  CX = op_xor16(CX, CX);  /* 0c9e xor cx, cx */
  BX = CX;  /* 0ca0 mov bx, cx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 0ca2 xchg bx, ax */
  { uint16_t t_ = DX; DX = AX; AX = t_; }  /* 0ca3 xchg dx, ax */
  SI = 0x41e;  /* 0ca4 mov si, 0x41e */
  CYC(9); CALL(fn_0e60_0113, 0x0caa);  /* 0ca7 call 0x113 */
  DI = POP();  /* 0caa pop di */
  SI = POP();  /* 0cab pop si */
  CYC(3); RETF();  /* 0cac retf  */
}

void fn_0e60_0cad(void) {
  FN_ENTER(0x0e600cadu);
  ;  /* 0cad nop  */
  PUSH(BP);  /* 0cae push bp */
  SP = (uint16_t)(SP - 0x2);  /* 0caf sub sp, 2 */
  BP = SP;  /* 0cb2 mov bp, sp */
  WR16(SS,BP,0xf);  /* 0cb4 mov word ptr [bp], 0xf */
  op_and8(AH, 0x80);  /* 0cb9 test ah, 0x80 */
  CYC(7); if (ZF) { goto L_0d0a; }  /* 0cbc je 0xd0a */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0cbe or word ptr [0xc40], 1 */
  SP = op_add16(SP, 0x2);  /* 0cc3 add sp, 2 */
  BP = POP();  /* 0cc6 pop bp */
  CYC(4); RETF();  /* 0cc7 retf  */
 L_0d0a:
  PUSH(SI);  /* 0d0a push si */
  PUSH(DI);  /* 0d0b push di */
  CYC(3); CALL(fn_0e60_026b, 0x0d0f);  /* 0d0c call 0x26b */
  SI = op_shl16(SI, 1);  /* 0d0f shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0xd16))) { case 0x0d20: goto L_0d20; case 0x0d95: goto L_0d95; case 0x0d9a: goto L_0d9a; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0xd16)), 0x0e600d11u); return; }  /* 0d11 jmp word ptr cs:[si + 0xd16] */
 L_0d20:
  CYC(1); CALL(fn_0e60_0006, 0x0d23);  /* 0d20 call 6 */
  { uint16_t t_ = BX; BX = CX; CX = t_; }  /* 0d23 xchg bx, cx */
  DL = (uint8_t)(DL | DH);  /* 0d25 or dl, dh */
  BL = op_or8(BL, DL);  /* 0d27 or bl, dl */
  CYC(4); if (ZF) { goto L_0d2d; }  /* 0d29 je 0xd2d */
  BL = 0x1;  /* 0d2b mov bl, 1 */
  CYC(1);
 L_0d2d:
  DX = AX;  /* 0d2d mov dx, ax */
  AX = CX;  /* 0d2f mov ax, cx */
  SI = op_sub16(SI, 0x3ff);  /* 0d31 sub si, 0x3ff */
  CYC(4); if (SF) { goto L_0d80; }  /* 0d35 js 0xd80 */
  /* 0d37 cmp si, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (SI > RD16(SS,BP)) { goto L_0d9a; }  /* 0d3a ja 0xd9a */
  CX = 0x1f;  /* 0d3c mov cx, 0x1f */
  CX = (uint16_t)(CX - SI);  /* 0d3f sub cx, si */
  CYC(3); if (!CX) goto L_0d4e;  /* 0d41 jcxz 0xd4e */
 L_0d43:
  DX = op_shr16(DX, 1);  /* 0d43 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0d45 rcr ax, 1 */
  BH = op_rcr8(BH, 1);  /* 0d47 rcr bh, 1 */
  BL = op_adc8(BL, 0x0);  /* 0d49 adc bl, 0 */
  CYC(5); if (--CX) { POLL(); goto L_0d43; }  /* 0d4c loop 0xd43 */
 L_0d4e:
  BX = op_or16(BX, BX);  /* 0d4e or bx, bx */
  CYC(2); if (ZF) { goto L_0d57; }  /* 0d50 je 0xd57 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 0d52 or word ptr [0xc40], 0x20 */
  CYC(1);
 L_0d57:
  /* 0d57 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_0d9f; }  /* 0d5b jns 0xd9f */
  SI = RD16(SS,BP);  /* 0d5d mov si, word ptr [bp] */
  /* 0d60 cmp si, 0x1f  -- folded into the jump below */
  CYC(3); if (SI == 0x1f) { goto L_0d70; }  /* 0d63 je 0xd70 */
  op_sub16(AX, 0x8000);  /* 0d65 cmp ax, 0x8000 */
  CYC(2); if ((!CF&&!ZF)) { goto L_0d9a; }  /* 0d68 ja 0xd9a */
  CYC(1); if (ZF) { goto L_0d9f; }  /* 0d6a je 0xd9f */
  AX = (uint16_t)(-AX);  /* 0d6c neg ax */
  CYC(2); goto L_0d9f;  /* 0d6e jmp 0xd9f */
 L_0d70:
  /* 0d70 test dx, 0x8000  -- folded into the jump below */
  CYC(2); if ((DX & 0x8000) != 0) { goto L_0da6; }  /* 0d74 jne 0xda6 */
  DX = (uint16_t)~DX;  /* 0d76 not dx */
  AX = op_neg16(AX);  /* 0d78 neg ax */
  CF = !CF;  /* 0d7a cmc  */
  DX = op_adc16(DX, 0x0);  /* 0d7b adc dx, 0 */
  CYC(5); goto L_0d9f;  /* 0d7e jmp 0xd9f */
 L_0d80:
  BL = 0x1;  /* 0d80 mov bl, 1 */
  /* 0d82 cmp si, -1  -- folded into the jump below */
  CYC(3); if (SI == 0xffff) { goto L_0d8a; }  /* 0d85 je 0xd8a */
  BH = (uint8_t)(BH | 0x80);  /* 0d87 or bh, 0x80 */
  CYC(1);
 L_0d8a:
  AX = 0;  /* 0d8a xor ax, ax */
  DX = AX;  /* 0d8c mov dx, ax */
  CYC(3); POLL(); goto L_0d4e;  /* 0d8e jmp 0xd4e */
 L_0d95:
  AX = 0;  /* 0d95 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0d97 cdq  */
  CYC(3); goto L_0d9f;  /* 0d98 jmp 0xd9f */
 L_0d9a:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0d9a or word ptr [0xc40], 1 */
  CYC(1);
 L_0d9f:
  DI = POP();  /* 0d9f pop di */
  SI = POP();  /* 0da0 pop si */
  SP = op_add16(SP, 0x2);  /* 0da1 add sp, 2 */
  BP = POP();  /* 0da4 pop bp */
  CYC(5); RETF();  /* 0da5 retf  */
 L_0da6:
  DX = (uint16_t)(DX | AX);  /* 0da6 or dx, ax */
  /* 0da8 cmp dx, 0x8000  -- folded into the jump below */
  CYC(3); if (DX == 0x8000) { POLL(); goto L_0d9f; }  /* 0dac je 0xd9f */
  CYC(1); POLL(); goto L_0d9a;  /* 0dae jmp 0xd9a */
}

void fn_0e60_0cae(void) {
  FN_ENTER(0x0e600caeu);
  PUSH(BP);  /* 0cae push bp */
  SP = (uint16_t)(SP - 0x2);  /* 0caf sub sp, 2 */
  BP = SP;  /* 0cb2 mov bp, sp */
  WR16(SS,BP,0xf);  /* 0cb4 mov word ptr [bp], 0xf */
  op_and8(AH, 0x80);  /* 0cb9 test ah, 0x80 */
  CYC(6); if (ZF) { goto L_0d0a; }  /* 0cbc je 0xd0a */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0cbe or word ptr [0xc40], 1 */
  SP = op_add16(SP, 0x2);  /* 0cc3 add sp, 2 */
  BP = POP();  /* 0cc6 pop bp */
  CYC(4); RETF();  /* 0cc7 retf  */
 L_0d0a:
  PUSH(SI);  /* 0d0a push si */
  PUSH(DI);  /* 0d0b push di */
  CYC(3); CALL(fn_0e60_026b, 0x0d0f);  /* 0d0c call 0x26b */
  SI = op_shl16(SI, 1);  /* 0d0f shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0xd16))) { case 0x0d20: goto L_0d20; case 0x0d95: goto L_0d95; case 0x0d9a: goto L_0d9a; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0xd16)), 0x0e600d11u); return; }  /* 0d11 jmp word ptr cs:[si + 0xd16] */
 L_0d20:
  CYC(1); CALL(fn_0e60_0006, 0x0d23);  /* 0d20 call 6 */
  { uint16_t t_ = BX; BX = CX; CX = t_; }  /* 0d23 xchg bx, cx */
  DL = (uint8_t)(DL | DH);  /* 0d25 or dl, dh */
  BL = op_or8(BL, DL);  /* 0d27 or bl, dl */
  CYC(4); if (ZF) { goto L_0d2d; }  /* 0d29 je 0xd2d */
  BL = 0x1;  /* 0d2b mov bl, 1 */
  CYC(1);
 L_0d2d:
  DX = AX;  /* 0d2d mov dx, ax */
  AX = CX;  /* 0d2f mov ax, cx */
  SI = op_sub16(SI, 0x3ff);  /* 0d31 sub si, 0x3ff */
  CYC(4); if (SF) { goto L_0d80; }  /* 0d35 js 0xd80 */
  /* 0d37 cmp si, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (SI > RD16(SS,BP)) { goto L_0d9a; }  /* 0d3a ja 0xd9a */
  CX = 0x1f;  /* 0d3c mov cx, 0x1f */
  CX = (uint16_t)(CX - SI);  /* 0d3f sub cx, si */
  CYC(3); if (!CX) goto L_0d4e;  /* 0d41 jcxz 0xd4e */
 L_0d43:
  DX = op_shr16(DX, 1);  /* 0d43 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0d45 rcr ax, 1 */
  BH = op_rcr8(BH, 1);  /* 0d47 rcr bh, 1 */
  BL = op_adc8(BL, 0x0);  /* 0d49 adc bl, 0 */
  CYC(5); if (--CX) { POLL(); goto L_0d43; }  /* 0d4c loop 0xd43 */
 L_0d4e:
  BX = op_or16(BX, BX);  /* 0d4e or bx, bx */
  CYC(2); if (ZF) { goto L_0d57; }  /* 0d50 je 0xd57 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 0d52 or word ptr [0xc40], 0x20 */
  CYC(1);
 L_0d57:
  /* 0d57 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_0d9f; }  /* 0d5b jns 0xd9f */
  SI = RD16(SS,BP);  /* 0d5d mov si, word ptr [bp] */
  /* 0d60 cmp si, 0x1f  -- folded into the jump below */
  CYC(3); if (SI == 0x1f) { goto L_0d70; }  /* 0d63 je 0xd70 */
  op_sub16(AX, 0x8000);  /* 0d65 cmp ax, 0x8000 */
  CYC(2); if ((!CF&&!ZF)) { goto L_0d9a; }  /* 0d68 ja 0xd9a */
  CYC(1); if (ZF) { goto L_0d9f; }  /* 0d6a je 0xd9f */
  AX = (uint16_t)(-AX);  /* 0d6c neg ax */
  CYC(2); goto L_0d9f;  /* 0d6e jmp 0xd9f */
 L_0d70:
  /* 0d70 test dx, 0x8000  -- folded into the jump below */
  CYC(2); if ((DX & 0x8000) != 0) { goto L_0da6; }  /* 0d74 jne 0xda6 */
  DX = (uint16_t)~DX;  /* 0d76 not dx */
  AX = op_neg16(AX);  /* 0d78 neg ax */
  CF = !CF;  /* 0d7a cmc  */
  DX = op_adc16(DX, 0x0);  /* 0d7b adc dx, 0 */
  CYC(5); goto L_0d9f;  /* 0d7e jmp 0xd9f */
 L_0d80:
  BL = 0x1;  /* 0d80 mov bl, 1 */
  /* 0d82 cmp si, -1  -- folded into the jump below */
  CYC(3); if (SI == 0xffff) { goto L_0d8a; }  /* 0d85 je 0xd8a */
  BH = (uint8_t)(BH | 0x80);  /* 0d87 or bh, 0x80 */
  CYC(1);
 L_0d8a:
  AX = 0;  /* 0d8a xor ax, ax */
  DX = AX;  /* 0d8c mov dx, ax */
  CYC(3); POLL(); goto L_0d4e;  /* 0d8e jmp 0xd4e */
 L_0d95:
  AX = 0;  /* 0d95 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0d97 cdq  */
  CYC(3); goto L_0d9f;  /* 0d98 jmp 0xd9f */
 L_0d9a:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0d9a or word ptr [0xc40], 1 */
  CYC(1);
 L_0d9f:
  DI = POP();  /* 0d9f pop di */
  SI = POP();  /* 0da0 pop si */
  SP = op_add16(SP, 0x2);  /* 0da1 add sp, 2 */
  BP = POP();  /* 0da4 pop bp */
  CYC(5); RETF();  /* 0da5 retf  */
 L_0da6:
  DX = (uint16_t)(DX | AX);  /* 0da6 or dx, ax */
  /* 0da8 cmp dx, 0x8000  -- folded into the jump below */
  CYC(3); if (DX == 0x8000) { POLL(); goto L_0d9f; }  /* 0dac je 0xd9f */
  CYC(1); POLL(); goto L_0d9a;  /* 0dae jmp 0xd9a */
}

void fn_0e60_0cc8(void) {
  FN_ENTER(0x0e600cc8u);
  PUSH(BP);  /* 0cc8 push bp */
  SP = (uint16_t)(SP - 0x2);  /* 0cc9 sub sp, 2 */
  BP = SP;  /* 0ccc mov bp, sp */
  WR16(SS,BP,0xe);  /* 0cce mov word ptr [bp], 0xe */
  op_and8(AH, 0x80);  /* 0cd3 test ah, 0x80 */
  CYC(6); if (ZF) { goto L_0d0a; }  /* 0cd6 je 0xd0a */
  WR16(SS,BP,op_inc16(RD16(SS,BP)));  /* 0cd8 inc word ptr [bp] */
  CYC(2); goto L_0d0a;  /* 0cdb jmp 0xd0a */
 L_0d0a:
  PUSH(SI);  /* 0d0a push si */
  PUSH(DI);  /* 0d0b push di */
  CYC(3); CALL(fn_0e60_026b, 0x0d0f);  /* 0d0c call 0x26b */
  SI = op_shl16(SI, 1);  /* 0d0f shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0xd16))) { case 0x0d20: goto L_0d20; case 0x0d95: goto L_0d95; case 0x0d9a: goto L_0d9a; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0xd16)), 0x0e600d11u); return; }  /* 0d11 jmp word ptr cs:[si + 0xd16] */
 L_0d20:
  CYC(1); CALL(fn_0e60_0006, 0x0d23);  /* 0d20 call 6 */
  { uint16_t t_ = BX; BX = CX; CX = t_; }  /* 0d23 xchg bx, cx */
  DL = (uint8_t)(DL | DH);  /* 0d25 or dl, dh */
  BL = op_or8(BL, DL);  /* 0d27 or bl, dl */
  CYC(4); if (ZF) { goto L_0d2d; }  /* 0d29 je 0xd2d */
  BL = 0x1;  /* 0d2b mov bl, 1 */
  CYC(1);
 L_0d2d:
  DX = AX;  /* 0d2d mov dx, ax */
  AX = CX;  /* 0d2f mov ax, cx */
  SI = op_sub16(SI, 0x3ff);  /* 0d31 sub si, 0x3ff */
  CYC(4); if (SF) { goto L_0d80; }  /* 0d35 js 0xd80 */
  /* 0d37 cmp si, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (SI > RD16(SS,BP)) { goto L_0d9a; }  /* 0d3a ja 0xd9a */
  CX = 0x1f;  /* 0d3c mov cx, 0x1f */
  CX = (uint16_t)(CX - SI);  /* 0d3f sub cx, si */
  CYC(3); if (!CX) goto L_0d4e;  /* 0d41 jcxz 0xd4e */
 L_0d43:
  DX = op_shr16(DX, 1);  /* 0d43 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0d45 rcr ax, 1 */
  BH = op_rcr8(BH, 1);  /* 0d47 rcr bh, 1 */
  BL = op_adc8(BL, 0x0);  /* 0d49 adc bl, 0 */
  CYC(5); if (--CX) { POLL(); goto L_0d43; }  /* 0d4c loop 0xd43 */
 L_0d4e:
  BX = op_or16(BX, BX);  /* 0d4e or bx, bx */
  CYC(2); if (ZF) { goto L_0d57; }  /* 0d50 je 0xd57 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 0d52 or word ptr [0xc40], 0x20 */
  CYC(1);
 L_0d57:
  /* 0d57 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_0d9f; }  /* 0d5b jns 0xd9f */
  SI = RD16(SS,BP);  /* 0d5d mov si, word ptr [bp] */
  /* 0d60 cmp si, 0x1f  -- folded into the jump below */
  CYC(3); if (SI == 0x1f) { goto L_0d70; }  /* 0d63 je 0xd70 */
  op_sub16(AX, 0x8000);  /* 0d65 cmp ax, 0x8000 */
  CYC(2); if ((!CF&&!ZF)) { goto L_0d9a; }  /* 0d68 ja 0xd9a */
  CYC(1); if (ZF) { goto L_0d9f; }  /* 0d6a je 0xd9f */
  AX = (uint16_t)(-AX);  /* 0d6c neg ax */
  CYC(2); goto L_0d9f;  /* 0d6e jmp 0xd9f */
 L_0d70:
  /* 0d70 test dx, 0x8000  -- folded into the jump below */
  CYC(2); if ((DX & 0x8000) != 0) { goto L_0da6; }  /* 0d74 jne 0xda6 */
  DX = (uint16_t)~DX;  /* 0d76 not dx */
  AX = op_neg16(AX);  /* 0d78 neg ax */
  CF = !CF;  /* 0d7a cmc  */
  DX = op_adc16(DX, 0x0);  /* 0d7b adc dx, 0 */
  CYC(5); goto L_0d9f;  /* 0d7e jmp 0xd9f */
 L_0d80:
  BL = 0x1;  /* 0d80 mov bl, 1 */
  /* 0d82 cmp si, -1  -- folded into the jump below */
  CYC(3); if (SI == 0xffff) { goto L_0d8a; }  /* 0d85 je 0xd8a */
  BH = (uint8_t)(BH | 0x80);  /* 0d87 or bh, 0x80 */
  CYC(1);
 L_0d8a:
  AX = 0;  /* 0d8a xor ax, ax */
  DX = AX;  /* 0d8c mov dx, ax */
  CYC(3); POLL(); goto L_0d4e;  /* 0d8e jmp 0xd4e */
 L_0d95:
  AX = 0;  /* 0d95 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0d97 cdq  */
  CYC(3); goto L_0d9f;  /* 0d98 jmp 0xd9f */
 L_0d9a:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0d9a or word ptr [0xc40], 1 */
  CYC(1);
 L_0d9f:
  DI = POP();  /* 0d9f pop di */
  SI = POP();  /* 0da0 pop si */
  SP = op_add16(SP, 0x2);  /* 0da1 add sp, 2 */
  BP = POP();  /* 0da4 pop bp */
  CYC(5); RETF();  /* 0da5 retf  */
 L_0da6:
  DX = (uint16_t)(DX | AX);  /* 0da6 or dx, ax */
  /* 0da8 cmp dx, 0x8000  -- folded into the jump below */
  CYC(3); if (DX == 0x8000) { POLL(); goto L_0d9f; }  /* 0dac je 0xd9f */
  CYC(1); POLL(); goto L_0d9a;  /* 0dae jmp 0xd9a */
}

void fn_0e60_0cdd(void) {
  FN_ENTER(0x0e600cddu);
  PUSH(BP);  /* 0cdd push bp */
  SP = (uint16_t)(SP - 0x2);  /* 0cde sub sp, 2 */
  BP = SP;  /* 0ce1 mov bp, sp */
  WR16(SS,BP,0x1f);  /* 0ce3 mov word ptr [bp], 0x1f */
  op_and8(AH, 0x80);  /* 0ce8 test ah, 0x80 */
  CYC(6); if (ZF) { goto L_0d0a; }  /* 0ceb je 0xd0a */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0ced or word ptr [0xc40], 1 */
  SP = op_add16(SP, 0x2);  /* 0cf2 add sp, 2 */
  BP = POP();  /* 0cf5 pop bp */
  CYC(4); RETF();  /* 0cf6 retf  */
 L_0d0a:
  PUSH(SI);  /* 0d0a push si */
  PUSH(DI);  /* 0d0b push di */
  CYC(3); CALL(fn_0e60_026b, 0x0d0f);  /* 0d0c call 0x26b */
  SI = op_shl16(SI, 1);  /* 0d0f shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0xd16))) { case 0x0d20: goto L_0d20; case 0x0d95: goto L_0d95; case 0x0d9a: goto L_0d9a; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0xd16)), 0x0e600d11u); return; }  /* 0d11 jmp word ptr cs:[si + 0xd16] */
 L_0d20:
  CYC(1); CALL(fn_0e60_0006, 0x0d23);  /* 0d20 call 6 */
  { uint16_t t_ = BX; BX = CX; CX = t_; }  /* 0d23 xchg bx, cx */
  DL = (uint8_t)(DL | DH);  /* 0d25 or dl, dh */
  BL = op_or8(BL, DL);  /* 0d27 or bl, dl */
  CYC(4); if (ZF) { goto L_0d2d; }  /* 0d29 je 0xd2d */
  BL = 0x1;  /* 0d2b mov bl, 1 */
  CYC(1);
 L_0d2d:
  DX = AX;  /* 0d2d mov dx, ax */
  AX = CX;  /* 0d2f mov ax, cx */
  SI = op_sub16(SI, 0x3ff);  /* 0d31 sub si, 0x3ff */
  CYC(4); if (SF) { goto L_0d80; }  /* 0d35 js 0xd80 */
  /* 0d37 cmp si, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (SI > RD16(SS,BP)) { goto L_0d9a; }  /* 0d3a ja 0xd9a */
  CX = 0x1f;  /* 0d3c mov cx, 0x1f */
  CX = (uint16_t)(CX - SI);  /* 0d3f sub cx, si */
  CYC(3); if (!CX) goto L_0d4e;  /* 0d41 jcxz 0xd4e */
 L_0d43:
  DX = op_shr16(DX, 1);  /* 0d43 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0d45 rcr ax, 1 */
  BH = op_rcr8(BH, 1);  /* 0d47 rcr bh, 1 */
  BL = op_adc8(BL, 0x0);  /* 0d49 adc bl, 0 */
  CYC(5); if (--CX) { POLL(); goto L_0d43; }  /* 0d4c loop 0xd43 */
 L_0d4e:
  BX = op_or16(BX, BX);  /* 0d4e or bx, bx */
  CYC(2); if (ZF) { goto L_0d57; }  /* 0d50 je 0xd57 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 0d52 or word ptr [0xc40], 0x20 */
  CYC(1);
 L_0d57:
  /* 0d57 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_0d9f; }  /* 0d5b jns 0xd9f */
  SI = RD16(SS,BP);  /* 0d5d mov si, word ptr [bp] */
  /* 0d60 cmp si, 0x1f  -- folded into the jump below */
  CYC(3); if (SI == 0x1f) { goto L_0d70; }  /* 0d63 je 0xd70 */
  op_sub16(AX, 0x8000);  /* 0d65 cmp ax, 0x8000 */
  CYC(2); if ((!CF&&!ZF)) { goto L_0d9a; }  /* 0d68 ja 0xd9a */
  CYC(1); if (ZF) { goto L_0d9f; }  /* 0d6a je 0xd9f */
  AX = (uint16_t)(-AX);  /* 0d6c neg ax */
  CYC(2); goto L_0d9f;  /* 0d6e jmp 0xd9f */
 L_0d70:
  /* 0d70 test dx, 0x8000  -- folded into the jump below */
  CYC(2); if ((DX & 0x8000) != 0) { goto L_0da6; }  /* 0d74 jne 0xda6 */
  DX = (uint16_t)~DX;  /* 0d76 not dx */
  AX = op_neg16(AX);  /* 0d78 neg ax */
  CF = !CF;  /* 0d7a cmc  */
  DX = op_adc16(DX, 0x0);  /* 0d7b adc dx, 0 */
  CYC(5); goto L_0d9f;  /* 0d7e jmp 0xd9f */
 L_0d80:
  BL = 0x1;  /* 0d80 mov bl, 1 */
  /* 0d82 cmp si, -1  -- folded into the jump below */
  CYC(3); if (SI == 0xffff) { goto L_0d8a; }  /* 0d85 je 0xd8a */
  BH = (uint8_t)(BH | 0x80);  /* 0d87 or bh, 0x80 */
  CYC(1);
 L_0d8a:
  AX = 0;  /* 0d8a xor ax, ax */
  DX = AX;  /* 0d8c mov dx, ax */
  CYC(3); POLL(); goto L_0d4e;  /* 0d8e jmp 0xd4e */
 L_0d95:
  AX = 0;  /* 0d95 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0d97 cdq  */
  CYC(3); goto L_0d9f;  /* 0d98 jmp 0xd9f */
 L_0d9a:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0d9a or word ptr [0xc40], 1 */
  CYC(1);
 L_0d9f:
  DI = POP();  /* 0d9f pop di */
  SI = POP();  /* 0da0 pop si */
  SP = op_add16(SP, 0x2);  /* 0da1 add sp, 2 */
  BP = POP();  /* 0da4 pop bp */
  CYC(5); RETF();  /* 0da5 retf  */
 L_0da6:
  DX = (uint16_t)(DX | AX);  /* 0da6 or dx, ax */
  /* 0da8 cmp dx, 0x8000  -- folded into the jump below */
  CYC(3); if (DX == 0x8000) { POLL(); goto L_0d9f; }  /* 0dac je 0xd9f */
  CYC(1); POLL(); goto L_0d9a;  /* 0dae jmp 0xd9a */
}

void fn_0e60_0cf7(void) {
  FN_ENTER(0x0e600cf7u);
  PUSH(BP);  /* 0cf7 push bp */
  SP = (uint16_t)(SP - 0x2);  /* 0cf8 sub sp, 2 */
  BP = SP;  /* 0cfb mov bp, sp */
  WR16(SS,BP,0x1e);  /* 0cfd mov word ptr [bp], 0x1e */
  op_and8(AH, 0x80);  /* 0d02 test ah, 0x80 */
  CYC(6); if (ZF) { goto L_0d0a; }  /* 0d05 je 0xd0a */
  WR16(SS,BP,op_inc16(RD16(SS,BP)));  /* 0d07 inc word ptr [bp] */
  CYC(1);
 L_0d0a:
  PUSH(SI);  /* 0d0a push si */
  PUSH(DI);  /* 0d0b push di */
  CYC(3); CALL(fn_0e60_026b, 0x0d0f);  /* 0d0c call 0x26b */
  SI = op_shl16(SI, 1);  /* 0d0f shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0xd16))) { case 0x0d20: goto L_0d20; case 0x0d95: goto L_0d95; case 0x0d9a: goto L_0d9a; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0xd16)), 0x0e600d11u); return; }  /* 0d11 jmp word ptr cs:[si + 0xd16] */
 L_0d20:
  CYC(1); CALL(fn_0e60_0006, 0x0d23);  /* 0d20 call 6 */
  { uint16_t t_ = BX; BX = CX; CX = t_; }  /* 0d23 xchg bx, cx */
  DL = (uint8_t)(DL | DH);  /* 0d25 or dl, dh */
  BL = op_or8(BL, DL);  /* 0d27 or bl, dl */
  CYC(4); if (ZF) { goto L_0d2d; }  /* 0d29 je 0xd2d */
  BL = 0x1;  /* 0d2b mov bl, 1 */
  CYC(1);
 L_0d2d:
  DX = AX;  /* 0d2d mov dx, ax */
  AX = CX;  /* 0d2f mov ax, cx */
  SI = op_sub16(SI, 0x3ff);  /* 0d31 sub si, 0x3ff */
  CYC(4); if (SF) { goto L_0d80; }  /* 0d35 js 0xd80 */
  /* 0d37 cmp si, word ptr [bp]  -- folded into the jump below */
  CYC(2); if (SI > RD16(SS,BP)) { goto L_0d9a; }  /* 0d3a ja 0xd9a */
  CX = 0x1f;  /* 0d3c mov cx, 0x1f */
  CX = (uint16_t)(CX - SI);  /* 0d3f sub cx, si */
  CYC(3); if (!CX) goto L_0d4e;  /* 0d41 jcxz 0xd4e */
 L_0d43:
  DX = op_shr16(DX, 1);  /* 0d43 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0d45 rcr ax, 1 */
  BH = op_rcr8(BH, 1);  /* 0d47 rcr bh, 1 */
  BL = op_adc8(BL, 0x0);  /* 0d49 adc bl, 0 */
  CYC(5); if (--CX) { POLL(); goto L_0d43; }  /* 0d4c loop 0xd43 */
 L_0d4e:
  BX = op_or16(BX, BX);  /* 0d4e or bx, bx */
  CYC(2); if (ZF) { goto L_0d57; }  /* 0d50 je 0xd57 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 0d52 or word ptr [0xc40], 0x20 */
  CYC(1);
 L_0d57:
  /* 0d57 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_0d9f; }  /* 0d5b jns 0xd9f */
  SI = RD16(SS,BP);  /* 0d5d mov si, word ptr [bp] */
  /* 0d60 cmp si, 0x1f  -- folded into the jump below */
  CYC(3); if (SI == 0x1f) { goto L_0d70; }  /* 0d63 je 0xd70 */
  op_sub16(AX, 0x8000);  /* 0d65 cmp ax, 0x8000 */
  CYC(2); if ((!CF&&!ZF)) { goto L_0d9a; }  /* 0d68 ja 0xd9a */
  CYC(1); if (ZF) { goto L_0d9f; }  /* 0d6a je 0xd9f */
  AX = (uint16_t)(-AX);  /* 0d6c neg ax */
  CYC(2); goto L_0d9f;  /* 0d6e jmp 0xd9f */
 L_0d70:
  /* 0d70 test dx, 0x8000  -- folded into the jump below */
  CYC(2); if ((DX & 0x8000) != 0) { goto L_0da6; }  /* 0d74 jne 0xda6 */
  DX = (uint16_t)~DX;  /* 0d76 not dx */
  AX = op_neg16(AX);  /* 0d78 neg ax */
  CF = !CF;  /* 0d7a cmc  */
  DX = op_adc16(DX, 0x0);  /* 0d7b adc dx, 0 */
  CYC(5); goto L_0d9f;  /* 0d7e jmp 0xd9f */
 L_0d80:
  BL = 0x1;  /* 0d80 mov bl, 1 */
  /* 0d82 cmp si, -1  -- folded into the jump below */
  CYC(3); if (SI == 0xffff) { goto L_0d8a; }  /* 0d85 je 0xd8a */
  BH = (uint8_t)(BH | 0x80);  /* 0d87 or bh, 0x80 */
  CYC(1);
 L_0d8a:
  AX = 0;  /* 0d8a xor ax, ax */
  DX = AX;  /* 0d8c mov dx, ax */
  CYC(3); POLL(); goto L_0d4e;  /* 0d8e jmp 0xd4e */
 L_0d95:
  AX = 0;  /* 0d95 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0d97 cdq  */
  CYC(3); goto L_0d9f;  /* 0d98 jmp 0xd9f */
 L_0d9a:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x1));  /* 0d9a or word ptr [0xc40], 1 */
  CYC(1);
 L_0d9f:
  DI = POP();  /* 0d9f pop di */
  SI = POP();  /* 0da0 pop si */
  SP = op_add16(SP, 0x2);  /* 0da1 add sp, 2 */
  BP = POP();  /* 0da4 pop bp */
  CYC(5); RETF();  /* 0da5 retf  */
 L_0da6:
  DX = (uint16_t)(DX | AX);  /* 0da6 or dx, ax */
  /* 0da8 cmp dx, 0x8000  -- folded into the jump below */
  CYC(3); if (DX == 0x8000) { POLL(); goto L_0d9f; }  /* 0dac je 0xd9f */
  CYC(1); POLL(); goto L_0d9a;  /* 0dae jmp 0xd9a */
}

void fn_0e60_0d90(void) {
  FN_ENTER(0x0e600d90u);
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 0d90 or word ptr [0xc40], 0x20 */
  AX = 0;  /* 0d95 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0d97 cdq  */
  CYC(4); goto L_0d9f;  /* 0d98 jmp 0xd9f */
 L_0d9f:
  DI = POP();  /* 0d9f pop di */
  SI = POP();  /* 0da0 pop si */
  SP = op_add16(SP, 0x2);  /* 0da1 add sp, 2 */
  BP = POP();  /* 0da4 pop bp */
  CYC(5); RETF();  /* 0da5 retf  */
}

void fn_0e60_0db0(void) {
  FN_ENTER(0x0e600db0u);
  PUSH(BP);  /* 0db0 push bp */
  BP = SP;  /* 0db1 mov bp, sp */
  PUSH(SI);  /* 0db3 push si */
  PUSH(DI);  /* 0db4 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0db5 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0db8 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0dbb mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0dbe mov dx, word ptr [bp + 6] */
  CYC(9); CALL(fn_0e60_026b, 0x0dc4);  /* 0dc1 call 0x26b */
  AX = SI;  /* 0dc4 mov ax, si */
  DI = POP();  /* 0dc6 pop di */
  SI = POP();  /* 0dc7 pop si */
  BP = POP();  /* 0dc8 pop bp */
  CYC(5); RETF();  /* 0dc9 retf  */
}

void fn_0e60_0dca(void) {
  FN_ENTER(0x0e600dcau);
  PUSH(BP);  /* 0dca push bp */
  BP = SP;  /* 0dcb mov bp, sp */
  PUSH(SI);  /* 0dcd push si */
  PUSH(DI);  /* 0dce push di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0dcf mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0dd2 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0dd5 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0dd8 mov dx, word ptr [bp + 6] */
  SI = 0x3;  /* 0ddb mov si, 3 */
  DI = AX;  /* 0dde mov di, ax */
  DI = op_and16(DI, 0x7ff0);  /* 0de0 and di, 0x7ff0 */
  CYC(12); if (ZF) { goto L_0e0f; }  /* 0de4 je 0xe0f */
  op_sub16(DI, 0x7ff0);  /* 0de6 cmp di, 0x7ff0 */
  CYC(2); if (ZF) { goto L_0df2; }  /* 0dea je 0xdf2 */
 L_0dec:
  AX = SI;  /* 0dec mov ax, si */
  DI = POP();  /* 0dee pop di */
  SI = POP();  /* 0def pop si */
  BP = POP();  /* 0df0 pop bp */
  CYC(5); RETF();  /* 0df1 retf  */
 L_0df2:
  SI = 0x1;  /* 0df2 mov si, 1 */
  op_and16(AX, 0x8);  /* 0df5 test ax, 8 */
  CYC(3); if (!ZF) { POLL(); goto L_0dec; }  /* 0df8 jne 0xdec */
  SI = 0x2;  /* 0dfa mov si, 2 */
  DI = AX;  /* 0dfd mov di, ax */
  DI = (uint16_t)(DI & 0xf);  /* 0dff and di, 0xf */
  DI = (uint16_t)(DI | BX);  /* 0e02 or di, bx */
  DI = (uint16_t)(DI | CX);  /* 0e04 or di, cx */
  DI = op_or16(DI, DX);  /* 0e06 or di, dx */
  CYC(7); if (ZF) { POLL(); goto L_0dec; }  /* 0e08 je 0xdec */
  SI = 0x0;  /* 0e0a mov si, 0 */
  CYC(2); POLL(); goto L_0dec;  /* 0e0d jmp 0xdec */
 L_0e0f:
  SI = 0x5;  /* 0e0f mov si, 5 */
  DI = AX;  /* 0e12 mov di, ax */
  DI = (uint16_t)(DI & 0xf);  /* 0e14 and di, 0xf */
  DI = (uint16_t)(DI | BX);  /* 0e17 or di, bx */
  DI = (uint16_t)(DI | CX);  /* 0e19 or di, cx */
  DI = op_or16(DI, DX);  /* 0e1b or di, dx */
  CYC(7); if (ZF) { POLL(); goto L_0dec; }  /* 0e1d je 0xdec */
  SI = 0x4;  /* 0e1f mov si, 4 */
  CYC(2); POLL(); goto L_0dec;  /* 0e22 jmp 0xdec */
}

void fn_0e60_0e24(void) {
  FN_ENTER(0x0e600e24u);
  SI = 0;  /* 0e24 xor si, si */
  /* 0e26 test dx, 0x7fff  -- folded into the jump below */
  CYC(3); if ((DX & 0x7fff) == 0) { goto L_0e53; }  /* 0e2a je 0xe53 */
  DI = DX;  /* 0e2c mov di, dx */
  DI = (uint16_t)(DI & 0x7f80);  /* 0e2e and di, 0x7f80 */
  op_sub16(DI, 0x7f80);  /* 0e32 cmp di, 0x7f80 */
  CYC(4); if (!ZF) { goto L_0e5a; }  /* 0e36 jne 0xe5a */
  DI = DX;  /* 0e38 mov di, dx */
  op_and16(DI, 0x40);  /* 0e3a test di, 0x40 */
  CYC(3); if (ZF) { goto L_0e44; }  /* 0e3e je 0xe44 */
  SI = 0x4;  /* 0e40 mov si, 4 */
  CYC(2); RETN();  /* 0e43 ret  */
 L_0e44:
  DI = (uint16_t)(DI & 0x7f);  /* 0e44 and di, 0x7f */
  DI = op_or16(DI, AX);  /* 0e47 or di, ax */
  CYC(3); if (ZF) { goto L_0e4f; }  /* 0e49 je 0xe4f */
  SI = 0x3;  /* 0e4b mov si, 3 */
  CYC(2); RETN();  /* 0e4e ret  */
 L_0e4f:
  SI = 0x2;  /* 0e4f mov si, 2 */
  CYC(2); RETN();  /* 0e52 ret  */
 L_0e53:
  AX = op_or16(AX, AX);  /* 0e53 or ax, ax */
  CYC(2); if (!ZF) { goto L_0e5a; }  /* 0e55 jne 0xe5a */
  SI = 0x1;  /* 0e57 mov si, 1 */
  CYC(1);
 L_0e5a:
  CYC(1); RETN();  /* 0e5a ret  */
}

void fn_0e60_0e5b(void) {
  FN_ENTER(0x0e600e5bu);
  DI = DX;  /* 0e5b mov di, dx */
  /* 0e5d test di, 0x7f80  -- folded into the jump below */
  CYC(3); if ((DI & 0x7f80) != 0) { goto L_0e6a; }  /* 0e61 jne 0xe6a */
  SI = op_xor16(SI, SI);  /* 0e63 xor si, si */
  CYC(2); CALL(fn_0e60_0eee, 0x0e68);  /* 0e65 call 0xeee */
  CYC(1); goto L_0e77;  /* 0e68 jmp 0xe77 */
 L_0e6a:
  DX = (uint16_t)(DX << 1);  /* 0e6a shl dx, 1 */
  DL = DH;  /* 0e6c mov dl, dh */
  DH = 0;  /* 0e6e xor dh, dh */
  SI = DX;  /* 0e70 mov si, dx */
  DX = DI;  /* 0e72 mov dx, di */
  DL = (uint8_t)(DL | 0x80);  /* 0e74 or dl, 0x80 */
  CYC(6);
 L_0e77:
  DH = DL;  /* 0e77 mov dh, dl */
  DL = AH;  /* 0e79 mov dl, ah */
  AH = AL;  /* 0e7b mov ah, al */
  AL = op_xor8(AL, AL);  /* 0e7d xor al, al */
  CYC(5); RETN();  /* 0e7f ret  */
}

void fn_0e60_0e80(void) {
  FN_ENTER(0x0e600e80u);
  SI = (uint16_t)(SI - 0x8);  /* 0e80 sub si, 8 */
  ;  /* 0e83 nop  */
  CYC(2);
 L_0e84:
  DH = op_or8(DH, DH);  /* 0e84 or dh, dh */
  CYC(2); if (ZF) { goto L_0e99; }  /* 0e86 je 0xe99 */
 L_0e88:
  DX = op_shr16(DX, 1);  /* 0e88 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0e8a rcr ax, 1 */
  SI = (uint16_t)(SI + 1);  /* 0e8c inc si */
  CYC(4); if (!CF) { POLL(); goto L_0e84; }  /* 0e8d jae 0xe84 */
  DH = op_or8(DH, DH);  /* 0e8f or dh, dh */
  CYC(2); if (!ZF) { POLL(); goto L_0e88; }  /* 0e91 jne 0xe88 */
  AX = op_inc16(AX);  /* 0e93 inc ax */
  CYC(2); if (!ZF) { goto L_0e99; }  /* 0e94 jne 0xe99 */
  DX = (uint16_t)(DX + 1);  /* 0e96 inc dx */
  CYC(2); POLL(); goto L_0e84;  /* 0e97 jmp 0xe84 */
 L_0e99:
  DX = op_or16(DX, DX);  /* 0e99 or dx, dx */
  CYC(2); if (!ZF) { goto L_0ea6; }  /* 0e9b jne 0xea6 */
  AX = op_or16(AX, AX);  /* 0e9d or ax, ax */
  CYC(2); if (!ZF) { goto L_0ea6; }  /* 0e9f jne 0xea6 */
  DX = 0x80;  /* 0ea1 mov dx, 0x80 */
  SI = 0;  /* 0ea4 xor si, si */
  CYC(2);
 L_0ea6:
  /* 0ea6 test dl, 0x80  -- folded into the jump below */
  CYC(2); if ((DL & 0x80) != 0) { goto L_0eb2; }  /* 0ea9 jne 0xeb2 */
  AX = op_shl16(AX, 1);  /* 0eab shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 0ead rcl dx, 1 */
  SI = (uint16_t)(SI - 1);  /* 0eaf dec si */
  CYC(4); POLL(); goto L_0ea6;  /* 0eb0 jmp 0xea6 */
 L_0eb2:
  /* 0eb2 cmp si, 0  -- folded into the jump below */
  CYC(2); if ((int16_t)SI >= (int16_t)0x0) { goto L_0eca; }  /* 0eb5 jge 0xeca */
  AH = AL;  /* 0eb7 mov ah, al */
  AL = DH;  /* 0eb9 mov al, dh */
  DH = DL;  /* 0ebb mov dh, dl */
  DL = 0;  /* 0ebd xor dl, dl */
  DX = op_shr16(DX, 1);  /* 0ebf shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0ec1 rcr ax, 1 */
  SI = op_dec16(SI);  /* 0ec3 dec si */
  CYC(8); CALL(fn_0e60_0efc, 0x0ec7);  /* 0ec4 call 0xefc */
  CYC(1); goto L_0f62;  /* 0ec7 jmp 0xf62 */
 L_0eca:
  CX = SI;  /* 0eca mov cx, si */
  CH = CL;  /* 0ecc mov ch, cl */
  CL = 0;  /* 0ece xor cl, cl */
  SI = CX;  /* 0ed0 mov si, cx */
  SI = (uint16_t)(SI >> 1);  /* 0ed2 shr si, 1 */
  /* 0ed4 cmp si, 0x7f80  -- folded into the jump below */
  CYC(7); if (SI >= 0x7f80) { goto L_0ee6; }  /* 0ed8 jae 0xee6 */
  DL = (uint8_t)(DL & 0x7f);  /* 0eda and dl, 0x7f */
  DX = (uint16_t)(DX | SI);  /* 0edd or dx, si */
  DI = (uint16_t)(DI & 0x8000);  /* 0edf and di, 0x8000 */
  DX = op_or16(DX, DI);  /* 0ee3 or dx, di */
  CYC(5); RETN();  /* 0ee5 ret  */
 L_0ee6:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 0ee6 or word ptr [0xc40], 0x28 */
  CYC(2); goto L_0fd2;  /* 0eeb jmp 0xfd2 */
 L_0f62:
  /* 0f62 test al, 0x40  -- folded into the jump below */
  CYC(2); if ((AL & 0x40) != 0) { goto L_0f6a; }  /* 0f64 jne 0xf6a */
  /* 0f66 test al, 0x3f  -- folded into the jump below */
  CYC(2); if ((AL & 0x3f) == 0) { goto L_0fbb; }  /* 0f68 je 0xfbb */
 L_0f6a:
  SI = op_or16(SI, SI);  /* 0f6a or si, si */
  CYC(2); if (!ZF) { goto L_0f73; }  /* 0f6c jne 0xf73 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x10));  /* 0f6e or word ptr [0xc40], 0x10 */
  CYC(1);
 L_0f73:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 0f73 or word ptr [0xc40], 0x20 */
  /* 0f78 cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_0f9f; }  /* 0f7d je 0xf9f */
  /* 0f7f cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_0fbb; }  /* 0f85 je 0xfbb */
  /* 0f87 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) != 0x400) { goto L_0f97; }  /* 0f8d jne 0xf97 */
  /* 0f8f test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_0fbb; }  /* 0f93 jns 0xfbb */
  CYC(1); goto L_0fa7;  /* 0f95 jmp 0xfa7 */
 L_0f97:
  /* 0f97 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) < 0) { goto L_0fbb; }  /* 0f9b js 0xfbb */
  CYC(1); goto L_0fa7;  /* 0f9d jmp 0xfa7 */
 L_0f9f:
  /* 0f9f test al, 0x40  -- folded into the jump below */
  CYC(2); if ((AL & 0x40) == 0) { goto L_0fbb; }  /* 0fa1 je 0xfbb */
  /* 0fa3 test al, 0xbf  -- folded into the jump below */
  CYC(2); if ((AL & 0xbf) == 0) { goto L_0fbb; }  /* 0fa5 je 0xfbb */
 L_0fa7:
  AX = op_add16(AX, 0x80);  /* 0fa7 add ax, 0x80 */
  DX = op_adc16(DX, 0x0);  /* 0faa adc dx, 0 */
  SI = op_or16(SI, SI);  /* 0fad or si, si */
  CYC(4); if (ZF) { goto L_0fca; }  /* 0faf je 0xfca */
  /* 0fb1 test dh, 0x80  -- folded into the jump below */
  CYC(2); if ((DH & 0x80) == 0) { goto L_0fbb; }  /* 0fb4 je 0xfbb */
  SI = (uint16_t)(SI + 1);  /* 0fb6 inc si */
  DX = op_shr16(DX, 1);  /* 0fb7 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0fb9 rcr ax, 1 */
  CYC(3);
 L_0fbb:
  AX = op_shl16(AX, 1);  /* 0fbb shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 0fbd rcl dx, 1 */
  AL = AH;  /* 0fbf mov al, ah */
  AH = DL;  /* 0fc1 mov ah, dl */
  DL = DH;  /* 0fc3 mov dl, dh */
  DH = 0;  /* 0fc5 xor dh, dh */
  CYC(7); POLL(); goto L_0eca;  /* 0fc7 jmp 0xeca */
 L_0fca:
  /* 0fca test dh, 0x40  -- folded into the jump below */
  CYC(2); if ((DH & 0x40) == 0) { POLL(); goto L_0fbb; }  /* 0fcd je 0xfbb */
  SI = (uint16_t)(SI + 1);  /* 0fcf inc si */
  CYC(2); POLL(); goto L_0fbb;  /* 0fd0 jmp 0xfbb */
 L_0fd2:
  AX = 0;  /* 0fd2 xor ax, ax */
  DX = op_dec16(DX);  /* 0fd4 dec dx */
  CYC(3); if (ZF) { goto L_0fff; }  /* 0fd5 je 0xfff */
  DX = 0x7f80;  /* 0fd7 mov dx, 0x7f80 */
  /* 0fda cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_0fff; }  /* 0fdf je 0xfff */
  /* 0fe1 cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_0ffb; }  /* 0fe7 je 0xffb */
  /* 0fe9 cmp word ptr [0xc44], 0x800  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0x800) { goto L_0ff7; }  /* 0fef je 0xff7 */
  DI = op_or16(DI, DI);  /* 0ff1 or di, di */
  CYC(2); if (SF) { goto L_0fff; }  /* 0ff3 js 0xfff */
  CYC(1); goto L_0ffb;  /* 0ff5 jmp 0xffb */
 L_0ff7:
  DI = op_or16(DI, DI);  /* 0ff7 or di, di */
  CYC(2); if (!SF) { goto L_0fff; }  /* 0ff9 jns 0xfff */
 L_0ffb:
  DX = 0x7f7f;  /* 0ffb mov dx, 0x7f7f */
  AX = (uint16_t)(AX - 1);  /* 0ffe dec ax */
  CYC(2);
 L_0fff:
  DI = (uint16_t)(DI & 0x8000);  /* 0fff and di, 0x8000 */
  DX = op_or16(DX, DI);  /* 1003 or dx, di */
  CYC(3); RETN();  /* 1005 ret  */
}

void fn_0e60_0eee(void) {
  FN_ENTER(0x0e600eeeu);
  SI = 0x1;  /* 0eee mov si, 1 */
  CYC(1);
 L_0ef1:
  SI = (uint16_t)(SI - 1);  /* 0ef1 dec si */
  AX = op_shl16(AX, 1);  /* 0ef2 shl ax, 1 */
  DL = op_rcl8(DL, 1);  /* 0ef4 rcl dl, 1 */
  op_and8(DL, 0x80);  /* 0ef6 test dl, 0x80 */
  CYC(5); if (ZF) { POLL(); goto L_0ef1; }  /* 0ef9 je 0xef1 */
  CYC(1); RETN();  /* 0efb ret  */
}

void fn_0e60_0efc(void) {
  FN_ENTER(0x0e600efcu);
  /* 0efc cmp si, -0x18  -- folded into the jump below */
  CYC(2); if ((int16_t)SI < (int16_t)0xffe8) { goto L_0f2f; }  /* 0eff jl 0xf2f */
 L_0f01:
  op_sub16(SI, 0xfff8);  /* 0f01 cmp si, -8 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_0f1a; }  /* 0f04 jg 0xf1a */
  AL = op_or8(AL, AL);  /* 0f06 or al, al */
  CYC(2); if (ZF) { goto L_0f0d; }  /* 0f08 je 0xf0d */
  AH = (uint8_t)(AH | 0x1);  /* 0f0a or ah, 1 */
  CYC(1);
 L_0f0d:
  AL = AH;  /* 0f0d mov al, ah */
  AH = DL;  /* 0f0f mov ah, dl */
  DL = DH;  /* 0f11 mov dl, dh */
  DH = 0;  /* 0f13 xor dh, dh */
  SI = op_add16(SI, 0x8);  /* 0f15 add si, 8 */
  CYC(6); if (!ZF) { POLL(); goto L_0f01; }  /* 0f18 jne 0xf01 */
 L_0f1a:
  { uint16_t t_ = SI; SI = CX; CX = t_; }  /* 0f1a xchg si, cx */
  CYC(2); if (!CX) goto L_0f2c;  /* 0f1c jcxz 0xf2c */
  CX = (uint16_t)(-CX);  /* 0f1e neg cx */
  AL = op_or8(AL, AL);  /* 0f20 or al, al */
  CYC(3); if (ZF) { goto L_0f26; }  /* 0f22 je 0xf26 */
  AL = (uint8_t)(AL | 0x40);  /* 0f24 or al, 0x40 */
  CYC(1);
 L_0f26:
  DX = op_shr16(DX, 1);  /* 0f26 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0f28 rcr ax, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0f26; }  /* 0f2a loop 0xf26 */
 L_0f2c:
  { uint16_t t_ = SI; SI = CX; CX = t_; }  /* 0f2c xchg si, cx */
  CYC(2); RETN();  /* 0f2e ret  */
 L_0f2f:
  AX = (uint16_t)(AX | DX);  /* 0f2f or ax, dx */
  DX = 0;  /* 0f31 xor dx, dx */
  AL = op_or8(AL, AH);  /* 0f33 or al, ah */
  CYC(4); if (ZF) { goto L_0f3b; }  /* 0f35 je 0xf3b */
  AL = 0x1;  /* 0f37 mov al, 1 */
  CYC(2); goto L_0f3d;  /* 0f39 jmp 0xf3d */
 L_0f3b:
  AL = DL;  /* 0f3b mov al, dl */
  CYC(1);
 L_0f3d:
  AH = DH;  /* 0f3d mov ah, dh */
  SI = DX;  /* 0f3f mov si, dx */
  CYC(3); RETN();  /* 0f41 ret  */
}

void fn_0e60_0f42(void) {
  FN_ENTER(0x0e600f42u);
  goto L_0f42;
 L_0eca:
  CX = SI;  /* 0eca mov cx, si */
  CH = CL;  /* 0ecc mov ch, cl */
  CL = 0;  /* 0ece xor cl, cl */
  SI = CX;  /* 0ed0 mov si, cx */
  SI = (uint16_t)(SI >> 1);  /* 0ed2 shr si, 1 */
  /* 0ed4 cmp si, 0x7f80  -- folded into the jump below */
  CYC(7); if (SI >= 0x7f80) { goto L_0ee6; }  /* 0ed8 jae 0xee6 */
  DL = (uint8_t)(DL & 0x7f);  /* 0eda and dl, 0x7f */
  DX = (uint16_t)(DX | SI);  /* 0edd or dx, si */
  DI = (uint16_t)(DI & 0x8000);  /* 0edf and di, 0x8000 */
  DX = op_or16(DX, DI);  /* 0ee3 or dx, di */
  CYC(5); RETN();  /* 0ee5 ret  */
 L_0ee6:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x28));  /* 0ee6 or word ptr [0xc40], 0x28 */
  CYC(2); goto L_0fd2;  /* 0eeb jmp 0xfd2 */
 L_0f42:
  SI = (uint16_t)(SI - 1);  /* 0f42 dec si */
  /* 0f43 test dh, 0x80  -- folded into the jump below */
  CYC(3); if ((DH & 0x80) == 0) { goto L_0f51; }  /* 0f46 je 0xf51 */
  DX = op_shr16(DX, 1);  /* 0f48 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0f4a rcr ax, 1 */
  CYC(3); if (!CF) { goto L_0f50; }  /* 0f4c jae 0xf50 */
  AL = (uint8_t)(AL | 0x1);  /* 0f4e or al, 1 */
  CYC(1);
 L_0f50:
  SI = (uint16_t)(SI + 1);  /* 0f50 inc si */
  CYC(1);
 L_0f51:
  /* 0f51 cmp si, 0xff  -- folded into the jump below */
  CYC(2); if ((int16_t)SI < (int16_t)0xff) { goto L_0f59; }  /* 0f55 jl 0xf59 */
  CYC(1); POLL(); goto L_0ee6;  /* 0f57 jmp 0xee6 */
 L_0f59:
  op_sub16(SI, 0x0);  /* 0f59 cmp si, 0 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_0f62; }  /* 0f5c jg 0xf62 */
  SI = op_dec16(SI);  /* 0f5e dec si */
  CYC(2); CALL(fn_0e60_0efc, 0x0f62);  /* 0f5f call 0xefc */
 L_0f62:
  /* 0f62 test al, 0x40  -- folded into the jump below */
  CYC(2); if ((AL & 0x40) != 0) { goto L_0f6a; }  /* 0f64 jne 0xf6a */
  /* 0f66 test al, 0x3f  -- folded into the jump below */
  CYC(2); if ((AL & 0x3f) == 0) { goto L_0fbb; }  /* 0f68 je 0xfbb */
 L_0f6a:
  SI = op_or16(SI, SI);  /* 0f6a or si, si */
  CYC(2); if (!ZF) { goto L_0f73; }  /* 0f6c jne 0xf73 */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x10));  /* 0f6e or word ptr [0xc40], 0x10 */
  CYC(1);
 L_0f73:
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 0f73 or word ptr [0xc40], 0x20 */
  /* 0f78 cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_0f9f; }  /* 0f7d je 0xf9f */
  /* 0f7f cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_0fbb; }  /* 0f85 je 0xfbb */
  /* 0f87 cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) != 0x400) { goto L_0f97; }  /* 0f8d jne 0xf97 */
  /* 0f8f test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_0fbb; }  /* 0f93 jns 0xfbb */
  CYC(1); goto L_0fa7;  /* 0f95 jmp 0xfa7 */
 L_0f97:
  /* 0f97 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) < 0) { goto L_0fbb; }  /* 0f9b js 0xfbb */
  CYC(1); goto L_0fa7;  /* 0f9d jmp 0xfa7 */
 L_0f9f:
  /* 0f9f test al, 0x40  -- folded into the jump below */
  CYC(2); if ((AL & 0x40) == 0) { goto L_0fbb; }  /* 0fa1 je 0xfbb */
  /* 0fa3 test al, 0xbf  -- folded into the jump below */
  CYC(2); if ((AL & 0xbf) == 0) { goto L_0fbb; }  /* 0fa5 je 0xfbb */
 L_0fa7:
  AX = op_add16(AX, 0x80);  /* 0fa7 add ax, 0x80 */
  DX = op_adc16(DX, 0x0);  /* 0faa adc dx, 0 */
  SI = op_or16(SI, SI);  /* 0fad or si, si */
  CYC(4); if (ZF) { goto L_0fca; }  /* 0faf je 0xfca */
  /* 0fb1 test dh, 0x80  -- folded into the jump below */
  CYC(2); if ((DH & 0x80) == 0) { goto L_0fbb; }  /* 0fb4 je 0xfbb */
  SI = (uint16_t)(SI + 1);  /* 0fb6 inc si */
  DX = op_shr16(DX, 1);  /* 0fb7 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 0fb9 rcr ax, 1 */
  CYC(3);
 L_0fbb:
  AX = op_shl16(AX, 1);  /* 0fbb shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 0fbd rcl dx, 1 */
  AL = AH;  /* 0fbf mov al, ah */
  AH = DL;  /* 0fc1 mov ah, dl */
  DL = DH;  /* 0fc3 mov dl, dh */
  DH = 0;  /* 0fc5 xor dh, dh */
  CYC(7); POLL(); goto L_0eca;  /* 0fc7 jmp 0xeca */
 L_0fca:
  /* 0fca test dh, 0x40  -- folded into the jump below */
  CYC(2); if ((DH & 0x40) == 0) { POLL(); goto L_0fbb; }  /* 0fcd je 0xfbb */
  SI = (uint16_t)(SI + 1);  /* 0fcf inc si */
  CYC(2); POLL(); goto L_0fbb;  /* 0fd0 jmp 0xfbb */
 L_0fd2:
  AX = 0;  /* 0fd2 xor ax, ax */
  DX = op_dec16(DX);  /* 0fd4 dec dx */
  CYC(3); if (ZF) { goto L_0fff; }  /* 0fd5 je 0xfff */
  DX = 0x7f80;  /* 0fd7 mov dx, 0x7f80 */
  /* 0fda cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_0fff; }  /* 0fdf je 0xfff */
  /* 0fe1 cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_0ffb; }  /* 0fe7 je 0xffb */
  /* 0fe9 cmp word ptr [0xc44], 0x800  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0x800) { goto L_0ff7; }  /* 0fef je 0xff7 */
  DI = op_or16(DI, DI);  /* 0ff1 or di, di */
  CYC(2); if (SF) { goto L_0fff; }  /* 0ff3 js 0xfff */
  CYC(1); goto L_0ffb;  /* 0ff5 jmp 0xffb */
 L_0ff7:
  DI = op_or16(DI, DI);  /* 0ff7 or di, di */
  CYC(2); if (!SF) { goto L_0fff; }  /* 0ff9 jns 0xfff */
 L_0ffb:
  DX = 0x7f7f;  /* 0ffb mov dx, 0x7f7f */
  AX = (uint16_t)(AX - 1);  /* 0ffe dec ax */
  CYC(2);
 L_0fff:
  DI = (uint16_t)(DI & 0x8000);  /* 0fff and di, 0x8000 */
  DX = op_or16(DX, DI);  /* 1003 or dx, di */
  CYC(3); RETN();  /* 1005 ret  */
}

void fpu_0e60_1006(void) {
  FN_ENTER(0x0e601006u);
  PUSH(BP);  /* 1006 push bp */
  BP = SP;  /* 1007 mov bp, sp */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 1009 cmp word ptr [0x1c98], 0 */
  CYC(4); if (ZF) { goto L_1030; }  /* 100e je 0x1030 */
  ;  /* 1010 wait  */
  fpu_push((double)(int16_t)RD16(SS,(uint16_t)(BP + 0xe)));  /* 1011 fild word ptr [bp + 0xe] */
  ;  /* 1014 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 1015 fld qword ptr [bp + 6] */
  ;  /* 1018 wait  */
  ST(0) = ldexp(ST(0), (int)trunc(ST(1)));  /* 1019 fscale  */
  ;  /* 101b wait  */
  fpu_wr_f64(SS,(uint16_t)(BP + 0x6),ST(0)); fpu_pop();  /* 101c fstp qword ptr [bp + 6] */
  ;  /* 101f wait  */
  ST(0) = ST(0); fpu_pop();  /* 1020 fstp st(0) */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1022 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1025 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1028 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 102b mov dx, word ptr [bp + 6] */
  BP = POP();  /* 102e pop bp */
  CYC(16); RETF();  /* 102f retf  */
 L_1030:
  PUSH(SI);  /* 1030 push si */
  PUSH(DI);  /* 1031 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1032 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1035 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1038 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 103b mov dx, word ptr [bp + 6] */
  CYC(7); CALL(fn_0e60_026b, 0x1041);  /* 103e call 0x26b */
  SI = op_shl16(SI, 1);  /* 1041 shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x1048))) { case 0x1052: goto L_1052; case 0x1079: goto L_1079; case 0x10bb: goto L_10bb; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x1048)), 0x0e601043u); return; }  /* 1043 jmp word ptr cs:[si + 0x1048] */
 L_1052:
  SI = AX;  /* 1052 mov si, ax */
  SI = op_and16(SI, 0x7ff0);  /* 1054 and si, 0x7ff0 */
  CYC(3); if (ZF) { goto L_10c5; }  /* 1058 je 0x10c5 */
  AX = (uint16_t)(AX ^ SI);  /* 105a xor ax, si */
  SI = (uint16_t)(SI >> 1);  /* 105c shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 105e shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 1060 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 1062 shr si, 1 */
  SI = op_add16(SI, RD16(SS,(uint16_t)(BP + 0xe)));  /* 1064 add si, word ptr [bp + 0xe] */
  CYC(7); if ((ZF||SF!=OF)) { goto L_1089; }  /* 1067 jle 0x1089 */
  /* 1069 cmp si, 0x7ff  -- folded into the jump below */
  CYC(2); if ((int16_t)SI >= (int16_t)0x7ff) { goto L_107d; }  /* 106d jge 0x107d */
  SI = (uint16_t)(SI << 1);  /* 106f shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 1071 shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 1073 shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 1075 shl si, 1 */
  AX = op_or16(AX, SI);  /* 1077 or ax, si */
  CYC(5);
 L_1079:
  DI = POP();  /* 1079 pop di */
  SI = POP();  /* 107a pop si */
  BP = POP();  /* 107b pop bp */
  CYC(4); RETF();  /* 107c retf  */
 L_107d:
  DI = AX;  /* 107d mov di, ax */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), 0x28));  /* 107f or word ptr [0xc40], 0x28 */
  CYC(3); CALL(fn_0e60_01a7, 0x1087);  /* 1084 call 0x1a7 */
  CYC(1); POLL(); goto L_1079;  /* 1087 jmp 0x1079 */
 L_1089:
  DI = AX;  /* 1089 mov di, ax */
  AX = (uint16_t)(AX | 0x10);  /* 108b or ax, 0x10 */
  AH = AL;  /* 108e mov ah, al */
  AL = BH;  /* 1090 mov al, bh */
  BH = BL;  /* 1092 mov bh, bl */
  BL = CH;  /* 1094 mov bl, ch */
  CH = CL;  /* 1096 mov ch, cl */
  CL = DH;  /* 1098 mov cl, dh */
  DH = DL;  /* 109a mov dh, dl */
  DL = 0;  /* 109c xor dl, dl */
  DX = op_shl16(DX, 1);  /* 109e shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 10a0 rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 10a2 rcl bx, 1 */
  AX = op_rcl16(AX, 1);  /* 10a4 rcl ax, 1 */
  DX = op_shl16(DX, 1);  /* 10a6 shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 10a8 rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 10aa rcl bx, 1 */
  AX = op_rcl16(AX, 1);  /* 10ac rcl ax, 1 */
  DX = op_shl16(DX, 1);  /* 10ae shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 10b0 rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 10b2 rcl bx, 1 */
  AX = op_rcl16(AX, 1);  /* 10b4 rcl ax, 1 */
  CYC(23); CALL(fn_0e60_005a, 0x10b9);  /* 10b6 call 0x5a */
  CYC(1); POLL(); goto L_1079;  /* 10b9 jmp 0x1079 */
 L_10bb:
  AX = (uint16_t)(AX | 0x8);  /* 10bb or ax, 8 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), 0x1));  /* 10be or word ptr [0xc40], 1 */
  CYC(3); POLL(); goto L_1079;  /* 10c3 jmp 0x1079 */
 L_10c5:
  CYC(1); CALL(fn_0e60_0006, 0x10c8);  /* 10c5 call 6 */
  SI = op_add16(SI, RD16(SS,(uint16_t)(BP + 0xe)));  /* 10c8 add si, word ptr [bp + 0xe] */
  CYC(2); CALL(fn_0e60_005a, 0x10ce);  /* 10cb call 0x5a */
  CYC(1); POLL(); goto L_1079;  /* 10ce jmp 0x1079 */
}

void fn_0e60_10d0(void) {
  FN_ENTER(0x0e6010d0u);
  PUSH(BP);  /* 10d0 push bp */
  BP = SP;  /* 10d1 mov bp, sp */
  PUSH(DI);  /* 10d3 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 10d4 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 10d7 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 10da mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 10dd mov dx, word ptr [bp + 6] */
  DI = AX;  /* 10e0 mov di, ax */
  DI = op_and16(DI, 0x7ff0);  /* 10e2 and di, 0x7ff0 */
  CYC(10); if (ZF) { goto L_111e; }  /* 10e6 je 0x111e */
  /* 10e8 cmp di, 0x7ff0  -- folded into the jump below */
  CYC(2); if (DI == 0x7ff0) { goto L_113c; }  /* 10ec je 0x113c */
  DI = (uint16_t)(DI >> 1);  /* 10ee shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 10f0 shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 10f2 shr di, 1 */
  DI = (uint16_t)(DI >> 1);  /* 10f4 shr di, 1 */
  DI = (uint16_t)(DI - 0x3ff);  /* 10f6 sub di, 0x3ff */
  CYC(5);
 L_10fa:
  AX = (uint16_t)(AX & 0x800f);  /* 10fa and ax, 0x800f */
  PUSH(AX);  /* 10fd push ax */
  AX = (uint16_t)(int8_t)AL;  /* 10fe cwde  */
  AX = (uint16_t)(AX | BX);  /* 10ff or ax, bx */
  AX = (uint16_t)(AX | CX);  /* 1101 or ax, cx */
  AX = op_or16(AX, DX);  /* 1103 or ax, dx */
  AX = POP();  /* 1105 pop ax */
  CYC(8); if (ZF) { goto L_110e; }  /* 1106 je 0x110e */
  DI = (uint16_t)(DI + 1);  /* 1108 inc di */
  AX = op_or16(AX, 0x3fe0);  /* 1109 or ax, 0x3fe0 */
  CYC(3); goto L_1111;  /* 110c jmp 0x1111 */
 L_110e:
  AX = op_or16(AX, 0x3ff0);  /* 110e or ax, 0x3ff0 */
  CYC(1);
 L_1111:
  PUSH(AX);  /* 1111 push ax */
  AX = DI;  /* 1112 mov ax, di */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 1114 les di, ptr [bp + 0xe] */
  WR16(ES,DI,AX);  /* 1117 mov word ptr es:[di], ax */
  AX = POP();  /* 111a pop ax */
  CYC(5);
 L_111b:
  DI = POP();  /* 111b pop di */
  BP = POP();  /* 111c pop bp */
  CYC(3); RETF();  /* 111d retf  */
 L_111e:
  DI = AX;  /* 111e mov di, ax */
  DI = (uint16_t)(DI << 1);  /* 1120 shl di, 1 */
  DI = (uint16_t)(DI | BX);  /* 1122 or di, bx */
  DI = (uint16_t)(DI | CX);  /* 1124 or di, cx */
  DI = op_or16(DI, DX);  /* 1126 or di, dx */
  CYC(6); if (ZF) { POLL(); goto L_1111; }  /* 1128 je 0x1111 */
  DI = 0xfc02;  /* 112a mov di, 0xfc02 */
  CYC(1);
 L_112d:
  DI = (uint16_t)(DI - 1);  /* 112d dec di */
  DX = op_shl16(DX, 1);  /* 112e shl dx, 1 */
  CX = op_rcl16(CX, 1);  /* 1130 rcl cx, 1 */
  BX = op_rcl16(BX, 1);  /* 1132 rcl bx, 1 */
  AL = op_rcl8(AL, 1);  /* 1134 rcl al, 1 */
  /* 1136 test al, 0x10  -- folded into the jump below */
  CYC(7); if ((AL & 0x10) == 0) { POLL(); goto L_112d; }  /* 1138 je 0x112d */
  CYC(1); POLL(); goto L_10fa;  /* 113a jmp 0x10fa */
 L_113c:
  DI = AX;  /* 113c mov di, ax */
  DI = (uint16_t)(DI & 0xf);  /* 113e and di, 0xf */
  DI = (uint16_t)(DI | BX);  /* 1141 or di, bx */
  DI = (uint16_t)(DI | CX);  /* 1143 or di, cx */
  DI = op_or16(DI, DX);  /* 1145 or di, dx */
  CYC(6); if (ZF) { POLL(); goto L_111b; }  /* 1147 je 0x111b */
  AL = op_or8(AL, 0x8);  /* 1149 or al, 8 */
  CYC(2); POLL(); goto L_111b;  /* 114b jmp 0x111b */
}

void fn_0e60_114d(void) {
  FN_ENTER(0x0e60114du);
  PUSH(BP);  /* 114d push bp */
  BP = SP;  /* 114e mov bp, sp */
  PUSH(SI);  /* 1150 push si */
  PUSH(DI);  /* 1151 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1152 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1155 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1158 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 115b mov dx, word ptr [bp + 6] */
  CYC(9); CALL(fn_0e60_026b, 0x1161);  /* 115e call 0x26b */
  SI = op_shl16(SI, 1);  /* 1161 shl si, 1 */
  CYC(2); switch (RD16(SEG(0x0e60),(uint16_t)(SI + 0x1168))) { case 0x1172: goto L_1172; case 0x11a6: goto L_11a6; case 0x11b6: goto L_11b6; case 0x11bb: goto L_11bb; case 0x11c3: goto L_11c3; default: rt_jmpn(SEG(0x0e60), RD16(SEG(0x0e60),(uint16_t)(SI + 0x1168)), 0x0e601163u); return; }  /* 1163 jmp word ptr cs:[si + 0x1168] */
 L_1172:
  SI = AX;  /* 1172 mov si, ax */
  SI = op_and16(SI, 0x7ff0);  /* 1174 and si, 0x7ff0 */
  CYC(3); if (!ZF) { goto L_117f; }  /* 1178 jne 0x117f */
  CYC(1); CALL(fn_0e60_0048, 0x117d);  /* 117a call 0x48 */
  CYC(1); goto L_1187;  /* 117d jmp 0x1187 */
 L_117f:
  SI = (uint16_t)(SI >> 1);  /* 117f shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 1181 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 1183 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 1185 shr si, 1 */
  CYC(4);
 L_1187:
  AX = SI;  /* 1187 mov ax, si */
  AX = (uint16_t)(AX - 0x3ff);  /* 1189 sub ax, 0x3ff */
  AX = op_or16(AX, AX);  /* 118c or ax, ax */
  CYC(4); if (!SF) { goto L_1192; }  /* 118e jns 0x1192 */
  AX = op_neg16(AX);  /* 1190 neg ax */
  CYC(1);
 L_1192:
  DI = op_rcr16(DI, 1);  /* 1192 rcr di, 1 */
  DX = 0;  /* 1194 xor dx, dx */
  CX = DX;  /* 1196 mov cx, dx */
  BX = DX;  /* 1198 mov bx, dx */
  AX = op_or16(AX, AX);  /* 119a or ax, ax */
  CYC(6); if (ZF) { goto L_11c3; }  /* 119c je 0x11c3 */
  SI = 0x40e;  /* 119e mov si, 0x40e */
  CYC(2); CALL(fn_0e60_0113, 0x11a4);  /* 11a1 call 0x113 */
  CYC(1); goto L_11c3;  /* 11a4 jmp 0x11c3 */
 L_11a6:
  AX = 0xfff0;  /* 11a6 mov ax, 0xfff0 */
  BX = 0;  /* 11a9 xor bx, bx */
  CX = BX;  /* 11ab mov cx, bx */
  DX = BX;  /* 11ad mov dx, bx */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), 0x4));  /* 11af or word ptr [0xc40], 4 */
  CYC(6); goto L_11c3;  /* 11b4 jmp 0x11c3 */
 L_11b6:
  AX = op_and16(AX, 0x7fff);  /* 11b6 and ax, 0x7fff */
  CYC(2); goto L_11c3;  /* 11b9 jmp 0x11c3 */
 L_11bb:
  AX = (uint16_t)(AX | 0x8);  /* 11bb or ax, 8 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), 0x1));  /* 11be or word ptr [0xc40], 1 */
  CYC(2);
 L_11c3:
  DI = POP();  /* 11c3 pop di */
  SI = POP();  /* 11c4 pop si */
  BP = POP();  /* 11c5 pop bp */
  CYC(4); RETF();  /* 11c6 retf  */
}

void fn_0e60_11c7(void) {
  FN_ENTER(0x0e6011c7u);
  PUSH(BP);  /* 11c7 push bp */
  BP = SP;  /* 11c8 mov bp, sp */
  PUSH(SI);  /* 11ca push si */
  PUSH(DI);  /* 11cb push di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 11cc mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 11cf mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 11d2 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 11d5 mov dx, word ptr [bp + 6] */
  CYC(9); CALL(fn_0e60_026b, 0x11db);  /* 11d8 call 0x26b */
  /* 11db cmp si, 0  -- folded into the jump below */
  CYC(2); if (SI == 0x0) { goto L_11f1; }  /* 11de je 0x11f1 */
  op_sub16(SI, 0x3);  /* 11e0 cmp si, 3 */
  CYC(2); if (!ZF) { goto L_11ed; }  /* 11e3 jne 0x11ed */
  AX = (uint16_t)(AX | 0x8);  /* 11e5 or ax, 8 */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), 0x1));  /* 11e8 or word ptr [0xc40], 1 */
  CYC(2);
 L_11ed:
  DI = POP();  /* 11ed pop di */
  SI = POP();  /* 11ee pop si */
  BP = POP();  /* 11ef pop bp */
  CYC(4); RETF();  /* 11f0 retf  */
 L_11f1:
  SI = AX;  /* 11f1 mov si, ax */
  SI = (uint16_t)(SI & 0x7ff0);  /* 11f3 and si, 0x7ff0 */
  op_sub16(SI, 0x4340);  /* 11f7 cmp si, 0x4340 */
  CYC(4); if (!CF) { POLL(); goto L_11ed; }  /* 11fb jae 0x11ed */
  DI = AX;  /* 11fd mov di, ax */
  DI = (uint16_t)(DI & 0x8000);  /* 11ff and di, 0x8000 */
  /* 1203 cmp si, 0x3fe0  -- folded into the jump below */
  CYC(4); if (SI < 0x3fe0) { goto L_1258; }  /* 1207 jb 0x1258 */
  SI = (uint16_t)(SI >> 1);  /* 1209 shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 120b shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 120d shr si, 1 */
  SI = (uint16_t)(SI >> 1);  /* 120f shr si, 1 */
  SI = (uint16_t)(SI - 0x434);  /* 1211 sub si, 0x434 */
  SI = (uint16_t)~SI;  /* 1215 not si */
  AX = (uint16_t)(AX & 0xf);  /* 1217 and ax, 0xf */
  AL = (uint8_t)(AL | 0x10);  /* 121a or al, 0x10 */
  CYC(8);
 L_121c:
  op_sub16(SI, 0x8);  /* 121c cmp si, 8 */
  CYC(2); if ((SF!=OF)) { goto L_123d; }  /* 121f jl 0x123d */
  AH = op_rcr8(AH, 1);  /* 1221 rcr ah, 1 */
  CYC(2); if (!CF) { goto L_1228; }  /* 1223 jae 0x1228 */
  AH = (uint8_t)(AH | 0x1);  /* 1225 or ah, 1 */
  CYC(1);
 L_1228:
  AH = (uint8_t)(AH | DL);  /* 1228 or ah, dl */
  DL = DH;  /* 122a mov dl, dh */
  DH = CL;  /* 122c mov dh, cl */
  CL = CH;  /* 122e mov cl, ch */
  CH = BL;  /* 1230 mov ch, bl */
  BL = BH;  /* 1232 mov bl, bh */
  BH = AL;  /* 1234 mov bh, al */
  AL = 0;  /* 1236 xor al, al */
  SI = op_sub16(SI, 0x8);  /* 1238 sub si, 8 */
  CYC(10); if (!ZF) { POLL(); goto L_121c; }  /* 123b jne 0x121c */
 L_123d:
  { uint16_t t_ = CX; CX = SI; SI = t_; }  /* 123d xchg cx, si */
  CX = op_or16(CX, CX);  /* 123f or cx, cx */
  CYC(3); if (ZF) { goto L_1254; }  /* 1241 je 0x1254 */
 L_1243:
  AL = op_shr8(AL, 1);  /* 1243 shr al, 1 */
  BX = op_rcr16(BX, 1);  /* 1245 rcr bx, 1 */
  SI = op_rcr16(SI, 1);  /* 1247 rcr si, 1 */
  DX = op_rcr16(DX, 1);  /* 1249 rcr dx, 1 */
  AH = op_rcr8(AH, 1);  /* 124b rcr ah, 1 */
  CYC(6); if (!CF) { goto L_1252; }  /* 124d jae 0x1252 */
  AH = (uint8_t)(AH | 0x1);  /* 124f or ah, 1 */
  CYC(1);
 L_1252:
  CYC(1); if (--CX) { POLL(); goto L_1243; }  /* 1252 loop 0x1243 */
 L_1254:
  CX = SI;  /* 1254 mov cx, si */
  CYC(2); goto L_1262;  /* 1256 jmp 0x1262 */
 L_1258:
  AX = 0;  /* 1258 xor ax, ax */
  BX = AX;  /* 125a mov bx, ax */
  CX = AX;  /* 125c mov cx, ax */
  DX = AX;  /* 125e mov dx, ax */
  AH = 0x1;  /* 1260 mov ah, 1 */
  CYC(5);
 L_1262:
  AH = op_or8(AH, AH);  /* 1262 or ah, ah */
  CYC(2); if (ZF) { goto L_12ae; }  /* 1264 je 0x12ae */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | 0x20));  /* 1266 or word ptr [0xc40], 0x20 */
  /* 126b cmp word ptr [0xc44], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x0c44) == 0x0) { goto L_1292; }  /* 1270 je 0x1292 */
  /* 1272 cmp word ptr [0xc44], 0xc00  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) == 0xc00) { goto L_12ac; }  /* 1278 je 0x12ac */
  /* 127a cmp word ptr [0xc44], 0x400  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x0c44) != 0x400) { goto L_128a; }  /* 1280 jne 0x128a */
  /* 1282 test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) >= 0) { goto L_12ac; }  /* 1286 jns 0x12ac */
  CYC(1); goto L_12a1;  /* 1288 jmp 0x12a1 */
 L_128a:
  /* 128a test di, 0x8000  -- folded into the jump below */
  CYC(2); if ((int16_t)(DI & 0x8000) < 0) { goto L_12ac; }  /* 128e js 0x12ac */
  CYC(1); goto L_12a1;  /* 1290 jmp 0x12a1 */
 L_1292:
  /* 1292 test ah, 0x80  -- folded into the jump below */
  CYC(2); if ((AH & 0x80) == 0) { goto L_12ac; }  /* 1295 je 0x12ac */
  /* 1297 test ah, 0x7f  -- folded into the jump below */
  CYC(2); if ((AH & 0x7f) != 0) { goto L_12a1; }  /* 129a jne 0x12a1 */
  /* 129c test dl, 1  -- folded into the jump below */
  CYC(2); if ((DL & 0x1) == 0) { goto L_12ac; }  /* 129f je 0x12ac */
 L_12a1:
  DX = op_add16(DX, 0x1);  /* 12a1 add dx, 1 */
  CX = op_adc16(CX, 0x0);  /* 12a4 adc cx, 0 */
  BX = op_adc16(BX, 0x0);  /* 12a7 adc bx, 0 */
  AL = op_adc8(AL, 0x0);  /* 12aa adc al, 0 */
  CYC(4);
 L_12ac:
  AH = 0;  /* 12ac xor ah, ah */
  CYC(1);
 L_12ae:
  SI = AX;  /* 12ae mov si, ax */
  SI = (uint16_t)(SI | BX);  /* 12b0 or si, bx */
  SI = (uint16_t)(SI | CX);  /* 12b2 or si, cx */
  SI = op_or16(SI, DX);  /* 12b4 or si, dx */
  CYC(5); if (ZF) { goto L_12c1; }  /* 12b6 je 0x12c1 */
  SI = 0x43e;  /* 12b8 mov si, 0x43e */
  CYC(2); CALL(fn_0e60_0113, 0x12be);  /* 12bb call 0x113 */
  CYC(1); POLL(); goto L_11ed;  /* 12be jmp 0x11ed */
 L_12c1:
  DI = op_and16(DI, 0x8000);  /* 12c1 and di, 0x8000 */
  AX = DI;  /* 12c5 mov ax, di */
  CYC(3); POLL(); goto L_11ed;  /* 12c7 jmp 0x11ed */
}


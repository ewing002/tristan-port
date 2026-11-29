/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void fn_125b_0bed(void) {
  FN_ENTER(0x125b0bedu);
  PUSH(BP);  /* 0bed push bp */
  BP = SP;  /* 0bee mov bp, sp */
  SP = op_sub16(SP, 0x50);  /* 0bf0 sub sp, 0x50 */
  PUSH(RD16(DS,0x10ae));  /* 0bf3 push word ptr [0x10ae] */
  PUSH(RD16(DS,0x10ac));  /* 0bf7 push word ptr [0x10ac] */
  PUSH(DS);  /* 0bfb push ds */
  AX = 0x10b0;  /* 0bfc mov ax, 0x10b0 */
  PUSH(AX);  /* 0bff push ax */
  PUSH(SS);  /* 0c00 push ss */
  AX = (uint16_t)(BP - 0x50);  /* 0c01 lea ax, [bp - 0x50] */
  PUSH(AX);  /* 0c04 push ax */
  CYC(12); CALLF(fn_1845_00c2, 0x0c0a, SEG(0x125b));  /* 0c05 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 0c0a add sp, 0xc */
  PUSH(SS);  /* 0c0d push ss */
  AX = (uint16_t)(BP - 0x50);  /* 0c0e lea ax, [bp - 0x50] */
  PUSH(AX);  /* 0c11 push ax */
  CYC(5); CALLF(fn_138e_0f08, 0x0c17, SEG(0x125b));  /* 0c12 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0c17 add sp, 4 */
  SP = BP;  /* 0c1a mov sp, bp */
  BP = POP();  /* 0c1c pop bp */
  CYC(4); RETF();  /* 0c1d retf  */
}

void fn_125b_0c1e(void) {
  FN_ENTER(0x125b0c1eu);
  PUSH(BP);  /* 0c1e push bp */
  BP = SP;  /* 0c1f mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 0c21 sub sp, 4 */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c24 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0c27 or ax, word ptr [bp + 6] */
  CYC(6); if (ZF) { goto L_0ca4; }  /* 0c2a je 0xca4 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c2c les bx, ptr [bp + 6] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 0c2f cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(3); if (!ZF) { goto L_0c49; }  /* 0c35 jne 0xc49 */
  PUSH(RD16(ES,(uint16_t)(BX + 0x6)));  /* 0c37 push word ptr es:[bx + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x4)));  /* 0c3b push word ptr es:[bx + 4] */
  CYC(3); CALLF(fn_0962_01ba, 0x0c44, SEG(0x125b));  /* 0c3f lcall 0x962, 0x1ba */
  SP = op_add16(SP, 0x4);  /* 0c44 add sp, 4 */
  CYC(2); goto L_0c96;  /* 0c47 jmp 0xc96 */
 L_0c49:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c49 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0c4c mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x66);  /* 0c4f add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0c52 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0c55 mov word ptr [bp - 4], ax */
  CYC(5);
 L_0c58:
  WR16(DS,0x10ac,(uint16_t)(RD16(DS,0x10ac) - 1));  /* 0c58 dec word ptr [0x10ac] */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c5c les bx, ptr [bp - 4] */
  BX = RD16(ES,BX);  /* 0c5f mov bx, word ptr es:[bx] */
  BX = (uint16_t)(BX << 1);  /* 0c62 shl bx, 1 */
  AX = RD16(DS,(uint16_t)(BX + 0x327e));  /* 0c64 mov ax, word ptr [bx + 0x327e] */
  CX = 0xffff;  /* 0c68 mov cx, 0xffff */
  /* 0c6b cmp ax, cx  -- folded into the jump below */
  CYC(8); if (AX == CX) { goto L_0c7b; }  /* 0c6d je 0xc7b */
  BX = AX;  /* 0c6f mov bx, ax */
  BX = (uint16_t)(BX << 1);  /* 0c71 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0c73 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0c75 shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x38c2),CX);  /* 0c77 mov word ptr [bx + 0x38c2], cx */
  CYC(5);
 L_0c7b:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c7b les bx, ptr [bp - 4] */
  BX = RD16(ES,BX);  /* 0c7e mov bx, word ptr es:[bx] */
  BX = (uint16_t)(BX << 1);  /* 0c81 shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x327e),0x0);  /* 0c83 mov word ptr [bx + 0x327e], 0 */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 0x2));  /* 0c89 add word ptr [bp - 4], 2 */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c8d les bx, ptr [bp - 4] */
  op_sub16(RD16(ES,BX), 0xffff);  /* 0c90 cmp word ptr es:[bx], -1 */
  CYC(8); if (!ZF) { POLL(); goto L_0c58; }  /* 0c94 jne 0xc58 */
 L_0c96:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0c96 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0c99 push word ptr [bp + 6] */
  CYC(3); CALLF(fn_0962_01ba, 0x0ca1, SEG(0x125b));  /* 0c9c lcall 0x962, 0x1ba */
  SP = op_add16(SP, 0x4);  /* 0ca1 add sp, 4 */
  CYC(1);
 L_0ca4:
  SP = BP;  /* 0ca4 mov sp, bp */
  BP = POP();  /* 0ca6 pop bp */
  CYC(3); RETF();  /* 0ca7 retf  */
}

void fn_125b_0ca8(void) {
  FN_ENTER(0x125b0ca8u);
  PUSH(BP);  /* 0ca8 push bp */
  BP = SP;  /* 0ca9 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0cab mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0cae or ax, word ptr [bp + 6] */
  CYC(5); if (!ZF) { goto L_0ccb; }  /* 0cb1 jne 0xccb */
  PUSH(DS);  /* 0cb3 push ds */
  AX = 0x10d3;  /* 0cb4 mov ax, 0x10d3 */
  PUSH(AX);  /* 0cb7 push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x0cbd, SEG(0x125b));  /* 0cb8 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0cbd add sp, 4 */
  AX = 0x1;  /* 0cc0 mov ax, 1 */
  PUSH(AX);  /* 0cc3 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0cc9, SEG(0x125b));  /* 0cc4 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0cc9 inc sp */
  SP = op_inc16(SP);  /* 0cca inc sp */
  CYC(2);
 L_0ccb:
  BP = POP();  /* 0ccb pop bp */
  CYC(2); RETF();  /* 0ccc retf  */
}

void fn_125b_0ccd(void) {
  FN_ENTER(0x125b0ccdu);
  CYC(1); RETF();  /* 0ccd retf  */
}

void fn_125b_0cce(void) {
  FN_ENTER(0x125b0cceu);
  CYC(1); RETF();  /* 0cce retf  */
}

void fn_125b_0ccf(void) {
  FN_ENTER(0x125b0ccfu);
  CYC(1); RETF();  /* 0ccf retf  */
}

void fn_125b_0cd0(void) {
  FN_ENTER(0x125b0cd0u);
  PUSH(SI);  /* 0cd0 push si */
  PUSH(DI);  /* 0cd1 push di */
  DI = 0xffff;  /* 0cd2 mov di, 0xffff */
  SI = 0x327e;  /* 0cd5 mov si, 0x327e */
  CYC(4);
 L_0cd8:
  /* 0cd8 cmp word ptr [si], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,SI) != 0x0) { goto L_0ceb; }  /* 0cdb jne 0xceb */
  AX = SI;  /* 0cdd mov ax, si */
  AX = (uint16_t)(AX - 0x327e);  /* 0cdf sub ax, 0x327e */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0ce2 cdq  */
  AX = (uint16_t)(AX - DX);  /* 0ce3 sub ax, dx */
  AX = (uint16_t)((int16_t)AX >> 1);  /* 0ce5 sar ax, 1 */
  CX = AX;  /* 0ce7 mov cx, ax */
  CYC(7); goto L_0d02;  /* 0ce9 jmp 0xd02 */
 L_0ceb:
  CX = 0x2;  /* 0ceb mov cx, 2 */
  SI = (uint16_t)(SI + CX);  /* 0cee add si, cx */
  /* 0cf0 cmp si, 0x38be  -- folded into the jump below */
  CYC(4); if (SI < 0x38be) { POLL(); goto L_0cd8; }  /* 0cf4 jb 0xcd8 */
  AX = SI;  /* 0cf6 mov ax, si */
  AX = (uint16_t)(AX - 0x327e);  /* 0cf8 sub ax, 0x327e */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0cfb cdq  */
  AX = (uint16_t)(AX - DX);  /* 0cfc sub ax, dx */
  AX = (uint16_t)((int16_t)AX >> 1);  /* 0cfe sar ax, 1 */
  CX = AX;  /* 0d00 mov cx, ax */
  CYC(6);
 L_0d02:
  op_sub16(CX, 0x320);  /* 0d02 cmp cx, 0x320 */
  CYC(2); if ((SF==OF)) { goto L_0d26; }  /* 0d06 jge 0xd26 */
  WR16(DS,0x10ac,(uint16_t)(RD16(DS,0x10ac) + 1));  /* 0d08 inc word ptr [0x10ac] */
  AX = RD16(DS,0x10ac);  /* 0d0c mov ax, word ptr [0x10ac] */
  /* 0d0f cmp ax, word ptr [0x10ae]  -- folded into the jump below */
  CYC(4); if ((int16_t)AX <= (int16_t)RD16(DS,0x10ae)) { goto L_0d18; }  /* 0d13 jle 0xd18 */
  WR16(DS,0x10ae,AX);  /* 0d15 mov word ptr [0x10ae], ax */
  CYC(1);
 L_0d18:
  DI = CX;  /* 0d18 mov di, cx */
  BX = CX;  /* 0d1a mov bx, cx */
  BX = op_shl16(BX, 1);  /* 0d1c shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x327e),0xffff);  /* 0d1e mov word ptr [bx + 0x327e], 0xffff */
  CYC(5); goto L_0d33;  /* 0d24 jmp 0xd33 */
 L_0d26:
  PUSH(DS);  /* 0d26 push ds */
  AX = 0x10ea;  /* 0d27 mov ax, 0x10ea */
  PUSH(AX);  /* 0d2a push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x0d30, SEG(0x125b));  /* 0d2b lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0d30 add sp, 4 */
  CYC(1);
 L_0d33:
  AX = DI;  /* 0d33 mov ax, di */
  DI = POP();  /* 0d35 pop di */
  SI = POP();  /* 0d36 pop si */
  CYC(4); RETF();  /* 0d37 retf  */
}

void fn_125b_0d38(void) {
  FN_ENTER(0x125b0d38u);
  PUSH(BP);  /* 0d38 push bp */
  BP = SP;  /* 0d39 mov bp, sp */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0d3b cmp byte ptr [0xb010], 0 */
  CYC(4); if (ZF) { goto L_0d4d; }  /* 0d40 je 0xd4d */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0d42 mov al, byte ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0d45 les bx, ptr [bp + 6] */
  WR8(ES,(uint16_t)(BX + 0xc1),AL);  /* 0d48 mov byte ptr es:[bx + 0xc1], al */
  CYC(3);
 L_0d4d:
  BP = POP();  /* 0d4d pop bp */
  CYC(2); RETF();  /* 0d4e retf  */
}

void fn_125b_0d4f(void) {
  FN_ENTER(0x125b0d4fu);
  PUSH(BP);  /* 0d4f push bp */
  BP = SP;  /* 0d50 mov bp, sp */
  SP = (uint16_t)(SP - 0x2);  /* 0d52 sub sp, 2 */
  PUSH(SI);  /* 0d55 push si */
  PUSH(DI);  /* 0d56 push di */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0d57 cmp byte ptr [0xb010], 0 */
  CYC(7); if (!ZF) { goto L_0d61; }  /* 0d5c jne 0xd61 */
  CYC(1); goto L_0e29;  /* 0d5e jmp 0xe29 */
 L_0d61:
  AX = 0;  /* 0d61 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0d63 mov word ptr [bp - 2], ax */
  op_sub16(RD16(DS,0x0db8), AX);  /* 0d66 cmp word ptr [0xdb8], ax */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0d6f; }  /* 0d6a jg 0xd6f */
  CYC(1); goto L_0e29;  /* 0d6c jmp 0xe29 */
 L_0d6f:
  DI = 0x38cc;  /* 0d6f mov di, 0x38cc */
  SI = 0xb012;  /* 0d72 mov si, 0xb012 */
  CYC(2);
 L_0d75:
  /* 0d75 cmp word ptr [di - 2], -1  -- folded into the jump below */
  CYC(2); if (RD16(DS,(uint16_t)(DI - 0x2)) != 0xffff) { goto L_0d7e; }  /* 0d79 jne 0xd7e */
  CYC(1); goto L_0e14;  /* 0d7b jmp 0xe14 */
 L_0d7e:
  /* 0d7e cmp byte ptr [0xb010], 1  -- folded into the jump below */
  CYC(2); if (RD8(DS,0xb010) != 0x1) { goto L_0dce; }  /* 0d83 jne 0xdce */
  WR16(DS,0xb1a2,0x1000);  /* 0d85 mov word ptr [0xb1a2], 0x1000 */
  WR16(DS,0xb1a4,0x0);  /* 0d8b mov word ptr [0xb1a4], 0 */
  WR16(DS,0xb1a6,0x0);  /* 0d91 mov word ptr [0xb1a6], 0 */
  DX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0d97 mov dx, word ptr [si + 2] */
  AX = RD16(DS,SI);  /* 0d9a mov ax, word ptr [si] */
  WR16(DS,0xb1aa,DX);  /* 0d9c mov word ptr [0xb1aa], dx */
  WR16(DS,0xb1a8,AX);  /* 0da0 mov word ptr [0xb1a8], ax */
  CX = RD16(DS,0x38c0);  /* 0da3 mov cx, word ptr [0x38c0] */
  WR16(DS,0xb1ac,CX);  /* 0da7 mov word ptr [0xb1ac], cx */
  AX = RD16(DS,(uint16_t)(DI - 0x2));  /* 0dab mov ax, word ptr [di - 2] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0dae cdq  */
  CX = 0xc;  /* 0daf mov cx, 0xc */
  CYC(12);
 L_0db2:
  AX = op_shl16(AX, 1);  /* 0db2 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 0db4 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0db2; }  /* 0db6 loop 0xdb2 */
  WR16(DS,0xb1b0,DX);  /* 0db8 mov word ptr [0xb1b0], dx */
  WR16(DS,0xb1ae,AX);  /* 0dbc mov word ptr [0xb1ae], ax */
  PUSH(DS);  /* 0dbf push ds */
  AX = 0xb1a2;  /* 0dc0 mov ax, 0xb1a2 */
  PUSH(AX);  /* 0dc3 push ax */
  CYC(6); CALLF(fn_17bc_06f4, 0x0dc9, SEG(0x125b));  /* 0dc4 lcall 0x17bc, 0x6f4 */
  SP = (uint16_t)(SP + 0x4);  /* 0dc9 add sp, 4 */
  CYC(2); goto L_0e11;  /* 0dcc jmp 0xe11 */
 L_0dce:
  CX = 0x800;  /* 0dce mov cx, 0x800 */
  PUSH(CX);  /* 0dd1 push cx */
  DX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0dd2 mov dx, word ptr [si + 2] */
  AX = RD16(DS,SI);  /* 0dd5 mov ax, word ptr [si] */
  AX = DX;  /* 0dd7 mov ax, dx */
  DX = 0;  /* 0dd9 xor dx, dx */
  DX = 0;  /* 0ddb xor dx, dx */
  CX = 0x4;  /* 0ddd mov cx, 4 */
  CYC(8);
 L_0de0:
  AX = op_shl16(AX, 1);  /* 0de0 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 0de2 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0de0; }  /* 0de4 loop 0xde0 */
  CX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0de6 mov cx, word ptr [si + 2] */
  BX = RD16(DS,SI);  /* 0de9 mov bx, word ptr [si] */
  CX = 0;  /* 0deb xor cx, cx */
  AX = op_add16(AX, BX);  /* 0ded add ax, bx */
  DX = op_adc16(DX, CX);  /* 0def adc dx, cx */
  PUSH(DX);  /* 0df1 push dx */
  PUSH(AX);  /* 0df2 push ax */
  AX = RD16(DS,(uint16_t)(DI - 0x2));  /* 0df3 mov ax, word ptr [di - 2] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0df6 cdq  */
  CL = 0xc;  /* 0df7 mov cl, 0xc */
  CYC(10);
 L_0df9:
  AX = op_shl16(AX, 1);  /* 0df9 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 0dfb rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0df9; }  /* 0dfd loop 0xdf9 */
  AX = op_add16(AX, RD16(DS,0x38c2));  /* 0dff add ax, word ptr [0x38c2] */
  DX = op_adc16(DX, RD16(DS,0x38c4));  /* 0e03 adc dx, word ptr [0x38c4] */
  PUSH(DX);  /* 0e07 push dx */
  PUSH(AX);  /* 0e08 push ax */
  CYC(5); CALLF(fn_1ea3_0072, 0x0e0e, SEG(0x125b));  /* 0e09 lcall 0x1ea3, 0x72 */
  SP = (uint16_t)(SP + 0xa);  /* 0e0e add sp, 0xa */
  CYC(1);
 L_0e11:
  WR8(DS,DI,0x0);  /* 0e11 mov byte ptr [di], 0 */
  CYC(1);
 L_0e14:
  DI = (uint16_t)(DI + 0x8);  /* 0e14 add di, 8 */
  SI = (uint16_t)(SI + 0x4);  /* 0e17 add si, 4 */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0e1a inc word ptr [bp - 2] */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0e1d mov cx, word ptr [bp - 2] */
  op_sub16(CX, RD16(DS,0x0db8));  /* 0e20 cmp cx, word ptr [0xdb8] */
  CYC(6); if ((SF==OF)) { goto L_0e29; }  /* 0e24 jge 0xe29 */
  CYC(1); POLL(); goto L_0d75;  /* 0e26 jmp 0xd75 */
 L_0e29:
  DI = POP();  /* 0e29 pop di */
  SI = POP();  /* 0e2a pop si */
  SP = BP;  /* 0e2b mov sp, bp */
  BP = POP();  /* 0e2d pop bp */
  CYC(5); RETF();  /* 0e2e retf  */
}

void fn_125b_0e2f(void) {
  FN_ENTER(0x125b0e2fu);
  PUSH(BP);  /* 0e2f push bp */
  BP = SP;  /* 0e30 mov bp, sp */
  SP = (uint16_t)(SP - 0x24);  /* 0e32 sub sp, 0x24 */
  PUSH(SI);  /* 0e35 push si */
  PUSH(DI);  /* 0e36 push di */
  AX = 0xffff;  /* 0e37 mov ax, 0xffff */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 0e3a mov word ptr [bp - 0x22], ax */
  DX = RD16(DS,0x38c8);  /* 0e3d mov dx, word ptr [0x38c8] */
  BX = RD16(DS,0x38c6);  /* 0e41 mov bx, word ptr [0x38c6] */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 0e45 mov word ptr [bp - 0x1c], dx */
  WR16(SS,(uint16_t)(BP - 0x1e),BX);  /* 0e48 mov word ptr [bp - 0x1e], bx */
  DI = 0;  /* 0e4b xor di, di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0e4d les bx, ptr [bp + 6] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0e50 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0e55 xor ch, ch */
  CX = (uint16_t)(CX << 1);  /* 0e57 shl cx, 1 */
  BX = (uint16_t)(BX + CX);  /* 0e59 add bx, cx */
  CX = RD16(ES,(uint16_t)(BX + 0x66));  /* 0e5b mov cx, word ptr es:[bx + 0x66] */
  WR16(SS,(uint16_t)(BP - 0x24),CX);  /* 0e5f mov word ptr [bp - 0x24], cx */
  CX = (uint16_t)(CX << 1);  /* 0e62 shl cx, 1 */
  CX = (uint16_t)(CX + 0x327e);  /* 0e64 add cx, 0x327e */
  BX = CX;  /* 0e68 mov bx, cx */
  /* 0e6a cmp word ptr [bx], ax  -- folded into the jump below */
  CYC(24); if (RD16(DS,BX) == AX) { goto L_0e71; }  /* 0e6c je 0xe71 */
  CYC(1); goto L_10b3;  /* 0e6e jmp 0x10b3 */
 L_0e71:
  WR16(SS,(uint16_t)(BP - 0x20),0x0);  /* 0e71 mov word ptr [bp - 0x20], 0 */
  /* 0e76 cmp word ptr [0xdb8], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x0db8) <= (int16_t)0x0) { goto L_0eb7; }  /* 0e7b jle 0xeb7 */
  SI = 0x38c6;  /* 0e7d mov si, 0x38c6 */
  CYC(1);
 L_0e80:
  /* 0e80 cmp word ptr [si + 4], -1  -- folded into the jump below */
  CYC(2); if (RD16(DS,(uint16_t)(SI + 0x4)) != 0xffff) { goto L_0e8e; }  /* 0e84 jne 0xe8e */
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0e86 mov ax, word ptr [bp - 0x20] */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 0e89 mov word ptr [bp - 0x22], ax */
  CYC(3); goto L_0eb7;  /* 0e8c jmp 0xeb7 */
 L_0e8e:
  DX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0e8e mov dx, word ptr [si + 2] */
  AX = RD16(DS,SI);  /* 0e91 mov ax, word ptr [si] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x1c)));  /* 0e93 cmp dx, word ptr [bp - 0x1c] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0ea8; }  /* 0e96 jg 0xea8 */
  CYC(1); if ((SF!=OF)) { goto L_0e9f; }  /* 0e98 jl 0xe9f */
  /* 0e9a cmp ax, word ptr [bp - 0x1e]  -- folded into the jump below */
  CYC(2); if (AX >= RD16(SS,(uint16_t)(BP - 0x1e))) { goto L_0ea8; }  /* 0e9d jae 0xea8 */
 L_0e9f:
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 0e9f mov word ptr [bp - 0x1c], dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0ea2 mov word ptr [bp - 0x1e], ax */
  DI = RD16(SS,(uint16_t)(BP - 0x20));  /* 0ea5 mov di, word ptr [bp - 0x20] */
  CYC(3);
 L_0ea8:
  SI = (uint16_t)(SI + 0x8);  /* 0ea8 add si, 8 */
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) + 1));  /* 0eab inc word ptr [bp - 0x20] */
  CX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0eae mov cx, word ptr [bp - 0x20] */
  /* 0eb1 cmp cx, word ptr [0xdb8]  -- folded into the jump below */
  CYC(5); if ((int16_t)CX < (int16_t)RD16(DS,0x0db8)) { POLL(); goto L_0e80; }  /* 0eb5 jl 0xe80 */
 L_0eb7:
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0eb7 mov ax, word ptr [bp - 0x22] */
  /* 0eba cmp ax, -1  -- folded into the jump below */
  CYC(3); if (AX == 0xffff) { goto L_0ec4; }  /* 0ebd je 0xec4 */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 0ebf mov word ptr [bp - 0x20], ax */
  CYC(2); goto L_0ec7;  /* 0ec2 jmp 0xec7 */
 L_0ec4:
  WR16(SS,(uint16_t)(BP - 0x20),DI);  /* 0ec4 mov word ptr [bp - 0x20], di */
  CYC(1);
 L_0ec7:
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0ec7 mov ax, word ptr [bp - 0x20] */
  AX = (uint16_t)(AX << 1);  /* 0eca shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 0ecc shl ax, 1 */
  AX = (uint16_t)(AX + 0xb012);  /* 0ece add ax, 0xb012 */
  CX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0ed1 mov cx, word ptr [bp - 0x20] */
  CX = (uint16_t)(CX << 1);  /* 0ed4 shl cx, 1 */
  CX = (uint16_t)(CX << 1);  /* 0ed6 shl cx, 1 */
  CX = (uint16_t)(CX << 1);  /* 0ed8 shl cx, 1 */
  WR16(SS,(uint16_t)(BP - 0x12),CX);  /* 0eda mov word ptr [bp - 0x12], cx */
  CX = (uint16_t)(CX + 0x38ca);  /* 0edd add cx, 0x38ca */
  BX = CX;  /* 0ee1 mov bx, cx */
  DX = RD16(DS,BX);  /* 0ee3 mov dx, word ptr [bx] */
  SI = 0xffff;  /* 0ee5 mov si, 0xffff */
  /* 0ee8 cmp dx, si  -- folded into the jump below */
  CYC(15); if (DX != SI) { goto L_0eef; }  /* 0eea jne 0xeef */
  CYC(1); goto L_0fd2;  /* 0eec jmp 0xfd2 */
 L_0eef:
  DI = DX;  /* 0eef mov di, dx */
  DI = (uint16_t)(DI << 1);  /* 0ef1 shl di, 1 */
  WR16(DS,(uint16_t)(DI + 0x327e),SI);  /* 0ef3 mov word ptr [di + 0x327e], si */
  /* 0ef7 cmp byte ptr [0xb010], 1  -- folded into the jump below */
  CYC(5); if (RD8(DS,0xb010) != 0x1) { goto L_0f50; }  /* 0efc jne 0xf50 */
  SI = RD16(SS,(uint16_t)(BP - 0x12));  /* 0efe mov si, word ptr [bp - 0x12] */
  /* 0f01 cmp byte ptr [si + 0x38cc], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(SI + 0x38cc)) == 0x0) { goto L_0f50; }  /* 0f06 je 0xf50 */
  WR16(DS,0xb1a2,0x1000);  /* 0f08 mov word ptr [0xb1a2], 0x1000 */
  WR16(DS,0xb1a4,0x0);  /* 0f0e mov word ptr [0xb1a4], 0 */
  WR16(DS,0xb1a6,0x0);  /* 0f14 mov word ptr [0xb1a6], 0 */
  SI = AX;  /* 0f1a mov si, ax */
  DX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0f1c mov dx, word ptr [si + 2] */
  AX = RD16(DS,SI);  /* 0f1f mov ax, word ptr [si] */
  WR16(DS,0xb1aa,DX);  /* 0f21 mov word ptr [0xb1aa], dx */
  WR16(DS,0xb1a8,AX);  /* 0f25 mov word ptr [0xb1a8], ax */
  AX = RD16(DS,0x38c0);  /* 0f28 mov ax, word ptr [0x38c0] */
  WR16(DS,0xb1ac,AX);  /* 0f2b mov word ptr [0xb1ac], ax */
  AX = RD16(DS,BX);  /* 0f2e mov ax, word ptr [bx] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0f30 cdq  */
  CX = 0xc;  /* 0f31 mov cx, 0xc */
  CYC(13);
 L_0f34:
  AX = op_shl16(AX, 1);  /* 0f34 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 0f36 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0f34; }  /* 0f38 loop 0xf34 */
  WR16(DS,0xb1b0,DX);  /* 0f3a mov word ptr [0xb1b0], dx */
  WR16(DS,0xb1ae,AX);  /* 0f3e mov word ptr [0xb1ae], ax */
  PUSH(DS);  /* 0f41 push ds */
  AX = 0xb1a2;  /* 0f42 mov ax, 0xb1a2 */
  PUSH(AX);  /* 0f45 push ax */
  CYC(6); CALLF(fn_17bc_06f4, 0x0f4b, SEG(0x125b));  /* 0f46 lcall 0x17bc, 0x6f4 */
  SP = (uint16_t)(SP + 0x4);  /* 0f4b add sp, 4 */
  CYC(2); goto L_0fc4;  /* 0f4e jmp 0xfc4 */
 L_0f50:
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0f50 mov ax, word ptr [bp - 0x20] */
  AX = (uint16_t)(AX << 1);  /* 0f53 shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 0f55 shl ax, 1 */
  AX = (uint16_t)(AX + 0xb012);  /* 0f57 add ax, 0xb012 */
  BX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0f5a mov bx, word ptr [bp - 0x20] */
  BX = (uint16_t)(BX << 1);  /* 0f5d shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0f5f shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0f61 shl bx, 1 */
  /* 0f63 cmp byte ptr [bx + 0x38cc], 0  -- folded into the jump below */
  CYC(10); if (RD8(DS,(uint16_t)(BX + 0x38cc)) == 0x0) { goto L_0fc4; }  /* 0f68 je 0xfc4 */
  CX = 0x800;  /* 0f6a mov cx, 0x800 */
  PUSH(CX);  /* 0f6d push cx */
  SI = AX;  /* 0f6e mov si, ax */
  DX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0f70 mov dx, word ptr [si + 2] */
  DI = RD16(DS,SI);  /* 0f73 mov di, word ptr [si] */
  DI = DX;  /* 0f75 mov di, dx */
  DX = 0;  /* 0f77 xor dx, dx */
  DX = 0;  /* 0f79 xor dx, dx */
  CX = 0x4;  /* 0f7b mov cx, 4 */
  CYC(9);
 L_0f7e:
  DI = op_shl16(DI, 1);  /* 0f7e shl di, 1 */
  DX = op_rcl16(DX, 1);  /* 0f80 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0f7e; }  /* 0f82 loop 0xf7e */
  CX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0f84 mov cx, word ptr [si + 2] */
  AX = RD16(DS,SI);  /* 0f87 mov ax, word ptr [si] */
  CX = 0;  /* 0f89 xor cx, cx */
  DI = op_add16(DI, AX);  /* 0f8b add di, ax */
  DX = op_adc16(DX, CX);  /* 0f8d adc dx, cx */
  PUSH(DX);  /* 0f8f push dx */
  PUSH(DI);  /* 0f90 push di */
  AX = RD16(DS,(uint16_t)(BX + 0x38ca));  /* 0f91 mov ax, word ptr [bx + 0x38ca] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0f95 cdq  */
  CL = 0xc;  /* 0f96 mov cl, 0xc */
  CYC(10);
 L_0f98:
  AX = op_shl16(AX, 1);  /* 0f98 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 0f9a rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0f98; }  /* 0f9c loop 0xf98 */
  AX = op_add16(AX, RD16(DS,0x38c2));  /* 0f9e add ax, word ptr [0x38c2] */
  DX = op_adc16(DX, RD16(DS,0x38c4));  /* 0fa2 adc dx, word ptr [0x38c4] */
  PUSH(DX);  /* 0fa6 push dx */
  PUSH(AX);  /* 0fa7 push ax */
  CYC(5); CALLF(fn_1ea3_0072, 0x0fad, SEG(0x125b));  /* 0fa8 lcall 0x1ea3, 0x72 */
  SP = (uint16_t)(SP + 0xa);  /* 0fad add sp, 0xa */
  BX = 0;  /* 0fb0 xor bx, bx */
  ES = BX;  /* 0fb2 mov es, bx */
  BX = 0x41c;  /* 0fb4 mov bx, 0x41c */
  AX = RD16(ES,BX);  /* 0fb7 mov ax, word ptr es:[bx] */
  BX = 0;  /* 0fba xor bx, bx */
  ES = BX;  /* 0fbc mov es, bx */
  BX = 0x41a;  /* 0fbe mov bx, 0x41a */
  WR16(ES,BX,AX);  /* 0fc1 mov word ptr es:[bx], ax */
  CYC(9);
 L_0fc4:
  BX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0fc4 mov bx, word ptr [bp - 0x20] */
  BX = (uint16_t)(BX << 1);  /* 0fc7 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0fc9 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0fcb shl bx, 1 */
  WR8(DS,(uint16_t)(BX + 0x38cc),0x0);  /* 0fcd mov byte ptr [bx + 0x38cc], 0 */
  CYC(5);
 L_0fd2:
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0fd2 mov ax, word ptr [bp - 0x20] */
  AX = (uint16_t)(AX + 1);  /* 0fd5 inc ax */
  BX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0fd6 mov bx, word ptr [bp - 0x24] */
  BX = (uint16_t)(BX << 1);  /* 0fd9 shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x327e),AX);  /* 0fdb mov word ptr [bx + 0x327e], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0fdf mov ax, word ptr [bp - 0x20] */
  AX = (uint16_t)(AX << 1);  /* 0fe2 shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 0fe4 shl ax, 1 */
  AX = (uint16_t)(AX + 0xb012);  /* 0fe6 add ax, 0xb012 */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0fe9 mov word ptr [bp - 2], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0fec mov ax, word ptr [bp - 0x24] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0fef cdq  */
  CX = 0xc;  /* 0ff0 mov cx, 0xc */
  CYC(13);
 L_0ff3:
  AX = op_shl16(AX, 1);  /* 0ff3 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 0ff5 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0ff3; }  /* 0ff7 loop 0xff3 */
  op_sub8(RD8(DS,0xb010), 0x1);  /* 0ff9 cmp byte ptr [0xb010], 1 */
  CYC(2); if (!ZF) { goto L_103f; }  /* 0ffe jne 0x103f */
  WR16(DS,0xb1a2,0x1000);  /* 1000 mov word ptr [0xb1a2], 0x1000 */
  WR16(DS,0xb1a4,0x0);  /* 1006 mov word ptr [0xb1a4], 0 */
  CX = RD16(DS,0x38c0);  /* 100c mov cx, word ptr [0x38c0] */
  WR16(DS,0xb1a6,CX);  /* 1010 mov word ptr [0xb1a6], cx */
  WR16(DS,0xb1aa,DX);  /* 1014 mov word ptr [0xb1aa], dx */
  WR16(DS,0xb1a8,AX);  /* 1018 mov word ptr [0xb1a8], ax */
  WR16(DS,0xb1ac,0x0);  /* 101b mov word ptr [0xb1ac], 0 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1021 mov bx, word ptr [bp - 2] */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 1024 mov dx, word ptr [bx + 2] */
  AX = RD16(DS,BX);  /* 1027 mov ax, word ptr [bx] */
  WR16(DS,0xb1b0,DX);  /* 1029 mov word ptr [0xb1b0], dx */
  WR16(DS,0xb1ae,AX);  /* 102d mov word ptr [0xb1ae], ax */
  PUSH(DS);  /* 1030 push ds */
  AX = 0xb1a2;  /* 1031 mov ax, 0xb1a2 */
  PUSH(AX);  /* 1034 push ax */
  CYC(16); CALLF(fn_17bc_06f4, 0x103a, SEG(0x125b));  /* 1035 lcall 0x17bc, 0x6f4 */
  SP = (uint16_t)(SP + 0x4);  /* 103a add sp, 4 */
  CYC(2); goto L_10a1;  /* 103d jmp 0x10a1 */
 L_103f:
  AX = 0x800;  /* 103f mov ax, 0x800 */
  PUSH(AX);  /* 1042 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 1043 mov ax, word ptr [bp - 0x24] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1046 cdq  */
  CX = 0xc;  /* 1047 mov cx, 0xc */
  CYC(5);
 L_104a:
  AX = op_shl16(AX, 1);  /* 104a shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 104c rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_104a; }  /* 104e loop 0x104a */
  AX = op_add16(AX, RD16(DS,0x38c2));  /* 1050 add ax, word ptr [0x38c2] */
  DX = op_adc16(DX, RD16(DS,0x38c4));  /* 1054 adc dx, word ptr [0x38c4] */
  PUSH(DX);  /* 1058 push dx */
  PUSH(AX);  /* 1059 push ax */
  BX = RD16(SS,(uint16_t)(BP - 0x20));  /* 105a mov bx, word ptr [bp - 0x20] */
  BX = (uint16_t)(BX << 1);  /* 105d shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 105f shl bx, 1 */
  BX = (uint16_t)(BX - 0x4fee);  /* 1061 lea bx, [bx - 0x4fee] */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 1065 mov dx, word ptr [bx + 2] */
  AX = RD16(DS,BX);  /* 1068 mov ax, word ptr [bx] */
  AX = DX;  /* 106a mov ax, dx */
  DX = 0;  /* 106c xor dx, dx */
  DX = CX;  /* 106e mov dx, cx */
  CL = 0x4;  /* 1070 mov cl, 4 */
  CYC(14);
 L_1072:
  AX = op_shl16(AX, 1);  /* 1072 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 1074 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_1072; }  /* 1076 loop 0x1072 */
  CX = RD16(DS,(uint16_t)(BX + 0x2));  /* 1078 mov cx, word ptr [bx + 2] */
  BX = RD16(DS,BX);  /* 107b mov bx, word ptr [bx] */
  CX = 0;  /* 107d xor cx, cx */
  AX = op_add16(AX, BX);  /* 107f add ax, bx */
  DX = op_adc16(DX, CX);  /* 1081 adc dx, cx */
  PUSH(DX);  /* 1083 push dx */
  PUSH(AX);  /* 1084 push ax */
  CYC(8); CALLF(fn_1ea3_0072, 0x108a, SEG(0x125b));  /* 1085 lcall 0x1ea3, 0x72 */
  SP = (uint16_t)(SP + 0xa);  /* 108a add sp, 0xa */
  BX = 0;  /* 108d xor bx, bx */
  ES = BX;  /* 108f mov es, bx */
  BX = 0x41c;  /* 1091 mov bx, 0x41c */
  AX = RD16(ES,BX);  /* 1094 mov ax, word ptr es:[bx] */
  BX = 0;  /* 1097 xor bx, bx */
  ES = BX;  /* 1099 mov es, bx */
  BX = 0x41a;  /* 109b mov bx, 0x41a */
  WR16(ES,BX,AX);  /* 109e mov word ptr es:[bx], ax */
  CYC(9);
 L_10a1:
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 10a1 mov ax, word ptr [bp - 0x24] */
  BX = RD16(SS,(uint16_t)(BP - 0x20));  /* 10a4 mov bx, word ptr [bp - 0x20] */
  BX = (uint16_t)(BX << 1);  /* 10a7 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 10a9 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 10ab shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x38ca),AX);  /* 10ad mov word ptr [bx + 0x38ca], ax */
  CYC(7); goto L_10c0;  /* 10b1 jmp 0x10c0 */
 L_10b3:
  BX = RD16(SS,(uint16_t)(BP - 0x24));  /* 10b3 mov bx, word ptr [bp - 0x24] */
  BX = (uint16_t)(BX << 1);  /* 10b6 shl bx, 1 */
  AX = RD16(DS,(uint16_t)(BX + 0x327e));  /* 10b8 mov ax, word ptr [bx + 0x327e] */
  AX = (uint16_t)(AX - 1);  /* 10bc dec ax */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 10bd mov word ptr [bp - 0x20], ax */
  CYC(5);
 L_10c0:
  AX = RD16(DS,0x1104);  /* 10c0 mov ax, word ptr [0x1104] */
  DX = RD16(DS,0x1106);  /* 10c3 mov dx, word ptr [0x1106] */
  WR16(DS,0x1104,op_add16(RD16(DS,0x1104), 0x1));  /* 10c7 add word ptr [0x1104], 1 */
  WR16(DS,0x1106,op_adc16(RD16(DS,0x1106), 0x0));  /* 10cc adc word ptr [0x1106], 0 */
  BX = RD16(SS,(uint16_t)(BP - 0x20));  /* 10d1 mov bx, word ptr [bp - 0x20] */
  BX = (uint16_t)(BX << 1);  /* 10d4 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 10d6 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 10d8 shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x38c8),DX);  /* 10da mov word ptr [bx + 0x38c8], dx */
  WR16(DS,(uint16_t)(BX + 0x38c6),AX);  /* 10de mov word ptr [bx + 0x38c6], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 10e2 les si, ptr [bp + 6] */
  AL = 0x1;  /* 10e5 mov al, 1 */
  /* 10e7 cmp byte ptr es:[si + 0xc1], al  -- folded into the jump below */
  CYC(14); if (RD8(ES,(uint16_t)(SI + 0xc1)) != AL) { goto L_10f2; }  /* 10ec jne 0x10f2 */
  WR8(DS,(uint16_t)(BX + 0x38cc),AL);  /* 10ee mov byte ptr [bx + 0x38cc], al */
  CYC(1);
 L_10f2:
  BX = RD16(SS,(uint16_t)(BP - 0x20));  /* 10f2 mov bx, word ptr [bp - 0x20] */
  BX = (uint16_t)(BX << 1);  /* 10f5 shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 10f7 shl bx, 1 */
  BX = (uint16_t)(BX - 0x4fee);  /* 10f9 lea bx, [bx - 0x4fee] */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 10fd mov dx, word ptr [bx + 2] */
  AX = RD16(DS,BX);  /* 1100 mov ax, word ptr [bx] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 1102 les si, ptr [bp + 6] */
  WR16(ES,(uint16_t)(SI + 0x6),DX);  /* 1105 mov word ptr es:[si + 6], dx */
  WR16(ES,(uint16_t)(SI + 0x4),AX);  /* 1109 mov word ptr es:[si + 4], ax */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 110d mov dx, word ptr [bx + 2] */
  AX = RD16(DS,BX);  /* 1110 mov ax, word ptr [bx] */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 1112 mov word ptr es:[si + 2], dx */
  WR16(ES,SI,AX);  /* 1116 mov word ptr es:[si], ax */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 1119 mov dx, word ptr [bx + 2] */
  AX = RD16(DS,BX);  /* 111c mov ax, word ptr [bx] */
  DI = POP();  /* 111e pop di */
  SI = POP();  /* 111f pop si */
  SP = BP;  /* 1120 mov sp, bp */
  BP = POP();  /* 1122 pop bp */
  CYC(20); RETF();  /* 1123 retf  */
}

void fn_125b_1124(void) {
  FN_ENTER(0x125b1124u);
  PUSH(BP);  /* 1124 push bp */
  BP = SP;  /* 1125 mov bp, sp */
  SP = op_sub16(SP, 0xc);  /* 1127 sub sp, 0xc */
  PUSH(SI);  /* 112a push si */
  PUSH(DI);  /* 112b push di */
  CYC(6); CALLF(fn_1e86_01d5, 0x1131, SEG(0x125b));  /* 112c lcall 0x1e86, 0x1d5 */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 1131 mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 1134 mov word ptr [bp - 0xa], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_sub16(RD16(SS,(uint16_t)(BP - 0xa)), 0x740));  /* 1137 sub word ptr [bp - 0xa], 0x740 */
  WR16(SS,(uint16_t)(BP - 0x8),op_sbb16(RD16(SS,(uint16_t)(BP - 0x8)), 0x4));  /* 113c sbb word ptr [bp - 8], 4 */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 1140 mov dx, word ptr [bp - 8] */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1143 mov ax, word ptr [bp - 0xa] */
  BX = 0x1000;  /* 1146 mov bx, 0x1000 */
  CX = op_xor16(CX, CX);  /* 1149 xor cx, cx */
  CYC(9); CALLF(fn_1041_00a8, 0x1150, SEG(0x125b));  /* 114b lcall 0x1041, 0xa8 */
  WR16(DS,0x0db8,AX);  /* 1150 mov word ptr [0xdb8], ax */
  CX = 0;  /* 1153 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 1155 mov word ptr [bp - 0xc], cx */
  op_sub16(AX, CX);  /* 1158 cmp ax, cx */
  CYC(5); if ((ZF||SF!=OF)) { goto L_11b6; }  /* 115a jle 0x11b6 */
  AX = 0x1108;  /* 115c mov ax, 0x1108 */
  CX = DS;  /* 115f mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 1161 mov word ptr [bp - 4], cx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 1164 mov word ptr [bp - 6], ax */
  SI = 0x38cc;  /* 1167 mov si, 0x38cc */
  DI = 0xb012;  /* 116a mov di, 0xb012 */
  CYC(6);
 L_116d:
  CX = 0x1000;  /* 116d mov cx, 0x1000 */
  PUSH(CX);  /* 1170 push cx */
  CYC(3); CALLF(fn_0962_00c4, 0x1176, SEG(0x125b));  /* 1171 lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 1176 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1177 inc sp */
  WR16(DS,(uint16_t)(DI + 0x2),DX);  /* 1178 mov word ptr [di + 2], dx */
  WR16(DS,DI,AX);  /* 117b mov word ptr [di], ax */
  CX = DX;  /* 117d mov cx, dx */
  CX = op_or16(CX, AX);  /* 117f or cx, ax */
  CYC(7); if (!ZF) { goto L_119c; }  /* 1181 jne 0x119c */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 1183 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1186 push word ptr [bp - 6] */
  CYC(3); CALLF(fn_138e_0f08, 0x118e, SEG(0x125b));  /* 1189 lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 118e add sp, 4 */
  CX = 0x1;  /* 1191 mov cx, 1 */
  PUSH(CX);  /* 1194 push cx */
  CYC(4); CALLF(fn_14f5_0000, 0x119a, SEG(0x125b));  /* 1195 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 119a inc sp */
  SP = (uint16_t)(SP + 1);  /* 119b inc sp */
  CYC(2);
 L_119c:
  WR16(DS,(uint16_t)(SI - 0x2),0xffff);  /* 119c mov word ptr [si - 2], 0xffff */
  WR8(DS,SI,0x0);  /* 11a1 mov byte ptr [si], 0 */
  SI = (uint16_t)(SI + 0x8);  /* 11a4 add si, 8 */
  DI = (uint16_t)(DI + 0x4);  /* 11a7 add di, 4 */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 11aa inc word ptr [bp - 0xc] */
  CX = RD16(SS,(uint16_t)(BP - 0xc));  /* 11ad mov cx, word ptr [bp - 0xc] */
  op_sub16(CX, RD16(DS,0x0db8));  /* 11b0 cmp cx, word ptr [0xdb8] */
  CYC(8); if ((SF!=OF)) { POLL(); goto L_116d; }  /* 11b4 jl 0x116d */
 L_11b6:
  op_sub16(RD16(DS,0x38be), 0x0);  /* 11b6 cmp word ptr [0x38be], 0 */
  CYC(2); if (!ZF) { goto L_11c0; }  /* 11bb jne 0x11c0 */
  CYC(1); goto L_1240;  /* 11bd jmp 0x1240 */
 L_11c0:
  SI = 0;  /* 11c0 xor si, si */
  DI = 0;  /* 11c2 xor di, di */
  CL = RD8(DS,0x0dba);  /* 11c4 mov cl, byte ptr [0xdba] */
  CH = 0;  /* 11c8 xor ch, ch */
  CX = (uint16_t)(CX << 1);  /* 11ca shl cx, 1 */
  CX = (uint16_t)(CX << 1);  /* 11cc shl cx, 1 */
  WR16(DS,0x0db8,op_add16(RD16(DS,0x0db8), CX));  /* 11ce add word ptr [0xdb8], cx */
  CX = DI;  /* 11d2 mov cx, di */
  PUSH(CX);  /* 11d4 push cx */
  PUSH(CX);  /* 11d5 push cx */
  PUSH(RD16(DS,0x38be));  /* 11d6 push word ptr [0x38be] */
  CYC(12); CALLF(dos_14df_008b, 0x11df, SEG(0x125b));  /* 11da lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 11df add sp, 6 */
  CX = RD16(SS,(uint16_t)(BP - 0xc));  /* 11e2 mov cx, word ptr [bp - 0xc] */
  op_sub16(CX, RD16(DS,0x0db8));  /* 11e5 cmp cx, word ptr [0xdb8] */
  CYC(4); if ((SF==OF)) { goto L_1240; }  /* 11e9 jge 0x1240 */
  CX = (uint16_t)(CX << 1);  /* 11eb shl cx, 1 */
  CX = (uint16_t)(CX << 1);  /* 11ed shl cx, 1 */
  CX = op_add16(CX, 0xb012);  /* 11ef add cx, 0xb012 */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 11f3 mov word ptr [bp - 2], cx */
  CYC(4);
 L_11f6:
  PUSH(DI);  /* 11f6 push di */
  CYC(2); CALLF(fn_14df_00cc, 0x11fc, SEG(0x125b));  /* 11f7 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 1);  /* 11fc inc sp */
  SP = op_inc16(SP);  /* 11fd inc sp */
  BX = SI;  /* 11fe mov bx, si */
  CX = 0xc;  /* 1200 mov cx, 0xc */
  BX = op_shl16(BX, CL);  /* 1203 shl bx, cl */
  AX = (uint16_t)(AX + BX);  /* 1205 add ax, bx */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1207 mov bx, word ptr [bp - 2] */
  WR16(DS,(uint16_t)(BX + 0x2),DX);  /* 120a mov word ptr [bx + 2], dx */
  WR16(DS,BX,AX);  /* 120d mov word ptr [bx], ax */
  SI = (uint16_t)(SI + 1);  /* 120f inc si */
  /* 1210 cmp si, 4  -- folded into the jump below */
  CYC(12); if ((int16_t)SI < (int16_t)0x4) { goto L_1230; }  /* 1213 jl 0x1230 */
  CX = RD16(DS,0x0db8);  /* 1215 mov cx, word ptr [0xdb8] */
  CX = (uint16_t)(CX - 1);  /* 1219 dec cx */
  op_sub16(CX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 121a cmp cx, word ptr [bp - 0xc] */
  CYC(4); if ((ZF||SF!=OF)) { goto L_1230; }  /* 121d jle 0x1230 */
  DI = op_inc16(DI);  /* 121f inc di */
  PUSH(DI);  /* 1220 push di */
  PUSH(DI);  /* 1221 push di */
  PUSH(RD16(DS,0x38be));  /* 1222 push word ptr [0x38be] */
  CYC(5); CALLF(dos_14df_008b, 0x122b, SEG(0x125b));  /* 1226 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 122b add sp, 6 */
  SI = 0;  /* 122e xor si, si */
  CYC(2);
 L_1230:
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x4));  /* 1230 add word ptr [bp - 2], 4 */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 1234 inc word ptr [bp - 0xc] */
  CX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1237 mov cx, word ptr [bp - 0xc] */
  op_sub16(CX, RD16(DS,0x0db8));  /* 123a cmp cx, word ptr [0xdb8] */
  CYC(5); if ((SF!=OF)) { POLL(); goto L_11f6; }  /* 123e jl 0x11f6 */
 L_1240:
  DI = POP();  /* 1240 pop di */
  SI = POP();  /* 1241 pop si */
  SP = BP;  /* 1242 mov sp, bp */
  BP = POP();  /* 1244 pop bp */
  CYC(5); RETF();  /* 1245 retf  */
}

void fn_125b_1246(void) {
  FN_ENTER(0x125b1246u);
  PUSH(BP);  /* 1246 push bp */
  BP = SP;  /* 1247 mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 1249 sub sp, 8 */
  PUSH(SI);  /* 124c push si */
  SI = op_xor16(SI, SI);  /* 124d xor si, si */
  CYC(6); CALLF(dos_14df_0008, 0x1254, SEG(0x125b));  /* 124f lcall 0x14df, 8 */
  AX = op_or16(AX, AX);  /* 1254 or ax, ax */
  CYC(2); if (!ZF) { goto L_1299; }  /* 1256 jne 0x1299 */
  CYC(1); CALLF(fn_14df_00a8, 0x125d, SEG(0x125b));  /* 1258 lcall 0x14df, 0xa8 */
  DX = 0;  /* 125d xor dx, dx */
  CX = 0xe;  /* 125f mov cx, 0xe */
  CYC(2);
 L_1262:
  AX = op_shl16(AX, 1);  /* 1262 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 1264 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_1262; }  /* 1266 loop 0x1262 */
  PUSH(DX);  /* 1268 push dx */
  BX = RD16(DS,0x3bea);  /* 1269 mov bx, word ptr [0x3bea] */
  DX = CX;  /* 126d mov dx, cx */
  CL = 0xa;  /* 126f mov cl, 0xa */
  CYC(4);
 L_1271:
  BX = op_shl16(BX, 1);  /* 1271 shl bx, 1 */
  DX = op_rcl16(DX, 1);  /* 1273 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_1271; }  /* 1275 loop 0x1271 */
  CX = DX;  /* 1277 mov cx, dx */
  DX = POP();  /* 1279 pop dx */
  op_sub16(DX, CX);  /* 127a cmp dx, cx */
  CYC(4); if ((SF!=OF)) { goto L_1294; }  /* 127c jl 0x1294 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_1284; }  /* 127e jg 0x1284 */
  op_sub16(AX, BX);  /* 1280 cmp ax, bx */
  CYC(2); if (CF) { goto L_1294; }  /* 1282 jb 0x1294 */
 L_1284:
  DX = RD16(DS,0x3be8);  /* 1284 mov dx, word ptr [0x3be8] */
  AX = RD16(DS,0x3be6);  /* 1288 mov ax, word ptr [0x3be6] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 128b mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 128e mov word ptr [bp - 4], ax */
  SI = 0x1;  /* 1291 mov si, 1 */
  CYC(5);
 L_1294:
  CYC(1); CALLF(fn_14df_0154, 0x1299, SEG(0x125b));  /* 1294 lcall 0x14df, 0x154 */
 L_1299:
  SI = op_or16(SI, SI);  /* 1299 or si, si */
  CYC(2); if (!ZF) { goto L_12b9; }  /* 129b jne 0x12b9 */
  AX = RD16(DS,0x3bec);  /* 129d mov ax, word ptr [0x3bec] */
  DX = 0;  /* 12a0 xor dx, dx */
  CX = 0xc;  /* 12a2 mov cx, 0xc */
  CYC(3);
 L_12a5:
  AX = op_shl16(AX, 1);  /* 12a5 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 12a7 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_12a5; }  /* 12a9 loop 0x12a5 */
  AX = op_add16(AX, RD16(DS,0x3be6));  /* 12ab add ax, word ptr [0x3be6] */
  DX = op_adc16(DX, RD16(DS,0x3be8));  /* 12af adc dx, word ptr [0x3be8] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 12b3 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 12b6 mov word ptr [bp - 4], ax */
  CYC(4);
 L_12b9:
  CYC(1); CALLF(fn_1e86_01d5, 0x12be, SEG(0x125b));  /* 12b9 lcall 0x1e86, 0x1d5 */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 12be mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 12c1 mov word ptr [bp - 8], ax */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 12c4 cmp dx, word ptr [bp - 2] */
  CYC(4); if (!ZF) { goto L_12cc; }  /* 12c7 jne 0x12cc */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 12c9 cmp ax, word ptr [bp - 4] */
  CYC(1);
 L_12cc:
  CYC(1); if (!CF) { goto L_132d; }  /* 12cc jae 0x132d */
  PUSH(DS);  /* 12ce push ds */
  CX = 0x1128;  /* 12cf mov cx, 0x1128 */
  PUSH(CX);  /* 12d2 push cx */
  CYC(4); CALLF(fn_1845_004f, 0x12d8, SEG(0x125b));  /* 12d3 lcall 0x1845, 0x4f */
  SP = op_add16(SP, 0x4);  /* 12d8 add sp, 4 */
  PUSH(DS);  /* 12db push ds */
  AX = 0x1164;  /* 12dc mov ax, 0x1164 */
  PUSH(AX);  /* 12df push ax */
  CYC(5); CALLF(fn_1845_004f, 0x12e5, SEG(0x125b));  /* 12e0 lcall 0x1845, 0x4f */
  SP = (uint16_t)(SP + 0x4);  /* 12e5 add sp, 4 */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 12e8 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 12eb mov ax, word ptr [bp - 4] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 12ee sub ax, word ptr [bp - 8] */
  DX = op_sbb16(DX, RD16(SS,(uint16_t)(BP - 0x6)));  /* 12f1 sbb dx, word ptr [bp - 6] */
  PUSH(DX);  /* 12f4 push dx */
  PUSH(AX);  /* 12f5 push ax */
  PUSH(DS);  /* 12f6 push ds */
  AX = 0x1196;  /* 12f7 mov ax, 0x1196 */
  PUSH(AX);  /* 12fa push ax */
  CYC(11); CALLF(fn_1845_004f, 0x1300, SEG(0x125b));  /* 12fb lcall 0x1845, 0x4f */
  SP = op_add16(SP, 0x8);  /* 1300 add sp, 8 */
  PUSH(DS);  /* 1303 push ds */
  AX = 0x11b5;  /* 1304 mov ax, 0x11b5 */
  PUSH(AX);  /* 1307 push ax */
  CYC(5); CALLF(fn_1845_004f, 0x130d, SEG(0x125b));  /* 1308 lcall 0x1845, 0x4f */
  SP = op_add16(SP, 0x4);  /* 130d add sp, 4 */
  PUSH(DS);  /* 1310 push ds */
  AX = 0x11ea;  /* 1311 mov ax, 0x11ea */
  PUSH(AX);  /* 1314 push ax */
  CYC(5); CALLF(fn_1845_004f, 0x131a, SEG(0x125b));  /* 1315 lcall 0x1845, 0x4f */
  SP = op_add16(SP, 0x4);  /* 131a add sp, 4 */
  CYC(2); CALLF(dos_1e76_0014, 0x1322, SEG(0x125b));  /* 131d lcall 0x1e76, 0x14 */
  AX = 0x1;  /* 1322 mov ax, 1 */
  PUSH(AX);  /* 1325 push ax */
  CYC(3); CALLF(fn_14f5_0000, 0x132b, SEG(0x125b));  /* 1326 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 132b inc sp */
  SP = op_inc16(SP);  /* 132c inc sp */
  CYC(2);
 L_132d:
  SI = POP();  /* 132d pop si */
  SP = BP;  /* 132e mov sp, bp */
  BP = POP();  /* 1330 pop bp */
  CYC(4); RETF();  /* 1331 retf  */
}

void io_138e_0002(void) {
  FN_ENTER(0x138e0002u);
  PUSH(BP);  /* 0002 push bp */
  BP = SP;  /* 0003 mov bp, sp */
  SP = (uint16_t)(SP - 0x2);  /* 0005 sub sp, 2 */
  CYC(4); AL = rt_in(0x60);  /* 0008 in al, 0x60 */
  CX = AX;  /* 000a mov cx, ax */
  AX = CX;  /* 000c mov ax, cx */
  AX = (uint16_t)(int8_t)AL;  /* 000e cwde  */
  /* 000f test al, 0x80  -- folded into the jump below */
  CYC(5); if ((AL & 0x80) == 0) { goto L_0021; }  /* 0011 je 0x21 */
  AX = CX;  /* 0013 mov ax, cx */
  AX = (uint16_t)(AX & 0x7f);  /* 0015 and ax, 0x7f */
  BX = AX;  /* 0018 mov bx, ax */
  WR8(DS,(uint16_t)(BX - 0x4e3e),0x0);  /* 001a mov byte ptr [bx - 0x4e3e], 0 */
  CYC(5); goto L_002b;  /* 001f jmp 0x2b */
 L_0021:
  AL = CL;  /* 0021 mov al, cl */
  AX = (uint16_t)(int8_t)AL;  /* 0023 cwde  */
  BX = AX;  /* 0024 mov bx, ax */
  WR8(DS,(uint16_t)(BX - 0x4e3e),0x1);  /* 0026 mov byte ptr [bx - 0x4e3e], 1 */
  CYC(4);
 L_002b:
  { uint16_t a_ = 0x1204; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 002b les bx, ptr [0x1204] */
  AL = RD8(ES,BX);  /* 002f mov al, byte ptr es:[bx] */
  AL = (uint8_t)(AL & 0x2);  /* 0032 and al, 2 */
  WR8(DS,0xb24f,AL);  /* 0034 mov byte ptr [0xb24f], al */
  AL = RD8(ES,BX);  /* 0037 mov al, byte ptr es:[bx] */
  AL = (uint8_t)(AL & 0x1);  /* 003a and al, 1 */
  WR8(DS,0xb250,AL);  /* 003c mov byte ptr [0xb250], al */
  { uint16_t a_ = 0x120c; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 003f les bx, ptr [0x120c] */
  AX = RD16(ES,BX);  /* 0043 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0046 mov word ptr [bp - 2], ax */
  AX = (uint16_t)(AX + 0x4);  /* 0049 add ax, 4 */
  { uint16_t a_ = 0x1208; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 004c les bx, ptr [0x1208] */
  CX = RD16(ES,BX);  /* 0050 mov cx, word ptr es:[bx] */
  /* 0053 cmp ax, cx  -- folded into the jump below */
  CYC(15); if (AX < CX) { goto L_005d; }  /* 0055 jb 0x5d */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0057 mov ax, word ptr [bp - 2] */
  WR16(ES,BX,AX);  /* 005a mov word ptr es:[bx], ax */
  CYC(2);
 L_005d:
  AX = op_xor16(AX, AX);  /* 005d xor ax, ax */
  SP = BP;  /* 005f mov sp, bp */
  BP = POP();  /* 0061 pop bp */
  CYC(4); RETF();  /* 0062 retf  */
}

void fn_138e_0063(void) {
  FN_ENTER(0x138e0063u);
  AX = 0x9;  /* 0063 mov ax, 9 */
  PUSH(AX);  /* 0066 push ax */
  CYC(3); CALLF(dos_1ebf_0178, 0x006c, SEG(0x138e));  /* 0067 lcall 0x1ebf, 0x178 */
  SP = (uint16_t)(SP + 1);  /* 006c inc sp */
  SP = op_inc16(SP);  /* 006d inc sp */
  CYC(3); CALLF(dos_17bc_0144, 0x0073, SEG(0x138e));  /* 006e lcall 0x17bc, 0x144 */
  CYC(1); CALLF(fn_1068_0066, 0x0078, SEG(0x138e));  /* 0073 lcall 0x1068, 0x66 */
  CYC(1); CALLF(fn_1531_00a1, 0x007d, SEG(0x138e));  /* 0078 lcall 0x1531, 0xa1 */
  CYC(1); CALLF(fn_1482_0055, 0x0082, SEG(0x138e));  /* 007d lcall 0x1482, 0x55 */
  CYC(1); CALLF(dos_1eb6_005d, 0x0087, SEG(0x138e));  /* 0082 lcall 0x1eb6, 0x5d */
  CYC(1); CALLF(fn_138e_0098, 0x008c, SEG(0x138e));  /* 0087 lcall 0x138e, 0x98 */
  AX = 0x3;  /* 008c mov ax, 3 */
  PUSH(AX);  /* 008f push ax */
  CYC(3); CALLF(bios_1795_002c, 0x0095, SEG(0x138e));  /* 0090 lcall 0x1795, 0x2c */
  SP = (uint16_t)(SP + 1);  /* 0095 inc sp */
  SP = op_inc16(SP);  /* 0096 inc sp */
  CYC(3); RETF();  /* 0097 retf  */
}

void fn_138e_0098(void) {
  FN_ENTER(0x138e0098u);
  { uint16_t a_ = 0x120c; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0098 les bx, ptr [0x120c] */
  AX = RD16(ES,BX);  /* 009c mov ax, word ptr es:[bx] */
  { uint16_t a_ = 0x1208; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 009f les bx, ptr [0x1208] */
  WR16(ES,BX,AX);  /* 00a3 mov word ptr es:[bx], ax */
  CYC(5); RETF();  /* 00a6 retf  */
}

void fn_138e_00a7(void) {
  FN_ENTER(0x138e00a7u);
  PUSH(BP);  /* 00a7 push bp */
  BP = SP;  /* 00a8 mov bp, sp */
  PUSH(SI);  /* 00aa push si */
  AX = 0x4;  /* 00ab mov ax, 4 */
  PUSH(AX);  /* 00ae push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00af push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00b2 push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00b5 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00b8 push word ptr [bp + 6] */
  CYC(10); CALLF(fn_1a25_004c, 0x00c0, SEG(0x138e));  /* 00bb lcall 0x1a25, 0x4c */
  SP = op_add16(SP, 0xa);  /* 00c0 add sp, 0xa */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00c3 les bx, ptr [bp + 6] */
  SI = RD16(ES,BX);  /* 00c6 mov si, word ptr es:[bx] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00c9 mov ax, word ptr es:[bx + 2] */
  WR16(ES,BX,AX);  /* 00cd mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),SI);  /* 00d0 mov word ptr es:[bx + 2], si */
  SI = POP();  /* 00d4 pop si */
  BP = POP();  /* 00d5 pop bp */
  CYC(9); RETF();  /* 00d6 retf  */
}

void fn_138e_00d7(void) {
  FN_ENTER(0x138e00d7u);
  PUSH(BP);  /* 00d7 push bp */
  BP = SP;  /* 00d8 mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 00da sub sp, 8 */
  PUSH(SI);  /* 00dd push si */
  PUSH(DI);  /* 00de push di */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 00df mov word ptr [bp - 2], 0 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00e4 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00e7 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 00eb mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 00ee mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 00f1 mov word ptr [bp - 8], ax */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xe)), 0x0);  /* 00f4 cmp word ptr [bp + 0xe], 0 */
  CYC(13); if (!ZF) { goto L_00fd; }  /* 00f8 jne 0xfd */
  CYC(1); goto L_019e;  /* 00fa jmp 0x19e */
 L_00fd:
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00fd les bx, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 0100 inc word ptr [bp - 8] */
  AL = RD8(ES,BX);  /* 0103 mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x4),AL);  /* 0106 mov byte ptr [bp - 4], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0109 inc word ptr [bp - 2] */
  AH = 0;  /* 010c xor ah, ah */
  CL = RD8(SS,(uint16_t)(BP - 0x4));  /* 010e mov cl, byte ptr [bp - 4] */
  /* 0111 test cl, 0x80  -- folded into the jump below */
  CYC(9); if ((CL & 0x80) == 0) { goto L_0158; }  /* 0114 je 0x158 */
  DI = AX;  /* 0116 mov di, ax */
  DI = (uint16_t)~DI;  /* 0118 not di */
  DI = (uint16_t)(DI & 0xff);  /* 011a and di, 0xff */
  DI = (uint16_t)(DI + 0x2);  /* 011e add di, 2 */
  { uint16_t a_ = (uint16_t)(BP + 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0121 les bx, ptr [bp + 0x10] */
  CX = ES;  /* 0124 mov cx, es */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0126 les si, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 0129 inc word ptr [bp - 8] */
  AL = RD8(ES,SI);  /* 012c mov al, byte ptr es:[si] */
  AH = 0;  /* 012f xor ah, ah */
  ES = CX;  /* 0131 mov es, cx */
  BX = (uint16_t)(BX + AX);  /* 0133 add bx, ax */
  AL = RD8(ES,BX);  /* 0135 mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x4),AL);  /* 0138 mov byte ptr [bp - 4], al */
  PUSH(DI);  /* 013b push di */
  AH = op_xor8(AH, AH);  /* 013c xor ah, ah */
  PUSH(AX);  /* 013e push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 013f push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0142 push word ptr [bp + 0xa] */
  CYC(20); CALLF(fn_1050_0004, 0x014a, SEG(0x138e));  /* 0145 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 014a add sp, 8 */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + DI));  /* 014d add word ptr [bp + 0xa], di */
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) - DI));  /* 0150 sub word ptr [bp + 0xe], di */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0153 inc word ptr [bp - 2] */
  CYC(5); goto L_016d;  /* 0156 jmp 0x16d */
 L_0158:
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0158 mov al, byte ptr [bp - 4] */
  AH = 0;  /* 015b xor ah, ah */
  DI = AX;  /* 015d mov di, ax */
  DI = (uint16_t)(DI + 1);  /* 015f inc di */
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) - DI));  /* 0160 sub word ptr [bp + 0xe], di */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + DI));  /* 0163 add word ptr [bp - 2], di */
  AX = DI;  /* 0166 mov ax, di */
  DI = (uint16_t)(DI - 1);  /* 0168 dec di */
  AX = op_or16(AX, AX);  /* 0169 or ax, ax */
  CYC(10); if (!ZF) { goto L_0175; }  /* 016b jne 0x175 */
 L_016d:
  op_sub16(RD16(SS,(uint16_t)(BP + 0xe)), 0x0);  /* 016d cmp word ptr [bp + 0xe], 0 */
  CYC(2); if (ZF) { goto L_019e; }  /* 0171 je 0x19e */
  CYC(1); POLL(); goto L_00fd;  /* 0173 jmp 0xfd */
 L_0175:
  { uint16_t a_ = (uint16_t)(BP + 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0175 les bx, ptr [bp + 0x10] */
  CX = ES;  /* 0178 mov cx, es */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 017a les si, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 017d inc word ptr [bp - 8] */
  AL = RD8(ES,SI);  /* 0180 mov al, byte ptr es:[si] */
  AH = 0;  /* 0183 xor ah, ah */
  ES = CX;  /* 0185 mov es, cx */
  BX = (uint16_t)(BX + AX);  /* 0187 add bx, ax */
  AL = RD8(ES,BX);  /* 0189 mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 018c les bx, ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + 1));  /* 018f inc word ptr [bp + 0xa] */
  WR8(ES,BX,AL);  /* 0192 mov byte ptr es:[bx], al */
  AX = DI;  /* 0195 mov ax, di */
  DI = (uint16_t)(DI - 1);  /* 0197 dec di */
  AX = op_or16(AX, AX);  /* 0198 or ax, ax */
  CYC(16); if (ZF) { POLL(); goto L_016d; }  /* 019a je 0x16d */
  CYC(1); POLL(); goto L_0175;  /* 019c jmp 0x175 */
 L_019e:
  DI = POP();  /* 019e pop di */
  SI = POP();  /* 019f pop si */
  SP = BP;  /* 01a0 mov sp, bp */
  BP = POP();  /* 01a2 pop bp */
  CYC(5); RETF();  /* 01a3 retf  */
}

void fn_138e_01a4(void) {
  FN_ENTER(0x138e01a4u);
  PUSH(BP);  /* 01a4 push bp */
  BP = SP;  /* 01a5 mov bp, sp */
  SP = (uint16_t)(SP - 0xa);  /* 01a7 sub sp, 0xa */
  PUSH(SI);  /* 01aa push si */
  PUSH(DI);  /* 01ab push di */
  DI = RD16(SS,(uint16_t)(BP + 0xe));  /* 01ac mov di, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 01af mov word ptr [bp - 2], 0 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01b4 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 01b7 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 01bb mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 01be mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 01c1 mov word ptr [bp - 0xa], ax */
  DI = op_or16(DI, DI);  /* 01c4 or di, di */
  CYC(14); if (!ZF) { goto L_01cb; }  /* 01c6 jne 0x1cb */
  CYC(1); goto L_02b0;  /* 01c8 jmp 0x2b0 */
 L_01cb:
  AL = 0xf0;  /* 01cb mov al, 0xf0 */
  WR8(SS,(uint16_t)(BP - 0x5),AL);  /* 01cd mov byte ptr [bp - 5], al */
  { uint16_t a_ = (uint16_t)(BP - 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01d0 les bx, ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 1));  /* 01d3 inc word ptr [bp - 0xa] */
  CL = RD8(ES,BX);  /* 01d6 mov cl, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x6),CL);  /* 01d9 mov byte ptr [bp - 6], cl */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 01dc inc word ptr [bp - 2] */
  CH = 0;  /* 01df xor ch, ch */
  DL = RD8(SS,(uint16_t)(BP - 0x6));  /* 01e1 mov dl, byte ptr [bp - 6] */
  /* 01e4 test dl, 0x80  -- folded into the jump below */
  CYC(11); if ((DL & 0x80) == 0) { goto L_0232; }  /* 01e7 je 0x232 */
  SI = CX;  /* 01e9 mov si, cx */
  SI = (uint16_t)~SI;  /* 01eb not si */
  SI = (uint16_t)(SI & 0xff);  /* 01ed and si, 0xff */
  SI = (uint16_t)(SI + 0x2);  /* 01f1 add si, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01f4 les bx, ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 1));  /* 01f7 inc word ptr [bp - 0xa] */
  DL = RD8(ES,BX);  /* 01fa mov dl, byte ptr es:[bx] */
  DX = op_and16(DX, 0xf0);  /* 01fd and dx, 0xf0 */
  CX = 0x4;  /* 0201 mov cx, 4 */
  DX = op_sar16(DX, CL);  /* 0204 sar dx, cl */
  WR8(SS,(uint16_t)(BP - 0x4),DL);  /* 0206 mov byte ptr [bp - 4], dl */
  { uint16_t a_ = (uint16_t)(BP + 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0209 les bx, ptr [bp + 0x10] */
  DH = 0;  /* 020c xor dh, dh */
  BX = (uint16_t)(BX + DX);  /* 020e add bx, dx */
  CL = RD8(ES,BX);  /* 0210 mov cl, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x6),CL);  /* 0213 mov byte ptr [bp - 6], cl */
  PUSH(SI);  /* 0216 push si */
  CH = op_xor8(CH, CH);  /* 0217 xor ch, ch */
  PUSH(CX);  /* 0219 push cx */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 021a push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 021d push word ptr [bp + 0xa] */
  CYC(22); CALLF(fn_1050_0004, 0x0225, SEG(0x138e));  /* 0220 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0225 add sp, 8 */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + SI));  /* 0228 add word ptr [bp + 0xa], si */
  DI = (uint16_t)(DI - SI);  /* 022b sub di, si */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 022d inc word ptr [bp - 2] */
  CYC(5); goto L_02a9;  /* 0230 jmp 0x2a9 */
 L_0232:
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 0232 mov cl, byte ptr [bp - 6] */
  CH = 0;  /* 0235 xor ch, ch */
  SI = CX;  /* 0237 mov si, cx */
  SI = (uint16_t)(SI + 1);  /* 0239 inc si */
  DI = (uint16_t)(DI - SI);  /* 023a sub di, si */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + SI));  /* 023c add word ptr [bp - 2], si */
  CX = SI;  /* 023f mov cx, si */
  SI = (uint16_t)(SI - 1);  /* 0241 dec si */
  CX = op_or16(CX, CX);  /* 0242 or cx, cx */
  CYC(10); if (ZF) { goto L_02a0; }  /* 0244 je 0x2a0 */
 L_0246:
  CL = RD8(SS,(uint16_t)(BP - 0x5));  /* 0246 mov cl, byte ptr [bp - 5] */
  /* 0249 cmp cl, 0xf0  -- folded into the jump below */
  CYC(3); if (CL != 0xf0) { goto L_0264; }  /* 024c jne 0x264 */
  { uint16_t a_ = (uint16_t)(BP - 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 024e les bx, ptr [bp - 0xa] */
  DL = RD8(ES,BX);  /* 0251 mov dl, byte ptr es:[bx] */
  DH = 0;  /* 0254 xor dh, dh */
  CH = 0;  /* 0256 xor ch, ch */
  DX = op_and16(DX, CX);  /* 0258 and dx, cx */
  CX = 0x4;  /* 025a mov cx, 4 */
  DX = op_sar16(DX, CL);  /* 025d sar dx, cl */
  WR8(SS,(uint16_t)(BP - 0x4),DL);  /* 025f mov byte ptr [bp - 4], dl */
  CYC(9); goto L_0270;  /* 0262 jmp 0x270 */
 L_0264:
  { uint16_t a_ = (uint16_t)(BP - 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0264 les bx, ptr [bp - 0xa] */
  CL = RD8(ES,BX);  /* 0267 mov cl, byte ptr es:[bx] */
  CL = (uint8_t)(CL & RD8(SS,(uint16_t)(BP - 0x5)));  /* 026a and cl, byte ptr [bp - 5] */
  WR8(SS,(uint16_t)(BP - 0x4),CL);  /* 026d mov byte ptr [bp - 4], cl */
  CYC(4);
 L_0270:
  { uint16_t a_ = (uint16_t)(BP + 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0270 les bx, ptr [bp + 0x10] */
  CL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0273 mov cl, byte ptr [bp - 4] */
  CH = 0;  /* 0276 xor ch, ch */
  BX = (uint16_t)(BX + CX);  /* 0278 add bx, cx */
  CL = RD8(ES,BX);  /* 027a mov cl, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 027d les bx, ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + 1));  /* 0280 inc word ptr [bp + 0xa] */
  WR8(ES,BX,CL);  /* 0283 mov byte ptr es:[bx], cl */
  /* 0286 cmp byte ptr [bp - 5], 0xf0  -- folded into the jump below */
  CYC(10); if (RD8(SS,(uint16_t)(BP - 0x5)) != 0xf0) { goto L_0292; }  /* 028a jne 0x292 */
  WR8(SS,(uint16_t)(BP - 0x5),0xf);  /* 028c mov byte ptr [bp - 5], 0xf */
  CYC(2); goto L_0299;  /* 0290 jmp 0x299 */
 L_0292:
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 1));  /* 0292 inc word ptr [bp - 0xa] */
  WR8(SS,(uint16_t)(BP - 0x5),0xf0);  /* 0295 mov byte ptr [bp - 5], 0xf0 */
  CYC(2);
 L_0299:
  CX = SI;  /* 0299 mov cx, si */
  SI = (uint16_t)(SI - 1);  /* 029b dec si */
  CX = op_or16(CX, CX);  /* 029c or cx, cx */
  CYC(4); if (!ZF) { POLL(); goto L_0246; }  /* 029e jne 0x246 */
 L_02a0:
  /* 02a0 cmp byte ptr [bp - 5], 0xf  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x5)) != 0xf) { goto L_02a9; }  /* 02a4 jne 0x2a9 */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 1));  /* 02a6 inc word ptr [bp - 0xa] */
  CYC(1);
 L_02a9:
  DI = op_or16(DI, DI);  /* 02a9 or di, di */
  CYC(2); if (ZF) { goto L_02b0; }  /* 02ab je 0x2b0 */
  CYC(1); POLL(); goto L_01cb;  /* 02ad jmp 0x1cb */
 L_02b0:
  DI = POP();  /* 02b0 pop di */
  SI = POP();  /* 02b1 pop si */
  SP = BP;  /* 02b2 mov sp, bp */
  BP = POP();  /* 02b4 pop bp */
  CYC(5); RETF();  /* 02b5 retf  */
}

void fn_138e_02b6(void) {
  FN_ENTER(0x138e02b6u);
  PUSH(BP);  /* 02b6 push bp */
  BP = SP;  /* 02b7 mov bp, sp */
  SP = (uint16_t)(SP - 0xc);  /* 02b9 sub sp, 0xc */
  PUSH(SI);  /* 02bc push si */
  PUSH(DI);  /* 02bd push di */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 02be mov word ptr [bp - 2], 0 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02c3 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 02c6 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 02ca mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 02cd mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 02d0 mov word ptr [bp - 0xc], ax */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xe)), 0x0);  /* 02d3 cmp word ptr [bp + 0xe], 0 */
  CYC(13); if (!ZF) { goto L_02dc; }  /* 02d7 jne 0x2dc */
  CYC(1); goto L_03f5;  /* 02d9 jmp 0x3f5 */
 L_02dc:
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02dc les bx, ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 02df inc word ptr [bp - 0xc] */
  AL = RD8(ES,BX);  /* 02e2 mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x8),AL);  /* 02e5 mov byte ptr [bp - 8], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 02e8 inc word ptr [bp - 2] */
  AH = 0;  /* 02eb xor ah, ah */
  CL = RD8(SS,(uint16_t)(BP - 0x8));  /* 02ed mov cl, byte ptr [bp - 8] */
  /* 02f0 test cl, 0x80  -- folded into the jump below */
  CYC(9); if ((CL & 0x80) == 0) { goto L_036d; }  /* 02f3 je 0x36d */
  DI = AX;  /* 02f5 mov di, ax */
  DI = (uint16_t)~DI;  /* 02f7 not di */
  DI = (uint16_t)(DI & 0xff);  /* 02f9 and di, 0xff */
  DI = (uint16_t)(DI + 0x2);  /* 02fd add di, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0300 les bx, ptr [bp - 0xc] */
  DL = RD8(ES,BX);  /* 0303 mov dl, byte ptr es:[bx] */
  DX = op_and16(DX, 0xf0);  /* 0306 and dx, 0xf0 */
  CX = 0x4;  /* 030a mov cx, 4 */
  DX = op_sar16(DX, CL);  /* 030d sar dx, cl */
  WR8(SS,(uint16_t)(BP - 0x4),DL);  /* 030f mov byte ptr [bp - 4], dl */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0312 les bx, ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0315 inc word ptr [bp - 0xc] */
  CL = RD8(ES,BX);  /* 0318 mov cl, byte ptr es:[bx] */
  CL = (uint8_t)(CL & 0xf);  /* 031b and cl, 0xf */
  WR8(SS,(uint16_t)(BP - 0x5),CL);  /* 031e mov byte ptr [bp - 5], cl */
  { uint16_t a_ = (uint16_t)(BP + 0x16); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0321 les bx, ptr [bp + 0x16] */
  DH = 0;  /* 0324 xor dh, dh */
  BX = (uint16_t)(BX + DX);  /* 0326 add bx, dx */
  DL = RD8(ES,BX);  /* 0328 mov dl, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x8),DL);  /* 032b mov byte ptr [bp - 8], dl */
  { uint16_t a_ = (uint16_t)(BP + 0x16); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 032e les bx, ptr [bp + 0x16] */
  CH = 0;  /* 0331 xor ch, ch */
  BX = (uint16_t)(BX + CX);  /* 0333 add bx, cx */
  CL = RD8(ES,BX);  /* 0335 mov cl, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x6),CL);  /* 0338 mov byte ptr [bp - 6], cl */
  SI = 0;  /* 033b xor si, si */
  DI = op_or16(DI, DI);  /* 033d or di, di */
  CYC(28); if (ZF) { goto L_035e; }  /* 033f je 0x35e */
 L_0341:
  CL = RD8(SS,(uint16_t)(BP - 0x8));  /* 0341 mov cl, byte ptr [bp - 8] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0344 les bx, ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + 1));  /* 0347 inc word ptr [bp + 0xa] */
  WR8(ES,BX,CL);  /* 034a mov byte ptr es:[bx], cl */
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 034d mov cl, byte ptr [bp - 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0350 les bx, ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + 1));  /* 0353 inc word ptr [bp + 0xa] */
  WR8(ES,BX,CL);  /* 0356 mov byte ptr es:[bx], cl */
  SI = (uint16_t)(SI + 1);  /* 0359 inc si */
  /* 035a cmp si, di  -- folded into the jump below */
  CYC(11); if (SI < DI) { POLL(); goto L_0341; }  /* 035c jb 0x341 */
 L_035e:
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 035e mov ax, word ptr [bp + 0x10] */
  op_mul16(DI, 0x138e0361u);  /* 0361 mul di */
  DI = AX;  /* 0363 mov di, ax */
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) - DI));  /* 0365 sub word ptr [bp + 0xe], di */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0368 inc word ptr [bp - 2] */
  CYC(6); goto L_0387;  /* 036b jmp 0x387 */
 L_036d:
  AL = RD8(SS,(uint16_t)(BP - 0x8));  /* 036d mov al, byte ptr [bp - 8] */
  AH = 0;  /* 0370 xor ah, ah */
  DI = AX;  /* 0372 mov di, ax */
  DI = (uint16_t)(DI + 1);  /* 0374 inc di */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + DI));  /* 0375 add word ptr [bp - 2], di */
  DI = (uint16_t)(DI << 1);  /* 0378 shl di, 1 */
  AX = DI;  /* 037a mov ax, di */
  DI = (uint16_t)(DI - 1);  /* 037c dec di */
  AX = op_or16(AX, AX);  /* 037d or ax, ax */
  CYC(10); if (ZF) { goto L_0387; }  /* 037f je 0x387 */
  /* 0381 cmp word ptr [bp + 0xe], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP + 0xe)) != 0x0) { goto L_0390; }  /* 0385 jne 0x390 */
 L_0387:
  op_sub16(RD16(SS,(uint16_t)(BP + 0xe)), 0x0);  /* 0387 cmp word ptr [bp + 0xe], 0 */
  CYC(2); if (ZF) { goto L_03f5; }  /* 038b je 0x3f5 */
  CYC(1); POLL(); goto L_02dc;  /* 038d jmp 0x2dc */
 L_0390:
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) - 1));  /* 0390 dec word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0393 les bx, ptr [bp - 0xc] */
  AL = RD8(ES,BX);  /* 0396 mov al, byte ptr es:[bx] */
  AX = op_and16(AX, 0xf0);  /* 0399 and ax, 0xf0 */
  CX = 0x4;  /* 039c mov cx, 4 */
  AX = op_sar16(AX, CL);  /* 039f sar ax, cl */
  WR8(SS,(uint16_t)(BP - 0x4),AL);  /* 03a1 mov byte ptr [bp - 4], al */
  { uint16_t a_ = (uint16_t)(BP + 0x16); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 03a4 les si, ptr [bp + 0x16] */
  AH = 0;  /* 03a7 xor ah, ah */
  SI = (uint16_t)(SI + AX);  /* 03a9 add si, ax */
  AL = RD8(ES,SI);  /* 03ab mov al, byte ptr es:[si] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 03ae les si, ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + 1));  /* 03b1 inc word ptr [bp + 0xa] */
  WR8(ES,SI,AL);  /* 03b4 mov byte ptr es:[si], al */
  DI = op_or16(DI, DI);  /* 03b7 or di, di */
  CYC(16); if (ZF) { goto L_03e3; }  /* 03b9 je 0x3e3 */
  /* 03bb cmp word ptr [bp + 0xe], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP + 0xe)) == 0x0) { goto L_03e3; }  /* 03bf je 0x3e3 */
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) - 1));  /* 03c1 dec word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 03c4 les si, ptr [bp - 0xc] */
  AL = RD8(ES,SI);  /* 03c7 mov al, byte ptr es:[si] */
  AL = (uint8_t)(AL & 0xf);  /* 03ca and al, 0xf */
  WR8(SS,(uint16_t)(BP - 0x4),AL);  /* 03cc mov byte ptr [bp - 4], al */
  { uint16_t a_ = (uint16_t)(BP + 0x16); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03cf les bx, ptr [bp + 0x16] */
  AH = 0;  /* 03d2 xor ah, ah */
  BX = (uint16_t)(BX + AX);  /* 03d4 add bx, ax */
  AL = RD8(ES,BX);  /* 03d6 mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03d9 les bx, ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + 1));  /* 03dc inc word ptr [bp + 0xa] */
  WR8(ES,BX,AL);  /* 03df mov byte ptr es:[bx], al */
  DI = (uint16_t)(DI - 1);  /* 03e2 dec di */
  CYC(13);
 L_03e3:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 03e3 inc word ptr [bp - 0xc] */
  AX = DI;  /* 03e6 mov ax, di */
  DI = (uint16_t)(DI - 1);  /* 03e8 dec di */
  AX = op_or16(AX, AX);  /* 03e9 or ax, ax */
  CYC(5); if (ZF) { POLL(); goto L_0387; }  /* 03eb je 0x387 */
  /* 03ed cmp word ptr [bp + 0xe], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP + 0xe)) == 0x0) { POLL(); goto L_0387; }  /* 03f1 je 0x387 */
  CYC(1); POLL(); goto L_0390;  /* 03f3 jmp 0x390 */
 L_03f5:
  DI = POP();  /* 03f5 pop di */
  SI = POP();  /* 03f6 pop si */
  SP = BP;  /* 03f7 mov sp, bp */
  BP = POP();  /* 03f9 pop bp */
  CYC(5); RETF();  /* 03fa retf  */
}

void fn_138e_03fb(void) {
  FN_ENTER(0x138e03fbu);
  PUSH(BP);  /* 03fb push bp */
  BP = SP;  /* 03fc mov bp, sp */
  SP = (uint16_t)(SP - 0x10);  /* 03fe sub sp, 0x10 */
  PUSH(SI);  /* 0401 push si */
  PUSH(DI);  /* 0402 push di */
  WR16(SS,(uint16_t)(BP - 0xa),0x0);  /* 0403 mov word ptr [bp - 0xa], 0 */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 0408 mov word ptr [bp - 4], 0 */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 040d mov word ptr [bp - 2], 0 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0412 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0415 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0419 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 041c mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 041f mov word ptr [bp - 0x10], ax */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xe)), 0x0);  /* 0422 cmp word ptr [bp + 0xe], 0 */
  CYC(15); if (!ZF) { goto L_042b; }  /* 0426 jne 0x42b */
  CYC(1); goto L_055c;  /* 0428 jmp 0x55c */
 L_042b:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 042b les bx, ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 1));  /* 042e inc word ptr [bp - 0x10] */
  AL = RD8(ES,BX);  /* 0431 mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0xc),AL);  /* 0434 mov byte ptr [bp - 0xc], al */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 1));  /* 0437 inc word ptr [bp - 0xa] */
  AH = 0;  /* 043a xor ah, ah */
  CL = RD8(SS,(uint16_t)(BP - 0xc));  /* 043c mov cl, byte ptr [bp - 0xc] */
  /* 043f test cl, 0x80  -- folded into the jump below */
  CYC(9); if ((CL & 0x80) != 0) { goto L_0447; }  /* 0442 jne 0x447 */
  CYC(1); goto L_04cb;  /* 0444 jmp 0x4cb */
 L_0447:
  AX = (uint16_t)~AX;  /* 0447 not ax */
  AH = 0;  /* 0449 xor ah, ah */
  AX = (uint16_t)(AX + 0x2);  /* 044b add ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 044e mov word ptr [bp - 6], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0451 les bx, ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 1));  /* 0454 inc word ptr [bp - 0x10] */
  AL = RD8(ES,BX);  /* 0457 mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0xc),AL);  /* 045a mov byte ptr [bp - 0xc], al */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 045d mov ax, word ptr [bp + 0x10] */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x6)), 0x138e0460u);  /* 0460 mul word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0463 mov word ptr [bp - 6], ax */
  DX = op_xor16(DX, DX);  /* 0466 xor dx, dx */
  CX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0468 mov cx, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 046b mov bx, word ptr [bp + 0x12] */
  CYC(15); CALLF(fn_1041_0006, 0x0473, SEG(0x138e));  /* 046e lcall 0x1041, 6 */
  WR16(SS,(uint16_t)(BP - 0x4),op_add16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 0473 add word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_adc16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 0476 adc word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0479 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 047c mov ax, word ptr [bp - 4] */
  BX = 0x86a0;  /* 047f mov bx, 0x86a0 */
  CX = 0x1;  /* 0482 mov cx, 1 */
  CYC(7); CALLF(fn_1041_00a8, 0x048a, SEG(0x138e));  /* 0485 lcall 0x1041, 0xa8 */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 048a mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + AX));  /* 048d add word ptr [bp - 6], ax */
  DX = op_xor16(DX, DX);  /* 0490 xor dx, dx */
  BX = 0x86a0;  /* 0492 mov bx, 0x86a0 */
  CX = 0x1;  /* 0495 mov cx, 1 */
  CYC(6); CALLF(fn_1041_0006, 0x049d, SEG(0x138e));  /* 0498 lcall 0x1041, 6 */
  WR16(SS,(uint16_t)(BP - 0x4),op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 049d sub word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_sbb16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 04a0 sbb word ptr [bp - 2], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 04a3 push word ptr [bp - 6] */
  AL = RD8(SS,(uint16_t)(BP - 0xc));  /* 04a6 mov al, byte ptr [bp - 0xc] */
  AH = op_xor8(AH, AH);  /* 04a9 xor ah, ah */
  PUSH(AX);  /* 04ab push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 04ac push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 04af push word ptr [bp + 0xa] */
  CYC(9); CALLF(fn_1050_0004, 0x04b7, SEG(0x138e));  /* 04b2 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 04b7 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 04ba mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + AX));  /* 04bd add word ptr [bp + 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 04c0 mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) - AX));  /* 04c3 sub word ptr [bp + 0xe], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 1));  /* 04c6 inc word ptr [bp - 0xa] */
  CYC(7); goto L_04e1;  /* 04c9 jmp 0x4e1 */
 L_04cb:
  AL = RD8(SS,(uint16_t)(BP - 0xc));  /* 04cb mov al, byte ptr [bp - 0xc] */
  AH = 0;  /* 04ce xor ah, ah */
  AX = (uint16_t)(AX + 1);  /* 04d0 inc ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 04d1 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + AX));  /* 04d4 add word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 04d7 mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) - 1));  /* 04da dec word ptr [bp - 6] */
  AX = op_or16(AX, AX);  /* 04dd or ax, ax */
  CYC(9); if (!ZF) { goto L_04ea; }  /* 04df jne 0x4ea */
 L_04e1:
  op_sub16(RD16(SS,(uint16_t)(BP + 0xe)), 0x0);  /* 04e1 cmp word ptr [bp + 0xe], 0 */
  CYC(2); if (ZF) { goto L_055c; }  /* 04e5 je 0x55c */
  CYC(1); POLL(); goto L_042b;  /* 04e7 jmp 0x42b */
 L_04ea:
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 04ea mov word ptr [bp - 8], 0 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 04ef mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 04f2 inc word ptr [bp - 8] */
  /* 04f5 cmp ax, word ptr [bp + 0x10]  -- folded into the jump below */
  CYC(5); if (AX >= RD16(SS,(uint16_t)(BP + 0x10))) { goto L_054d; }  /* 04f8 jae 0x54d */
 L_04fa:
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) - 1));  /* 04fa dec word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 04fd les bx, ptr [bp - 0x10] */
  AL = RD8(ES,BX);  /* 0500 mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0503 les si, ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + 1));  /* 0506 inc word ptr [bp + 0xa] */
  WR8(ES,SI,AL);  /* 0509 mov byte ptr es:[si], al */
  DX = RD16(SS,(uint16_t)(BP + 0x14));  /* 050c mov dx, word ptr [bp + 0x14] */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 050f mov ax, word ptr [bp + 0x12] */
  WR16(SS,(uint16_t)(BP - 0x4),op_add16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 0512 add word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_adc16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 0515 adc word ptr [bp - 2], dx */
  AX = 0x86a0;  /* 0518 mov ax, 0x86a0 */
  DX = 0x1;  /* 051b mov dx, 1 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), DX);  /* 051e cmp word ptr [bp - 2], dx */
  CYC(14); if ((SF!=OF)) { goto L_0542; }  /* 0521 jl 0x542 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_052a; }  /* 0523 jg 0x52a */
  /* 0525 cmp word ptr [bp - 4], ax  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x4)) < AX) { goto L_0542; }  /* 0528 jb 0x542 */
 L_052a:
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) - 1));  /* 052a dec word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 052d les si, ptr [bp - 0x10] */
  CL = RD8(ES,SI);  /* 0530 mov cl, byte ptr es:[si] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0533 les bx, ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + 1));  /* 0536 inc word ptr [bp + 0xa] */
  WR8(ES,BX,CL);  /* 0539 mov byte ptr es:[bx], cl */
  WR16(SS,(uint16_t)(BP - 0x4),op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 053c sub word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_sbb16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 053f sbb word ptr [bp - 2], dx */
  CYC(8);
 L_0542:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0542 mov ax, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 0545 inc word ptr [bp - 8] */
  /* 0548 cmp ax, word ptr [bp + 0x10]  -- folded into the jump below */
  CYC(4); if (AX < RD16(SS,(uint16_t)(BP + 0x10))) { POLL(); goto L_04fa; }  /* 054b jb 0x4fa */
 L_054d:
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 1));  /* 054d inc word ptr [bp - 0x10] */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0550 mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) - 1));  /* 0553 dec word ptr [bp - 6] */
  AX = op_or16(AX, AX);  /* 0556 or ax, ax */
  CYC(5); if (ZF) { POLL(); goto L_04e1; }  /* 0558 je 0x4e1 */
  CYC(1); POLL(); goto L_04ea;  /* 055a jmp 0x4ea */
 L_055c:
  DI = POP();  /* 055c pop di */
  SI = POP();  /* 055d pop si */
  SP = BP;  /* 055e mov sp, bp */
  BP = POP();  /* 0560 pop bp */
  CYC(5); RETF();  /* 0561 retf  */
}

void fn_138e_0562(void) {
  FN_ENTER(0x138e0562u);
  PUSH(BP);  /* 0562 push bp */
  BP = SP;  /* 0563 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0565 mov ax, word ptr [bp + 0xc] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0568 les bx, ptr [bp + 6] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + AX));  /* 056b add word ptr es:[bx], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 056e mov cx, word ptr [bp + 0xa] */
  WR16(ES,(uint16_t)(BX + 0x2),(uint16_t)(RD16(ES,(uint16_t)(BX + 0x2)) + CX));  /* 0571 add word ptr es:[bx + 2], cx */
  WR16(ES,(uint16_t)(BX + 0x4),(uint16_t)(RD16(ES,(uint16_t)(BX + 0x4)) + AX));  /* 0575 add word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),op_add16(RD16(ES,(uint16_t)(BX + 0x6)), CX));  /* 0579 add word ptr es:[bx + 6], cx */
  BP = POP();  /* 057d pop bp */
  CYC(11); RETF();  /* 057e retf  */
}

void fn_138e_057f(void) {
  FN_ENTER(0x138e057fu);
  PUSH(BP);  /* 057f push bp */
  BP = SP;  /* 0580 mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 0582 sub sp, 8 */
  PUSH(SI);  /* 0585 push si */
  PUSH(DI);  /* 0586 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0587 les bx, ptr [bp + 6] */
  AX = RD16(ES,BX);  /* 058a mov ax, word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 058d les si, ptr [bp + 0xa] */
  CX = RD16(ES,SI);  /* 0590 mov cx, word ptr es:[si] */
  /* 0593 cmp ax, cx  -- folded into the jump below */
  CYC(11); if (AX >= CX) { goto L_0599; }  /* 0595 jae 0x599 */
  CYC(1); goto L_059b;  /* 0597 jmp 0x59b */
 L_0599:
  AX = CX;  /* 0599 mov ax, cx */
  CYC(1);
 L_059b:
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 059b mov word ptr [bp - 8], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 059e les di, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(DI + 0x2));  /* 05a1 mov ax, word ptr es:[di + 2] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05a5 les bx, ptr [bp + 0xa] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 05a8 mov cx, word ptr es:[bx + 2] */
  /* 05ac cmp ax, cx  -- folded into the jump below */
  CYC(7); if (AX >= CX) { goto L_05b2; }  /* 05ae jae 0x5b2 */
  CYC(1); goto L_05b4;  /* 05b0 jmp 0x5b4 */
 L_05b2:
  AX = CX;  /* 05b2 mov ax, cx */
  CYC(1);
 L_05b4:
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 05b4 mov word ptr [bp - 6], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05b7 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 05ba mov ax, word ptr es:[bx + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05be les bx, ptr [bp + 0xa] */
  CX = RD16(ES,(uint16_t)(BX + 0x6));  /* 05c1 mov cx, word ptr es:[bx + 6] */
  /* 05c5 cmp ax, cx  -- folded into the jump below */
  CYC(7); if (AX <= CX) { goto L_05cb; }  /* 05c7 jbe 0x5cb */
  CYC(1); goto L_05cd;  /* 05c9 jmp 0x5cd */
 L_05cb:
  AX = CX;  /* 05cb mov ax, cx */
  CYC(1);
 L_05cd:
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 05cd mov word ptr [bp - 2], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05d0 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 05d3 mov ax, word ptr es:[bx + 4] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05d7 les bx, ptr [bp + 0xa] */
  CX = RD16(ES,(uint16_t)(BX + 0x4));  /* 05da mov cx, word ptr es:[bx + 4] */
  op_sub16(AX, CX);  /* 05de cmp ax, cx */
  CYC(7); if ((CF||ZF)) { goto L_05e4; }  /* 05e0 jbe 0x5e4 */
  CYC(1); goto L_05e6;  /* 05e2 jmp 0x5e6 */
 L_05e4:
  AX = CX;  /* 05e4 mov ax, cx */
  CYC(1);
 L_05e6:
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 05e6 mov word ptr [bp - 4], ax */
  CX = SS;  /* 05e9 mov cx, ss */
  SI = (uint16_t)(BP - 0x8);  /* 05eb lea si, [bp - 8] */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 05ee les di, ptr [bp + 0xe] */
  PUSH(DS);  /* 05f1 push ds */
  DS = CX;  /* 05f2 mov ds, cx */
  CYC(7); str_movs16(0, DS);  /* 05f4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 05f5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 05f6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 05f7 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 05f8 pop ds */
  DI = POP();  /* 05f9 pop di */
  SI = POP();  /* 05fa pop si */
  SP = BP;  /* 05fb mov sp, bp */
  BP = POP();  /* 05fd pop bp */
  CYC(6); RETF();  /* 05fe retf  */
}

void fn_138e_05ff(void) {
  FN_ENTER(0x138e05ffu);
  PUSH(BP);  /* 05ff push bp */
  BP = SP;  /* 0600 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0602 mov ax, word ptr [bp + 0xc] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0605 les bx, ptr [bp + 6] */
  WR16(ES,BX,AX);  /* 0608 mov word ptr es:[bx], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 060b mov ax, word ptr [bp + 0xa] */
  WR16(ES,(uint16_t)(BX + 0x2),AX);  /* 060e mov word ptr es:[bx + 2], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0612 mov ax, word ptr [bp + 0xe] */
  WR16(ES,(uint16_t)(BX + 0x6),AX);  /* 0615 mov word ptr es:[bx + 6], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0619 mov ax, word ptr [bp + 0x10] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 061c mov word ptr es:[bx + 4], ax */
  BP = POP();  /* 0620 pop bp */
  CYC(13); RETF();  /* 0621 retf  */
}

void fn_138e_0622(void) {
  FN_ENTER(0x138e0622u);
  PUSH(BP);  /* 0622 push bp */
  BP = SP;  /* 0623 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 0625 sub sp, 4 */
  CYC(4); CALLF(fn_06c6_0822, 0x062d, SEG(0x138e));  /* 0628 lcall 0x6c6, 0x822 */
  DX = RD16(DS,0x198c);  /* 062d mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0631 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0634 add ax, word ptr [bp + 6] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 0637 adc dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 063a mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 063d mov word ptr [bp - 4], ax */
  op_sub16(DX, RD16(DS,0x198c));  /* 0640 cmp dx, word ptr [0x198c] */
  CYC(8); if ((SF!=OF)) { goto L_0666; }  /* 0644 jl 0x666 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_064e; }  /* 0646 jg 0x64e */
  op_sub16(AX, RD16(DS,0x198a));  /* 0648 cmp ax, word ptr [0x198a] */
  CYC(2); if ((CF||ZF)) { goto L_0666; }  /* 064c jbe 0x666 */
 L_064e:
  CYC(1); CALLF(fn_138e_0be7, 0x0653, SEG(0x138e));  /* 064e lcall 0x138e, 0xbe7 */
  DX = RD16(DS,0x198c);  /* 0653 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0657 mov ax, word ptr [0x198a] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 065a cmp dx, word ptr [bp - 2] */
  CYC(4); if ((SF!=OF)) { POLL(); goto L_064e; }  /* 065d jl 0x64e */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0666; }  /* 065f jg 0x666 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 0661 cmp ax, word ptr [bp - 4] */
  CYC(2); if (CF) { POLL(); goto L_064e; }  /* 0664 jb 0x64e */
 L_0666:
  SP = BP;  /* 0666 mov sp, bp */
  BP = POP();  /* 0668 pop bp */
  CYC(3); RETF();  /* 0669 retf  */
}

void fn_138e_066a(void) {
  FN_ENTER(0x138e066au);
  PUSH(BP);  /* 066a push bp */
  BP = SP;  /* 066b mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 066d sub sp, 4 */
  CYC(4); CALLF(fn_06c6_0822, 0x0675, SEG(0x138e));  /* 0670 lcall 0x6c6, 0x822 */
  DX = RD16(DS,0x198c);  /* 0675 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0679 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 067c add ax, word ptr [bp + 6] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 067f adc dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0682 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0685 mov word ptr [bp - 4], ax */
  op_sub16(DX, RD16(DS,0x198c));  /* 0688 cmp dx, word ptr [0x198c] */
  CYC(8); if ((SF!=OF)) { goto L_06ae; }  /* 068c jl 0x6ae */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0696; }  /* 068e jg 0x696 */
  op_sub16(AX, RD16(DS,0x198a));  /* 0690 cmp ax, word ptr [0x198a] */
  CYC(2); if ((CF||ZF)) { goto L_06ae; }  /* 0694 jbe 0x6ae */
 L_0696:
  CYC(1); CALLF(fn_138e_0be7, 0x069b, SEG(0x138e));  /* 0696 lcall 0x138e, 0xbe7 */
  DX = RD16(DS,0x198c);  /* 069b mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 069f mov ax, word ptr [0x198a] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 06a2 cmp dx, word ptr [bp - 2] */
  CYC(4); if ((SF!=OF)) { POLL(); goto L_0696; }  /* 06a5 jl 0x696 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_06ae; }  /* 06a7 jg 0x6ae */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 06a9 cmp ax, word ptr [bp - 4] */
  CYC(2); if (CF) { POLL(); goto L_0696; }  /* 06ac jb 0x696 */
 L_06ae:
  SP = BP;  /* 06ae mov sp, bp */
  BP = POP();  /* 06b0 pop bp */
  CYC(3); RETF();  /* 06b1 retf  */
}

void fn_138e_06b2(void) {
  FN_ENTER(0x138e06b2u);
  PUSH(BP);  /* 06b2 push bp */
  BP = SP;  /* 06b3 mov bp, sp */
  SP = op_sub16(SP, 0x338);  /* 06b5 sub sp, 0x338 */
  PUSH(SI);  /* 06b9 push si */
  PUSH(DI);  /* 06ba push di */
  AX = 0x3e8;  /* 06bb mov ax, 0x3e8 */
  PUSH(AX);  /* 06be push ax */
  PUSH(DS);  /* 06bf push ds */
  AX = 0x1210;  /* 06c0 mov ax, 0x1210 */
  PUSH(AX);  /* 06c3 push ax */
  CYC(11); CALLF(fn_1482_006d, 0x06c9, SEG(0x138e));  /* 06c4 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 06c9 add sp, 6 */
  CX = DX;  /* 06cc mov cx, dx */
  CX = op_or16(CX, AX);  /* 06ce or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2c),DX);  /* 06d0 mov word ptr [bp - 0x2c], dx */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 06d3 mov word ptr [bp - 0x2e], ax */
  CYC(6); if (!ZF) { goto L_06f0; }  /* 06d6 jne 0x6f0 */
  PUSH(DS);  /* 06d8 push ds */
  AX = 0x1215;  /* 06d9 mov ax, 0x1215 */
  PUSH(AX);  /* 06dc push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x06e2, SEG(0x138e));  /* 06dd lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 06e2 add sp, 4 */
  AX = 0x1;  /* 06e5 mov ax, 1 */
  PUSH(AX);  /* 06e8 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x06ee, SEG(0x138e));  /* 06e9 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 06ee inc sp */
  SP = (uint16_t)(SP + 1);  /* 06ef inc sp */
  CYC(2);
 L_06f0:
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06f0 les bx, ptr [bp - 0x2e] */
  /* 06f3 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(3); if (RD8(ES,(uint16_t)(BX + 0xc0)) == 0xff) { goto L_073c; }  /* 06f9 je 0x73c */
  /* 06fb cmp byte ptr [0xb010], 0  -- folded into the jump below */
  CYC(2); if (RD8(DS,0xb010) != 0x0) { goto L_073c; }  /* 0700 jne 0x73c */
  WR8(ES,(uint16_t)(BX + 0xc1),0x3);  /* 0702 mov byte ptr es:[bx + 0xc1], 3 */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0708 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 070c mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 070f mov dx, word ptr es:[bx + 6] */
  SI = RD16(ES,(uint16_t)(BX + 0x4));  /* 0713 mov si, word ptr es:[bx + 4] */
  AX = op_sub16(AX, SI);  /* 0717 sub ax, si */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 0719 mov word ptr [bp - 0x30], ax */
  AX = 0x3;  /* 071c mov ax, 3 */
  PUSH(AX);  /* 071f push ax */
  CYC(10); CALLF(fn_14df_00cc, 0x0725, SEG(0x138e));  /* 0720 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 1);  /* 0725 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0726 inc sp */
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0727 les bx, ptr [bp - 0x2e] */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 072a mov word ptr es:[bx + 6], dx */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 072e mov word ptr es:[bx + 4], ax */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x30)));  /* 0732 add ax, word ptr [bp - 0x30] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0735 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0739 mov word ptr es:[bx], ax */
  CYC(8);
 L_073c:
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 073c les bx, ptr [bp - 0x2e] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 073f mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0743 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0747 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 074b mov word ptr es:[bx], ax */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 074e cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(7); if (ZF) { goto L_0799; }  /* 0754 je 0x799 */
  AX = 0;  /* 0756 xor ax, ax */
  WR8(ES,(uint16_t)(BX + 0xc3),AL);  /* 0758 mov byte ptr es:[bx + 0xc3], al */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 075d cmp byte ptr [0xb010], 0 */
  CYC(4); if (!ZF) { goto L_078b; }  /* 0762 jne 0x78b */
  CL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0764 mov cl, byte ptr es:[bx + 0xc1] */
  CH = 0;  /* 0769 xor ch, ch */
  PUSH(CX);  /* 076b push cx */
  AH = 0;  /* 076c xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 076e shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 0770 add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 0772 push word ptr es:[bx + 0x66] */
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0776 les bx, ptr [bp - 0x2e] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0779 mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 077e xor ah, ah */
  PUSH(AX);  /* 0780 push ax */
  CYC(12); CALLF(dos_14df_008b, 0x0786, SEG(0x138e));  /* 0781 lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 0786 add sp, 6 */
  CYC(2); goto L_0799;  /* 0789 jmp 0x799 */
 L_078b:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 078b push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 078e push word ptr [bp - 0x2e] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0796, SEG(0x138e));  /* 0791 lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 0796 add sp, 4 */
  CYC(1);
 L_0799:
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0799 les bx, ptr [bp - 0x2e] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 079c mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 07a0 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x336),DX);  /* 07a3 mov word ptr [bp - 0x336], dx */
  WR16(SS,(uint16_t)(BP - 0x338),AX);  /* 07a7 mov word ptr [bp - 0x338], ax */
  CX = 0x10;  /* 07ab mov cx, 0x10 */
  PUSH(CX);  /* 07ae push cx */
  PUSH(DX);  /* 07af push dx */
  PUSH(AX);  /* 07b0 push ax */
  PUSH(SS);  /* 07b1 push ss */
  AX = (uint16_t)(BP - 0x2a);  /* 07b2 lea ax, [bp - 0x2a] */
  PUSH(AX);  /* 07b5 push ax */
  CYC(13); CALLF(fn_1ca1_000c, 0x07bb, SEG(0x138e));  /* 07b6 lcall 0x1ca1, 0xc */
  SP = op_add16(SP, 0xa);  /* 07bb add sp, 0xa */
  AX = 0x10;  /* 07be mov ax, 0x10 */
  PUSH(AX);  /* 07c1 push ax */
  PUSH(SS);  /* 07c2 push ss */
  AX = (uint16_t)(BP - 0x2a);  /* 07c3 lea ax, [bp - 0x2a] */
  PUSH(AX);  /* 07c6 push ax */
  PUSH(SS);  /* 07c7 push ss */
  PUSH(AX);  /* 07c8 push ax */
  CYC(9); CALLF(fn_1a25_004c, 0x07ce, SEG(0x138e));  /* 07c9 lcall 0x1a25, 0x4c */
  SP = (uint16_t)(SP + 0xa);  /* 07ce add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x338),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x338)) + 0x10));  /* 07d1 add word ptr [bp - 0x338], 0x10 */
  WR16(SS,(uint16_t)(BP - 0x30),0x1000);  /* 07d6 mov word ptr [bp - 0x30], 0x1000 */
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07db les bx, ptr [bp - 0x2e] */
  /* 07de cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(6); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_07f0; }  /* 07e4 jne 0x7f0 */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 07e6 mov dx, word ptr es:[bx + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 07ea mov ax, word ptr es:[bx + 8] */
  CYC(3); goto L_0801;  /* 07ee jmp 0x801 */
 L_07f0:
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 07f0 mov al, byte ptr es:[bx + 0xc3] */
  AH = 0;  /* 07f5 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 07f7 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 07f9 add bx, ax */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 07fb mov ax, word ptr es:[bx + 0xc] */
  DX = 0;  /* 07ff xor dx, dx */
  CYC(6);
 L_0801:
  DI = AX;  /* 0801 mov di, ax */
  DI = (uint16_t)(DI + 0xfff0);  /* 0803 add di, -0x10 */
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0806 les bx, ptr [bp - 0x2e] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0809 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 080d mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x332),DX);  /* 0810 mov word ptr [bp - 0x332], dx */
  WR16(SS,(uint16_t)(BP - 0x334),AX);  /* 0814 mov word ptr [bp - 0x334], ax */
  DX = ES;  /* 0818 mov dx, es */
  AX = BX;  /* 081a mov ax, bx */
  AX = (uint16_t)(AX + 0xc3);  /* 081c add ax, 0xc3 */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 081f mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0822 mov word ptr [bp - 0x14], ax */
  DX = ES;  /* 0825 mov dx, es */
  AX = BX;  /* 0827 mov ax, bx */
  AX = (uint16_t)(AX + 0xc1);  /* 0829 add ax, 0xc1 */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 082c mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 082f mov word ptr [bp - 0x10], ax */
  DX = ES;  /* 0832 mov dx, es */
  AX = BX;  /* 0834 mov ax, bx */
  AX = (uint16_t)(AX + 0x66);  /* 0836 add ax, 0x66 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0839 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 083c mov word ptr [bp - 0xc], ax */
  DX = ES;  /* 083f mov dx, es */
  AX = BX;  /* 0841 mov ax, bx */
  AX = (uint16_t)(AX + 0xc0);  /* 0843 add ax, 0xc0 */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 0846 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0849 mov word ptr [bp - 8], ax */
  DX = ES;  /* 084c mov dx, es */
  AX = BX;  /* 084e mov ax, bx */
  AX = op_add16(AX, 0x4);  /* 0850 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0853 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0856 mov word ptr [bp - 4], ax */
  CYC(32);
 L_0859:
  PUSH(DI);  /* 0859 push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0x336)));  /* 085a push word ptr [bp - 0x336] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x338)));  /* 085e push word ptr [bp - 0x338] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x332)));  /* 0862 push word ptr [bp - 0x332] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x334)));  /* 0866 push word ptr [bp - 0x334] */
  CYC(6); CALLF(fn_1ca1_000c, 0x086f, SEG(0x138e));  /* 086a lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 086f add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x30),op_sub16(RD16(SS,(uint16_t)(BP - 0x30)), DI));  /* 0872 sub word ptr [bp - 0x30], di */
  CYC(3); if (!ZF) { goto L_087a; }  /* 0875 jne 0x87a */
  CYC(1); goto L_090c;  /* 0877 jmp 0x90c */
 L_087a:
  WR16(SS,(uint16_t)(BP - 0x334),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x334)) + DI));  /* 087a add word ptr [bp - 0x334], di */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 087e les bx, ptr [bp - 0x14] */
  WR8(ES,BX,(uint8_t)(RD8(ES,BX) + 1));  /* 0881 inc byte ptr es:[bx] */
  AL = RD8(ES,BX);  /* 0884 mov al, byte ptr es:[bx] */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0887 cmp byte ptr [0xb010], 0 */
  CYC(6); if (!ZF) { goto L_08b6; }  /* 088c jne 0x8b6 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 088e les bx, ptr [bp - 0x10] */
  CL = RD8(ES,BX);  /* 0891 mov cl, byte ptr es:[bx] */
  CH = 0;  /* 0894 xor ch, ch */
  PUSH(CX);  /* 0896 push cx */
  AH = 0;  /* 0897 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0899 shl ax, 1 */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 089b les bx, ptr [bp - 0xc] */
  BX = (uint16_t)(BX + AX);  /* 089e add bx, ax */
  PUSH(RD16(ES,BX));  /* 08a0 push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08a3 les bx, ptr [bp - 8] */
  AL = RD8(ES,BX);  /* 08a6 mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 08a9 xor ah, ah */
  PUSH(AX);  /* 08ab push ax */
  CYC(14); CALLF(dos_14df_008b, 0x08b1, SEG(0x138e));  /* 08ac lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 08b1 add sp, 6 */
  CYC(2); goto L_08c4;  /* 08b4 jmp 0x8c4 */
 L_08b6:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 08b6 push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 08b9 push word ptr [bp - 0x2e] */
  CYC(3); CALLF(fn_125b_0e2f, 0x08c1, SEG(0x138e));  /* 08bc lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 08c1 add sp, 4 */
  CYC(1);
 L_08c4:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08c4 les bx, ptr [bp - 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 08c7 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 08cb mov ax, word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08ce les bx, ptr [bp - 0x2e] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 08d1 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 08d5 mov word ptr es:[bx], ax */
  WR16(SS,(uint16_t)(BP - 0x336),DX);  /* 08d8 mov word ptr [bp - 0x336], dx */
  WR16(SS,(uint16_t)(BP - 0x338),AX);  /* 08dc mov word ptr [bp - 0x338], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 08e0 les si, ptr [bp - 8] */
  /* 08e3 cmp byte ptr es:[si], 0xff  -- folded into the jump below */
  CYC(11); if (RD8(ES,SI) != 0xff) { goto L_08f6; }  /* 08e7 jne 0x8f6 */
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 08e9 les si, ptr [bp - 0x2e] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 08ec mov dx, word ptr es:[si + 0xa] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 08f0 mov ax, word ptr es:[si + 8] */
  CYC(4); goto L_090a;  /* 08f4 jmp 0x90a */
 L_08f6:
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 08f6 les si, ptr [bp - 0x2e] */
  AL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 08f9 mov al, byte ptr es:[si + 0xc3] */
  AH = 0;  /* 08fe xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0900 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 0902 add bx, ax */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0904 mov ax, word ptr es:[bx + 0xc] */
  DX = 0;  /* 0908 xor dx, dx */
  CYC(7);
 L_090a:
  DI = AX;  /* 090a mov di, ax */
  CYC(1);
 L_090c:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x30)), 0x0);  /* 090c cmp word ptr [bp - 0x30], 0 */
  CYC(2); if (ZF) { goto L_0915; }  /* 0910 je 0x915 */
  CYC(1); POLL(); goto L_0859;  /* 0912 jmp 0x859 */
 L_0915:
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0915 les bx, ptr [bp - 0x2e] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0918 mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 091c mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0920 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0924 mov word ptr es:[bx], ax */
  /* 0927 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(BX + 0xc0)) == 0xff) { goto L_0972; }  /* 092d je 0x972 */
  AX = 0;  /* 092f xor ax, ax */
  WR8(ES,(uint16_t)(BX + 0xc3),AL);  /* 0931 mov byte ptr es:[bx + 0xc3], al */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0936 cmp byte ptr [0xb010], 0 */
  CYC(4); if (!ZF) { goto L_0964; }  /* 093b jne 0x964 */
  CL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 093d mov cl, byte ptr es:[bx + 0xc1] */
  CH = 0;  /* 0942 xor ch, ch */
  PUSH(CX);  /* 0944 push cx */
  AH = 0;  /* 0945 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0947 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 0949 add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 094b push word ptr es:[bx + 0x66] */
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 094f les bx, ptr [bp - 0x2e] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0952 mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 0957 xor ah, ah */
  PUSH(AX);  /* 0959 push ax */
  CYC(12); CALLF(dos_14df_008b, 0x095f, SEG(0x138e));  /* 095a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 095f add sp, 6 */
  CYC(2); goto L_0972;  /* 0962 jmp 0x972 */
 L_0964:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0964 push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0967 push word ptr [bp - 0x2e] */
  CYC(3); CALLF(fn_125b_0e2f, 0x096f, SEG(0x138e));  /* 096a lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 096f add sp, 4 */
  CYC(1);
 L_0972:
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0972 les bx, ptr [bp - 0x2e] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0975 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0979 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x336),DX);  /* 097c mov word ptr [bp - 0x336], dx */
  WR16(SS,(uint16_t)(BP - 0x338),AX);  /* 0980 mov word ptr [bp - 0x338], ax */
  DI = 0;  /* 0984 xor di, di */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2a)), 0x0);  /* 0986 cmp word ptr [bp - 0x2a], 0 */
  CYC(8); if ((ZF||SF!=OF)) { goto L_09dd; }  /* 098a jle 0x9dd */
  SI = (uint16_t)(BP - 0x32e);  /* 098c lea si, [bp - 0x32e] */
  CYC(1);
 L_0990:
  CX = 0x6;  /* 0990 mov cx, 6 */
  PUSH(CX);  /* 0993 push cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x336)));  /* 0994 push word ptr [bp - 0x336] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x338)));  /* 0998 push word ptr [bp - 0x338] */
  PUSH(SS);  /* 099c push ss */
  AX = (uint16_t)(BP - 0x1a);  /* 099d lea ax, [bp - 0x1a] */
  PUSH(AX);  /* 09a0 push ax */
  CYC(8); CALLF(fn_1ca1_000c, 0x09a6, SEG(0x138e));  /* 09a1 lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 09a6 add sp, 0xa */
  CL = RD8(SS,(uint16_t)(BP - 0x19));  /* 09a9 mov cl, byte ptr [bp - 0x19] */
  CH = 0;  /* 09ac xor ch, ch */
  CX = (uint16_t)((int16_t)CX >> 1);  /* 09ae sar cx, 1 */
  CX = (uint16_t)((int16_t)CX >> 1);  /* 09b0 sar cx, 1 */
  WR8(SS,(uint16_t)(SI - 0x2),CL);  /* 09b2 mov byte ptr ss:[si - 2], cl */
  CL = RD8(SS,(uint16_t)(BP - 0x17));  /* 09b6 mov cl, byte ptr [bp - 0x17] */
  CH = 0;  /* 09b9 xor ch, ch */
  CX = (uint16_t)((int16_t)CX >> 1);  /* 09bb sar cx, 1 */
  CX = (uint16_t)((int16_t)CX >> 1);  /* 09bd sar cx, 1 */
  WR8(SS,(uint16_t)(SI - 0x1),CL);  /* 09bf mov byte ptr ss:[si - 1], cl */
  CL = RD8(SS,(uint16_t)(BP - 0x15));  /* 09c3 mov cl, byte ptr [bp - 0x15] */
  CH = 0;  /* 09c6 xor ch, ch */
  CX = (uint16_t)((int16_t)CX >> 1);  /* 09c8 sar cx, 1 */
  CX = (uint16_t)((int16_t)CX >> 1);  /* 09ca sar cx, 1 */
  WR8(SS,SI,CL);  /* 09cc mov byte ptr ss:[si], cl */
  WR16(SS,(uint16_t)(BP - 0x338),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x338)) + 0x10));  /* 09cf add word ptr [bp - 0x338], 0x10 */
  SI = (uint16_t)(SI + 0x3);  /* 09d4 add si, 3 */
  DI = (uint16_t)(DI + 1);  /* 09d7 inc di */
  op_sub16(DI, RD16(SS,(uint16_t)(BP - 0x2a)));  /* 09d8 cmp di, word ptr [bp - 0x2a] */
  CYC(21); if ((SF!=OF)) { POLL(); goto L_0990; }  /* 09db jl 0x990 */
 L_09dd:
  AX = 0x100;  /* 09dd mov ax, 0x100 */
  PUSH(AX);  /* 09e0 push ax */
  AX = (uint16_t)(int8_t)AL;  /* 09e1 cwde  */
  PUSH(AX);  /* 09e2 push ax */
  PUSH(SS);  /* 09e3 push ss */
  AX = (uint16_t)(BP - 0x330);  /* 09e4 lea ax, [bp - 0x330] */
  PUSH(AX);  /* 09e8 push ax */
  CYC(8); CALLF(bios_1fcc_00a9, 0x09ee, SEG(0x138e));  /* 09e9 lcall 0x1fcc, 0xa9 */
  SP = op_add16(SP, 0x8);  /* 09ee add sp, 8 */
  DX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 09f1 mov dx, word ptr [bp - 0x2c] */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 09f4 mov ax, word ptr [bp - 0x2e] */
  WR16(DS,0x68ba,DX);  /* 09f7 mov word ptr [0x68ba], dx */
  WR16(DS,0x68b8,AX);  /* 09fb mov word ptr [0x68b8], ax */
  CYC(6); CALLF(fn_125b_0d4f, 0x0a03, SEG(0x138e));  /* 09fe lcall 0x125b, 0xd4f */
  AX = 0x1;  /* 0a03 mov ax, 1 */
  PUSH(AX);  /* 0a06 push ax */
  PUSH(RD16(DS,0x68ba));  /* 0a07 push word ptr [0x68ba] */
  PUSH(RD16(DS,0x68b8));  /* 0a0b push word ptr [0x68b8] */
  CYC(5); CALLF(fn_125b_0d38, 0x0a14, SEG(0x138e));  /* 0a0f lcall 0x125b, 0xd38 */
  SP = op_add16(SP, 0x6);  /* 0a14 add sp, 6 */
  DI = POP();  /* 0a17 pop di */
  SI = POP();  /* 0a18 pop si */
  SP = BP;  /* 0a19 mov sp, bp */
  BP = POP();  /* 0a1b pop bp */
  CYC(6); RETF();  /* 0a1c retf  */
}

void fn_138e_0a1d(void) {
  FN_ENTER(0x138e0a1du);
  PUSH(SI);  /* 0a1d push si */
  CYC(2); CALLF(fn_1ee1_000c, 0x0a23, SEG(0x138e));  /* 0a1e lcall 0x1ee1, 0xc */
  WR16(DS,0xb322,AX);  /* 0a23 mov word ptr [0xb322], ax */
  AX = op_or16(AX, AX);  /* 0a26 or ax, ax */
  CYC(3); if ((!ZF&&SF==OF)) { goto L_0a4f; }  /* 0a28 jg 0xa4f */
  PUSH(DS);  /* 0a2a push ds */
  AX = 0x1230;  /* 0a2b mov ax, 0x1230 */
  PUSH(AX);  /* 0a2e push ax */
  CYC(4); CALLF(fn_1845_004f, 0x0a34, SEG(0x138e));  /* 0a2f lcall 0x1845, 0x4f */
  SP = op_add16(SP, 0x4);  /* 0a34 add sp, 4 */
  PUSH(DS);  /* 0a37 push ds */
  AX = 0x125f;  /* 0a38 mov ax, 0x125f */
  PUSH(AX);  /* 0a3b push ax */
  CYC(5); CALLF(fn_1845_004f, 0x0a41, SEG(0x138e));  /* 0a3c lcall 0x1845, 0x4f */
  SP = op_add16(SP, 0x4);  /* 0a41 add sp, 4 */
  AX = 0x1;  /* 0a44 mov ax, 1 */
  PUSH(AX);  /* 0a47 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0a4d, SEG(0x138e));  /* 0a48 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0a4d inc sp */
  SP = op_inc16(SP);  /* 0a4e inc sp */
  CYC(2);
 L_0a4f:
  CYC(1); CALLF(fn_1ee1_0464, 0x0a54, SEG(0x138e));  /* 0a4f lcall 0x1ee1, 0x464 */
  AX = 0x1;  /* 0a54 mov ax, 1 */
  PUSH(AX);  /* 0a57 push ax */
  AX = 0x100;  /* 0a58 mov ax, 0x100 */
  PUSH(AX);  /* 0a5b push ax */
  AL = 0xe0;  /* 0a5c mov al, 0xe0 */
  PUSH(AX);  /* 0a5e push ax */
  AX = 0x280;  /* 0a5f mov ax, 0x280 */
  PUSH(AX);  /* 0a62 push ax */
  CYC(9); CALLF(fn_1ee1_071b, 0x0a68, SEG(0x138e));  /* 0a63 lcall 0x1ee1, 0x71b */
  SP = op_add16(SP, 0x8);  /* 0a68 add sp, 8 */
  SI = AX;  /* 0a6b mov si, ax */
  PUSH(SI);  /* 0a6d push si */
  CYC(4); CALLF(fn_1ee1_0208, 0x0a73, SEG(0x138e));  /* 0a6e lcall 0x1ee1, 0x208 */
  SP = (uint16_t)(SP + 1);  /* 0a73 inc sp */
  SP = op_inc16(SP);  /* 0a74 inc sp */
  SI = POP();  /* 0a75 pop si */
  CYC(4); RETF();  /* 0a76 retf  */
}

void fn_138e_0a77(void) {
  FN_ENTER(0x138e0a77u);
  { uint16_t a_ = 0x120c; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0a77 les bx, ptr [0x120c] */
  AX = RD16(ES,BX);  /* 0a7b mov ax, word ptr es:[bx] */
  { uint16_t a_ = 0x1208; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0a7e les bx, ptr [0x1208] */
  WR16(ES,BX,AX);  /* 0a82 mov word ptr es:[bx], ax */
  CYC(5); RETF();  /* 0a85 retf  */
}

void fn_138e_0a86(void) {
  FN_ENTER(0x138e0a86u);
  CYC(1); CALLF(fn_138e_0dbf, 0x0a8b, SEG(0x138e));  /* 0a86 lcall 0x138e, 0xdbf */
  op_sub16(RD16(DS,0x0cf6), 0x0);  /* 0a8b cmp word ptr [0xcf6], 0 */
  CYC(2); if (!ZF) { goto L_0aac; }  /* 0a90 jne 0xaac */
  AX = 0x18;  /* 0a92 mov ax, 0x18 */
  PUSH(AX);  /* 0a95 push ax */
  AX = 0x3c0;  /* 0a96 mov ax, 0x3c0 */
  PUSH(AX);  /* 0a99 push ax */
  AX = 0x3;  /* 0a9a mov ax, 3 */
  PUSH(AX);  /* 0a9d push ax */
  AX = 0xaf89;  /* 0a9e mov ax, 0xaf89 */
  PUSH(AX);  /* 0aa1 push ax */
  CYC(9); CALLF(fn_125b_0199, 0x0aa7, SEG(0x138e));  /* 0aa2 lcall 0x125b, 0x199 */
  SP = op_add16(SP, 0x8);  /* 0aa7 add sp, 8 */
  CYC(2); goto L_0ae5;  /* 0aaa jmp 0xae5 */
 L_0aac:
  op_sub16(RD16(DS,0x0cf6), 0x1);  /* 0aac cmp word ptr [0xcf6], 1 */
  CYC(2); if (!ZF) { goto L_0acd; }  /* 0ab1 jne 0xacd */
  AX = 0x18;  /* 0ab3 mov ax, 0x18 */
  PUSH(AX);  /* 0ab6 push ax */
  AX = 0x2a0;  /* 0ab7 mov ax, 0x2a0 */
  PUSH(AX);  /* 0aba push ax */
  AX = 0x3;  /* 0abb mov ax, 3 */
  PUSH(AX);  /* 0abe push ax */
  AX = 0x4bc0;  /* 0abf mov ax, 0x4bc0 */
  PUSH(AX);  /* 0ac2 push ax */
  CYC(9); CALLF(fn_125b_0199, 0x0ac8, SEG(0x138e));  /* 0ac3 lcall 0x125b, 0x199 */
  SP = op_add16(SP, 0x8);  /* 0ac8 add sp, 8 */
  CYC(2); goto L_0ae5;  /* 0acb jmp 0xae5 */
 L_0acd:
  AX = 0x18;  /* 0acd mov ax, 0x18 */
  PUSH(AX);  /* 0ad0 push ax */
  AX = 0x2a0;  /* 0ad1 mov ax, 0x2a0 */
  PUSH(AX);  /* 0ad4 push ax */
  AX = 0x3;  /* 0ad5 mov ax, 3 */
  PUSH(AX);  /* 0ad8 push ax */
  AX = 0x7aa0;  /* 0ad9 mov ax, 0x7aa0 */
  PUSH(AX);  /* 0adc push ax */
  CYC(9); CALLF(fn_125b_0199, 0x0ae2, SEG(0x138e));  /* 0add lcall 0x125b, 0x199 */
  SP = op_add16(SP, 0x8);  /* 0ae2 add sp, 8 */
  CYC(1);
 L_0ae5:
  CYC(1); CALLF(fn_125b_0004, 0x0aea, SEG(0x138e));  /* 0ae5 lcall 0x125b, 4 */
  CYC(1); CALLF(fn_138e_0a1d, 0x0aef, SEG(0x138e));  /* 0aea lcall 0x138e, 0xa1d */
  AX = 0x280;  /* 0aef mov ax, 0x280 */
  PUSH(AX);  /* 0af2 push ax */
  CX = 0xeb;  /* 0af3 mov cx, 0xeb */
  PUSH(CX);  /* 0af6 push cx */
  CX = 0x1e0;  /* 0af7 mov cx, 0x1e0 */
  PUSH(CX);  /* 0afa push cx */
  PUSH(AX);  /* 0afb push ax */
  AX = op_xor16(AX, AX);  /* 0afc xor ax, ax */
  PUSH(AX);  /* 0afe push ax */
  PUSH(AX);  /* 0aff push ax */
  CYC(11); CALLF(fn_1ca5_079c, 0x0b05, SEG(0x138e));  /* 0b00 lcall 0x1ca5, 0x79c */
  SP = op_add16(SP, 0xc);  /* 0b05 add sp, 0xc */
  PUSH(DS);  /* 0b08 push ds */
  AX = 0x1292;  /* 0b09 mov ax, 0x1292 */
  PUSH(AX);  /* 0b0c push ax */
  CYC(5); CALLF(fn_1482_000e, 0x0b12, SEG(0x138e));  /* 0b0d lcall 0x1482, 0xe */
  SP = (uint16_t)(SP + 0x4);  /* 0b12 add sp, 4 */
  AX = op_or16(AX, AX);  /* 0b15 or ax, ax */
  CYC(3); if (ZF) { goto L_0b31; }  /* 0b17 je 0xb31 */
  PUSH(DS);  /* 0b19 push ds */
  AX = 0x129a;  /* 0b1a mov ax, 0x129a */
  PUSH(AX);  /* 0b1d push ax */
  CYC(4); CALLF(fn_138e_0f08, 0x0b23, SEG(0x138e));  /* 0b1e lcall 0x138e, 0xf08 */
  SP = op_add16(SP, 0x4);  /* 0b23 add sp, 4 */
  AX = 0x1;  /* 0b26 mov ax, 1 */
  PUSH(AX);  /* 0b29 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0b2f, SEG(0x138e));  /* 0b2a lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0b2f inc sp */
  SP = op_inc16(SP);  /* 0b30 inc sp */
  CYC(2);
 L_0b31:
  AX = 0x102;  /* 0b31 mov ax, 0x102 */
  PUSH(AX);  /* 0b34 push ax */
  PUSH(SEG(0x138e));  /* 0b35 push cs */
  AX = 0x2;  /* 0b36 mov ax, 2 */
  PUSH(AX);  /* 0b39 push ax */
  AX = 0x9;  /* 0b3a mov ax, 9 */
  PUSH(AX);  /* 0b3d push ax */
  CYC(8); CALLF(dos_1ebf_00d8, 0x0b43, SEG(0x138e));  /* 0b3e lcall 0x1ebf, 0xd8 */
  SP = op_add16(SP, 0x8);  /* 0b43 add sp, 8 */
  PUSH(SEG(0x138e));  /* 0b46 push cs */
  AX = 0x63;  /* 0b47 mov ax, 0x63 */
  PUSH(AX);  /* 0b4a push ax */
  CYC(5); CALLF(fn_14f5_005e, 0x0b50, SEG(0x138e));  /* 0b4b lcall 0x14f5, 0x5e */
  SP = op_add16(SP, 0x4);  /* 0b50 add sp, 4 */
  CYC(2); CALLF(fn_1068_0004, 0x0b58, SEG(0x138e));  /* 0b53 lcall 0x1068, 4 */
  CYC(1); CALLF(fn_1e74_0004, 0x0b5d, SEG(0x138e));  /* 0b58 lcall 0x1e74, 4 */
  op_sub16(AX, 0x2);  /* 0b5d cmp ax, 2 */
  CYC(2); if (!ZF) { goto L_0b6e; }  /* 0b60 jne 0xb6e */
  AX = op_xor16(AX, AX);  /* 0b62 xor ax, ax */
  PUSH(AX);  /* 0b64 push ax */
  CYC(3); CALLF(dos_17bc_0104, 0x0b6a, SEG(0x138e));  /* 0b65 lcall 0x17bc, 0x104 */
  SP = (uint16_t)(SP + 1);  /* 0b6a inc sp */
  SP = op_inc16(SP);  /* 0b6b inc sp */
  CYC(3); goto L_0b78;  /* 0b6c jmp 0xb78 */
 L_0b6e:
  AL = 0x4;  /* 0b6e mov al, 4 */
  PUSH(AX);  /* 0b70 push ax */
  CYC(3); CALLF(dos_17bc_0104, 0x0b76, SEG(0x138e));  /* 0b71 lcall 0x17bc, 0x104 */
  SP = (uint16_t)(SP + 1);  /* 0b76 inc sp */
  SP = op_inc16(SP);  /* 0b77 inc sp */
  CYC(2);
 L_0b78:
  CYC(1); CALLF(fn_1531_0008, 0x0b7d, SEG(0x138e));  /* 0b78 lcall 0x1531, 8 */
  DX = SEG(0x138e);  /* 0b7d mov dx, cs */
  AX = 0xa77;  /* 0b7f mov ax, 0xa77 */
  WR16(DS,0xb1b4,DX);  /* 0b82 mov word ptr [0xb1b4], dx */
  WR16(DS,0xb1b2,AX);  /* 0b86 mov word ptr [0xb1b2], ax */
  CYC(5); CALLF(dos_1eb6_0032, 0x0b8e, SEG(0x138e));  /* 0b89 lcall 0x1eb6, 0x32 */
  CYC(1); RETF();  /* 0b8e retf  */
}

void fn_138e_0b8f(void) {
  FN_ENTER(0x138e0b8fu);
  AX = 0x280;  /* 0b8f mov ax, 0x280 */
  PUSH(AX);  /* 0b92 push ax */
  CX = 0xeb;  /* 0b93 mov cx, 0xeb */
  PUSH(CX);  /* 0b96 push cx */
  CX = 0x1e0;  /* 0b97 mov cx, 0x1e0 */
  PUSH(CX);  /* 0b9a push cx */
  PUSH(AX);  /* 0b9b push ax */
  AX = op_xor16(AX, AX);  /* 0b9c xor ax, ax */
  PUSH(AX);  /* 0b9e push ax */
  PUSH(AX);  /* 0b9f push ax */
  CYC(11); CALLF(fn_1ca5_079c, 0x0ba5, SEG(0x138e));  /* 0ba0 lcall 0x1ca5, 0x79c */
  SP = op_add16(SP, 0xc);  /* 0ba5 add sp, 0xc */
  CYC(2); RETF();  /* 0ba8 retf  */
}

void fn_138e_0ba9(void) {
  FN_ENTER(0x138e0ba9u);
  AX = op_xor16(AX, AX);  /* 0ba9 xor ax, ax */
  PUSH(AX);  /* 0bab push ax */
  PUSH(AX);  /* 0bac push ax */
  AX = 0x3ea;  /* 0bad mov ax, 0x3ea */
  PUSH(AX);  /* 0bb0 push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x0bb6, SEG(0x138e));  /* 0bb1 lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 0bb6 add sp, 6 */
  AX = 0x1;  /* 0bb9 mov ax, 1 */
  PUSH(AX);  /* 0bbc push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0bc2, SEG(0x138e));  /* 0bbd lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0bc2 inc sp */
  SP = op_inc16(SP);  /* 0bc3 inc sp */
  CYC(3); RETF();  /* 0bc4 retf  */
}

void fn_138e_0bc5(void) {
  FN_ENTER(0x138e0bc5u);
  PUSH(DS);  /* 0bc5 push ds */
  AX = 0x12c1;  /* 0bc6 mov ax, 0x12c1 */
  PUSH(AX);  /* 0bc9 push ax */
  PUSH(DS);  /* 0bca push ds */
  AX = 0x12da;  /* 0bcb mov ax, 0x12da */
  PUSH(AX);  /* 0bce push ax */
  AX = 0x3ec;  /* 0bcf mov ax, 0x3ec */
  PUSH(AX);  /* 0bd2 push ax */
  CYC(9); CALLF(fn_1531_0d8a, 0x0bd8, SEG(0x138e));  /* 0bd3 lcall 0x1531, 0xd8a */
  SP = op_add16(SP, 0xa);  /* 0bd8 add sp, 0xa */
  AX = 0x1;  /* 0bdb mov ax, 1 */
  PUSH(AX);  /* 0bde push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0be4, SEG(0x138e));  /* 0bdf lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0be4 inc sp */
  SP = op_inc16(SP);  /* 0be5 inc sp */
  CYC(3); RETF();  /* 0be6 retf  */
}

void fn_138e_0be7(void) {
  FN_ENTER(0x138e0be7u);
  BX = RD16(DS,0xb1be);  /* 0be7 mov bx, word ptr [0xb1be] */
  op_sub8(RD8(DS,(uint16_t)(BX - 0x4e3e)), 0x0);  /* 0beb cmp byte ptr [bx - 0x4e3e], 0 */
  CYC(3); if (ZF) { goto L_0bf7; }  /* 0bf0 je 0xbf7 */
  CYC(1); CALLF(fn_05ff_0267, 0x0bf7, SEG(0x138e));  /* 0bf2 lcall 0x5ff, 0x267 */
 L_0bf7:
  CYC(1); RETF();  /* 0bf7 retf  */
}

void fn_138e_0bf8(void) {
  FN_ENTER(0x138e0bf8u);
  PUSH(BP);  /* 0bf8 push bp */
  BP = SP;  /* 0bf9 mov bp, sp */
  SP = (uint16_t)(SP - 0x24);  /* 0bfb sub sp, 0x24 */
  PUSH(SI);  /* 0bfe push si */
  PUSH(DI);  /* 0bff push di */
  DX = RD16(DS,0x68ba);  /* 0c00 mov dx, word ptr [0x68ba] */
  AX = RD16(DS,0x68b8);  /* 0c04 mov ax, word ptr [0x68b8] */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 0c07 mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 0c0a mov word ptr [bp - 0x18], ax */
  { uint16_t a_ = 0x68b8; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0c0d les bx, ptr [0x68b8] */
  CX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0c11 mov cx, word ptr es:[bx + 6] */
  SI = RD16(ES,(uint16_t)(BX + 0x4));  /* 0c15 mov si, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),CX);  /* 0c19 mov word ptr es:[bx + 2], cx */
  WR16(ES,BX,SI);  /* 0c1d mov word ptr es:[bx], si */
  ES = DX;  /* 0c20 mov es, dx */
  BX = AX;  /* 0c22 mov bx, ax */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 0c24 cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(18); if (ZF) { goto L_0c6f; }  /* 0c2a je 0xc6f */
  CX = 0;  /* 0c2c xor cx, cx */
  WR8(ES,(uint16_t)(BX + 0xc3),CL);  /* 0c2e mov byte ptr es:[bx + 0xc3], cl */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0c33 cmp byte ptr [0xb010], 0 */
  CYC(4); if (!ZF) { goto L_0c61; }  /* 0c38 jne 0xc61 */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0c3a mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0c3f xor ah, ah */
  PUSH(AX);  /* 0c41 push ax */
  CH = 0;  /* 0c42 xor ch, ch */
  CX = (uint16_t)(CX << 1);  /* 0c44 shl cx, 1 */
  BX = (uint16_t)(BX + CX);  /* 0c46 add bx, cx */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 0c48 push word ptr es:[bx + 0x66] */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c4c les bx, ptr [bp - 0x18] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0c4f mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 0c54 xor ah, ah */
  PUSH(AX);  /* 0c56 push ax */
  CYC(12); CALLF(dos_14df_008b, 0x0c5c, SEG(0x138e));  /* 0c57 lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 0c5c add sp, 6 */
  CYC(2); goto L_0c6f;  /* 0c5f jmp 0xc6f */
 L_0c61:
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 0c61 push word ptr [bp - 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 0c64 push word ptr [bp - 0x18] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0c6c, SEG(0x138e));  /* 0c67 lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 0c6c add sp, 4 */
  CYC(1);
 L_0c6f:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c6f les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0c72 mov ax, word ptr es:[bx + 6] */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 0c76 mov word ptr [bp - 0x20], ax */
  AX = 0x2;  /* 0c79 mov ax, 2 */
  PUSH(AX);  /* 0c7c push ax */
  PUSH(SS);  /* 0c7d push ss */
  AX = (uint16_t)(BP - 0x20);  /* 0c7e lea ax, [bp - 0x20] */
  PUSH(AX);  /* 0c81 push ax */
  PUSH(SS);  /* 0c82 push ss */
  PUSH(AX);  /* 0c83 push ax */
  CYC(11); CALLF(fn_1a25_004c, 0x0c89, SEG(0x138e));  /* 0c84 lcall 0x1a25, 0x4c */
  SP = (uint16_t)(SP + 0xa);  /* 0c89 add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) + 1));  /* 0c8c inc word ptr [bp - 0x20] */
  /* 0c8f cmp word ptr [bp - 0x20], 0x100  -- folded into the jump below */
  CYC(4); if (RD16(SS,(uint16_t)(BP - 0x20)) != 0x100) { goto L_0cb8; }  /* 0c94 jne 0xcb8 */
  WR16(SS,(uint16_t)(BP - 0x1a),0x0);  /* 0c96 mov word ptr [bp - 0x1a], 0 */
  CYC(1);
 L_0c9b:
  AL = RD8(SS,(uint16_t)(BP - 0x1a));  /* 0c9b mov al, byte ptr [bp - 0x1a] */
  CX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0c9e mov cx, word ptr [bp - 0x1a] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ca1 les bx, ptr [bp + 0xa] */
  BX = (uint16_t)(BX + CX);  /* 0ca4 add bx, cx */
  WR8(ES,BX,AL);  /* 0ca6 mov byte ptr es:[bx], al */
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1a)) + 1));  /* 0ca9 inc word ptr [bp - 0x1a] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x1a)), 0x100);  /* 0cac cmp word ptr [bp - 0x1a], 0x100 */
  CYC(8); if (CF) { goto L_0cb6; }  /* 0cb1 jb 0xcb6 */
  CYC(1); goto L_0db9;  /* 0cb3 jmp 0xdb9 */
 L_0cb6:
  CYC(1); POLL(); goto L_0c9b;  /* 0cb6 jmp 0xc9b */
 L_0cb8:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0cb8 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0cbb mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x8);  /* 0cbe add ax, 8 */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0cc1 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0cc4 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x1e),0x0);  /* 0cc7 mov word ptr [bp - 0x1e], 0 */
  CX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0ccc mov cx, word ptr [bp - 0x20] */
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) - 1));  /* 0ccf dec word ptr [bp - 0x20] */
  CX = op_or16(CX, CX);  /* 0cd2 or cx, cx */
  CYC(10); if (!ZF) { goto L_0cd9; }  /* 0cd4 jne 0xcd9 */
  CYC(1); goto L_0db9;  /* 0cd6 jmp 0xdb9 */
 L_0cd9:
  AX = op_add16(AX, 0x2);  /* 0cd9 add ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0cdc mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0cdf mov word ptr [bp - 4], ax */
  CYC(3);
 L_0ce2:
  AX = 0x6;  /* 0ce2 mov ax, 6 */
  PUSH(AX);  /* 0ce5 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0ce6 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0ce9 push word ptr [bp - 4] */
  PUSH(SS);  /* 0cec push ss */
  AX = (uint16_t)(BP - 0x10);  /* 0ced lea ax, [bp - 0x10] */
  PUSH(AX);  /* 0cf0 push ax */
  CYC(8); CALLF(fn_1ca1_000c, 0x0cf6, SEG(0x138e));  /* 0cf1 lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 0cf6 add sp, 0xa */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0cf9 les bx, ptr [bp - 0x18] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0cfc mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0d00 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 0d03 mov word ptr [bp - 0x22], dx */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 0d06 mov word ptr [bp - 0x24], ax */
  SI = op_xor16(SI, SI);  /* 0d09 xor si, si */
  WR16(SS,(uint16_t)(BP - 0x1a),0x0);  /* 0d0b mov word ptr [bp - 0x1a], 0 */
  CYC(8);
 L_0d10:
  CX = 0x6;  /* 0d10 mov cx, 6 */
  PUSH(CX);  /* 0d13 push cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 0d14 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 0d17 push word ptr [bp - 0x24] */
  PUSH(SS);  /* 0d1a push ss */
  AX = (uint16_t)(BP - 0xa);  /* 0d1b lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0d1e push ax */
  CYC(8); CALLF(fn_1ca1_000c, 0x0d24, SEG(0x138e));  /* 0d1f lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 0d24 add sp, 0xa */
  CL = RD8(SS,(uint16_t)(BP - 0x9));  /* 0d27 mov cl, byte ptr [bp - 9] */
  CH = 0;  /* 0d2a xor ch, ch */
  DL = RD8(SS,(uint16_t)(BP - 0xf));  /* 0d2c mov dl, byte ptr [bp - 0xf] */
  DH = 0;  /* 0d2f xor dh, dh */
  CX = op_sub16(CX, DX);  /* 0d31 sub cx, dx */
  PUSH(CX);  /* 0d33 push cx */
  CYC(8); CALLF(fn_1061_000c, 0x0d39, SEG(0x138e));  /* 0d34 lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 0d39 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0d3a inc sp */
  DI = AX;  /* 0d3b mov di, ax */
  CL = RD8(SS,(uint16_t)(BP - 0x7));  /* 0d3d mov cl, byte ptr [bp - 7] */
  CH = 0;  /* 0d40 xor ch, ch */
  DL = RD8(SS,(uint16_t)(BP - 0xd));  /* 0d42 mov dl, byte ptr [bp - 0xd] */
  DH = 0;  /* 0d45 xor dh, dh */
  CX = op_sub16(CX, DX);  /* 0d47 sub cx, dx */
  PUSH(CX);  /* 0d49 push cx */
  CYC(10); CALLF(fn_1061_000c, 0x0d4f, SEG(0x138e));  /* 0d4a lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 0d4f inc sp */
  SP = (uint16_t)(SP + 1);  /* 0d50 inc sp */
  PUSH(AX);  /* 0d51 push ax */
  CL = RD8(SS,(uint16_t)(BP - 0x5));  /* 0d52 mov cl, byte ptr [bp - 5] */
  CH = 0;  /* 0d55 xor ch, ch */
  DL = RD8(SS,(uint16_t)(BP - 0xb));  /* 0d57 mov dl, byte ptr [bp - 0xb] */
  DH = 0;  /* 0d5a xor dh, dh */
  CX = op_sub16(CX, DX);  /* 0d5c sub cx, dx */
  PUSH(CX);  /* 0d5e push cx */
  CYC(10); CALLF(fn_1061_000c, 0x0d64, SEG(0x138e));  /* 0d5f lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 0d64 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0d65 inc sp */
  CX = AX;  /* 0d66 mov cx, ax */
  AX = POP();  /* 0d68 pop ax */
  AX = (uint16_t)(AX + CX);  /* 0d69 add ax, cx */
  DI = (uint16_t)(DI + AX);  /* 0d6b add di, ax */
  SI = op_or16(SI, SI);  /* 0d6d or si, si */
  CYC(8); if (ZF) { goto L_0d78; }  /* 0d6f je 0xd78 */
  CX = SI;  /* 0d71 mov cx, si */
  CX = (uint16_t)(CX - 1);  /* 0d73 dec cx */
  /* 0d74 cmp cx, di  -- folded into the jump below */
  CYC(4); if ((int16_t)CX <= (int16_t)DI) { goto L_0d86; }  /* 0d76 jle 0xd86 */
 L_0d78:
  SI = DI;  /* 0d78 mov si, di */
  SI = (uint16_t)(SI + 1);  /* 0d7a inc si */
  CX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0d7b mov cx, word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1c),CX);  /* 0d7e mov word ptr [bp - 0x1c], cx */
  /* 0d81 cmp si, 2  -- folded into the jump below */
  CYC(6); if ((int16_t)SI <= (int16_t)0x2) { goto L_0d97; }  /* 0d84 jle 0xd97 */
 L_0d86:
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) + 0x10));  /* 0d86 add word ptr [bp - 0x24], 0x10 */
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1a)) + 1));  /* 0d8a inc word ptr [bp - 0x1a] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x1a)), 0x100);  /* 0d8d cmp word ptr [bp - 0x1a], 0x100 */
  CYC(4); if (!CF) { goto L_0d97; }  /* 0d92 jae 0xd97 */
  CYC(1); POLL(); goto L_0d10;  /* 0d94 jmp 0xd10 */
 L_0d97:
  AL = RD8(SS,(uint16_t)(BP - 0x1c));  /* 0d97 mov al, byte ptr [bp - 0x1c] */
  CX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0d9a mov cx, word ptr [bp - 0x1e] */
  WR16(SS,(uint16_t)(BP - 0x1e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e)) + 1));  /* 0d9d inc word ptr [bp - 0x1e] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0da0 les bx, ptr [bp + 0xa] */
  BX = (uint16_t)(BX + CX);  /* 0da3 add bx, cx */
  WR8(ES,BX,AL);  /* 0da5 mov byte ptr es:[bx], al */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 0x8));  /* 0da8 add word ptr [bp - 4], 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0dac mov ax, word ptr [bp - 0x20] */
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) - 1));  /* 0daf dec word ptr [bp - 0x20] */
  AX = op_or16(AX, AX);  /* 0db2 or ax, ax */
  CYC(11); if (ZF) { goto L_0db9; }  /* 0db4 je 0xdb9 */
  CYC(1); POLL(); goto L_0ce2;  /* 0db6 jmp 0xce2 */
 L_0db9:
  DI = POP();  /* 0db9 pop di */
  SI = POP();  /* 0dba pop si */
  SP = BP;  /* 0dbb mov sp, bp */
  BP = POP();  /* 0dbd pop bp */
  CYC(5); RETF();  /* 0dbe retf  */
}

void fn_138e_0dbf(void) {
  FN_ENTER(0x138e0dbfu);
  PUSH(BP);  /* 0dbf push bp */
  BP = SP;  /* 0dc0 mov bp, sp */
  SP = op_sub16(SP, 0x64);  /* 0dc2 sub sp, 0x64 */
  PUSH(SI);  /* 0dc5 push si */
  PUSH(DI);  /* 0dc6 push di */
  PUSH(DS);  /* 0dc7 push ds */
  CX = 0x12f7;  /* 0dc8 mov cx, 0x12f7 */
  PUSH(CX);  /* 0dcb push cx */
  PUSH(DS);  /* 0dcc push ds */
  CX = 0x12f9;  /* 0dcd mov cx, 0x12f9 */
  PUSH(CX);  /* 0dd0 push cx */
  CYC(12); CALLF(fn_14f5_0154, 0x0dd6, SEG(0x138e));  /* 0dd1 lcall 0x14f5, 0x154 */
  SP = (uint16_t)(SP + 0x8);  /* 0dd6 add sp, 8 */
  CX = DX;  /* 0dd9 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0ddb or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0ddd mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0de0 mov word ptr [bp - 4], ax */
  CYC(6); if (!ZF) { goto L_0de8; }  /* 0de3 jne 0xde8 */
  CYC(1); goto L_0ec6;  /* 0de5 jmp 0xec6 */
 L_0de8:
  CX = op_xor16(CX, CX);  /* 0de8 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0dea mov word ptr [bp - 6], cx */
  DI = CX;  /* 0ded mov di, cx */
  CYC(3);
 L_0def:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0def push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0df2 push word ptr [bp - 4] */
  CX = 0x5a;  /* 0df5 mov cx, 0x5a */
  PUSH(CX);  /* 0df8 push cx */
  PUSH(SS);  /* 0df9 push ss */
  AX = (uint16_t)(BP - 0x60);  /* 0dfa lea ax, [bp - 0x60] */
  PUSH(AX);  /* 0dfd push ax */
  CYC(8); CALLF(fn_1c43_030a, 0x0e03, SEG(0x138e));  /* 0dfe lcall 0x1c43, 0x30a */
  SP = (uint16_t)(SP + 0xa);  /* 0e03 add sp, 0xa */
  CX = DX;  /* 0e06 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0e08 or cx, ax */
  CYC(4); if (!ZF) { goto L_0e0f; }  /* 0e0a jne 0xe0f */
  CYC(1); goto L_0eb3;  /* 0e0c jmp 0xeb3 */
 L_0e0f:
  CX = 0x3d;  /* 0e0f mov cx, 0x3d */
  PUSH(CX);  /* 0e12 push cx */
  PUSH(SS);  /* 0e13 push ss */
  AX = (uint16_t)(BP - 0x60);  /* 0e14 lea ax, [bp - 0x60] */
  PUSH(AX);  /* 0e17 push ax */
  CYC(6); CALLF(fn_1eb4_000a, 0x0e1d, SEG(0x138e));  /* 0e18 lcall 0x1eb4, 0xa */
  SP = (uint16_t)(SP + 0x6);  /* 0e1d add sp, 6 */
  CX = DX;  /* 0e20 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0e22 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x62),DX);  /* 0e24 mov word ptr [bp - 0x62], dx */
  WR16(SS,(uint16_t)(BP - 0x64),AX);  /* 0e27 mov word ptr [bp - 0x64], ax */
  CYC(6); if (ZF) { goto L_0e41; }  /* 0e2a je 0xe41 */
  WR16(SS,(uint16_t)(BP - 0x64),op_inc16(RD16(SS,(uint16_t)(BP - 0x64))));  /* 0e2c inc word ptr [bp - 0x64] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x62)));  /* 0e2f push word ptr [bp - 0x62] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x64)));  /* 0e32 push word ptr [bp - 0x64] */
  CYC(4); CALLF(fn_1061_002e, 0x0e3a, SEG(0x138e));  /* 0e35 lcall 0x1061, 0x2e */
  SP = (uint16_t)(SP + 0x4);  /* 0e3a add sp, 4 */
  SI = AX;  /* 0e3d mov si, ax */
  CYC(3); goto L_0e44;  /* 0e3f jmp 0xe44 */
 L_0e41:
  DI = 0x1;  /* 0e41 mov di, 1 */
  CYC(1);
 L_0e44:
  CX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0e44 mov cx, word ptr [bp - 6] */
  /* 0e47 cmp cx, 3  -- folded into the jump below */
  CYC(3); if (CX < 0x3) { goto L_0e57; }  /* 0e4a jb 0xe57 */
  /* 0e4c cmp si, 0x8e  -- folded into the jump below */
  CYC(2); if ((int16_t)SI >= (int16_t)0x8e) { goto L_0eae; }  /* 0e50 jge 0xeae */
  /* 0e52 cmp si, 1  -- folded into the jump below */
  CYC(2); if ((int16_t)SI <= (int16_t)0x1) { goto L_0eae; }  /* 0e55 jle 0xeae */
 L_0e57:
  BX = CX;  /* 0e57 mov bx, cx */
  /* 0e59 cmp bx, 6  -- folded into the jump below */
  CYC(3); if (BX > 0x6) { goto L_0eb6; }  /* 0e5c ja 0xeb6 */
  BX = op_shl16(BX, 1);  /* 0e5e shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1306))) { case 0x0eb6: goto L_0eb6; case 0x0e64: goto L_0e64; case 0x0e7f: goto L_0e7f; case 0x0e96: goto L_0e96; case 0x0e9c: goto L_0e9c; case 0x0ea2: goto L_0ea2; case 0x0ea8: goto L_0ea8; default: rt_jmpn(SEG(0x138e), RD16(DS,(uint16_t)(BX + 0x1306)), 0x138e0e60u); return; }  /* 0e60 jmp word ptr [bx + 0x1306] */
 L_0e64:
  /* 0e64 cmp si, 1  -- folded into the jump below */
  CYC(2); if ((int16_t)SI < (int16_t)0x1) { goto L_0e77; }  /* 0e67 jl 0xe77 */
  /* 0e69 cmp si, 3  -- folded into the jump below */
  CYC(2); if ((int16_t)SI > (int16_t)0x3) { goto L_0e77; }  /* 0e6c jg 0xe77 */
  CX = SI;  /* 0e6e mov cx, si */
  CX = (uint16_t)(CX - 1);  /* 0e70 dec cx */
  WR16(DS,0x0cf6,CX);  /* 0e71 mov word ptr [0xcf6], cx */
  CYC(4); goto L_0eb6;  /* 0e75 jmp 0xeb6 */
 L_0e77:
  WR16(DS,0x0cf6,0x1);  /* 0e77 mov word ptr [0xcf6], 1 */
  CYC(2); goto L_0eb6;  /* 0e7d jmp 0xeb6 */
 L_0e7f:
  SI = op_or16(SI, SI);  /* 0e7f or si, si */
  CYC(2); if (SF) { goto L_0e8e; }  /* 0e81 js 0xe8e */
  /* 0e83 cmp si, 1  -- folded into the jump below */
  CYC(2); if ((int16_t)SI > (int16_t)0x1) { goto L_0e8e; }  /* 0e86 jg 0xe8e */
  WR16(DS,0xb1b6,SI);  /* 0e88 mov word ptr [0xb1b6], si */
  CYC(2); goto L_0eb6;  /* 0e8c jmp 0xeb6 */
 L_0e8e:
  WR16(DS,0xb1b6,0x0);  /* 0e8e mov word ptr [0xb1b6], 0 */
  CYC(2); goto L_0eb6;  /* 0e94 jmp 0xeb6 */
 L_0e96:
  WR16(DS,0xb1c0,SI);  /* 0e96 mov word ptr [0xb1c0], si */
  CYC(2); goto L_0eb6;  /* 0e9a jmp 0xeb6 */
 L_0e9c:
  WR16(DS,0xb1b8,SI);  /* 0e9c mov word ptr [0xb1b8], si */
  CYC(2); goto L_0eb6;  /* 0ea0 jmp 0xeb6 */
 L_0ea2:
  WR16(DS,0xb1ba,SI);  /* 0ea2 mov word ptr [0xb1ba], si */
  CYC(2); goto L_0eb6;  /* 0ea6 jmp 0xeb6 */
 L_0ea8:
  WR16(DS,0xb1bc,SI);  /* 0ea8 mov word ptr [0xb1bc], si */
  CYC(2); goto L_0eb6;  /* 0eac jmp 0xeb6 */
 L_0eae:
  DI = 0x1;  /* 0eae mov di, 1 */
  CYC(2); goto L_0eb6;  /* 0eb1 jmp 0xeb6 */
 L_0eb3:
  DI = 0x1;  /* 0eb3 mov di, 1 */
  CYC(1);
 L_0eb6:
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 0eb6 inc word ptr [bp - 6] */
  /* 0eb9 cmp word ptr [bp - 6], 7  -- folded into the jump below */
  CYC(3); if (RD16(SS,(uint16_t)(BP - 0x6)) >= 0x7) { goto L_0ec6; }  /* 0ebd jae 0xec6 */
  DI = op_or16(DI, DI);  /* 0ebf or di, di */
  CYC(2); if (!ZF) { goto L_0ec6; }  /* 0ec1 jne 0xec6 */
  CYC(1); POLL(); goto L_0def;  /* 0ec3 jmp 0xdef */
 L_0ec6:
  DI = op_or16(DI, DI);  /* 0ec6 or di, di */
  CYC(2); if (ZF) { goto L_0eee; }  /* 0ec8 je 0xeee */
  WR16(DS,0x0cf6,0x1);  /* 0eca mov word ptr [0xcf6], 1 */
  WR16(DS,0xb1b6,0x0);  /* 0ed0 mov word ptr [0xb1b6], 0 */
  WR16(DS,0xb1b8,0x2a);  /* 0ed6 mov word ptr [0xb1b8], 0x2a */
  WR16(DS,0xb1ba,0x36);  /* 0edc mov word ptr [0xb1ba], 0x36 */
  WR16(DS,0xb1bc,0x39);  /* 0ee2 mov word ptr [0xb1bc], 0x39 */
  WR16(DS,0xb1c0,0x1c);  /* 0ee8 mov word ptr [0xb1c0], 0x1c */
  CYC(6);
 L_0eee:
  WR16(DS,0xb1be,0x1);  /* 0eee mov word ptr [0xb1be], 1 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0ef4 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0ef7 push word ptr [bp - 4] */
  CYC(4); CALLF(fn_14f5_0094, 0x0eff, SEG(0x138e));  /* 0efa lcall 0x14f5, 0x94 */
  SP = op_add16(SP, 0x4);  /* 0eff add sp, 4 */
  DI = POP();  /* 0f02 pop di */
  SI = POP();  /* 0f03 pop si */
  SP = BP;  /* 0f04 mov sp, bp */
  BP = POP();  /* 0f06 pop bp */
  CYC(6); RETF();  /* 0f07 retf  */
}

void fn_138e_0f08(void) {
  FN_ENTER(0x138e0f08u);
  PUSH(BP);  /* 0f08 push bp */
  BP = SP;  /* 0f09 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 0f0b sub sp, 4 */
  PUSH(DS);  /* 0f0e push ds */
  AX = 0x1314;  /* 0f0f mov ax, 0x1314 */
  PUSH(AX);  /* 0f12 push ax */
  PUSH(DS);  /* 0f13 push ds */
  AX = 0x1316;  /* 0f14 mov ax, 0x1316 */
  PUSH(AX);  /* 0f17 push ax */
  CYC(10); CALLF(fn_14f5_0154, 0x0f1d, SEG(0x138e));  /* 0f18 lcall 0x14f5, 0x154 */
  SP = (uint16_t)(SP + 0x8);  /* 0f1d add sp, 8 */
  CX = DX;  /* 0f20 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0f22 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0f24 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0f27 mov word ptr [bp - 4], ax */
  CYC(6); if (ZF) { goto L_0f4a; }  /* 0f2a je 0xf4a */
  PUSH(DX);  /* 0f2c push dx */
  PUSH(AX);  /* 0f2d push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0f2e push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0f31 push word ptr [bp + 6] */
  CYC(5); CALLF(fn_1c43_02d4, 0x0f39, SEG(0x138e));  /* 0f34 lcall 0x1c43, 0x2d4 */
  SP = op_add16(SP, 0x8);  /* 0f39 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0f3c push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0f3f push word ptr [bp - 4] */
  CYC(4); CALLF(fn_14f5_0094, 0x0f47, SEG(0x138e));  /* 0f42 lcall 0x14f5, 0x94 */
  SP = op_add16(SP, 0x4);  /* 0f47 add sp, 4 */
  CYC(1);
 L_0f4a:
  SP = BP;  /* 0f4a mov sp, bp */
  BP = POP();  /* 0f4c pop bp */
  CYC(3); RETF();  /* 0f4d retf  */
}

void fn_1482_000e(void) {
  FN_ENTER(0x1482000eu);
  PUSH(BP);  /* 000e push bp */
  BP = SP;  /* 000f mov bp, sp */
  PUSH(SI);  /* 0011 push si */
  PUSH(DI);  /* 0012 push di */
  AX = 0x2;  /* 0013 mov ax, 2 */
  PUSH(AX);  /* 0016 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0017 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 001a push word ptr [bp + 6] */
  CYC(9); CALLF(dos_1c7b_004b, 0x0022, SEG(0x1482));  /* 001d lcall 0x1c7b, 0x4b */
  SP = (uint16_t)(SP + 0x6);  /* 0022 add sp, 6 */
  WR16(DS,0x1326,AX);  /* 0025 mov word ptr [0x1326], ax */
  CX = 0xffff;  /* 0028 mov cx, 0xffff */
  op_sub16(AX, CX);  /* 002b cmp ax, cx */
  CYC(5); if (!ZF) { goto L_0033; }  /* 002d jne 0x33 */
  SI = CX;  /* 002f mov si, cx */
  CYC(2); goto L_004f;  /* 0031 jmp 0x4f */
 L_0033:
  SI = 0x0;  /* 0033 mov si, 0 */
  AX = 0x5e0;  /* 0036 mov ax, 0x5e0 */
  PUSH(AX);  /* 0039 push ax */
  PUSH(DS);  /* 003a push ds */
  AX = 0x3bee;  /* 003b mov ax, 0x3bee */
  PUSH(AX);  /* 003e push ax */
  PUSH(RD16(DS,0x1326));  /* 003f push word ptr [0x1326] */
  CYC(8); CALLF(dos_1c7b_000e, 0x0048, SEG(0x1482));  /* 0043 lcall 0x1c7b, 0xe */
  SP = op_add16(SP, 0x8);  /* 0048 add sp, 8 */
  WR16(DS,0x1322,op_inc16(RD16(DS,0x1322)));  /* 004b inc word ptr [0x1322] */
  CYC(2);
 L_004f:
  AX = SI;  /* 004f mov ax, si */
  DI = POP();  /* 0051 pop di */
  SI = POP();  /* 0052 pop si */
  BP = POP();  /* 0053 pop bp */
  CYC(5); RETF();  /* 0054 retf  */
}

void fn_1482_0055(void) {
  FN_ENTER(0x14820055u);
  PUSH(BP);  /* 0055 push bp */
  BP = SP;  /* 0056 mov bp, sp */
  PUSH(SI);  /* 0058 push si */
  PUSH(RD16(DS,0x1326));  /* 0059 push word ptr [0x1326] */
  CYC(5); CALLF(dos_1c7b_0140, 0x0062, SEG(0x1482));  /* 005d lcall 0x1c7b, 0x140 */
  SP = (uint16_t)(SP + 1);  /* 0062 inc sp */
  SP = op_inc16(SP);  /* 0063 inc sp */
  WR16(DS,0x1322,0x0);  /* 0064 mov word ptr [0x1322], 0 */
  SI = POP();  /* 006a pop si */
  BP = POP();  /* 006b pop bp */
  CYC(6); RETF();  /* 006c retf  */
}

void fn_1482_006d(void) {
  FN_ENTER(0x1482006du);
  PUSH(BP);  /* 006d push bp */
  BP = SP;  /* 006e mov bp, sp */
  SP = (uint16_t)(SP - 0x1c);  /* 0070 sub sp, 0x1c */
  PUSH(SI);  /* 0073 push si */
  PUSH(DI);  /* 0074 push di */
  DI = RD16(SS,(uint16_t)(BP + 0xa));  /* 0075 mov di, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x18),0x0);  /* 0078 mov word ptr [bp - 0x18], 0 */
  CYC(7);
 L_007d:
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 007d mov ax, word ptr [bp - 0x18] */
  /* 0080 cmp ax, 0x96  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)0x96) { goto L_009b; }  /* 0083 jge 0x9b */
  CX = 0xa;  /* 0085 mov cx, 0xa */
  op_mul16(CX, 0x14820088u);  /* 0088 mul cx */
  BX = AX;  /* 008a mov bx, ax */
  AX = RD16(DS,(uint16_t)(BX + 0x3bf2));  /* 008c mov ax, word ptr [bx + 0x3bf2] */
  /* 0090 cmp ax, di  -- folded into the jump below */
  CYC(6); if (AX != DI) { goto L_0096; }  /* 0092 jne 0x96 */
  CYC(1); goto L_009b;  /* 0094 jmp 0x9b */
 L_0096:
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x18)) + 1));  /* 0096 inc word ptr [bp - 0x18] */
  CYC(2); POLL(); goto L_007d;  /* 0099 jmp 0x7d */
 L_009b:
  WR16(SS,(uint16_t)(BP - 0xe),0x0);  /* 009b mov word ptr [bp - 0xe], 0 */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 00a0 mov word ptr [bp - 0xc], 0 */
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 00a5 mov ax, word ptr [bp - 0x18] */
  /* 00a8 cmp ax, 0x96  -- folded into the jump below */
  CYC(5); if ((int16_t)AX < (int16_t)0x96) { goto L_00b0; }  /* 00ab jl 0xb0 */
  CYC(1); goto L_0277;  /* 00ad jmp 0x277 */
 L_00b0:
  CX = 0xa;  /* 00b0 mov cx, 0xa */
  op_mul16(CX, 0x148200b3u);  /* 00b3 mul cx */
  BX = AX;  /* 00b5 mov bx, ax */
  BX = (uint16_t)(BX + 0x3bf2);  /* 00b7 add bx, 0x3bf2 */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 00bb mov word ptr [bp - 0xa], bx */
  BX = op_add16(BX, 0x6);  /* 00be add bx, 6 */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 00c1 push word ptr [bx + 2] */
  PUSH(RD16(DS,BX));  /* 00c4 push word ptr [bx] */
  WR16(SS,(uint16_t)(BP - 0x8),BX);  /* 00c6 mov word ptr [bp - 8], bx */
  CYC(10); CALLF(fn_125b_0590, 0x00ce, SEG(0x1482));  /* 00c9 lcall 0x125b, 0x590 */
  SP = (uint16_t)(SP + 0x4);  /* 00ce add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 00d1 mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 00d4 mov word ptr [bp - 0xe], ax */
  CX = op_xor16(CX, CX);  /* 00d7 xor cx, cx */
  PUSH(CX);  /* 00d9 push cx */
  BX = RD16(SS,(uint16_t)(BP - 0xa));  /* 00da mov bx, word ptr [bp - 0xa] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x4)));  /* 00dd push word ptr [bx + 4] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 00e0 push word ptr [bx + 2] */
  PUSH(RD16(DS,0x1326));  /* 00e3 push word ptr [0x1326] */
  CYC(10); CALLF(dos_1c7b_016f, 0x00ec, SEG(0x1482));  /* 00e7 lcall 0x1c7b, 0x16f */
  SP = (uint16_t)(SP + 0x8);  /* 00ec add sp, 8 */
  BX = RD16(SS,(uint16_t)(BP - 0x8));  /* 00ef mov bx, word ptr [bp - 8] */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 00f2 mov dx, word ptr [bx + 2] */
  AX = RD16(DS,BX);  /* 00f5 mov ax, word ptr [bx] */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 00f7 mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 00fa mov word ptr [bp - 0x12], ax */
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00fd les bx, ptr [bp - 0xe] */
  /* 0100 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_0112; }  /* 0106 jne 0x112 */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0108 mov dx, word ptr es:[bx + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 010c mov ax, word ptr es:[bx + 8] */
  CYC(3); goto L_0125;  /* 0110 jmp 0x125 */
 L_0112:
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0112 mov al, byte ptr es:[bx + 0xc3] */
  AH = 0;  /* 0117 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0119 shl ax, 1 */
  BX = (uint16_t)(BX + 0xc);  /* 011b add bx, 0xc */
  BX = (uint16_t)(BX + AX);  /* 011e add bx, ax */
  AX = RD16(ES,BX);  /* 0120 mov ax, word ptr es:[bx] */
  DX = 0;  /* 0123 xor dx, dx */
  CYC(7);
 L_0125:
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0125 mov word ptr [bp - 0x16], ax */
  CYC(1);
 L_0128:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0128 mov ax, word ptr [bp - 0x10] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x12)));  /* 012b or ax, word ptr [bp - 0x12] */
  CYC(3); if (!ZF) { goto L_0133; }  /* 012e jne 0x133 */
  CYC(1); goto L_0212;  /* 0130 jmp 0x212 */
 L_0133:
  DX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0133 mov dx, word ptr [bp - 0x10] */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0136 mov ax, word ptr [bp - 0x12] */
  BX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0139 mov bx, word ptr [bp - 0x16] */
  CX = 0;  /* 013c xor cx, cx */
  op_sub16(DX, CX);  /* 013e cmp dx, cx */
  CYC(6); if ((!ZF&&SF==OF)) { goto L_0150; }  /* 0140 jg 0x150 */
  CYC(1); if ((SF!=OF)) { goto L_0148; }  /* 0142 jl 0x148 */
  op_sub16(AX, BX);  /* 0144 cmp ax, bx */
  CYC(2); if ((!CF&&!ZF)) { goto L_0150; }  /* 0146 ja 0x150 */
 L_0148:
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0148 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 014b mov word ptr [bp - 0x14], ax */
  CYC(3); goto L_0156;  /* 014e jmp 0x156 */
 L_0150:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0150 mov ax, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0153 mov word ptr [bp - 0x14], ax */
  CYC(2);
 L_0156:
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0156 les bx, ptr [bp - 0xe] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0159 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 015d mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 0160 mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0163 mov word ptr [bp - 0x1c], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0166 push word ptr [bp - 0x14] */
  PUSH(DX);  /* 0169 push dx */
  PUSH(AX);  /* 016a push ax */
  PUSH(RD16(DS,0x1326));  /* 016b push word ptr [0x1326] */
  CYC(10); CALLF(dos_1c7b_000e, 0x0174, SEG(0x1482));  /* 016f lcall 0x1c7b, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 0174 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0177 mov ax, word ptr [bp - 0x14] */
  CX = 0;  /* 017a xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x12),op_sub16(RD16(SS,(uint16_t)(BP - 0x12)), AX));  /* 017c sub word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),op_sbb16(RD16(SS,(uint16_t)(BP - 0x10)), CX));  /* 017f sbb word ptr [bp - 0x10], cx */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0182 mov ax, word ptr [bp - 0x10] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x12)));  /* 0185 or ax, word ptr [bp - 0x12] */
  CYC(8); if (ZF) { POLL(); goto L_0128; }  /* 0188 je 0x128 */
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 018a les bx, ptr [bp - 0xe] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 018d inc byte ptr es:[bx + 0xc3] */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0192 mov al, byte ptr es:[bx + 0xc3] */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0197 cmp byte ptr [0xb010], 0 */
  CYC(5); if (!ZF) { goto L_01c7; }  /* 019c jne 0x1c7 */
  CL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 019e mov cl, byte ptr es:[bx + 0xc1] */
  CH = 0;  /* 01a3 xor ch, ch */
  PUSH(CX);  /* 01a5 push cx */
  AH = 0;  /* 01a6 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 01a8 shl ax, 1 */
  BX = (uint16_t)(BX + 0x66);  /* 01aa add bx, 0x66 */
  BX = (uint16_t)(BX + AX);  /* 01ad add bx, ax */
  PUSH(RD16(ES,BX));  /* 01af push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01b2 les bx, ptr [bp - 0xe] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 01b5 mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 01ba xor ah, ah */
  PUSH(AX);  /* 01bc push ax */
  CYC(13); CALLF(dos_14df_008b, 0x01c2, SEG(0x1482));  /* 01bd lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 01c2 add sp, 6 */
  CYC(2); goto L_01d5;  /* 01c5 jmp 0x1d5 */
 L_01c7:
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 01c7 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 01ca push word ptr [bp - 0xe] */
  CYC(3); CALLF(fn_125b_0e2f, 0x01d2, SEG(0x1482));  /* 01cd lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 01d2 add sp, 4 */
  CYC(1);
 L_01d5:
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01d5 les bx, ptr [bp - 0xe] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 01d8 mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 01dc mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 01e0 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 01e4 mov word ptr es:[bx], ax */
  /* 01e7 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_01f9; }  /* 01ed jne 0x1f9 */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 01ef mov dx, word ptr es:[bx + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 01f3 mov ax, word ptr es:[bx + 8] */
  CYC(3); goto L_020c;  /* 01f7 jmp 0x20c */
 L_01f9:
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 01f9 mov al, byte ptr es:[bx + 0xc3] */
  AH = 0;  /* 01fe xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0200 shl ax, 1 */
  BX = (uint16_t)(BX + 0xc);  /* 0202 add bx, 0xc */
  BX = (uint16_t)(BX + AX);  /* 0205 add bx, ax */
  AX = RD16(ES,BX);  /* 0207 mov ax, word ptr es:[bx] */
  DX = 0;  /* 020a xor dx, dx */
  CYC(7);
 L_020c:
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 020c mov word ptr [bp - 0x16], ax */
  CYC(2); POLL(); goto L_0128;  /* 020f jmp 0x128 */
 L_0212:
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0212 les bx, ptr [bp - 0xe] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0215 mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0219 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 021d mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0221 mov word ptr es:[bx], ax */
  BX = (uint16_t)(BX + 0xc0);  /* 0224 add bx, 0xc0 */
  op_sub8(RD8(ES,BX), 0xff);  /* 0228 cmp byte ptr es:[bx], 0xff */
  WR16(SS,(uint16_t)(BP - 0x2),ES);  /* 022c mov word ptr [bp - 2], es */
  CYC(9); if (ZF) { goto L_0277; }  /* 022f je 0x277 */
  AX = 0;  /* 0231 xor ax, ax */
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0233 les si, ptr [bp - 0xe] */
  WR8(ES,(uint16_t)(SI + 0xc3),AL);  /* 0236 mov byte ptr es:[si + 0xc3], al */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 023b cmp byte ptr [0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0269; }  /* 0240 jne 0x269 */
  CL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0242 mov cl, byte ptr es:[si + 0xc1] */
  CH = 0;  /* 0247 xor ch, ch */
  PUSH(CX);  /* 0249 push cx */
  AH = 0;  /* 024a xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 024c shl ax, 1 */
  SI = (uint16_t)(SI + 0x66);  /* 024e add si, 0x66 */
  SI = (uint16_t)(SI + AX);  /* 0251 add si, ax */
  PUSH(RD16(ES,SI));  /* 0253 push word ptr es:[si] */
  ES = RD16(SS,(uint16_t)(BP - 0x2));  /* 0256 mov es, word ptr [bp - 2] */
  AL = RD8(ES,BX);  /* 0259 mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 025c xor ah, ah */
  PUSH(AX);  /* 025e push ax */
  CYC(13); CALLF(dos_14df_008b, 0x0264, SEG(0x1482));  /* 025f lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0264 add sp, 6 */
  CYC(2); goto L_0277;  /* 0267 jmp 0x277 */
 L_0269:
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0269 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 026c push word ptr [bp - 0xe] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0274, SEG(0x1482));  /* 026f lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0274 add sp, 4 */
  CYC(1);
 L_0277:
  DX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0277 mov dx, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 027a mov ax, word ptr [bp - 0xe] */
  SI = AX;  /* 027d mov si, ax */
  PUSH(DX);  /* 027f push dx */
  AX = RD16(DS,0x1328);  /* 0280 mov ax, word ptr [0x1328] */
  CX = 0x6;  /* 0283 mov cx, 6 */
  op_mul16(CX, 0x14820286u);  /* 0286 mul cx */
  BX = AX;  /* 0288 mov bx, ax */
  DX = POP();  /* 028a pop dx */
  AX = SI;  /* 028b mov ax, si */
  WR16(DS,(uint16_t)(BX - 0x4da6),DX);  /* 028d mov word ptr [bx - 0x4da6], dx */
  WR16(DS,(uint16_t)(BX - 0x4da8),AX);  /* 0291 mov word ptr [bx - 0x4da8], ax */
  AX = DI;  /* 0295 mov ax, di */
  SI = AX;  /* 0297 mov si, ax */
  AX = RD16(DS,0x1328);  /* 0299 mov ax, word ptr [0x1328] */
  WR16(DS,0x1328,(uint16_t)(RD16(DS,0x1328) + 1));  /* 029c inc word ptr [0x1328] */
  op_mul16(CX, 0x148202a0u);  /* 02a0 mul cx */
  BX = AX;  /* 02a2 mov bx, ax */
  BX = (uint16_t)(BX + 0xb258);  /* 02a4 add bx, 0xb258 */
  AX = SI;  /* 02a8 mov ax, si */
  WR16(DS,(uint16_t)(BX + 0x4),AX);  /* 02aa mov word ptr [bx + 4], ax */
  op_sub16(RD16(DS,0x1328), 0xa);  /* 02ad cmp word ptr [0x1328], 0xa */
  CYC(23); if ((SF!=OF)) { goto L_02ba; }  /* 02b2 jl 0x2ba */
  WR16(DS,0x1328,0x0);  /* 02b4 mov word ptr [0x1328], 0 */
  CYC(1);
 L_02ba:
  DX = RD16(SS,(uint16_t)(BP - 0xc));  /* 02ba mov dx, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 02bd mov ax, word ptr [bp - 0xe] */
  DI = POP();  /* 02c0 pop di */
  SI = POP();  /* 02c1 pop si */
  SP = BP;  /* 02c2 mov sp, bp */
  BP = POP();  /* 02c4 pop bp */
  CYC(7); RETF();  /* 02c5 retf  */
}

void fn_1482_02c6(void) {
  FN_ENTER(0x148202c6u);
  PUSH(BP);  /* 02c6 push bp */
  BP = SP;  /* 02c7 mov bp, sp */
  PUSH(SI);  /* 02c9 push si */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 02ca mov si, word ptr [bp + 6] */
  PUSH(SI);  /* 02cd push si */
  PUSH(DS);  /* 02ce push ds */
  AX = 0x132a;  /* 02cf mov ax, 0x132a */
  PUSH(AX);  /* 02d2 push ax */
  CYC(9); CALLF(fn_1482_006d, 0x02d8, SEG(0x1482));  /* 02d3 lcall 0x1482, 0x6d */
  SP = op_add16(SP, 0x6);  /* 02d8 add sp, 6 */
  SI = POP();  /* 02db pop si */
  BP = POP();  /* 02dc pop bp */
  CYC(4); RETF();  /* 02dd retf  */
}

void fn_1482_02de(void) {
  FN_ENTER(0x148202deu);
  PUSH(BP);  /* 02de push bp */
  BP = SP;  /* 02df mov bp, sp */
  BP = POP();  /* 02e1 pop bp */
  CYC(4); RETF();  /* 02e2 retf  */
}

void fn_1482_02e3(void) {
  FN_ENTER(0x148202e3u);
  PUSH(BP);  /* 02e3 push bp */
  BP = SP;  /* 02e4 mov bp, sp */
  SP = (uint16_t)(SP - 0x20);  /* 02e6 sub sp, 0x20 */
  PUSH(SI);  /* 02e9 push si */
  PUSH(DI);  /* 02ea push di */
  WR16(SS,(uint16_t)(BP - 0x18),0x0);  /* 02eb mov word ptr [bp - 0x18], 0 */
  AX = RD16(DS,0x1328);  /* 02f0 mov ax, word ptr [0x1328] */
  AX = (uint16_t)(AX - 1);  /* 02f3 dec ax */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 02f4 mov word ptr [bp - 0x1c], ax */
  CYC(9);
 L_02f7:
  AX = RD16(SS,(uint16_t)(BP - 0x1c));  /* 02f7 mov ax, word ptr [bp - 0x1c] */
  AX = op_or16(AX, AX);  /* 02fa or ax, ax */
  CYC(3); if (SF) { goto L_0323; }  /* 02fc js 0x323 */
  CX = 0x6;  /* 02fe mov cx, 6 */
  op_mul16(CX, 0x14820301u);  /* 0301 mul cx */
  BX = AX;  /* 0303 mov bx, ax */
  DX = RD16(DS,(uint16_t)(BX - 0x4da6));  /* 0305 mov dx, word ptr [bx - 0x4da6] */
  AX = RD16(DS,(uint16_t)(BX - 0x4da8));  /* 0309 mov ax, word ptr [bx - 0x4da8] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 030d cmp dx, word ptr [bp + 8] */
  CYC(7); if (!ZF) { goto L_0315; }  /* 0310 jne 0x315 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0312 cmp ax, word ptr [bp + 6] */
  CYC(1);
 L_0315:
  CYC(1); if (!ZF) { goto L_031e; }  /* 0315 jne 0x31e */
  WR16(SS,(uint16_t)(BP - 0x18),0x1);  /* 0317 mov word ptr [bp - 0x18], 1 */
  CYC(2); goto L_0323;  /* 031c jmp 0x323 */
 L_031e:
  WR16(SS,(uint16_t)(BP - 0x1c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1c)) - 1));  /* 031e dec word ptr [bp - 0x1c] */
  CYC(2); POLL(); goto L_02f7;  /* 0321 jmp 0x2f7 */
 L_0323:
  /* 0323 cmp word ptr [bp - 0x18], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x18)) != 0x0) { goto L_035f; }  /* 0327 jne 0x35f */
  WR16(SS,(uint16_t)(BP - 0x1c),0x9);  /* 0329 mov word ptr [bp - 0x1c], 9 */
  CYC(1);
 L_032e:
  AX = RD16(DS,0x1328);  /* 032e mov ax, word ptr [0x1328] */
  AX = (uint16_t)(AX - 1);  /* 0331 dec ax */
  /* 0332 cmp ax, word ptr [bp - 0x1c]  -- folded into the jump below */
  CYC(4); if ((int16_t)AX >= (int16_t)RD16(SS,(uint16_t)(BP - 0x1c))) { goto L_035f; }  /* 0335 jge 0x35f */
  AX = RD16(SS,(uint16_t)(BP - 0x1c));  /* 0337 mov ax, word ptr [bp - 0x1c] */
  CX = 0x6;  /* 033a mov cx, 6 */
  op_mul16(CX, 0x1482033du);  /* 033d mul cx */
  BX = AX;  /* 033f mov bx, ax */
  DX = RD16(DS,(uint16_t)(BX - 0x4da6));  /* 0341 mov dx, word ptr [bx - 0x4da6] */
  AX = RD16(DS,(uint16_t)(BX - 0x4da8));  /* 0345 mov ax, word ptr [bx - 0x4da8] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 0349 cmp dx, word ptr [bp + 8] */
  CYC(8); if (!ZF) { goto L_0351; }  /* 034c jne 0x351 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 034e cmp ax, word ptr [bp + 6] */
  CYC(1);
 L_0351:
  CYC(1); if (!ZF) { goto L_035a; }  /* 0351 jne 0x35a */
  WR16(SS,(uint16_t)(BP - 0x18),0x1);  /* 0353 mov word ptr [bp - 0x18], 1 */
  CYC(2); goto L_035f;  /* 0358 jmp 0x35f */
 L_035a:
  WR16(SS,(uint16_t)(BP - 0x1c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1c)) - 1));  /* 035a dec word ptr [bp - 0x1c] */
  CYC(2); POLL(); goto L_032e;  /* 035d jmp 0x32e */
 L_035f:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x18)), 0x0);  /* 035f cmp word ptr [bp - 0x18], 0 */
  CYC(2); if (!ZF) { goto L_0368; }  /* 0363 jne 0x368 */
  CYC(1); goto L_05b7;  /* 0365 jmp 0x5b7 */
 L_0368:
  AX = RD16(SS,(uint16_t)(BP - 0x1c));  /* 0368 mov ax, word ptr [bp - 0x1c] */
  CX = 0x6;  /* 036b mov cx, 6 */
  op_mul16(CX, 0x1482036eu);  /* 036e mul cx */
  BX = AX;  /* 0370 mov bx, ax */
  BX = (uint16_t)(BX + 0xb258);  /* 0372 add bx, 0xb258 */
  AX = RD16(DS,(uint16_t)(BX + 0x4));  /* 0376 mov ax, word ptr [bx + 4] */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0379 mov word ptr [bp - 0x16], ax */
  DI = 0x0;  /* 037c mov di, 0 */
  CYC(8);
 L_037f:
  AX = DI;  /* 037f mov ax, di */
  /* 0381 cmp ax, 0x96  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)0x96) { goto L_039b; }  /* 0384 jge 0x39b */
  CX = 0xa;  /* 0386 mov cx, 0xa */
  op_mul16(CX, 0x14820389u);  /* 0389 mul cx */
  BX = AX;  /* 038b mov bx, ax */
  AX = RD16(DS,(uint16_t)(BX + 0x3bf2));  /* 038d mov ax, word ptr [bx + 0x3bf2] */
  /* 0391 cmp ax, word ptr [bp - 0x16]  -- folded into the jump below */
  CYC(6); if (AX != RD16(SS,(uint16_t)(BP - 0x16))) { goto L_0398; }  /* 0394 jne 0x398 */
  CYC(1); goto L_039b;  /* 0396 jmp 0x39b */
 L_0398:
  DI = (uint16_t)(DI + 1);  /* 0398 inc di */
  CYC(2); POLL(); goto L_037f;  /* 0399 jmp 0x37f */
 L_039b:
  op_sub16(DI, 0x96);  /* 039b cmp di, 0x96 */
  CYC(2); if ((SF!=OF)) { goto L_03a4; }  /* 039f jl 0x3a4 */
  CYC(1); goto L_05b7;  /* 03a1 jmp 0x5b7 */
 L_03a4:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03a4 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 03a7 mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 03ab mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 03af mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 03b3 mov word ptr es:[bx], ax */
  BX = (uint16_t)(BX + 0xc0);  /* 03b6 add bx, 0xc0 */
  op_sub8(RD8(ES,BX), 0xff);  /* 03ba cmp byte ptr es:[bx], 0xff */
  WR16(SS,(uint16_t)(BP - 0xc),ES);  /* 03be mov word ptr [bp - 0xc], es */
  CYC(9); if (ZF) { goto L_0409; }  /* 03c1 je 0x409 */
  AX = 0;  /* 03c3 xor ax, ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 03c5 les si, ptr [bp + 6] */
  WR8(ES,(uint16_t)(SI + 0xc3),AL);  /* 03c8 mov byte ptr es:[si + 0xc3], al */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 03cd cmp byte ptr [0xb010], 0 */
  CYC(5); if (!ZF) { goto L_03fb; }  /* 03d2 jne 0x3fb */
  CL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 03d4 mov cl, byte ptr es:[si + 0xc1] */
  CH = 0;  /* 03d9 xor ch, ch */
  PUSH(CX);  /* 03db push cx */
  AH = 0;  /* 03dc xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 03de shl ax, 1 */
  SI = (uint16_t)(SI + 0x66);  /* 03e0 add si, 0x66 */
  SI = (uint16_t)(SI + AX);  /* 03e3 add si, ax */
  PUSH(RD16(ES,SI));  /* 03e5 push word ptr es:[si] */
  ES = RD16(SS,(uint16_t)(BP - 0xc));  /* 03e8 mov es, word ptr [bp - 0xc] */
  AL = RD8(ES,BX);  /* 03eb mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 03ee xor ah, ah */
  PUSH(AX);  /* 03f0 push ax */
  CYC(13); CALLF(dos_14df_008b, 0x03f6, SEG(0x1482));  /* 03f1 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 03f6 add sp, 6 */
  CYC(2); goto L_0409;  /* 03f9 jmp 0x409 */
 L_03fb:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 03fb push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 03fe push word ptr [bp + 6] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0406, SEG(0x1482));  /* 0401 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0406 add sp, 4 */
  CYC(1);
 L_0409:
  AX = 0;  /* 0409 xor ax, ax */
  PUSH(AX);  /* 040b push ax */
  AX = DI;  /* 040c mov ax, di */
  CX = 0xa;  /* 040e mov cx, 0xa */
  op_mul16(CX, 0x14820411u);  /* 0411 mul cx */
  BX = AX;  /* 0413 mov bx, ax */
  BX = op_add16(BX, 0x3bf2);  /* 0415 add bx, 0x3bf2 */
  PUSH(RD16(DS,(uint16_t)(BX + 0x4)));  /* 0419 push word ptr [bx + 4] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 041c push word ptr [bx + 2] */
  PUSH(RD16(DS,0x1326));  /* 041f push word ptr [0x1326] */
  WR16(SS,(uint16_t)(BP - 0x8),BX);  /* 0423 mov word ptr [bp - 8], bx */
  CYC(12); CALLF(dos_1c7b_016f, 0x042b, SEG(0x1482));  /* 0426 lcall 0x1c7b, 0x16f */
  SP = (uint16_t)(SP + 0x8);  /* 042b add sp, 8 */
  BX = RD16(SS,(uint16_t)(BP - 0x8));  /* 042e mov bx, word ptr [bp - 8] */
  DX = RD16(DS,(uint16_t)(BX + 0x8));  /* 0431 mov dx, word ptr [bx + 8] */
  AX = RD16(DS,(uint16_t)(BX + 0x6));  /* 0434 mov ax, word ptr [bx + 6] */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0437 mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 043a mov word ptr [bp - 0x12], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 043d les bx, ptr [bp + 6] */
  /* 0440 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_0452; }  /* 0446 jne 0x452 */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0448 mov dx, word ptr es:[bx + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 044c mov ax, word ptr es:[bx + 8] */
  CYC(3); goto L_0465;  /* 0450 jmp 0x465 */
 L_0452:
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0452 mov al, byte ptr es:[bx + 0xc3] */
  AH = 0;  /* 0457 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0459 shl ax, 1 */
  BX = (uint16_t)(BX + 0xc);  /* 045b add bx, 0xc */
  BX = (uint16_t)(BX + AX);  /* 045e add bx, ax */
  AX = RD16(ES,BX);  /* 0460 mov ax, word ptr es:[bx] */
  DX = 0;  /* 0463 xor dx, dx */
  CYC(7);
 L_0465:
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0465 mov word ptr [bp - 0x1a], ax */
  CYC(1);
 L_0468:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0468 mov ax, word ptr [bp - 0x10] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x12)));  /* 046b or ax, word ptr [bp - 0x12] */
  CYC(3); if (!ZF) { goto L_0473; }  /* 046e jne 0x473 */
  CYC(1); goto L_0552;  /* 0470 jmp 0x552 */
 L_0473:
  DX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0473 mov dx, word ptr [bp - 0x10] */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0476 mov ax, word ptr [bp - 0x12] */
  BX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0479 mov bx, word ptr [bp - 0x1a] */
  CX = 0;  /* 047c xor cx, cx */
  op_sub16(DX, CX);  /* 047e cmp dx, cx */
  CYC(6); if ((!ZF&&SF==OF)) { goto L_0490; }  /* 0480 jg 0x490 */
  CYC(1); if ((SF!=OF)) { goto L_0488; }  /* 0482 jl 0x488 */
  op_sub16(AX, BX);  /* 0484 cmp ax, bx */
  CYC(2); if ((!CF&&!ZF)) { goto L_0490; }  /* 0486 ja 0x490 */
 L_0488:
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0488 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 048b mov word ptr [bp - 0x14], ax */
  CYC(3); goto L_0496;  /* 048e jmp 0x496 */
 L_0490:
  AX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0490 mov ax, word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0493 mov word ptr [bp - 0x14], ax */
  CYC(2);
 L_0496:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0496 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0499 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 049d mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 04a0 mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 04a3 mov word ptr [bp - 0x20], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 04a6 push word ptr [bp - 0x14] */
  PUSH(DX);  /* 04a9 push dx */
  PUSH(AX);  /* 04aa push ax */
  PUSH(RD16(DS,0x1326));  /* 04ab push word ptr [0x1326] */
  CYC(10); CALLF(dos_1c7b_000a, 0x04b4, SEG(0x1482));  /* 04af lcall 0x1c7b, 0xa */
  SP = (uint16_t)(SP + 0x8);  /* 04b4 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 04b7 mov ax, word ptr [bp - 0x14] */
  CX = 0;  /* 04ba xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x12),op_sub16(RD16(SS,(uint16_t)(BP - 0x12)), AX));  /* 04bc sub word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),op_sbb16(RD16(SS,(uint16_t)(BP - 0x10)), CX));  /* 04bf sbb word ptr [bp - 0x10], cx */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 04c2 mov ax, word ptr [bp - 0x10] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x12)));  /* 04c5 or ax, word ptr [bp - 0x12] */
  CYC(8); if (ZF) { POLL(); goto L_0468; }  /* 04c8 je 0x468 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 04ca les bx, ptr [bp + 6] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 04cd inc byte ptr es:[bx + 0xc3] */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 04d2 mov al, byte ptr es:[bx + 0xc3] */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 04d7 cmp byte ptr [0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0507; }  /* 04dc jne 0x507 */
  CL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 04de mov cl, byte ptr es:[bx + 0xc1] */
  CH = 0;  /* 04e3 xor ch, ch */
  PUSH(CX);  /* 04e5 push cx */
  AH = 0;  /* 04e6 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 04e8 shl ax, 1 */
  BX = (uint16_t)(BX + 0x66);  /* 04ea add bx, 0x66 */
  BX = (uint16_t)(BX + AX);  /* 04ed add bx, ax */
  PUSH(RD16(ES,BX));  /* 04ef push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 04f2 les bx, ptr [bp + 6] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 04f5 mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 04fa xor ah, ah */
  PUSH(AX);  /* 04fc push ax */
  CYC(13); CALLF(dos_14df_008b, 0x0502, SEG(0x1482));  /* 04fd lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0502 add sp, 6 */
  CYC(2); goto L_0515;  /* 0505 jmp 0x515 */
 L_0507:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0507 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 050a push word ptr [bp + 6] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0512, SEG(0x1482));  /* 050d lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0512 add sp, 4 */
  CYC(1);
 L_0515:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0515 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0518 mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 051c mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0520 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0524 mov word ptr es:[bx], ax */
  /* 0527 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_0539; }  /* 052d jne 0x539 */
  DX = RD16(ES,(uint16_t)(BX + 0xa));  /* 052f mov dx, word ptr es:[bx + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 0533 mov ax, word ptr es:[bx + 8] */
  CYC(3); goto L_054c;  /* 0537 jmp 0x54c */
 L_0539:
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0539 mov al, byte ptr es:[bx + 0xc3] */
  AH = 0;  /* 053e xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0540 shl ax, 1 */
  BX = (uint16_t)(BX + 0xc);  /* 0542 add bx, 0xc */
  BX = (uint16_t)(BX + AX);  /* 0545 add bx, ax */
  AX = RD16(ES,BX);  /* 0547 mov ax, word ptr es:[bx] */
  DX = 0;  /* 054a xor dx, dx */
  CYC(7);
 L_054c:
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 054c mov word ptr [bp - 0x1a], ax */
  CYC(2); POLL(); goto L_0468;  /* 054f jmp 0x468 */
 L_0552:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0552 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0555 mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0559 mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 055d mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0561 mov word ptr es:[bx], ax */
  BX = (uint16_t)(BX + 0xc0);  /* 0564 add bx, 0xc0 */
  op_sub8(RD8(ES,BX), 0xff);  /* 0568 cmp byte ptr es:[bx], 0xff */
  WR16(SS,(uint16_t)(BP - 0x2),ES);  /* 056c mov word ptr [bp - 2], es */
  CYC(9); if (ZF) { goto L_05b7; }  /* 056f je 0x5b7 */
  AX = 0;  /* 0571 xor ax, ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0573 les si, ptr [bp + 6] */
  WR8(ES,(uint16_t)(SI + 0xc3),AL);  /* 0576 mov byte ptr es:[si + 0xc3], al */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 057b cmp byte ptr [0xb010], 0 */
  CYC(5); if (!ZF) { goto L_05a9; }  /* 0580 jne 0x5a9 */
  CL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0582 mov cl, byte ptr es:[si + 0xc1] */
  CH = 0;  /* 0587 xor ch, ch */
  PUSH(CX);  /* 0589 push cx */
  AH = 0;  /* 058a xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 058c shl ax, 1 */
  SI = (uint16_t)(SI + 0x66);  /* 058e add si, 0x66 */
  SI = (uint16_t)(SI + AX);  /* 0591 add si, ax */
  PUSH(RD16(ES,SI));  /* 0593 push word ptr es:[si] */
  ES = RD16(SS,(uint16_t)(BP - 0x2));  /* 0596 mov es, word ptr [bp - 2] */
  AL = RD8(ES,BX);  /* 0599 mov al, byte ptr es:[bx] */
  AH = op_xor8(AH, AH);  /* 059c xor ah, ah */
  PUSH(AX);  /* 059e push ax */
  CYC(13); CALLF(dos_14df_008b, 0x05a4, SEG(0x1482));  /* 059f lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 05a4 add sp, 6 */
  CYC(2); goto L_05b7;  /* 05a7 jmp 0x5b7 */
 L_05a9:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 05a9 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 05ac push word ptr [bp + 6] */
  CYC(3); CALLF(fn_125b_0e2f, 0x05b4, SEG(0x1482));  /* 05af lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 05b4 add sp, 4 */
  CYC(1);
 L_05b7:
  DI = POP();  /* 05b7 pop di */
  SI = POP();  /* 05b8 pop si */
  SP = BP;  /* 05b9 mov sp, bp */
  BP = POP();  /* 05bb pop bp */
  CYC(5); RETF();  /* 05bc retf  */
}

void fn_1482_05bd(void) {
  FN_ENTER(0x148205bdu);
  PUSH(BP);  /* 05bd push bp */
  BP = SP;  /* 05be mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 05c0 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 05c3 or ax, word ptr [bp + 6] */
  CYC(5); if (ZF) { goto L_05d6; }  /* 05c6 je 0x5d6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 05c8 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 05cb push word ptr [bp + 6] */
  CYC(3); CALLF(fn_125b_0c1e, 0x05d3, SEG(0x1482));  /* 05ce lcall 0x125b, 0xc1e */
  SP = op_add16(SP, 0x4);  /* 05d3 add sp, 4 */
  CYC(1);
 L_05d6:
  BP = POP();  /* 05d6 pop bp */
  CYC(2); RETF();  /* 05d7 retf  */
}

void dos_14df_0008(void) {
  FN_ENTER(0x14df0008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  op_sub8(RD8(DS,0x1dae), 0x0);  /* 000b cmp byte ptr [0x1dae], 0 */
  CYC(4); if (ZF) { goto L_0017; }  /* 0010 je 0x17 */
  AX = 0x1;  /* 0012 mov ax, 1 */
  CYC(2); goto L_005e;  /* 0015 jmp 0x5e */
 L_0017:
  AX = 0x3567;  /* 0017 mov ax, 0x3567 */
  CYC(2); rt_int(0x21, 0x14df001au);  /* 001a int 0x21 */
  PUSH(SI);  /* 001c push si */
  PUSH(DI);  /* 001d push di */
  DI = 0xa;  /* 001e mov di, 0xa */
  SI = 0x1332;  /* 0021 mov si, 0x1332 */
  CX = 0x8;  /* 0024 mov cx, 8 */
  CYC(6); str_cmps8(1, DS);  /* 0027 repe cmpsb byte ptr [si], byte ptr es:[di] */
  DI = POP();  /* 0029 pop di */
  SI = POP();  /* 002a pop si */
  CYC(2);
 L_002b:
  AX = 0x1;  /* 002b mov ax, 1 */
  CYC(2); if (!ZF) { goto L_005e; }  /* 002e jne 0x5e */
  AH = 0x40;  /* 0030 mov ah, 0x40 */
  CYC(2); rt_int(0x67, 0x14df0032u);  /* 0032 int 0x67 */
  AH = op_or8(AH, AH);  /* 0034 or ah, ah */
  CYC(2); if (!ZF) { goto L_005c; }  /* 0036 jne 0x5c */
  AH = 0x41;  /* 0038 mov ah, 0x41 */
  CYC(2); rt_int(0x67, 0x14df003au);  /* 003a int 0x67 */
  AH = op_or8(AH, AH);  /* 003c or ah, ah */
  CYC(2); if (!ZF) { goto L_005c; }  /* 003e jne 0x5c */
  WR16(DS,0x1330,BX);  /* 0040 mov word ptr [0x1330], bx */
  AH = 0x46;  /* 0044 mov ah, 0x46 */
  CYC(3); rt_int(0x67, 0x14df0046u);  /* 0046 int 0x67 */
  AH = op_or8(AH, AH);  /* 0048 or ah, ah */
  CYC(2); if (!ZF) { goto L_005c; }  /* 004a jne 0x5c */
  op_sub8(AL, 0x32);  /* 004c cmp al, 0x32 */
  CYC(2); if (CF) { POLL(); goto L_002b; }  /* 004e jb 0x2b */
  WR8(DS,0x133b,AL);  /* 0050 mov byte ptr [0x133b], al */
  AX = op_xor16(AX, AX);  /* 0053 xor ax, ax */
  WR8(DS,0x133a,0x1);  /* 0055 mov byte ptr [0x133a], 1 */
  CYC(4); goto L_005e;  /* 005a jmp 0x5e */
 L_005c:
  AL = op_xor8(AL, AL);  /* 005c xor al, al */
  CYC(1);
 L_005e:
  BP = POP();  /* 005e pop bp */
  CYC(2); RETF();  /* 005f retf  */
}

void dos_14df_0079(void) {
  FN_ENTER(0x14df0079u);
  goto L_0079;
 L_0060:
  AX = SEG(0x269b);  /* 0060 mov ax, 0x269b */
  DS = AX;  /* 0063 mov ds, ax */
  DX = 0x133c;  /* 0065 mov dx, 0x133c */
  AH = 0x9;  /* 0068 mov ah, 9 */
  CYC(5); rt_int(0x21, 0x14df006au);  /* 006a int 0x21 */
  AL = AH;  /* 006c mov al, ah */
  AH = op_xor8(AH, AH);  /* 006e xor ah, ah */
  PUSH(AX);  /* 0070 push ax */
  CYC(4); CALLF(dos_1fdf_000b, 0x0076, SEG(0x14df));  /* 0071 lcall 0x1fdf, 0xb */
  AX = 0x4e03;  /* 0076 mov ax, 0x4e03 */
  CYC(1);
 L_0079:
  op_sub8(RD8(DS,0x133a), 0x0);  /* 0079 cmp byte ptr [0x133a], 0 */
  CYC(2); if (ZF) { goto L_0087; }  /* 007e je 0x87 */
  CYC(1); rt_int(0x67, 0x14df0080u);  /* 0080 int 0x67 */
  AH = op_or8(AH, AH);  /* 0082 or ah, ah */
  CYC(2); if (!ZF) { POLL(); goto L_0060; }  /* 0084 jne 0x60 */
  CYC(1); RETN();  /* 0086 ret  */
 L_0087:
  AH = 0xff;  /* 0087 mov ah, 0xff */
  CYC(2); POLL(); goto L_0060;  /* 0089 jmp 0x60 */
}

void dos_14df_0080(void) {
  FN_ENTER(0x14df0080u);
  goto L_0080;
 L_0060:
  AX = SEG(0x269b);  /* 0060 mov ax, 0x269b */
  DS = AX;  /* 0063 mov ds, ax */
  DX = 0x133c;  /* 0065 mov dx, 0x133c */
  AH = 0x9;  /* 0068 mov ah, 9 */
  CYC(5); rt_int(0x21, 0x14df006au);  /* 006a int 0x21 */
  AL = AH;  /* 006c mov al, ah */
  AH = op_xor8(AH, AH);  /* 006e xor ah, ah */
  PUSH(AX);  /* 0070 push ax */
  CYC(4); CALLF(dos_1fdf_000b, 0x0076, SEG(0x14df));  /* 0071 lcall 0x1fdf, 0xb */
  AX = 0x4e03;  /* 0076 mov ax, 0x4e03 */
  op_sub8(RD8(DS,0x133a), 0x0);  /* 0079 cmp byte ptr [0x133a], 0 */
  CYC(3); if (ZF) { goto L_0087; }  /* 007e je 0x87 */
 L_0080:
  CYC(1); rt_int(0x67, 0x14df0080u);  /* 0080 int 0x67 */
  AH = op_or8(AH, AH);  /* 0082 or ah, ah */
  CYC(2); if (!ZF) { POLL(); goto L_0060; }  /* 0084 jne 0x60 */
  CYC(1); RETN();  /* 0086 ret  */
 L_0087:
  AH = 0xff;  /* 0087 mov ah, 0xff */
  CYC(2); POLL(); goto L_0060;  /* 0089 jmp 0x60 */
}

void dos_14df_008b(void) {
  FN_ENTER(0x14df008bu);
  goto L_008b;
 L_0060:
  AX = SEG(0x269b);  /* 0060 mov ax, 0x269b */
  DS = AX;  /* 0063 mov ds, ax */
  DX = 0x133c;  /* 0065 mov dx, 0x133c */
  AH = 0x9;  /* 0068 mov ah, 9 */
  CYC(5); rt_int(0x21, 0x14df006au);  /* 006a int 0x21 */
  AL = AH;  /* 006c mov al, ah */
  AH = op_xor8(AH, AH);  /* 006e xor ah, ah */
  PUSH(AX);  /* 0070 push ax */
  CYC(4); CALLF(dos_1fdf_000b, 0x0076, SEG(0x14df));  /* 0071 lcall 0x1fdf, 0xb */
  AX = 0x4e03;  /* 0076 mov ax, 0x4e03 */
  op_sub8(RD8(DS,0x133a), 0x0);  /* 0079 cmp byte ptr [0x133a], 0 */
  CYC(3); if (ZF) { goto L_0087; }  /* 007e je 0x87 */
  CYC(1); rt_int(0x67, 0x14df0080u);  /* 0080 int 0x67 */
  AH = op_or8(AH, AH);  /* 0082 or ah, ah */
  CYC(2); if (!ZF) { POLL(); goto L_0060; }  /* 0084 jne 0x60 */
  CYC(1); RETN();  /* 0086 ret  */
 L_0087:
  AH = 0xff;  /* 0087 mov ah, 0xff */
  CYC(2); POLL(); goto L_0060;  /* 0089 jmp 0x60 */
 L_008b:
  op_sub8(RD8(DS,0x133a), 0x0);  /* 008b cmp byte ptr [0x133a], 0 */
  CYC(2); if (ZF) { POLL(); goto L_0087; }  /* 0090 je 0x87 */
  PUSH(BP);  /* 0092 push bp */
  BP = SP;  /* 0093 mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0095 mov dx, word ptr [bp + 6] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0098 mov bx, word ptr [bp + 8] */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 009b mov al, byte ptr [bp + 0xa] */
  AH = 0x44;  /* 009e mov ah, 0x44 */
  CYC(7); rt_int(0x67, 0x14df00a0u);  /* 00a0 int 0x67 */
  BP = POP();  /* 00a2 pop bp */
  AH = op_or8(AH, AH);  /* 00a3 or ah, ah */
  CYC(3); if (!ZF) { POLL(); goto L_0060; }  /* 00a5 jne 0x60 */
  CYC(1); RETF();  /* 00a7 retf  */
}

void fn_14df_00a8(void) {
  FN_ENTER(0x14df00a8u);
  AH = 0x42;  /* 00a8 mov ah, 0x42 */
  PUSH(BP);  /* 00aa push bp */
  BP = SP;  /* 00ab mov bp, sp */
  op_sub8(RD8(DS,0x133a), 0x0);  /* 00ad cmp byte ptr [0x133a], 0 */
  CYC(5); if (ZF) { goto L_00bb; }  /* 00b2 je 0xbb */
  CYC(1); CALL(dos_14df_0080, 0x00b7);  /* 00b4 call 0x80 */
  AX = BX;  /* 00b7 mov ax, bx */
  CYC(2); goto L_00be;  /* 00b9 jmp 0xbe */
 L_00bb:
  AX = op_xor16(AX, AX);  /* 00bb xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00bd cdq  */
  CYC(2);
 L_00be:
  BP = POP();  /* 00be pop bp */
  CYC(2); RETF();  /* 00bf retf  */
}

void fn_14df_00c0(void) {
  FN_ENTER(0x14df00c0u);
  CYC(1); CALLF(fn_14df_00a8, 0x00c5, SEG(0x14df));  /* 00c0 lcall 0x14df, 0xa8 */
  AX = DX;  /* 00c5 mov ax, dx */
  CYC(2); RETF();  /* 00c7 retf  */
}

void fn_14df_00c8(void) {
  FN_ENTER(0x14df00c8u);
  goto L_00c8;
 L_00aa:
  PUSH(BP);  /* 00aa push bp */
  BP = SP;  /* 00ab mov bp, sp */
  op_sub8(RD8(DS,0x133a), 0x0);  /* 00ad cmp byte ptr [0x133a], 0 */
  CYC(4); if (ZF) { goto L_00bb; }  /* 00b2 je 0xbb */
  CYC(1); CALL(dos_14df_0080, 0x00b7);  /* 00b4 call 0x80 */
  AX = BX;  /* 00b7 mov ax, bx */
  CYC(2); goto L_00be;  /* 00b9 jmp 0xbe */
 L_00bb:
  AX = op_xor16(AX, AX);  /* 00bb xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00bd cdq  */
  CYC(2);
 L_00be:
  BP = POP();  /* 00be pop bp */
  CYC(2); RETF();  /* 00bf retf  */
 L_00c8:
  AH = 0x4b;  /* 00c8 mov ah, 0x4b */
  CYC(2); POLL(); goto L_00aa;  /* 00ca jmp 0xaa */
}

void fn_14df_00cc(void) {
  FN_ENTER(0x14df00ccu);
  goto L_00cc;
 L_00bb:
  AX = op_xor16(AX, AX);  /* 00bb xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00bd cdq  */
  BP = POP();  /* 00be pop bp */
  CYC(4); RETF();  /* 00bf retf  */
 L_00cc:
  PUSH(BP);  /* 00cc push bp */
  BP = SP;  /* 00cd mov bp, sp */
  AX = 0;  /* 00cf xor ax, ax */
  /* 00d1 cmp byte ptr [0x133a], al  -- folded into the jump below */
  CYC(5); if (RD8(DS,0x133a) == AL) { POLL(); goto L_00bb; }  /* 00d5 je 0xbb */
  DH = RD8(SS,(uint16_t)(BP + 0x6));  /* 00d7 mov dh, byte ptr [bp + 6] */
  /* 00da cmp dh, 4  -- folded into the jump below */
  CYC(3); if (DH >= 0x4) { POLL(); goto L_00bb; }  /* 00dd jae 0xbb */
  DH = (uint8_t)(DH << 1);  /* 00df shl dh, 1 */
  DH = (uint8_t)(DH << 1);  /* 00e1 shl dh, 1 */
  DL = AL;  /* 00e3 mov dl, al */
  DX = op_add16(DX, RD16(DS,0x1330));  /* 00e5 add dx, word ptr [0x1330] */
  BP = POP();  /* 00e9 pop bp */
  CYC(6); RETF();  /* 00ea retf  */
}

void fn_14df_00eb(void) {
  FN_ENTER(0x14df00ebu);
  PUSH(BP);  /* 00eb push bp */
  BP = SP;  /* 00ec mov bp, sp */
  AH = 0x43;  /* 00ee mov ah, 0x43 */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00f0 mov bx, word ptr [bp + 6] */
  CYC(5); CALL(dos_14df_0079, 0x00f6);  /* 00f3 call 0x79 */
  AX = DX;  /* 00f6 mov ax, dx */
  BP = POP();  /* 00f8 pop bp */
  CYC(3); RETF();  /* 00f9 retf  */
}

void fn_14df_00fa(void) {
  FN_ENTER(0x14df00fau);
  AH = 0x45;  /* 00fa mov ah, 0x45 */
  PUSH(BP);  /* 00fc push bp */
  BP = SP;  /* 00fd mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00ff mov dx, word ptr [bp + 6] */
  CYC(5); CALL(dos_14df_0079, 0x0105);  /* 0102 call 0x79 */
  AX = BX;  /* 0105 mov ax, bx */
  BP = POP();  /* 0107 pop bp */
  CYC(3); RETF();  /* 0108 retf  */
}

void fn_14df_0109(void) {
  FN_ENTER(0x14df0109u);
  goto L_0109;
 L_00fc:
  PUSH(BP);  /* 00fc push bp */
  BP = SP;  /* 00fd mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00ff mov dx, word ptr [bp + 6] */
  CYC(4); CALL(dos_14df_0079, 0x0105);  /* 0102 call 0x79 */
  AX = BX;  /* 0105 mov ax, bx */
  BP = POP();  /* 0107 pop bp */
  CYC(3); RETF();  /* 0108 retf  */
 L_0109:
  AH = 0x4c;  /* 0109 mov ah, 0x4c */
  CYC(2); POLL(); goto L_00fc;  /* 010b jmp 0xfc */
}

void fn_14df_010d(void) {
  FN_ENTER(0x14df010du);
  goto L_010d;
 L_00fc:
  PUSH(BP);  /* 00fc push bp */
  BP = SP;  /* 00fd mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00ff mov dx, word ptr [bp + 6] */
  CYC(4); CALL(dos_14df_0079, 0x0105);  /* 0102 call 0x79 */
  AX = BX;  /* 0105 mov ax, bx */
  BP = POP();  /* 0107 pop bp */
  CYC(3); RETF();  /* 0108 retf  */
 L_010d:
  AH = 0x47;  /* 010d mov ah, 0x47 */
  CYC(2); POLL(); goto L_00fc;  /* 010f jmp 0xfc */
}

void fn_14df_0111(void) {
  FN_ENTER(0x14df0111u);
  goto L_0111;
 L_00fc:
  PUSH(BP);  /* 00fc push bp */
  BP = SP;  /* 00fd mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00ff mov dx, word ptr [bp + 6] */
  CYC(4); CALL(dos_14df_0079, 0x0105);  /* 0102 call 0x79 */
  AX = BX;  /* 0105 mov ax, bx */
  BP = POP();  /* 0107 pop bp */
  CYC(3); RETF();  /* 0108 retf  */
 L_0111:
  AH = 0x48;  /* 0111 mov ah, 0x48 */
  CYC(2); POLL(); goto L_00fc;  /* 0113 jmp 0xfc */
}

void fn_14df_0115(void) {
  FN_ENTER(0x14df0115u);
  AL = RD8(DS,0x133b);  /* 0115 mov al, byte ptr [0x133b] */
  AH = op_xor8(AH, AH);  /* 0118 xor ah, ah */
  CYC(3); RETF();  /* 011a retf  */
}

void fn_14df_011b(void) {
  FN_ENTER(0x14df011bu);
  AH = 0x4d;  /* 011b mov ah, 0x4d */
  PUSH(BP);  /* 011d push bp */
  BP = SP;  /* 011e mov bp, sp */
  PUSH(DI);  /* 0120 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0121 les di, ptr [bp + 6] */
  CYC(6); CALL(dos_14df_0079, 0x0127);  /* 0124 call 0x79 */
  DI = POP();  /* 0127 pop di */
  BP = POP();  /* 0128 pop bp */
  CYC(3); RETF();  /* 0129 retf  */
}

void fn_14df_012a(void) {
  FN_ENTER(0x14df012au);
  goto L_012a;
 L_011d:
  PUSH(BP);  /* 011d push bp */
  BP = SP;  /* 011e mov bp, sp */
  PUSH(DI);  /* 0120 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0121 les di, ptr [bp + 6] */
  CYC(5); CALL(dos_14df_0079, 0x0127);  /* 0124 call 0x79 */
  DI = POP();  /* 0127 pop di */
  BP = POP();  /* 0128 pop bp */
  CYC(3); RETF();  /* 0129 retf  */
 L_012a:
  AX = 0x4e00;  /* 012a mov ax, 0x4e00 */
  CYC(2); POLL(); goto L_011d;  /* 012d jmp 0x11d */
}

void fn_14df_012f(void) {
  FN_ENTER(0x14df012fu);
  AX = 0x4e01;  /* 012f mov ax, 0x4e01 */
  PUSH(BP);  /* 0132 push bp */
  BP = SP;  /* 0133 mov bp, sp */
  PUSH(SI);  /* 0135 push si */
  PUSH(DI);  /* 0136 push di */
  PUSH(DS);  /* 0137 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0138 lds si, ptr [bp + 6] */
  CYC(8); CALL(dos_14df_0079, 0x013e);  /* 013b call 0x79 */
  DS = POP();  /* 013e pop ds */
  DI = POP();  /* 013f pop di */
  SI = POP();  /* 0140 pop si */
  BP = POP();  /* 0141 pop bp */
  CYC(5); RETF();  /* 0142 retf  */
}

void fn_14df_0143(void) {
  FN_ENTER(0x14df0143u);
  goto L_0143;
 L_013b:
  CYC(1); CALL(dos_14df_0079, 0x013e);  /* 013b call 0x79 */
  DS = POP();  /* 013e pop ds */
  DI = POP();  /* 013f pop di */
  SI = POP();  /* 0140 pop si */
  BP = POP();  /* 0141 pop bp */
  CYC(5); RETF();  /* 0142 retf  */
 L_0143:
  AX = 0x4e02;  /* 0143 mov ax, 0x4e02 */
  PUSH(BP);  /* 0146 push bp */
  BP = SP;  /* 0147 mov bp, sp */
  PUSH(SI);  /* 0149 push si */
  PUSH(DI);  /* 014a push di */
  PUSH(DS);  /* 014b push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 014c les di, ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 014f lds si, ptr [bp + 0xa] */
  CYC(9); POLL(); goto L_013b;  /* 0152 jmp 0x13b */
}

void fn_14df_0154(void) {
  FN_ENTER(0x14df0154u);
  WR8(DS,0x133a,0x0);  /* 0154 mov byte ptr [0x133a], 0 */
  WR8(DS,0x133b,0x0);  /* 0159 mov byte ptr [0x133b], 0 */
  CYC(3); RETF();  /* 015e retf  */
}

void fn_14f5_0000(void) {
  FN_ENTER(0x14f50000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 0003 sub sp, 8 */
  /* 0006 cmp word ptr [0xb294], 0  -- folded into the jump below */
  CYC(5); if (RD16(DS,0xb294) == 0x0) { goto L_002c; }  /* 000b je 0x2c */
  CYC(1); goto L_001d;  /* 000d jmp 0x1d */
 L_000f:
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 000f mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0012 mov word ptr [bp - 8], ax */
  CYC(3); { uint16_t o_ = RD16(SS,(uint16_t)(BP - 0x8)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP - 0x8)) + 2)); PUSH(SEG(0x14f5)); PUSH(0x0018); rt_callf(s_, o_, 0x14f50015u); CHKRETF(0x0018, SEG(0x14f5), 0x14f50015u); }  /* 0015 lcall [bp - 8] */
  WR16(DS,0xb294,(uint16_t)(RD16(DS,0xb294) + 0xfffc));  /* 0018 add word ptr [0xb294], -4 */
  CYC(1);
 L_001d:
  BX = RD16(DS,0xb294);  /* 001d mov bx, word ptr [0xb294] */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 0021 mov dx, word ptr [bx + 2] */
  AX = RD16(DS,BX);  /* 0024 mov ax, word ptr [bx] */
  CX = DX;  /* 0026 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0028 or cx, ax */
  CYC(6); if (!ZF) { POLL(); goto L_000f; }  /* 002a jne 0xf */
 L_002c:
  AX = RD16(DS,0xb31c);  /* 002c mov ax, word ptr [0xb31c] */
  AX = op_or16(AX, RD16(DS,0xb31a));  /* 002f or ax, word ptr [0xb31a] */
  CYC(3); if (ZF) { goto L_0040; }  /* 0033 je 0x40 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0035 push word ptr [bp + 6] */
  CYC(2); { uint16_t o_ = RD16(DS,0xb31a), s_ = RD16(DS,(uint16_t)((0xb31a) + 2)); PUSH(SEG(0x14f5)); PUSH(0x003c); rt_callf(s_, o_, 0x14f50038u); CHKRETF(0x003c, SEG(0x14f5), 0x14f50038u); }  /* 0038 lcall [0xb31a] */
  SP = (uint16_t)(SP + 1);  /* 003c inc sp */
  SP = op_inc16(SP);  /* 003d inc sp */
  CYC(3); goto L_005a;  /* 003e jmp 0x5a */
 L_0040:
  CYC(1); CALLF(fn_1fdf_0050, 0x0045, SEG(0x14f5));  /* 0040 lcall 0x1fdf, 0x50 */
  op_sub16(RD16(DS,0x20a0), 0x0);  /* 0045 cmp word ptr [0x20a0], 0 */
  CYC(2); if (ZF) { goto L_0050; }  /* 004a je 0x50 */
  CYC(1); { uint16_t t_ = RD16(DS,0x20a0); PUSH(0x0050); rt_calln(SEG(0x14f5), t_, 0x14f5004cu); CHKRET(0x0050, 0x14f5004cu); }  /* 004c call word ptr [0x20a0] */
 L_0050:
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0050 push word ptr [bp + 6] */
  CYC(2); CALLF(dos_1fdf_000b, 0x0058, SEG(0x14f5));  /* 0053 lcall 0x1fdf, 0xb */
  SP = (uint16_t)(SP + 1);  /* 0058 inc sp */
  SP = op_inc16(SP);  /* 0059 inc sp */
  CYC(2);
 L_005a:
  SP = BP;  /* 005a mov sp, bp */
  BP = POP();  /* 005c pop bp */
  CYC(3); RETF();  /* 005d retf  */
}

void fn_14f5_005e(void) {
  FN_ENTER(0x14f5005eu);
  PUSH(BP);  /* 005e push bp */
  BP = SP;  /* 005f mov bp, sp */
  /* 0061 cmp word ptr [0xb294], 0  -- folded into the jump below */
  CYC(4); if (RD16(DS,0xb294) != 0x0) { goto L_006e; }  /* 0066 jne 0x6e */
  WR16(DS,0xb294,0xb296);  /* 0068 mov word ptr [0xb294], 0xb296 */
  CYC(1);
 L_006e:
  op_sub16(RD16(DS,0xb294), 0xb316);  /* 006e cmp word ptr [0xb294], 0xb316 */
  CYC(2); if (CF) { goto L_007b; }  /* 0074 jb 0x7b */
  AX = 0x1;  /* 0076 mov ax, 1 */
  BP = POP();  /* 0079 pop bp */
  CYC(3); RETF();  /* 007a retf  */
 L_007b:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 007b mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 007e mov ax, word ptr [bp + 6] */
  WR16(DS,0xb294,(uint16_t)(RD16(DS,0xb294) + 0x4));  /* 0081 add word ptr [0xb294], 4 */
  BX = RD16(DS,0xb294);  /* 0086 mov bx, word ptr [0xb294] */
  WR16(DS,(uint16_t)(BX + 0x2),DX);  /* 008a mov word ptr [bx + 2], dx */
  WR16(DS,BX,AX);  /* 008d mov word ptr [bx], ax */
  AX = op_xor16(AX, AX);  /* 008f xor ax, ax */
  BP = POP();  /* 0091 pop bp */
  CYC(9); RETF();  /* 0092 retf  */
}

void io_14f5_0093(void) {
  FN_ENTER(0x14f50093u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0093 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0096 in al, dx */
  SP = (uint16_t)(SP - 0x8);  /* 0097 sub sp, 8 */
  PUSH(SI);  /* 009a push si */
  PUSH(DI);  /* 009b push di */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 009c mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 009f or ax, word ptr [bp + 6] */
  CYC(6); if (!ZF) { goto L_00aa; }  /* 00a2 jne 0xaa */
  DI = 0xffff;  /* 00a4 mov di, 0xffff */
  CYC(2); goto L_014b;  /* 00a7 jmp 0x14b */
 L_00aa:
  DI = 0;  /* 00aa xor di, di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00ac les bx, ptr [bp + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0xa));  /* 00af mov cx, word ptr es:[bx + 0xa] */
  /* 00b3 test cl, 0x83  -- folded into the jump below */
  CYC(5); if ((CL & 0x83) == 0) { goto L_00db; }  /* 00b6 je 0xdb */
  op_and8(CL, 0x4);  /* 00b8 test cl, 4 */
  CYC(2); if (!ZF) { goto L_00cb; }  /* 00bb jne 0xcb */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00bd push word ptr [bp + 8] */
  PUSH(BX);  /* 00c0 push bx */
  CYC(3); CALLF(fn_14f5_0194, 0x00c6, SEG(0x14f5));  /* 00c1 lcall 0x14f5, 0x194 */
  SP = op_add16(SP, 0x4);  /* 00c6 add sp, 4 */
  DI = AX;  /* 00c9 mov di, ax */
  CYC(2);
 L_00cb:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00cb les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0xc)));  /* 00ce push word ptr es:[bx + 0xc] */
  CYC(3); CALLF(dos_1c7b_0140, 0x00d7, SEG(0x14f5));  /* 00d2 lcall 0x1c7b, 0x140 */
  SP = (uint16_t)(SP + 1);  /* 00d7 inc sp */
  SP = (uint16_t)(SP + 1);  /* 00d8 inc sp */
  DI = (uint16_t)(DI | AX);  /* 00d9 or di, ax */
  CYC(3);
 L_00db:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00db mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX - 0x1f60);  /* 00de sub ax, 0x1f60 */
  CX = 0x10;  /* 00e1 mov cx, 0x10 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00e4 cdq  */
  op_idiv16(CX, 0x14f500e5u);  /* 00e5 idiv cx */
  BX = AX;  /* 00e7 mov bx, ax */
  BX = (uint16_t)(BX << 1);  /* 00e9 shl bx, 1 */
  SI = RD16(DS,(uint16_t)(BX - 0x4a68));  /* 00eb mov si, word ptr [bx - 0x4a68] */
  SI = op_or16(SI, SI);  /* 00ef or si, si */
  CYC(10); if (ZF) { goto L_010f; }  /* 00f1 je 0x10f */
  CX = 0xa;  /* 00f3 mov cx, 0xa */
  PUSH(CX);  /* 00f6 push cx */
  PUSH(SS);  /* 00f7 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 00f8 lea ax, [bp - 8] */
  PUSH(AX);  /* 00fb push ax */
  PUSH(SI);  /* 00fc push si */
  CYC(7); CALLF(fn_2187_0004, 0x0102, SEG(0x14f5));  /* 00fd lcall 0x2187, 4 */
  SP = op_add16(SP, 0x8);  /* 0102 add sp, 8 */
  PUSH(DX);  /* 0105 push dx */
  PUSH(AX);  /* 0106 push ax */
  CYC(4); CALLF(dos_1c7b_0158, 0x010c, SEG(0x14f5));  /* 0107 lcall 0x1c7b, 0x158 */
  SP = (uint16_t)(SP + 0x4);  /* 010c add sp, 4 */
  CYC(1);
 L_010f:
  AX = 0;  /* 010f xor ax, ax */
  SI = AX;  /* 0111 mov si, ax */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0113 mov ax, word ptr [bp + 6] */
  BX = 0x1f60;  /* 0116 mov bx, 0x1f60 */
  AX = (uint16_t)(AX - BX);  /* 0119 sub ax, bx */
  CX = 0x10;  /* 011b mov cx, 0x10 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 011e cdq  */
  op_idiv16(CX, 0x14f5011fu);  /* 011f idiv cx */
  BX = AX;  /* 0121 mov bx, ax */
  BX = op_shl16(BX, 1);  /* 0123 shl bx, 1 */
  AX = SI;  /* 0125 mov ax, si */
  WR16(DS,(uint16_t)(BX - 0x4a68),AX);  /* 0127 mov word ptr [bx - 0x4a68], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 012b push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 012e push word ptr [bp + 6] */
  CYC(15); CALLF(fn_2150_010f, 0x0136, SEG(0x14f5));  /* 0131 lcall 0x2150, 0x10f */
  AX = 0x10;  /* 0136 mov ax, 0x10 */
  PUSH(AX);  /* 0139 push ax */
  AX = op_xor16(AX, AX);  /* 013a xor ax, ax */
  PUSH(AX);  /* 013c push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 013d push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0140 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_1050_0004, 0x0148, SEG(0x14f5));  /* 0143 lcall 0x1050, 4 */
  SP = op_add16(SP, 0x8);  /* 0148 add sp, 8 */
  CYC(1);
 L_014b:
  AX = DI;  /* 014b mov ax, di */
  DI = POP();  /* 014d pop di */
  SI = POP();  /* 014e pop si */
  SP = BP;  /* 014f mov sp, bp */
  BP = POP();  /* 0151 pop bp */
  CYC(6); RETF();  /* 0152 retf  */
}

void fn_14f5_0094(void) {
  FN_ENTER(0x14f50094u);
  PUSH(BP);  /* 0094 push bp */
  BP = SP;  /* 0095 mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 0097 sub sp, 8 */
  PUSH(SI);  /* 009a push si */
  PUSH(DI);  /* 009b push di */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 009c mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 009f or ax, word ptr [bp + 6] */
  CYC(8); if (!ZF) { goto L_00aa; }  /* 00a2 jne 0xaa */
  DI = 0xffff;  /* 00a4 mov di, 0xffff */
  CYC(2); goto L_014b;  /* 00a7 jmp 0x14b */
 L_00aa:
  DI = 0;  /* 00aa xor di, di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00ac les bx, ptr [bp + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0xa));  /* 00af mov cx, word ptr es:[bx + 0xa] */
  /* 00b3 test cl, 0x83  -- folded into the jump below */
  CYC(5); if ((CL & 0x83) == 0) { goto L_00db; }  /* 00b6 je 0xdb */
  op_and8(CL, 0x4);  /* 00b8 test cl, 4 */
  CYC(2); if (!ZF) { goto L_00cb; }  /* 00bb jne 0xcb */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00bd push word ptr [bp + 8] */
  PUSH(BX);  /* 00c0 push bx */
  CYC(3); CALLF(fn_14f5_0194, 0x00c6, SEG(0x14f5));  /* 00c1 lcall 0x14f5, 0x194 */
  SP = op_add16(SP, 0x4);  /* 00c6 add sp, 4 */
  DI = AX;  /* 00c9 mov di, ax */
  CYC(2);
 L_00cb:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00cb les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0xc)));  /* 00ce push word ptr es:[bx + 0xc] */
  CYC(3); CALLF(dos_1c7b_0140, 0x00d7, SEG(0x14f5));  /* 00d2 lcall 0x1c7b, 0x140 */
  SP = (uint16_t)(SP + 1);  /* 00d7 inc sp */
  SP = (uint16_t)(SP + 1);  /* 00d8 inc sp */
  DI = (uint16_t)(DI | AX);  /* 00d9 or di, ax */
  CYC(3);
 L_00db:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00db mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX - 0x1f60);  /* 00de sub ax, 0x1f60 */
  CX = 0x10;  /* 00e1 mov cx, 0x10 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00e4 cdq  */
  op_idiv16(CX, 0x14f500e5u);  /* 00e5 idiv cx */
  BX = AX;  /* 00e7 mov bx, ax */
  BX = (uint16_t)(BX << 1);  /* 00e9 shl bx, 1 */
  SI = RD16(DS,(uint16_t)(BX - 0x4a68));  /* 00eb mov si, word ptr [bx - 0x4a68] */
  SI = op_or16(SI, SI);  /* 00ef or si, si */
  CYC(10); if (ZF) { goto L_010f; }  /* 00f1 je 0x10f */
  CX = 0xa;  /* 00f3 mov cx, 0xa */
  PUSH(CX);  /* 00f6 push cx */
  PUSH(SS);  /* 00f7 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 00f8 lea ax, [bp - 8] */
  PUSH(AX);  /* 00fb push ax */
  PUSH(SI);  /* 00fc push si */
  CYC(7); CALLF(fn_2187_0004, 0x0102, SEG(0x14f5));  /* 00fd lcall 0x2187, 4 */
  SP = op_add16(SP, 0x8);  /* 0102 add sp, 8 */
  PUSH(DX);  /* 0105 push dx */
  PUSH(AX);  /* 0106 push ax */
  CYC(4); CALLF(dos_1c7b_0158, 0x010c, SEG(0x14f5));  /* 0107 lcall 0x1c7b, 0x158 */
  SP = (uint16_t)(SP + 0x4);  /* 010c add sp, 4 */
  CYC(1);
 L_010f:
  AX = 0;  /* 010f xor ax, ax */
  SI = AX;  /* 0111 mov si, ax */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0113 mov ax, word ptr [bp + 6] */
  BX = 0x1f60;  /* 0116 mov bx, 0x1f60 */
  AX = (uint16_t)(AX - BX);  /* 0119 sub ax, bx */
  CX = 0x10;  /* 011b mov cx, 0x10 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 011e cdq  */
  op_idiv16(CX, 0x14f5011fu);  /* 011f idiv cx */
  BX = AX;  /* 0121 mov bx, ax */
  BX = op_shl16(BX, 1);  /* 0123 shl bx, 1 */
  AX = SI;  /* 0125 mov ax, si */
  WR16(DS,(uint16_t)(BX - 0x4a68),AX);  /* 0127 mov word ptr [bx - 0x4a68], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 012b push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 012e push word ptr [bp + 6] */
  CYC(15); CALLF(fn_2150_010f, 0x0136, SEG(0x14f5));  /* 0131 lcall 0x2150, 0x10f */
  AX = 0x10;  /* 0136 mov ax, 0x10 */
  PUSH(AX);  /* 0139 push ax */
  AX = op_xor16(AX, AX);  /* 013a xor ax, ax */
  PUSH(AX);  /* 013c push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 013d push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0140 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_1050_0004, 0x0148, SEG(0x14f5));  /* 0143 lcall 0x1050, 4 */
  SP = op_add16(SP, 0x8);  /* 0148 add sp, 8 */
  CYC(1);
 L_014b:
  AX = DI;  /* 014b mov ax, di */
  DI = POP();  /* 014d pop di */
  SI = POP();  /* 014e pop si */
  SP = BP;  /* 014f mov sp, bp */
  BP = POP();  /* 0151 pop bp */
  CYC(6); RETF();  /* 0152 retf  */
}

void io_14f5_0153(void) {
  FN_ENTER(0x14f50153u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0153 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0156 in al, dx */
  SP = (uint16_t)(SP - 0x2);  /* 0157 sub sp, 2 */
  PUSH(SI);  /* 015a push si */
  SI = 0x1f6a;  /* 015b mov si, 0x1f6a */
  CYC(4); goto L_0186;  /* 015e jmp 0x186 */
 L_0160:
  /* 0160 test byte ptr [si], 0x83  -- folded into the jump below */
  CYC(2); if ((RD8(DS,SI) & 0x83) != 0) { goto L_0183; }  /* 0163 jne 0x183 */
  AX = SI;  /* 0165 mov ax, si */
  AX = op_add16(AX, 0xfff6);  /* 0167 add ax, -0xa */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 016a mov word ptr [bp - 2], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 016d push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0170 push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0173 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0176 push word ptr [bp + 0xa] */
  PUSH(DS);  /* 0179 push ds */
  PUSH(AX);  /* 017a push ax */
  CYC(10); CALL(fn_14f5_0258, 0x017e);  /* 017b call 0x258 */
  SI = POP();  /* 017e pop si */
  SP = BP;  /* 017f mov sp, bp */
  BP = POP();  /* 0181 pop bp */
  CYC(4); RETF();  /* 0182 retf  */
 L_0183:
  SI = (uint16_t)(SI + 0x10);  /* 0183 add si, 0x10 */
  CYC(1);
 L_0186:
  /* 0186 cmp si, 0x20aa  -- folded into the jump below */
  CYC(2); if (SI < 0x20aa) { POLL(); goto L_0160; }  /* 018a jb 0x160 */
  AX = op_xor16(AX, AX);  /* 018c xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 018e cdq  */
  SI = POP();  /* 018f pop si */
  SP = BP;  /* 0190 mov sp, bp */
  BP = POP();  /* 0192 pop bp */
  CYC(6); RETF();  /* 0193 retf  */
}

void fn_14f5_0154(void) {
  FN_ENTER(0x14f50154u);
  PUSH(BP);  /* 0154 push bp */
  BP = SP;  /* 0155 mov bp, sp */
  SP = (uint16_t)(SP - 0x2);  /* 0157 sub sp, 2 */
  PUSH(SI);  /* 015a push si */
  SI = 0x1f6a;  /* 015b mov si, 0x1f6a */
  CYC(6); goto L_0186;  /* 015e jmp 0x186 */
 L_0160:
  /* 0160 test byte ptr [si], 0x83  -- folded into the jump below */
  CYC(2); if ((RD8(DS,SI) & 0x83) != 0) { goto L_0183; }  /* 0163 jne 0x183 */
  AX = SI;  /* 0165 mov ax, si */
  AX = op_add16(AX, 0xfff6);  /* 0167 add ax, -0xa */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 016a mov word ptr [bp - 2], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 016d push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0170 push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0173 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0176 push word ptr [bp + 0xa] */
  PUSH(DS);  /* 0179 push ds */
  PUSH(AX);  /* 017a push ax */
  CYC(10); CALL(fn_14f5_0258, 0x017e);  /* 017b call 0x258 */
  SI = POP();  /* 017e pop si */
  SP = BP;  /* 017f mov sp, bp */
  BP = POP();  /* 0181 pop bp */
  CYC(4); RETF();  /* 0182 retf  */
 L_0183:
  SI = (uint16_t)(SI + 0x10);  /* 0183 add si, 0x10 */
  CYC(1);
 L_0186:
  /* 0186 cmp si, 0x20aa  -- folded into the jump below */
  CYC(2); if (SI < 0x20aa) { POLL(); goto L_0160; }  /* 018a jb 0x160 */
  AX = op_xor16(AX, AX);  /* 018c xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 018e cdq  */
  SI = POP();  /* 018f pop si */
  SP = BP;  /* 0190 mov sp, bp */
  BP = POP();  /* 0192 pop bp */
  CYC(6); RETF();  /* 0193 retf  */
}

void fn_14f5_0194(void) {
  FN_ENTER(0x14f50194u);
  PUSH(BP);  /* 0194 push bp */
  BP = SP;  /* 0195 mov bp, sp */
  PUSH(DI);  /* 0197 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0198 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 019b mov ax, word ptr es:[bx + 0xa] */
  AX = (uint16_t)(AX & 0x26);  /* 019f and ax, 0x26 */
  /* 01a2 cmp ax, 2  -- folded into the jump below */
  CYC(8); if (AX != 0x2) { goto L_01fd; }  /* 01a5 jne 0x1fd */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 01a7 mov ax, word ptr es:[bx + 8] */
  AX = op_or16(AX, RD16(ES,(uint16_t)(BX + 0x6)));  /* 01ab or ax, word ptr es:[bx + 6] */
  CYC(3); if (ZF) { goto L_01fd; }  /* 01af je 0x1fd */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 01b1 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 01b5 mov ax, word ptr es:[bx] */
  DI = AX;  /* 01b8 mov di, ax */
  DX = RD16(ES,(uint16_t)(BX + 0x8));  /* 01ba mov dx, word ptr es:[bx + 8] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 01be mov ax, word ptr es:[bx + 6] */
  DI = op_sub16(DI, AX);  /* 01c2 sub di, ax */
  CYC(7); if (ZF) { goto L_01e1; }  /* 01c4 je 0x1e1 */
  PUSH(DI);  /* 01c6 push di */
  PUSH(DX);  /* 01c7 push dx */
  PUSH(AX);  /* 01c8 push ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0xc)));  /* 01c9 push word ptr es:[bx + 0xc] */
  CYC(5); CALLF(dos_1c7b_000a, 0x01d2, SEG(0x14f5));  /* 01cd lcall 0x1c7b, 0xa */
  SP = (uint16_t)(SP + 0x8);  /* 01d2 add sp, 8 */
  /* 01d5 cmp ax, di  -- folded into the jump below */
  CYC(3); if (AX == DI) { goto L_01e1; }  /* 01d7 je 0x1e1 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01d9 les bx, ptr [bp + 6] */
  WR8(ES,(uint16_t)(BX + 0xa),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xa)) | 0x20));  /* 01dc or byte ptr es:[bx + 0xa], 0x20 */
  CYC(2);
 L_01e1:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01e1 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0xe));  /* 01e4 mov ax, word ptr es:[bx + 0xe] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 01e8 mov word ptr es:[bx + 4], ax */
  DX = RD16(ES,(uint16_t)(BX + 0x8));  /* 01ec mov dx, word ptr es:[bx + 8] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 01f0 mov ax, word ptr es:[bx + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 01f4 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 01f8 mov word ptr es:[bx], ax */
  CYC(8); goto L_0206;  /* 01fb jmp 0x206 */
 L_01fd:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01fd les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x4),0x0);  /* 0200 mov word ptr es:[bx + 4], 0 */
  CYC(2);
 L_0206:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0206 les bx, ptr [bp + 6] */
  op_and8(RD8(ES,(uint16_t)(BX + 0xa)), 0x20);  /* 0209 test byte ptr es:[bx + 0xa], 0x20 */
  CYC(3); if (ZF) { goto L_0215; }  /* 020e je 0x215 */
  AX = 0xffff;  /* 0210 mov ax, 0xffff */
  CYC(2); goto L_0217;  /* 0213 jmp 0x217 */
 L_0215:
  AX = op_xor16(AX, AX);  /* 0215 xor ax, ax */
  CYC(1);
 L_0217:
  DI = POP();  /* 0217 pop di */
  BP = POP();  /* 0218 pop bp */
  CYC(3); RETF();  /* 0219 retf  */
}

void fn_14f5_021a(void) {
  FN_ENTER(0x14f5021au);
  CYC(1); RETF();  /* 021a retf  */
}

void fn_14f5_021b(void) {
  FN_ENTER(0x14f5021bu);
  PUSH(BP);  /* 021b push bp */
  BP = SP;  /* 021c mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 021e sub sp, 4 */
  PUSH(SI);  /* 0221 push si */
  WR16(SS,(uint16_t)(BP - 0x4),0x1f60);  /* 0222 mov word ptr [bp - 4], 0x1f60 */
  WR16(SS,(uint16_t)(BP - 0x2),DS);  /* 0227 mov word ptr [bp - 2], ds */
  AX = 0x20a0;  /* 022a mov ax, 0x20a0 */
  SI = AX;  /* 022d mov si, ax */
  CYC(9); goto L_024b;  /* 022f jmp 0x24b */
 L_0231:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0231 les bx, ptr [bp - 4] */
  op_and8(RD8(ES,(uint16_t)(BX + 0xa)), 0x83);  /* 0234 test byte ptr es:[bx + 0xa], 0x83 */
  CYC(3); if (ZF) { goto L_0247; }  /* 0239 je 0x247 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 023b push word ptr [bp - 2] */
  PUSH(BX);  /* 023e push bx */
  CYC(3); CALLF(fn_14f5_0094, 0x0244, SEG(0x14f5));  /* 023f lcall 0x14f5, 0x94 */
  SP = (uint16_t)(SP + 0x4);  /* 0244 add sp, 4 */
  CYC(1);
 L_0247:
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 0x10));  /* 0247 add word ptr [bp - 4], 0x10 */
  CYC(1);
 L_024b:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 024b mov ax, word ptr [bp - 4] */
  op_sub16(AX, SI);  /* 024e cmp ax, si */
  CYC(3); if (CF) { POLL(); goto L_0231; }  /* 0250 jb 0x231 */
  SI = POP();  /* 0252 pop si */
  SP = BP;  /* 0253 mov sp, bp */
  BP = POP();  /* 0255 pop bp */
  CYC(4); RETN();  /* 0256 ret  */
}

void io_14f5_0257(void) {
  FN_ENTER(0x14f50257u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0257 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 025a in al, dx */
  SP = (uint16_t)(SP - 0x4);  /* 025b sub sp, 4 */
  PUSH(SI);  /* 025e push si */
  PUSH(DI);  /* 025f push di */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0260 mov ax, word ptr [bp + 0xe] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 0263 or ax, word ptr [bp + 0xc] */
  CYC(6); if (ZF) { goto L_02aa; }  /* 0266 je 0x2aa */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0268 mov ax, word ptr [bp + 6] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 026b or ax, word ptr [bp + 4] */
  CYC(3); if (ZF) { goto L_02aa; }  /* 026e je 0x2aa */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0270 les bx, ptr [bp + 0xc] */
  /* 0273 cmp byte ptr es:[bx], 0  -- folded into the jump below */
  CYC(3); if (RD8(ES,BX) == 0x0) { goto L_02aa; }  /* 0277 je 0x2aa */
  SI = 0x100;  /* 0279 mov si, 0x100 */
  WR8(SS,(uint16_t)(BP - 0x4),0x0);  /* 027c mov byte ptr [bp - 4], 0 */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0280 les bx, ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP + 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x8)) + 1));  /* 0283 inc word ptr [bp + 8] */
  AL = RD8(ES,BX);  /* 0286 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0289 cwde  */
  /* 028a cmp ax, 0x72  -- folded into the jump below */
  CYC(8); if (AX == 0x72) { goto L_029b; }  /* 028d je 0x29b */
  /* 028f cmp ax, 0x61  -- folded into the jump below */
  CYC(2); if (AX == 0x61) { goto L_02a1; }  /* 0292 je 0x2a1 */
  /* 0294 cmp ax, 0x77  -- folded into the jump below */
  CYC(2); if (AX == 0x77) { goto L_02a4; }  /* 0297 je 0x2a4 */
  CYC(1); goto L_02aa;  /* 0299 jmp 0x2aa */
 L_029b:
  SI = (uint16_t)(SI | 0x1);  /* 029b or si, 1 */
  CYC(2); goto L_02c2;  /* 029f jmp 0x2c2 */
 L_02a1:
  WR8(SS,(uint16_t)(BP - 0x4),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x4)) + 1));  /* 02a1 inc byte ptr [bp - 4] */
  CYC(1);
 L_02a4:
  SI = (uint16_t)(SI | 0x2);  /* 02a4 or si, 2 */
  CYC(2); goto L_02c2;  /* 02a8 jmp 0x2c2 */
 L_02aa:
  AX = op_xor16(AX, AX);  /* 02aa xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02ac cdq  */
  DI = POP();  /* 02ad pop di */
  SI = POP();  /* 02ae pop si */
  SP = BP;  /* 02af mov sp, bp */
  BP = POP();  /* 02b1 pop bp */
  CYC(7); RETN_POP(12);  /* 02b2 ret 0xc */
 L_02b5:
  SI = (uint16_t)(SI | 0x80);  /* 02b5 or si, 0x80 */
  CYC(2); goto L_02bf;  /* 02b9 jmp 0x2bf */
 L_02bb:
  SI = (uint16_t)(SI & 0xfeff);  /* 02bb and si, 0xfeff */
  CYC(1);
 L_02bf:
  WR16(SS,(uint16_t)(BP + 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x8)) + 1));  /* 02bf inc word ptr [bp + 8] */
  CYC(1);
 L_02c2:
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02c2 les bx, ptr [bp + 8] */
  AL = RD8(ES,BX);  /* 02c5 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 02c8 cwde  */
  /* 02c9 cmp ax, 0x2b  -- folded into the jump below */
  CYC(5); if (AX == 0x2b) { POLL(); goto L_02b5; }  /* 02cc je 0x2b5 */
  /* 02ce cmp ax, 0x62  -- folded into the jump below */
  CYC(2); if (AX == 0x62) { POLL(); goto L_02bb; }  /* 02d1 je 0x2bb */
  AX = SI;  /* 02d3 mov ax, si */
  AX = (uint16_t)(AX & 0x2);  /* 02d5 and ax, 2 */
  CX = SI;  /* 02d8 mov cx, si */
  op_and8(CL, 0x80);  /* 02da test cl, 0x80 */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 02dd mov word ptr [bp - 2], ax */
  CYC(6); if (ZF) { goto L_0315; }  /* 02e0 je 0x315 */
  AX = op_or16(AX, AX);  /* 02e2 or ax, ax */
  CYC(2); if (ZF) { goto L_02ec; }  /* 02e4 je 0x2ec */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 02e6 cmp byte ptr [bp - 4], 0 */
  CYC(2); if (ZF) { goto L_0360; }  /* 02ea je 0x360 */
 L_02ec:
  CX = 0x2;  /* 02ec mov cx, 2 */
  PUSH(CX);  /* 02ef push cx */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 02f0 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 02f3 push word ptr [bp + 0xc] */
  CYC(5); CALLF(dos_1c7b_004b, 0x02fb, SEG(0x14f5));  /* 02f6 lcall 0x1c7b, 0x4b */
  SP = (uint16_t)(SP + 0x6);  /* 02fb add sp, 6 */
  DI = AX;  /* 02fe mov di, ax */
  /* 0300 cmp di, -1  -- folded into the jump below */
  CYC(4); if (DI != 0xffff) { goto L_030d; }  /* 0303 jne 0x30d */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), 0x0);  /* 0305 cmp word ptr [bp - 2], 0 */
  CYC(2); if (ZF) { goto L_0389; }  /* 0309 je 0x389 */
  CYC(1); goto L_0360;  /* 030b jmp 0x360 */
 L_030d:
  /* 030d cmp byte ptr [bp - 4], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x4)) == 0x0) { goto L_0389; }  /* 0311 je 0x389 */
  CYC(1); goto L_033a;  /* 0313 jmp 0x33a */
 L_0315:
  /* 0315 test si, 2  -- folded into the jump below */
  CYC(2); if ((SI & 0x2) == 0) { goto L_0376; }  /* 0319 je 0x376 */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 031b cmp byte ptr [bp - 4], 0 */
  CYC(2); if (ZF) { goto L_0360; }  /* 031f je 0x360 */
  CX = 0x1;  /* 0321 mov cx, 1 */
  PUSH(CX);  /* 0324 push cx */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0325 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0328 push word ptr [bp + 0xc] */
  CYC(5); CALLF(dos_1c7b_004b, 0x0330, SEG(0x14f5));  /* 032b lcall 0x1c7b, 0x4b */
  SP = (uint16_t)(SP + 0x6);  /* 0330 add sp, 6 */
  DI = AX;  /* 0333 mov di, ax */
  op_sub16(DI, 0xffff);  /* 0335 cmp di, -1 */
  CYC(4); if (ZF) { goto L_0360; }  /* 0338 je 0x360 */
 L_033a:
  CX = 0x2;  /* 033a mov cx, 2 */
  PUSH(CX);  /* 033d push cx */
  CX = op_xor16(CX, CX);  /* 033e xor cx, cx */
  PUSH(CX);  /* 0340 push cx */
  PUSH(CX);  /* 0341 push cx */
  PUSH(DI);  /* 0342 push di */
  CYC(7); CALLF(dos_1c7b_016f, 0x0348, SEG(0x14f5));  /* 0343 lcall 0x1c7b, 0x16f */
  SP = (uint16_t)(SP + 0x8);  /* 0348 add sp, 8 */
  op_sub16(DX, 0xffff);  /* 034b cmp dx, -1 */
  CYC(3); if (!ZF) { goto L_0353; }  /* 034e jne 0x353 */
  op_sub16(AX, 0xffff);  /* 0350 cmp ax, -1 */
  CYC(1);
 L_0353:
  CYC(1); if (!ZF) { goto L_0389; }  /* 0353 jne 0x389 */
  PUSH(DI);  /* 0355 push di */
  CYC(2); CALLF(dos_1c7b_0140, 0x035b, SEG(0x14f5));  /* 0356 lcall 0x1c7b, 0x140 */
  SP = (uint16_t)(SP + 1);  /* 035b inc sp */
  SP = (uint16_t)(SP + 1);  /* 035c inc sp */
  CYC(3); POLL(); goto L_02aa;  /* 035d jmp 0x2aa */
 L_0360:
  CX = 0x180;  /* 0360 mov cx, 0x180 */
  PUSH(CX);  /* 0363 push cx */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0364 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0367 push word ptr [bp + 0xc] */
  CYC(5); CALLF(dos_1c7b_0119, 0x036f, SEG(0x14f5));  /* 036a lcall 0x1c7b, 0x119 */
  SP = (uint16_t)(SP + 0x6);  /* 036f add sp, 6 */
  DI = AX;  /* 0372 mov di, ax */
  CYC(3); goto L_0389;  /* 0374 jmp 0x389 */
 L_0376:
  CX = op_xor16(CX, CX);  /* 0376 xor cx, cx */
  PUSH(CX);  /* 0378 push cx */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0379 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 037c push word ptr [bp + 0xc] */
  CYC(5); CALLF(dos_1c7b_004b, 0x0384, SEG(0x14f5));  /* 037f lcall 0x1c7b, 0x4b */
  SP = (uint16_t)(SP + 0x6);  /* 0384 add sp, 6 */
  DI = AX;  /* 0387 mov di, ax */
  CYC(2);
 L_0389:
  { uint16_t a_ = (uint16_t)(BP + 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0389 les bx, ptr [bp + 4] */
  WR16(ES,(uint16_t)(BX + 0xc),DI);  /* 038c mov word ptr es:[bx + 0xc], di */
  /* 0390 cmp di, -1  -- folded into the jump below */
  CYC(4); if (DI != 0xffff) { goto L_0398; }  /* 0393 jne 0x398 */
  CYC(1); POLL(); goto L_02aa;  /* 0395 jmp 0x2aa */
 L_0398:
  AX = SI;  /* 0398 mov ax, si */
  /* 039a test al, 0x80  -- folded into the jump below */
  CYC(3); if ((AL & 0x80) == 0) { goto L_03a0; }  /* 039c je 0x3a0 */
  AL = (uint8_t)(AL & 0xfc);  /* 039e and al, 0xfc */
  CYC(1);
 L_03a0:
  WR16(ES,(uint16_t)(BX + 0xa),AX);  /* 03a0 mov word ptr es:[bx + 0xa], ax */
  WR16(ES,(uint16_t)(BX + 0x4),0x0);  /* 03a4 mov word ptr es:[bx + 4], 0 */
  AX = op_xor16(AX, AX);  /* 03aa xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03ac cdq  */
  WR16(ES,(uint16_t)(BX + 0x8),DX);  /* 03ad mov word ptr es:[bx + 8], dx */
  WR16(ES,(uint16_t)(BX + 0x6),AX);  /* 03b1 mov word ptr es:[bx + 6], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 03b5 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 03b9 mov word ptr es:[bx], ax */
  DX = ES;  /* 03bc mov dx, es */
  AX = BX;  /* 03be mov ax, bx */
  DI = POP();  /* 03c0 pop di */
  SI = POP();  /* 03c1 pop si */
  SP = BP;  /* 03c2 mov sp, bp */
  BP = POP();  /* 03c4 pop bp */
  CYC(15); RETN_POP(12);  /* 03c5 ret 0xc */
}

void fn_14f5_0258(void) {
  FN_ENTER(0x14f50258u);
  PUSH(BP);  /* 0258 push bp */
  BP = SP;  /* 0259 mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 025b sub sp, 4 */
  PUSH(SI);  /* 025e push si */
  PUSH(DI);  /* 025f push di */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0260 mov ax, word ptr [bp + 0xe] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 0263 or ax, word ptr [bp + 0xc] */
  CYC(8); if (ZF) { goto L_02aa; }  /* 0266 je 0x2aa */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0268 mov ax, word ptr [bp + 6] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x4)));  /* 026b or ax, word ptr [bp + 4] */
  CYC(3); if (ZF) { goto L_02aa; }  /* 026e je 0x2aa */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0270 les bx, ptr [bp + 0xc] */
  /* 0273 cmp byte ptr es:[bx], 0  -- folded into the jump below */
  CYC(3); if (RD8(ES,BX) == 0x0) { goto L_02aa; }  /* 0277 je 0x2aa */
  SI = 0x100;  /* 0279 mov si, 0x100 */
  WR8(SS,(uint16_t)(BP - 0x4),0x0);  /* 027c mov byte ptr [bp - 4], 0 */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0280 les bx, ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP + 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x8)) + 1));  /* 0283 inc word ptr [bp + 8] */
  AL = RD8(ES,BX);  /* 0286 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0289 cwde  */
  /* 028a cmp ax, 0x72  -- folded into the jump below */
  CYC(8); if (AX == 0x72) { goto L_029b; }  /* 028d je 0x29b */
  /* 028f cmp ax, 0x61  -- folded into the jump below */
  CYC(2); if (AX == 0x61) { goto L_02a1; }  /* 0292 je 0x2a1 */
  /* 0294 cmp ax, 0x77  -- folded into the jump below */
  CYC(2); if (AX == 0x77) { goto L_02a4; }  /* 0297 je 0x2a4 */
  CYC(1); goto L_02aa;  /* 0299 jmp 0x2aa */
 L_029b:
  SI = (uint16_t)(SI | 0x1);  /* 029b or si, 1 */
  CYC(2); goto L_02c2;  /* 029f jmp 0x2c2 */
 L_02a1:
  WR8(SS,(uint16_t)(BP - 0x4),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x4)) + 1));  /* 02a1 inc byte ptr [bp - 4] */
  CYC(1);
 L_02a4:
  SI = (uint16_t)(SI | 0x2);  /* 02a4 or si, 2 */
  CYC(2); goto L_02c2;  /* 02a8 jmp 0x2c2 */
 L_02aa:
  AX = op_xor16(AX, AX);  /* 02aa xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02ac cdq  */
  DI = POP();  /* 02ad pop di */
  SI = POP();  /* 02ae pop si */
  SP = BP;  /* 02af mov sp, bp */
  BP = POP();  /* 02b1 pop bp */
  CYC(7); RETN_POP(12);  /* 02b2 ret 0xc */
 L_02b5:
  SI = (uint16_t)(SI | 0x80);  /* 02b5 or si, 0x80 */
  CYC(2); goto L_02bf;  /* 02b9 jmp 0x2bf */
 L_02bb:
  SI = (uint16_t)(SI & 0xfeff);  /* 02bb and si, 0xfeff */
  CYC(1);
 L_02bf:
  WR16(SS,(uint16_t)(BP + 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x8)) + 1));  /* 02bf inc word ptr [bp + 8] */
  CYC(1);
 L_02c2:
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02c2 les bx, ptr [bp + 8] */
  AL = RD8(ES,BX);  /* 02c5 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 02c8 cwde  */
  /* 02c9 cmp ax, 0x2b  -- folded into the jump below */
  CYC(5); if (AX == 0x2b) { POLL(); goto L_02b5; }  /* 02cc je 0x2b5 */
  /* 02ce cmp ax, 0x62  -- folded into the jump below */
  CYC(2); if (AX == 0x62) { POLL(); goto L_02bb; }  /* 02d1 je 0x2bb */
  AX = SI;  /* 02d3 mov ax, si */
  AX = (uint16_t)(AX & 0x2);  /* 02d5 and ax, 2 */
  CX = SI;  /* 02d8 mov cx, si */
  op_and8(CL, 0x80);  /* 02da test cl, 0x80 */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 02dd mov word ptr [bp - 2], ax */
  CYC(6); if (ZF) { goto L_0315; }  /* 02e0 je 0x315 */
  AX = op_or16(AX, AX);  /* 02e2 or ax, ax */
  CYC(2); if (ZF) { goto L_02ec; }  /* 02e4 je 0x2ec */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 02e6 cmp byte ptr [bp - 4], 0 */
  CYC(2); if (ZF) { goto L_0360; }  /* 02ea je 0x360 */
 L_02ec:
  CX = 0x2;  /* 02ec mov cx, 2 */
  PUSH(CX);  /* 02ef push cx */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 02f0 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 02f3 push word ptr [bp + 0xc] */
  CYC(5); CALLF(dos_1c7b_004b, 0x02fb, SEG(0x14f5));  /* 02f6 lcall 0x1c7b, 0x4b */
  SP = (uint16_t)(SP + 0x6);  /* 02fb add sp, 6 */
  DI = AX;  /* 02fe mov di, ax */
  /* 0300 cmp di, -1  -- folded into the jump below */
  CYC(4); if (DI != 0xffff) { goto L_030d; }  /* 0303 jne 0x30d */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), 0x0);  /* 0305 cmp word ptr [bp - 2], 0 */
  CYC(2); if (ZF) { goto L_0389; }  /* 0309 je 0x389 */
  CYC(1); goto L_0360;  /* 030b jmp 0x360 */
 L_030d:
  /* 030d cmp byte ptr [bp - 4], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x4)) == 0x0) { goto L_0389; }  /* 0311 je 0x389 */
  CYC(1); goto L_033a;  /* 0313 jmp 0x33a */
 L_0315:
  /* 0315 test si, 2  -- folded into the jump below */
  CYC(2); if ((SI & 0x2) == 0) { goto L_0376; }  /* 0319 je 0x376 */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 031b cmp byte ptr [bp - 4], 0 */
  CYC(2); if (ZF) { goto L_0360; }  /* 031f je 0x360 */
  CX = 0x1;  /* 0321 mov cx, 1 */
  PUSH(CX);  /* 0324 push cx */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0325 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0328 push word ptr [bp + 0xc] */
  CYC(5); CALLF(dos_1c7b_004b, 0x0330, SEG(0x14f5));  /* 032b lcall 0x1c7b, 0x4b */
  SP = (uint16_t)(SP + 0x6);  /* 0330 add sp, 6 */
  DI = AX;  /* 0333 mov di, ax */
  op_sub16(DI, 0xffff);  /* 0335 cmp di, -1 */
  CYC(4); if (ZF) { goto L_0360; }  /* 0338 je 0x360 */
 L_033a:
  CX = 0x2;  /* 033a mov cx, 2 */
  PUSH(CX);  /* 033d push cx */
  CX = op_xor16(CX, CX);  /* 033e xor cx, cx */
  PUSH(CX);  /* 0340 push cx */
  PUSH(CX);  /* 0341 push cx */
  PUSH(DI);  /* 0342 push di */
  CYC(7); CALLF(dos_1c7b_016f, 0x0348, SEG(0x14f5));  /* 0343 lcall 0x1c7b, 0x16f */
  SP = (uint16_t)(SP + 0x8);  /* 0348 add sp, 8 */
  op_sub16(DX, 0xffff);  /* 034b cmp dx, -1 */
  CYC(3); if (!ZF) { goto L_0353; }  /* 034e jne 0x353 */
  op_sub16(AX, 0xffff);  /* 0350 cmp ax, -1 */
  CYC(1);
 L_0353:
  CYC(1); if (!ZF) { goto L_0389; }  /* 0353 jne 0x389 */
  PUSH(DI);  /* 0355 push di */
  CYC(2); CALLF(dos_1c7b_0140, 0x035b, SEG(0x14f5));  /* 0356 lcall 0x1c7b, 0x140 */
  SP = (uint16_t)(SP + 1);  /* 035b inc sp */
  SP = (uint16_t)(SP + 1);  /* 035c inc sp */
  CYC(3); POLL(); goto L_02aa;  /* 035d jmp 0x2aa */
 L_0360:
  CX = 0x180;  /* 0360 mov cx, 0x180 */
  PUSH(CX);  /* 0363 push cx */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0364 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0367 push word ptr [bp + 0xc] */
  CYC(5); CALLF(dos_1c7b_0119, 0x036f, SEG(0x14f5));  /* 036a lcall 0x1c7b, 0x119 */
  SP = (uint16_t)(SP + 0x6);  /* 036f add sp, 6 */
  DI = AX;  /* 0372 mov di, ax */
  CYC(3); goto L_0389;  /* 0374 jmp 0x389 */
 L_0376:
  CX = op_xor16(CX, CX);  /* 0376 xor cx, cx */
  PUSH(CX);  /* 0378 push cx */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0379 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 037c push word ptr [bp + 0xc] */
  CYC(5); CALLF(dos_1c7b_004b, 0x0384, SEG(0x14f5));  /* 037f lcall 0x1c7b, 0x4b */
  SP = (uint16_t)(SP + 0x6);  /* 0384 add sp, 6 */
  DI = AX;  /* 0387 mov di, ax */
  CYC(2);
 L_0389:
  { uint16_t a_ = (uint16_t)(BP + 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0389 les bx, ptr [bp + 4] */
  WR16(ES,(uint16_t)(BX + 0xc),DI);  /* 038c mov word ptr es:[bx + 0xc], di */
  /* 0390 cmp di, -1  -- folded into the jump below */
  CYC(4); if (DI != 0xffff) { goto L_0398; }  /* 0393 jne 0x398 */
  CYC(1); POLL(); goto L_02aa;  /* 0395 jmp 0x2aa */
 L_0398:
  AX = SI;  /* 0398 mov ax, si */
  /* 039a test al, 0x80  -- folded into the jump below */
  CYC(3); if ((AL & 0x80) == 0) { goto L_03a0; }  /* 039c je 0x3a0 */
  AL = (uint8_t)(AL & 0xfc);  /* 039e and al, 0xfc */
  CYC(1);
 L_03a0:
  WR16(ES,(uint16_t)(BX + 0xa),AX);  /* 03a0 mov word ptr es:[bx + 0xa], ax */
  WR16(ES,(uint16_t)(BX + 0x4),0x0);  /* 03a4 mov word ptr es:[bx + 4], 0 */
  AX = op_xor16(AX, AX);  /* 03aa xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03ac cdq  */
  WR16(ES,(uint16_t)(BX + 0x8),DX);  /* 03ad mov word ptr es:[bx + 8], dx */
  WR16(ES,(uint16_t)(BX + 0x6),AX);  /* 03b1 mov word ptr es:[bx + 6], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 03b5 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 03b9 mov word ptr es:[bx], ax */
  DX = ES;  /* 03bc mov dx, es */
  AX = BX;  /* 03be mov ax, bx */
  DI = POP();  /* 03c0 pop di */
  SI = POP();  /* 03c1 pop si */
  SP = BP;  /* 03c2 mov sp, bp */
  BP = POP();  /* 03c4 pop bp */
  CYC(15); RETN_POP(12);  /* 03c5 ret 0xc */
}

void fn_1531_0008(void) {
  FN_ENTER(0x15310008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  SP = op_sub16(SP, 0x8);  /* 000b sub sp, 8 */
  AX = 0x10;  /* 000e mov ax, 0x10 */
  WR16(DS,0x41ce,AX);  /* 0011 mov word ptr [0x41ce], ax */
  WR16(DS,0x41d0,0x12);  /* 0014 mov word ptr [0x41d0], 0x12 */
  WR16(DS,0x41d2,0x8);  /* 001a mov word ptr [0x41d2], 8 */
  CX = 0x6;  /* 0020 mov cx, 6 */
  PUSH(CX);  /* 0023 push cx */
  PUSH(SS);  /* 0024 push ss */
  BX = (uint16_t)(BP - 0x8);  /* 0025 lea bx, [bp - 8] */
  PUSH(BX);  /* 0028 push bx */
  CYC(13); CALLF(bios_2020_023a, 0x002e, SEG(0x1531));  /* 0029 lcall 0x2020, 0x23a */
  SP = op_add16(SP, 0x6);  /* 002e add sp, 6 */
  AX = 0x10;  /* 0031 mov ax, 0x10 */
  PUSH(AX);  /* 0034 push ax */
  AL = 0x80;  /* 0035 mov al, 0x80 */
  PUSH(AX);  /* 0037 push ax */
  PUSH(DS);  /* 0038 push ds */
  AX = 0x41d4;  /* 0039 mov ax, 0x41d4 */
  PUSH(AX);  /* 003c push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 003d push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0040 push word ptr [bp - 8] */
  CYC(11); CALLF(fn_2020_007b, 0x0048, SEG(0x1531));  /* 0043 lcall 0x2020, 0x7b */
  SP = op_add16(SP, 0xc);  /* 0048 add sp, 0xc */
  AX = 0x140;  /* 004b mov ax, 0x140 */
  PUSH(AX);  /* 004e push ax */
  CYC(4); CALLF(fn_0962_00c4, 0x0054, SEG(0x1531));  /* 004f lcall 0x962, 0xc4 */
  SP = (uint16_t)(SP + 1);  /* 0054 inc sp */
  SP = op_inc16(SP);  /* 0055 inc sp */
  WR16(DS,0xb320,DX);  /* 0056 mov word ptr [0xb320], dx */
  WR16(DS,0xb31e,AX);  /* 005a mov word ptr [0xb31e], ax */
  CYC(5); CALLF(mouse_1fe5_0008, 0x0062, SEG(0x1531));  /* 005d lcall 0x1fe5, 8 */
  AX = op_or16(AX, AX);  /* 0062 or ax, ax */
  CYC(2); if (ZF) { goto L_009d; }  /* 0064 je 0x9d */
  AX = 0x1e0;  /* 0066 mov ax, 0x1e0 */
  PUSH(AX);  /* 0069 push ax */
  AX = op_xor16(AX, AX);  /* 006a xor ax, ax */
  PUSH(AX);  /* 006c push ax */
  CYC(5); CALLF(mouse_1fe5_0112, 0x0072, SEG(0x1531));  /* 006d lcall 0x1fe5, 0x112 */
  SP = (uint16_t)(SP + 0x4);  /* 0072 add sp, 4 */
  AX = 0x280;  /* 0075 mov ax, 0x280 */
  PUSH(AX);  /* 0078 push ax */
  AX = op_xor16(AX, AX);  /* 0079 xor ax, ax */
  PUSH(AX);  /* 007b push ax */
  CYC(6); CALLF(mouse_1fe5_010c, 0x0081, SEG(0x1531));  /* 007c lcall 0x1fe5, 0x10c */
  SP = op_add16(SP, 0x4);  /* 0081 add sp, 4 */
  PUSH(DS);  /* 0084 push ds */
  AX = 0x4bd2;  /* 0085 mov ax, 0x4bd2 */
  PUSH(AX);  /* 0088 push ax */
  DX = SEG(0x1531);  /* 0089 mov dx, 0x1531 */
  AX = 0x1688;  /* 008c mov ax, 0x1688 */
  PUSH(DX);  /* 008f push dx */
  PUSH(AX);  /* 0090 push ax */
  AX = 0xff;  /* 0091 mov ax, 0xff */
  PUSH(AX);  /* 0094 push ax */
  CYC(11); CALLF(mouse_1fe5_0199, 0x009a, SEG(0x1531));  /* 0095 lcall 0x1fe5, 0x199 */
  SP = op_add16(SP, 0xa);  /* 009a add sp, 0xa */
  CYC(1);
 L_009d:
  SP = BP;  /* 009d mov sp, bp */
  BP = POP();  /* 009f pop bp */
  CYC(3); RETF();  /* 00a0 retf  */
}

void fn_1531_00a1(void) {
  FN_ENTER(0x153100a1u);
  PUSH(BP);  /* 00a1 push bp */
  BP = SP;  /* 00a2 mov bp, sp */
  CYC(3); CALLF(mouse_1fe5_0026, 0x00a9, SEG(0x1531));  /* 00a4 lcall 0x1fe5, 0x26 */
  PUSH(RD16(DS,0xb320));  /* 00a9 push word ptr [0xb320] */
  PUSH(RD16(DS,0xb31e));  /* 00ad push word ptr [0xb31e] */
  CYC(3); CALLF(fn_0962_01ba, 0x00b6, SEG(0x1531));  /* 00b1 lcall 0x962, 0x1ba */
  SP = op_add16(SP, 0x4);  /* 00b6 add sp, 4 */
  BP = POP();  /* 00b9 pop bp */
  CYC(3); RETF();  /* 00ba retf  */
}

void fn_1531_00bb(void) {
  FN_ENTER(0x153100bbu);
  PUSH(BP);  /* 00bb push bp */
  BP = SP;  /* 00bc mov bp, sp */
  PUSH(DI);  /* 00be push di */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00bf mov ax, word ptr [bp + 6] */
  DI = 0x192c;  /* 00c2 mov di, 0x192c */
  CX = 0x9;  /* 00c5 mov cx, 9 */
  PUSH(DS);  /* 00c8 push ds */
  ES = POP();  /* 00c9 pop es */
  CYC(9); str_scas16(2, DS);  /* 00ca repne scasw ax, word ptr es:[di] */
  CYC(1); if (ZF) { goto L_00d1; }  /* 00cc je 0xd1 */
  CYC(1); goto L_0173;  /* 00ce jmp 0x173 */
 L_00d1:
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0x10))) { case 0x00d4: goto L_00d4; case 0x00e9: goto L_00e9; case 0x00fd: goto L_00fd; case 0x0111: goto L_0111; case 0x0125: goto L_0125; case 0x0139: goto L_0139; case 0x014d: goto L_014d; case 0x0161: goto L_0161; default: rt_jmpn(SEG(0x1531), RD16(DS,(uint16_t)(DI + 0x10)), 0x153100d1u); return; }  /* 00d1 jmp word ptr [di + 0x10] */
 L_00d4:
  PUSH(DS);  /* 00d4 push ds */
  AX = 0x4bd4;  /* 00d5 mov ax, 0x4bd4 */
  PUSH(AX);  /* 00d8 push ax */
  PUSH(DS);  /* 00d9 push ds */
  AX = 0x14f6;  /* 00da mov ax, 0x14f6 */
  PUSH(AX);  /* 00dd push ax */
  CYC(7); CALLF(fn_1531_017b, 0x00e3, SEG(0x1531));  /* 00de lcall 0x1531, 0x17b */
  SP = op_add16(SP, 0x8);  /* 00e3 add sp, 8 */
  CYC(2); goto L_0173;  /* 00e6 jmp 0x173 */
 L_00e9:
  PUSH(DS);  /* 00e9 push ds */
  AX = 0x4bd4;  /* 00ea mov ax, 0x4bd4 */
  PUSH(AX);  /* 00ed push ax */
  PUSH(DS);  /* 00ee push ds */
  AX = 0x1590;  /* 00ef mov ax, 0x1590 */
  PUSH(AX);  /* 00f2 push ax */
  CYC(7); CALLF(fn_1531_017b, 0x00f8, SEG(0x1531));  /* 00f3 lcall 0x1531, 0x17b */
  SP = op_add16(SP, 0x8);  /* 00f8 add sp, 8 */
  CYC(2); goto L_0173;  /* 00fb jmp 0x173 */
 L_00fd:
  PUSH(DS);  /* 00fd push ds */
  AX = 0x4bd4;  /* 00fe mov ax, 0x4bd4 */
  PUSH(AX);  /* 0101 push ax */
  PUSH(DS);  /* 0102 push ds */
  AX = 0x162a;  /* 0103 mov ax, 0x162a */
  PUSH(AX);  /* 0106 push ax */
  CYC(7); CALLF(fn_1531_017b, 0x010c, SEG(0x1531));  /* 0107 lcall 0x1531, 0x17b */
  SP = op_add16(SP, 0x8);  /* 010c add sp, 8 */
  CYC(2); goto L_0173;  /* 010f jmp 0x173 */
 L_0111:
  PUSH(DS);  /* 0111 push ds */
  AX = 0x4bd4;  /* 0112 mov ax, 0x4bd4 */
  PUSH(AX);  /* 0115 push ax */
  PUSH(DS);  /* 0116 push ds */
  AX = 0x145c;  /* 0117 mov ax, 0x145c */
  PUSH(AX);  /* 011a push ax */
  CYC(7); CALLF(fn_1531_017b, 0x0120, SEG(0x1531));  /* 011b lcall 0x1531, 0x17b */
  SP = op_add16(SP, 0x8);  /* 0120 add sp, 8 */
  CYC(2); goto L_0173;  /* 0123 jmp 0x173 */
 L_0125:
  PUSH(DS);  /* 0125 push ds */
  AX = 0x4bd4;  /* 0126 mov ax, 0x4bd4 */
  PUSH(AX);  /* 0129 push ax */
  PUSH(DS);  /* 012a push ds */
  AX = 0x175e;  /* 012b mov ax, 0x175e */
  PUSH(AX);  /* 012e push ax */
  CYC(7); CALLF(fn_1531_017b, 0x0134, SEG(0x1531));  /* 012f lcall 0x1531, 0x17b */
  SP = op_add16(SP, 0x8);  /* 0134 add sp, 8 */
  CYC(2); goto L_0173;  /* 0137 jmp 0x173 */
 L_0139:
  PUSH(DS);  /* 0139 push ds */
  AX = 0x4bd4;  /* 013a mov ax, 0x4bd4 */
  PUSH(AX);  /* 013d push ax */
  PUSH(DS);  /* 013e push ds */
  AX = 0x17f8;  /* 013f mov ax, 0x17f8 */
  PUSH(AX);  /* 0142 push ax */
  CYC(7); CALLF(fn_1531_017b, 0x0148, SEG(0x1531));  /* 0143 lcall 0x1531, 0x17b */
  SP = op_add16(SP, 0x8);  /* 0148 add sp, 8 */
  CYC(2); goto L_0173;  /* 014b jmp 0x173 */
 L_014d:
  PUSH(DS);  /* 014d push ds */
  AX = 0x4bd4;  /* 014e mov ax, 0x4bd4 */
  PUSH(AX);  /* 0151 push ax */
  PUSH(DS);  /* 0152 push ds */
  AX = 0x16c4;  /* 0153 mov ax, 0x16c4 */
  PUSH(AX);  /* 0156 push ax */
  CYC(7); CALLF(fn_1531_017b, 0x015c, SEG(0x1531));  /* 0157 lcall 0x1531, 0x17b */
  SP = op_add16(SP, 0x8);  /* 015c add sp, 8 */
  CYC(2); goto L_0173;  /* 015f jmp 0x173 */
 L_0161:
  PUSH(DS);  /* 0161 push ds */
  AX = 0x4bd4;  /* 0162 mov ax, 0x4bd4 */
  PUSH(AX);  /* 0165 push ax */
  PUSH(DS);  /* 0166 push ds */
  AX = 0x1892;  /* 0167 mov ax, 0x1892 */
  PUSH(AX);  /* 016a push ax */
  CYC(7); CALLF(fn_1531_017b, 0x0170, SEG(0x1531));  /* 016b lcall 0x1531, 0x17b */
  SP = op_add16(SP, 0x8);  /* 0170 add sp, 8 */
  CYC(1);
 L_0173:
  DX = DS;  /* 0173 mov dx, ds */
  AX = 0x4bd4;  /* 0175 mov ax, 0x4bd4 */
  DI = POP();  /* 0178 pop di */
  BP = POP();  /* 0179 pop bp */
  CYC(5); RETF();  /* 017a retf  */
}

void fn_1531_017b(void) {
  FN_ENTER(0x1531017bu);
  PUSH(BP);  /* 017b push bp */
  BP = SP;  /* 017c mov bp, sp */
  SP = op_sub16(SP, 0x54);  /* 017e sub sp, 0x54 */
  PUSH(SI);  /* 0181 push si */
  PUSH(DI);  /* 0182 push di */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0183 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0186 push word ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0189 les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x6)));  /* 018c push word ptr es:[bx + 6] */
  CYC(10); CALLF(fn_1531_045e, 0x0195, SEG(0x1531));  /* 0190 lcall 0x1531, 0x45e */
  SP = (uint16_t)(SP + 0x6);  /* 0195 add sp, 6 */
  CX = DX;  /* 0198 mov cx, dx */
  SI = AX;  /* 019a mov si, ax */
  AX = SS;  /* 019c mov ax, ss */
  ES = AX;  /* 019e mov es, ax */
  DI = (uint16_t)(BP - 0x4e);  /* 01a0 lea di, [bp - 0x4e] */
  PUSH(DS);  /* 01a3 push ds */
  DS = CX;  /* 01a4 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 01a6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01a7 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01a8 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01a9 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 01aa pop ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01ab les bx, ptr [bp + 6] */
  AX = RD16(ES,BX);  /* 01ae mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x4c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4c)) + AX));  /* 01b1 add word ptr [bp - 0x4c], ax */
  AX = RD16(ES,BX);  /* 01b4 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x48),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x48)) + AX));  /* 01b7 add word ptr [bp - 0x48], ax */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 01ba mov ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x4e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4e)) + AX));  /* 01be add word ptr [bp - 0x4e], ax */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 01c1 mov ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x4a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4a)) + AX));  /* 01c5 add word ptr [bp - 0x4a], ax */
  CX = SS;  /* 01c8 mov cx, ss */
  SI = (uint16_t)(BP - 0x4e);  /* 01ca lea si, [bp - 0x4e] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 01cd les di, ptr [bp + 0xa] */
  DI = (uint16_t)(DI + 0x6c);  /* 01d0 add di, 0x6c */
  PUSH(DS);  /* 01d3 push ds */
  DS = CX;  /* 01d4 mov ds, cx */
  CYC(17); str_movs16(0, DS);  /* 01d6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01d7 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01d8 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01d9 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 01da pop ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 01db les si, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 01de mov ax, word ptr es:[si + 4] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 01e2 les di, ptr [bp + 0xa] */
  WR16(ES,(uint16_t)(DI + 0x74),AX);  /* 01e5 mov word ptr es:[di + 0x74], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01e9 les bx, ptr [bp + 6] */
  AX = RD16(ES,BX);  /* 01ec mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x54),AX);  /* 01ef mov word ptr [bp - 0x54], ax */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 01f2 mov ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x52),AX);  /* 01f6 mov word ptr [bp - 0x52], ax */
  WR16(SS,(uint16_t)(BP - 0x50),0x0);  /* 01f9 mov word ptr [bp - 0x50], 0 */
  /* 01fe cmp byte ptr es:[bx + 8], 0  -- folded into the jump below */
  CYC(13); if (RD8(ES,(uint16_t)(BX + 0x8)) != 0x0) { goto L_0208; }  /* 0203 jne 0x208 */
  CYC(1); goto L_0445;  /* 0205 jmp 0x445 */
 L_0208:
  DX = ES;  /* 0208 mov dx, es */
  AX = BX;  /* 020a mov ax, bx */
  AX = (uint16_t)(AX + 0xa);  /* 020c add ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 020f mov word ptr [bp - 0x32], dx */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 0212 mov word ptr [bp - 0x34], ax */
  CX = ES;  /* 0215 mov cx, es */
  BX = (uint16_t)(BX + 0x6);  /* 0217 add bx, 6 */
  WR16(SS,(uint16_t)(BP - 0x2e),CX);  /* 021a mov word ptr [bp - 0x2e], cx */
  WR16(SS,(uint16_t)(BP - 0x30),BX);  /* 021d mov word ptr [bp - 0x30], bx */
  CX = ES;  /* 0220 mov cx, es */
  BX = SI;  /* 0222 mov bx, si */
  BX = (uint16_t)(BX + 0x8);  /* 0224 add bx, 8 */
  WR16(SS,(uint16_t)(BP - 0x2a),CX);  /* 0227 mov word ptr [bp - 0x2a], cx */
  WR16(SS,(uint16_t)(BP - 0x2c),BX);  /* 022a mov word ptr [bp - 0x2c], bx */
  CX = ES;  /* 022d mov cx, es */
  BX = SI;  /* 022f mov bx, si */
  BX = (uint16_t)(BX + 0xe);  /* 0231 add bx, 0xe */
  WR16(SS,(uint16_t)(BP - 0x26),CX);  /* 0234 mov word ptr [bp - 0x26], cx */
  WR16(SS,(uint16_t)(BP - 0x28),BX);  /* 0237 mov word ptr [bp - 0x28], bx */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 023a mov cx, word ptr [bp + 0xc] */
  BX = DI;  /* 023d mov bx, di */
  BX = (uint16_t)(BX + 0x78);  /* 023f add bx, 0x78 */
  WR16(SS,(uint16_t)(BP - 0x22),CX);  /* 0242 mov word ptr [bp - 0x22], cx */
  WR16(SS,(uint16_t)(BP - 0x24),BX);  /* 0245 mov word ptr [bp - 0x24], bx */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0248 mov cx, word ptr [bp + 0xc] */
  BX = DI;  /* 024b mov bx, di */
  BX = (uint16_t)(BX + 0x7b);  /* 024d add bx, 0x7b */
  WR16(SS,(uint16_t)(BP - 0x1e),CX);  /* 0250 mov word ptr [bp - 0x1e], cx */
  WR16(SS,(uint16_t)(BP - 0x20),BX);  /* 0253 mov word ptr [bp - 0x20], bx */
  CX = ES;  /* 0256 mov cx, es */
  BX = SI;  /* 0258 mov bx, si */
  BX = (uint16_t)(BX + 0xf);  /* 025a add bx, 0xf */
  WR16(SS,(uint16_t)(BP - 0x1a),CX);  /* 025d mov word ptr [bp - 0x1a], cx */
  WR16(SS,(uint16_t)(BP - 0x1c),BX);  /* 0260 mov word ptr [bp - 0x1c], bx */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0263 mov cx, word ptr [bp + 0xc] */
  BX = DI;  /* 0266 mov bx, di */
  BX = (uint16_t)(BX + 0x7a);  /* 0268 add bx, 0x7a */
  WR16(SS,(uint16_t)(BP - 0x16),CX);  /* 026b mov word ptr [bp - 0x16], cx */
  WR16(SS,(uint16_t)(BP - 0x18),BX);  /* 026e mov word ptr [bp - 0x18], bx */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0271 mov cx, word ptr [bp + 0xc] */
  BX = DI;  /* 0274 mov bx, di */
  BX = (uint16_t)(BX + 0x332);  /* 0276 add bx, 0x332 */
  WR16(SS,(uint16_t)(BP - 0x12),CX);  /* 027a mov word ptr [bp - 0x12], cx */
  WR16(SS,(uint16_t)(BP - 0x14),BX);  /* 027d mov word ptr [bp - 0x14], bx */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0280 mov cx, word ptr [bp + 0xc] */
  BX = DI;  /* 0283 mov bx, di */
  BX = (uint16_t)(BX + 0x17a);  /* 0285 add bx, 0x17a */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 0289 mov word ptr [bp - 0xe], cx */
  WR16(SS,(uint16_t)(BP - 0x10),BX);  /* 028c mov word ptr [bp - 0x10], bx */
  CX = ES;  /* 028f mov cx, es */
  BX = SI;  /* 0291 mov bx, si */
  BX = (uint16_t)(BX + 0xc);  /* 0293 add bx, 0xc */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0296 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 0299 mov word ptr [bp - 0xc], bx */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 029c mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 029f mov word ptr [bp - 8], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 02a2 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0xe);  /* 02a5 add ax, 0xe */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 02a8 mov word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 02ab mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX + 0x78);  /* 02ae add ax, 0x78 */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 02b1 mov word ptr [bp - 2], ax */
  CYC(62);
 L_02b4:
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02b4 les bx, ptr [bp - 0x28] */
  /* 02b7 cmp byte ptr es:[bx], 3  -- folded into the jump below */
  CYC(3); if (RD8(ES,BX) == 0x3) { goto L_02c0; }  /* 02bb je 0x2c0 */
  CYC(1); goto L_0366;  /* 02bd jmp 0x366 */
 L_02c0:
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 02c0 mov ax, word ptr [bp - 0x28] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x4)));  /* 02c3 sub ax, word ptr [bp - 4] */
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02c6 les bx, ptr [bp - 0x34] */
  BX = (uint16_t)(BX + AX);  /* 02c9 add bx, ax */
  BX = (uint16_t)(BX + 0x5);  /* 02cb add bx, 5 */
  /* 02ce cmp byte ptr es:[bx], 0  -- folded into the jump below */
  CYC(7); if (RD8(ES,BX) != 0x0) { goto L_02d7; }  /* 02d2 jne 0x2d7 */
  CYC(1); goto L_039f;  /* 02d4 jmp 0x39f */
 L_02d7:
  DI = RD16(SS,(uint16_t)(BP - 0x24));  /* 02d7 mov di, word ptr [bp - 0x24] */
  DI = (uint16_t)(DI - RD16(SS,(uint16_t)(BP - 0x2)));  /* 02da sub di, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x46),AX);  /* 02dd mov word ptr [bp - 0x46], ax */
  DX = ES;  /* 02e0 mov dx, es */
  SI = BX;  /* 02e2 mov si, bx */
  WR16(SS,(uint16_t)(BP - 0x42),DX);  /* 02e4 mov word ptr [bp - 0x42], dx */
  WR16(SS,(uint16_t)(BP - 0x44),SI);  /* 02e7 mov word ptr [bp - 0x44], si */
  CX = 0;  /* 02ea xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0x40),CX);  /* 02ec mov word ptr [bp - 0x40], cx */
  WR16(SS,(uint16_t)(BP - 0x3e),CX);  /* 02ef mov word ptr [bp - 0x3e], cx */
  AX = DI;  /* 02f2 mov ax, di */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 02f4 mov dx, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 02f7 mov bx, word ptr [bp + 0xa] */
  BX = (uint16_t)(BX + AX);  /* 02fa add bx, ax */
  BX = (uint16_t)(BX + 0x182);  /* 02fc add bx, 0x182 */
  WR16(SS,(uint16_t)(BP - 0x3a),DX);  /* 0300 mov word ptr [bp - 0x3a], dx */
  WR16(SS,(uint16_t)(BP - 0x3c),BX);  /* 0303 mov word ptr [bp - 0x3c], bx */
  AX = RD16(SS,(uint16_t)(BP - 0x46));  /* 0306 mov ax, word ptr [bp - 0x46] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0309 mov dx, word ptr [bp + 8] */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 030c mov bx, word ptr [bp + 6] */
  BX = (uint16_t)(BX + AX);  /* 030f add bx, ax */
  BX = op_add16(BX, 0x10);  /* 0311 add bx, 0x10 */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0314 mov word ptr [bp - 0x36], dx */
  WR16(SS,(uint16_t)(BP - 0x38),BX);  /* 0317 mov word ptr [bp - 0x38], bx */
  CYC(24);
 L_031a:
  PUSH(RD16(SS,(uint16_t)(BP - 0x3a)));  /* 031a push word ptr [bp - 0x3a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x3c)));  /* 031d push word ptr [bp - 0x3c] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0320 les bx, ptr [bp - 0x38] */
  PUSH(RD16(ES,BX));  /* 0323 push word ptr es:[bx] */
  CYC(5); CALLF(fn_1531_045e, 0x032b, SEG(0x1531));  /* 0326 lcall 0x1531, 0x45e */
  SP = (uint16_t)(SP + 0x6);  /* 032b add sp, 6 */
  CX = DX;  /* 032e mov cx, dx */
  SI = AX;  /* 0330 mov si, ax */
  AX = SS;  /* 0332 mov ax, ss */
  ES = AX;  /* 0334 mov es, ax */
  DI = (uint16_t)(BP - 0x4e);  /* 0336 lea di, [bp - 0x4e] */
  PUSH(DS);  /* 0339 push ds */
  DS = CX;  /* 033a mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 033c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 033d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 033e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 033f movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0340 pop ds */
  AX = 0x2;  /* 0341 mov ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + AX));  /* 0344 add word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x40),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x40)) + AX));  /* 0347 add word ptr [bp - 0x40], ax */
  AL = 0x6c;  /* 034a mov al, 0x6c */
  WR16(SS,(uint16_t)(BP - 0x3c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x3c)) + AX));  /* 034c add word ptr [bp - 0x3c], ax */
  WR16(SS,(uint16_t)(BP - 0x3e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x3e)) + AX));  /* 034f add word ptr [bp - 0x3e], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x44); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0352 les bx, ptr [bp - 0x44] */
  AL = RD8(ES,BX);  /* 0355 mov al, byte ptr es:[bx] */
  AH = 0;  /* 0358 xor ah, ah */
  CX = 0x6c;  /* 035a mov cx, 0x6c */
  op_imul16(CX, 0x1531035du);  /* 035d imul cx */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x3e)));  /* 035f cmp ax, word ptr [bp - 0x3e] */
  CYC(14); if ((ZF||SF!=OF)) { goto L_039f; }  /* 0362 jle 0x39f */
  CYC(1); POLL(); goto L_031a;  /* 0364 jmp 0x31a */
 L_0366:
  AX = 0;  /* 0366 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x4e),AX);  /* 0368 mov word ptr [bp - 0x4e], ax */
  WR16(SS,(uint16_t)(BP - 0x4c),AX);  /* 036b mov word ptr [bp - 0x4c], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x30); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 036e les bx, ptr [bp - 0x30] */
  /* 0371 cmp word ptr es:[bx], 0x1f4f  -- folded into the jump below */
  CYC(6); if (RD16(ES,BX) != 0x1f4f) { goto L_0388; }  /* 0376 jne 0x388 */
  AX = RD16(DS,0x41d2);  /* 0378 mov ax, word ptr [0x41d2] */
  CX = 0x18;  /* 037b mov cx, 0x18 */
  op_imul16(CX, 0x1531037eu);  /* 037e imul cx */
  AX = (uint16_t)(AX + 0x3);  /* 0380 add ax, 3 */
  WR16(SS,(uint16_t)(BP - 0x48),AX);  /* 0383 mov word ptr [bp - 0x48], ax */
  CYC(6); goto L_0396;  /* 0386 jmp 0x396 */
 L_0388:
  AX = RD16(DS,0x41d2);  /* 0388 mov ax, word ptr [0x41d2] */
  CX = 0x1e;  /* 038b mov cx, 0x1e */
  op_imul16(CX, 0x1531038eu);  /* 038e imul cx */
  AX = (uint16_t)(AX + 0x3);  /* 0390 add ax, 3 */
  WR16(SS,(uint16_t)(BP - 0x48),AX);  /* 0393 mov word ptr [bp - 0x48], ax */
  CYC(5);
 L_0396:
  AX = RD16(DS,0x41ce);  /* 0396 mov ax, word ptr [0x41ce] */
  AX = (uint16_t)(AX + 0x4);  /* 0399 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x4a),AX);  /* 039c mov word ptr [bp - 0x4a], ax */
  CYC(3);
 L_039f:
  AX = RD16(SS,(uint16_t)(BP - 0x54));  /* 039f mov ax, word ptr [bp - 0x54] */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03a2 les bx, ptr [bp - 8] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 03a5 add ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x4c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4c)) + AX));  /* 03a8 add word ptr [bp - 0x4c], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x54));  /* 03ab mov ax, word ptr [bp - 0x54] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 03ae add ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x48),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x48)) + AX));  /* 03b1 add word ptr [bp - 0x48], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x52));  /* 03b4 mov ax, word ptr [bp - 0x52] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03b7 les bx, ptr [bp - 0xc] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 03ba add ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x4e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4e)) + AX));  /* 03bd add word ptr [bp - 0x4e], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x52));  /* 03c0 mov ax, word ptr [bp - 0x52] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 03c3 add ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x4a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4a)) + AX));  /* 03c6 add word ptr [bp - 0x4a], ax */
  CX = SS;  /* 03c9 mov cx, ss */
  SI = (uint16_t)(BP - 0x4e);  /* 03cb lea si, [bp - 0x4e] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 03ce les di, ptr [bp - 0x10] */
  PUSH(DS);  /* 03d1 push ds */
  DS = CX;  /* 03d2 mov ds, cx */
  CYC(20); str_movs16(0, DS);  /* 03d4 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03d5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03d6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 03d7 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 03d8 pop ds */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03d9 les bx, ptr [bp - 0x14] */
  WR8(ES,BX,0x0);  /* 03dc mov byte ptr es:[bx], 0 */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03e0 les bx, ptr [bp - 0x1c] */
  AL = RD8(ES,BX);  /* 03e3 mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03e6 les bx, ptr [bp - 0x18] */
  WR8(ES,BX,AL);  /* 03e9 mov byte ptr es:[bx], al */
  AX = 0xff;  /* 03ec mov ax, 0xff */
  PUSH(AX);  /* 03ef push ax */
  AX = op_xor16(AX, AX);  /* 03f0 xor ax, ax */
  PUSH(AX);  /* 03f2 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 03f3 push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 03f6 push word ptr [bp - 0x20] */
  CYC(14); CALLF(fn_1050_0004, 0x03fe, SEG(0x1531));  /* 03f9 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 03fe add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0401 les bx, ptr [bp - 0x28] */
  AL = RD8(ES,BX);  /* 0404 mov al, byte ptr es:[bx] */
  AH = 0;  /* 0407 xor ah, ah */
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0409 les bx, ptr [bp - 0x24] */
  WR16(ES,BX,AX);  /* 040c mov word ptr es:[bx], ax */
  AX = 0x12;  /* 040f mov ax, 0x12 */
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) + AX));  /* 0412 add word ptr [bp - 0x28], ax */
  CX = 0x2bc;  /* 0415 mov cx, 0x2bc */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) + CX));  /* 0418 add word ptr [bp - 0x24], cx */
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) + CX));  /* 041b add word ptr [bp - 0x20], cx */
  WR16(SS,(uint16_t)(BP - 0x1c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1c)) + AX));  /* 041e add word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x18)) + CX));  /* 0421 add word ptr [bp - 0x18], cx */
  WR16(SS,(uint16_t)(BP - 0x14),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x14)) + CX));  /* 0424 add word ptr [bp - 0x14], cx */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + CX));  /* 0427 add word ptr [bp - 0x10], cx */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + AX));  /* 042a add word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + AX));  /* 042d add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x50),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x50)) + 1));  /* 0430 inc word ptr [bp - 0x50] */
  AX = RD16(SS,(uint16_t)(BP - 0x50));  /* 0433 mov ax, word ptr [bp - 0x50] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0436 les bx, ptr [bp - 0x2c] */
  CL = RD8(ES,BX);  /* 0439 mov cl, byte ptr es:[bx] */
  CH = 0;  /* 043c xor ch, ch */
  /* 043e cmp ax, cx  -- folded into the jump below */
  CYC(24); if ((int16_t)AX >= (int16_t)CX) { goto L_0445; }  /* 0440 jge 0x445 */
  CYC(1); POLL(); goto L_02b4;  /* 0442 jmp 0x2b4 */
 L_0445:
  AX = RD16(SS,(uint16_t)(BP - 0x50));  /* 0445 mov ax, word ptr [bp - 0x50] */
  CX = 0x2bc;  /* 0448 mov cx, 0x2bc */
  op_mul16(CX, 0x1531044bu);  /* 044b mul cx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 044d les bx, ptr [bp + 0xa] */
  BX = op_add16(BX, AX);  /* 0450 add bx, ax */
  WR16(ES,(uint16_t)(BX + 0x78),0x0);  /* 0452 mov word ptr es:[bx + 0x78], 0 */
  DI = POP();  /* 0458 pop di */
  SI = POP();  /* 0459 pop si */
  SP = BP;  /* 045a mov sp, bp */
  BP = POP();  /* 045c pop bp */
  CYC(11); RETF();  /* 045d retf  */
}

void fn_1531_045e(void) {
  FN_ENTER(0x1531045eu);
  PUSH(BP);  /* 045e push bp */
  BP = SP;  /* 045f mov bp, sp */
  SP = op_sub16(SP, 0x10);  /* 0461 sub sp, 0x10 */
  PUSH(SI);  /* 0464 push si */
  PUSH(DI);  /* 0465 push di */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0466 push word ptr [bp + 6] */
  PUSH(DS);  /* 0469 push ds */
  AX = 0x1950;  /* 046a mov ax, 0x1950 */
  PUSH(AX);  /* 046d push ax */
  CYC(10); CALLF(fn_1482_006d, 0x0473, SEG(0x1531));  /* 046e lcall 0x1482, 0x6d */
  SP = op_add16(SP, 0x6);  /* 0473 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0476 mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0479 mov word ptr [bp - 0x10], ax */
  PUSH(DX);  /* 047c push dx */
  PUSH(AX);  /* 047d push ax */
  CYC(6); CALLF(fn_16a6_0236, 0x0483, SEG(0x1531));  /* 047e lcall 0x16a6, 0x236 */
  SP = (uint16_t)(SP + 0x4);  /* 0483 add sp, 4 */
  AX = op_or16(AX, AX);  /* 0486 or ax, ax */
  CYC(3); if (!ZF) { goto L_04fe; }  /* 0488 jne 0x4fe */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 048a les bx, ptr [bp - 0x10] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 048d mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 0491 mov si, word ptr es:[bx] */
  SI = (uint16_t)(SI + 0x2);  /* 0494 add si, 2 */
  AX = SS;  /* 0497 mov ax, ss */
  ES = AX;  /* 0499 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 049b lea di, [bp - 8] */
  PUSH(DS);  /* 049e push ds */
  DS = CX;  /* 049f mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 04a1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 04a2 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 04a3 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 04a4 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 04a5 pop ds */
  SI = (uint16_t)(BP - 0x2);  /* 04a6 lea si, [bp - 2] */
  CX = 0x4;  /* 04a9 mov cx, 4 */
  CYC(3);
 L_04ac:
  PUSH(RD16(SS,SI));  /* 04ac push word ptr ss:[si] */
  SI = op_sub16(SI, 0x2);  /* 04af sub si, 2 */
  CYC(3); if (--CX) { POLL(); goto L_04ac; }  /* 04b2 loop 0x4ac */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 04b4 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 04b7 push word ptr [bp + 8] */
  CYC(3); CALLF(fn_053e_000c, 0x04bf, SEG(0x1531));  /* 04ba lcall 0x53e, 0xc */
  SP = op_add16(SP, 0xc);  /* 04bf add sp, 0xc */
  PUSH(SS);  /* 04c2 push ss */
  AX = (uint16_t)(BP - 0xc);  /* 04c3 lea ax, [bp - 0xc] */
  PUSH(AX);  /* 04c6 push ax */
  CYC(5); CALLF(fn_1068_01c7, 0x04cc, SEG(0x1531));  /* 04c7 lcall 0x1068, 0x1c7 */
  SP = op_add16(SP, 0x4);  /* 04cc add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 04cf push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 04d2 push word ptr [bp + 8] */
  CYC(4); CALLF(fn_1068_01dd, 0x04da, SEG(0x1531));  /* 04d5 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 04da add sp, 4 */
  PUSH(SS);  /* 04dd push ss */
  AX = (uint16_t)(BP - 0x8);  /* 04de lea ax, [bp - 8] */
  PUSH(AX);  /* 04e1 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 04e2 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 04e5 push word ptr [bp - 0x10] */
  CYC(7); CALLF(fn_1068_0613, 0x04ed, SEG(0x1531));  /* 04e8 lcall 0x1068, 0x613 */
  SP = op_add16(SP, 0x8);  /* 04ed add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 04f0 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 04f3 push word ptr [bp - 0xc] */
  CYC(4); CALLF(fn_1068_01dd, 0x04fb, SEG(0x1531));  /* 04f6 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 04fb add sp, 4 */
  CYC(1);
 L_04fe:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 04fe push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0501 push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_1482_05bd, 0x0509, SEG(0x1531));  /* 0504 lcall 0x1482, 0x5bd */
  SP = op_add16(SP, 0x4);  /* 0509 add sp, 4 */
  CX = SS;  /* 050c mov cx, ss */
  SI = (uint16_t)(BP - 0x8);  /* 050e lea si, [bp - 8] */
  AX = DS;  /* 0511 mov ax, ds */
  ES = AX;  /* 0513 mov es, ax */
  DI = 0x67a4;  /* 0515 mov di, 0x67a4 */
  PUSH(DS);  /* 0518 push ds */
  DS = CX;  /* 0519 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 051b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 051c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 051d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 051e movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 051f pop ds */
  DX = DS;  /* 0520 mov dx, ds */
  AX = 0x67a4;  /* 0522 mov ax, 0x67a4 */
  DI = POP();  /* 0525 pop di */
  SI = POP();  /* 0526 pop si */
  SP = BP;  /* 0527 mov sp, bp */
  BP = POP();  /* 0529 pop bp */
  CYC(8); RETF();  /* 052a retf  */
}

void fn_1531_052b(void) {
  FN_ENTER(0x1531052bu);
  PUSH(BP);  /* 052b push bp */
  BP = SP;  /* 052c mov bp, sp */
  SP = (uint16_t)(SP - 0x1a);  /* 052e sub sp, 0x1a */
  PUSH(SI);  /* 0531 push si */
  PUSH(DI);  /* 0532 push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0533 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0536 mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 0539 mov word ptr [bp - 0x18], dx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 053c mov word ptr [bp - 0x1a], ax */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 053f mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0542 mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0545 mov word ptr [bp - 0x14], dx */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0548 mov word ptr [bp - 0x16], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 054b mov dx, word ptr [bp + 0x10] */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 054e mov ax, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0551 mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0554 mov word ptr [bp - 0x12], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0557 mov dx, word ptr [bp + 0x14] */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 055a mov ax, word ptr [bp + 0x12] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 055d mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0560 mov word ptr [bp - 0xe], ax */
  AX = 0;  /* 0563 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0565 mov word ptr [bp - 6], ax */
  DX = RD16(DS,0x1358);  /* 0568 mov dx, word ptr [0x1358] */
  BX = RD16(DS,0x1356);  /* 056c mov bx, word ptr [0x1356] */
  BX = (uint16_t)(BX + 0x78);  /* 0570 add bx, 0x78 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0573 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),BX);  /* 0576 mov word ptr [bp - 4], bx */
  ES = DX;  /* 0579 mov es, dx */
  SI = BX;  /* 057b mov si, bx */
  op_sub16(RD16(ES,SI), 0x0);  /* 057d cmp word ptr es:[si], 0 */
  CYC(32); if (ZF) { goto L_05ee; }  /* 0581 je 0x5ee */
  DI = AX;  /* 0583 mov di, ax */
  CYC(1);
 L_0585:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0585 les bx, ptr [bp - 4] */
  AX = 0x1;  /* 0588 mov ax, 1 */
  /* 058b cmp word ptr es:[bx], ax  -- folded into the jump below */
  CYC(4); if (RD16(ES,BX) != AX) { goto L_05cb; }  /* 058e jne 0x5cb */
  SI = RD16(SS,(uint16_t)(BP - 0x6));  /* 0590 mov si, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 0593 inc word ptr [bp - 6] */
  SI = (uint16_t)(SI << 1);  /* 0596 shl si, 1 */
  SI = (uint16_t)(SI << 1);  /* 0598 shl si, 1 */
  DX = RD16(SS,(uint16_t)(BP + SI - 0x18));  /* 059a mov dx, word ptr [bp + si - 0x18] */
  AX = RD16(SS,(uint16_t)(BP + SI - 0x1a));  /* 059d mov ax, word ptr [bp + si - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 05a0 mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 05a3 mov word ptr [bp - 0xa], ax */
  CX = 0xff;  /* 05a6 mov cx, 0xff */
  PUSH(CX);  /* 05a9 push cx */
  PUSH(DX);  /* 05aa push dx */
  PUSH(AX);  /* 05ab push ax */
  DX = ES;  /* 05ac mov dx, es */
  AX = BX;  /* 05ae mov ax, bx */
  AX = op_add16(AX, 0x3);  /* 05b0 add ax, 3 */
  PUSH(DX);  /* 05b3 push dx */
  PUSH(AX);  /* 05b4 push ax */
  CYC(18); CALLF(fn_201b_000e, 0x05ba, SEG(0x1531));  /* 05b5 lcall 0x201b, 0xe */
  SP = op_add16(SP, 0xa);  /* 05ba add sp, 0xa */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 05bd push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 05c0 push word ptr [bp - 4] */
  CYC(4); CALLF(fn_1531_061c, 0x05c8, SEG(0x1531));  /* 05c3 lcall 0x1531, 0x61c */
  SP = (uint16_t)(SP + 0x4);  /* 05c8 add sp, 4 */
  CYC(1);
 L_05cb:
  DI = (uint16_t)(DI + 0x2bc);  /* 05cb add di, 0x2bc */
  AX = DI;  /* 05cf mov ax, di */
  DX = RD16(DS,0x1358);  /* 05d1 mov dx, word ptr [0x1358] */
  BX = RD16(DS,0x1356);  /* 05d5 mov bx, word ptr [0x1356] */
  BX = (uint16_t)(BX + AX);  /* 05d9 add bx, ax */
  BX = (uint16_t)(BX + 0x78);  /* 05db add bx, 0x78 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 05de mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),BX);  /* 05e1 mov word ptr [bp - 4], bx */
  ES = DX;  /* 05e4 mov es, dx */
  SI = BX;  /* 05e6 mov si, bx */
  op_sub16(RD16(ES,SI), 0x0);  /* 05e8 cmp word ptr es:[si], 0 */
  CYC(12); if (!ZF) { POLL(); goto L_0585; }  /* 05ec jne 0x585 */
 L_05ee:
  DI = POP();  /* 05ee pop di */
  SI = POP();  /* 05ef pop si */
  SP = BP;  /* 05f0 mov sp, bp */
  BP = POP();  /* 05f2 pop bp */
  CYC(5); RETF();  /* 05f3 retf  */
}

void fn_1531_05f4(void) {
  FN_ENTER(0x153105f4u);
  PUSH(BP);  /* 05f4 push bp */
  BP = SP;  /* 05f5 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 05f7 mov ax, word ptr [bp + 0xa] */
  CX = 0x2bc;  /* 05fa mov cx, 0x2bc */
  op_mul16(CX, 0x153105fdu);  /* 05fd mul cx */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 05ff mov dx, word ptr [bp + 8] */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0602 mov bx, word ptr [bp + 6] */
  BX = (uint16_t)(BX + AX);  /* 0605 add bx, ax */
  BX = op_add16(BX, 0x7b);  /* 0607 add bx, 0x7b */
  PUSH(DX);  /* 060a push dx */
  PUSH(BX);  /* 060b push bx */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 060c push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 060f push word ptr [bp + 0xc] */
  CYC(14); CALLF(fn_1af3_000e, 0x0617, SEG(0x1531));  /* 0612 lcall 0x1af3, 0xe */
  SP = op_add16(SP, 0x8);  /* 0617 add sp, 8 */
  BP = POP();  /* 061a pop bp */
  CYC(3); RETF();  /* 061b retf  */
}

void fn_1531_061c(void) {
  FN_ENTER(0x1531061cu);
  PUSH(BP);  /* 061c push bp */
  BP = SP;  /* 061d mov bp, sp */
  SP = (uint16_t)(SP - 0x58);  /* 061f sub sp, 0x58 */
  PUSH(SI);  /* 0622 push si */
  PUSH(DI);  /* 0623 push di */
  AX = op_xor16(AX, AX);  /* 0624 xor ax, ax */
  PUSH(AX);  /* 0626 push ax */
  CYC(8); CALLF(fn_1531_15e3, 0x062c, SEG(0x1531));  /* 0627 lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 062c inc sp */
  SP = (uint16_t)(SP + 1);  /* 062d inc sp */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 062e mov cx, word ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0631 mov si, word ptr [bp + 6] */
  SI = (uint16_t)(SI + 0x102);  /* 0634 add si, 0x102 */
  AX = SS;  /* 0638 mov ax, ss */
  ES = AX;  /* 063a mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 063c lea di, [bp - 8] */
  PUSH(DS);  /* 063f push ds */
  DS = CX;  /* 0640 mov ds, cx */
  CYC(11); str_movs16(0, DS);  /* 0642 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0643 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0644 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0645 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0646 pop ds */
  AX = 0x2;  /* 0647 mov ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + AX));  /* 064a add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + AX));  /* 064d add word ptr [bp - 6], ax */
  AL = 0x50;  /* 0650 mov al, 0x50 */
  PUSH(AX);  /* 0652 push ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0653 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0656 mov ax, word ptr [bp + 6] */
  AX = op_add16(AX, 0x3);  /* 0659 add ax, 3 */
  PUSH(DX);  /* 065c push dx */
  PUSH(AX);  /* 065d push ax */
  PUSH(SS);  /* 065e push ss */
  AX = (uint16_t)(BP - 0x58);  /* 065f lea ax, [bp - 0x58] */
  PUSH(AX);  /* 0662 push ax */
  CYC(15); CALLF(fn_201b_000e, 0x0668, SEG(0x1531));  /* 0663 lcall 0x201b, 0xe */
  SP = op_add16(SP, 0xa);  /* 0668 add sp, 0xa */
  PUSH(SS);  /* 066b push ss */
  AX = (uint16_t)(BP - 0x58);  /* 066c lea ax, [bp - 0x58] */
  PUSH(AX);  /* 066f push ax */
  CYC(5); CALLF(fn_1af6_0004, 0x0675, SEG(0x1531));  /* 0670 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 0675 add sp, 4 */
  AX = op_or16(AX, AX);  /* 0678 or ax, ax */
  CYC(3); if (ZF) { goto L_06a1; }  /* 067a je 0x6a1 */
  AX = op_xor16(AX, AX);  /* 067c xor ax, ax */
  PUSH(AX);  /* 067e push ax */
  AL = 0xff;  /* 067f mov al, 0xff */
  PUSH(AX);  /* 0681 push ax */
  PUSH(RD16(DS,0x41d2));  /* 0682 push word ptr [0x41d2] */
  PUSH(RD16(DS,0x41ce));  /* 0686 push word ptr [0x41ce] */
  PUSH(DS);  /* 068a push ds */
  AX = 0x41d4;  /* 068b mov ax, 0x41d4 */
  PUSH(AX);  /* 068e push ax */
  PUSH(SS);  /* 068f push ss */
  AX = (uint16_t)(BP - 0x8);  /* 0690 lea ax, [bp - 8] */
  PUSH(AX);  /* 0693 push ax */
  PUSH(SS);  /* 0694 push ss */
  AX = (uint16_t)(BP - 0x58);  /* 0695 lea ax, [bp - 0x58] */
  PUSH(AX);  /* 0698 push ax */
  CYC(16); CALLF(fn_200c_0000, 0x069e, SEG(0x1531));  /* 0699 lcall 0x200c, 0 */
  SP = op_add16(SP, 0x14);  /* 069e add sp, 0x14 */
  CYC(1);
 L_06a1:
  AX = 0x1;  /* 06a1 mov ax, 1 */
  PUSH(AX);  /* 06a4 push ax */
  CYC(3); CALLF(fn_1531_15e3, 0x06aa, SEG(0x1531));  /* 06a5 lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 06aa inc sp */
  SP = op_inc16(SP);  /* 06ab inc sp */
  DI = POP();  /* 06ac pop di */
  SI = POP();  /* 06ad pop si */
  SP = BP;  /* 06ae mov sp, bp */
  BP = POP();  /* 06b0 pop bp */
  CYC(7); RETF();  /* 06b1 retf  */
}

void fn_1531_06b2(void) {
  FN_ENTER(0x153106b2u);
  PUSH(BP);  /* 06b2 push bp */
  BP = SP;  /* 06b3 mov bp, sp */
  SP = (uint16_t)(SP - 0x3a);  /* 06b5 sub sp, 0x3a */
  PUSH(SI);  /* 06b8 push si */
  PUSH(DI);  /* 06b9 push di */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 06ba mov cx, word ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 06bd mov si, word ptr [bp + 6] */
  SI = (uint16_t)(SI + 0x102);  /* 06c0 add si, 0x102 */
  AX = SS;  /* 06c4 mov ax, ss */
  ES = AX;  /* 06c6 mov es, ax */
  DI = (uint16_t)(BP - 0xe);  /* 06c8 lea di, [bp - 0xe] */
  PUSH(DS);  /* 06cb push ds */
  DS = CX;  /* 06cc mov ds, cx */
  CYC(14); str_movs16(0, DS);  /* 06ce movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 06cf movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 06d0 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 06d1 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 06d2 pop ds */
  AX = 0x2;  /* 06d3 mov ax, 2 */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) + AX));  /* 06d6 add word ptr [bp - 0xe], ax */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + AX));  /* 06d9 add word ptr [bp - 0xc], ax */
  AX = op_xor16(AX, AX);  /* 06dc xor ax, ax */
  PUSH(AX);  /* 06de push ax */
  CYC(7); CALLF(fn_1531_15e3, 0x06e4, SEG(0x1531));  /* 06df lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 06e4 inc sp */
  SP = (uint16_t)(SP + 1);  /* 06e5 inc sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 06e6 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 06e9 mov ax, word ptr [bp + 6] */
  AX = op_add16(AX, 0x3);  /* 06ec add ax, 3 */
  PUSH(DX);  /* 06ef push dx */
  PUSH(AX);  /* 06f0 push ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 06f1 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 06f4 mov word ptr [bp - 4], dx */
  CYC(10); CALLF(fn_1af6_0004, 0x06fc, SEG(0x1531));  /* 06f7 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 06fc add sp, 4 */
  op_mul16(RD16(DS,0x41d2), 0x153106ffu);  /* 06ff mul word ptr [0x41d2] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0xc)));  /* 0703 add ax, word ptr [bp - 0xc] */
  AX = (uint16_t)(AX + 0x4);  /* 0706 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0709 mov word ptr [bp - 0x12], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 070c les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x102));  /* 070f mov ax, word ptr es:[bx + 0x102] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0714 mov word ptr [bp - 2], ax */
  AX = (uint16_t)(AX + 0x4);  /* 0717 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 071a mov word ptr [bp - 0x10], ax */
  AX = 0x280;  /* 071d mov ax, 0x280 */
  PUSH(AX);  /* 0720 push ax */
  AX = 0;  /* 0721 xor ax, ax */
  PUSH(AX);  /* 0723 push ax */
  AX = RD16(ES,(uint16_t)(BX + 0x106));  /* 0724 mov ax, word ptr es:[bx + 0x106] */
  AX = (uint16_t)(AX + 0xfffe);  /* 0729 add ax, -2 */
  PUSH(AX);  /* 072c push ax */
  AX = RD16(ES,(uint16_t)(BX + 0x108));  /* 072d mov ax, word ptr es:[bx + 0x108] */
  AX = op_add16(AX, 0xfffe);  /* 0732 add ax, -2 */
  PUSH(AX);  /* 0735 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0736 mov ax, word ptr [bp - 2] */
  AX = (uint16_t)(AX + 1);  /* 0739 inc ax */
  PUSH(AX);  /* 073a push ax */
  AX = RD16(ES,(uint16_t)(BX + 0x104));  /* 073b mov ax, word ptr es:[bx + 0x104] */
  AX = op_inc16(AX);  /* 0740 inc ax */
  PUSH(AX);  /* 0741 push ax */
  CYC(27); CALLF(fn_1ca5_079c, 0x0747, SEG(0x1531));  /* 0742 lcall 0x1ca5, 0x79c */
  SP = op_add16(SP, 0xc);  /* 0747 add sp, 0xc */
  AX = 0x28;  /* 074a mov ax, 0x28 */
  PUSH(AX);  /* 074d push ax */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 074e mov cx, word ptr [bp - 4] */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0751 mov ax, word ptr [bp - 6] */
  PUSH(CX);  /* 0754 push cx */
  PUSH(AX);  /* 0755 push ax */
  PUSH(SS);  /* 0756 push ss */
  BX = (uint16_t)(BP - 0x3a);  /* 0757 lea bx, [bp - 0x3a] */
  PUSH(BX);  /* 075a push bx */
  CYC(11); CALLF(fn_201b_000e, 0x0760, SEG(0x1531));  /* 075b lcall 0x201b, 0xe */
  SP = op_add16(SP, 0xa);  /* 0760 add sp, 0xa */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0763 mov cx, word ptr [bp - 4] */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0766 mov ax, word ptr [bp - 6] */
  PUSH(CX);  /* 0769 push cx */
  PUSH(AX);  /* 076a push ax */
  CYC(6); CALLF(fn_1af6_0004, 0x0770, SEG(0x1531));  /* 076b lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 0770 add sp, 4 */
  AX = op_or16(AX, AX);  /* 0773 or ax, ax */
  CYC(3); if (ZF) { goto L_079c; }  /* 0775 je 0x79c */
  AX = op_xor16(AX, AX);  /* 0777 xor ax, ax */
  PUSH(AX);  /* 0779 push ax */
  AL = 0xff;  /* 077a mov al, 0xff */
  PUSH(AX);  /* 077c push ax */
  PUSH(RD16(DS,0x41d2));  /* 077d push word ptr [0x41d2] */
  PUSH(RD16(DS,0x41ce));  /* 0781 push word ptr [0x41ce] */
  PUSH(DS);  /* 0785 push ds */
  AX = 0x41d4;  /* 0786 mov ax, 0x41d4 */
  PUSH(AX);  /* 0789 push ax */
  PUSH(SS);  /* 078a push ss */
  AX = (uint16_t)(BP - 0xe);  /* 078b lea ax, [bp - 0xe] */
  PUSH(AX);  /* 078e push ax */
  PUSH(SS);  /* 078f push ss */
  AX = (uint16_t)(BP - 0x3a);  /* 0790 lea ax, [bp - 0x3a] */
  PUSH(AX);  /* 0793 push ax */
  CYC(16); CALLF(fn_200c_0000, 0x0799, SEG(0x1531));  /* 0794 lcall 0x200c, 0 */
  SP = (uint16_t)(SP + 0x14);  /* 0799 add sp, 0x14 */
  CYC(1);
 L_079c:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 079c les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x108));  /* 079f mov ax, word ptr es:[bx + 0x108] */
  AX = (uint16_t)(AX - RD16(ES,(uint16_t)(BX + 0x104)));  /* 07a4 sub ax, word ptr es:[bx + 0x104] */
  DX = 0;  /* 07a9 xor dx, dx */
  op_div16(RD16(DS,0x41d2), 0x153107abu);  /* 07ab div word ptr [0x41d2] */
  SI = AX;  /* 07af mov si, ax */
  PUSH(SS);  /* 07b1 push ss */
  AX = (uint16_t)(BP - 0x3a);  /* 07b2 lea ax, [bp - 0x3a] */
  PUSH(AX);  /* 07b5 push ax */
  CYC(10); CALLF(fn_1af6_0004, 0x07bb, SEG(0x1531));  /* 07b6 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 07bb add sp, 4 */
  op_sub16(AX, SI);  /* 07be cmp ax, si */
  CYC(3); if (!CF) { goto L_081a; }  /* 07c0 jae 0x81a */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 07c2 mov ax, word ptr [bp - 0x12] */
  AX = (uint16_t)(AX + 1);  /* 07c5 inc ax */
  CX = RD16(SS,(uint16_t)(BP - 0x10));  /* 07c6 mov cx, word ptr [bp - 0x10] */
  CX = (uint16_t)(CX + RD16(DS,0x41ce));  /* 07c9 add cx, word ptr [0x41ce] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07cd les bx, ptr [bp + 6] */
  /* 07d0 cmp byte ptr es:[bx + 0x2ba], 0  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(BX + 0x2ba)) == 0x0) { goto L_07f5; }  /* 07d6 je 0x7f5 */
  DX = 0x280;  /* 07d8 mov dx, 0x280 */
  PUSH(DX);  /* 07db push dx */
  DX = 0xff;  /* 07dc mov dx, 0xff */
  PUSH(DX);  /* 07df push dx */
  CX = op_add16(CX, 0xfffc);  /* 07e0 add cx, -4 */
  PUSH(CX);  /* 07e3 push cx */
  PUSH(AX);  /* 07e4 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 07e5 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 07e8 push word ptr [bp - 0x12] */
  CYC(10); CALLF(fn_1ca5_079c, 0x07f0, SEG(0x1531));  /* 07eb lcall 0x1ca5, 0x79c */
  SP = op_add16(SP, 0xc);  /* 07f0 add sp, 0xc */
  CYC(2); goto L_081a;  /* 07f3 jmp 0x81a */
 L_07f5:
  AX = 0x280;  /* 07f5 mov ax, 0x280 */
  PUSH(AX);  /* 07f8 push ax */
  AX = 0;  /* 07f9 xor ax, ax */
  PUSH(AX);  /* 07fb push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 07fc mov ax, word ptr [bp - 0x10] */
  AX = (uint16_t)(AX + RD16(DS,0x41ce));  /* 07ff add ax, word ptr [0x41ce] */
  AX = op_add16(AX, 0xfffe);  /* 0803 add ax, -2 */
  PUSH(AX);  /* 0806 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0807 mov ax, word ptr [bp - 0x12] */
  AX = op_inc16(AX);  /* 080a inc ax */
  PUSH(AX);  /* 080b push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 080c push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 080f push word ptr [bp - 0x12] */
  CYC(14); CALLF(fn_1ca5_079c, 0x0817, SEG(0x1531));  /* 0812 lcall 0x1ca5, 0x79c */
  SP = op_add16(SP, 0xc);  /* 0817 add sp, 0xc */
  CYC(1);
 L_081a:
  AX = 0x1;  /* 081a mov ax, 1 */
  PUSH(AX);  /* 081d push ax */
  CYC(3); CALLF(fn_1531_15e3, 0x0823, SEG(0x1531));  /* 081e lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 0823 inc sp */
  SP = op_inc16(SP);  /* 0824 inc sp */
  DI = POP();  /* 0825 pop di */
  SI = POP();  /* 0826 pop si */
  SP = BP;  /* 0827 mov sp, bp */
  BP = POP();  /* 0829 pop bp */
  CYC(7); RETF();  /* 082a retf  */
}

void fn_1531_082b(void) {
  FN_ENTER(0x1531082bu);
  PUSH(BP);  /* 082b push bp */
  BP = SP;  /* 082c mov bp, sp */
  SP = (uint16_t)(SP - 0xe);  /* 082e sub sp, 0xe */
  PUSH(SI);  /* 0831 push si */
  PUSH(DI);  /* 0832 push di */
  AX = op_xor16(AX, AX);  /* 0833 xor ax, ax */
  PUSH(AX);  /* 0835 push ax */
  CYC(8); CALLF(fn_1531_15e3, 0x083b, SEG(0x1531));  /* 0836 lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 083b inc sp */
  SP = (uint16_t)(SP + 1);  /* 083c inc sp */
  /* 083d cmp word ptr [bp + 0xa], 0  -- folded into the jump below */
  CYC(4); if (RD16(SS,(uint16_t)(BP + 0xa)) == 0x0) { goto L_084a; }  /* 0841 je 0x84a */
  WR16(SS,(uint16_t)(BP - 0xe),0xe2);  /* 0843 mov word ptr [bp - 0xe], 0xe2 */
  CYC(2); goto L_0855;  /* 0848 jmp 0x855 */
 L_084a:
  { uint16_t a_ = 0x1356; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 084a les bx, ptr [0x1356] */
  AX = RD16(ES,(uint16_t)(BX + 0x74));  /* 084e mov ax, word ptr es:[bx + 0x74] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0852 mov word ptr [bp - 0xe], ax */
  CYC(3);
 L_0855:
  AX = 0x280;  /* 0855 mov ax, 0x280 */
  PUSH(AX);  /* 0858 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0859 push word ptr [bp - 0xe] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 085c les bx, ptr [bp + 6] */
  BX = (uint16_t)(BX + 0x102);  /* 085f add bx, 0x102 */
  CX = RD16(ES,BX);  /* 0863 mov cx, word ptr es:[bx] */
  CX = (uint16_t)(CX - 1);  /* 0866 dec cx */
  PUSH(CX);  /* 0867 push cx */
  WR16(SS,(uint16_t)(BP - 0xc),ES);  /* 0868 mov word ptr [bp - 0xc], es */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 086b les si, ptr [bp + 6] */
  SI = (uint16_t)(SI + 0x108);  /* 086e add si, 0x108 */
  DX = RD16(ES,SI);  /* 0872 mov dx, word ptr es:[si] */
  DX = (uint16_t)(DX + 0x2);  /* 0875 add dx, 2 */
  PUSH(DX);  /* 0878 push dx */
  PUSH(CX);  /* 0879 push cx */
  WR16(SS,(uint16_t)(BP - 0xa),ES);  /* 087a mov word ptr [bp - 0xa], es */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 087d les di, ptr [bp + 6] */
  DI = (uint16_t)(DI + 0x104);  /* 0880 add di, 0x104 */
  CX = RD16(ES,DI);  /* 0884 mov cx, word ptr es:[di] */
  CX = op_add16(CX, 0xfffe);  /* 0887 add cx, -2 */
  PUSH(CX);  /* 088a push cx */
  WR16(SS,(uint16_t)(BP - 0x8),BX);  /* 088b mov word ptr [bp - 8], bx */
  WR16(SS,(uint16_t)(BP - 0x6),ES);  /* 088e mov word ptr [bp - 6], es */
  CYC(24); CALLF(fn_1ca5_0256, 0x0896, SEG(0x1531));  /* 0891 lcall 0x1ca5, 0x256 */
  SP = (uint16_t)(SP + 0xc);  /* 0896 add sp, 0xc */
  AX = 0x280;  /* 0899 mov ax, 0x280 */
  PUSH(AX);  /* 089c push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 089d push word ptr [bp - 0xe] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08a0 les bx, ptr [bp + 6] */
  BX = (uint16_t)(BX + 0x106);  /* 08a3 add bx, 0x106 */
  CX = RD16(ES,BX);  /* 08a7 mov cx, word ptr es:[bx] */
  PUSH(CX);  /* 08aa push cx */
  WR16(SS,(uint16_t)(BP - 0x4),ES);  /* 08ab mov word ptr [bp - 4], es */
  ES = RD16(SS,(uint16_t)(BP - 0xa));  /* 08ae mov es, word ptr [bp - 0xa] */
  DX = RD16(ES,SI);  /* 08b1 mov dx, word ptr es:[si] */
  DX = (uint16_t)(DX + 0x2);  /* 08b4 add dx, 2 */
  PUSH(DX);  /* 08b7 push dx */
  PUSH(CX);  /* 08b8 push cx */
  ES = RD16(SS,(uint16_t)(BP - 0x6));  /* 08b9 mov es, word ptr [bp - 6] */
  CX = RD16(ES,DI);  /* 08bc mov cx, word ptr es:[di] */
  CX = op_add16(CX, 0xfffe);  /* 08bf add cx, -2 */
  PUSH(CX);  /* 08c2 push cx */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 08c3 mov word ptr [bp - 2], bx */
  CYC(20); CALLF(fn_1ca5_0256, 0x08cb, SEG(0x1531));  /* 08c6 lcall 0x1ca5, 0x256 */
  SP = op_add16(SP, 0xc);  /* 08cb add sp, 0xc */
  AX = 0x280;  /* 08ce mov ax, 0x280 */
  PUSH(AX);  /* 08d1 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 08d2 push word ptr [bp - 0xe] */
  ES = RD16(SS,(uint16_t)(BP - 0x4));  /* 08d5 mov es, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 08d8 mov bx, word ptr [bp - 2] */
  PUSH(RD16(ES,BX));  /* 08db push word ptr es:[bx] */
  ES = RD16(SS,(uint16_t)(BP - 0x6));  /* 08de mov es, word ptr [bp - 6] */
  CX = RD16(ES,DI);  /* 08e1 mov cx, word ptr es:[di] */
  CX = (uint16_t)(CX - 1);  /* 08e4 dec cx */
  PUSH(CX);  /* 08e5 push cx */
  ES = RD16(SS,(uint16_t)(BP - 0xc));  /* 08e6 mov es, word ptr [bp - 0xc] */
  BX = RD16(SS,(uint16_t)(BP - 0x8));  /* 08e9 mov bx, word ptr [bp - 8] */
  DX = RD16(ES,BX);  /* 08ec mov dx, word ptr es:[bx] */
  DX = op_dec16(DX);  /* 08ef dec dx */
  PUSH(DX);  /* 08f0 push dx */
  PUSH(CX);  /* 08f1 push cx */
  CYC(18); CALLF(fn_1ca5_0256, 0x08f7, SEG(0x1531));  /* 08f2 lcall 0x1ca5, 0x256 */
  SP = (uint16_t)(SP + 0xc);  /* 08f7 add sp, 0xc */
  AX = 0x280;  /* 08fa mov ax, 0x280 */
  PUSH(AX);  /* 08fd push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 08fe push word ptr [bp - 0xe] */
  ES = RD16(SS,(uint16_t)(BP - 0x4));  /* 0901 mov es, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0904 mov bx, word ptr [bp - 2] */
  PUSH(RD16(ES,BX));  /* 0907 push word ptr es:[bx] */
  ES = RD16(SS,(uint16_t)(BP - 0x6));  /* 090a mov es, word ptr [bp - 6] */
  CX = RD16(ES,DI);  /* 090d mov cx, word ptr es:[di] */
  CX = op_add16(CX, 0xfffe);  /* 0910 add cx, -2 */
  PUSH(CX);  /* 0913 push cx */
  ES = RD16(SS,(uint16_t)(BP - 0xc));  /* 0914 mov es, word ptr [bp - 0xc] */
  BX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0917 mov bx, word ptr [bp - 8] */
  DX = RD16(ES,BX);  /* 091a mov dx, word ptr es:[bx] */
  DX = op_dec16(DX);  /* 091d dec dx */
  PUSH(DX);  /* 091e push dx */
  PUSH(CX);  /* 091f push cx */
  CYC(18); CALLF(fn_1ca5_0256, 0x0925, SEG(0x1531));  /* 0920 lcall 0x1ca5, 0x256 */
  SP = (uint16_t)(SP + 0xc);  /* 0925 add sp, 0xc */
  AX = 0x280;  /* 0928 mov ax, 0x280 */
  PUSH(AX);  /* 092b push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 092c push word ptr [bp - 0xe] */
  ES = RD16(SS,(uint16_t)(BP - 0x4));  /* 092f mov es, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0932 mov bx, word ptr [bp - 2] */
  PUSH(RD16(ES,BX));  /* 0935 push word ptr es:[bx] */
  ES = RD16(SS,(uint16_t)(BP - 0x6));  /* 0938 mov es, word ptr [bp - 6] */
  CX = RD16(ES,DI);  /* 093b mov cx, word ptr es:[di] */
  CX = op_add16(CX, 0xfffd);  /* 093e add cx, -3 */
  PUSH(CX);  /* 0941 push cx */
  ES = RD16(SS,(uint16_t)(BP - 0xc));  /* 0942 mov es, word ptr [bp - 0xc] */
  DI = RD16(SS,(uint16_t)(BP - 0x8));  /* 0945 mov di, word ptr [bp - 8] */
  DX = RD16(ES,DI);  /* 0948 mov dx, word ptr es:[di] */
  DX = op_dec16(DX);  /* 094b dec dx */
  PUSH(DX);  /* 094c push dx */
  PUSH(CX);  /* 094d push cx */
  CYC(18); CALLF(fn_1ca5_0256, 0x0953, SEG(0x1531));  /* 094e lcall 0x1ca5, 0x256 */
  SP = op_add16(SP, 0xc);  /* 0953 add sp, 0xc */
  AX = 0x280;  /* 0956 mov ax, 0x280 */
  PUSH(AX);  /* 0959 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 095a push word ptr [bp - 0xe] */
  ES = RD16(SS,(uint16_t)(BP - 0x4));  /* 095d mov es, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0960 mov bx, word ptr [bp - 2] */
  PUSH(RD16(ES,BX));  /* 0963 push word ptr es:[bx] */
  ES = RD16(SS,(uint16_t)(BP - 0xa));  /* 0966 mov es, word ptr [bp - 0xa] */
  CX = RD16(ES,SI);  /* 0969 mov cx, word ptr es:[si] */
  PUSH(CX);  /* 096c push cx */
  ES = RD16(SS,(uint16_t)(BP - 0xc));  /* 096d mov es, word ptr [bp - 0xc] */
  DX = RD16(ES,DI);  /* 0970 mov dx, word ptr es:[di] */
  DX = op_dec16(DX);  /* 0973 dec dx */
  PUSH(DX);  /* 0974 push dx */
  PUSH(CX);  /* 0975 push cx */
  CYC(16); CALLF(fn_1ca5_0256, 0x097b, SEG(0x1531));  /* 0976 lcall 0x1ca5, 0x256 */
  SP = op_add16(SP, 0xc);  /* 097b add sp, 0xc */
  AX = 0x280;  /* 097e mov ax, 0x280 */
  PUSH(AX);  /* 0981 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0982 push word ptr [bp - 0xe] */
  ES = RD16(SS,(uint16_t)(BP - 0x4));  /* 0985 mov es, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0988 mov bx, word ptr [bp - 2] */
  PUSH(RD16(ES,BX));  /* 098b push word ptr es:[bx] */
  ES = RD16(SS,(uint16_t)(BP - 0xa));  /* 098e mov es, word ptr [bp - 0xa] */
  CX = RD16(ES,SI);  /* 0991 mov cx, word ptr es:[si] */
  CX = (uint16_t)(CX + 1);  /* 0994 inc cx */
  PUSH(CX);  /* 0995 push cx */
  ES = RD16(SS,(uint16_t)(BP - 0xc));  /* 0996 mov es, word ptr [bp - 0xc] */
  DX = RD16(ES,DI);  /* 0999 mov dx, word ptr es:[di] */
  DX = op_dec16(DX);  /* 099c dec dx */
  PUSH(DX);  /* 099d push dx */
  PUSH(CX);  /* 099e push cx */
  CYC(17); CALLF(fn_1ca5_0256, 0x09a4, SEG(0x1531));  /* 099f lcall 0x1ca5, 0x256 */
  SP = (uint16_t)(SP + 0xc);  /* 09a4 add sp, 0xc */
  AX = 0x280;  /* 09a7 mov ax, 0x280 */
  PUSH(AX);  /* 09aa push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 09ab push word ptr [bp - 0xe] */
  ES = RD16(SS,(uint16_t)(BP - 0x4));  /* 09ae mov es, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 09b1 mov bx, word ptr [bp - 2] */
  PUSH(RD16(ES,BX));  /* 09b4 push word ptr es:[bx] */
  ES = RD16(SS,(uint16_t)(BP - 0xa));  /* 09b7 mov es, word ptr [bp - 0xa] */
  AX = RD16(ES,SI);  /* 09ba mov ax, word ptr es:[si] */
  AX = op_add16(AX, 0x2);  /* 09bd add ax, 2 */
  PUSH(AX);  /* 09c0 push ax */
  ES = RD16(SS,(uint16_t)(BP - 0xc));  /* 09c1 mov es, word ptr [bp - 0xc] */
  CX = RD16(ES,DI);  /* 09c4 mov cx, word ptr es:[di] */
  CX = op_dec16(CX);  /* 09c7 dec cx */
  PUSH(CX);  /* 09c8 push cx */
  PUSH(AX);  /* 09c9 push ax */
  CYC(17); CALLF(fn_1ca5_0256, 0x09cf, SEG(0x1531));  /* 09ca lcall 0x1ca5, 0x256 */
  SP = op_add16(SP, 0xc);  /* 09cf add sp, 0xc */
  AX = 0x1;  /* 09d2 mov ax, 1 */
  PUSH(AX);  /* 09d5 push ax */
  CYC(4); CALLF(fn_1531_15e3, 0x09db, SEG(0x1531));  /* 09d6 lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 09db inc sp */
  SP = op_inc16(SP);  /* 09dc inc sp */
  DI = POP();  /* 09dd pop di */
  SI = POP();  /* 09de pop si */
  SP = BP;  /* 09df mov sp, bp */
  BP = POP();  /* 09e1 pop bp */
  CYC(7); RETF();  /* 09e2 retf  */
}

void fn_1531_09e3(void) {
  FN_ENTER(0x153109e3u);
  PUSH(BP);  /* 09e3 push bp */
  BP = SP;  /* 09e4 mov bp, sp */
  SP = (uint16_t)(SP - 0x2be);  /* 09e6 sub sp, 0x2be */
  PUSH(SI);  /* 09ea push si */
  PUSH(DI);  /* 09eb push di */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 09ec mov ax, word ptr [bp + 6] */
  CX = 0x2bc;  /* 09ef mov cx, 0x2bc */
  op_mul16(CX, 0x153109f2u);  /* 09f2 mul cx */
  CX = RD16(DS,0x1358);  /* 09f4 mov cx, word ptr [0x1358] */
  SI = RD16(DS,0x1356);  /* 09f8 mov si, word ptr [0x1356] */
  SI = (uint16_t)(SI + AX);  /* 09fc add si, ax */
  SI = (uint16_t)(SI + 0x78);  /* 09fe add si, 0x78 */
  DX = SS;  /* 0a01 mov dx, ss */
  ES = DX;  /* 0a03 mov es, dx */
  DI = (uint16_t)(BP - 0x2be);  /* 0a05 lea di, [bp - 0x2be] */
  PUSH(DS);  /* 0a09 push ds */
  DS = CX;  /* 0a0a mov ds, cx */
  CX = 0x15e;  /* 0a0c mov cx, 0x15e */
  CYC(19); str_movs16(1, DS);  /* 0a0f rep movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0a11 pop ds */
  CL = RD8(SS,(uint16_t)(BP + 0x8));  /* 0a12 mov cl, byte ptr [bp + 8] */
  WR8(SS,(uint16_t)(BP - 0x4),CL);  /* 0a15 mov byte ptr [bp - 4], cl */
  PUSH(SS);  /* 0a18 push ss */
  BX = (uint16_t)(BP - 0x1bc);  /* 0a19 lea bx, [bp - 0x1bc] */
  PUSH(BX);  /* 0a1d push bx */
  PUSH(SS);  /* 0a1e push ss */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0a1f mov word ptr [bp - 2], ax */
  AX = CX;  /* 0a22 mov ax, cx */
  AH = 0;  /* 0a24 xor ah, ah */
  CX = 0x6c;  /* 0a26 mov cx, 0x6c */
  op_mul16(CX, 0x15310a29u);  /* 0a29 mul cx */
  CX = (uint16_t)(BP - 0x1b4);  /* 0a2b lea cx, [bp - 0x1b4] */
  AX = op_add16(AX, CX);  /* 0a2f add ax, cx */
  PUSH(AX);  /* 0a31 push ax */
  CYC(16); CALLF(fn_1531_0b86, 0x0a37, SEG(0x1531));  /* 0a32 lcall 0x1531, 0xb86 */
  SP = (uint16_t)(SP + 0x8);  /* 0a37 add sp, 8 */
  CX = SS;  /* 0a3a mov cx, ss */
  SI = (uint16_t)(BP - 0x2be);  /* 0a3c lea si, [bp - 0x2be] */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0a40 mov ax, word ptr [bp - 2] */
  { uint16_t a_ = 0x1356; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0a43 les di, ptr [0x1356] */
  DI = (uint16_t)(DI + AX);  /* 0a47 add di, ax */
  DI = op_add16(DI, 0x78);  /* 0a49 add di, 0x78 */
  PUSH(DS);  /* 0a4c push ds */
  DS = CX;  /* 0a4d mov ds, cx */
  CX = 0x15e;  /* 0a4f mov cx, 0x15e */
  CYC(11); str_movs16(1, DS);  /* 0a52 rep movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0a54 pop ds */
  DI = POP();  /* 0a55 pop di */
  SI = POP();  /* 0a56 pop si */
  SP = BP;  /* 0a57 mov sp, bp */
  BP = POP();  /* 0a59 pop bp */
  CYC(6); RETF();  /* 0a5a retf  */
}

void fn_1531_0a5b(void) {
  FN_ENTER(0x15310a5bu);
  PUSH(BP);  /* 0a5b push bp */
  BP = SP;  /* 0a5c mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0a5e mov ax, word ptr [bp + 6] */
  CX = 0x2bc;  /* 0a61 mov cx, 0x2bc */
  op_mul16(CX, 0x15310a64u);  /* 0a64 mul cx */
  { uint16_t a_ = 0x1356; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0a66 les bx, ptr [0x1356] */
  BX = (uint16_t)(BX + AX);  /* 0a6a add bx, ax */
  AL = RD8(ES,(uint16_t)(BX + 0x332));  /* 0a6c mov al, byte ptr es:[bx + 0x332] */
  AH = op_xor8(AH, AH);  /* 0a71 xor ah, ah */
  BP = POP();  /* 0a73 pop bp */
  CYC(11); RETF();  /* 0a74 retf  */
}

void fn_1531_0a75(void) {
  FN_ENTER(0x15310a75u);
  PUSH(BP);  /* 0a75 push bp */
  BP = SP;  /* 0a76 mov bp, sp */
  SP = (uint16_t)(SP - 0x2c2);  /* 0a78 sub sp, 0x2c2 */
  PUSH(SI);  /* 0a7c push si */
  PUSH(DI);  /* 0a7d push di */
  AX = op_xor16(AX, AX);  /* 0a7e xor ax, ax */
  PUSH(AX);  /* 0a80 push ax */
  CYC(8); CALLF(fn_1531_15e3, 0x0a86, SEG(0x1531));  /* 0a81 lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 0a86 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0a87 inc sp */
  WR16(DS,0x1354,0xffff);  /* 0a88 mov word ptr [0x1354], 0xffff */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a8e mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0a91 mov ax, word ptr [bp + 6] */
  AX = op_add16(AX, 0x6c);  /* 0a94 add ax, 0x6c */
  PUSH(DX);  /* 0a97 push dx */
  PUSH(AX);  /* 0a98 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0a99 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0a9c push word ptr [bp + 6] */
  CYC(11); CALLF(fn_1531_0b86, 0x0aa4, SEG(0x1531));  /* 0a9f lcall 0x1531, 0xb86 */
  SP = (uint16_t)(SP + 0x8);  /* 0aa4 add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0aa7 les bx, ptr [bp + 6] */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x78)), 0x0);  /* 0aaa cmp word ptr es:[bx + 0x78], 0 */
  CYC(4); if (!ZF) { goto L_0ab4; }  /* 0aaf jne 0xab4 */
  CYC(1); goto L_0b62;  /* 0ab1 jmp 0xb62 */
 L_0ab4:
  DX = ES;  /* 0ab4 mov dx, es */
  AX = BX;  /* 0ab6 mov ax, bx */
  AX = (uint16_t)(AX + 0x78);  /* 0ab8 add ax, 0x78 */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 0abb mov word ptr [bp - 4], dx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0abe mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0ac1 mov word ptr [bp - 2], 0 */
  CYC(6);
 L_0ac6:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0ac6 mov ax, word ptr [bp - 2] */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0ac9 mov cx, word ptr [bp - 4] */
  SI = RD16(SS,(uint16_t)(BP - 0x6));  /* 0acc mov si, word ptr [bp - 6] */
  SI = (uint16_t)(SI + AX);  /* 0acf add si, ax */
  AX = SS;  /* 0ad1 mov ax, ss */
  ES = AX;  /* 0ad3 mov es, ax */
  DI = (uint16_t)(BP - 0x2c2);  /* 0ad5 lea di, [bp - 0x2c2] */
  PUSH(DS);  /* 0ad9 push ds */
  DS = CX;  /* 0ada mov ds, cx */
  CX = 0x15e;  /* 0adc mov cx, 0x15e */
  CYC(11); str_movs16(1, DS);  /* 0adf rep movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0ae1 pop ds */
  BX = RD16(SS,(uint16_t)(BP - 0x2c2));  /* 0ae2 mov bx, word ptr [bp - 0x2c2] */
  BX = (uint16_t)(BX - 0x1);  /* 0ae6 sub bx, 1 */
  /* 0ae9 cmp bx, 3  -- folded into the jump below */
  CYC(5); if (BX > 0x3) { goto L_0b4c; }  /* 0aec ja 0xb4c */
  BX = op_shl16(BX, 1);  /* 0aee shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1956))) { case 0x0b4c: goto L_0b4c; case 0x0af4: goto L_0af4; case 0x0b04: goto L_0b04; case 0x0b2c: goto L_0b2c; default: rt_jmpn(SEG(0x1531), RD16(DS,(uint16_t)(BX + 0x1956)), 0x15310af0u); return; }  /* 0af0 jmp word ptr [bx + 0x1956] */
 L_0af4:
  PUSH(SS);  /* 0af4 push ss */
  AX = (uint16_t)(BP - 0x2c2);  /* 0af5 lea ax, [bp - 0x2c2] */
  PUSH(AX);  /* 0af9 push ax */
  CYC(4); CALLF(fn_1531_06b2, 0x0aff, SEG(0x1531));  /* 0afa lcall 0x1531, 0x6b2 */
  SP = (uint16_t)(SP + 0x4);  /* 0aff add sp, 4 */
  CYC(2); goto L_0b4c;  /* 0b02 jmp 0xb4c */
 L_0b04:
  WR16(DS,0x1354,0x0);  /* 0b04 mov word ptr [0x1354], 0 */
  PUSH(SS);  /* 0b0a push ss */
  AX = (uint16_t)(BP - 0x1c0);  /* 0b0b lea ax, [bp - 0x1c0] */
  PUSH(AX);  /* 0b0f push ax */
  PUSH(SS);  /* 0b10 push ss */
  AL = RD8(SS,(uint16_t)(BP - 0x8));  /* 0b11 mov al, byte ptr [bp - 8] */
  AH = 0;  /* 0b14 xor ah, ah */
  CX = 0x6c;  /* 0b16 mov cx, 0x6c */
  op_mul16(CX, 0x15310b19u);  /* 0b19 mul cx */
  CX = (uint16_t)(BP - 0x1b8);  /* 0b1b lea cx, [bp - 0x1b8] */
  AX = op_add16(AX, CX);  /* 0b1f add ax, cx */
  PUSH(AX);  /* 0b21 push ax */
  CYC(13); CALLF(fn_1531_0b86, 0x0b27, SEG(0x1531));  /* 0b22 lcall 0x1531, 0xb86 */
  SP = (uint16_t)(SP + 0x8);  /* 0b27 add sp, 8 */
  CYC(2); goto L_0b4c;  /* 0b2a jmp 0xb4c */
 L_0b2c:
  PUSH(SS);  /* 0b2c push ss */
  AX = (uint16_t)(BP - 0x1c0);  /* 0b2d lea ax, [bp - 0x1c0] */
  PUSH(AX);  /* 0b31 push ax */
  PUSH(SS);  /* 0b32 push ss */
  AL = RD8(SS,(uint16_t)(BP - 0x8));  /* 0b33 mov al, byte ptr [bp - 8] */
  AH = 0;  /* 0b36 xor ah, ah */
  CX = 0x6c;  /* 0b38 mov cx, 0x6c */
  op_mul16(CX, 0x15310b3bu);  /* 0b3b mul cx */
  CX = (uint16_t)(BP - 0x1b8);  /* 0b3d lea cx, [bp - 0x1b8] */
  AX = op_add16(AX, CX);  /* 0b41 add ax, cx */
  PUSH(AX);  /* 0b43 push ax */
  CYC(12); CALLF(fn_1531_0b86, 0x0b49, SEG(0x1531));  /* 0b44 lcall 0x1531, 0xb86 */
  SP = (uint16_t)(SP + 0x8);  /* 0b49 add sp, 8 */
  CYC(1);
 L_0b4c:
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x2bc));  /* 0b4c add word ptr [bp - 2], 0x2bc */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0b51 mov ax, word ptr [bp - 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b54 les bx, ptr [bp - 6] */
  BX = (uint16_t)(BX + AX);  /* 0b57 add bx, ax */
  op_sub16(RD16(ES,BX), 0x0);  /* 0b59 cmp word ptr es:[bx], 0 */
  CYC(6); if (ZF) { goto L_0b62; }  /* 0b5d je 0xb62 */
  CYC(1); POLL(); goto L_0ac6;  /* 0b5f jmp 0xac6 */
 L_0b62:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0b62 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0b65 mov ax, word ptr [bp + 6] */
  WR16(DS,0x1358,DX);  /* 0b68 mov word ptr [0x1358], dx */
  WR16(DS,0x1356,AX);  /* 0b6c mov word ptr [0x1356], ax */
  WR16(DS,0x1352,0x0);  /* 0b6f mov word ptr [0x1352], 0 */
  AX = 0x1;  /* 0b75 mov ax, 1 */
  PUSH(AX);  /* 0b78 push ax */
  CYC(8); CALLF(fn_1531_15e3, 0x0b7e, SEG(0x1531));  /* 0b79 lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 0b7e inc sp */
  SP = op_inc16(SP);  /* 0b7f inc sp */
  DI = POP();  /* 0b80 pop di */
  SI = POP();  /* 0b81 pop si */
  SP = BP;  /* 0b82 mov sp, bp */
  BP = POP();  /* 0b84 pop bp */
  CYC(7); RETF();  /* 0b85 retf  */
}

void fn_1531_0b86(void) {
  FN_ENTER(0x15310b86u);
  PUSH(BP);  /* 0b86 push bp */
  BP = SP;  /* 0b87 mov bp, sp */
  SP = (uint16_t)(SP - 0xc);  /* 0b89 sub sp, 0xc */
  PUSH(SI);  /* 0b8c push si */
  PUSH(DI);  /* 0b8d push di */
  AX = op_xor16(AX, AX);  /* 0b8e xor ax, ax */
  PUSH(AX);  /* 0b90 push ax */
  CYC(8); CALLF(fn_1531_15e3, 0x0b96, SEG(0x1531));  /* 0b91 lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 0b96 inc sp */
  SP = op_inc16(SP);  /* 0b97 inc sp */
  PUSH(SS);  /* 0b98 push ss */
  AX = (uint16_t)(BP - 0xc);  /* 0b99 lea ax, [bp - 0xc] */
  PUSH(AX);  /* 0b9c push ax */
  CYC(6); CALLF(fn_1068_01c7, 0x0ba2, SEG(0x1531));  /* 0b9d lcall 0x1068, 0x1c7 */
  SP = op_add16(SP, 0x4);  /* 0ba2 add sp, 4 */
  PUSH(RD16(DS,0x0c5a));  /* 0ba5 push word ptr [0xc5a] */
  PUSH(RD16(DS,0x0c58));  /* 0ba9 push word ptr [0xc58] */
  CYC(4); CALLF(fn_1068_01dd, 0x0bb2, SEG(0x1531));  /* 0bad lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 0bb2 add sp, 4 */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0bb5 mov cx, word ptr [bp + 0xc] */
  SI = RD16(SS,(uint16_t)(BP + 0xa));  /* 0bb8 mov si, word ptr [bp + 0xa] */
  AX = SS;  /* 0bbb mov ax, ss */
  ES = AX;  /* 0bbd mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 0bbf lea di, [bp - 8] */
  PUSH(DS);  /* 0bc2 push ds */
  DS = CX;  /* 0bc3 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0bc5 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0bc6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0bc7 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0bc8 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0bc9 pop ds */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bca les bx, ptr [bp + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0bcd mov ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) - AX));  /* 0bd1 sub word ptr [bp - 2], ax */
  AX = 0;  /* 0bd4 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0bd6 mov word ptr [bp - 6], ax */
  DX = RD16(ES,BX);  /* 0bd9 mov dx, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) - DX));  /* 0bdc sub word ptr [bp - 4], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0bdf mov word ptr [bp - 8], ax */
  PUSH(AX);  /* 0be2 push ax */
  PUSH(AX);  /* 0be3 push ax */
  PUSH(AX);  /* 0be4 push ax */
  PUSH(CX);  /* 0be5 push cx */
  PUSH(BX);  /* 0be6 push bx */
  PUSH(SS);  /* 0be7 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 0be8 lea ax, [bp - 8] */
  PUSH(AX);  /* 0beb push ax */
  DX = RD16(DS,0x694e);  /* 0bec mov dx, word ptr [0x694e] */
  AX = RD16(DS,0x694c);  /* 0bf0 mov ax, word ptr [0x694c] */
  AX = (uint16_t)(AX + 0x2);  /* 0bf3 add ax, 2 */
  PUSH(DX);  /* 0bf6 push dx */
  PUSH(AX);  /* 0bf7 push ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0bf8 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0bfb mov ax, word ptr [bp + 6] */
  AX = op_add16(AX, 0x2);  /* 0bfe add ax, 2 */
  PUSH(DX);  /* 0c01 push dx */
  PUSH(AX);  /* 0c02 push ax */
  CYC(28); CALLF(fn_063b_0000, 0x0c08, SEG(0x1531));  /* 0c03 lcall 0x63b, 0 */
  SP = op_add16(SP, 0x16);  /* 0c08 add sp, 0x16 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0c0b push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0c0e push word ptr [bp - 0xc] */
  CYC(4); CALLF(fn_1068_01dd, 0x0c16, SEG(0x1531));  /* 0c11 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 0c16 add sp, 4 */
  AX = 0x1;  /* 0c19 mov ax, 1 */
  PUSH(AX);  /* 0c1c push ax */
  CYC(4); CALLF(fn_1531_15e3, 0x0c22, SEG(0x1531));  /* 0c1d lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 0c22 inc sp */
  SP = op_inc16(SP);  /* 0c23 inc sp */
  DI = POP();  /* 0c24 pop di */
  SI = POP();  /* 0c25 pop si */
  SP = BP;  /* 0c26 mov sp, bp */
  BP = POP();  /* 0c28 pop bp */
  CYC(7); RETF();  /* 0c29 retf  */
}

void fn_1531_0c2a(void) {
  FN_ENTER(0x15310c2au);
  PUSH(BP);  /* 0c2a push bp */
  BP = SP;  /* 0c2b mov bp, sp */
  SP = (uint16_t)(SP - 0x1a);  /* 0c2d sub sp, 0x1a */
  PUSH(SI);  /* 0c30 push si */
  PUSH(DI);  /* 0c31 push di */
  AX = op_xor16(AX, AX);  /* 0c32 xor ax, ax */
  PUSH(AX);  /* 0c34 push ax */
  CYC(8); CALLF(fn_1531_15e3, 0x0c3a, SEG(0x1531));  /* 0c35 lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 0c3a inc sp */
  SP = op_inc16(SP);  /* 0c3b inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0c3c push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0c3f push word ptr [bp + 6] */
  CYC(5); CALLF(fn_1068_00d1, 0x0c47, SEG(0x1531));  /* 0c42 lcall 0x1068, 0xd1 */
  SP = (uint16_t)(SP + 0x4);  /* 0c47 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c4a les bx, ptr [bp + 6] */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x78)), 0x0);  /* 0c4d cmp word ptr es:[bx + 0x78], 0 */
  CYC(4); if (!ZF) { goto L_0c57; }  /* 0c52 jne 0xc57 */
  CYC(1); goto L_0d2d;  /* 0c54 jmp 0xd2d */
 L_0c57:
  DX = ES;  /* 0c57 mov dx, es */
  AX = BX;  /* 0c59 mov ax, bx */
  AX = (uint16_t)(AX + 0x78);  /* 0c5b add ax, 0x78 */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 0c5e mov word ptr [bp - 4], dx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0c61 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0c64 mov word ptr [bp - 2], 0 */
  CYC(6);
 L_0c69:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0c69 mov ax, word ptr [bp - 2] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0c6c mov dx, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0c6f mov bx, word ptr [bp - 6] */
  BX = (uint16_t)(BX + AX);  /* 0c72 add bx, ax */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 0c74 mov word ptr [bp - 0x18], dx */
  WR16(SS,(uint16_t)(BP - 0x1a),BX);  /* 0c77 mov word ptr [bp - 0x1a], bx */
  ES = DX;  /* 0c7a mov es, dx */
  SI = BX;  /* 0c7c mov si, bx */
  DI = RD16(ES,SI);  /* 0c7e mov di, word ptr es:[si] */
  DI = (uint16_t)(DI - 0x1);  /* 0c81 sub di, 1 */
  /* 0c84 cmp di, 3  -- folded into the jump below */
  CYC(12); if (DI <= 0x3) { goto L_0c8c; }  /* 0c87 jbe 0xc8c */
  CYC(1); goto L_0d17;  /* 0c89 jmp 0xd17 */
 L_0c8c:
  DI = op_shl16(DI, 1);  /* 0c8c shl di, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(DI + 0x195e))) { case 0x0d17: goto L_0d17; case 0x0c92: goto L_0c92; case 0x0cd9: goto L_0cd9; default: rt_jmpn(SEG(0x1531), RD16(DS,(uint16_t)(DI + 0x195e)), 0x15310c8eu); return; }  /* 0c8e jmp word ptr [di + 0x195e] */
 L_0c92:
  DI = 0;  /* 0c92 xor di, di */
  { uint16_t a_ = (uint16_t)(BP - 0x1a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c94 les bx, ptr [bp - 0x1a] */
  /* 0c97 cmp byte ptr es:[bx + 2], 0  -- folded into the jump below */
  CYC(4); if (RD8(ES,(uint16_t)(BX + 0x2)) == 0x0) { goto L_0d17; }  /* 0c9c je 0xd17 */
  DX = ES;  /* 0c9e mov dx, es */
  AX = BX;  /* 0ca0 mov ax, bx */
  AX = (uint16_t)(AX + 0x2);  /* 0ca2 add ax, 2 */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0ca5 mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0ca8 mov word ptr [bp - 0xe], ax */
  DX = ES;  /* 0cab mov dx, es */
  AX = BX;  /* 0cad mov ax, bx */
  AX = op_add16(AX, 0x10a);  /* 0caf add ax, 0x10a */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 0cb2 mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0cb5 mov word ptr [bp - 0xa], ax */
  CYC(10);
 L_0cb8:
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0cb8 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0cbb push word ptr [bp - 0xa] */
  CYC(3); CALLF(fn_1068_00d1, 0x0cc3, SEG(0x1531));  /* 0cbe lcall 0x1068, 0xd1 */
  SP = (uint16_t)(SP + 0x4);  /* 0cc3 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 0x6c));  /* 0cc6 add word ptr [bp - 0xa], 0x6c */
  DI = (uint16_t)(DI + 1);  /* 0cca inc di */
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ccb les bx, ptr [bp - 0xe] */
  AL = RD8(ES,BX);  /* 0cce mov al, byte ptr es:[bx] */
  AH = 0;  /* 0cd1 xor ah, ah */
  op_sub16(DI, AX);  /* 0cd3 cmp di, ax */
  CYC(8); if ((SF==OF)) { goto L_0d17; }  /* 0cd5 jge 0xd17 */
  CYC(1); POLL(); goto L_0cb8;  /* 0cd7 jmp 0xcb8 */
 L_0cd9:
  DI = 0;  /* 0cd9 xor di, di */
  /* 0cdb cmp byte ptr es:[bx + 2], 0  -- folded into the jump below */
  CYC(3); if (RD8(ES,(uint16_t)(BX + 0x2)) == 0x0) { goto L_0d17; }  /* 0ce0 je 0xd17 */
  BX = (uint16_t)(BX + 0x2);  /* 0ce2 add bx, 2 */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0ce5 mov word ptr [bp - 0x14], dx */
  WR16(SS,(uint16_t)(BP - 0x16),BX);  /* 0ce8 mov word ptr [bp - 0x16], bx */
  DX = ES;  /* 0ceb mov dx, es */
  AX = SI;  /* 0ced mov ax, si */
  AX = op_add16(AX, 0x10a);  /* 0cef add ax, 0x10a */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0cf2 mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0cf5 mov word ptr [bp - 0x12], ax */
  CYC(8);
 L_0cf8:
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0cf8 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0cfb push word ptr [bp - 0x12] */
  CYC(3); CALLF(fn_1068_00d1, 0x0d03, SEG(0x1531));  /* 0cfe lcall 0x1068, 0xd1 */
  SP = (uint16_t)(SP + 0x4);  /* 0d03 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + 0x6c));  /* 0d06 add word ptr [bp - 0x12], 0x6c */
  DI = (uint16_t)(DI + 1);  /* 0d0a inc di */
  { uint16_t a_ = (uint16_t)(BP - 0x16); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0d0b les bx, ptr [bp - 0x16] */
  AL = RD8(ES,BX);  /* 0d0e mov al, byte ptr es:[bx] */
  AH = 0;  /* 0d11 xor ah, ah */
  op_sub16(DI, AX);  /* 0d13 cmp di, ax */
  CYC(8); if ((SF!=OF)) { POLL(); goto L_0cf8; }  /* 0d15 jl 0xcf8 */
 L_0d17:
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x2bc));  /* 0d17 add word ptr [bp - 2], 0x2bc */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0d1c mov ax, word ptr [bp - 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0d1f les bx, ptr [bp - 6] */
  BX = (uint16_t)(BX + AX);  /* 0d22 add bx, ax */
  op_sub16(RD16(ES,BX), 0x0);  /* 0d24 cmp word ptr es:[bx], 0 */
  CYC(6); if (ZF) { goto L_0d2d; }  /* 0d28 je 0xd2d */
  CYC(1); POLL(); goto L_0c69;  /* 0d2a jmp 0xc69 */
 L_0d2d:
  AX = 0x1;  /* 0d2d mov ax, 1 */
  PUSH(AX);  /* 0d30 push ax */
  CYC(3); CALLF(fn_1531_15e3, 0x0d36, SEG(0x1531));  /* 0d31 lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 0d36 inc sp */
  SP = op_inc16(SP);  /* 0d37 inc sp */
  DI = POP();  /* 0d38 pop di */
  SI = POP();  /* 0d39 pop si */
  SP = BP;  /* 0d3a mov sp, bp */
  BP = POP();  /* 0d3c pop bp */
  CYC(7); RETF();  /* 0d3d retf  */
}

void fn_1531_0d3e(void) {
  FN_ENTER(0x15310d3eu);
  PUSH(BP);  /* 0d3e push bp */
  BP = SP;  /* 0d3f mov bp, sp */
  SP = op_sub16(SP, 0x6);  /* 0d41 sub sp, 6 */
  AX = 0xffff;  /* 0d44 mov ax, 0xffff */
  PUSH(AX);  /* 0d47 push ax */
  PUSH(AX);  /* 0d48 push ax */
  AX = op_inc16(AX);  /* 0d49 inc ax */
  PUSH(AX);  /* 0d4a push ax */
  PUSH(AX);  /* 0d4b push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0d4c push word ptr [bp + 6] */
  CYC(11); CALLF(fn_1531_00bb, 0x0d54, SEG(0x1531));  /* 0d4f lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 0d54 add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0d57 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0d5a mov word ptr [bp - 4], ax */
  PUSH(DX);  /* 0d5d push dx */
  PUSH(AX);  /* 0d5e push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x0d64, SEG(0x1531));  /* 0d5f lcall 0x1531, 0xa75 */
  SP = (uint16_t)(SP + 0x4);  /* 0d64 add sp, 4 */
  PUSH(SS);  /* 0d67 push ss */
  AX = (uint16_t)(BP - 0x6);  /* 0d68 lea ax, [bp - 6] */
  PUSH(AX);  /* 0d6b push ax */
  AX = op_xor16(AX, AX);  /* 0d6c xor ax, ax */
  PUSH(AX);  /* 0d6e push ax */
  PUSH(AX);  /* 0d6f push ax */
  CYC(8); CALLF(fn_1531_0df4, 0x0d75, SEG(0x1531));  /* 0d70 lcall 0x1531, 0xdf4 */
  SP = op_add16(SP, 0x8);  /* 0d75 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0d78 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0d7b push word ptr [bp - 4] */
  CYC(4); CALLF(fn_1531_0c2a, 0x0d83, SEG(0x1531));  /* 0d7e lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 0d83 add sp, 4 */
  SP = BP;  /* 0d86 mov sp, bp */
  BP = POP();  /* 0d88 pop bp */
  CYC(4); RETF();  /* 0d89 retf  */
}

void fn_1531_0d8a(void) {
  FN_ENTER(0x15310d8au);
  PUSH(BP);  /* 0d8a push bp */
  BP = SP;  /* 0d8b mov bp, sp */
  SP = op_sub16(SP, 0x6);  /* 0d8d sub sp, 6 */
  AX = 0xffff;  /* 0d90 mov ax, 0xffff */
  PUSH(AX);  /* 0d93 push ax */
  PUSH(AX);  /* 0d94 push ax */
  AX = op_inc16(AX);  /* 0d95 inc ax */
  PUSH(AX);  /* 0d96 push ax */
  PUSH(AX);  /* 0d97 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0d98 push word ptr [bp + 6] */
  CYC(11); CALLF(fn_1531_00bb, 0x0da0, SEG(0x1531));  /* 0d9b lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 0da0 add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0da3 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0da6 mov word ptr [bp - 4], ax */
  PUSH(DX);  /* 0da9 push dx */
  PUSH(AX);  /* 0daa push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x0db0, SEG(0x1531));  /* 0dab lcall 0x1531, 0xa75 */
  SP = op_add16(SP, 0x4);  /* 0db0 add sp, 4 */
  PUSH(DS);  /* 0db3 push ds */
  AX = 0x1966;  /* 0db4 mov ax, 0x1966 */
  PUSH(AX);  /* 0db7 push ax */
  PUSH(DS);  /* 0db8 push ds */
  AX = 0x1967;  /* 0db9 mov ax, 0x1967 */
  PUSH(AX);  /* 0dbc push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0dbd push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0dc0 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0dc3 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0dc6 push word ptr [bp + 8] */
  CYC(12); CALLF(fn_1531_052b, 0x0dce, SEG(0x1531));  /* 0dc9 lcall 0x1531, 0x52b */
  SP = (uint16_t)(SP + 0x10);  /* 0dce add sp, 0x10 */
  PUSH(SS);  /* 0dd1 push ss */
  AX = (uint16_t)(BP - 0x6);  /* 0dd2 lea ax, [bp - 6] */
  PUSH(AX);  /* 0dd5 push ax */
  AX = op_xor16(AX, AX);  /* 0dd6 xor ax, ax */
  PUSH(AX);  /* 0dd8 push ax */
  PUSH(AX);  /* 0dd9 push ax */
  CYC(8); CALLF(fn_1531_0df4, 0x0ddf, SEG(0x1531));  /* 0dda lcall 0x1531, 0xdf4 */
  SP = op_add16(SP, 0x8);  /* 0ddf add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0de2 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0de5 push word ptr [bp - 4] */
  CYC(4); CALLF(fn_1531_0c2a, 0x0ded, SEG(0x1531));  /* 0de8 lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 0ded add sp, 4 */
  SP = BP;  /* 0df0 mov sp, bp */
  BP = POP();  /* 0df2 pop bp */
  CYC(4); RETF();  /* 0df3 retf  */
}

void fn_1531_0df4(void) {
  FN_ENTER(0x15310df4u);
  PUSH(BP);  /* 0df4 push bp */
  BP = SP;  /* 0df5 mov bp, sp */
  SP = op_sub16(SP, 0x10);  /* 0df7 sub sp, 0x10 */
  PUSH(SI);  /* 0dfa push si */
  PUSH(DI);  /* 0dfb push di */
  CYC(6); CALLF(fn_138e_0098, 0x0e01, SEG(0x1531));  /* 0dfc lcall 0x138e, 0x98 */
  AX = 0x1;  /* 0e01 mov ax, 1 */
  PUSH(AX);  /* 0e04 push ax */
  CYC(3); CALLF(fn_1531_15e3, 0x0e0a, SEG(0x1531));  /* 0e05 lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 0e0a inc sp */
  SP = (uint16_t)(SP + 1);  /* 0e0b inc sp */
  WR16(SS,(uint16_t)(BP - 0x10),0xffff);  /* 0e0c mov word ptr [bp - 0x10], 0xffff */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0e11 les bx, ptr [bp + 0xa] */
  WR16(ES,BX,0x0);  /* 0e14 mov word ptr es:[bx], 0 */
  AX = RD16(DS,0x1358);  /* 0e19 mov ax, word ptr [0x1358] */
  AX = op_or16(AX, RD16(DS,0x1356));  /* 0e1c or ax, word ptr [0x1356] */
  CYC(8); if (!ZF) { goto L_0e25; }  /* 0e20 jne 0xe25 */
  CYC(1); goto L_108a;  /* 0e22 jmp 0x108a */
 L_0e25:
  AX = RD16(DS,0x1352);  /* 0e25 mov ax, word ptr [0x1352] */
  CX = 0x2bc;  /* 0e28 mov cx, 0x2bc */
  op_mul16(CX, 0x15310e2bu);  /* 0e2b mul cx */
  { uint16_t a_ = 0x1356; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0e2d les bx, ptr [0x1356] */
  BX = (uint16_t)(BX + AX);  /* 0e31 add bx, ax */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x78)), 0x1);  /* 0e33 cmp word ptr es:[bx + 0x78], 1 */
  CYC(7); if (!ZF) { goto L_0e5b; }  /* 0e38 jne 0xe5b */
  AX = RD16(DS,0x1352);  /* 0e3a mov ax, word ptr [0x1352] */
  CX = 0x2bc;  /* 0e3d mov cx, 0x2bc */
  op_imul16(CX, 0x15310e40u);  /* 0e40 imul cx */
  SI = AX;  /* 0e42 mov si, ax */
  CYC(4);
 L_0e44:
  SI = (uint16_t)(SI + 0x2bc);  /* 0e44 add si, 0x2bc */
  WR16(DS,0x1352,(uint16_t)(RD16(DS,0x1352) + 1));  /* 0e48 inc word ptr [0x1352] */
  AX = SI;  /* 0e4c mov ax, si */
  { uint16_t a_ = 0x1356; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0e4e les bx, ptr [0x1356] */
  BX = (uint16_t)(BX + AX);  /* 0e52 add bx, ax */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x78)), 0x1);  /* 0e54 cmp word ptr es:[bx + 0x78], 1 */
  CYC(7); if (ZF) { POLL(); goto L_0e44; }  /* 0e59 je 0xe44 */
 L_0e5b:
  AX = 0x1;  /* 0e5b mov ax, 1 */
  PUSH(AX);  /* 0e5e push ax */
  PUSH(RD16(DS,0x1352));  /* 0e5f push word ptr [0x1352] */
  PUSH(RD16(DS,0x1358));  /* 0e63 push word ptr [0x1358] */
  PUSH(RD16(DS,0x1356));  /* 0e67 push word ptr [0x1356] */
  CYC(6); CALLF(fn_1531_1444, 0x0e70, SEG(0x1531));  /* 0e6b lcall 0x1531, 0x1444 */
  SP = (uint16_t)(SP + 0x8);  /* 0e70 add sp, 8 */
  /* 0e73 cmp word ptr [0x1354], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0x1354) != 0x0) { goto L_0ec8; }  /* 0e78 jne 0xec8 */
  AX = RD16(DS,0x1354);  /* 0e7a mov ax, word ptr [0x1354] */
  CX = 0x2bc;  /* 0e7d mov cx, 0x2bc */
  op_mul16(CX, 0x15310e80u);  /* 0e80 mul cx */
  { uint16_t a_ = 0x1356; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0e82 les bx, ptr [0x1356] */
  BX = (uint16_t)(BX + AX);  /* 0e86 add bx, ax */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x78)), 0x3);  /* 0e88 cmp word ptr es:[bx + 0x78], 3 */
  CYC(7); if (ZF) { goto L_0eb0; }  /* 0e8d je 0xeb0 */
  AX = RD16(DS,0x1354);  /* 0e8f mov ax, word ptr [0x1354] */
  CX = 0x2bc;  /* 0e92 mov cx, 0x2bc */
  op_imul16(CX, 0x15310e95u);  /* 0e95 imul cx */
  SI = AX;  /* 0e97 mov si, ax */
  CYC(4);
 L_0e99:
  SI = (uint16_t)(SI + 0x2bc);  /* 0e99 add si, 0x2bc */
  WR16(DS,0x1354,(uint16_t)(RD16(DS,0x1354) + 1));  /* 0e9d inc word ptr [0x1354] */
  AX = SI;  /* 0ea1 mov ax, si */
  { uint16_t a_ = 0x1356; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0ea3 les bx, ptr [0x1356] */
  BX = (uint16_t)(BX + AX);  /* 0ea7 add bx, ax */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x78)), 0x3);  /* 0ea9 cmp word ptr es:[bx + 0x78], 3 */
  CYC(7); if (!ZF) { POLL(); goto L_0e99; }  /* 0eae jne 0xe99 */
 L_0eb0:
  AX = 0x1;  /* 0eb0 mov ax, 1 */
  PUSH(AX);  /* 0eb3 push ax */
  PUSH(RD16(DS,0x1354));  /* 0eb4 push word ptr [0x1354] */
  PUSH(RD16(DS,0x1358));  /* 0eb8 push word ptr [0x1358] */
  PUSH(RD16(DS,0x1356));  /* 0ebc push word ptr [0x1356] */
  CYC(6); CALLF(fn_1531_1444, 0x0ec5, SEG(0x1531));  /* 0ec0 lcall 0x1531, 0x1444 */
  SP = (uint16_t)(SP + 0x8);  /* 0ec5 add sp, 8 */
  CYC(1);
 L_0ec8:
  AX = RD16(DS,0x1352);  /* 0ec8 mov ax, word ptr [0x1352] */
  CX = 0x2bc;  /* 0ecb mov cx, 0x2bc */
  op_mul16(CX, 0x15310eceu);  /* 0ece mul cx */
  DX = RD16(DS,0x1358);  /* 0ed0 mov dx, word ptr [0x1358] */
  BX = RD16(DS,0x1356);  /* 0ed4 mov bx, word ptr [0x1356] */
  BX = (uint16_t)(BX + AX);  /* 0ed8 add bx, ax */
  BX = op_add16(BX, 0x78);  /* 0eda add bx, 0x78 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0edd mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 0ee0 mov word ptr [bp - 0xc], bx */
  WR16(SS,(uint16_t)(BP - 0xe),0x0);  /* 0ee3 mov word ptr [bp - 0xe], 0 */
  AX = RD16(DS,0x1352);  /* 0ee8 mov ax, word ptr [0x1352] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0eeb mov word ptr [bp - 0x10], ax */
  CYC(12);
 L_0eee:
  PUSH(SS);  /* 0eee push ss */
  AX = (uint16_t)(BP - 0x8);  /* 0eef lea ax, [bp - 8] */
  PUSH(AX);  /* 0ef2 push ax */
  CYC(4); CALLF(fn_1531_14d7, 0x0ef8, SEG(0x1531));  /* 0ef3 lcall 0x1531, 0x14d7 */
  SP = (uint16_t)(SP + 0x4);  /* 0ef8 add sp, 4 */
  /* 0efb cmp word ptr [bp - 8], 3  -- folded into the jump below */
  CYC(3); if (RD16(SS,(uint16_t)(BP - 0x8)) != 0x3) { goto L_0f24; }  /* 0eff jne 0xf24 */
  BX = (uint16_t)(BP - 0x2);  /* 0f01 lea bx, [bp - 2] */
  CX = 0x4;  /* 0f04 mov cx, 4 */
  CYC(2);
 L_0f07:
  PUSH(RD16(SS,BX));  /* 0f07 push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 0f0a sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_0f07; }  /* 0f0d loop 0xf07 */
  PUSH(RD16(DS,0x1358));  /* 0f0f push word ptr [0x1358] */
  PUSH(RD16(DS,0x1356));  /* 0f13 push word ptr [0x1356] */
  CYC(3); CALLF(fn_1531_1236, 0x0f1c, SEG(0x1531));  /* 0f17 lcall 0x1531, 0x1236 */
  SP = (uint16_t)(SP + 0xc);  /* 0f1c add sp, 0xc */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0f1f mov word ptr [bp - 0x10], ax */
  CYC(3); goto L_0f8b;  /* 0f22 jmp 0xf8b */
 L_0f24:
  /* 0f24 cmp word ptr [bp - 8], 2  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x8)) != 0x2) { goto L_0f4a; }  /* 0f28 jne 0xf4a */
  /* 0f2a cmp word ptr [bp - 6], 0xd  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x6)) != 0xd) { goto L_0f4a; }  /* 0f2e jne 0xf4a */
  WR16(SS,(uint16_t)(BP - 0xe),0x1);  /* 0f30 mov word ptr [bp - 0xe], 1 */
  AX = RD16(DS,0x1354);  /* 0f35 mov ax, word ptr [0x1354] */
  /* 0f38 cmp ax, -1  -- folded into the jump below */
  CYC(4); if (AX == 0xffff) { goto L_0f42; }  /* 0f3b je 0xf42 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0f3d mov word ptr [bp - 0x10], ax */
  CYC(2); goto L_0f8b;  /* 0f40 jmp 0xf8b */
 L_0f42:
  AX = RD16(DS,0x1352);  /* 0f42 mov ax, word ptr [0x1352] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0f45 mov word ptr [bp - 0x10], ax */
  CYC(3); goto L_0f8b;  /* 0f48 jmp 0xf8b */
 L_0f4a:
  /* 0f4a cmp word ptr [bp - 8], 2  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x8)) != 0x2) { goto L_0f8b; }  /* 0f4e jne 0xf8b */
  SI = op_xor16(SI, SI);  /* 0f50 xor si, si */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0f52 mov ax, word ptr [bp - 6] */
  DI = 0x1968;  /* 0f55 mov di, 0x1968 */
  CX = 0x5;  /* 0f58 mov cx, 5 */
  PUSH(DS);  /* 0f5b push ds */
  ES = POP();  /* 0f5c pop es */
  CYC(7); str_scas16(2, DS);  /* 0f5d repne scasw ax, word ptr es:[di] */
  CYC(1); if (!ZF) { goto L_0f6c; }  /* 0f5f jne 0xf6c */
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0x8))) { case 0x0f64: goto L_0f64; case 0x0f69: goto L_0f69; default: rt_jmpn(SEG(0x1531), RD16(DS,(uint16_t)(DI + 0x8)), 0x15310f61u); return; }  /* 0f61 jmp word ptr [di + 8] */
 L_0f64:
  SI = 0x1;  /* 0f64 mov si, 1 */
  CYC(2); goto L_0f6c;  /* 0f67 jmp 0xf6c */
 L_0f69:
  SI = 0xffff;  /* 0f69 mov si, 0xffff */
  CYC(1);
 L_0f6c:
  SI = op_or16(SI, SI);  /* 0f6c or si, si */
  CYC(2); if (ZF) { goto L_0f8b; }  /* 0f6e je 0xf8b */
  PUSH(SI);  /* 0f70 push si */
  PUSH(DS);  /* 0f71 push ds */
  AX = 0x1354;  /* 0f72 mov ax, 0x1354 */
  PUSH(AX);  /* 0f75 push ax */
  PUSH(SS);  /* 0f76 push ss */
  AX = (uint16_t)(BP - 0x10);  /* 0f77 lea ax, [bp - 0x10] */
  PUSH(AX);  /* 0f7a push ax */
  PUSH(RD16(DS,0x1358));  /* 0f7b push word ptr [0x1358] */
  PUSH(RD16(DS,0x1356));  /* 0f7f push word ptr [0x1356] */
  CYC(10); CALLF(fn_1531_12cb, 0x0f88, SEG(0x1531));  /* 0f83 lcall 0x1531, 0x12cb */
  SP = (uint16_t)(SP + 0xe);  /* 0f88 add sp, 0xe */
  CYC(1);
 L_0f8b:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0f8b mov ax, word ptr [bp - 0x10] */
  /* 0f8e cmp ax, -1  -- folded into the jump below */
  CYC(3); if (AX != 0xffff) { goto L_0f96; }  /* 0f91 jne 0xf96 */
  CYC(1); goto L_1055;  /* 0f93 jmp 0x1055 */
 L_0f96:
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0f96 les bx, ptr [bp - 0xc] */
  /* 0f99 cmp word ptr es:[bx], 2  -- folded into the jump below */
  CYC(3); if (RD16(ES,BX) != 0x2) { goto L_0fb9; }  /* 0f9d jne 0xfb9 */
  op_sub16(RD16(DS,0x1352), AX);  /* 0f9f cmp word ptr [0x1352], ax */
  CYC(2); if (ZF) { goto L_0fb9; }  /* 0fa3 je 0xfb9 */
  WR8(ES,(uint16_t)(BX + 0x2ba),0x0);  /* 0fa5 mov byte ptr es:[bx + 0x2ba], 0 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0fab push word ptr [bp - 0xa] */
  PUSH(BX);  /* 0fae push bx */
  CYC(4); CALLF(fn_1531_06b2, 0x0fb4, SEG(0x1531));  /* 0faf lcall 0x1531, 0x6b2 */
  SP = (uint16_t)(SP + 0x4);  /* 0fb4 add sp, 4 */
  CYC(2); goto L_1008;  /* 0fb7 jmp 0x1008 */
 L_0fb9:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0fb9 mov ax, word ptr [bp - 0x10] */
  CX = 0x2bc;  /* 0fbc mov cx, 0x2bc */
  op_mul16(CX, 0x15310fbfu);  /* 0fbf mul cx */
  { uint16_t a_ = 0x1356; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0fc1 les bx, ptr [0x1356] */
  BX = (uint16_t)(BX + AX);  /* 0fc5 add bx, ax */
  /* 0fc7 cmp word ptr es:[bx + 0x78], 3  -- folded into the jump below */
  CYC(7); if (RD16(ES,(uint16_t)(BX + 0x78)) != 0x3) { goto L_1008; }  /* 0fcc jne 0x1008 */
  AX = RD16(DS,0x1354);  /* 0fce mov ax, word ptr [0x1354] */
  /* 0fd1 cmp ax, word ptr [bp - 0x10]  -- folded into the jump below */
  CYC(3); if (AX == RD16(SS,(uint16_t)(BP - 0x10))) { goto L_1008; }  /* 0fd4 je 0x1008 */
  AX = op_xor16(AX, AX);  /* 0fd6 xor ax, ax */
  PUSH(AX);  /* 0fd8 push ax */
  PUSH(RD16(DS,0x1354));  /* 0fd9 push word ptr [0x1354] */
  PUSH(RD16(DS,0x1358));  /* 0fdd push word ptr [0x1358] */
  PUSH(RD16(DS,0x1356));  /* 0fe1 push word ptr [0x1356] */
  CYC(6); CALLF(fn_1531_1444, 0x0fea, SEG(0x1531));  /* 0fe5 lcall 0x1531, 0x1444 */
  SP = op_add16(SP, 0x8);  /* 0fea add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0fed mov ax, word ptr [bp - 0x10] */
  WR16(DS,0x1354,AX);  /* 0ff0 mov word ptr [0x1354], ax */
  CX = 0x1;  /* 0ff3 mov cx, 1 */
  PUSH(CX);  /* 0ff6 push cx */
  PUSH(AX);  /* 0ff7 push ax */
  PUSH(RD16(DS,0x1358));  /* 0ff8 push word ptr [0x1358] */
  PUSH(RD16(DS,0x1356));  /* 0ffc push word ptr [0x1356] */
  CYC(9); CALLF(fn_1531_1444, 0x1005, SEG(0x1531));  /* 1000 lcall 0x1531, 0x1444 */
  SP = (uint16_t)(SP + 0x8);  /* 1005 add sp, 8 */
  CYC(1);
 L_1008:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1008 mov ax, word ptr [bp - 0x10] */
  WR16(DS,0x1352,AX);  /* 100b mov word ptr [0x1352], ax */
  CX = 0x2bc;  /* 100e mov cx, 0x2bc */
  op_mul16(CX, 0x15311011u);  /* 1011 mul cx */
  DX = RD16(DS,0x1358);  /* 1013 mov dx, word ptr [0x1358] */
  BX = RD16(DS,0x1356);  /* 1017 mov bx, word ptr [0x1356] */
  BX = (uint16_t)(BX + AX);  /* 101b add bx, ax */
  BX = (uint16_t)(BX + 0x78);  /* 101d add bx, 0x78 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 1020 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 1023 mov word ptr [bp - 0xc], bx */
  ES = DX;  /* 1026 mov es, dx */
  SI = BX;  /* 1028 mov si, bx */
  AX = RD16(ES,SI);  /* 102a mov ax, word ptr es:[si] */
  /* 102d cmp ax, 2  -- folded into the jump below */
  CYC(15); if (AX == 0x2) { goto L_1039; }  /* 1030 je 0x1039 */
  /* 1032 cmp ax, 3  -- folded into the jump below */
  CYC(2); if (AX == 0x3) { goto L_105e; }  /* 1035 je 0x105e */
  CYC(1); goto L_1055;  /* 1037 jmp 0x1055 */
 L_1039:
  BX = (uint16_t)(BP - 0x2);  /* 1039 lea bx, [bp - 2] */
  CX = 0x4;  /* 103c mov cx, 4 */
  CYC(2);
 L_103f:
  PUSH(RD16(SS,BX));  /* 103f push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 1042 sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_103f; }  /* 1045 loop 0x103f */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 1047 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 104a push word ptr [bp - 0xc] */
  CYC(3); CALLF(fn_1531_109a, 0x1052, SEG(0x1531));  /* 104d lcall 0x1531, 0x109a */
  SP = (uint16_t)(SP + 0xc);  /* 1052 add sp, 0xc */
  CYC(1);
 L_1055:
  op_sub16(RD16(SS,(uint16_t)(BP - 0xe)), 0x0);  /* 1055 cmp word ptr [bp - 0xe], 0 */
  CYC(2); if (!ZF) { goto L_108a; }  /* 1059 jne 0x108a */
  CYC(1); POLL(); goto L_0eee;  /* 105b jmp 0xeee */
 L_105e:
  DI = (uint16_t)(BP - 0x2);  /* 105e lea di, [bp - 2] */
  CX = 0x4;  /* 1061 mov cx, 4 */
  CYC(2);
 L_1064:
  PUSH(RD16(SS,DI));  /* 1064 push word ptr ss:[di] */
  DI = op_sub16(DI, 0x2);  /* 1067 sub di, 2 */
  CYC(3); if (--CX) { POLL(); goto L_1064; }  /* 106a loop 0x1064 */
  PUSH(DX);  /* 106c push dx */
  PUSH(BX);  /* 106d push bx */
  CYC(3); CALLF(fn_1531_11a4, 0x1073, SEG(0x1531));  /* 106e lcall 0x1531, 0x11a4 */
  SP = (uint16_t)(SP + 0xc);  /* 1073 add sp, 0xc */
  AX = op_or16(AX, AX);  /* 1076 or ax, ax */
  CYC(3); if (ZF) { POLL(); goto L_1055; }  /* 1078 je 0x1055 */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 107a mov ax, word ptr [bp - 0x10] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 107d les bx, ptr [bp + 0xa] */
  WR16(ES,BX,AX);  /* 1080 mov word ptr es:[bx], ax */
  WR16(SS,(uint16_t)(BP - 0xe),0x1);  /* 1083 mov word ptr [bp - 0xe], 1 */
  CYC(5); POLL(); goto L_1055;  /* 1088 jmp 0x1055 */
 L_108a:
  AX = op_xor16(AX, AX);  /* 108a xor ax, ax */
  PUSH(AX);  /* 108c push ax */
  CYC(3); CALLF(fn_1531_15e3, 0x1092, SEG(0x1531));  /* 108d lcall 0x1531, 0x15e3 */
  SP = (uint16_t)(SP + 1);  /* 1092 inc sp */
  SP = op_inc16(SP);  /* 1093 inc sp */
  DI = POP();  /* 1094 pop di */
  SI = POP();  /* 1095 pop si */
  SP = BP;  /* 1096 mov sp, bp */
  BP = POP();  /* 1098 pop bp */
  CYC(7); RETF();  /* 1099 retf  */
}

void fn_1531_109a(void) {
  FN_ENTER(0x1531109au);
  PUSH(BP);  /* 109a push bp */
  BP = SP;  /* 109b mov bp, sp */
  SP = (uint16_t)(SP - 0x2bc);  /* 109d sub sp, 0x2bc */
  PUSH(SI);  /* 10a1 push si */
  PUSH(DI);  /* 10a2 push di */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xc)), 0xff);  /* 10a3 cmp word ptr [bp + 0xc], 0xff */
  CYC(7); if ((SF!=OF)) { goto L_10b0; }  /* 10a8 jl 0x10b0 */
  DI = POP();  /* 10aa pop di */
  SI = POP();  /* 10ab pop si */
  SP = BP;  /* 10ac mov sp, bp */
  BP = POP();  /* 10ae pop bp */
  CYC(5); RETF();  /* 10af retf  */
 L_10b0:
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 10b0 mov cx, word ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 10b3 mov si, word ptr [bp + 6] */
  AX = SS;  /* 10b6 mov ax, ss */
  ES = AX;  /* 10b8 mov es, ax */
  DI = (uint16_t)(BP - 0x2bc);  /* 10ba lea di, [bp - 0x2bc] */
  PUSH(DS);  /* 10be push ds */
  DS = CX;  /* 10bf mov ds, cx */
  CX = 0x15e;  /* 10c1 mov cx, 0x15e */
  CYC(9); str_movs16(1, DS);  /* 10c4 rep movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 10c6 pop ds */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 10c7 mov ax, word ptr [bp + 0xa] */
  /* 10ca cmp ax, 2  -- folded into the jump below */
  CYC(4); if (AX == 0x2) { goto L_10da; }  /* 10cd je 0x10da */
  op_sub16(AX, 0x3);  /* 10cf cmp ax, 3 */
  CYC(2); if (!ZF) { goto L_10d7; }  /* 10d2 jne 0x10d7 */
  CYC(1); goto L_117a;  /* 10d4 jmp 0x117a */
 L_10d7:
  CYC(1); goto L_118c;  /* 10d7 jmp 0x118c */
 L_10da:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 10da mov ax, word ptr [bp + 0xc] */
  op_sub16(AX, 0x8);  /* 10dd cmp ax, 8 */
  CYC(3); if (ZF) { goto L_10e4; }  /* 10e0 je 0x10e4 */
  CYC(1); goto L_111e;  /* 10e2 jmp 0x111e */
 L_10e4:
  PUSH(SS);  /* 10e4 push ss */
  AX = (uint16_t)(BP - 0x2b9);  /* 10e5 lea ax, [bp - 0x2b9] */
  PUSH(AX);  /* 10e9 push ax */
  CYC(4); CALLF(fn_1af6_0004, 0x10ef, SEG(0x1531));  /* 10ea lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 10ef add sp, 4 */
  AX = op_or16(AX, AX);  /* 10f2 or ax, ax */
  CYC(3); if (!ZF) { goto L_10f9; }  /* 10f4 jne 0x10f9 */
  CYC(1); goto L_118c;  /* 10f6 jmp 0x118c */
 L_10f9:
  PUSH(SS);  /* 10f9 push ss */
  AX = (uint16_t)(BP - 0x2b9);  /* 10fa lea ax, [bp - 0x2b9] */
  PUSH(AX);  /* 10fe push ax */
  CYC(4); CALLF(fn_1af6_0004, 0x1104, SEG(0x1531));  /* 10ff lcall 0x1af6, 4 */
  SP = op_add16(SP, 0x4);  /* 1104 add sp, 4 */
  SI = AX;  /* 1107 mov si, ax */
  WR8(SS,(uint16_t)(BP + SI - 0x2ba),0x0);  /* 1109 mov byte ptr [bp + si - 0x2ba], 0 */
  PUSH(SS);  /* 110e push ss */
  AX = (uint16_t)(BP - 0x2bc);  /* 110f lea ax, [bp - 0x2bc] */
  PUSH(AX);  /* 1113 push ax */
  CYC(7); CALLF(fn_1531_06b2, 0x1119, SEG(0x1531));  /* 1114 lcall 0x1531, 0x6b2 */
  SP = op_add16(SP, 0x4);  /* 1119 add sp, 4 */
  CYC(2); goto L_118c;  /* 111c jmp 0x118c */
 L_111e:
  BX = RD16(SS,(uint16_t)(BP + 0xc));  /* 111e mov bx, word ptr [bp + 0xc] */
  op_and8(RD8(DS,(uint16_t)(BX + 0x1dc7)), 0x57);  /* 1121 test byte ptr [bx + 0x1dc7], 0x57 */
  CYC(3); if (ZF) { goto L_118c; }  /* 1126 je 0x118c */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1128 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x108));  /* 112b mov ax, word ptr es:[bx + 0x108] */
  AX = (uint16_t)(AX - RD16(ES,(uint16_t)(BX + 0x104)));  /* 1130 sub ax, word ptr es:[bx + 0x104] */
  DX = 0;  /* 1135 xor dx, dx */
  op_div16(RD16(DS,0x41d2), 0x15311137u);  /* 1137 div word ptr [0x41d2] */
  SI = AX;  /* 113b mov si, ax */
  PUSH(SS);  /* 113d push ss */
  AX = (uint16_t)(BP - 0x2b9);  /* 113e lea ax, [bp - 0x2b9] */
  PUSH(AX);  /* 1142 push ax */
  CYC(10); CALLF(fn_1af6_0004, 0x1148, SEG(0x1531));  /* 1143 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 1148 add sp, 4 */
  op_sub16(AX, SI);  /* 114b cmp ax, si */
  CYC(3); if (!CF) { goto L_118c; }  /* 114d jae 0x118c */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 114f mov al, byte ptr [bp + 0xc] */
  DI = AX;  /* 1152 mov di, ax */
  PUSH(SS);  /* 1154 push ss */
  BX = (uint16_t)(BP - 0x2b9);  /* 1155 lea bx, [bp - 0x2b9] */
  PUSH(BX);  /* 1159 push bx */
  CYC(6); CALLF(fn_1af6_0004, 0x115f, SEG(0x1531));  /* 115a lcall 0x1af6, 4 */
  SP = op_add16(SP, 0x4);  /* 115f add sp, 4 */
  SI = AX;  /* 1162 mov si, ax */
  AX = DI;  /* 1164 mov ax, di */
  WR8(SS,(uint16_t)(BP + SI - 0x2b9),AL);  /* 1166 mov byte ptr [bp + si - 0x2b9], al */
  PUSH(SS);  /* 116a push ss */
  AX = (uint16_t)(BP - 0x2bc);  /* 116b lea ax, [bp - 0x2bc] */
  PUSH(AX);  /* 116f push ax */
  CYC(8); CALLF(fn_1531_06b2, 0x1175, SEG(0x1531));  /* 1170 lcall 0x1531, 0x6b2 */
  SP = op_add16(SP, 0x4);  /* 1175 add sp, 4 */
  CYC(2); goto L_118c;  /* 1178 jmp 0x118c */
 L_117a:
  WR8(SS,(uint16_t)(BP - 0x2),0x1);  /* 117a mov byte ptr [bp - 2], 1 */
  PUSH(SS);  /* 117e push ss */
  AX = (uint16_t)(BP - 0x2bc);  /* 117f lea ax, [bp - 0x2bc] */
  PUSH(AX);  /* 1183 push ax */
  CYC(5); CALLF(fn_1531_06b2, 0x1189, SEG(0x1531));  /* 1184 lcall 0x1531, 0x6b2 */
  SP = op_add16(SP, 0x4);  /* 1189 add sp, 4 */
  CYC(1);
 L_118c:
  CX = SS;  /* 118c mov cx, ss */
  SI = (uint16_t)(BP - 0x2bc);  /* 118e lea si, [bp - 0x2bc] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 1192 les di, ptr [bp + 6] */
  PUSH(DS);  /* 1195 push ds */
  DS = CX;  /* 1196 mov ds, cx */
  CX = 0x15e;  /* 1198 mov cx, 0x15e */
  CYC(7); str_movs16(1, DS);  /* 119b rep movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 119d pop ds */
  DI = POP();  /* 119e pop di */
  SI = POP();  /* 119f pop si */
  SP = BP;  /* 11a0 mov sp, bp */
  BP = POP();  /* 11a2 pop bp */
  CYC(6); RETF();  /* 11a3 retf  */
}

void fn_1531_11a4(void) {
  FN_ENTER(0x153111a4u);
  PUSH(BP);  /* 11a4 push bp */
  BP = SP;  /* 11a5 mov bp, sp */
  PUSH(SI);  /* 11a7 push si */
  DX = 0;  /* 11a8 xor dx, dx */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 11aa mov ax, word ptr [bp + 0xa] */
  /* 11ad cmp ax, 3  -- folded into the jump below */
  CYC(7); if (AX == 0x3) { goto L_11c9; }  /* 11b0 je 0x11c9 */
  op_sub16(AX, 0x2);  /* 11b2 cmp ax, 2 */
  AX = 0x1;  /* 11b5 mov ax, 1 */
  CYC(3); if (ZF) { goto L_11bb; }  /* 11b8 je 0x11bb */
  AX = (uint16_t)(AX - 1);  /* 11ba dec ax */
  CYC(1);
 L_11bb:
  op_sub16(RD16(SS,(uint16_t)(BP + 0xc)), 0xd);  /* 11bb cmp word ptr [bp + 0xc], 0xd */
  CX = 0x1;  /* 11bf mov cx, 1 */
  CYC(3); if (ZF) { goto L_11c5; }  /* 11c2 je 0x11c5 */
  CX = (uint16_t)(CX - 1);  /* 11c4 dec cx */
  CYC(1);
 L_11c5:
  op_and16(CX, AX);  /* 11c5 test cx, ax */
  CYC(2); if (ZF) { goto L_1231; }  /* 11c7 je 0x1231 */
 L_11c9:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 11c9 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 11cc mov ax, word ptr [bp + 6] */
  ES = DX;  /* 11cf mov es, dx */
  BX = AX;  /* 11d1 mov bx, ax */
  CL = RD8(ES,(uint16_t)(BX + 0x2));  /* 11d3 mov cl, byte ptr es:[bx + 2] */
  CH = 0;  /* 11d7 xor ch, ch */
  CX = (uint16_t)(CX - 1);  /* 11d9 dec cx */
  AL = RD8(ES,(uint16_t)(BX + 0x2ba));  /* 11da mov al, byte ptr es:[bx + 0x2ba] */
  AH = 0;  /* 11df xor ah, ah */
  /* 11e1 cmp cx, ax  -- folded into the jump below */
  CYC(11); if ((int16_t)CX <= (int16_t)AX) { goto L_11ec; }  /* 11e3 jle 0x11ec */
  WR8(ES,(uint16_t)(BX + 0x2ba),(uint8_t)(RD8(ES,(uint16_t)(BX + 0x2ba)) + 1));  /* 11e5 inc byte ptr es:[bx + 0x2ba] */
  CYC(2); goto L_11f5;  /* 11ea jmp 0x11f5 */
 L_11ec:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 11ec les bx, ptr [bp + 6] */
  WR8(ES,(uint16_t)(BX + 0x2ba),0x0);  /* 11ef mov byte ptr es:[bx + 0x2ba], 0 */
  CYC(2);
 L_11f5:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 11f5 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 11f8 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x102);  /* 11fb add ax, 0x102 */
  PUSH(DX);  /* 11fe push dx */
  PUSH(AX);  /* 11ff push ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1200 les bx, ptr [bp + 6] */
  AL = RD8(ES,(uint16_t)(BX + 0x2ba));  /* 1203 mov al, byte ptr es:[bx + 0x2ba] */
  AH = 0;  /* 1208 xor ah, ah */
  CX = 0x6c;  /* 120a mov cx, 0x6c */
  op_mul16(CX, 0x1531120du);  /* 120d mul cx */
  DX = ES;  /* 120f mov dx, es */
  SI = BX;  /* 1211 mov si, bx */
  SI = (uint16_t)(SI + AX);  /* 1213 add si, ax */
  SI = op_add16(SI, 0x10a);  /* 1215 add si, 0x10a */
  PUSH(DX);  /* 1219 push dx */
  PUSH(SI);  /* 121a push si */
  CYC(17); CALLF(fn_1531_0b86, 0x1220, SEG(0x1531));  /* 121b lcall 0x1531, 0xb86 */
  SP = (uint16_t)(SP + 0x8);  /* 1220 add sp, 8 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xa)), 0x3);  /* 1223 cmp word ptr [bp + 0xa], 3 */
  CYC(3); if (!ZF) { goto L_122e; }  /* 1227 jne 0x122e */
  CYC(1); CALLF(fn_1531_15bd, 0x122e, SEG(0x1531));  /* 1229 lcall 0x1531, 0x15bd */
 L_122e:
  DX = 0x1;  /* 122e mov dx, 1 */
  CYC(1);
 L_1231:
  AX = DX;  /* 1231 mov ax, dx */
  SI = POP();  /* 1233 pop si */
  BP = POP();  /* 1234 pop bp */
  CYC(4); RETF();  /* 1235 retf  */
}

void fn_1531_1236(void) {
  FN_ENTER(0x15311236u);
  PUSH(BP);  /* 1236 push bp */
  BP = SP;  /* 1237 mov bp, sp */
  SP = (uint16_t)(SP - 0xc);  /* 1239 sub sp, 0xc */
  PUSH(SI);  /* 123c push si */
  PUSH(DI);  /* 123d push di */
  WR16(SS,(uint16_t)(BP - 0xa),0xffff);  /* 123e mov word ptr [bp - 0xa], 0xffff */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 1243 mov word ptr [bp - 0xc], 0 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1248 les bx, ptr [bp + 6] */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x78)), 0x0);  /* 124b cmp word ptr es:[bx + 0x78], 0 */
  CYC(10); if (ZF) { goto L_12c2; }  /* 1250 je 0x12c2 */
 L_1252:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1252 mov ax, word ptr [bp - 0xc] */
  CX = 0x2bc;  /* 1255 mov cx, 0x2bc */
  op_mul16(CX, 0x15311258u);  /* 1258 mul cx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 125a les bx, ptr [bp + 6] */
  BX = (uint16_t)(BX + AX);  /* 125d add bx, ax */
  AX = 0x1;  /* 125f mov ax, 1 */
  /* 1262 cmp word ptr es:[bx + 0x78], ax  -- folded into the jump below */
  CYC(8); if (RD16(ES,(uint16_t)(BX + 0x78)) == AX) { goto L_12ab; }  /* 1266 je 0x12ab */
  CX = ES;  /* 1268 mov cx, es */
  SI = BX;  /* 126a mov si, bx */
  SI = (uint16_t)(SI + 0x17a);  /* 126c add si, 0x17a */
  DX = SS;  /* 1270 mov dx, ss */
  ES = DX;  /* 1272 mov es, dx */
  DI = (uint16_t)(BP - 0x8);  /* 1274 lea di, [bp - 8] */
  PUSH(DS);  /* 1277 push ds */
  DS = CX;  /* 1278 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 127a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 127b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 127c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 127d movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 127e pop ds */
  CX = RD16(SS,(uint16_t)(BP + 0xe));  /* 127f mov cx, word ptr [bp + 0xe] */
  /* 1282 cmp word ptr [bp - 6], cx  -- folded into the jump below */
  CYC(4); if (RD16(SS,(uint16_t)(BP - 0x6)) >= CX) { goto L_128c; }  /* 1285 jae 0x128c */
  /* 1287 cmp word ptr [bp - 2], cx  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x2)) > CX) { goto L_1291; }  /* 128a ja 0x1291 */
 L_128c:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 128c inc word ptr [bp - 0xc] */
  CYC(2); goto L_12ae;  /* 128f jmp 0x12ae */
 L_1291:
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 1291 mov ax, word ptr [bp + 0x10] */
  /* 1294 cmp word ptr [bp - 8], ax  -- folded into the jump below */
  CYC(3); if (RD16(SS,(uint16_t)(BP - 0x8)) >= AX) { goto L_129e; }  /* 1297 jae 0x129e */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX);  /* 1299 cmp word ptr [bp - 4], ax */
  CYC(2); if ((!CF&&!ZF)) { goto L_12a3; }  /* 129c ja 0x12a3 */
 L_129e:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 129e inc word ptr [bp - 0xc] */
  CYC(2); goto L_12ae;  /* 12a1 jmp 0x12ae */
 L_12a3:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 12a3 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 12a6 mov word ptr [bp - 0xa], ax */
  CYC(3); goto L_12c2;  /* 12a9 jmp 0x12c2 */
 L_12ab:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 12ab inc word ptr [bp - 0xc] */
  CYC(1);
 L_12ae:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 12ae mov ax, word ptr [bp - 0xc] */
  CX = 0x2bc;  /* 12b1 mov cx, 0x2bc */
  op_mul16(CX, 0x153112b4u);  /* 12b4 mul cx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 12b6 les bx, ptr [bp + 6] */
  BX = (uint16_t)(BX + AX);  /* 12b9 add bx, ax */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x78)), 0x0);  /* 12bb cmp word ptr es:[bx + 0x78], 0 */
  CYC(7); if (!ZF) { POLL(); goto L_1252; }  /* 12c0 jne 0x1252 */
 L_12c2:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 12c2 mov ax, word ptr [bp - 0xa] */
  DI = POP();  /* 12c5 pop di */
  SI = POP();  /* 12c6 pop si */
  SP = BP;  /* 12c7 mov sp, bp */
  BP = POP();  /* 12c9 pop bp */
  CYC(6); RETF();  /* 12ca retf  */
}

void fn_1531_12cb(void) {
  FN_ENTER(0x153112cbu);
  PUSH(BP);  /* 12cb push bp */
  BP = SP;  /* 12cc mov bp, sp */
  SP = (uint16_t)(SP - 0x12);  /* 12ce sub sp, 0x12 */
  PUSH(SI);  /* 12d1 push si */
  PUSH(DI);  /* 12d2 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x12));  /* 12d3 mov si, word ptr [bp + 0x12] */
  CX = 0;  /* 12d6 xor cx, cx */
  /* 12d8 cmp si, cx  -- folded into the jump below */
  CYC(9); if ((int16_t)(SI - CX) >= 0) { goto L_130a; }  /* 12da jns 0x130a */
  DI = CX;  /* 12dc mov di, cx */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 12de mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 12e1 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x78);  /* 12e4 add ax, 0x78 */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 12e7 mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 12ea mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 12ed mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 12f0 mov word ptr [bp - 0xe], ax */
  CYC(8);
 L_12f3:
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 12f3 les bx, ptr [bp - 0xe] */
  /* 12f6 cmp word ptr es:[bx], 0  -- folded into the jump below */
  CYC(3); if (RD16(ES,BX) == 0x0) { goto L_130a; }  /* 12fa je 0x130a */
  DX = 0x2bc;  /* 12fc mov dx, 0x2bc */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) + DX));  /* 12ff add word ptr [bp - 0xe], dx */
  CX = (uint16_t)(CX + DX);  /* 1302 add cx, dx */
  DI = (uint16_t)(DI + 1);  /* 1304 inc di */
  /* 1305 cmp di, 0xa  -- folded into the jump below */
  CYC(6); if (DI < 0xa) { POLL(); goto L_12f3; }  /* 1308 jb 0x12f3 */
 L_130a:
  DI = (uint16_t)(DI - 1);  /* 130a dec di */
  CX = op_xor16(CX, CX);  /* 130b xor cx, cx */
  PUSH(CX);  /* 130d push cx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 130e les bx, ptr [bp + 0xa] */
  PUSH(RD16(ES,BX));  /* 1311 push word ptr es:[bx] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1314 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1317 push word ptr [bp + 6] */
  CYC(8); CALLF(fn_1531_1444, 0x131f, SEG(0x1531));  /* 131a lcall 0x1531, 0x1444 */
  SP = (uint16_t)(SP + 0x8);  /* 131f add sp, 8 */
  SI = op_or16(SI, SI);  /* 1322 or si, si */
  CYC(3); if (!SF) { goto L_1337; }  /* 1324 jns 0x1337 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1326 les bx, ptr [bp + 0xa] */
  /* 1329 cmp word ptr es:[bx], 0  -- folded into the jump below */
  CYC(3); if (RD16(ES,BX) != 0x0) { goto L_1337; }  /* 132d jne 0x1337 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 132f les bx, ptr [bp + 0xa] */
  WR16(ES,BX,DI);  /* 1332 mov word ptr es:[bx], di */
  CYC(3); goto L_133d;  /* 1335 jmp 0x133d */
 L_1337:
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1337 les bx, ptr [bp + 0xa] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + SI));  /* 133a add word ptr es:[bx], si */
  CYC(2);
 L_133d:
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 133d les bx, ptr [bp + 0xa] */
  AX = RD16(ES,BX);  /* 1340 mov ax, word ptr es:[bx] */
  CX = 0x2bc;  /* 1343 mov cx, 0x2bc */
  op_mul16(CX, 0x15311346u);  /* 1346 mul cx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1348 les bx, ptr [bp + 6] */
  BX = (uint16_t)(BX + AX);  /* 134b add bx, ax */
  CX = RD16(ES,(uint16_t)(BX + 0x78));  /* 134d mov cx, word ptr es:[bx + 0x78] */
  CX = op_or16(CX, CX);  /* 1351 or cx, cx */
  CYC(9); if (ZF) { goto L_135a; }  /* 1353 je 0x135a */
  /* 1355 cmp cx, 1  -- folded into the jump below */
  CYC(2); if (CX != 0x1) { goto L_13cb; }  /* 1358 jne 0x13cb */
 L_135a:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 135a mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 135d mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x78);  /* 1360 add ax, 0x78 */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 1363 mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 1366 mov word ptr [bp - 0xa], ax */
  CYC(5);
 L_1369:
  CX = 0;  /* 1369 xor cx, cx */
  /* 136b cmp si, cx  -- folded into the jump below */
  CYC(3); if ((int16_t)SI <= (int16_t)CX) { goto L_138e; }  /* 136d jle 0x138e */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 136f les bx, ptr [bp + 0xa] */
  AX = RD16(ES,BX);  /* 1372 mov ax, word ptr es:[bx] */
  BX = 0x2bc;  /* 1375 mov bx, 0x2bc */
  op_mul16(BX, 0x15311378u);  /* 1378 mul bx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 137a les bx, ptr [bp + 6] */
  BX = (uint16_t)(BX + AX);  /* 137d add bx, ax */
  /* 137f cmp word ptr es:[bx + 0x78], 0  -- folded into the jump below */
  CYC(8); if (RD16(ES,(uint16_t)(BX + 0x78)) != 0x0) { goto L_138e; }  /* 1384 jne 0x138e */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1386 les bx, ptr [bp + 0xa] */
  WR16(ES,BX,CX);  /* 1389 mov word ptr es:[bx], cx */
  CYC(3); goto L_13a9;  /* 138c jmp 0x13a9 */
 L_138e:
  SI = op_or16(SI, SI);  /* 138e or si, si */
  CYC(2); if (!SF) { goto L_13a3; }  /* 1390 jns 0x13a3 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1392 les bx, ptr [bp + 0xa] */
  /* 1395 cmp word ptr es:[bx], 0  -- folded into the jump below */
  CYC(3); if (RD16(ES,BX) != 0x0) { goto L_13a3; }  /* 1399 jne 0x13a3 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 139b les bx, ptr [bp + 0xa] */
  WR16(ES,BX,DI);  /* 139e mov word ptr es:[bx], di */
  CYC(3); goto L_13a9;  /* 13a1 jmp 0x13a9 */
 L_13a3:
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 13a3 les bx, ptr [bp + 0xa] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + SI));  /* 13a6 add word ptr es:[bx], si */
  CYC(2);
 L_13a9:
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 13a9 les bx, ptr [bp + 0xa] */
  AX = RD16(ES,BX);  /* 13ac mov ax, word ptr es:[bx] */
  CX = 0x2bc;  /* 13af mov cx, 0x2bc */
  op_mul16(CX, 0x153113b2u);  /* 13b2 mul cx */
  { uint16_t a_ = (uint16_t)(BP - 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 13b4 les bx, ptr [bp - 0xa] */
  BX = (uint16_t)(BX + AX);  /* 13b7 add bx, ax */
  /* 13b9 cmp word ptr es:[bx], 0  -- folded into the jump below */
  CYC(8); if (RD16(ES,BX) == 0x0) { POLL(); goto L_1369; }  /* 13bd je 0x1369 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 13bf les bx, ptr [bp + 6] */
  BX = (uint16_t)(BX + AX);  /* 13c2 add bx, ax */
  /* 13c4 cmp word ptr es:[bx + 0x78], 1  -- folded into the jump below */
  CYC(4); if (RD16(ES,(uint16_t)(BX + 0x78)) == 0x1) { POLL(); goto L_1369; }  /* 13c9 je 0x1369 */
 L_13cb:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 13cb les bx, ptr [bp + 0xe] */
  AX = RD16(ES,BX);  /* 13ce mov ax, word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 13d1 les si, ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 13d4 mov word ptr [bp - 2], ax */
  AX = RD16(ES,SI);  /* 13d7 mov ax, word ptr es:[si] */
  CX = 0x2bc;  /* 13da mov cx, 0x2bc */
  op_mul16(CX, 0x153113ddu);  /* 13dd mul cx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 13df les di, ptr [bp + 6] */
  DI = (uint16_t)(DI + AX);  /* 13e2 add di, ax */
  op_sub16(RD16(ES,(uint16_t)(DI + 0x78)), 0x3);  /* 13e4 cmp word ptr es:[di + 0x78], 3 */
  CYC(11); if (!ZF) { goto L_140e; }  /* 13e9 jne 0x140e */
  AX = op_xor16(AX, AX);  /* 13eb xor ax, ax */
  PUSH(AX);  /* 13ed push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 13ee mov ax, word ptr [bp - 2] */
  PUSH(AX);  /* 13f1 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 13f2 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 13f5 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_1531_1444, 0x13fd, SEG(0x1531));  /* 13f8 lcall 0x1531, 0x1444 */
  SP = op_add16(SP, 0x8);  /* 13fd add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1400 les bx, ptr [bp + 0xa] */
  AX = RD16(ES,BX);  /* 1403 mov ax, word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1406 les bx, ptr [bp + 0xe] */
  WR16(ES,BX,AX);  /* 1409 mov word ptr es:[bx], ax */
  CYC(6); goto L_1426;  /* 140c jmp 0x1426 */
 L_140e:
  AX = 0x1;  /* 140e mov ax, 1 */
  PUSH(AX);  /* 1411 push ax */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1412 les bx, ptr [bp + 0xe] */
  PUSH(RD16(ES,BX));  /* 1415 push word ptr es:[bx] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1418 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 141b push word ptr [bp + 6] */
  CYC(7); CALLF(fn_1531_1444, 0x1423, SEG(0x1531));  /* 141e lcall 0x1531, 0x1444 */
  SP = op_add16(SP, 0x8);  /* 1423 add sp, 8 */
  CYC(1);
 L_1426:
  AX = 0x1;  /* 1426 mov ax, 1 */
  PUSH(AX);  /* 1429 push ax */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 142a les bx, ptr [bp + 0xa] */
  PUSH(RD16(ES,BX));  /* 142d push word ptr es:[bx] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1430 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1433 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_1531_1444, 0x143b, SEG(0x1531));  /* 1436 lcall 0x1531, 0x1444 */
  SP = op_add16(SP, 0x8);  /* 143b add sp, 8 */
  DI = POP();  /* 143e pop di */
  SI = POP();  /* 143f pop si */
  SP = BP;  /* 1440 mov sp, bp */
  BP = POP();  /* 1442 pop bp */
  CYC(6); RETF();  /* 1443 retf  */
}

void fn_1531_1444(void) {
  FN_ENTER(0x15311444u);
  PUSH(BP);  /* 1444 push bp */
  BP = SP;  /* 1445 mov bp, sp */
  SP = (uint16_t)(SP - 0x2bc);  /* 1447 sub sp, 0x2bc */
  PUSH(SI);  /* 144b push si */
  PUSH(DI);  /* 144c push di */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 144d mov ax, word ptr [bp + 0xa] */
  CX = 0x2bc;  /* 1450 mov cx, 0x2bc */
  op_mul16(CX, 0x15311453u);  /* 1453 mul cx */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1455 mov cx, word ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 1458 mov si, word ptr [bp + 6] */
  SI = (uint16_t)(SI + AX);  /* 145b add si, ax */
  SI = (uint16_t)(SI + 0x78);  /* 145d add si, 0x78 */
  AX = SS;  /* 1460 mov ax, ss */
  ES = AX;  /* 1462 mov es, ax */
  DI = (uint16_t)(BP - 0x2bc);  /* 1464 lea di, [bp - 0x2bc] */
  PUSH(DS);  /* 1468 push ds */
  DS = CX;  /* 1469 mov ds, cx */
  CX = 0x15e;  /* 146b mov cx, 0x15e */
  CYC(19); str_movs16(1, DS);  /* 146e rep movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 1470 pop ds */
  AX = RD16(SS,(uint16_t)(BP - 0x2bc));  /* 1471 mov ax, word ptr [bp - 0x2bc] */
  /* 1475 cmp ax, 2  -- folded into the jump below */
  CYC(4); if (AX == 0x2) { goto L_1481; }  /* 1478 je 0x1481 */
  op_sub16(AX, 0x3);  /* 147a cmp ax, 3 */
  CYC(2); if (ZF) { goto L_14a1; }  /* 147d je 0x14a1 */
  CYC(1); goto L_14b2;  /* 147f jmp 0x14b2 */
 L_1481:
  op_sub16(RD16(SS,(uint16_t)(BP + 0xc)), 0x0);  /* 1481 cmp word ptr [bp + 0xc], 0 */
  CYC(2); if (!ZF) { goto L_148d; }  /* 1485 jne 0x148d */
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 1487 mov byte ptr [bp - 2], 0 */
  CYC(2); goto L_1491;  /* 148b jmp 0x1491 */
 L_148d:
  WR8(SS,(uint16_t)(BP - 0x2),0x1);  /* 148d mov byte ptr [bp - 2], 1 */
  CYC(1);
 L_1491:
  PUSH(SS);  /* 1491 push ss */
  AX = (uint16_t)(BP - 0x2bc);  /* 1492 lea ax, [bp - 0x2bc] */
  PUSH(AX);  /* 1496 push ax */
  CYC(4); CALLF(fn_1531_06b2, 0x149c, SEG(0x1531));  /* 1497 lcall 0x1531, 0x6b2 */
  SP = (uint16_t)(SP + 0x4);  /* 149c add sp, 4 */
  CYC(2); goto L_14b2;  /* 149f jmp 0x14b2 */
 L_14a1:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 14a1 push word ptr [bp + 0xc] */
  PUSH(SS);  /* 14a4 push ss */
  AX = (uint16_t)(BP - 0x2bc);  /* 14a5 lea ax, [bp - 0x2bc] */
  PUSH(AX);  /* 14a9 push ax */
  CYC(5); CALLF(fn_1531_082b, 0x14af, SEG(0x1531));  /* 14aa lcall 0x1531, 0x82b */
  SP = (uint16_t)(SP + 0x6);  /* 14af add sp, 6 */
  CYC(1);
 L_14b2:
  CX = SS;  /* 14b2 mov cx, ss */
  SI = (uint16_t)(BP - 0x2bc);  /* 14b4 lea si, [bp - 0x2bc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 14b8 mov ax, word ptr [bp + 0xa] */
  BX = 0x2bc;  /* 14bb mov bx, 0x2bc */
  op_mul16(BX, 0x153114beu);  /* 14be mul bx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 14c0 les di, ptr [bp + 6] */
  DI = (uint16_t)(DI + AX);  /* 14c3 add di, ax */
  DI = op_add16(DI, 0x78);  /* 14c5 add di, 0x78 */
  PUSH(DS);  /* 14c8 push ds */
  DS = CX;  /* 14c9 mov ds, cx */
  CX = 0x15e;  /* 14cb mov cx, 0x15e */
  CYC(12); str_movs16(1, DS);  /* 14ce rep movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 14d0 pop ds */
  DI = POP();  /* 14d1 pop di */
  SI = POP();  /* 14d2 pop si */
  SP = BP;  /* 14d3 mov sp, bp */
  BP = POP();  /* 14d5 pop bp */
  CYC(6); RETF();  /* 14d6 retf  */
}

void fn_1531_14d7(void) {
  FN_ENTER(0x153114d7u);
  PUSH(BP);  /* 14d7 push bp */
  BP = SP;  /* 14d8 mov bp, sp */
  SP = (uint16_t)(SP - 0xc);  /* 14da sub sp, 0xc */
  PUSH(SI);  /* 14dd push si */
  PUSH(DI);  /* 14de push di */
  SI = op_xor16(SI, SI);  /* 14df xor si, si */
  CYC(7); CALLF(dos_1e76_000c, 0x14e6, SEG(0x1531));  /* 14e1 lcall 0x1e76, 0xc */
  AX = op_or16(AX, AX);  /* 14e6 or ax, ax */
  CYC(2); if (!ZF) { goto L_154c; }  /* 14e8 jne 0x154c */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 14ea mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 14ed mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x4);  /* 14f0 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 14f3 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 14f6 mov word ptr [bp - 8], ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 14f9 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 14fc mov ax, word ptr [bp + 6] */
  AX = op_add16(AX, 0x6);  /* 14ff add ax, 6 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 1502 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 1505 mov word ptr [bp - 4], ax */
  CYC(10);
 L_1508:
  PUSH(SS);  /* 1508 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 1509 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 150c push ax */
  PUSH(SS);  /* 150d push ss */
  AX = (uint16_t)(BP - 0xc);  /* 150e lea ax, [bp - 0xc] */
  PUSH(AX);  /* 1511 push ax */
  CYC(7); CALLF(mouse_1fe5_0042, 0x1517, SEG(0x1531));  /* 1512 lcall 0x1fe5, 0x42 */
  SP = (uint16_t)(SP + 0x8);  /* 1517 add sp, 8 */
  DI = AX;  /* 151a mov di, ax */
  op_and16(DI, 0x1);  /* 151c test di, 1 */
  CYC(4); if (ZF) { goto L_153f; }  /* 1520 je 0x153f */
  SI = 0x1;  /* 1522 mov si, 1 */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 1525 mov ax, word ptr [bp - 0xc] */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1528 les bx, ptr [bp - 8] */
  WR16(ES,BX,AX);  /* 152b mov word ptr es:[bx], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 152e mov ax, word ptr [bp - 0xa] */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1531 les bx, ptr [bp - 4] */
  WR16(ES,BX,AX);  /* 1534 mov word ptr es:[bx], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1537 les bx, ptr [bp + 6] */
  WR16(ES,BX,0x3);  /* 153a mov word ptr es:[bx], 3 */
  CYC(9);
 L_153f:
  CYC(1); CALLF(dos_1e76_000c, 0x1544, SEG(0x1531));  /* 153f lcall 0x1e76, 0xc */
  AX = op_or16(AX, AX);  /* 1544 or ax, ax */
  CYC(2); if (!ZF) { goto L_154c; }  /* 1546 jne 0x154c */
  SI = op_or16(SI, SI);  /* 1548 or si, si */
  CYC(2); if (ZF) { POLL(); goto L_1508; }  /* 154a je 0x1508 */
 L_154c:
  SI = op_or16(SI, SI);  /* 154c or si, si */
  CYC(2); if (!ZF) { goto L_1578; }  /* 154e jne 0x1578 */
  AX = 0x2;  /* 1550 mov ax, 2 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1553 les bx, ptr [bp + 6] */
  WR16(ES,BX,AX);  /* 1556 mov word ptr es:[bx], ax */
  CYC(4); CALLF(dos_1e76_0014, 0x155e, SEG(0x1531));  /* 1559 lcall 0x1e76, 0x14 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 155e les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),AX);  /* 1561 mov word ptr es:[bx + 2], ax */
  AX = op_or16(AX, AX);  /* 1565 or ax, ax */
  CYC(4); if (!ZF) { goto L_1578; }  /* 1567 jne 0x1578 */
  CYC(1); CALLF(dos_1e76_0014, 0x156e, SEG(0x1531));  /* 1569 lcall 0x1e76, 0x14 */
  AX = op_add16(AX, 0xff);  /* 156e add ax, 0xff */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1571 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),AX);  /* 1574 mov word ptr es:[bx + 2], ax */
  CYC(3);
 L_1578:
  DI = POP();  /* 1578 pop di */
  SI = POP();  /* 1579 pop si */
  SP = BP;  /* 157a mov sp, bp */
  BP = POP();  /* 157c pop bp */
  CYC(5); RETF();  /* 157d retf  */
}

void fn_1531_157e(void) {
  FN_ENTER(0x1531157eu);
  PUSH(BP);  /* 157e push bp */
  BP = SP;  /* 157f mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 1581 sub sp, 4 */
  PUSH(SI);  /* 1584 push si */
  PUSH(DI);  /* 1585 push di */
  SI = op_xor16(SI, SI);  /* 1586 xor si, si */
  CYC(7); CALLF(dos_1e76_000c, 0x158d, SEG(0x1531));  /* 1588 lcall 0x1e76, 0xc */
  AX = op_or16(AX, AX);  /* 158d or ax, ax */
  CYC(2); if (ZF) { goto L_1594; }  /* 158f je 0x1594 */
  SI = 0x1;  /* 1591 mov si, 1 */
  CYC(1);
 L_1594:
  SI = op_or16(SI, SI);  /* 1594 or si, si */
  CYC(2); if (!ZF) { goto L_15b5; }  /* 1596 jne 0x15b5 */
  PUSH(SS);  /* 1598 push ss */
  AX = (uint16_t)(BP - 0x2);  /* 1599 lea ax, [bp - 2] */
  PUSH(AX);  /* 159c push ax */
  PUSH(SS);  /* 159d push ss */
  AX = (uint16_t)(BP - 0x4);  /* 159e lea ax, [bp - 4] */
  PUSH(AX);  /* 15a1 push ax */
  CYC(7); CALLF(mouse_1fe5_0042, 0x15a7, SEG(0x1531));  /* 15a2 lcall 0x1fe5, 0x42 */
  SP = (uint16_t)(SP + 0x8);  /* 15a7 add sp, 8 */
  DI = AX;  /* 15aa mov di, ax */
  op_and16(DI, 0x1);  /* 15ac test di, 1 */
  CYC(4); if (ZF) { goto L_15b5; }  /* 15b0 je 0x15b5 */
  SI = 0x1;  /* 15b2 mov si, 1 */
  CYC(1);
 L_15b5:
  AX = SI;  /* 15b5 mov ax, si */
  DI = POP();  /* 15b7 pop di */
  SI = POP();  /* 15b8 pop si */
  SP = BP;  /* 15b9 mov sp, bp */
  BP = POP();  /* 15bb pop bp */
  CYC(6); RETF();  /* 15bc retf  */
}

void fn_1531_15bd(void) {
  FN_ENTER(0x153115bdu);
  PUSH(BP);  /* 15bd push bp */
  BP = SP;  /* 15be mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 15c0 sub sp, 4 */
  PUSH(SI);  /* 15c3 push si */
  CYC(4);
 L_15c4:
  PUSH(SS);  /* 15c4 push ss */
  AX = (uint16_t)(BP - 0x2);  /* 15c5 lea ax, [bp - 2] */
  PUSH(AX);  /* 15c8 push ax */
  PUSH(SS);  /* 15c9 push ss */
  AX = (uint16_t)(BP - 0x4);  /* 15ca lea ax, [bp - 4] */
  PUSH(AX);  /* 15cd push ax */
  CYC(7); CALLF(mouse_1fe5_0042, 0x15d3, SEG(0x1531));  /* 15ce lcall 0x1fe5, 0x42 */
  SP = (uint16_t)(SP + 0x8);  /* 15d3 add sp, 8 */
  SI = AX;  /* 15d6 mov si, ax */
  op_and16(SI, 0x1);  /* 15d8 test si, 1 */
  CYC(4); if (!ZF) { POLL(); goto L_15c4; }  /* 15dc jne 0x15c4 */
  SI = POP();  /* 15de pop si */
  SP = BP;  /* 15df mov sp, bp */
  BP = POP();  /* 15e1 pop bp */
  CYC(4); RETF();  /* 15e2 retf  */
}


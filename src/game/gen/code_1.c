/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void io_0357_0005(void) {
  FN_ENTER(0x03570005u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0005 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0008 in al, dx */
  SP = op_sub16(SP, 0x4);  /* 0009 sub sp, 4 */
  PUSH(SS);  /* 000c push ss */
  AX = (uint16_t)(BP - 0x4);  /* 000d lea ax, [bp - 4] */
  PUSH(AX);  /* 0010 push ax */
  CYC(5); CALLF(fn_1068_01c7, 0x0016, SEG(0x0357));  /* 0011 lcall 0x1068, 0x1c7 */
  SP = op_add16(SP, 0x4);  /* 0016 add sp, 4 */
  PUSH(RD16(DS,0x694e));  /* 0019 push word ptr [0x694e] */
  PUSH(RD16(DS,0x694c));  /* 001d push word ptr [0x694c] */
  CYC(4); CALLF(fn_1068_01dd, 0x0026, SEG(0x0357));  /* 0021 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 0026 add sp, 4 */
  AX = 0;  /* 0029 xor ax, ax */
  PUSH(AX);  /* 002b push ax */
  PUSH(AX);  /* 002c push ax */
  PUSH(AX);  /* 002d push ax */
  PUSH(DS);  /* 002e push ds */
  AX = 0xa056;  /* 002f mov ax, 0xa056 */
  PUSH(AX);  /* 0032 push ax */
  PUSH(DS);  /* 0033 push ds */
  AX = 0xa04e;  /* 0034 mov ax, 0xa04e */
  PUSH(AX);  /* 0037 push ax */
  DX = RD16(DS,0x694e);  /* 0038 mov dx, word ptr [0x694e] */
  AX = RD16(DS,0x694c);  /* 003c mov ax, word ptr [0x694c] */
  AX = op_add16(AX, 0x2);  /* 003f add ax, 2 */
  PUSH(DX);  /* 0042 push dx */
  PUSH(AX);  /* 0043 push ax */
  PUSH(DS);  /* 0044 push ds */
  AX = 0x6a2a;  /* 0045 mov ax, 0x6a2a */
  PUSH(AX);  /* 0048 push ax */
  CYC(20); CALLF(fn_063b_0000, 0x004e, SEG(0x0357));  /* 0049 lcall 0x63b, 0 */
  SP = op_add16(SP, 0x16);  /* 004e add sp, 0x16 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0051 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0054 push word ptr [bp - 4] */
  CYC(4); CALLF(fn_1068_01dd, 0x005c, SEG(0x0357));  /* 0057 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 005c add sp, 4 */
  SP = BP;  /* 005f mov sp, bp */
  BP = POP();  /* 0061 pop bp */
  CYC(4); RETF();  /* 0062 retf  */
}

void fn_0357_0006(void) {
  FN_ENTER(0x03570006u);
  PUSH(BP);  /* 0006 push bp */
  BP = SP;  /* 0007 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 0009 sub sp, 4 */
  PUSH(SS);  /* 000c push ss */
  AX = (uint16_t)(BP - 0x4);  /* 000d lea ax, [bp - 4] */
  PUSH(AX);  /* 0010 push ax */
  CYC(7); CALLF(fn_1068_01c7, 0x0016, SEG(0x0357));  /* 0011 lcall 0x1068, 0x1c7 */
  SP = op_add16(SP, 0x4);  /* 0016 add sp, 4 */
  PUSH(RD16(DS,0x694e));  /* 0019 push word ptr [0x694e] */
  PUSH(RD16(DS,0x694c));  /* 001d push word ptr [0x694c] */
  CYC(4); CALLF(fn_1068_01dd, 0x0026, SEG(0x0357));  /* 0021 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 0026 add sp, 4 */
  AX = 0;  /* 0029 xor ax, ax */
  PUSH(AX);  /* 002b push ax */
  PUSH(AX);  /* 002c push ax */
  PUSH(AX);  /* 002d push ax */
  PUSH(DS);  /* 002e push ds */
  AX = 0xa056;  /* 002f mov ax, 0xa056 */
  PUSH(AX);  /* 0032 push ax */
  PUSH(DS);  /* 0033 push ds */
  AX = 0xa04e;  /* 0034 mov ax, 0xa04e */
  PUSH(AX);  /* 0037 push ax */
  DX = RD16(DS,0x694e);  /* 0038 mov dx, word ptr [0x694e] */
  AX = RD16(DS,0x694c);  /* 003c mov ax, word ptr [0x694c] */
  AX = op_add16(AX, 0x2);  /* 003f add ax, 2 */
  PUSH(DX);  /* 0042 push dx */
  PUSH(AX);  /* 0043 push ax */
  PUSH(DS);  /* 0044 push ds */
  AX = 0x6a2a;  /* 0045 mov ax, 0x6a2a */
  PUSH(AX);  /* 0048 push ax */
  CYC(20); CALLF(fn_063b_0000, 0x004e, SEG(0x0357));  /* 0049 lcall 0x63b, 0 */
  SP = op_add16(SP, 0x16);  /* 004e add sp, 0x16 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0051 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0054 push word ptr [bp - 4] */
  CYC(4); CALLF(fn_1068_01dd, 0x005c, SEG(0x0357));  /* 0057 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 005c add sp, 4 */
  SP = BP;  /* 005f mov sp, bp */
  BP = POP();  /* 0061 pop bp */
  CYC(4); RETF();  /* 0062 retf  */
}

void fn_0357_0063(void) {
  FN_ENTER(0x03570063u);
  PUSH(BP);  /* 0063 push bp */
  BP = SP;  /* 0064 mov bp, sp */
  op_sub16(RD16(DS,0x0072), 0x0);  /* 0066 cmp word ptr [0x72], 0 */
  CYC(4); if (ZF) { goto L_007a; }  /* 006b je 0x7a */
  AX = 0xa0;  /* 006d mov ax, 0xa0 */
  PUSH(AX);  /* 0070 push ax */
  CYC(3); CALLF(io_1795_00a4, 0x0076, SEG(0x0357));  /* 0071 lcall 0x1795, 0xa4 */
  SP = (uint16_t)(SP + 1);  /* 0076 inc sp */
  SP = op_inc16(SP);  /* 0077 inc sp */
  CYC(3); goto L_0084;  /* 0078 jmp 0x84 */
 L_007a:
  AX = op_xor16(AX, AX);  /* 007a xor ax, ax */
  PUSH(AX);  /* 007c push ax */
  CYC(3); CALLF(io_1795_00a4, 0x0082, SEG(0x0357));  /* 007d lcall 0x1795, 0xa4 */
  SP = (uint16_t)(SP + 1);  /* 0082 inc sp */
  SP = op_inc16(SP);  /* 0083 inc sp */
  CYC(2);
 L_0084:
  BP = POP();  /* 0084 pop bp */
  CYC(2); RETF();  /* 0085 retf  */
}

void fn_0357_0086(void) {
  FN_ENTER(0x03570086u);
  PUSH(BP);  /* 0086 push bp */
  BP = SP;  /* 0087 mov bp, sp */
  AX = 0;  /* 0089 xor ax, ax */
  PUSH(AX);  /* 008b push ax */
  PUSH(AX);  /* 008c push ax */
  PUSH(AX);  /* 008d push ax */
  PUSH(DS);  /* 008e push ds */
  AX = 0xa056;  /* 008f mov ax, 0xa056 */
  PUSH(AX);  /* 0092 push ax */
  PUSH(DS);  /* 0093 push ds */
  AX = 0xa04e;  /* 0094 mov ax, 0xa04e */
  PUSH(AX);  /* 0097 push ax */
  DX = RD16(DS,0x694e);  /* 0098 mov dx, word ptr [0x694e] */
  AX = RD16(DS,0x694c);  /* 009c mov ax, word ptr [0x694c] */
  AX = op_add16(AX, 0x2);  /* 009f add ax, 2 */
  PUSH(DX);  /* 00a2 push dx */
  PUSH(AX);  /* 00a3 push ax */
  PUSH(DS);  /* 00a4 push ds */
  AX = 0x6a2a;  /* 00a5 mov ax, 0x6a2a */
  PUSH(AX);  /* 00a8 push ax */
  CYC(21); CALLF(fn_063b_0000, 0x00ae, SEG(0x0357));  /* 00a9 lcall 0x63b, 0 */
  SP = op_add16(SP, 0x16);  /* 00ae add sp, 0x16 */
  BP = POP();  /* 00b1 pop bp */
  CYC(3); RETF();  /* 00b2 retf  */
}

void fn_0357_00b3(void) {
  FN_ENTER(0x035700b3u);
  PUSH(BP);  /* 00b3 push bp */
  BP = SP;  /* 00b4 mov bp, sp */
  SP = op_sub16(SP, 0x10);  /* 00b6 sub sp, 0x10 */
  PUSH(SI);  /* 00b9 push si */
  PUSH(DI);  /* 00ba push di */
  PUSH(SS);  /* 00bb push ss */
  AX = (uint16_t)(BP - 0x10);  /* 00bc lea ax, [bp - 0x10] */
  PUSH(AX);  /* 00bf push ax */
  CYC(9); CALLF(fn_1068_01c7, 0x00c5, SEG(0x0357));  /* 00c0 lcall 0x1068, 0x1c7 */
  SP = op_add16(SP, 0x4);  /* 00c5 add sp, 4 */
  PUSH(RD16(DS,0x694e));  /* 00c8 push word ptr [0x694e] */
  PUSH(RD16(DS,0x694c));  /* 00cc push word ptr [0x694c] */
  CYC(4); CALLF(fn_1068_01dd, 0x00d5, SEG(0x0357));  /* 00d0 lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 00d5 add sp, 4 */
  AX = 0x7d4;  /* 00d8 mov ax, 0x7d4 */
  PUSH(AX);  /* 00db push ax */
  PUSH(DS);  /* 00dc push ds */
  AX = 0x6c;  /* 00dd mov ax, 0x6c */
  PUSH(AX);  /* 00e0 push ax */
  CYC(7); CALLF(fn_1482_006d, 0x00e6, SEG(0x0357));  /* 00e1 lcall 0x1482, 0x6d */
  SP = (uint16_t)(SP + 0x6);  /* 00e6 add sp, 6 */
  CX = DX;  /* 00e9 mov cx, dx */
  CX = op_or16(CX, AX);  /* 00eb or cx, ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 00ed mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 00f0 mov word ptr [bp - 0xc], ax */
  CYC(6); if (!ZF) { goto L_00fa; }  /* 00f3 jne 0xfa */
  CYC(1); CALLF(fn_138e_0bc5, 0x00fa, SEG(0x0357));  /* 00f5 lcall 0x138e, 0xbc5 */
 L_00fa:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 00fa push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 00fd push word ptr [bp - 0xc] */
  CYC(3); CALLF(fn_16a6_0236, 0x0105, SEG(0x0357));  /* 0100 lcall 0x16a6, 0x236 */
  SP = (uint16_t)(SP + 0x4);  /* 0105 add sp, 4 */
  AX = op_or16(AX, AX);  /* 0108 or ax, ax */
  CYC(3); if (!SF) { goto L_0127; }  /* 010a jns 0x127 */
  AX = op_xor16(AX, AX);  /* 010c xor ax, ax */
  PUSH(AX);  /* 010e push ax */
  PUSH(AX);  /* 010f push ax */
  AX = 0x3ed;  /* 0110 mov ax, 0x3ed */
  PUSH(AX);  /* 0113 push ax */
  CYC(6); CALLF(fn_1531_0d3e, 0x0119, SEG(0x0357));  /* 0114 lcall 0x1531, 0xd3e */
  SP = op_add16(SP, 0x6);  /* 0119 add sp, 6 */
  AX = 0x1;  /* 011c mov ax, 1 */
  PUSH(AX);  /* 011f push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x0125, SEG(0x0357));  /* 0120 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0125 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0126 inc sp */
  CYC(2);
 L_0127:
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0127 les bx, ptr [bp - 0xc] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 012a mov dx, word ptr es:[bx + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 012e mov ax, word ptr es:[bx + 4] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0132 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0136 mov word ptr es:[bx], ax */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 0139 cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(7); if (ZF) { goto L_0184; }  /* 013f je 0x184 */
  AX = 0;  /* 0141 xor ax, ax */
  WR8(ES,(uint16_t)(BX + 0xc3),AL);  /* 0143 mov byte ptr es:[bx + 0xc3], al */
  op_sub8(RD8(DS,0xb010), 0x0);  /* 0148 cmp byte ptr [0xb010], 0 */
  CYC(4); if (!ZF) { goto L_0176; }  /* 014d jne 0x176 */
  CL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 014f mov cl, byte ptr es:[bx + 0xc1] */
  CH = 0;  /* 0154 xor ch, ch */
  PUSH(CX);  /* 0156 push cx */
  AH = 0;  /* 0157 xor ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0159 shl ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 015b add bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x66)));  /* 015d push word ptr es:[bx + 0x66] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0161 les bx, ptr [bp - 0xc] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0164 mov al, byte ptr es:[bx + 0xc0] */
  AH = op_xor8(AH, AH);  /* 0169 xor ah, ah */
  PUSH(AX);  /* 016b push ax */
  CYC(12); CALLF(dos_14df_008b, 0x0171, SEG(0x0357));  /* 016c lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 0171 add sp, 6 */
  CYC(2); goto L_0184;  /* 0174 jmp 0x184 */
 L_0176:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0176 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0179 push word ptr [bp - 0xc] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0181, SEG(0x0357));  /* 017c lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 0181 add sp, 4 */
  CYC(1);
 L_0184:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0184 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0187 push word ptr [bp - 0xc] */
  CYC(3); CALLF(fn_125b_0ccd, 0x018f, SEG(0x0357));  /* 018a lcall 0x125b, 0xccd */
  SP = (uint16_t)(SP + 0x4);  /* 018f add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0192 les bx, ptr [bp - 0xc] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0195 mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 0199 mov si, word ptr es:[bx] */
  SI = op_add16(SI, 0x2);  /* 019c add si, 2 */
  AX = SS;  /* 019f mov ax, ss */
  ES = AX;  /* 01a1 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 01a3 lea di, [bp - 8] */
  PUSH(DS);  /* 01a6 push ds */
  DS = CX;  /* 01a7 mov ds, cx */
  CYC(11); str_movs16(0, DS);  /* 01a9 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01aa movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01ab movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01ac movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 01ad pop ds */
  PUSH(RD16(DS,0xa056));  /* 01ae push word ptr [0xa056] */
  PUSH(RD16(DS,0xa05c));  /* 01b2 push word ptr [0xa05c] */
  PUSH(SS);  /* 01b6 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 01b7 lea ax, [bp - 8] */
  PUSH(AX);  /* 01ba push ax */
  CYC(7); CALLF(fn_138e_0562, 0x01c0, SEG(0x0357));  /* 01bb lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 01c0 add sp, 8 */
  PUSH(SS);  /* 01c3 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 01c4 lea ax, [bp - 8] */
  PUSH(AX);  /* 01c7 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 01c8 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 01cb push word ptr [bp - 0xc] */
  CYC(7); CALLF(fn_1068_0613, 0x01d3, SEG(0x0357));  /* 01ce lcall 0x1068, 0x613 */
  SP = op_add16(SP, 0x8);  /* 01d3 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 01d6 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 01d9 push word ptr [bp - 0xc] */
  CYC(4); CALLF(fn_125b_0cce, 0x01e1, SEG(0x0357));  /* 01dc lcall 0x125b, 0xcce */
  SP = op_add16(SP, 0x4);  /* 01e1 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 01e4 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 01e7 push word ptr [bp - 0x10] */
  CYC(4); CALLF(fn_1068_01dd, 0x01ef, SEG(0x0357));  /* 01ea lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 01ef add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 01f2 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 01f5 push word ptr [bp - 0xc] */
  CYC(4); CALLF(fn_1482_05bd, 0x01fd, SEG(0x0357));  /* 01f8 lcall 0x1482, 0x5bd */
  SP = op_add16(SP, 0x4);  /* 01fd add sp, 4 */
  DI = POP();  /* 0200 pop di */
  SI = POP();  /* 0201 pop si */
  SP = BP;  /* 0202 mov sp, bp */
  BP = POP();  /* 0204 pop bp */
  CYC(6); RETF();  /* 0205 retf  */
}

void fn_0357_0206(void) {
  FN_ENTER(0x03570206u);
  PUSH(BP);  /* 0206 push bp */
  BP = SP;  /* 0207 mov bp, sp */
  SP = op_sub16(SP, 0xc);  /* 0209 sub sp, 0xc */
  PUSH(SI);  /* 020c push si */
  PUSH(DI);  /* 020d push di */
  AX = 0x7d4;  /* 020e mov ax, 0x7d4 */
  PUSH(AX);  /* 0211 push ax */
  CYC(8); CALLF(fn_1482_02c6, 0x0217, SEG(0x0357));  /* 0212 lcall 0x1482, 0x2c6 */
  SP = (uint16_t)(SP + 1);  /* 0217 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0218 inc sp */
  CX = DX;  /* 0219 mov cx, dx */
  CX = op_or16(CX, AX);  /* 021b or cx, ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 021d mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0220 mov word ptr [bp - 0xc], ax */
  CYC(7); if (!ZF) { goto L_022a; }  /* 0223 jne 0x22a */
  CYC(1); CALLF(fn_138e_0bc5, 0x022a, SEG(0x0357));  /* 0225 lcall 0x138e, 0xbc5 */
 L_022a:
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 022a push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 022d push word ptr [bp - 0xc] */
  CYC(3); CALLF(fn_125b_0ccd, 0x0235, SEG(0x0357));  /* 0230 lcall 0x125b, 0xccd */
  SP = (uint16_t)(SP + 0x4);  /* 0235 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0238 les bx, ptr [bp - 0xc] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 023b mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 023f mov si, word ptr es:[bx] */
  SI = op_add16(SI, 0x2);  /* 0242 add si, 2 */
  AX = SS;  /* 0245 mov ax, ss */
  ES = AX;  /* 0247 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 0249 lea di, [bp - 8] */
  PUSH(DS);  /* 024c push ds */
  DS = CX;  /* 024d mov ds, cx */
  CYC(11); str_movs16(0, DS);  /* 024f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0250 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0251 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0252 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0253 pop ds */
  PUSH(RD16(DS,0xa056));  /* 0254 push word ptr [0xa056] */
  PUSH(RD16(DS,0xa05c));  /* 0258 push word ptr [0xa05c] */
  PUSH(SS);  /* 025c push ss */
  AX = (uint16_t)(BP - 0x8);  /* 025d lea ax, [bp - 8] */
  PUSH(AX);  /* 0260 push ax */
  CYC(7); CALLF(fn_138e_0562, 0x0266, SEG(0x0357));  /* 0261 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 0266 add sp, 8 */
  PUSH(SS);  /* 0269 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 026a lea ax, [bp - 8] */
  PUSH(AX);  /* 026d push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 026e push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0271 push word ptr [bp - 0xc] */
  CYC(7); CALLF(fn_1068_0613, 0x0279, SEG(0x0357));  /* 0274 lcall 0x1068, 0x613 */
  SP = op_add16(SP, 0x8);  /* 0279 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 027c push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 027f push word ptr [bp - 0xc] */
  CYC(4); CALLF(fn_125b_0cce, 0x0287, SEG(0x0357));  /* 0282 lcall 0x125b, 0xcce */
  SP = op_add16(SP, 0x4);  /* 0287 add sp, 4 */
  DI = POP();  /* 028a pop di */
  SI = POP();  /* 028b pop si */
  SP = BP;  /* 028c mov sp, bp */
  BP = POP();  /* 028e pop bp */
  CYC(6); RETF();  /* 028f retf  */
}

void fn_0380_0000(void) {
  FN_ENTER(0x03800000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  SP = (uint16_t)(SP - 0x40);  /* 0003 sub sp, 0x40 */
  PUSH(DI);  /* 0006 push di */
  PUSH(SI);  /* 0007 push si */
  PUSH(DS);  /* 0008 push ds */
  AX = SEG(0x269b);  /* 0009 mov ax, 0x269b */
  DS = AX;  /* 000c mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 000e mov si, word ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0011 mov cx, word ptr [bp + 0xe] */
  BX = CX;  /* 0014 mov bx, cx */
  ES = RD16(SS,(uint16_t)(BP + 0x10));  /* 0016 mov es, word ptr [bp + 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0019 mov ax, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX - RD16(ES,(uint16_t)(BX + 0x2)));  /* 001d sub ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 0021 mov word ptr [bp - 0x28], ax */
  CX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0024 mov cx, word ptr es:[bx + 4] */
  CX = (uint16_t)(CX - RD16(ES,BX));  /* 0028 sub cx, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x1e),CX);  /* 002b mov word ptr [bp - 0x1e], cx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 002e les bx, ptr [bp + 0xa] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0031 les bx, ptr es:[bx] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0034 les bx, ptr es:[bx] */
  CX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0037 mov cx, word ptr es:[bx + 4] */
  CH = (uint8_t)(CH & 0x7f);  /* 003b and ch, 0x7f */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 003e mov word ptr [bp - 6], cx */
  CX = (uint16_t)(CX - AX);  /* 0041 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2a),CX);  /* 0043 mov word ptr [bp - 0x2a], cx */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0046 mov es, word ptr [bp + 8] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0049 les bx, ptr es:[si] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 004c les bx, ptr es:[bx] */
  CX = RD16(ES,(uint16_t)(BX + 0x4));  /* 004f mov cx, word ptr es:[bx + 4] */
  CH = (uint8_t)(CH & 0x7f);  /* 0053 and ch, 0x7f */
  CX = (uint16_t)(CX - AX);  /* 0056 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2c),CX);  /* 0058 mov word ptr [bp - 0x2c], cx */
  AX = RD16(ES,BX);  /* 005b mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 005e mov dx, word ptr es:[bx + 2] */
  CX = AX;  /* 0062 mov cx, ax */
  DI = AX;  /* 0064 mov di, ax */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 0066 mov word ptr [bp - 0x2e], dx */
  ES = DX;  /* 0069 mov es, dx */
  BX = AX;  /* 006b mov bx, ax */
  /* 006d cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(42); if (RD8(ES,(uint16_t)(BX + 0xc0)) == 0xff) { goto L_00be; }  /* 0073 je 0xbe */
  ES = RD16(DS,0x22a8);  /* 0075 mov es, word ptr [0x22a8] */
  /* 0079 cmp byte ptr es:[0xb010], 0  -- folded into the jump below */
  CYC(3); if (RD8(ES,0xb010) != 0x0) { goto L_00be; }  /* 007f jne 0xbe */
  ES = DX;  /* 0081 mov es, dx */
  WR8(ES,(uint16_t)(DI + 0xc1),0x1);  /* 0083 mov byte ptr es:[di + 0xc1], 1 */
  AX = RD16(ES,DI);  /* 0089 mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 008c sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 0090 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0092 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0095 mov word ptr [bp - 2], dx */
  AX = 0x1;  /* 0098 mov ax, 1 */
  PUSH(AX);  /* 009b push ax */
  SI = ES;  /* 009c mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x00a3, SEG(0x0380));  /* 009e lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 00a3 add sp, 2 */
  ES = SI;  /* 00a6 mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 00a8 mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 00ac mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 00b0 mov ax, word ptr es:[di + 4] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x4)));  /* 00b4 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 00b7 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 00ba mov word ptr es:[di + 2], dx */
  CYC(8);
 L_00be:
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 00be mov es, word ptr [bp - 0x2e] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 00c1 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 00c5 mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 00c9 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 00cc mov word ptr es:[di + 2], dx */
  /* 00d0 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(DI + 0xc0)) == 0xff) { goto L_0118; }  /* 00d6 je 0x118 */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 00d8 mov es, word ptr [bp - 0x2e] */
  WR8(ES,(uint16_t)(DI + 0xc3),0x0);  /* 00db mov byte ptr es:[di + 0xc3], 0 */
  ES = RD16(DS,0x22a8);  /* 00e1 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 00e5 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_010c; }  /* 00eb jne 0x10c */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 00ed mov es, word ptr [bp - 0x2e] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 00f0 mov al, byte ptr es:[di + 0xc1] */
  AH = op_sub8(AH, AH);  /* 00f5 sub ah, ah */
  PUSH(AX);  /* 00f7 push ax */
  PUSH(RD16(ES,(uint16_t)(DI + 0x66)));  /* 00f8 push word ptr es:[di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 00fc mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 0101 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x0107, SEG(0x0380));  /* 0102 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0107 add sp, 6 */
  CYC(2); goto L_0118;  /* 010a jmp 0x118 */
 L_010c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 010c push word ptr [bp - 0x2e] */
  PUSH(DI);  /* 010f push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x0115, SEG(0x0380));  /* 0110 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0115 add sp, 4 */
  CYC(1);
 L_0118:
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0118 mov es, word ptr [bp - 0x2e] */
  AX = RD16(ES,DI);  /* 011b mov ax, word ptr es:[di] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 011e mov dx, word ptr es:[di + 2] */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 0122 mov word ptr [bp - 0x34], ax */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 0125 mov word ptr [bp - 0x32], dx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0128 les bx, ptr [bp + 0xa] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 012b les bx, ptr es:[bx] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 012e les bx, ptr es:[bx] */
  AX = RD16(ES,BX);  /* 0131 mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0134 mov dx, word ptr es:[bx + 2] */
  CX = AX;  /* 0138 mov cx, ax */
  SI = AX;  /* 013a mov si, ax */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 013c mov word ptr [bp - 0x1a], dx */
  AX = DX;  /* 013f mov ax, dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0141 les bx, ptr [bp + 0x12] */
  BX = (uint16_t)(BX + 1);  /* 0144 inc bx */
  BX = (uint16_t)(BX + 1);  /* 0145 inc bx */
  WR16(SS,(uint16_t)(BP - 0x38),BX);  /* 0146 mov word ptr [bp - 0x38], bx */
  WR16(SS,(uint16_t)(BP - 0x36),ES);  /* 0149 mov word ptr [bp - 0x36], es */
  DX = RD16(ES,BX);  /* 014c mov dx, word ptr es:[bx] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 014f mov bx, word ptr [bp + 0x12] */
  WR16(SS,(uint16_t)(BP - 0x3c),CX);  /* 0152 mov word ptr [bp - 0x3c], cx */
  WR16(SS,(uint16_t)(BP - 0x3a),AX);  /* 0155 mov word ptr [bp - 0x3a], ax */
  AX = RD16(ES,BX);  /* 0158 mov ax, word ptr es:[bx] */
  CX = DX;  /* 015b mov cx, dx */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x6)), 0x0380015du);  /* 015d mul word ptr [bp - 6] */
  AX = op_add16(AX, CX);  /* 0160 add ax, cx */
  DX = op_adc16(DX, 0x0);  /* 0162 adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0165 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0168 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x30),DI);  /* 016b mov word ptr [bp - 0x30], di */
  { uint16_t a_ = (uint16_t)(BP - 0x3c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 016e les bx, ptr [bp - 0x3c] */
  /* 0171 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(34); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_017c; }  /* 0177 jne 0x17c */
  CYC(1); goto L_0230;  /* 0179 jmp 0x230 */
 L_017c:
  AX = 0;  /* 017c sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 017e mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0181 mov word ptr [bp - 8], ax */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0184 mov es, word ptr [bp - 0x1a] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 0187 mov byte ptr es:[si + 0xc3], 0 */
  AX = RD16(ES,(uint16_t)(SI + 0xc));  /* 018d mov ax, word ptr es:[si + 0xc] */
  DX = 0;  /* 0191 sub dx, dx */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 0193 cmp dx, word ptr [bp - 2] */
  CYC(9); if ((!ZF&&SF==OF)) { goto L_01e4; }  /* 0196 jg 0x1e4 */
  CYC(1); if ((SF!=OF)) { goto L_019f; }  /* 0198 jl 0x19f */
  /* 019a cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0x4))) { goto L_01e4; }  /* 019d ja 0x1e4 */
 L_019f:
  WR16(SS,(uint16_t)(BP - 0x1c),SI);  /* 019f mov word ptr [bp - 0x1c], si */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 01a2 mov es, word ptr [bp - 0x1a] */
  CYC(2);
 L_01a5:
  DI = SI;  /* 01a5 mov di, si */
  DI = (uint16_t)(DI + 0xc);  /* 01a7 lea di, [di + 0xc] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 01aa mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 01af sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 01b1 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI));  /* 01b3 mov ax, word ptr es:[bx + di] */
  DX = 0;  /* 01b6 sub dx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),op_add16(RD16(SS,(uint16_t)(BP - 0x8)), AX));  /* 01b8 add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),op_adc16(RD16(SS,(uint16_t)(BP - 0x6)), DX));  /* 01bb adc word ptr [bp - 6], dx */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 01be inc byte ptr es:[si + 0xc3] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 01c3 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 01c8 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 01ca shl bx, 1 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 01cc mov ax, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 01cf mov dx, word ptr [bp - 6] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + DI)));  /* 01d2 add ax, word ptr es:[bx + di] */
  DX = op_adc16(DX, 0x0);  /* 01d5 adc dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 01d8 cmp dx, word ptr [bp - 2] */
  CYC(19); if ((SF!=OF)) { POLL(); goto L_01a5; }  /* 01db jl 0x1a5 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_01e4; }  /* 01dd jg 0x1e4 */
  /* 01df cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP - 0x4))) { POLL(); goto L_01a5; }  /* 01e2 jbe 0x1a5 */
 L_01e4:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 01e4 mov ax, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 01e7 mov dx, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x4),op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 01ea sub word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_sbb16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 01ed sbb word ptr [bp - 2], dx */
  ES = RD16(DS,0x22a8);  /* 01f0 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 01f4 cmp byte ptr es:[0xb010], 0 */
  CYC(7); if (!ZF) { goto L_0224; }  /* 01fa jne 0x224 */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 01fc mov es, word ptr [bp - 0x1a] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 01ff mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 0204 sub ah, ah */
  PUSH(AX);  /* 0206 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0207 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 020c sub bh, bh */
  BX = op_shl16(BX, 1);  /* 020e shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0210 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0214 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0219 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x021f, SEG(0x0380));  /* 021a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 021f add sp, 6 */
  CYC(2); goto L_0230;  /* 0222 jmp 0x230 */
 L_0224:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0224 push word ptr [bp - 0x1a] */
  PUSH(SI);  /* 0227 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x022d, SEG(0x0380));  /* 0228 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 022d add sp, 4 */
  CYC(1);
 L_0230:
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0230 mov es, word ptr [bp - 0x1a] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0233 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0237 mov dx, word ptr es:[si + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x4)));  /* 023b add ax, word ptr [bp - 4] */
  WR16(ES,SI,AX);  /* 023e mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0241 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0245 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0248 mov word ptr [bp - 0xa], dx */
  /* 024b cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(10); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0264; }  /* 0251 jne 0x264 */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0253 mov es, word ptr [bp - 0x1a] */
  DI = RD16(ES,(uint16_t)(SI + 0x4));  /* 0256 mov di, word ptr es:[si + 4] */
  DI = (uint16_t)(DI - RD16(ES,SI));  /* 025a sub di, word ptr es:[si] */
  DI = (uint16_t)(DI + RD16(ES,(uint16_t)(SI + 0x8)));  /* 025d add di, word ptr es:[si + 8] */
  CYC(5); goto L_027b;  /* 0261 jmp 0x27b */
 L_0264:
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0264 mov es, word ptr [bp - 0x1a] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0267 mov bl, byte ptr es:[si + 0xc3] */
  DI = RD16(ES,(uint16_t)(SI + 0x4));  /* 026c mov di, word ptr es:[si + 4] */
  DI = (uint16_t)(DI - RD16(ES,SI));  /* 0270 sub di, word ptr es:[si] */
  BH = 0;  /* 0273 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0275 shl bx, 1 */
  DI = (uint16_t)(DI + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0277 add di, word ptr es:[bx + si + 0xc] */
  CYC(7);
 L_027b:
  WR16(SS,(uint16_t)(BP - 0x1c),SI);  /* 027b mov word ptr [bp - 0x1c], si */
  DI = (uint16_t)(DI + AX);  /* 027e add di, ax */
  CX = DX;  /* 0280 mov cx, dx */
  WR16(SS,(uint16_t)(BP - 0x22),DI);  /* 0282 mov word ptr [bp - 0x22], di */
  CYC(5); goto L_0373;  /* 0285 jmp 0x373 */
 L_0288:
  CX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0288 mov cx, word ptr [bp - 0x28] */
  DI = RD16(SS,(uint16_t)(BP - 0x34));  /* 028b mov di, word ptr [bp - 0x34] */
  CYC(3); goto L_02b2;  /* 028e jmp 0x2b2 */
 L_0290:
  ES = RD16(SS,(uint16_t)(BP - 0x32));  /* 0290 mov es, word ptr [bp - 0x32] */
  BX = DI;  /* 0293 mov bx, di */
  DI = (uint16_t)(DI + 1);  /* 0295 inc di */
  AL = RD8(ES,BX);  /* 0296 mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x1),AL);  /* 0299 mov byte ptr [bp - 1], al */
  /* 029c cmp al, 0x80  -- folded into the jump below */
  CYC(7); if (AL != 0x80) { goto L_02a6; }  /* 029e jne 0x2a6 */
  SI = (uint16_t)(SI + 1);  /* 02a0 inc si */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 02a1 mov ax, word ptr [bp - 0xa] */
  CYC(3); goto L_02b2;  /* 02a4 jmp 0x2b2 */
 L_02a6:
  AL = RD8(SS,(uint16_t)(BP - 0x1));  /* 02a6 mov al, byte ptr [bp - 1] */
  ES = RD16(SS,(uint16_t)(BP - 0xa));  /* 02a9 mov es, word ptr [bp - 0xa] */
  BX = SI;  /* 02ac mov bx, si */
  SI = (uint16_t)(SI + 1);  /* 02ae inc si */
  WR8(ES,BX,AL);  /* 02af mov byte ptr es:[bx], al */
  CYC(5);
 L_02b2:
  AX = CX;  /* 02b2 mov ax, cx */
  CX = (uint16_t)(CX - 1);  /* 02b4 dec cx */
  AX = op_or16(AX, AX);  /* 02b5 or ax, ax */
  CYC(4); if (!ZF) { POLL(); goto L_0290; }  /* 02b7 jne 0x290 */
  WR16(SS,(uint16_t)(BP - 0x34),DI);  /* 02b9 mov word ptr [bp - 0x34], di */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 02bc mov ax, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + AX));  /* 02bf add word ptr [bp - 0x34], ax */
  DI = SI;  /* 02c2 mov di, si */
  DI = (uint16_t)(DI + RD16(SS,(uint16_t)(BP - 0x2a)));  /* 02c4 add di, word ptr [bp - 0x2a] */
  AX = DI;  /* 02c7 mov ax, di */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 02c9 mov dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 02cc mov word ptr [bp - 0xc], ax */
  /* 02cf cmp ax, word ptr [bp - 0x22]  -- folded into the jump below */
  CYC(10); if (AX >= RD16(SS,(uint16_t)(BP - 0x22))) { goto L_02d7; }  /* 02d2 jae 0x2d7 */
  CYC(1); goto L_0373;  /* 02d4 jmp 0x373 */
 L_02d7:
  /* 02d7 cmp word ptr [bp - 0x1e], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x1e)) != 0x0) { goto L_02e0; }  /* 02db jne 0x2e0 */
  CYC(1); goto L_0383;  /* 02dd jmp 0x383 */
 L_02e0:
  SI = RD16(SS,(uint16_t)(BP - 0x1c));  /* 02e0 mov si, word ptr [bp - 0x1c] */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 02e3 mov es, word ptr [bp - 0x1a] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 02e6 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 02eb mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 02ef cmp byte ptr es:[0xb010], 0 */
  CYC(6); if (!ZF) { goto L_0320; }  /* 02f5 jne 0x320 */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 02f7 mov es, word ptr [bp - 0x1a] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 02fa mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 02ff sub ah, ah */
  PUSH(AX);  /* 0301 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0302 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0307 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0309 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 030b push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 030f mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0314 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x031a, SEG(0x0380));  /* 0315 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 031a add sp, 6 */
  CYC(2); goto L_032c;  /* 031d jmp 0x32c */
 L_0320:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0320 push word ptr [bp - 0x1a] */
  PUSH(SI);  /* 0323 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0329, SEG(0x0380));  /* 0324 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0329 add sp, 4 */
  CYC(1);
 L_032c:
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 032c mov es, word ptr [bp - 0x1a] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 032f mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0333 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0337 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 033a mov word ptr es:[si + 2], dx */
  AX = ES;  /* 033e mov ax, es */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0340 les bx, ptr [bp - 0x38] */
  CX = RD16(ES,BX);  /* 0343 mov cx, word ptr es:[bx] */
  ES = AX;  /* 0346 mov es, ax */
  DX = RD16(ES,SI);  /* 0348 mov dx, word ptr es:[si] */
  BX = RD16(ES,(uint16_t)(SI + 0x2));  /* 034b mov bx, word ptr es:[si + 2] */
  DX = (uint16_t)(DX + CX);  /* 034f add dx, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),BX);  /* 0351 mov word ptr [bp - 0x3e], bx */
  DI = DX;  /* 0354 mov di, dx */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0356 mov word ptr [bp - 0xa], bx */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0359 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 035e sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0360 shl bx, 1 */
  BX = (uint16_t)(BX + SI);  /* 0362 add bx, si */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0364 mov ax, word ptr es:[bx + 0xc] */
  AX = (uint16_t)(AX + DX);  /* 0368 add ax, dx */
  DX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 036a mov dx, word ptr [bp - 0x3e] */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 036d mov word ptr [bp - 0x22], ax */
  WR16(SS,(uint16_t)(BP - 0xc),DI);  /* 0370 mov word ptr [bp - 0xc], di */
  CYC(24);
 L_0373:
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0373 mov si, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0376 mov ax, word ptr [bp - 0x1e] */
  WR16(SS,(uint16_t)(BP - 0x1e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e)) - 1));  /* 0379 dec word ptr [bp - 0x1e] */
  AX = op_or16(AX, AX);  /* 037c or ax, ax */
  CYC(5); if (ZF) { goto L_0383; }  /* 037e je 0x383 */
  CYC(1); POLL(); goto L_0288;  /* 0380 jmp 0x288 */
 L_0383:
  DI = RD16(SS,(uint16_t)(BP - 0x30));  /* 0383 mov di, word ptr [bp - 0x30] */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0386 mov es, word ptr [bp - 0x2e] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 0389 cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(4); if (ZF) { goto L_03da; }  /* 038f je 0x3da */
  ES = RD16(DS,0x22a8);  /* 0391 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0395 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_03da; }  /* 039b jne 0x3da */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 039d mov es, word ptr [bp - 0x2e] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 03a0 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 03a6 mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 03a9 sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 03ad sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 03af mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 03b2 mov word ptr [bp - 2], dx */
  AX = op_sub16(AX, AX);  /* 03b5 sub ax, ax */
  PUSH(AX);  /* 03b7 push ax */
  SI = ES;  /* 03b8 mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x03bf, SEG(0x0380));  /* 03ba lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 03bf add sp, 2 */
  ES = SI;  /* 03c2 mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 03c4 mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 03c8 mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 03cc mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 03d0 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 03d3 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 03d6 mov word ptr es:[di + 2], dx */
  CYC(8);
 L_03da:
  DS = POP();  /* 03da pop ds */
  SI = POP();  /* 03db pop si */
  DI = POP();  /* 03dc pop di */
  SP = BP;  /* 03dd mov sp, bp */
  BP = POP();  /* 03df pop bp */
  CYC(6); RETF();  /* 03e0 retf  */
}

void fn_0380_0263(void) {
  FN_ENTER(0x03800263u);
  ;  /* 0263 nop  */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0264 mov es, word ptr [bp - 0x1a] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0267 mov bl, byte ptr es:[si + 0xc3] */
  DI = RD16(ES,(uint16_t)(SI + 0x4));  /* 026c mov di, word ptr es:[si + 4] */
  DI = (uint16_t)(DI - RD16(ES,SI));  /* 0270 sub di, word ptr es:[si] */
  BH = 0;  /* 0273 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0275 shl bx, 1 */
  DI = (uint16_t)(DI + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0277 add di, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x1c),SI);  /* 027b mov word ptr [bp - 0x1c], si */
  DI = (uint16_t)(DI + AX);  /* 027e add di, ax */
  CX = DX;  /* 0280 mov cx, dx */
  WR16(SS,(uint16_t)(BP - 0x22),DI);  /* 0282 mov word ptr [bp - 0x22], di */
  CYC(13); goto L_0373;  /* 0285 jmp 0x373 */
 L_0288:
  CX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0288 mov cx, word ptr [bp - 0x28] */
  DI = RD16(SS,(uint16_t)(BP - 0x34));  /* 028b mov di, word ptr [bp - 0x34] */
  CYC(3); goto L_02b2;  /* 028e jmp 0x2b2 */
 L_0290:
  ES = RD16(SS,(uint16_t)(BP - 0x32));  /* 0290 mov es, word ptr [bp - 0x32] */
  BX = DI;  /* 0293 mov bx, di */
  DI = (uint16_t)(DI + 1);  /* 0295 inc di */
  AL = RD8(ES,BX);  /* 0296 mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x1),AL);  /* 0299 mov byte ptr [bp - 1], al */
  /* 029c cmp al, 0x80  -- folded into the jump below */
  CYC(7); if (AL != 0x80) { goto L_02a6; }  /* 029e jne 0x2a6 */
  SI = (uint16_t)(SI + 1);  /* 02a0 inc si */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 02a1 mov ax, word ptr [bp - 0xa] */
  CYC(3); goto L_02b2;  /* 02a4 jmp 0x2b2 */
 L_02a6:
  AL = RD8(SS,(uint16_t)(BP - 0x1));  /* 02a6 mov al, byte ptr [bp - 1] */
  ES = RD16(SS,(uint16_t)(BP - 0xa));  /* 02a9 mov es, word ptr [bp - 0xa] */
  BX = SI;  /* 02ac mov bx, si */
  SI = (uint16_t)(SI + 1);  /* 02ae inc si */
  WR8(ES,BX,AL);  /* 02af mov byte ptr es:[bx], al */
  CYC(5);
 L_02b2:
  AX = CX;  /* 02b2 mov ax, cx */
  CX = (uint16_t)(CX - 1);  /* 02b4 dec cx */
  AX = op_or16(AX, AX);  /* 02b5 or ax, ax */
  CYC(4); if (!ZF) { POLL(); goto L_0290; }  /* 02b7 jne 0x290 */
  WR16(SS,(uint16_t)(BP - 0x34),DI);  /* 02b9 mov word ptr [bp - 0x34], di */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 02bc mov ax, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + AX));  /* 02bf add word ptr [bp - 0x34], ax */
  DI = SI;  /* 02c2 mov di, si */
  DI = (uint16_t)(DI + RD16(SS,(uint16_t)(BP - 0x2a)));  /* 02c4 add di, word ptr [bp - 0x2a] */
  AX = DI;  /* 02c7 mov ax, di */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 02c9 mov dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 02cc mov word ptr [bp - 0xc], ax */
  /* 02cf cmp ax, word ptr [bp - 0x22]  -- folded into the jump below */
  CYC(10); if (AX >= RD16(SS,(uint16_t)(BP - 0x22))) { goto L_02d7; }  /* 02d2 jae 0x2d7 */
  CYC(1); goto L_0373;  /* 02d4 jmp 0x373 */
 L_02d7:
  /* 02d7 cmp word ptr [bp - 0x1e], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x1e)) != 0x0) { goto L_02e0; }  /* 02db jne 0x2e0 */
  CYC(1); goto L_0383;  /* 02dd jmp 0x383 */
 L_02e0:
  SI = RD16(SS,(uint16_t)(BP - 0x1c));  /* 02e0 mov si, word ptr [bp - 0x1c] */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 02e3 mov es, word ptr [bp - 0x1a] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 02e6 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 02eb mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 02ef cmp byte ptr es:[0xb010], 0 */
  CYC(6); if (!ZF) { goto L_0320; }  /* 02f5 jne 0x320 */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 02f7 mov es, word ptr [bp - 0x1a] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 02fa mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 02ff sub ah, ah */
  PUSH(AX);  /* 0301 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0302 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0307 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0309 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 030b push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 030f mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0314 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x031a, SEG(0x0380));  /* 0315 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 031a add sp, 6 */
  CYC(2); goto L_032c;  /* 031d jmp 0x32c */
 L_0320:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0320 push word ptr [bp - 0x1a] */
  PUSH(SI);  /* 0323 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0329, SEG(0x0380));  /* 0324 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0329 add sp, 4 */
  CYC(1);
 L_032c:
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 032c mov es, word ptr [bp - 0x1a] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 032f mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0333 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0337 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 033a mov word ptr es:[si + 2], dx */
  AX = ES;  /* 033e mov ax, es */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0340 les bx, ptr [bp - 0x38] */
  CX = RD16(ES,BX);  /* 0343 mov cx, word ptr es:[bx] */
  ES = AX;  /* 0346 mov es, ax */
  DX = RD16(ES,SI);  /* 0348 mov dx, word ptr es:[si] */
  BX = RD16(ES,(uint16_t)(SI + 0x2));  /* 034b mov bx, word ptr es:[si + 2] */
  DX = (uint16_t)(DX + CX);  /* 034f add dx, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),BX);  /* 0351 mov word ptr [bp - 0x3e], bx */
  DI = DX;  /* 0354 mov di, dx */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0356 mov word ptr [bp - 0xa], bx */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0359 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 035e sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0360 shl bx, 1 */
  BX = (uint16_t)(BX + SI);  /* 0362 add bx, si */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0364 mov ax, word ptr es:[bx + 0xc] */
  AX = (uint16_t)(AX + DX);  /* 0368 add ax, dx */
  DX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 036a mov dx, word ptr [bp - 0x3e] */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 036d mov word ptr [bp - 0x22], ax */
  WR16(SS,(uint16_t)(BP - 0xc),DI);  /* 0370 mov word ptr [bp - 0xc], di */
  CYC(24);
 L_0373:
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0373 mov si, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0376 mov ax, word ptr [bp - 0x1e] */
  WR16(SS,(uint16_t)(BP - 0x1e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e)) - 1));  /* 0379 dec word ptr [bp - 0x1e] */
  AX = op_or16(AX, AX);  /* 037c or ax, ax */
  CYC(5); if (ZF) { goto L_0383; }  /* 037e je 0x383 */
  CYC(1); POLL(); goto L_0288;  /* 0380 jmp 0x288 */
 L_0383:
  DI = RD16(SS,(uint16_t)(BP - 0x30));  /* 0383 mov di, word ptr [bp - 0x30] */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0386 mov es, word ptr [bp - 0x2e] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 0389 cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(4); if (ZF) { goto L_03da; }  /* 038f je 0x3da */
  ES = RD16(DS,0x22a8);  /* 0391 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0395 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_03da; }  /* 039b jne 0x3da */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 039d mov es, word ptr [bp - 0x2e] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 03a0 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 03a6 mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 03a9 sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 03ad sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 03af mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 03b2 mov word ptr [bp - 2], dx */
  AX = op_sub16(AX, AX);  /* 03b5 sub ax, ax */
  PUSH(AX);  /* 03b7 push ax */
  SI = ES;  /* 03b8 mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x03bf, SEG(0x0380));  /* 03ba lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 03bf add sp, 2 */
  ES = SI;  /* 03c2 mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 03c4 mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 03c8 mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 03cc mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 03d0 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 03d3 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 03d6 mov word ptr es:[di + 2], dx */
  CYC(8);
 L_03da:
  DS = POP();  /* 03da pop ds */
  SI = POP();  /* 03db pop si */
  DI = POP();  /* 03dc pop di */
  SP = BP;  /* 03dd mov sp, bp */
  BP = POP();  /* 03df pop bp */
  CYC(6); RETF();  /* 03e0 retf  */
}

void fn_0380_031f(void) {
  FN_ENTER(0x0380031fu);
  goto L_031f;
 L_0288:
  CX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0288 mov cx, word ptr [bp - 0x28] */
  DI = RD16(SS,(uint16_t)(BP - 0x34));  /* 028b mov di, word ptr [bp - 0x34] */
  CYC(3); goto L_02b2;  /* 028e jmp 0x2b2 */
 L_0290:
  ES = RD16(SS,(uint16_t)(BP - 0x32));  /* 0290 mov es, word ptr [bp - 0x32] */
  BX = DI;  /* 0293 mov bx, di */
  DI = (uint16_t)(DI + 1);  /* 0295 inc di */
  AL = RD8(ES,BX);  /* 0296 mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x1),AL);  /* 0299 mov byte ptr [bp - 1], al */
  /* 029c cmp al, 0x80  -- folded into the jump below */
  CYC(7); if (AL != 0x80) { goto L_02a6; }  /* 029e jne 0x2a6 */
  SI = (uint16_t)(SI + 1);  /* 02a0 inc si */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 02a1 mov ax, word ptr [bp - 0xa] */
  CYC(3); goto L_02b2;  /* 02a4 jmp 0x2b2 */
 L_02a6:
  AL = RD8(SS,(uint16_t)(BP - 0x1));  /* 02a6 mov al, byte ptr [bp - 1] */
  ES = RD16(SS,(uint16_t)(BP - 0xa));  /* 02a9 mov es, word ptr [bp - 0xa] */
  BX = SI;  /* 02ac mov bx, si */
  SI = (uint16_t)(SI + 1);  /* 02ae inc si */
  WR8(ES,BX,AL);  /* 02af mov byte ptr es:[bx], al */
  CYC(5);
 L_02b2:
  AX = CX;  /* 02b2 mov ax, cx */
  CX = (uint16_t)(CX - 1);  /* 02b4 dec cx */
  AX = op_or16(AX, AX);  /* 02b5 or ax, ax */
  CYC(4); if (!ZF) { POLL(); goto L_0290; }  /* 02b7 jne 0x290 */
  WR16(SS,(uint16_t)(BP - 0x34),DI);  /* 02b9 mov word ptr [bp - 0x34], di */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 02bc mov ax, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + AX));  /* 02bf add word ptr [bp - 0x34], ax */
  DI = SI;  /* 02c2 mov di, si */
  DI = (uint16_t)(DI + RD16(SS,(uint16_t)(BP - 0x2a)));  /* 02c4 add di, word ptr [bp - 0x2a] */
  AX = DI;  /* 02c7 mov ax, di */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 02c9 mov dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 02cc mov word ptr [bp - 0xc], ax */
  /* 02cf cmp ax, word ptr [bp - 0x22]  -- folded into the jump below */
  CYC(10); if (AX >= RD16(SS,(uint16_t)(BP - 0x22))) { goto L_02d7; }  /* 02d2 jae 0x2d7 */
  CYC(1); goto L_0373;  /* 02d4 jmp 0x373 */
 L_02d7:
  /* 02d7 cmp word ptr [bp - 0x1e], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x1e)) != 0x0) { goto L_02e0; }  /* 02db jne 0x2e0 */
  CYC(1); goto L_0383;  /* 02dd jmp 0x383 */
 L_02e0:
  SI = RD16(SS,(uint16_t)(BP - 0x1c));  /* 02e0 mov si, word ptr [bp - 0x1c] */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 02e3 mov es, word ptr [bp - 0x1a] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 02e6 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 02eb mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 02ef cmp byte ptr es:[0xb010], 0 */
  CYC(6); if (!ZF) { goto L_0320; }  /* 02f5 jne 0x320 */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 02f7 mov es, word ptr [bp - 0x1a] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 02fa mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 02ff sub ah, ah */
  PUSH(AX);  /* 0301 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0302 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0307 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0309 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 030b push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 030f mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0314 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x031a, SEG(0x0380));  /* 0315 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 031a add sp, 6 */
  CYC(2); goto L_032c;  /* 031d jmp 0x32c */
 L_031f:
  ;  /* 031f nop  */
  CYC(1);
 L_0320:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0320 push word ptr [bp - 0x1a] */
  PUSH(SI);  /* 0323 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0329, SEG(0x0380));  /* 0324 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0329 add sp, 4 */
  CYC(1);
 L_032c:
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 032c mov es, word ptr [bp - 0x1a] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 032f mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0333 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0337 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 033a mov word ptr es:[si + 2], dx */
  AX = ES;  /* 033e mov ax, es */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0340 les bx, ptr [bp - 0x38] */
  CX = RD16(ES,BX);  /* 0343 mov cx, word ptr es:[bx] */
  ES = AX;  /* 0346 mov es, ax */
  DX = RD16(ES,SI);  /* 0348 mov dx, word ptr es:[si] */
  BX = RD16(ES,(uint16_t)(SI + 0x2));  /* 034b mov bx, word ptr es:[si + 2] */
  DX = (uint16_t)(DX + CX);  /* 034f add dx, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),BX);  /* 0351 mov word ptr [bp - 0x3e], bx */
  DI = DX;  /* 0354 mov di, dx */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0356 mov word ptr [bp - 0xa], bx */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0359 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 035e sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0360 shl bx, 1 */
  BX = (uint16_t)(BX + SI);  /* 0362 add bx, si */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0364 mov ax, word ptr es:[bx + 0xc] */
  AX = (uint16_t)(AX + DX);  /* 0368 add ax, dx */
  DX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 036a mov dx, word ptr [bp - 0x3e] */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 036d mov word ptr [bp - 0x22], ax */
  WR16(SS,(uint16_t)(BP - 0xc),DI);  /* 0370 mov word ptr [bp - 0xc], di */
  CYC(24);
 L_0373:
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0373 mov si, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0376 mov ax, word ptr [bp - 0x1e] */
  WR16(SS,(uint16_t)(BP - 0x1e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e)) - 1));  /* 0379 dec word ptr [bp - 0x1e] */
  AX = op_or16(AX, AX);  /* 037c or ax, ax */
  CYC(5); if (ZF) { goto L_0383; }  /* 037e je 0x383 */
  CYC(1); POLL(); goto L_0288;  /* 0380 jmp 0x288 */
 L_0383:
  DI = RD16(SS,(uint16_t)(BP - 0x30));  /* 0383 mov di, word ptr [bp - 0x30] */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0386 mov es, word ptr [bp - 0x2e] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 0389 cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(4); if (ZF) { goto L_03da; }  /* 038f je 0x3da */
  ES = RD16(DS,0x22a8);  /* 0391 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0395 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_03da; }  /* 039b jne 0x3da */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 039d mov es, word ptr [bp - 0x2e] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 03a0 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 03a6 mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 03a9 sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 03ad sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 03af mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 03b2 mov word ptr [bp - 2], dx */
  AX = op_sub16(AX, AX);  /* 03b5 sub ax, ax */
  PUSH(AX);  /* 03b7 push ax */
  SI = ES;  /* 03b8 mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x03bf, SEG(0x0380));  /* 03ba lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 03bf add sp, 2 */
  ES = SI;  /* 03c2 mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 03c4 mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 03c8 mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 03cc mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 03d0 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 03d3 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 03d6 mov word ptr es:[di + 2], dx */
  CYC(8);
 L_03da:
  DS = POP();  /* 03da pop ds */
  SI = POP();  /* 03db pop si */
  DI = POP();  /* 03dc pop di */
  SP = BP;  /* 03dd mov sp, bp */
  BP = POP();  /* 03df pop bp */
  CYC(6); RETF();  /* 03e0 retf  */
}

void fn_0380_03e2(void) {
  FN_ENTER(0x038003e2u);
  PUSH(BP);  /* 03e2 push bp */
  BP = SP;  /* 03e3 mov bp, sp */
  SP = (uint16_t)(SP - 0x40);  /* 03e5 sub sp, 0x40 */
  PUSH(DI);  /* 03e8 push di */
  PUSH(SI);  /* 03e9 push si */
  PUSH(DS);  /* 03ea push ds */
  AX = SEG(0x269b);  /* 03eb mov ax, 0x269b */
  DS = AX;  /* 03ee mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 03f0 mov si, word ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0xe));  /* 03f3 mov cx, word ptr [bp + 0xe] */
  BX = CX;  /* 03f6 mov bx, cx */
  ES = RD16(SS,(uint16_t)(BP + 0x10));  /* 03f8 mov es, word ptr [bp + 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 03fb mov ax, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX - RD16(ES,(uint16_t)(BX + 0x2)));  /* 03ff sub ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 0403 mov word ptr [bp - 0x28], ax */
  CX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0406 mov cx, word ptr es:[bx + 4] */
  CX = (uint16_t)(CX - RD16(ES,BX));  /* 040a sub cx, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x1e),CX);  /* 040d mov word ptr [bp - 0x1e], cx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0410 les bx, ptr [bp + 0xa] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0413 les bx, ptr es:[bx] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0416 les bx, ptr es:[bx] */
  CX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0419 mov cx, word ptr es:[bx + 4] */
  CH = (uint8_t)(CH & 0x7f);  /* 041d and ch, 0x7f */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0420 mov word ptr [bp - 6], cx */
  CX = (uint16_t)(CX - AX);  /* 0423 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2a),CX);  /* 0425 mov word ptr [bp - 0x2a], cx */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0428 mov es, word ptr [bp + 8] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 042b les bx, ptr es:[si] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 042e les bx, ptr es:[bx] */
  CX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0431 mov cx, word ptr es:[bx + 4] */
  CH = (uint8_t)(CH & 0x7f);  /* 0435 and ch, 0x7f */
  CX = (uint16_t)(CX - AX);  /* 0438 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2c),CX);  /* 043a mov word ptr [bp - 0x2c], cx */
  AX = RD16(ES,BX);  /* 043d mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0440 mov dx, word ptr es:[bx + 2] */
  CX = AX;  /* 0444 mov cx, ax */
  DI = AX;  /* 0446 mov di, ax */
  WR16(SS,(uint16_t)(BP - 0x2e),DX);  /* 0448 mov word ptr [bp - 0x2e], dx */
  ES = DX;  /* 044b mov es, dx */
  BX = AX;  /* 044d mov bx, ax */
  /* 044f cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(42); if (RD8(ES,(uint16_t)(BX + 0xc0)) == 0xff) { goto L_04a0; }  /* 0455 je 0x4a0 */
  ES = RD16(DS,0x22a8);  /* 0457 mov es, word ptr [0x22a8] */
  /* 045b cmp byte ptr es:[0xb010], 0  -- folded into the jump below */
  CYC(3); if (RD8(ES,0xb010) != 0x0) { goto L_04a0; }  /* 0461 jne 0x4a0 */
  ES = DX;  /* 0463 mov es, dx */
  WR8(ES,(uint16_t)(DI + 0xc1),0x1);  /* 0465 mov byte ptr es:[di + 0xc1], 1 */
  AX = RD16(ES,DI);  /* 046b mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 046e sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 0472 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0474 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0477 mov word ptr [bp - 2], dx */
  AX = 0x1;  /* 047a mov ax, 1 */
  PUSH(AX);  /* 047d push ax */
  SI = ES;  /* 047e mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x0485, SEG(0x0380));  /* 0480 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0485 add sp, 2 */
  ES = SI;  /* 0488 mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 048a mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 048e mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0492 mov ax, word ptr es:[di + 4] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x4)));  /* 0496 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 0499 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 049c mov word ptr es:[di + 2], dx */
  CYC(8);
 L_04a0:
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 04a0 mov es, word ptr [bp - 0x2e] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 04a3 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 04a7 mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 04ab mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 04ae mov word ptr es:[di + 2], dx */
  /* 04b2 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(DI + 0xc0)) == 0xff) { goto L_04fa; }  /* 04b8 je 0x4fa */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 04ba mov es, word ptr [bp - 0x2e] */
  WR8(ES,(uint16_t)(DI + 0xc3),0x0);  /* 04bd mov byte ptr es:[di + 0xc3], 0 */
  ES = RD16(DS,0x22a8);  /* 04c3 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 04c7 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_04ee; }  /* 04cd jne 0x4ee */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 04cf mov es, word ptr [bp - 0x2e] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 04d2 mov al, byte ptr es:[di + 0xc1] */
  AH = op_sub8(AH, AH);  /* 04d7 sub ah, ah */
  PUSH(AX);  /* 04d9 push ax */
  PUSH(RD16(ES,(uint16_t)(DI + 0x66)));  /* 04da push word ptr es:[di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 04de mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 04e3 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x04e9, SEG(0x0380));  /* 04e4 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 04e9 add sp, 6 */
  CYC(2); goto L_04fa;  /* 04ec jmp 0x4fa */
 L_04ee:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 04ee push word ptr [bp - 0x2e] */
  PUSH(DI);  /* 04f1 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x04f7, SEG(0x0380));  /* 04f2 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 04f7 add sp, 4 */
  CYC(1);
 L_04fa:
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 04fa mov es, word ptr [bp - 0x2e] */
  AX = RD16(ES,DI);  /* 04fd mov ax, word ptr es:[di] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 0500 mov dx, word ptr es:[di + 2] */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 0504 mov word ptr [bp - 0x34], ax */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 0507 mov word ptr [bp - 0x32], dx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 050a les bx, ptr [bp + 0xa] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 050d les bx, ptr es:[bx] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0510 les bx, ptr es:[bx] */
  AX = RD16(ES,BX);  /* 0513 mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0516 mov dx, word ptr es:[bx + 2] */
  CX = AX;  /* 051a mov cx, ax */
  SI = AX;  /* 051c mov si, ax */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 051e mov word ptr [bp - 0x1a], dx */
  AX = DX;  /* 0521 mov ax, dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0523 les bx, ptr [bp + 0x12] */
  BX = (uint16_t)(BX + 1);  /* 0526 inc bx */
  BX = (uint16_t)(BX + 1);  /* 0527 inc bx */
  WR16(SS,(uint16_t)(BP - 0x38),BX);  /* 0528 mov word ptr [bp - 0x38], bx */
  WR16(SS,(uint16_t)(BP - 0x36),ES);  /* 052b mov word ptr [bp - 0x36], es */
  DX = RD16(ES,BX);  /* 052e mov dx, word ptr es:[bx] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0531 mov bx, word ptr [bp + 0x12] */
  WR16(SS,(uint16_t)(BP - 0x3c),CX);  /* 0534 mov word ptr [bp - 0x3c], cx */
  WR16(SS,(uint16_t)(BP - 0x3a),AX);  /* 0537 mov word ptr [bp - 0x3a], ax */
  AX = RD16(ES,BX);  /* 053a mov ax, word ptr es:[bx] */
  CX = DX;  /* 053d mov cx, dx */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x6)), 0x0380053fu);  /* 053f mul word ptr [bp - 6] */
  AX = op_add16(AX, CX);  /* 0542 add ax, cx */
  DX = op_adc16(DX, 0x0);  /* 0544 adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0547 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 054a mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x30),DI);  /* 054d mov word ptr [bp - 0x30], di */
  { uint16_t a_ = (uint16_t)(BP - 0x3c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0550 les bx, ptr [bp - 0x3c] */
  /* 0553 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(34); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_055e; }  /* 0559 jne 0x55e */
  CYC(1); goto L_0612;  /* 055b jmp 0x612 */
 L_055e:
  AX = 0;  /* 055e sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0560 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0563 mov word ptr [bp - 8], ax */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0566 mov es, word ptr [bp - 0x1a] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 0569 mov byte ptr es:[si + 0xc3], 0 */
  AX = RD16(ES,(uint16_t)(SI + 0xc));  /* 056f mov ax, word ptr es:[si + 0xc] */
  DX = 0;  /* 0573 sub dx, dx */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 0575 cmp dx, word ptr [bp - 2] */
  CYC(9); if ((!ZF&&SF==OF)) { goto L_05c6; }  /* 0578 jg 0x5c6 */
  CYC(1); if ((SF!=OF)) { goto L_0581; }  /* 057a jl 0x581 */
  /* 057c cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0x4))) { goto L_05c6; }  /* 057f ja 0x5c6 */
 L_0581:
  WR16(SS,(uint16_t)(BP - 0x1c),SI);  /* 0581 mov word ptr [bp - 0x1c], si */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0584 mov es, word ptr [bp - 0x1a] */
  CYC(2);
 L_0587:
  DI = SI;  /* 0587 mov di, si */
  DI = (uint16_t)(DI + 0xc);  /* 0589 lea di, [di + 0xc] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 058c mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0591 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0593 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI));  /* 0595 mov ax, word ptr es:[bx + di] */
  DX = 0;  /* 0598 sub dx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),op_add16(RD16(SS,(uint16_t)(BP - 0x8)), AX));  /* 059a add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),op_adc16(RD16(SS,(uint16_t)(BP - 0x6)), DX));  /* 059d adc word ptr [bp - 6], dx */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 05a0 inc byte ptr es:[si + 0xc3] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 05a5 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 05aa sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 05ac shl bx, 1 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 05ae mov ax, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 05b1 mov dx, word ptr [bp - 6] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + DI)));  /* 05b4 add ax, word ptr es:[bx + di] */
  DX = op_adc16(DX, 0x0);  /* 05b7 adc dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 05ba cmp dx, word ptr [bp - 2] */
  CYC(19); if ((SF!=OF)) { POLL(); goto L_0587; }  /* 05bd jl 0x587 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_05c6; }  /* 05bf jg 0x5c6 */
  /* 05c1 cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP - 0x4))) { POLL(); goto L_0587; }  /* 05c4 jbe 0x587 */
 L_05c6:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 05c6 mov ax, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 05c9 mov dx, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x4),op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 05cc sub word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_sbb16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 05cf sbb word ptr [bp - 2], dx */
  ES = RD16(DS,0x22a8);  /* 05d2 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 05d6 cmp byte ptr es:[0xb010], 0 */
  CYC(7); if (!ZF) { goto L_0606; }  /* 05dc jne 0x606 */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 05de mov es, word ptr [bp - 0x1a] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 05e1 mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 05e6 sub ah, ah */
  PUSH(AX);  /* 05e8 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 05e9 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 05ee sub bh, bh */
  BX = op_shl16(BX, 1);  /* 05f0 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 05f2 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 05f6 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 05fb push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0601, SEG(0x0380));  /* 05fc lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0601 add sp, 6 */
  CYC(2); goto L_0612;  /* 0604 jmp 0x612 */
 L_0606:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0606 push word ptr [bp - 0x1a] */
  PUSH(SI);  /* 0609 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x060f, SEG(0x0380));  /* 060a lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 060f add sp, 4 */
  CYC(1);
 L_0612:
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0612 mov es, word ptr [bp - 0x1a] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0615 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0619 mov dx, word ptr es:[si + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x4)));  /* 061d add ax, word ptr [bp - 4] */
  WR16(ES,SI,AX);  /* 0620 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0623 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0627 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 062a mov word ptr [bp - 0xa], dx */
  /* 062d cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(10); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0646; }  /* 0633 jne 0x646 */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0635 mov es, word ptr [bp - 0x1a] */
  DI = RD16(ES,(uint16_t)(SI + 0x4));  /* 0638 mov di, word ptr es:[si + 4] */
  DI = (uint16_t)(DI - RD16(ES,SI));  /* 063c sub di, word ptr es:[si] */
  DI = (uint16_t)(DI + RD16(ES,(uint16_t)(SI + 0x8)));  /* 063f add di, word ptr es:[si + 8] */
  CYC(5); goto L_065d;  /* 0643 jmp 0x65d */
 L_0646:
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0646 mov es, word ptr [bp - 0x1a] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0649 mov bl, byte ptr es:[si + 0xc3] */
  DI = RD16(ES,(uint16_t)(SI + 0x4));  /* 064e mov di, word ptr es:[si + 4] */
  DI = (uint16_t)(DI - RD16(ES,SI));  /* 0652 sub di, word ptr es:[si] */
  BH = 0;  /* 0655 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0657 shl bx, 1 */
  DI = (uint16_t)(DI + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0659 add di, word ptr es:[bx + si + 0xc] */
  CYC(7);
 L_065d:
  WR16(SS,(uint16_t)(BP - 0x1c),SI);  /* 065d mov word ptr [bp - 0x1c], si */
  DI = (uint16_t)(DI + AX);  /* 0660 add di, ax */
  CX = DX;  /* 0662 mov cx, dx */
  WR16(SS,(uint16_t)(BP - 0x22),DI);  /* 0664 mov word ptr [bp - 0x22], di */
  CYC(5); goto L_0755;  /* 0667 jmp 0x755 */
 L_066a:
  CX = RD16(SS,(uint16_t)(BP - 0x28));  /* 066a mov cx, word ptr [bp - 0x28] */
  DI = RD16(SS,(uint16_t)(BP - 0x34));  /* 066d mov di, word ptr [bp - 0x34] */
  CYC(3); goto L_0694;  /* 0670 jmp 0x694 */
 L_0672:
  ES = RD16(SS,(uint16_t)(BP - 0x32));  /* 0672 mov es, word ptr [bp - 0x32] */
  BX = DI;  /* 0675 mov bx, di */
  DI = (uint16_t)(DI + 1);  /* 0677 inc di */
  AL = RD8(ES,BX);  /* 0678 mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x1),AL);  /* 067b mov byte ptr [bp - 1], al */
  AL = op_or8(AL, AL);  /* 067e or al, al */
  CYC(7); if (!ZF) { goto L_0688; }  /* 0680 jne 0x688 */
  SI = (uint16_t)(SI + 1);  /* 0682 inc si */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0683 mov ax, word ptr [bp - 0xa] */
  CYC(3); goto L_0694;  /* 0686 jmp 0x694 */
 L_0688:
  AL = RD8(SS,(uint16_t)(BP - 0x1));  /* 0688 mov al, byte ptr [bp - 1] */
  ES = RD16(SS,(uint16_t)(BP - 0xa));  /* 068b mov es, word ptr [bp - 0xa] */
  BX = SI;  /* 068e mov bx, si */
  SI = (uint16_t)(SI + 1);  /* 0690 inc si */
  WR8(ES,BX,AL);  /* 0691 mov byte ptr es:[bx], al */
  CYC(5);
 L_0694:
  AX = CX;  /* 0694 mov ax, cx */
  CX = (uint16_t)(CX - 1);  /* 0696 dec cx */
  AX = op_or16(AX, AX);  /* 0697 or ax, ax */
  CYC(4); if (!ZF) { POLL(); goto L_0672; }  /* 0699 jne 0x672 */
  WR16(SS,(uint16_t)(BP - 0x34),DI);  /* 069b mov word ptr [bp - 0x34], di */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 069e mov ax, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + AX));  /* 06a1 add word ptr [bp - 0x34], ax */
  DI = SI;  /* 06a4 mov di, si */
  DI = (uint16_t)(DI + RD16(SS,(uint16_t)(BP - 0x2a)));  /* 06a6 add di, word ptr [bp - 0x2a] */
  AX = DI;  /* 06a9 mov ax, di */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 06ab mov dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 06ae mov word ptr [bp - 0xc], ax */
  /* 06b1 cmp ax, word ptr [bp - 0x22]  -- folded into the jump below */
  CYC(10); if (AX >= RD16(SS,(uint16_t)(BP - 0x22))) { goto L_06b9; }  /* 06b4 jae 0x6b9 */
  CYC(1); goto L_0755;  /* 06b6 jmp 0x755 */
 L_06b9:
  /* 06b9 cmp word ptr [bp - 0x1e], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x1e)) != 0x0) { goto L_06c2; }  /* 06bd jne 0x6c2 */
  CYC(1); goto L_0765;  /* 06bf jmp 0x765 */
 L_06c2:
  SI = RD16(SS,(uint16_t)(BP - 0x1c));  /* 06c2 mov si, word ptr [bp - 0x1c] */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 06c5 mov es, word ptr [bp - 0x1a] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 06c8 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 06cd mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 06d1 cmp byte ptr es:[0xb010], 0 */
  CYC(6); if (!ZF) { goto L_0702; }  /* 06d7 jne 0x702 */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 06d9 mov es, word ptr [bp - 0x1a] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 06dc mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 06e1 sub ah, ah */
  PUSH(AX);  /* 06e3 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 06e4 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 06e9 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 06eb shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 06ed push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 06f1 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 06f6 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x06fc, SEG(0x0380));  /* 06f7 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 06fc add sp, 6 */
  CYC(2); goto L_070e;  /* 06ff jmp 0x70e */
 L_0702:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0702 push word ptr [bp - 0x1a] */
  PUSH(SI);  /* 0705 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x070b, SEG(0x0380));  /* 0706 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 070b add sp, 4 */
  CYC(1);
 L_070e:
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 070e mov es, word ptr [bp - 0x1a] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0711 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0715 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0719 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 071c mov word ptr es:[si + 2], dx */
  AX = ES;  /* 0720 mov ax, es */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0722 les bx, ptr [bp - 0x38] */
  CX = RD16(ES,BX);  /* 0725 mov cx, word ptr es:[bx] */
  ES = AX;  /* 0728 mov es, ax */
  DX = RD16(ES,SI);  /* 072a mov dx, word ptr es:[si] */
  BX = RD16(ES,(uint16_t)(SI + 0x2));  /* 072d mov bx, word ptr es:[si + 2] */
  DX = (uint16_t)(DX + CX);  /* 0731 add dx, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),BX);  /* 0733 mov word ptr [bp - 0x3e], bx */
  DI = DX;  /* 0736 mov di, dx */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0738 mov word ptr [bp - 0xa], bx */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 073b mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0740 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0742 shl bx, 1 */
  BX = (uint16_t)(BX + SI);  /* 0744 add bx, si */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0746 mov ax, word ptr es:[bx + 0xc] */
  AX = (uint16_t)(AX + DX);  /* 074a add ax, dx */
  DX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 074c mov dx, word ptr [bp - 0x3e] */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 074f mov word ptr [bp - 0x22], ax */
  WR16(SS,(uint16_t)(BP - 0xc),DI);  /* 0752 mov word ptr [bp - 0xc], di */
  CYC(24);
 L_0755:
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0755 mov si, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0758 mov ax, word ptr [bp - 0x1e] */
  WR16(SS,(uint16_t)(BP - 0x1e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e)) - 1));  /* 075b dec word ptr [bp - 0x1e] */
  AX = op_or16(AX, AX);  /* 075e or ax, ax */
  CYC(5); if (ZF) { goto L_0765; }  /* 0760 je 0x765 */
  CYC(1); POLL(); goto L_066a;  /* 0762 jmp 0x66a */
 L_0765:
  DI = RD16(SS,(uint16_t)(BP - 0x30));  /* 0765 mov di, word ptr [bp - 0x30] */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0768 mov es, word ptr [bp - 0x2e] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 076b cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(4); if (ZF) { goto L_07bc; }  /* 0771 je 0x7bc */
  ES = RD16(DS,0x22a8);  /* 0773 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0777 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_07bc; }  /* 077d jne 0x7bc */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 077f mov es, word ptr [bp - 0x2e] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 0782 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 0788 mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 078b sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 078f sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0791 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0794 mov word ptr [bp - 2], dx */
  AX = op_sub16(AX, AX);  /* 0797 sub ax, ax */
  PUSH(AX);  /* 0799 push ax */
  SI = ES;  /* 079a mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x07a1, SEG(0x0380));  /* 079c lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 07a1 add sp, 2 */
  ES = SI;  /* 07a4 mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 07a6 mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 07aa mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 07ae mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 07b2 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 07b5 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 07b8 mov word ptr es:[di + 2], dx */
  CYC(8);
 L_07bc:
  DS = POP();  /* 07bc pop ds */
  SI = POP();  /* 07bd pop si */
  DI = POP();  /* 07be pop di */
  SP = BP;  /* 07bf mov sp, bp */
  BP = POP();  /* 07c1 pop bp */
  CYC(6); RETF();  /* 07c2 retf  */
}

void fn_0380_0645(void) {
  FN_ENTER(0x03800645u);
  ;  /* 0645 nop  */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0646 mov es, word ptr [bp - 0x1a] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0649 mov bl, byte ptr es:[si + 0xc3] */
  DI = RD16(ES,(uint16_t)(SI + 0x4));  /* 064e mov di, word ptr es:[si + 4] */
  DI = (uint16_t)(DI - RD16(ES,SI));  /* 0652 sub di, word ptr es:[si] */
  BH = 0;  /* 0655 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0657 shl bx, 1 */
  DI = (uint16_t)(DI + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0659 add di, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x1c),SI);  /* 065d mov word ptr [bp - 0x1c], si */
  DI = (uint16_t)(DI + AX);  /* 0660 add di, ax */
  CX = DX;  /* 0662 mov cx, dx */
  WR16(SS,(uint16_t)(BP - 0x22),DI);  /* 0664 mov word ptr [bp - 0x22], di */
  CYC(13); goto L_0755;  /* 0667 jmp 0x755 */
 L_066a:
  CX = RD16(SS,(uint16_t)(BP - 0x28));  /* 066a mov cx, word ptr [bp - 0x28] */
  DI = RD16(SS,(uint16_t)(BP - 0x34));  /* 066d mov di, word ptr [bp - 0x34] */
  CYC(3); goto L_0694;  /* 0670 jmp 0x694 */
 L_0672:
  ES = RD16(SS,(uint16_t)(BP - 0x32));  /* 0672 mov es, word ptr [bp - 0x32] */
  BX = DI;  /* 0675 mov bx, di */
  DI = (uint16_t)(DI + 1);  /* 0677 inc di */
  AL = RD8(ES,BX);  /* 0678 mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x1),AL);  /* 067b mov byte ptr [bp - 1], al */
  AL = op_or8(AL, AL);  /* 067e or al, al */
  CYC(7); if (!ZF) { goto L_0688; }  /* 0680 jne 0x688 */
  SI = (uint16_t)(SI + 1);  /* 0682 inc si */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0683 mov ax, word ptr [bp - 0xa] */
  CYC(3); goto L_0694;  /* 0686 jmp 0x694 */
 L_0688:
  AL = RD8(SS,(uint16_t)(BP - 0x1));  /* 0688 mov al, byte ptr [bp - 1] */
  ES = RD16(SS,(uint16_t)(BP - 0xa));  /* 068b mov es, word ptr [bp - 0xa] */
  BX = SI;  /* 068e mov bx, si */
  SI = (uint16_t)(SI + 1);  /* 0690 inc si */
  WR8(ES,BX,AL);  /* 0691 mov byte ptr es:[bx], al */
  CYC(5);
 L_0694:
  AX = CX;  /* 0694 mov ax, cx */
  CX = (uint16_t)(CX - 1);  /* 0696 dec cx */
  AX = op_or16(AX, AX);  /* 0697 or ax, ax */
  CYC(4); if (!ZF) { POLL(); goto L_0672; }  /* 0699 jne 0x672 */
  WR16(SS,(uint16_t)(BP - 0x34),DI);  /* 069b mov word ptr [bp - 0x34], di */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 069e mov ax, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + AX));  /* 06a1 add word ptr [bp - 0x34], ax */
  DI = SI;  /* 06a4 mov di, si */
  DI = (uint16_t)(DI + RD16(SS,(uint16_t)(BP - 0x2a)));  /* 06a6 add di, word ptr [bp - 0x2a] */
  AX = DI;  /* 06a9 mov ax, di */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 06ab mov dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 06ae mov word ptr [bp - 0xc], ax */
  /* 06b1 cmp ax, word ptr [bp - 0x22]  -- folded into the jump below */
  CYC(10); if (AX >= RD16(SS,(uint16_t)(BP - 0x22))) { goto L_06b9; }  /* 06b4 jae 0x6b9 */
  CYC(1); goto L_0755;  /* 06b6 jmp 0x755 */
 L_06b9:
  /* 06b9 cmp word ptr [bp - 0x1e], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x1e)) != 0x0) { goto L_06c2; }  /* 06bd jne 0x6c2 */
  CYC(1); goto L_0765;  /* 06bf jmp 0x765 */
 L_06c2:
  SI = RD16(SS,(uint16_t)(BP - 0x1c));  /* 06c2 mov si, word ptr [bp - 0x1c] */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 06c5 mov es, word ptr [bp - 0x1a] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 06c8 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 06cd mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 06d1 cmp byte ptr es:[0xb010], 0 */
  CYC(6); if (!ZF) { goto L_0702; }  /* 06d7 jne 0x702 */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 06d9 mov es, word ptr [bp - 0x1a] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 06dc mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 06e1 sub ah, ah */
  PUSH(AX);  /* 06e3 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 06e4 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 06e9 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 06eb shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 06ed push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 06f1 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 06f6 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x06fc, SEG(0x0380));  /* 06f7 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 06fc add sp, 6 */
  CYC(2); goto L_070e;  /* 06ff jmp 0x70e */
 L_0702:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0702 push word ptr [bp - 0x1a] */
  PUSH(SI);  /* 0705 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x070b, SEG(0x0380));  /* 0706 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 070b add sp, 4 */
  CYC(1);
 L_070e:
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 070e mov es, word ptr [bp - 0x1a] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0711 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0715 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0719 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 071c mov word ptr es:[si + 2], dx */
  AX = ES;  /* 0720 mov ax, es */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0722 les bx, ptr [bp - 0x38] */
  CX = RD16(ES,BX);  /* 0725 mov cx, word ptr es:[bx] */
  ES = AX;  /* 0728 mov es, ax */
  DX = RD16(ES,SI);  /* 072a mov dx, word ptr es:[si] */
  BX = RD16(ES,(uint16_t)(SI + 0x2));  /* 072d mov bx, word ptr es:[si + 2] */
  DX = (uint16_t)(DX + CX);  /* 0731 add dx, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),BX);  /* 0733 mov word ptr [bp - 0x3e], bx */
  DI = DX;  /* 0736 mov di, dx */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0738 mov word ptr [bp - 0xa], bx */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 073b mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0740 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0742 shl bx, 1 */
  BX = (uint16_t)(BX + SI);  /* 0744 add bx, si */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0746 mov ax, word ptr es:[bx + 0xc] */
  AX = (uint16_t)(AX + DX);  /* 074a add ax, dx */
  DX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 074c mov dx, word ptr [bp - 0x3e] */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 074f mov word ptr [bp - 0x22], ax */
  WR16(SS,(uint16_t)(BP - 0xc),DI);  /* 0752 mov word ptr [bp - 0xc], di */
  CYC(24);
 L_0755:
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0755 mov si, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0758 mov ax, word ptr [bp - 0x1e] */
  WR16(SS,(uint16_t)(BP - 0x1e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e)) - 1));  /* 075b dec word ptr [bp - 0x1e] */
  AX = op_or16(AX, AX);  /* 075e or ax, ax */
  CYC(5); if (ZF) { goto L_0765; }  /* 0760 je 0x765 */
  CYC(1); POLL(); goto L_066a;  /* 0762 jmp 0x66a */
 L_0765:
  DI = RD16(SS,(uint16_t)(BP - 0x30));  /* 0765 mov di, word ptr [bp - 0x30] */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0768 mov es, word ptr [bp - 0x2e] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 076b cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(4); if (ZF) { goto L_07bc; }  /* 0771 je 0x7bc */
  ES = RD16(DS,0x22a8);  /* 0773 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0777 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_07bc; }  /* 077d jne 0x7bc */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 077f mov es, word ptr [bp - 0x2e] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 0782 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 0788 mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 078b sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 078f sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0791 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0794 mov word ptr [bp - 2], dx */
  AX = op_sub16(AX, AX);  /* 0797 sub ax, ax */
  PUSH(AX);  /* 0799 push ax */
  SI = ES;  /* 079a mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x07a1, SEG(0x0380));  /* 079c lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 07a1 add sp, 2 */
  ES = SI;  /* 07a4 mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 07a6 mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 07aa mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 07ae mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 07b2 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 07b5 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 07b8 mov word ptr es:[di + 2], dx */
  CYC(8);
 L_07bc:
  DS = POP();  /* 07bc pop ds */
  SI = POP();  /* 07bd pop si */
  DI = POP();  /* 07be pop di */
  SP = BP;  /* 07bf mov sp, bp */
  BP = POP();  /* 07c1 pop bp */
  CYC(6); RETF();  /* 07c2 retf  */
}

void fn_0380_0701(void) {
  FN_ENTER(0x03800701u);
  goto L_0701;
 L_066a:
  CX = RD16(SS,(uint16_t)(BP - 0x28));  /* 066a mov cx, word ptr [bp - 0x28] */
  DI = RD16(SS,(uint16_t)(BP - 0x34));  /* 066d mov di, word ptr [bp - 0x34] */
  CYC(3); goto L_0694;  /* 0670 jmp 0x694 */
 L_0672:
  ES = RD16(SS,(uint16_t)(BP - 0x32));  /* 0672 mov es, word ptr [bp - 0x32] */
  BX = DI;  /* 0675 mov bx, di */
  DI = (uint16_t)(DI + 1);  /* 0677 inc di */
  AL = RD8(ES,BX);  /* 0678 mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x1),AL);  /* 067b mov byte ptr [bp - 1], al */
  AL = op_or8(AL, AL);  /* 067e or al, al */
  CYC(7); if (!ZF) { goto L_0688; }  /* 0680 jne 0x688 */
  SI = (uint16_t)(SI + 1);  /* 0682 inc si */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0683 mov ax, word ptr [bp - 0xa] */
  CYC(3); goto L_0694;  /* 0686 jmp 0x694 */
 L_0688:
  AL = RD8(SS,(uint16_t)(BP - 0x1));  /* 0688 mov al, byte ptr [bp - 1] */
  ES = RD16(SS,(uint16_t)(BP - 0xa));  /* 068b mov es, word ptr [bp - 0xa] */
  BX = SI;  /* 068e mov bx, si */
  SI = (uint16_t)(SI + 1);  /* 0690 inc si */
  WR8(ES,BX,AL);  /* 0691 mov byte ptr es:[bx], al */
  CYC(5);
 L_0694:
  AX = CX;  /* 0694 mov ax, cx */
  CX = (uint16_t)(CX - 1);  /* 0696 dec cx */
  AX = op_or16(AX, AX);  /* 0697 or ax, ax */
  CYC(4); if (!ZF) { POLL(); goto L_0672; }  /* 0699 jne 0x672 */
  WR16(SS,(uint16_t)(BP - 0x34),DI);  /* 069b mov word ptr [bp - 0x34], di */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 069e mov ax, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + AX));  /* 06a1 add word ptr [bp - 0x34], ax */
  DI = SI;  /* 06a4 mov di, si */
  DI = (uint16_t)(DI + RD16(SS,(uint16_t)(BP - 0x2a)));  /* 06a6 add di, word ptr [bp - 0x2a] */
  AX = DI;  /* 06a9 mov ax, di */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 06ab mov dx, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 06ae mov word ptr [bp - 0xc], ax */
  /* 06b1 cmp ax, word ptr [bp - 0x22]  -- folded into the jump below */
  CYC(10); if (AX >= RD16(SS,(uint16_t)(BP - 0x22))) { goto L_06b9; }  /* 06b4 jae 0x6b9 */
  CYC(1); goto L_0755;  /* 06b6 jmp 0x755 */
 L_06b9:
  /* 06b9 cmp word ptr [bp - 0x1e], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x1e)) != 0x0) { goto L_06c2; }  /* 06bd jne 0x6c2 */
  CYC(1); goto L_0765;  /* 06bf jmp 0x765 */
 L_06c2:
  SI = RD16(SS,(uint16_t)(BP - 0x1c));  /* 06c2 mov si, word ptr [bp - 0x1c] */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 06c5 mov es, word ptr [bp - 0x1a] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 06c8 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 06cd mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 06d1 cmp byte ptr es:[0xb010], 0 */
  CYC(6); if (!ZF) { goto L_0702; }  /* 06d7 jne 0x702 */
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 06d9 mov es, word ptr [bp - 0x1a] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 06dc mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 06e1 sub ah, ah */
  PUSH(AX);  /* 06e3 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 06e4 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 06e9 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 06eb shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 06ed push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 06f1 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 06f6 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x06fc, SEG(0x0380));  /* 06f7 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 06fc add sp, 6 */
  CYC(2); goto L_070e;  /* 06ff jmp 0x70e */
 L_0701:
  ;  /* 0701 nop  */
  CYC(1);
 L_0702:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0702 push word ptr [bp - 0x1a] */
  PUSH(SI);  /* 0705 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x070b, SEG(0x0380));  /* 0706 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 070b add sp, 4 */
  CYC(1);
 L_070e:
  ES = RD16(SS,(uint16_t)(BP - 0x1a));  /* 070e mov es, word ptr [bp - 0x1a] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0711 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0715 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0719 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 071c mov word ptr es:[si + 2], dx */
  AX = ES;  /* 0720 mov ax, es */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0722 les bx, ptr [bp - 0x38] */
  CX = RD16(ES,BX);  /* 0725 mov cx, word ptr es:[bx] */
  ES = AX;  /* 0728 mov es, ax */
  DX = RD16(ES,SI);  /* 072a mov dx, word ptr es:[si] */
  BX = RD16(ES,(uint16_t)(SI + 0x2));  /* 072d mov bx, word ptr es:[si + 2] */
  DX = (uint16_t)(DX + CX);  /* 0731 add dx, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),BX);  /* 0733 mov word ptr [bp - 0x3e], bx */
  DI = DX;  /* 0736 mov di, dx */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0738 mov word ptr [bp - 0xa], bx */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 073b mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0740 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0742 shl bx, 1 */
  BX = (uint16_t)(BX + SI);  /* 0744 add bx, si */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 0746 mov ax, word ptr es:[bx + 0xc] */
  AX = (uint16_t)(AX + DX);  /* 074a add ax, dx */
  DX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 074c mov dx, word ptr [bp - 0x3e] */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 074f mov word ptr [bp - 0x22], ax */
  WR16(SS,(uint16_t)(BP - 0xc),DI);  /* 0752 mov word ptr [bp - 0xc], di */
  CYC(24);
 L_0755:
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0755 mov si, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0758 mov ax, word ptr [bp - 0x1e] */
  WR16(SS,(uint16_t)(BP - 0x1e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e)) - 1));  /* 075b dec word ptr [bp - 0x1e] */
  AX = op_or16(AX, AX);  /* 075e or ax, ax */
  CYC(5); if (ZF) { goto L_0765; }  /* 0760 je 0x765 */
  CYC(1); POLL(); goto L_066a;  /* 0762 jmp 0x66a */
 L_0765:
  DI = RD16(SS,(uint16_t)(BP - 0x30));  /* 0765 mov di, word ptr [bp - 0x30] */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0768 mov es, word ptr [bp - 0x2e] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 076b cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(4); if (ZF) { goto L_07bc; }  /* 0771 je 0x7bc */
  ES = RD16(DS,0x22a8);  /* 0773 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0777 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_07bc; }  /* 077d jne 0x7bc */
  ES = RD16(SS,(uint16_t)(BP - 0x2e));  /* 077f mov es, word ptr [bp - 0x2e] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 0782 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 0788 mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 078b sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 078f sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0791 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0794 mov word ptr [bp - 2], dx */
  AX = op_sub16(AX, AX);  /* 0797 sub ax, ax */
  PUSH(AX);  /* 0799 push ax */
  SI = ES;  /* 079a mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x07a1, SEG(0x0380));  /* 079c lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 07a1 add sp, 2 */
  ES = SI;  /* 07a4 mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 07a6 mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 07aa mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 07ae mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 07b2 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 07b5 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 07b8 mov word ptr es:[di + 2], dx */
  CYC(8);
 L_07bc:
  DS = POP();  /* 07bc pop ds */
  SI = POP();  /* 07bd pop si */
  DI = POP();  /* 07be pop di */
  SP = BP;  /* 07bf mov sp, bp */
  BP = POP();  /* 07c1 pop bp */
  CYC(6); RETF();  /* 07c2 retf  */
}

void fn_0380_07c4(void) {
  FN_ENTER(0x038007c4u);
  PUSH(BP);  /* 07c4 push bp */
  BP = SP;  /* 07c5 mov bp, sp */
  SP = (uint16_t)(SP - 0x48);  /* 07c7 sub sp, 0x48 */
  PUSH(SI);  /* 07ca push si */
  PUSH(DS);  /* 07cb push ds */
  AX = SEG(0x269b);  /* 07cc mov ax, 0x269b */
  DS = AX;  /* 07cf mov ds, ax */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07d1 les bx, ptr [bp + 0xe] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 07d4 mov ax, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX - RD16(ES,(uint16_t)(BX + 0x2)));  /* 07d8 sub ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 07dc mov word ptr [bp - 4], ax */
  CX = RD16(ES,(uint16_t)(BX + 0x4));  /* 07df mov cx, word ptr es:[bx + 4] */
  CX = (uint16_t)(CX - RD16(ES,BX));  /* 07e3 sub cx, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x30),CX);  /* 07e6 mov word ptr [bp - 0x30], cx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07e9 les bx, ptr [bp + 6] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 07ec les bx, ptr es:[bx] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 07ef les bx, ptr es:[bx] */
  CX = RD16(ES,(uint16_t)(BX + 0x4));  /* 07f2 mov cx, word ptr es:[bx + 4] */
  CH = (uint8_t)(CH & 0x7f);  /* 07f6 and ch, 0x7f */
  CX = (uint16_t)(CX - AX);  /* 07f9 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x12),CX);  /* 07fb mov word ptr [bp - 0x12], cx */
  CX = ES;  /* 07fe mov cx, es */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0800 les si, ptr [bp + 0xa] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 0803 les si, ptr es:[si] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 0806 les si, ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0809 mov dx, word ptr es:[si + 4] */
  DH = (uint8_t)(DH & 0x7f);  /* 080d and dh, 0x7f */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 0810 mov word ptr [bp - 0x1a], dx */
  DX = (uint16_t)(DX - AX);  /* 0813 sub dx, ax */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 0815 mov word ptr [bp - 0x18], dx */
  ES = RD16(DS,0x22aa);  /* 0818 mov es, word ptr [0x22aa] */
  { uint16_t a_ = 0x6952; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 081c les si, ptr es:[0x6952] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 0821 les si, ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0824 mov dx, word ptr es:[si + 4] */
  DH = (uint8_t)(DH & 0x7f);  /* 0828 and dh, 0x7f */
  DX = (uint16_t)(DX - AX);  /* 082b sub dx, ax */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 082d mov word ptr [bp - 0x24], dx */
  AX = ES;  /* 0830 mov ax, es */
  ES = CX;  /* 0832 mov es, cx */
  CX = RD16(ES,BX);  /* 0834 mov cx, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0837 mov dx, word ptr es:[bx + 2] */
  ES = DX;  /* 083b mov es, dx */
  BX = CX;  /* 083d mov bx, cx */
  CX = RD16(ES,(uint16_t)(BX + 0x4));  /* 083f mov cx, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0843 mov dx, word ptr es:[bx + 6] */
  WR16(SS,(uint16_t)(BP - 0x42),CX);  /* 0847 mov word ptr [bp - 0x42], cx */
  WR16(SS,(uint16_t)(BP - 0x40),DX);  /* 084a mov word ptr [bp - 0x40], dx */
  ES = AX;  /* 084d mov es, ax */
  AX = RD16(ES,SI);  /* 084f mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0852 mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0856 mov word ptr [bp - 0x10], ax */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0859 mov word ptr [bp - 0xe], dx */
  ES = DX;  /* 085c mov es, dx */
  BX = AX;  /* 085e mov bx, ax */
  /* 0860 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(56); if (RD8(ES,(uint16_t)(BX + 0xc0)) == 0xff) { goto L_08b3; }  /* 0866 je 0x8b3 */
  ES = RD16(DS,0x22a8);  /* 0868 mov es, word ptr [0x22a8] */
  /* 086c cmp byte ptr es:[0xb010], 0  -- folded into the jump below */
  CYC(3); if (RD8(ES,0xb010) != 0x0) { goto L_08b3; }  /* 0872 jne 0x8b3 */
  ES = DX;  /* 0874 mov es, dx */
  WR8(ES,(uint16_t)(BX + 0xc1),0x1);  /* 0876 mov byte ptr es:[bx + 0xc1], 1 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 087c les bx, ptr [bp - 0x10] */
  AX = RD16(ES,BX);  /* 087f mov ax, word ptr es:[bx] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(BX + 0x4)));  /* 0882 sub ax, word ptr es:[bx + 4] */
  DX = op_sbb16(DX, DX);  /* 0886 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0888 mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 088b mov word ptr [bp - 0x1c], dx */
  AX = 0x1;  /* 088e mov ax, 1 */
  PUSH(AX);  /* 0891 push ax */
  CYC(11); CALLF(fn_14df_00cc, 0x0897, SEG(0x0380));  /* 0892 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0897 add sp, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 089a les bx, ptr [bp - 0x10] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 089d mov word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 08a1 mov word ptr es:[bx + 6], dx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 08a5 mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x1e)));  /* 08a9 add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 08ac mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 08af mov word ptr es:[bx + 2], dx */
  CYC(8);
 L_08b3:
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08b3 les bx, ptr [bp + 0x12] */
  AX = RD16(ES,BX);  /* 08b6 mov ax, word ptr es:[bx] */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x1a)), 0x038008b9u);  /* 08b9 mul word ptr [bp - 0x1a] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + 0x2)));  /* 08bc add ax, word ptr es:[bx + 2] */
  DX = op_adc16(DX, 0x0);  /* 08c0 adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 08c3 mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 08c6 mov word ptr [bp - 0x1c], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08c9 les bx, ptr [bp - 0x10] */
  /* 08cc cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(10); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_08d7; }  /* 08d2 jne 0x8d7 */
  CYC(1); goto L_0966;  /* 08d4 jmp 0x966 */
 L_08d7:
  AX = 0;  /* 08d7 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 08d9 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 08dc mov word ptr [bp - 0x16], ax */
  WR8(ES,(uint16_t)(BX + 0xc3),0x0);  /* 08df mov byte ptr es:[bx + 0xc3], 0 */
  CYC(4);
 L_08e5:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 08e5 mov ax, word ptr [bp - 0x16] */
  DX = RD16(SS,(uint16_t)(BP - 0x14));  /* 08e8 mov dx, word ptr [bp - 0x14] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08eb les bx, ptr [bp - 0x10] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 08ee mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 08f3 sub ch, ch */
  SI = CX;  /* 08f5 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 08f7 shl si, 1 */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 08f9 add ax, word ptr es:[bx + si + 0xc] */
  DX = op_adc16(DX, 0x0);  /* 08fd adc dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x1c)));  /* 0900 cmp dx, word ptr [bp - 0x1c] */
  CYC(11); if ((!ZF&&SF==OF)) { goto L_091a; }  /* 0903 jg 0x91a */
  CYC(1); if ((SF!=OF)) { goto L_090c; }  /* 0905 jl 0x90c */
  /* 0907 cmp ax, word ptr [bp - 0x1e]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0x1e))) { goto L_091a; }  /* 090a ja 0x91a */
 L_090c:
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 090c mov word ptr [bp - 0x16], ax */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 090f mov word ptr [bp - 0x14], dx */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0912 inc byte ptr es:[bx + 0xc3] */
  CYC(4); POLL(); goto L_08e5;  /* 0917 jmp 0x8e5 */
 L_091a:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 091a mov ax, word ptr [bp - 0x16] */
  DX = RD16(SS,(uint16_t)(BP - 0x14));  /* 091d mov dx, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_sub16(RD16(SS,(uint16_t)(BP - 0x1e)), AX));  /* 0920 sub word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),op_sbb16(RD16(SS,(uint16_t)(BP - 0x1c)), DX));  /* 0923 sbb word ptr [bp - 0x1c], dx */
  ES = RD16(DS,0x22a8);  /* 0926 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 092a cmp byte ptr es:[0xb010], 0 */
  CYC(7); if (!ZF) { goto L_095a; }  /* 0930 jne 0x95a */
  ES = RD16(SS,(uint16_t)(BP - 0xe));  /* 0932 mov es, word ptr [bp - 0xe] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0935 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 093a sub ah, ah */
  PUSH(AX);  /* 093c push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 093d mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0942 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0944 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0946 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 094a mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 094f push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0955, SEG(0x0380));  /* 0950 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0955 add sp, 6 */
  CYC(2); goto L_0966;  /* 0958 jmp 0x966 */
 L_095a:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 095a push word ptr [bp - 0xe] */
  PUSH(BX);  /* 095d push bx */
  CYC(3); CALLF(fn_125b_0e2f, 0x0963, SEG(0x0380));  /* 095e lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0963 add sp, 4 */
  CYC(1);
 L_0966:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0966 les bx, ptr [bp - 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0969 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 096d mov dx, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0971 add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0974 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0977 mov word ptr es:[bx + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 097b mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 097e mov word ptr [bp - 0x36], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0981 les bx, ptr [bp - 0x10] */
  /* 0984 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(11); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_099a; }  /* 098a jne 0x99a */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 098c mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0990 sub ax, word ptr es:[bx] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x8)));  /* 0993 add ax, word ptr es:[bx + 8] */
  CYC(4); goto L_09b0;  /* 0997 jmp 0x9b0 */
 L_099a:
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 099a mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 099e sub ax, word ptr es:[bx] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 09a1 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 09a6 sub ch, ch */
  SI = CX;  /* 09a8 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 09aa shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 09ac add ax, word ptr es:[bx + si + 0xc] */
  CYC(7);
 L_09b0:
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x38)));  /* 09b0 add ax, word ptr [bp - 0x38] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 09b3 mov word ptr [bp - 8], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 09b6 les bx, ptr [bp + 0xa] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 09b9 les bx, ptr es:[bx] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 09bc les bx, ptr es:[bx] */
  AX = RD16(ES,BX);  /* 09bf mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 09c2 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 09c6 mov word ptr [bp - 0x2c], ax */
  WR16(SS,(uint16_t)(BP - 0x2a),DX);  /* 09c9 mov word ptr [bp - 0x2a], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 09cc les bx, ptr [bp + 0x12] */
  CX = AX;  /* 09cf mov cx, ax */
  AX = RD16(ES,BX);  /* 09d1 mov ax, word ptr es:[bx] */
  SI = DX;  /* 09d4 mov si, dx */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x1a)), 0x038009d6u);  /* 09d6 mul word ptr [bp - 0x1a] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + 0x2)));  /* 09d9 add ax, word ptr es:[bx + 2] */
  DX = op_adc16(DX, 0x0);  /* 09dd adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 09e0 mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 09e3 mov word ptr [bp - 0x1c], dx */
  ES = SI;  /* 09e6 mov es, si */
  BX = CX;  /* 09e8 mov bx, cx */
  /* 09ea cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(22); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_09f5; }  /* 09f0 jne 0x9f5 */
  CYC(1); goto L_0a84;  /* 09f2 jmp 0xa84 */
 L_09f5:
  AX = 0;  /* 09f5 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 09f7 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 09fa mov word ptr [bp - 0x16], ax */
  WR8(ES,(uint16_t)(BX + 0xc3),0x0);  /* 09fd mov byte ptr es:[bx + 0xc3], 0 */
  CYC(4);
 L_0a03:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0a03 mov ax, word ptr [bp - 0x16] */
  DX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0a06 mov dx, word ptr [bp - 0x14] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a09 les bx, ptr [bp - 0x2c] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0a0c mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0a11 sub ch, ch */
  SI = CX;  /* 0a13 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0a15 shl si, 1 */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0a17 add ax, word ptr es:[bx + si + 0xc] */
  DX = op_adc16(DX, 0x0);  /* 0a1b adc dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x1c)));  /* 0a1e cmp dx, word ptr [bp - 0x1c] */
  CYC(11); if ((!ZF&&SF==OF)) { goto L_0a38; }  /* 0a21 jg 0xa38 */
  CYC(1); if ((SF!=OF)) { goto L_0a2a; }  /* 0a23 jl 0xa2a */
  /* 0a25 cmp ax, word ptr [bp - 0x1e]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0x1e))) { goto L_0a38; }  /* 0a28 ja 0xa38 */
 L_0a2a:
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0a2a mov word ptr [bp - 0x16], ax */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0a2d mov word ptr [bp - 0x14], dx */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0a30 inc byte ptr es:[bx + 0xc3] */
  CYC(4); POLL(); goto L_0a03;  /* 0a35 jmp 0xa03 */
 L_0a38:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0a38 mov ax, word ptr [bp - 0x16] */
  DX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0a3b mov dx, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_sub16(RD16(SS,(uint16_t)(BP - 0x1e)), AX));  /* 0a3e sub word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),op_sbb16(RD16(SS,(uint16_t)(BP - 0x1c)), DX));  /* 0a41 sbb word ptr [bp - 0x1c], dx */
  ES = RD16(DS,0x22a8);  /* 0a44 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0a48 cmp byte ptr es:[0xb010], 0 */
  CYC(7); if (!ZF) { goto L_0a78; }  /* 0a4e jne 0xa78 */
  ES = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0a50 mov es, word ptr [bp - 0x2a] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0a53 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0a58 sub ah, ah */
  PUSH(AX);  /* 0a5a push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0a5b mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0a60 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0a62 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0a64 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0a68 mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0a6d push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0a73, SEG(0x0380));  /* 0a6e lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0a73 add sp, 6 */
  CYC(2); goto L_0a84;  /* 0a76 jmp 0xa84 */
 L_0a78:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0a78 push word ptr [bp - 0x2a] */
  PUSH(BX);  /* 0a7b push bx */
  CYC(3); CALLF(fn_125b_0e2f, 0x0a81, SEG(0x0380));  /* 0a7c lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0a81 add sp, 4 */
  CYC(1);
 L_0a84:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a84 les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0a87 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0a8b mov dx, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0a8f add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0a92 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0a95 mov word ptr es:[bx + 2], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0a99 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0a9c mov word ptr [bp - 0xa], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a9f les bx, ptr [bp - 0x2c] */
  /* 0aa2 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(11); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_0ab8; }  /* 0aa8 jne 0xab8 */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0aaa mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0aae sub ax, word ptr es:[bx] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x8)));  /* 0ab1 add ax, word ptr es:[bx + 8] */
  CYC(4); goto L_0ace;  /* 0ab5 jmp 0xace */
 L_0ab8:
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0ab8 mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0abc sub ax, word ptr es:[bx] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0abf mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ac4 sub ch, ch */
  SI = CX;  /* 0ac6 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0ac8 shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0aca add ax, word ptr es:[bx + si + 0xc] */
  CYC(7);
 L_0ace:
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0xc)));  /* 0ace add ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0ad1 mov word ptr [bp - 0x3e], ax */
  CYC(3); goto L_0c59;  /* 0ad4 jmp 0xc59 */
 L_0ad8:
  PUSH(DS);  /* 0ad8 push ds */
  { uint16_t a_ = (uint16_t)(BP - 0x42); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0ad9 lds si, ptr [bp - 0x42] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0adc les di, ptr [bp - 0x38] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0adf lfs bx, ptr [bp - 0xc] */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0ae3 mov cx, word ptr [bp - 4] */
  CYC(5);
 L_0ae6:
  AL = RD8(DS,SI);  /* 0ae6 mov al, byte ptr [si] */
  SI = (uint16_t)(SI + 1);  /* 0ae8 inc si */
  /* 0ae9 cmp al, 0x80  -- folded into the jump below */
  CYC(4); if (AL != 0x80) { goto L_0af3; }  /* 0aeb jne 0xaf3 */
  BX = (uint16_t)(BX + 1);  /* 0aef inc bx */
  DI = (uint16_t)(DI + 1);  /* 0af0 inc di */
  CYC(3); goto L_0b04;  /* 0af1 jmp 0xb04 */
 L_0af3:
  op_sub8(RD8(ES,DI), 0x1f);  /* 0af3 cmp byte ptr es:[di], 0x1f */
  DI = op_inc16(DI);  /* 0af7 inc di */
  CYC(3); if ((CF||ZF)) { goto L_0b00; }  /* 0af8 jbe 0xb00 */
  BX = (uint16_t)(BX + 1);  /* 0afc inc bx */
  CYC(2); goto L_0b04;  /* 0afd jmp 0xb04 */
 L_0b00:
  WR8(FS,BX,AL);  /* 0b00 mov byte ptr fs:[bx], al */
  BX = (uint16_t)(BX + 1);  /* 0b03 inc bx */
  CYC(2);
 L_0b04:
  CYC(1); if (--CX) { POLL(); goto L_0ae6; }  /* 0b04 loop 0xae6 */
  DS = POP();  /* 0b06 pop ds */
  WR16(SS,(uint16_t)(BP - 0x42),SI);  /* 0b07 mov word ptr [bp - 0x42], si */
  WR16(SS,(uint16_t)(BP - 0x38),DI);  /* 0b0a mov word ptr [bp - 0x38], di */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 0b0d mov word ptr [bp - 0xc], bx */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0b10 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x42),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x42)) + AX));  /* 0b13 add word ptr [bp - 0x42], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 0b16 mov ax, word ptr [bp - 0x3e] */
  CX = RD16(SS,(uint16_t)(BP - 0x18));  /* 0b19 mov cx, word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + CX));  /* 0b1c add word ptr [bp - 0xc], cx */
  /* 0b1f cmp word ptr [bp - 0xc], ax  -- folded into the jump below */
  CYC(11); if (RD16(SS,(uint16_t)(BP - 0xc)) >= AX) { goto L_0b27; }  /* 0b22 jae 0xb27 */
  CYC(1); goto L_0bb7;  /* 0b24 jmp 0xbb7 */
 L_0b27:
  /* 0b27 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0b30; }  /* 0b2b jne 0xb30 */
  CYC(1); goto L_0c66;  /* 0b2d jmp 0xc66 */
 L_0b30:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b30 les bx, ptr [bp - 0x2c] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0b33 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0b38 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0b3c cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0b6c; }  /* 0b42 jne 0xb6c */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b44 les bx, ptr [bp - 0x2c] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0b47 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0b4c sub ah, ah */
  PUSH(AX);  /* 0b4e push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0b4f mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0b54 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0b56 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0b58 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0b5c mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0b61 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0b67, SEG(0x0380));  /* 0b62 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0b67 add sp, 6 */
  CYC(2); goto L_0b7a;  /* 0b6a jmp 0xb7a */
 L_0b6c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0b6c push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0b6f push word ptr [bp - 0x2c] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0b77, SEG(0x0380));  /* 0b72 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0b77 add sp, 4 */
  CYC(1);
 L_0b7a:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b7a les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0b7d mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0b81 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0b85 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0b88 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b8c les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b8f mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b93 les bx, ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0b96 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b99 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0b9d mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0ba0 mov word ptr [bp - 0xa], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0ba3 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ba8 sub ch, ch */
  SI = CX;  /* 0baa mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0bac shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0bae mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0bb2 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0bb4 mov word ptr [bp - 0x3e], ax */
  CYC(19);
 L_0bb7:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0bb7 mov ax, word ptr [bp - 8] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0bba mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + CX));  /* 0bbd add word ptr [bp - 0x38], cx */
  /* 0bc0 cmp word ptr [bp - 0x38], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x38)) >= AX) { goto L_0bc8; }  /* 0bc3 jae 0xbc8 */
  CYC(1); goto L_0c59;  /* 0bc5 jmp 0xc59 */
 L_0bc8:
  /* 0bc8 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0bd1; }  /* 0bcc jne 0xbd1 */
  CYC(1); goto L_0c66;  /* 0bce jmp 0xc66 */
 L_0bd1:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bd1 les bx, ptr [bp - 0x10] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0bd4 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0bd9 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bdd cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0c0e; }  /* 0be3 jne 0xc0e */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0be5 les bx, ptr [bp - 0x10] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0be8 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0bed sub ah, ah */
  PUSH(AX);  /* 0bef push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0bf0 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0bf5 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0bf7 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0bf9 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0bfd mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0c02 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0c08, SEG(0x0380));  /* 0c03 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0c08 add sp, 6 */
  CYC(2); goto L_0c1c;  /* 0c0b jmp 0xc1c */
 L_0c0e:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0c0e push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c11 push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0c19, SEG(0x0380));  /* 0c14 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0c19 add sp, 4 */
  CYC(1);
 L_0c1c:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c1c les bx, ptr [bp - 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0c1f mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0c23 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0c27 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0c2a mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c2e les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c31 mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c35 les bx, ptr [bp - 0x10] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0c38 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c3b mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0c3f mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0c42 mov word ptr [bp - 0x36], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0c45 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0c4a sub ch, ch */
  SI = CX;  /* 0c4c mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0c4e shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0c50 mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0c54 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0c56 mov word ptr [bp - 8], ax */
  CYC(19);
 L_0c59:
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0c59 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x30),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x30)) - 1));  /* 0c5c dec word ptr [bp - 0x30] */
  AX = op_or16(AX, AX);  /* 0c5f or ax, ax */
  CYC(4); if (ZF) { goto L_0c66; }  /* 0c61 je 0xc66 */
  CYC(1); POLL(); goto L_0ad8;  /* 0c63 jmp 0xad8 */
 L_0c66:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c66 les bx, ptr [bp - 0x10] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 0c69 cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0cb9; }  /* 0c6f je 0xcb9 */
  ES = RD16(DS,0x22a8);  /* 0c71 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0c75 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0cb9; }  /* 0c7b jne 0xcb9 */
  ES = RD16(SS,(uint16_t)(BP - 0xe));  /* 0c7d mov es, word ptr [bp - 0xe] */
  WR8(ES,(uint16_t)(BX + 0xc1),0x0);  /* 0c80 mov byte ptr es:[bx + 0xc1], 0 */
  AX = RD16(ES,BX);  /* 0c86 mov ax, word ptr es:[bx] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(BX + 0x4)));  /* 0c89 sub ax, word ptr es:[bx + 4] */
  DX = op_sbb16(DX, DX);  /* 0c8d sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c8f mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 0c92 mov word ptr [bp - 0x1c], dx */
  AX = op_sub16(AX, AX);  /* 0c95 sub ax, ax */
  PUSH(AX);  /* 0c97 push ax */
  CYC(10); CALLF(fn_14df_00cc, 0x0c9d, SEG(0x0380));  /* 0c98 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0c9d add sp, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ca0 les bx, ptr [bp - 0x10] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0ca3 mov word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0ca7 mov word ptr es:[bx + 6], dx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0cab mov ax, word ptr es:[bx + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0caf add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0cb2 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0cb5 mov word ptr es:[bx + 2], dx */
  CYC(8);
 L_0cb9:
  DS = POP();  /* 0cb9 pop ds */
  SI = POP();  /* 0cba pop si */
  SP = BP;  /* 0cbb mov sp, bp */
  BP = POP();  /* 0cbd pop bp */
  CYC(5); RETF();  /* 0cbe retf  */
}

void fn_0380_0919(void) {
  FN_ENTER(0x03800919u);
  ;  /* 0919 nop  */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 091a mov ax, word ptr [bp - 0x16] */
  DX = RD16(SS,(uint16_t)(BP - 0x14));  /* 091d mov dx, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_sub16(RD16(SS,(uint16_t)(BP - 0x1e)), AX));  /* 0920 sub word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),op_sbb16(RD16(SS,(uint16_t)(BP - 0x1c)), DX));  /* 0923 sbb word ptr [bp - 0x1c], dx */
  ES = RD16(DS,0x22a8);  /* 0926 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 092a cmp byte ptr es:[0xb010], 0 */
  CYC(8); if (!ZF) { goto L_095a; }  /* 0930 jne 0x95a */
  ES = RD16(SS,(uint16_t)(BP - 0xe));  /* 0932 mov es, word ptr [bp - 0xe] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0935 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 093a sub ah, ah */
  PUSH(AX);  /* 093c push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 093d mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0942 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0944 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0946 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 094a mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 094f push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0955, SEG(0x0380));  /* 0950 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0955 add sp, 6 */
  CYC(2); goto L_0966;  /* 0958 jmp 0x966 */
 L_095a:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 095a push word ptr [bp - 0xe] */
  PUSH(BX);  /* 095d push bx */
  CYC(3); CALLF(fn_125b_0e2f, 0x0963, SEG(0x0380));  /* 095e lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0963 add sp, 4 */
  CYC(1);
 L_0966:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0966 les bx, ptr [bp - 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0969 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 096d mov dx, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0971 add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0974 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0977 mov word ptr es:[bx + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 097b mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 097e mov word ptr [bp - 0x36], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0981 les bx, ptr [bp - 0x10] */
  /* 0984 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(11); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_099a; }  /* 098a jne 0x99a */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 098c mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0990 sub ax, word ptr es:[bx] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x8)));  /* 0993 add ax, word ptr es:[bx + 8] */
  CYC(4); goto L_09b0;  /* 0997 jmp 0x9b0 */
 L_099a:
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 099a mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 099e sub ax, word ptr es:[bx] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 09a1 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 09a6 sub ch, ch */
  SI = CX;  /* 09a8 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 09aa shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 09ac add ax, word ptr es:[bx + si + 0xc] */
  CYC(7);
 L_09b0:
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x38)));  /* 09b0 add ax, word ptr [bp - 0x38] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 09b3 mov word ptr [bp - 8], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 09b6 les bx, ptr [bp + 0xa] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 09b9 les bx, ptr es:[bx] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 09bc les bx, ptr es:[bx] */
  AX = RD16(ES,BX);  /* 09bf mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 09c2 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 09c6 mov word ptr [bp - 0x2c], ax */
  WR16(SS,(uint16_t)(BP - 0x2a),DX);  /* 09c9 mov word ptr [bp - 0x2a], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 09cc les bx, ptr [bp + 0x12] */
  CX = AX;  /* 09cf mov cx, ax */
  AX = RD16(ES,BX);  /* 09d1 mov ax, word ptr es:[bx] */
  SI = DX;  /* 09d4 mov si, dx */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x1a)), 0x038009d6u);  /* 09d6 mul word ptr [bp - 0x1a] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + 0x2)));  /* 09d9 add ax, word ptr es:[bx + 2] */
  DX = op_adc16(DX, 0x0);  /* 09dd adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 09e0 mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 09e3 mov word ptr [bp - 0x1c], dx */
  ES = SI;  /* 09e6 mov es, si */
  BX = CX;  /* 09e8 mov bx, cx */
  /* 09ea cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(22); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_09f5; }  /* 09f0 jne 0x9f5 */
  CYC(1); goto L_0a84;  /* 09f2 jmp 0xa84 */
 L_09f5:
  AX = 0;  /* 09f5 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 09f7 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 09fa mov word ptr [bp - 0x16], ax */
  WR8(ES,(uint16_t)(BX + 0xc3),0x0);  /* 09fd mov byte ptr es:[bx + 0xc3], 0 */
  CYC(4);
 L_0a03:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0a03 mov ax, word ptr [bp - 0x16] */
  DX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0a06 mov dx, word ptr [bp - 0x14] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a09 les bx, ptr [bp - 0x2c] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0a0c mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0a11 sub ch, ch */
  SI = CX;  /* 0a13 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0a15 shl si, 1 */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0a17 add ax, word ptr es:[bx + si + 0xc] */
  DX = op_adc16(DX, 0x0);  /* 0a1b adc dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x1c)));  /* 0a1e cmp dx, word ptr [bp - 0x1c] */
  CYC(11); if ((!ZF&&SF==OF)) { goto L_0a38; }  /* 0a21 jg 0xa38 */
  CYC(1); if ((SF!=OF)) { goto L_0a2a; }  /* 0a23 jl 0xa2a */
  /* 0a25 cmp ax, word ptr [bp - 0x1e]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0x1e))) { goto L_0a38; }  /* 0a28 ja 0xa38 */
 L_0a2a:
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0a2a mov word ptr [bp - 0x16], ax */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0a2d mov word ptr [bp - 0x14], dx */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0a30 inc byte ptr es:[bx + 0xc3] */
  CYC(4); POLL(); goto L_0a03;  /* 0a35 jmp 0xa03 */
 L_0a38:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0a38 mov ax, word ptr [bp - 0x16] */
  DX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0a3b mov dx, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_sub16(RD16(SS,(uint16_t)(BP - 0x1e)), AX));  /* 0a3e sub word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),op_sbb16(RD16(SS,(uint16_t)(BP - 0x1c)), DX));  /* 0a41 sbb word ptr [bp - 0x1c], dx */
  ES = RD16(DS,0x22a8);  /* 0a44 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0a48 cmp byte ptr es:[0xb010], 0 */
  CYC(7); if (!ZF) { goto L_0a78; }  /* 0a4e jne 0xa78 */
  ES = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0a50 mov es, word ptr [bp - 0x2a] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0a53 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0a58 sub ah, ah */
  PUSH(AX);  /* 0a5a push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0a5b mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0a60 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0a62 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0a64 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0a68 mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0a6d push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0a73, SEG(0x0380));  /* 0a6e lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0a73 add sp, 6 */
  CYC(2); goto L_0a84;  /* 0a76 jmp 0xa84 */
 L_0a78:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0a78 push word ptr [bp - 0x2a] */
  PUSH(BX);  /* 0a7b push bx */
  CYC(3); CALLF(fn_125b_0e2f, 0x0a81, SEG(0x0380));  /* 0a7c lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0a81 add sp, 4 */
  CYC(1);
 L_0a84:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a84 les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0a87 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0a8b mov dx, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0a8f add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0a92 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0a95 mov word ptr es:[bx + 2], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0a99 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0a9c mov word ptr [bp - 0xa], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a9f les bx, ptr [bp - 0x2c] */
  /* 0aa2 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(11); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_0ab8; }  /* 0aa8 jne 0xab8 */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0aaa mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0aae sub ax, word ptr es:[bx] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x8)));  /* 0ab1 add ax, word ptr es:[bx + 8] */
  CYC(4); goto L_0ace;  /* 0ab5 jmp 0xace */
 L_0ab8:
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0ab8 mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0abc sub ax, word ptr es:[bx] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0abf mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ac4 sub ch, ch */
  SI = CX;  /* 0ac6 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0ac8 shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0aca add ax, word ptr es:[bx + si + 0xc] */
  CYC(7);
 L_0ace:
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0xc)));  /* 0ace add ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0ad1 mov word ptr [bp - 0x3e], ax */
  CYC(3); goto L_0c59;  /* 0ad4 jmp 0xc59 */
 L_0ad8:
  PUSH(DS);  /* 0ad8 push ds */
  { uint16_t a_ = (uint16_t)(BP - 0x42); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0ad9 lds si, ptr [bp - 0x42] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0adc les di, ptr [bp - 0x38] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0adf lfs bx, ptr [bp - 0xc] */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0ae3 mov cx, word ptr [bp - 4] */
  CYC(5);
 L_0ae6:
  AL = RD8(DS,SI);  /* 0ae6 mov al, byte ptr [si] */
  SI = (uint16_t)(SI + 1);  /* 0ae8 inc si */
  /* 0ae9 cmp al, 0x80  -- folded into the jump below */
  CYC(4); if (AL != 0x80) { goto L_0af3; }  /* 0aeb jne 0xaf3 */
  BX = (uint16_t)(BX + 1);  /* 0aef inc bx */
  DI = (uint16_t)(DI + 1);  /* 0af0 inc di */
  CYC(3); goto L_0b04;  /* 0af1 jmp 0xb04 */
 L_0af3:
  op_sub8(RD8(ES,DI), 0x1f);  /* 0af3 cmp byte ptr es:[di], 0x1f */
  DI = op_inc16(DI);  /* 0af7 inc di */
  CYC(3); if ((CF||ZF)) { goto L_0b00; }  /* 0af8 jbe 0xb00 */
  BX = (uint16_t)(BX + 1);  /* 0afc inc bx */
  CYC(2); goto L_0b04;  /* 0afd jmp 0xb04 */
 L_0b00:
  WR8(FS,BX,AL);  /* 0b00 mov byte ptr fs:[bx], al */
  BX = (uint16_t)(BX + 1);  /* 0b03 inc bx */
  CYC(2);
 L_0b04:
  CYC(1); if (--CX) { POLL(); goto L_0ae6; }  /* 0b04 loop 0xae6 */
  DS = POP();  /* 0b06 pop ds */
  WR16(SS,(uint16_t)(BP - 0x42),SI);  /* 0b07 mov word ptr [bp - 0x42], si */
  WR16(SS,(uint16_t)(BP - 0x38),DI);  /* 0b0a mov word ptr [bp - 0x38], di */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 0b0d mov word ptr [bp - 0xc], bx */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0b10 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x42),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x42)) + AX));  /* 0b13 add word ptr [bp - 0x42], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 0b16 mov ax, word ptr [bp - 0x3e] */
  CX = RD16(SS,(uint16_t)(BP - 0x18));  /* 0b19 mov cx, word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + CX));  /* 0b1c add word ptr [bp - 0xc], cx */
  /* 0b1f cmp word ptr [bp - 0xc], ax  -- folded into the jump below */
  CYC(11); if (RD16(SS,(uint16_t)(BP - 0xc)) >= AX) { goto L_0b27; }  /* 0b22 jae 0xb27 */
  CYC(1); goto L_0bb7;  /* 0b24 jmp 0xbb7 */
 L_0b27:
  /* 0b27 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0b30; }  /* 0b2b jne 0xb30 */
  CYC(1); goto L_0c66;  /* 0b2d jmp 0xc66 */
 L_0b30:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b30 les bx, ptr [bp - 0x2c] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0b33 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0b38 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0b3c cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0b6c; }  /* 0b42 jne 0xb6c */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b44 les bx, ptr [bp - 0x2c] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0b47 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0b4c sub ah, ah */
  PUSH(AX);  /* 0b4e push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0b4f mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0b54 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0b56 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0b58 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0b5c mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0b61 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0b67, SEG(0x0380));  /* 0b62 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0b67 add sp, 6 */
  CYC(2); goto L_0b7a;  /* 0b6a jmp 0xb7a */
 L_0b6c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0b6c push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0b6f push word ptr [bp - 0x2c] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0b77, SEG(0x0380));  /* 0b72 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0b77 add sp, 4 */
  CYC(1);
 L_0b7a:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b7a les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0b7d mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0b81 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0b85 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0b88 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b8c les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b8f mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b93 les bx, ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0b96 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b99 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0b9d mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0ba0 mov word ptr [bp - 0xa], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0ba3 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ba8 sub ch, ch */
  SI = CX;  /* 0baa mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0bac shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0bae mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0bb2 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0bb4 mov word ptr [bp - 0x3e], ax */
  CYC(19);
 L_0bb7:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0bb7 mov ax, word ptr [bp - 8] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0bba mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + CX));  /* 0bbd add word ptr [bp - 0x38], cx */
  /* 0bc0 cmp word ptr [bp - 0x38], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x38)) >= AX) { goto L_0bc8; }  /* 0bc3 jae 0xbc8 */
  CYC(1); goto L_0c59;  /* 0bc5 jmp 0xc59 */
 L_0bc8:
  /* 0bc8 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0bd1; }  /* 0bcc jne 0xbd1 */
  CYC(1); goto L_0c66;  /* 0bce jmp 0xc66 */
 L_0bd1:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bd1 les bx, ptr [bp - 0x10] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0bd4 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0bd9 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bdd cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0c0e; }  /* 0be3 jne 0xc0e */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0be5 les bx, ptr [bp - 0x10] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0be8 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0bed sub ah, ah */
  PUSH(AX);  /* 0bef push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0bf0 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0bf5 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0bf7 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0bf9 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0bfd mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0c02 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0c08, SEG(0x0380));  /* 0c03 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0c08 add sp, 6 */
  CYC(2); goto L_0c1c;  /* 0c0b jmp 0xc1c */
 L_0c0e:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0c0e push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c11 push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0c19, SEG(0x0380));  /* 0c14 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0c19 add sp, 4 */
  CYC(1);
 L_0c1c:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c1c les bx, ptr [bp - 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0c1f mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0c23 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0c27 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0c2a mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c2e les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c31 mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c35 les bx, ptr [bp - 0x10] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0c38 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c3b mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0c3f mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0c42 mov word ptr [bp - 0x36], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0c45 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0c4a sub ch, ch */
  SI = CX;  /* 0c4c mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0c4e shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0c50 mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0c54 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0c56 mov word ptr [bp - 8], ax */
  CYC(19);
 L_0c59:
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0c59 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x30),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x30)) - 1));  /* 0c5c dec word ptr [bp - 0x30] */
  AX = op_or16(AX, AX);  /* 0c5f or ax, ax */
  CYC(4); if (ZF) { goto L_0c66; }  /* 0c61 je 0xc66 */
  CYC(1); POLL(); goto L_0ad8;  /* 0c63 jmp 0xad8 */
 L_0c66:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c66 les bx, ptr [bp - 0x10] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 0c69 cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0cb9; }  /* 0c6f je 0xcb9 */
  ES = RD16(DS,0x22a8);  /* 0c71 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0c75 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0cb9; }  /* 0c7b jne 0xcb9 */
  ES = RD16(SS,(uint16_t)(BP - 0xe));  /* 0c7d mov es, word ptr [bp - 0xe] */
  WR8(ES,(uint16_t)(BX + 0xc1),0x0);  /* 0c80 mov byte ptr es:[bx + 0xc1], 0 */
  AX = RD16(ES,BX);  /* 0c86 mov ax, word ptr es:[bx] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(BX + 0x4)));  /* 0c89 sub ax, word ptr es:[bx + 4] */
  DX = op_sbb16(DX, DX);  /* 0c8d sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c8f mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 0c92 mov word ptr [bp - 0x1c], dx */
  AX = op_sub16(AX, AX);  /* 0c95 sub ax, ax */
  PUSH(AX);  /* 0c97 push ax */
  CYC(10); CALLF(fn_14df_00cc, 0x0c9d, SEG(0x0380));  /* 0c98 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0c9d add sp, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ca0 les bx, ptr [bp - 0x10] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0ca3 mov word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0ca7 mov word ptr es:[bx + 6], dx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0cab mov ax, word ptr es:[bx + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0caf add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0cb2 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0cb5 mov word ptr es:[bx + 2], dx */
  CYC(8);
 L_0cb9:
  DS = POP();  /* 0cb9 pop ds */
  SI = POP();  /* 0cba pop si */
  SP = BP;  /* 0cbb mov sp, bp */
  BP = POP();  /* 0cbd pop bp */
  CYC(5); RETF();  /* 0cbe retf  */
}

void fn_0380_0999(void) {
  FN_ENTER(0x03800999u);
  ;  /* 0999 nop  */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 099a mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 099e sub ax, word ptr es:[bx] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 09a1 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 09a6 sub ch, ch */
  SI = CX;  /* 09a8 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 09aa shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 09ac add ax, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x38)));  /* 09b0 add ax, word ptr [bp - 0x38] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 09b3 mov word ptr [bp - 8], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 09b6 les bx, ptr [bp + 0xa] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 09b9 les bx, ptr es:[bx] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 09bc les bx, ptr es:[bx] */
  AX = RD16(ES,BX);  /* 09bf mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 09c2 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 09c6 mov word ptr [bp - 0x2c], ax */
  WR16(SS,(uint16_t)(BP - 0x2a),DX);  /* 09c9 mov word ptr [bp - 0x2a], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 09cc les bx, ptr [bp + 0x12] */
  CX = AX;  /* 09cf mov cx, ax */
  AX = RD16(ES,BX);  /* 09d1 mov ax, word ptr es:[bx] */
  SI = DX;  /* 09d4 mov si, dx */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x1a)), 0x038009d6u);  /* 09d6 mul word ptr [bp - 0x1a] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + 0x2)));  /* 09d9 add ax, word ptr es:[bx + 2] */
  DX = op_adc16(DX, 0x0);  /* 09dd adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 09e0 mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 09e3 mov word ptr [bp - 0x1c], dx */
  ES = SI;  /* 09e6 mov es, si */
  BX = CX;  /* 09e8 mov bx, cx */
  /* 09ea cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(30); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_09f5; }  /* 09f0 jne 0x9f5 */
  CYC(1); goto L_0a84;  /* 09f2 jmp 0xa84 */
 L_09f5:
  AX = 0;  /* 09f5 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 09f7 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 09fa mov word ptr [bp - 0x16], ax */
  WR8(ES,(uint16_t)(BX + 0xc3),0x0);  /* 09fd mov byte ptr es:[bx + 0xc3], 0 */
  CYC(4);
 L_0a03:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0a03 mov ax, word ptr [bp - 0x16] */
  DX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0a06 mov dx, word ptr [bp - 0x14] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a09 les bx, ptr [bp - 0x2c] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0a0c mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0a11 sub ch, ch */
  SI = CX;  /* 0a13 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0a15 shl si, 1 */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0a17 add ax, word ptr es:[bx + si + 0xc] */
  DX = op_adc16(DX, 0x0);  /* 0a1b adc dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x1c)));  /* 0a1e cmp dx, word ptr [bp - 0x1c] */
  CYC(11); if ((!ZF&&SF==OF)) { goto L_0a38; }  /* 0a21 jg 0xa38 */
  CYC(1); if ((SF!=OF)) { goto L_0a2a; }  /* 0a23 jl 0xa2a */
  /* 0a25 cmp ax, word ptr [bp - 0x1e]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0x1e))) { goto L_0a38; }  /* 0a28 ja 0xa38 */
 L_0a2a:
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0a2a mov word ptr [bp - 0x16], ax */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0a2d mov word ptr [bp - 0x14], dx */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0a30 inc byte ptr es:[bx + 0xc3] */
  CYC(4); POLL(); goto L_0a03;  /* 0a35 jmp 0xa03 */
 L_0a38:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0a38 mov ax, word ptr [bp - 0x16] */
  DX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0a3b mov dx, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_sub16(RD16(SS,(uint16_t)(BP - 0x1e)), AX));  /* 0a3e sub word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),op_sbb16(RD16(SS,(uint16_t)(BP - 0x1c)), DX));  /* 0a41 sbb word ptr [bp - 0x1c], dx */
  ES = RD16(DS,0x22a8);  /* 0a44 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0a48 cmp byte ptr es:[0xb010], 0 */
  CYC(7); if (!ZF) { goto L_0a78; }  /* 0a4e jne 0xa78 */
  ES = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0a50 mov es, word ptr [bp - 0x2a] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0a53 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0a58 sub ah, ah */
  PUSH(AX);  /* 0a5a push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0a5b mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0a60 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0a62 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0a64 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0a68 mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0a6d push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0a73, SEG(0x0380));  /* 0a6e lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0a73 add sp, 6 */
  CYC(2); goto L_0a84;  /* 0a76 jmp 0xa84 */
 L_0a78:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0a78 push word ptr [bp - 0x2a] */
  PUSH(BX);  /* 0a7b push bx */
  CYC(3); CALLF(fn_125b_0e2f, 0x0a81, SEG(0x0380));  /* 0a7c lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0a81 add sp, 4 */
  CYC(1);
 L_0a84:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a84 les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0a87 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0a8b mov dx, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0a8f add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0a92 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0a95 mov word ptr es:[bx + 2], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0a99 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0a9c mov word ptr [bp - 0xa], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a9f les bx, ptr [bp - 0x2c] */
  /* 0aa2 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(11); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_0ab8; }  /* 0aa8 jne 0xab8 */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0aaa mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0aae sub ax, word ptr es:[bx] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x8)));  /* 0ab1 add ax, word ptr es:[bx + 8] */
  CYC(4); goto L_0ace;  /* 0ab5 jmp 0xace */
 L_0ab8:
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0ab8 mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0abc sub ax, word ptr es:[bx] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0abf mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ac4 sub ch, ch */
  SI = CX;  /* 0ac6 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0ac8 shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0aca add ax, word ptr es:[bx + si + 0xc] */
  CYC(7);
 L_0ace:
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0xc)));  /* 0ace add ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0ad1 mov word ptr [bp - 0x3e], ax */
  CYC(3); goto L_0c59;  /* 0ad4 jmp 0xc59 */
 L_0ad8:
  PUSH(DS);  /* 0ad8 push ds */
  { uint16_t a_ = (uint16_t)(BP - 0x42); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0ad9 lds si, ptr [bp - 0x42] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0adc les di, ptr [bp - 0x38] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0adf lfs bx, ptr [bp - 0xc] */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0ae3 mov cx, word ptr [bp - 4] */
  CYC(5);
 L_0ae6:
  AL = RD8(DS,SI);  /* 0ae6 mov al, byte ptr [si] */
  SI = (uint16_t)(SI + 1);  /* 0ae8 inc si */
  /* 0ae9 cmp al, 0x80  -- folded into the jump below */
  CYC(4); if (AL != 0x80) { goto L_0af3; }  /* 0aeb jne 0xaf3 */
  BX = (uint16_t)(BX + 1);  /* 0aef inc bx */
  DI = (uint16_t)(DI + 1);  /* 0af0 inc di */
  CYC(3); goto L_0b04;  /* 0af1 jmp 0xb04 */
 L_0af3:
  op_sub8(RD8(ES,DI), 0x1f);  /* 0af3 cmp byte ptr es:[di], 0x1f */
  DI = op_inc16(DI);  /* 0af7 inc di */
  CYC(3); if ((CF||ZF)) { goto L_0b00; }  /* 0af8 jbe 0xb00 */
  BX = (uint16_t)(BX + 1);  /* 0afc inc bx */
  CYC(2); goto L_0b04;  /* 0afd jmp 0xb04 */
 L_0b00:
  WR8(FS,BX,AL);  /* 0b00 mov byte ptr fs:[bx], al */
  BX = (uint16_t)(BX + 1);  /* 0b03 inc bx */
  CYC(2);
 L_0b04:
  CYC(1); if (--CX) { POLL(); goto L_0ae6; }  /* 0b04 loop 0xae6 */
  DS = POP();  /* 0b06 pop ds */
  WR16(SS,(uint16_t)(BP - 0x42),SI);  /* 0b07 mov word ptr [bp - 0x42], si */
  WR16(SS,(uint16_t)(BP - 0x38),DI);  /* 0b0a mov word ptr [bp - 0x38], di */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 0b0d mov word ptr [bp - 0xc], bx */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0b10 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x42),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x42)) + AX));  /* 0b13 add word ptr [bp - 0x42], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 0b16 mov ax, word ptr [bp - 0x3e] */
  CX = RD16(SS,(uint16_t)(BP - 0x18));  /* 0b19 mov cx, word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + CX));  /* 0b1c add word ptr [bp - 0xc], cx */
  /* 0b1f cmp word ptr [bp - 0xc], ax  -- folded into the jump below */
  CYC(11); if (RD16(SS,(uint16_t)(BP - 0xc)) >= AX) { goto L_0b27; }  /* 0b22 jae 0xb27 */
  CYC(1); goto L_0bb7;  /* 0b24 jmp 0xbb7 */
 L_0b27:
  /* 0b27 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0b30; }  /* 0b2b jne 0xb30 */
  CYC(1); goto L_0c66;  /* 0b2d jmp 0xc66 */
 L_0b30:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b30 les bx, ptr [bp - 0x2c] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0b33 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0b38 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0b3c cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0b6c; }  /* 0b42 jne 0xb6c */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b44 les bx, ptr [bp - 0x2c] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0b47 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0b4c sub ah, ah */
  PUSH(AX);  /* 0b4e push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0b4f mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0b54 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0b56 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0b58 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0b5c mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0b61 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0b67, SEG(0x0380));  /* 0b62 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0b67 add sp, 6 */
  CYC(2); goto L_0b7a;  /* 0b6a jmp 0xb7a */
 L_0b6c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0b6c push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0b6f push word ptr [bp - 0x2c] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0b77, SEG(0x0380));  /* 0b72 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0b77 add sp, 4 */
  CYC(1);
 L_0b7a:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b7a les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0b7d mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0b81 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0b85 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0b88 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b8c les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b8f mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b93 les bx, ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0b96 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b99 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0b9d mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0ba0 mov word ptr [bp - 0xa], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0ba3 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ba8 sub ch, ch */
  SI = CX;  /* 0baa mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0bac shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0bae mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0bb2 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0bb4 mov word ptr [bp - 0x3e], ax */
  CYC(19);
 L_0bb7:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0bb7 mov ax, word ptr [bp - 8] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0bba mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + CX));  /* 0bbd add word ptr [bp - 0x38], cx */
  /* 0bc0 cmp word ptr [bp - 0x38], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x38)) >= AX) { goto L_0bc8; }  /* 0bc3 jae 0xbc8 */
  CYC(1); goto L_0c59;  /* 0bc5 jmp 0xc59 */
 L_0bc8:
  /* 0bc8 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0bd1; }  /* 0bcc jne 0xbd1 */
  CYC(1); goto L_0c66;  /* 0bce jmp 0xc66 */
 L_0bd1:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bd1 les bx, ptr [bp - 0x10] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0bd4 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0bd9 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bdd cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0c0e; }  /* 0be3 jne 0xc0e */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0be5 les bx, ptr [bp - 0x10] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0be8 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0bed sub ah, ah */
  PUSH(AX);  /* 0bef push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0bf0 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0bf5 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0bf7 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0bf9 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0bfd mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0c02 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0c08, SEG(0x0380));  /* 0c03 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0c08 add sp, 6 */
  CYC(2); goto L_0c1c;  /* 0c0b jmp 0xc1c */
 L_0c0e:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0c0e push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c11 push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0c19, SEG(0x0380));  /* 0c14 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0c19 add sp, 4 */
  CYC(1);
 L_0c1c:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c1c les bx, ptr [bp - 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0c1f mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0c23 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0c27 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0c2a mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c2e les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c31 mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c35 les bx, ptr [bp - 0x10] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0c38 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c3b mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0c3f mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0c42 mov word ptr [bp - 0x36], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0c45 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0c4a sub ch, ch */
  SI = CX;  /* 0c4c mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0c4e shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0c50 mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0c54 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0c56 mov word ptr [bp - 8], ax */
  CYC(19);
 L_0c59:
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0c59 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x30),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x30)) - 1));  /* 0c5c dec word ptr [bp - 0x30] */
  AX = op_or16(AX, AX);  /* 0c5f or ax, ax */
  CYC(4); if (ZF) { goto L_0c66; }  /* 0c61 je 0xc66 */
  CYC(1); POLL(); goto L_0ad8;  /* 0c63 jmp 0xad8 */
 L_0c66:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c66 les bx, ptr [bp - 0x10] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 0c69 cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0cb9; }  /* 0c6f je 0xcb9 */
  ES = RD16(DS,0x22a8);  /* 0c71 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0c75 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0cb9; }  /* 0c7b jne 0xcb9 */
  ES = RD16(SS,(uint16_t)(BP - 0xe));  /* 0c7d mov es, word ptr [bp - 0xe] */
  WR8(ES,(uint16_t)(BX + 0xc1),0x0);  /* 0c80 mov byte ptr es:[bx + 0xc1], 0 */
  AX = RD16(ES,BX);  /* 0c86 mov ax, word ptr es:[bx] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(BX + 0x4)));  /* 0c89 sub ax, word ptr es:[bx + 4] */
  DX = op_sbb16(DX, DX);  /* 0c8d sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c8f mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 0c92 mov word ptr [bp - 0x1c], dx */
  AX = op_sub16(AX, AX);  /* 0c95 sub ax, ax */
  PUSH(AX);  /* 0c97 push ax */
  CYC(10); CALLF(fn_14df_00cc, 0x0c9d, SEG(0x0380));  /* 0c98 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0c9d add sp, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ca0 les bx, ptr [bp - 0x10] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0ca3 mov word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0ca7 mov word ptr es:[bx + 6], dx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0cab mov ax, word ptr es:[bx + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0caf add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0cb2 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0cb5 mov word ptr es:[bx + 2], dx */
  CYC(8);
 L_0cb9:
  DS = POP();  /* 0cb9 pop ds */
  SI = POP();  /* 0cba pop si */
  SP = BP;  /* 0cbb mov sp, bp */
  BP = POP();  /* 0cbd pop bp */
  CYC(5); RETF();  /* 0cbe retf  */
}

void fn_0380_0a37(void) {
  FN_ENTER(0x03800a37u);
  ;  /* 0a37 nop  */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0a38 mov ax, word ptr [bp - 0x16] */
  DX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0a3b mov dx, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_sub16(RD16(SS,(uint16_t)(BP - 0x1e)), AX));  /* 0a3e sub word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),op_sbb16(RD16(SS,(uint16_t)(BP - 0x1c)), DX));  /* 0a41 sbb word ptr [bp - 0x1c], dx */
  ES = RD16(DS,0x22a8);  /* 0a44 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0a48 cmp byte ptr es:[0xb010], 0 */
  CYC(8); if (!ZF) { goto L_0a78; }  /* 0a4e jne 0xa78 */
  ES = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0a50 mov es, word ptr [bp - 0x2a] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0a53 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0a58 sub ah, ah */
  PUSH(AX);  /* 0a5a push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0a5b mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0a60 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0a62 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0a64 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0a68 mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0a6d push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0a73, SEG(0x0380));  /* 0a6e lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0a73 add sp, 6 */
  CYC(2); goto L_0a84;  /* 0a76 jmp 0xa84 */
 L_0a78:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0a78 push word ptr [bp - 0x2a] */
  PUSH(BX);  /* 0a7b push bx */
  CYC(3); CALLF(fn_125b_0e2f, 0x0a81, SEG(0x0380));  /* 0a7c lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0a81 add sp, 4 */
  CYC(1);
 L_0a84:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a84 les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0a87 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0a8b mov dx, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0a8f add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0a92 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0a95 mov word ptr es:[bx + 2], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0a99 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0a9c mov word ptr [bp - 0xa], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0a9f les bx, ptr [bp - 0x2c] */
  /* 0aa2 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(11); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_0ab8; }  /* 0aa8 jne 0xab8 */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0aaa mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0aae sub ax, word ptr es:[bx] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x8)));  /* 0ab1 add ax, word ptr es:[bx + 8] */
  CYC(4); goto L_0ace;  /* 0ab5 jmp 0xace */
 L_0ab8:
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0ab8 mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0abc sub ax, word ptr es:[bx] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0abf mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ac4 sub ch, ch */
  SI = CX;  /* 0ac6 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0ac8 shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0aca add ax, word ptr es:[bx + si + 0xc] */
  CYC(7);
 L_0ace:
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0xc)));  /* 0ace add ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0ad1 mov word ptr [bp - 0x3e], ax */
  CYC(3); goto L_0c59;  /* 0ad4 jmp 0xc59 */
 L_0ad8:
  PUSH(DS);  /* 0ad8 push ds */
  { uint16_t a_ = (uint16_t)(BP - 0x42); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0ad9 lds si, ptr [bp - 0x42] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0adc les di, ptr [bp - 0x38] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0adf lfs bx, ptr [bp - 0xc] */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0ae3 mov cx, word ptr [bp - 4] */
  CYC(5);
 L_0ae6:
  AL = RD8(DS,SI);  /* 0ae6 mov al, byte ptr [si] */
  SI = (uint16_t)(SI + 1);  /* 0ae8 inc si */
  /* 0ae9 cmp al, 0x80  -- folded into the jump below */
  CYC(4); if (AL != 0x80) { goto L_0af3; }  /* 0aeb jne 0xaf3 */
  BX = (uint16_t)(BX + 1);  /* 0aef inc bx */
  DI = (uint16_t)(DI + 1);  /* 0af0 inc di */
  CYC(3); goto L_0b04;  /* 0af1 jmp 0xb04 */
 L_0af3:
  op_sub8(RD8(ES,DI), 0x1f);  /* 0af3 cmp byte ptr es:[di], 0x1f */
  DI = op_inc16(DI);  /* 0af7 inc di */
  CYC(3); if ((CF||ZF)) { goto L_0b00; }  /* 0af8 jbe 0xb00 */
  BX = (uint16_t)(BX + 1);  /* 0afc inc bx */
  CYC(2); goto L_0b04;  /* 0afd jmp 0xb04 */
 L_0b00:
  WR8(FS,BX,AL);  /* 0b00 mov byte ptr fs:[bx], al */
  BX = (uint16_t)(BX + 1);  /* 0b03 inc bx */
  CYC(2);
 L_0b04:
  CYC(1); if (--CX) { POLL(); goto L_0ae6; }  /* 0b04 loop 0xae6 */
  DS = POP();  /* 0b06 pop ds */
  WR16(SS,(uint16_t)(BP - 0x42),SI);  /* 0b07 mov word ptr [bp - 0x42], si */
  WR16(SS,(uint16_t)(BP - 0x38),DI);  /* 0b0a mov word ptr [bp - 0x38], di */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 0b0d mov word ptr [bp - 0xc], bx */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0b10 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x42),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x42)) + AX));  /* 0b13 add word ptr [bp - 0x42], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 0b16 mov ax, word ptr [bp - 0x3e] */
  CX = RD16(SS,(uint16_t)(BP - 0x18));  /* 0b19 mov cx, word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + CX));  /* 0b1c add word ptr [bp - 0xc], cx */
  /* 0b1f cmp word ptr [bp - 0xc], ax  -- folded into the jump below */
  CYC(11); if (RD16(SS,(uint16_t)(BP - 0xc)) >= AX) { goto L_0b27; }  /* 0b22 jae 0xb27 */
  CYC(1); goto L_0bb7;  /* 0b24 jmp 0xbb7 */
 L_0b27:
  /* 0b27 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0b30; }  /* 0b2b jne 0xb30 */
  CYC(1); goto L_0c66;  /* 0b2d jmp 0xc66 */
 L_0b30:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b30 les bx, ptr [bp - 0x2c] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0b33 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0b38 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0b3c cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0b6c; }  /* 0b42 jne 0xb6c */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b44 les bx, ptr [bp - 0x2c] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0b47 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0b4c sub ah, ah */
  PUSH(AX);  /* 0b4e push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0b4f mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0b54 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0b56 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0b58 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0b5c mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0b61 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0b67, SEG(0x0380));  /* 0b62 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0b67 add sp, 6 */
  CYC(2); goto L_0b7a;  /* 0b6a jmp 0xb7a */
 L_0b6c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0b6c push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0b6f push word ptr [bp - 0x2c] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0b77, SEG(0x0380));  /* 0b72 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0b77 add sp, 4 */
  CYC(1);
 L_0b7a:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b7a les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0b7d mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0b81 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0b85 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0b88 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b8c les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b8f mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b93 les bx, ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0b96 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b99 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0b9d mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0ba0 mov word ptr [bp - 0xa], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0ba3 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ba8 sub ch, ch */
  SI = CX;  /* 0baa mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0bac shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0bae mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0bb2 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0bb4 mov word ptr [bp - 0x3e], ax */
  CYC(19);
 L_0bb7:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0bb7 mov ax, word ptr [bp - 8] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0bba mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + CX));  /* 0bbd add word ptr [bp - 0x38], cx */
  /* 0bc0 cmp word ptr [bp - 0x38], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x38)) >= AX) { goto L_0bc8; }  /* 0bc3 jae 0xbc8 */
  CYC(1); goto L_0c59;  /* 0bc5 jmp 0xc59 */
 L_0bc8:
  /* 0bc8 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0bd1; }  /* 0bcc jne 0xbd1 */
  CYC(1); goto L_0c66;  /* 0bce jmp 0xc66 */
 L_0bd1:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bd1 les bx, ptr [bp - 0x10] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0bd4 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0bd9 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bdd cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0c0e; }  /* 0be3 jne 0xc0e */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0be5 les bx, ptr [bp - 0x10] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0be8 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0bed sub ah, ah */
  PUSH(AX);  /* 0bef push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0bf0 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0bf5 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0bf7 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0bf9 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0bfd mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0c02 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0c08, SEG(0x0380));  /* 0c03 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0c08 add sp, 6 */
  CYC(2); goto L_0c1c;  /* 0c0b jmp 0xc1c */
 L_0c0e:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0c0e push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c11 push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0c19, SEG(0x0380));  /* 0c14 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0c19 add sp, 4 */
  CYC(1);
 L_0c1c:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c1c les bx, ptr [bp - 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0c1f mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0c23 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0c27 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0c2a mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c2e les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c31 mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c35 les bx, ptr [bp - 0x10] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0c38 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c3b mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0c3f mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0c42 mov word ptr [bp - 0x36], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0c45 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0c4a sub ch, ch */
  SI = CX;  /* 0c4c mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0c4e shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0c50 mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0c54 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0c56 mov word ptr [bp - 8], ax */
  CYC(19);
 L_0c59:
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0c59 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x30),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x30)) - 1));  /* 0c5c dec word ptr [bp - 0x30] */
  AX = op_or16(AX, AX);  /* 0c5f or ax, ax */
  CYC(4); if (ZF) { goto L_0c66; }  /* 0c61 je 0xc66 */
  CYC(1); POLL(); goto L_0ad8;  /* 0c63 jmp 0xad8 */
 L_0c66:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c66 les bx, ptr [bp - 0x10] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 0c69 cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0cb9; }  /* 0c6f je 0xcb9 */
  ES = RD16(DS,0x22a8);  /* 0c71 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0c75 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0cb9; }  /* 0c7b jne 0xcb9 */
  ES = RD16(SS,(uint16_t)(BP - 0xe));  /* 0c7d mov es, word ptr [bp - 0xe] */
  WR8(ES,(uint16_t)(BX + 0xc1),0x0);  /* 0c80 mov byte ptr es:[bx + 0xc1], 0 */
  AX = RD16(ES,BX);  /* 0c86 mov ax, word ptr es:[bx] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(BX + 0x4)));  /* 0c89 sub ax, word ptr es:[bx + 4] */
  DX = op_sbb16(DX, DX);  /* 0c8d sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c8f mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 0c92 mov word ptr [bp - 0x1c], dx */
  AX = op_sub16(AX, AX);  /* 0c95 sub ax, ax */
  PUSH(AX);  /* 0c97 push ax */
  CYC(10); CALLF(fn_14df_00cc, 0x0c9d, SEG(0x0380));  /* 0c98 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0c9d add sp, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ca0 les bx, ptr [bp - 0x10] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0ca3 mov word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0ca7 mov word ptr es:[bx + 6], dx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0cab mov ax, word ptr es:[bx + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0caf add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0cb2 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0cb5 mov word ptr es:[bx + 2], dx */
  CYC(8);
 L_0cb9:
  DS = POP();  /* 0cb9 pop ds */
  SI = POP();  /* 0cba pop si */
  SP = BP;  /* 0cbb mov sp, bp */
  BP = POP();  /* 0cbd pop bp */
  CYC(5); RETF();  /* 0cbe retf  */
}

void fn_0380_0ab7(void) {
  FN_ENTER(0x03800ab7u);
  ;  /* 0ab7 nop  */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0ab8 mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0abc sub ax, word ptr es:[bx] */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0abf mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ac4 sub ch, ch */
  SI = CX;  /* 0ac6 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0ac8 shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0aca add ax, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0xc)));  /* 0ace add ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0ad1 mov word ptr [bp - 0x3e], ax */
  CYC(11); goto L_0c59;  /* 0ad4 jmp 0xc59 */
 L_0ad8:
  PUSH(DS);  /* 0ad8 push ds */
  { uint16_t a_ = (uint16_t)(BP - 0x42); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0ad9 lds si, ptr [bp - 0x42] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0adc les di, ptr [bp - 0x38] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0adf lfs bx, ptr [bp - 0xc] */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0ae3 mov cx, word ptr [bp - 4] */
  CYC(5);
 L_0ae6:
  AL = RD8(DS,SI);  /* 0ae6 mov al, byte ptr [si] */
  SI = (uint16_t)(SI + 1);  /* 0ae8 inc si */
  /* 0ae9 cmp al, 0x80  -- folded into the jump below */
  CYC(4); if (AL != 0x80) { goto L_0af3; }  /* 0aeb jne 0xaf3 */
  BX = (uint16_t)(BX + 1);  /* 0aef inc bx */
  DI = (uint16_t)(DI + 1);  /* 0af0 inc di */
  CYC(3); goto L_0b04;  /* 0af1 jmp 0xb04 */
 L_0af3:
  op_sub8(RD8(ES,DI), 0x1f);  /* 0af3 cmp byte ptr es:[di], 0x1f */
  DI = op_inc16(DI);  /* 0af7 inc di */
  CYC(3); if ((CF||ZF)) { goto L_0b00; }  /* 0af8 jbe 0xb00 */
  BX = (uint16_t)(BX + 1);  /* 0afc inc bx */
  CYC(2); goto L_0b04;  /* 0afd jmp 0xb04 */
 L_0b00:
  WR8(FS,BX,AL);  /* 0b00 mov byte ptr fs:[bx], al */
  BX = (uint16_t)(BX + 1);  /* 0b03 inc bx */
  CYC(2);
 L_0b04:
  CYC(1); if (--CX) { POLL(); goto L_0ae6; }  /* 0b04 loop 0xae6 */
  DS = POP();  /* 0b06 pop ds */
  WR16(SS,(uint16_t)(BP - 0x42),SI);  /* 0b07 mov word ptr [bp - 0x42], si */
  WR16(SS,(uint16_t)(BP - 0x38),DI);  /* 0b0a mov word ptr [bp - 0x38], di */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 0b0d mov word ptr [bp - 0xc], bx */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0b10 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x42),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x42)) + AX));  /* 0b13 add word ptr [bp - 0x42], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 0b16 mov ax, word ptr [bp - 0x3e] */
  CX = RD16(SS,(uint16_t)(BP - 0x18));  /* 0b19 mov cx, word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + CX));  /* 0b1c add word ptr [bp - 0xc], cx */
  /* 0b1f cmp word ptr [bp - 0xc], ax  -- folded into the jump below */
  CYC(11); if (RD16(SS,(uint16_t)(BP - 0xc)) >= AX) { goto L_0b27; }  /* 0b22 jae 0xb27 */
  CYC(1); goto L_0bb7;  /* 0b24 jmp 0xbb7 */
 L_0b27:
  /* 0b27 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0b30; }  /* 0b2b jne 0xb30 */
  CYC(1); goto L_0c66;  /* 0b2d jmp 0xc66 */
 L_0b30:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b30 les bx, ptr [bp - 0x2c] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0b33 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0b38 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0b3c cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0b6c; }  /* 0b42 jne 0xb6c */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b44 les bx, ptr [bp - 0x2c] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0b47 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0b4c sub ah, ah */
  PUSH(AX);  /* 0b4e push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0b4f mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0b54 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0b56 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0b58 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0b5c mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0b61 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0b67, SEG(0x0380));  /* 0b62 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0b67 add sp, 6 */
  CYC(2); goto L_0b7a;  /* 0b6a jmp 0xb7a */
 L_0b6c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0b6c push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0b6f push word ptr [bp - 0x2c] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0b77, SEG(0x0380));  /* 0b72 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0b77 add sp, 4 */
  CYC(1);
 L_0b7a:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b7a les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0b7d mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0b81 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0b85 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0b88 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b8c les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b8f mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b93 les bx, ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0b96 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b99 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0b9d mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0ba0 mov word ptr [bp - 0xa], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0ba3 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ba8 sub ch, ch */
  SI = CX;  /* 0baa mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0bac shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0bae mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0bb2 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0bb4 mov word ptr [bp - 0x3e], ax */
  CYC(19);
 L_0bb7:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0bb7 mov ax, word ptr [bp - 8] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0bba mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + CX));  /* 0bbd add word ptr [bp - 0x38], cx */
  /* 0bc0 cmp word ptr [bp - 0x38], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x38)) >= AX) { goto L_0bc8; }  /* 0bc3 jae 0xbc8 */
  CYC(1); goto L_0c59;  /* 0bc5 jmp 0xc59 */
 L_0bc8:
  /* 0bc8 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0bd1; }  /* 0bcc jne 0xbd1 */
  CYC(1); goto L_0c66;  /* 0bce jmp 0xc66 */
 L_0bd1:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bd1 les bx, ptr [bp - 0x10] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0bd4 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0bd9 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bdd cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0c0e; }  /* 0be3 jne 0xc0e */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0be5 les bx, ptr [bp - 0x10] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0be8 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0bed sub ah, ah */
  PUSH(AX);  /* 0bef push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0bf0 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0bf5 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0bf7 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0bf9 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0bfd mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0c02 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0c08, SEG(0x0380));  /* 0c03 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0c08 add sp, 6 */
  CYC(2); goto L_0c1c;  /* 0c0b jmp 0xc1c */
 L_0c0e:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0c0e push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c11 push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0c19, SEG(0x0380));  /* 0c14 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0c19 add sp, 4 */
  CYC(1);
 L_0c1c:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c1c les bx, ptr [bp - 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0c1f mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0c23 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0c27 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0c2a mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c2e les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c31 mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c35 les bx, ptr [bp - 0x10] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0c38 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c3b mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0c3f mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0c42 mov word ptr [bp - 0x36], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0c45 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0c4a sub ch, ch */
  SI = CX;  /* 0c4c mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0c4e shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0c50 mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0c54 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0c56 mov word ptr [bp - 8], ax */
  CYC(19);
 L_0c59:
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0c59 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x30),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x30)) - 1));  /* 0c5c dec word ptr [bp - 0x30] */
  AX = op_or16(AX, AX);  /* 0c5f or ax, ax */
  CYC(4); if (ZF) { goto L_0c66; }  /* 0c61 je 0xc66 */
  CYC(1); POLL(); goto L_0ad8;  /* 0c63 jmp 0xad8 */
 L_0c66:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c66 les bx, ptr [bp - 0x10] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 0c69 cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0cb9; }  /* 0c6f je 0xcb9 */
  ES = RD16(DS,0x22a8);  /* 0c71 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0c75 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0cb9; }  /* 0c7b jne 0xcb9 */
  ES = RD16(SS,(uint16_t)(BP - 0xe));  /* 0c7d mov es, word ptr [bp - 0xe] */
  WR8(ES,(uint16_t)(BX + 0xc1),0x0);  /* 0c80 mov byte ptr es:[bx + 0xc1], 0 */
  AX = RD16(ES,BX);  /* 0c86 mov ax, word ptr es:[bx] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(BX + 0x4)));  /* 0c89 sub ax, word ptr es:[bx + 4] */
  DX = op_sbb16(DX, DX);  /* 0c8d sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c8f mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 0c92 mov word ptr [bp - 0x1c], dx */
  AX = op_sub16(AX, AX);  /* 0c95 sub ax, ax */
  PUSH(AX);  /* 0c97 push ax */
  CYC(10); CALLF(fn_14df_00cc, 0x0c9d, SEG(0x0380));  /* 0c98 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0c9d add sp, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ca0 les bx, ptr [bp - 0x10] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0ca3 mov word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0ca7 mov word ptr es:[bx + 6], dx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0cab mov ax, word ptr es:[bx + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0caf add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0cb2 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0cb5 mov word ptr es:[bx + 2], dx */
  CYC(8);
 L_0cb9:
  DS = POP();  /* 0cb9 pop ds */
  SI = POP();  /* 0cba pop si */
  SP = BP;  /* 0cbb mov sp, bp */
  BP = POP();  /* 0cbd pop bp */
  CYC(5); RETF();  /* 0cbe retf  */
}

void fn_0380_0ad7(void) {
  FN_ENTER(0x03800ad7u);
  ;  /* 0ad7 nop  */
  CYC(1);
 L_0ad8:
  PUSH(DS);  /* 0ad8 push ds */
  { uint16_t a_ = (uint16_t)(BP - 0x42); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0ad9 lds si, ptr [bp - 0x42] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0adc les di, ptr [bp - 0x38] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0adf lfs bx, ptr [bp - 0xc] */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0ae3 mov cx, word ptr [bp - 4] */
  CYC(5);
 L_0ae6:
  AL = RD8(DS,SI);  /* 0ae6 mov al, byte ptr [si] */
  SI = (uint16_t)(SI + 1);  /* 0ae8 inc si */
  /* 0ae9 cmp al, 0x80  -- folded into the jump below */
  CYC(4); if (AL != 0x80) { goto L_0af3; }  /* 0aeb jne 0xaf3 */
  BX = (uint16_t)(BX + 1);  /* 0aef inc bx */
  DI = (uint16_t)(DI + 1);  /* 0af0 inc di */
  CYC(3); goto L_0b04;  /* 0af1 jmp 0xb04 */
 L_0af3:
  op_sub8(RD8(ES,DI), 0x1f);  /* 0af3 cmp byte ptr es:[di], 0x1f */
  DI = op_inc16(DI);  /* 0af7 inc di */
  CYC(3); if ((CF||ZF)) { goto L_0b00; }  /* 0af8 jbe 0xb00 */
  BX = (uint16_t)(BX + 1);  /* 0afc inc bx */
  CYC(2); goto L_0b04;  /* 0afd jmp 0xb04 */
 L_0b00:
  WR8(FS,BX,AL);  /* 0b00 mov byte ptr fs:[bx], al */
  BX = (uint16_t)(BX + 1);  /* 0b03 inc bx */
  CYC(2);
 L_0b04:
  CYC(1); if (--CX) { POLL(); goto L_0ae6; }  /* 0b04 loop 0xae6 */
  DS = POP();  /* 0b06 pop ds */
  WR16(SS,(uint16_t)(BP - 0x42),SI);  /* 0b07 mov word ptr [bp - 0x42], si */
  WR16(SS,(uint16_t)(BP - 0x38),DI);  /* 0b0a mov word ptr [bp - 0x38], di */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 0b0d mov word ptr [bp - 0xc], bx */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0b10 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x42),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x42)) + AX));  /* 0b13 add word ptr [bp - 0x42], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 0b16 mov ax, word ptr [bp - 0x3e] */
  CX = RD16(SS,(uint16_t)(BP - 0x18));  /* 0b19 mov cx, word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + CX));  /* 0b1c add word ptr [bp - 0xc], cx */
  /* 0b1f cmp word ptr [bp - 0xc], ax  -- folded into the jump below */
  CYC(11); if (RD16(SS,(uint16_t)(BP - 0xc)) >= AX) { goto L_0b27; }  /* 0b22 jae 0xb27 */
  CYC(1); goto L_0bb7;  /* 0b24 jmp 0xbb7 */
 L_0b27:
  /* 0b27 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0b30; }  /* 0b2b jne 0xb30 */
  CYC(1); goto L_0c66;  /* 0b2d jmp 0xc66 */
 L_0b30:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b30 les bx, ptr [bp - 0x2c] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0b33 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0b38 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0b3c cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0b6c; }  /* 0b42 jne 0xb6c */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b44 les bx, ptr [bp - 0x2c] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0b47 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0b4c sub ah, ah */
  PUSH(AX);  /* 0b4e push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0b4f mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0b54 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0b56 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0b58 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0b5c mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0b61 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0b67, SEG(0x0380));  /* 0b62 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0b67 add sp, 6 */
  CYC(2); goto L_0b7a;  /* 0b6a jmp 0xb7a */
 L_0b6c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0b6c push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0b6f push word ptr [bp - 0x2c] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0b77, SEG(0x0380));  /* 0b72 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0b77 add sp, 4 */
  CYC(1);
 L_0b7a:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b7a les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0b7d mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0b81 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0b85 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0b88 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b8c les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b8f mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b93 les bx, ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0b96 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b99 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0b9d mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0ba0 mov word ptr [bp - 0xa], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0ba3 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ba8 sub ch, ch */
  SI = CX;  /* 0baa mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0bac shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0bae mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0bb2 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0bb4 mov word ptr [bp - 0x3e], ax */
  CYC(19);
 L_0bb7:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0bb7 mov ax, word ptr [bp - 8] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0bba mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + CX));  /* 0bbd add word ptr [bp - 0x38], cx */
  /* 0bc0 cmp word ptr [bp - 0x38], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x38)) >= AX) { goto L_0bc8; }  /* 0bc3 jae 0xbc8 */
  CYC(1); goto L_0c59;  /* 0bc5 jmp 0xc59 */
 L_0bc8:
  /* 0bc8 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0bd1; }  /* 0bcc jne 0xbd1 */
  CYC(1); goto L_0c66;  /* 0bce jmp 0xc66 */
 L_0bd1:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bd1 les bx, ptr [bp - 0x10] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0bd4 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0bd9 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bdd cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0c0e; }  /* 0be3 jne 0xc0e */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0be5 les bx, ptr [bp - 0x10] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0be8 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0bed sub ah, ah */
  PUSH(AX);  /* 0bef push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0bf0 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0bf5 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0bf7 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0bf9 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0bfd mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0c02 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0c08, SEG(0x0380));  /* 0c03 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0c08 add sp, 6 */
  CYC(2); goto L_0c1c;  /* 0c0b jmp 0xc1c */
 L_0c0e:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0c0e push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c11 push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0c19, SEG(0x0380));  /* 0c14 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0c19 add sp, 4 */
  CYC(1);
 L_0c1c:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c1c les bx, ptr [bp - 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0c1f mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0c23 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0c27 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0c2a mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c2e les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c31 mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c35 les bx, ptr [bp - 0x10] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0c38 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c3b mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0c3f mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0c42 mov word ptr [bp - 0x36], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0c45 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0c4a sub ch, ch */
  SI = CX;  /* 0c4c mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0c4e shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0c50 mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0c54 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0c56 mov word ptr [bp - 8], ax */
  CYC(19);
 L_0c59:
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0c59 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x30),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x30)) - 1));  /* 0c5c dec word ptr [bp - 0x30] */
  AX = op_or16(AX, AX);  /* 0c5f or ax, ax */
  CYC(4); if (ZF) { goto L_0c66; }  /* 0c61 je 0xc66 */
  CYC(1); POLL(); goto L_0ad8;  /* 0c63 jmp 0xad8 */
 L_0c66:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c66 les bx, ptr [bp - 0x10] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 0c69 cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0cb9; }  /* 0c6f je 0xcb9 */
  ES = RD16(DS,0x22a8);  /* 0c71 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0c75 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0cb9; }  /* 0c7b jne 0xcb9 */
  ES = RD16(SS,(uint16_t)(BP - 0xe));  /* 0c7d mov es, word ptr [bp - 0xe] */
  WR8(ES,(uint16_t)(BX + 0xc1),0x0);  /* 0c80 mov byte ptr es:[bx + 0xc1], 0 */
  AX = RD16(ES,BX);  /* 0c86 mov ax, word ptr es:[bx] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(BX + 0x4)));  /* 0c89 sub ax, word ptr es:[bx + 4] */
  DX = op_sbb16(DX, DX);  /* 0c8d sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c8f mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 0c92 mov word ptr [bp - 0x1c], dx */
  AX = op_sub16(AX, AX);  /* 0c95 sub ax, ax */
  PUSH(AX);  /* 0c97 push ax */
  CYC(10); CALLF(fn_14df_00cc, 0x0c9d, SEG(0x0380));  /* 0c98 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0c9d add sp, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ca0 les bx, ptr [bp - 0x10] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0ca3 mov word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0ca7 mov word ptr es:[bx + 6], dx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0cab mov ax, word ptr es:[bx + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0caf add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0cb2 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0cb5 mov word ptr es:[bx + 2], dx */
  CYC(8);
 L_0cb9:
  DS = POP();  /* 0cb9 pop ds */
  SI = POP();  /* 0cba pop si */
  SP = BP;  /* 0cbb mov sp, bp */
  BP = POP();  /* 0cbd pop bp */
  CYC(5); RETF();  /* 0cbe retf  */
}

void fn_0380_0aff(void) {
  FN_ENTER(0x03800affu);
  goto L_0aff;
 L_0ad8:
  PUSH(DS);  /* 0ad8 push ds */
  { uint16_t a_ = (uint16_t)(BP - 0x42); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0ad9 lds si, ptr [bp - 0x42] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0adc les di, ptr [bp - 0x38] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0adf lfs bx, ptr [bp - 0xc] */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0ae3 mov cx, word ptr [bp - 4] */
  CYC(5);
 L_0ae6:
  AL = RD8(DS,SI);  /* 0ae6 mov al, byte ptr [si] */
  SI = (uint16_t)(SI + 1);  /* 0ae8 inc si */
  /* 0ae9 cmp al, 0x80  -- folded into the jump below */
  CYC(4); if (AL != 0x80) { goto L_0af3; }  /* 0aeb jne 0xaf3 */
  BX = (uint16_t)(BX + 1);  /* 0aef inc bx */
  DI = (uint16_t)(DI + 1);  /* 0af0 inc di */
  CYC(3); goto L_0b04;  /* 0af1 jmp 0xb04 */
 L_0af3:
  op_sub8(RD8(ES,DI), 0x1f);  /* 0af3 cmp byte ptr es:[di], 0x1f */
  DI = op_inc16(DI);  /* 0af7 inc di */
  CYC(3); if ((CF||ZF)) { goto L_0b00; }  /* 0af8 jbe 0xb00 */
  BX = (uint16_t)(BX + 1);  /* 0afc inc bx */
  CYC(2); goto L_0b04;  /* 0afd jmp 0xb04 */
 L_0aff:
  ;  /* 0aff nop  */
  CYC(1);
 L_0b00:
  WR8(FS,BX,AL);  /* 0b00 mov byte ptr fs:[bx], al */
  BX = (uint16_t)(BX + 1);  /* 0b03 inc bx */
  CYC(2);
 L_0b04:
  CYC(1); if (--CX) { POLL(); goto L_0ae6; }  /* 0b04 loop 0xae6 */
  DS = POP();  /* 0b06 pop ds */
  WR16(SS,(uint16_t)(BP - 0x42),SI);  /* 0b07 mov word ptr [bp - 0x42], si */
  WR16(SS,(uint16_t)(BP - 0x38),DI);  /* 0b0a mov word ptr [bp - 0x38], di */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 0b0d mov word ptr [bp - 0xc], bx */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0b10 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x42),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x42)) + AX));  /* 0b13 add word ptr [bp - 0x42], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 0b16 mov ax, word ptr [bp - 0x3e] */
  CX = RD16(SS,(uint16_t)(BP - 0x18));  /* 0b19 mov cx, word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + CX));  /* 0b1c add word ptr [bp - 0xc], cx */
  /* 0b1f cmp word ptr [bp - 0xc], ax  -- folded into the jump below */
  CYC(11); if (RD16(SS,(uint16_t)(BP - 0xc)) >= AX) { goto L_0b27; }  /* 0b22 jae 0xb27 */
  CYC(1); goto L_0bb7;  /* 0b24 jmp 0xbb7 */
 L_0b27:
  /* 0b27 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0b30; }  /* 0b2b jne 0xb30 */
  CYC(1); goto L_0c66;  /* 0b2d jmp 0xc66 */
 L_0b30:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b30 les bx, ptr [bp - 0x2c] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0b33 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0b38 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0b3c cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0b6c; }  /* 0b42 jne 0xb6c */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b44 les bx, ptr [bp - 0x2c] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0b47 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0b4c sub ah, ah */
  PUSH(AX);  /* 0b4e push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0b4f mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0b54 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0b56 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0b58 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0b5c mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0b61 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0b67, SEG(0x0380));  /* 0b62 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0b67 add sp, 6 */
  CYC(2); goto L_0b7a;  /* 0b6a jmp 0xb7a */
 L_0b6c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0b6c push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0b6f push word ptr [bp - 0x2c] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0b77, SEG(0x0380));  /* 0b72 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0b77 add sp, 4 */
  CYC(1);
 L_0b7a:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b7a les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0b7d mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0b81 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0b85 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0b88 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b8c les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b8f mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b93 les bx, ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0b96 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b99 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0b9d mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0ba0 mov word ptr [bp - 0xa], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0ba3 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ba8 sub ch, ch */
  SI = CX;  /* 0baa mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0bac shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0bae mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0bb2 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0bb4 mov word ptr [bp - 0x3e], ax */
  CYC(19);
 L_0bb7:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0bb7 mov ax, word ptr [bp - 8] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0bba mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + CX));  /* 0bbd add word ptr [bp - 0x38], cx */
  /* 0bc0 cmp word ptr [bp - 0x38], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x38)) >= AX) { goto L_0bc8; }  /* 0bc3 jae 0xbc8 */
  CYC(1); goto L_0c59;  /* 0bc5 jmp 0xc59 */
 L_0bc8:
  /* 0bc8 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0bd1; }  /* 0bcc jne 0xbd1 */
  CYC(1); goto L_0c66;  /* 0bce jmp 0xc66 */
 L_0bd1:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bd1 les bx, ptr [bp - 0x10] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0bd4 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0bd9 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bdd cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0c0e; }  /* 0be3 jne 0xc0e */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0be5 les bx, ptr [bp - 0x10] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0be8 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0bed sub ah, ah */
  PUSH(AX);  /* 0bef push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0bf0 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0bf5 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0bf7 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0bf9 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0bfd mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0c02 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0c08, SEG(0x0380));  /* 0c03 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0c08 add sp, 6 */
  CYC(2); goto L_0c1c;  /* 0c0b jmp 0xc1c */
 L_0c0e:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0c0e push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c11 push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0c19, SEG(0x0380));  /* 0c14 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0c19 add sp, 4 */
  CYC(1);
 L_0c1c:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c1c les bx, ptr [bp - 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0c1f mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0c23 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0c27 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0c2a mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c2e les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c31 mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c35 les bx, ptr [bp - 0x10] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0c38 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c3b mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0c3f mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0c42 mov word ptr [bp - 0x36], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0c45 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0c4a sub ch, ch */
  SI = CX;  /* 0c4c mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0c4e shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0c50 mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0c54 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0c56 mov word ptr [bp - 8], ax */
  CYC(19);
 L_0c59:
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0c59 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x30),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x30)) - 1));  /* 0c5c dec word ptr [bp - 0x30] */
  AX = op_or16(AX, AX);  /* 0c5f or ax, ax */
  CYC(4); if (ZF) { goto L_0c66; }  /* 0c61 je 0xc66 */
  CYC(1); POLL(); goto L_0ad8;  /* 0c63 jmp 0xad8 */
 L_0c66:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c66 les bx, ptr [bp - 0x10] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 0c69 cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0cb9; }  /* 0c6f je 0xcb9 */
  ES = RD16(DS,0x22a8);  /* 0c71 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0c75 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0cb9; }  /* 0c7b jne 0xcb9 */
  ES = RD16(SS,(uint16_t)(BP - 0xe));  /* 0c7d mov es, word ptr [bp - 0xe] */
  WR8(ES,(uint16_t)(BX + 0xc1),0x0);  /* 0c80 mov byte ptr es:[bx + 0xc1], 0 */
  AX = RD16(ES,BX);  /* 0c86 mov ax, word ptr es:[bx] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(BX + 0x4)));  /* 0c89 sub ax, word ptr es:[bx + 4] */
  DX = op_sbb16(DX, DX);  /* 0c8d sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c8f mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 0c92 mov word ptr [bp - 0x1c], dx */
  AX = op_sub16(AX, AX);  /* 0c95 sub ax, ax */
  PUSH(AX);  /* 0c97 push ax */
  CYC(10); CALLF(fn_14df_00cc, 0x0c9d, SEG(0x0380));  /* 0c98 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0c9d add sp, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ca0 les bx, ptr [bp - 0x10] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0ca3 mov word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0ca7 mov word ptr es:[bx + 6], dx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0cab mov ax, word ptr es:[bx + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0caf add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0cb2 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0cb5 mov word ptr es:[bx + 2], dx */
  CYC(8);
 L_0cb9:
  DS = POP();  /* 0cb9 pop ds */
  SI = POP();  /* 0cba pop si */
  SP = BP;  /* 0cbb mov sp, bp */
  BP = POP();  /* 0cbd pop bp */
  CYC(5); RETF();  /* 0cbe retf  */
}

void fn_0380_0c0d(void) {
  FN_ENTER(0x03800c0du);
  goto L_0c0d;
 L_0ad8:
  PUSH(DS);  /* 0ad8 push ds */
  { uint16_t a_ = (uint16_t)(BP - 0x42); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0ad9 lds si, ptr [bp - 0x42] */
  { uint16_t a_ = (uint16_t)(BP - 0x38); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0adc les di, ptr [bp - 0x38] */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0adf lfs bx, ptr [bp - 0xc] */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0ae3 mov cx, word ptr [bp - 4] */
  CYC(5);
 L_0ae6:
  AL = RD8(DS,SI);  /* 0ae6 mov al, byte ptr [si] */
  SI = (uint16_t)(SI + 1);  /* 0ae8 inc si */
  /* 0ae9 cmp al, 0x80  -- folded into the jump below */
  CYC(4); if (AL != 0x80) { goto L_0af3; }  /* 0aeb jne 0xaf3 */
  BX = (uint16_t)(BX + 1);  /* 0aef inc bx */
  DI = (uint16_t)(DI + 1);  /* 0af0 inc di */
  CYC(3); goto L_0b04;  /* 0af1 jmp 0xb04 */
 L_0af3:
  op_sub8(RD8(ES,DI), 0x1f);  /* 0af3 cmp byte ptr es:[di], 0x1f */
  DI = op_inc16(DI);  /* 0af7 inc di */
  CYC(3); if ((CF||ZF)) { goto L_0b00; }  /* 0af8 jbe 0xb00 */
  BX = (uint16_t)(BX + 1);  /* 0afc inc bx */
  CYC(2); goto L_0b04;  /* 0afd jmp 0xb04 */
 L_0b00:
  WR8(FS,BX,AL);  /* 0b00 mov byte ptr fs:[bx], al */
  BX = (uint16_t)(BX + 1);  /* 0b03 inc bx */
  CYC(2);
 L_0b04:
  CYC(1); if (--CX) { POLL(); goto L_0ae6; }  /* 0b04 loop 0xae6 */
  DS = POP();  /* 0b06 pop ds */
  WR16(SS,(uint16_t)(BP - 0x42),SI);  /* 0b07 mov word ptr [bp - 0x42], si */
  WR16(SS,(uint16_t)(BP - 0x38),DI);  /* 0b0a mov word ptr [bp - 0x38], di */
  WR16(SS,(uint16_t)(BP - 0xc),BX);  /* 0b0d mov word ptr [bp - 0xc], bx */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0b10 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x42),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x42)) + AX));  /* 0b13 add word ptr [bp - 0x42], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x3e));  /* 0b16 mov ax, word ptr [bp - 0x3e] */
  CX = RD16(SS,(uint16_t)(BP - 0x18));  /* 0b19 mov cx, word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + CX));  /* 0b1c add word ptr [bp - 0xc], cx */
  /* 0b1f cmp word ptr [bp - 0xc], ax  -- folded into the jump below */
  CYC(11); if (RD16(SS,(uint16_t)(BP - 0xc)) >= AX) { goto L_0b27; }  /* 0b22 jae 0xb27 */
  CYC(1); goto L_0bb7;  /* 0b24 jmp 0xbb7 */
 L_0b27:
  /* 0b27 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0b30; }  /* 0b2b jne 0xb30 */
  CYC(1); goto L_0c66;  /* 0b2d jmp 0xc66 */
 L_0b30:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b30 les bx, ptr [bp - 0x2c] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0b33 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0b38 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0b3c cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0b6c; }  /* 0b42 jne 0xb6c */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b44 les bx, ptr [bp - 0x2c] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0b47 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0b4c sub ah, ah */
  PUSH(AX);  /* 0b4e push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0b4f mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0b54 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0b56 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0b58 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0b5c mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0b61 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0b67, SEG(0x0380));  /* 0b62 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0b67 add sp, 6 */
  CYC(2); goto L_0b7a;  /* 0b6a jmp 0xb7a */
 L_0b6c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0b6c push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0b6f push word ptr [bp - 0x2c] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0b77, SEG(0x0380));  /* 0b72 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0b77 add sp, 4 */
  CYC(1);
 L_0b7a:
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b7a les bx, ptr [bp - 0x2c] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0b7d mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0b81 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0b85 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0b88 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b8c les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b8f mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x2c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b93 les bx, ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0b96 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0b99 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0b9d mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0ba0 mov word ptr [bp - 0xa], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0ba3 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0ba8 sub ch, ch */
  SI = CX;  /* 0baa mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0bac shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0bae mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0bb2 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x3e),AX);  /* 0bb4 mov word ptr [bp - 0x3e], ax */
  CYC(19);
 L_0bb7:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0bb7 mov ax, word ptr [bp - 8] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0bba mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + CX));  /* 0bbd add word ptr [bp - 0x38], cx */
  /* 0bc0 cmp word ptr [bp - 0x38], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x38)) >= AX) { goto L_0bc8; }  /* 0bc3 jae 0xbc8 */
  CYC(1); goto L_0c59;  /* 0bc5 jmp 0xc59 */
 L_0bc8:
  /* 0bc8 cmp word ptr [bp - 0x30], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x30)) != 0x0) { goto L_0bd1; }  /* 0bcc jne 0xbd1 */
  CYC(1); goto L_0c66;  /* 0bce jmp 0xc66 */
 L_0bd1:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0bd1 les bx, ptr [bp - 0x10] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 0bd4 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22a8);  /* 0bd9 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bdd cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0c0e; }  /* 0be3 jne 0xc0e */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0be5 les bx, ptr [bp - 0x10] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0be8 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0bed sub ah, ah */
  PUSH(AX);  /* 0bef push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0bf0 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0bf5 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0bf7 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0bf9 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0bfd mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0c02 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0c08, SEG(0x0380));  /* 0c03 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0c08 add sp, 6 */
  CYC(2); goto L_0c1c;  /* 0c0b jmp 0xc1c */
 L_0c0d:
  ;  /* 0c0d nop  */
  CYC(1);
 L_0c0e:
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0c0e push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c11 push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0c19, SEG(0x0380));  /* 0c14 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0c19 add sp, 4 */
  CYC(1);
 L_0c1c:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c1c les bx, ptr [bp - 0x10] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0c1f mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0c23 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0c27 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0c2a mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c2e les bx, ptr [bp + 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c31 mov ax, word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c35 les bx, ptr [bp - 0x10] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0c38 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0c3b mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0c3f mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0c42 mov word ptr [bp - 0x36], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0c45 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0c4a sub ch, ch */
  SI = CX;  /* 0c4c mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0c4e shl si, 1 */
  CX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0c50 mov cx, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX + CX);  /* 0c54 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0c56 mov word ptr [bp - 8], ax */
  CYC(19);
 L_0c59:
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0c59 mov ax, word ptr [bp - 0x30] */
  WR16(SS,(uint16_t)(BP - 0x30),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x30)) - 1));  /* 0c5c dec word ptr [bp - 0x30] */
  AX = op_or16(AX, AX);  /* 0c5f or ax, ax */
  CYC(4); if (ZF) { goto L_0c66; }  /* 0c61 je 0xc66 */
  CYC(1); POLL(); goto L_0ad8;  /* 0c63 jmp 0xad8 */
 L_0c66:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0c66 les bx, ptr [bp - 0x10] */
  op_sub8(RD8(ES,(uint16_t)(BX + 0xc0)), 0xff);  /* 0c69 cmp byte ptr es:[bx + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0cb9; }  /* 0c6f je 0xcb9 */
  ES = RD16(DS,0x22a8);  /* 0c71 mov es, word ptr [0x22a8] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0c75 cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0cb9; }  /* 0c7b jne 0xcb9 */
  ES = RD16(SS,(uint16_t)(BP - 0xe));  /* 0c7d mov es, word ptr [bp - 0xe] */
  WR8(ES,(uint16_t)(BX + 0xc1),0x0);  /* 0c80 mov byte ptr es:[bx + 0xc1], 0 */
  AX = RD16(ES,BX);  /* 0c86 mov ax, word ptr es:[bx] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(BX + 0x4)));  /* 0c89 sub ax, word ptr es:[bx + 4] */
  DX = op_sbb16(DX, DX);  /* 0c8d sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c8f mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 0c92 mov word ptr [bp - 0x1c], dx */
  AX = op_sub16(AX, AX);  /* 0c95 sub ax, ax */
  PUSH(AX);  /* 0c97 push ax */
  CYC(10); CALLF(fn_14df_00cc, 0x0c9d, SEG(0x0380));  /* 0c98 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0c9d add sp, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0ca0 les bx, ptr [bp - 0x10] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0ca3 mov word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 0ca7 mov word ptr es:[bx + 6], dx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0cab mov ax, word ptr es:[bx + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0caf add ax, word ptr [bp - 0x1e] */
  WR16(ES,BX,AX);  /* 0cb2 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0cb5 mov word ptr es:[bx + 2], dx */
  CYC(8);
 L_0cb9:
  DS = POP();  /* 0cb9 pop ds */
  SI = POP();  /* 0cba pop si */
  SP = BP;  /* 0cbb mov sp, bp */
  BP = POP();  /* 0cbd pop bp */
  CYC(5); RETF();  /* 0cbe retf  */
}

void fn_044c_0000(void) {
  FN_ENTER(0x044c0000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  SP = (uint16_t)(SP - 0x44);  /* 0003 sub sp, 0x44 */
  PUSH(DI);  /* 0006 push di */
  PUSH(SI);  /* 0007 push si */
  PUSH(DS);  /* 0008 push ds */
  AX = SEG(0x269b);  /* 0009 mov ax, 0x269b */
  DS = AX;  /* 000c mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 000e mov si, word ptr [bp + 6] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0011 mov es, word ptr [bp + 8] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0014 les bx, ptr es:[si] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0017 les bx, ptr es:[bx] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 001a mov ax, word ptr es:[bx + 4] */
  AH = (uint8_t)(AH & 0x7f);  /* 001e and ah, 0x7f */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 0021 mov word ptr [bp - 0x2c], ax */
  AX = RD16(ES,BX);  /* 0024 mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0027 mov dx, word ptr es:[bx + 2] */
  CX = AX;  /* 002b mov cx, ax */
  DI = AX;  /* 002d mov di, ax */
  WR16(SS,(uint16_t)(BP - 0x26),DX);  /* 002f mov word ptr [bp - 0x26], dx */
  ES = DX;  /* 0032 mov es, dx */
  BX = AX;  /* 0034 mov bx, ax */
  /* 0036 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(24); if (RD8(ES,(uint16_t)(BX + 0xc0)) == 0xff) { goto L_0087; }  /* 003c je 0x87 */
  ES = RD16(DS,0x22ac);  /* 003e mov es, word ptr [0x22ac] */
  /* 0042 cmp byte ptr es:[0xb010], 0  -- folded into the jump below */
  CYC(3); if (RD8(ES,0xb010) != 0x0) { goto L_0087; }  /* 0048 jne 0x87 */
  ES = DX;  /* 004a mov es, dx */
  WR8(ES,(uint16_t)(DI + 0xc1),0x1);  /* 004c mov byte ptr es:[di + 0xc1], 1 */
  AX = RD16(ES,DI);  /* 0052 mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 0055 sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 0059 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 005b mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 005e mov word ptr [bp - 2], dx */
  AX = 0x1;  /* 0061 mov ax, 1 */
  PUSH(AX);  /* 0064 push ax */
  SI = ES;  /* 0065 mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x006c, SEG(0x044c));  /* 0067 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 006c add sp, 2 */
  ES = SI;  /* 006f mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 0071 mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 0075 mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0079 mov ax, word ptr es:[di + 4] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x4)));  /* 007d add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 0080 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0083 mov word ptr es:[di + 2], dx */
  CYC(8);
 L_0087:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0087 les bx, ptr [bp + 0xe] */
  AX = RD16(ES,BX);  /* 008a mov ax, word ptr es:[bx] */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x2c)), 0x044c008du);  /* 008d mul word ptr [bp - 0x2c] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + 0x2)));  /* 0090 add ax, word ptr es:[bx + 2] */
  DX = op_adc16(DX, 0x0);  /* 0094 adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0097 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 009a mov word ptr [bp - 2], dx */
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 009d mov es, word ptr [bp - 0x26] */
  /* 00a0 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(10); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_00ab; }  /* 00a6 jne 0xab */
  CYC(1); goto L_015c;  /* 00a8 jmp 0x15c */
 L_00ab:
  AX = 0;  /* 00ab sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 00ad mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 00b0 mov word ptr [bp - 8], ax */
  WR8(ES,(uint16_t)(DI + 0xc3),0x0);  /* 00b3 mov byte ptr es:[di + 0xc3], 0 */
  AX = RD16(ES,(uint16_t)(DI + 0xc));  /* 00b9 mov ax, word ptr es:[di + 0xc] */
  DX = 0;  /* 00bd sub dx, dx */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 00bf cmp dx, word ptr [bp - 2] */
  CYC(8); if ((!ZF&&SF==OF)) { goto L_0110; }  /* 00c2 jg 0x110 */
  CYC(1); if ((SF!=OF)) { goto L_00cb; }  /* 00c4 jl 0xcb */
  /* 00c6 cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0x4))) { goto L_0110; }  /* 00c9 ja 0x110 */
 L_00cb:
  WR16(SS,(uint16_t)(BP - 0x28),DI);  /* 00cb mov word ptr [bp - 0x28], di */
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 00ce mov es, word ptr [bp - 0x26] */
  CYC(2);
 L_00d1:
  SI = DI;  /* 00d1 mov si, di */
  SI = (uint16_t)(SI + 0xc);  /* 00d3 lea si, [si + 0xc] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 00d6 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 00db sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 00dd shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI));  /* 00df mov ax, word ptr es:[bx + si] */
  DX = 0;  /* 00e2 sub dx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),op_add16(RD16(SS,(uint16_t)(BP - 0x8)), AX));  /* 00e4 add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),op_adc16(RD16(SS,(uint16_t)(BP - 0x6)), DX));  /* 00e7 adc word ptr [bp - 6], dx */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 00ea inc byte ptr es:[di + 0xc3] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 00ef mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 00f4 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 00f6 shl bx, 1 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 00f8 mov ax, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 00fb mov dx, word ptr [bp - 6] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + SI)));  /* 00fe add ax, word ptr es:[bx + si] */
  DX = op_adc16(DX, 0x0);  /* 0101 adc dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 0104 cmp dx, word ptr [bp - 2] */
  CYC(19); if ((SF!=OF)) { POLL(); goto L_00d1; }  /* 0107 jl 0xd1 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0110; }  /* 0109 jg 0x110 */
  /* 010b cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP - 0x4))) { POLL(); goto L_00d1; }  /* 010e jbe 0xd1 */
 L_0110:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0110 mov ax, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0113 mov dx, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x4),op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 0116 sub word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_sbb16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 0119 sbb word ptr [bp - 2], dx */
  ES = RD16(DS,0x22ac);  /* 011c mov es, word ptr [0x22ac] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0120 cmp byte ptr es:[0xb010], 0 */
  CYC(7); if (!ZF) { goto L_0150; }  /* 0126 jne 0x150 */
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 0128 mov es, word ptr [bp - 0x26] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 012b mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 0130 sub ah, ah */
  PUSH(AX);  /* 0132 push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0133 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0138 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 013a shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 013c push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 0140 mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 0145 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x014b, SEG(0x044c));  /* 0146 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 014b add sp, 6 */
  CYC(2); goto L_015c;  /* 014e jmp 0x15c */
 L_0150:
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 0150 push word ptr [bp - 0x26] */
  PUSH(DI);  /* 0153 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x0159, SEG(0x044c));  /* 0154 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0159 add sp, 4 */
  CYC(1);
 L_015c:
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 015c mov es, word ptr [bp - 0x26] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 015f mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 0163 mov dx, word ptr es:[di + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x4)));  /* 0167 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 016a mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 016d mov word ptr es:[di + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0171 mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0174 mov word ptr [bp - 0x36], dx */
  /* 0177 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(10); if (RD8(ES,(uint16_t)(DI + 0xc0)) == 0xff) { goto L_0182; }  /* 017d je 0x182 */
  CYC(1); goto L_0294;  /* 017f jmp 0x294 */
 L_0182:
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 0182 mov es, word ptr [bp - 0x26] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0185 mov ax, word ptr es:[di + 4] */
  AX = (uint16_t)(AX - RD16(ES,DI));  /* 0189 sub ax, word ptr es:[di] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(DI + 0x8)));  /* 018c add ax, word ptr es:[di + 8] */
  CYC(4);
 L_0190:
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0190 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x28),DI);  /* 0193 mov word ptr [bp - 0x28], di */
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 0196 mov ax, word ptr [bp - 0x38] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x6)));  /* 0199 add ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x3c),AX);  /* 019c mov word ptr [bp - 0x3c], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 019f les bx, ptr [bp + 0xa] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 01a2 les bx, ptr es:[bx] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 01a5 les bx, ptr es:[bx] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 01a8 mov ax, word ptr es:[bx + 4] */
  AH = (uint8_t)(AH & 0x7f);  /* 01ac and ah, 0x7f */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 01af mov word ptr [bp - 0x2a], ax */
  CX = RD16(ES,BX);  /* 01b2 mov cx, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 01b5 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x44),CX);  /* 01b9 mov word ptr [bp - 0x44], cx */
  WR16(SS,(uint16_t)(BP - 0x42),DX);  /* 01bc mov word ptr [bp - 0x42], dx */
  SI = CX;  /* 01bf mov si, cx */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 01c1 mov word ptr [bp - 0x22], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01c4 les bx, ptr [bp + 0x12] */
  op_mul16(RD16(ES,BX), 0x044c01c7u);  /* 01c7 mul word ptr es:[bx] */
  BX = (uint16_t)(BX + 1);  /* 01ca inc bx */
  BX = (uint16_t)(BX + 1);  /* 01cb inc bx */
  WR16(SS,(uint16_t)(BP - 0x40),BX);  /* 01cc mov word ptr [bp - 0x40], bx */
  WR16(SS,(uint16_t)(BP - 0x3e),ES);  /* 01cf mov word ptr [bp - 0x3e], es */
  AX = op_add16(AX, RD16(ES,BX));  /* 01d2 add ax, word ptr es:[bx] */
  DX = op_adc16(DX, 0x0);  /* 01d5 adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 01d8 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 01db mov word ptr [bp - 2], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x44); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01de les bx, ptr [bp - 0x44] */
  /* 01e1 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(30); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_01ec; }  /* 01e7 jne 0x1ec */
  CYC(1); goto L_02ba;  /* 01e9 jmp 0x2ba */
 L_01ec:
  AX = 0;  /* 01ec sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 01ee mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 01f1 mov word ptr [bp - 8], ax */
  ES = RD16(SS,(uint16_t)(BP - 0x22));  /* 01f4 mov es, word ptr [bp - 0x22] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 01f7 mov byte ptr es:[si + 0xc3], 0 */
  AX = RD16(ES,(uint16_t)(SI + 0xc));  /* 01fd mov ax, word ptr es:[si + 0xc] */
  DX = 0;  /* 0201 sub dx, dx */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 0203 cmp dx, word ptr [bp - 2] */
  CYC(9); if ((!ZF&&SF==OF)) { goto L_0254; }  /* 0206 jg 0x254 */
  CYC(1); if ((SF!=OF)) { goto L_020f; }  /* 0208 jl 0x20f */
  /* 020a cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0x4))) { goto L_0254; }  /* 020d ja 0x254 */
 L_020f:
  WR16(SS,(uint16_t)(BP - 0x24),SI);  /* 020f mov word ptr [bp - 0x24], si */
  ES = RD16(SS,(uint16_t)(BP - 0x22));  /* 0212 mov es, word ptr [bp - 0x22] */
  CYC(2);
 L_0215:
  DI = SI;  /* 0215 mov di, si */
  DI = (uint16_t)(DI + 0xc);  /* 0217 lea di, [di + 0xc] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 021a mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 021f sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0221 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI));  /* 0223 mov ax, word ptr es:[bx + di] */
  DX = 0;  /* 0226 sub dx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),op_add16(RD16(SS,(uint16_t)(BP - 0x8)), AX));  /* 0228 add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),op_adc16(RD16(SS,(uint16_t)(BP - 0x6)), DX));  /* 022b adc word ptr [bp - 6], dx */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 022e inc byte ptr es:[si + 0xc3] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0233 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0238 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 023a shl bx, 1 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 023c mov ax, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 023f mov dx, word ptr [bp - 6] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + DI)));  /* 0242 add ax, word ptr es:[bx + di] */
  DX = op_adc16(DX, 0x0);  /* 0245 adc dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 0248 cmp dx, word ptr [bp - 2] */
  CYC(19); if ((SF!=OF)) { POLL(); goto L_0215; }  /* 024b jl 0x215 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0254; }  /* 024d jg 0x254 */
  /* 024f cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP - 0x4))) { POLL(); goto L_0215; }  /* 0252 jbe 0x215 */
 L_0254:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0254 mov ax, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0257 mov dx, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x4),op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 025a sub word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_sbb16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 025d sbb word ptr [bp - 2], dx */
  ES = RD16(DS,0x22ac);  /* 0260 mov es, word ptr [0x22ac] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0264 cmp byte ptr es:[0xb010], 0 */
  CYC(7); if (!ZF) { goto L_02ae; }  /* 026a jne 0x2ae */
  ES = RD16(SS,(uint16_t)(BP - 0x22));  /* 026c mov es, word ptr [bp - 0x22] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 026f mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 0274 sub ah, ah */
  PUSH(AX);  /* 0276 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0277 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 027c sub bh, bh */
  BX = op_shl16(BX, 1);  /* 027e shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0280 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0284 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0289 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x028f, SEG(0x044c));  /* 028a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 028f add sp, 6 */
  CYC(2); goto L_02ba;  /* 0292 jmp 0x2ba */
 L_0294:
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 0294 mov es, word ptr [bp - 0x26] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0297 mov ax, word ptr es:[di + 4] */
  AX = (uint16_t)(AX - RD16(ES,DI));  /* 029b sub ax, word ptr es:[di] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 029e mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 02a3 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 02a5 shl bx, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + DI + 0xc)));  /* 02a7 add ax, word ptr es:[bx + di + 0xc] */
  CYC(8); POLL(); goto L_0190;  /* 02ab jmp 0x190 */
 L_02ae:
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 02ae push word ptr [bp - 0x22] */
  PUSH(SI);  /* 02b1 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x02b7, SEG(0x044c));  /* 02b2 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 02b7 add sp, 4 */
  CYC(1);
 L_02ba:
  ES = RD16(SS,(uint16_t)(BP - 0x22));  /* 02ba mov es, word ptr [bp - 0x22] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 02bd mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 02c1 mov dx, word ptr es:[si + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x4)));  /* 02c5 add ax, word ptr [bp - 4] */
  WR16(ES,SI,AX);  /* 02c8 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 02cb mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 02cf mov word ptr [bp - 0x34], ax */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 02d2 mov word ptr [bp - 0x32], dx */
  /* 02d5 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(10); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_02ee; }  /* 02db jne 0x2ee */
  ES = RD16(SS,(uint16_t)(BP - 0x22));  /* 02dd mov es, word ptr [bp - 0x22] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 02e0 mov ax, word ptr es:[si + 4] */
  AX = (uint16_t)(AX - RD16(ES,SI));  /* 02e4 sub ax, word ptr es:[si] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(SI + 0x8)));  /* 02e7 add ax, word ptr es:[si + 8] */
  CYC(5); goto L_0305;  /* 02eb jmp 0x305 */
 L_02ee:
  ES = RD16(SS,(uint16_t)(BP - 0x22));  /* 02ee mov es, word ptr [bp - 0x22] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 02f1 mov ax, word ptr es:[si + 4] */
  AX = (uint16_t)(AX - RD16(ES,SI));  /* 02f5 sub ax, word ptr es:[si] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 02f8 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 02fd sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 02ff shl bx, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0301 add ax, word ptr es:[bx + si + 0xc] */
  CYC(7);
 L_0305:
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0305 mov word ptr [bp - 0xe], ax */
  WR16(SS,(uint16_t)(BP - 0x24),SI);  /* 0308 mov word ptr [bp - 0x24], si */
  AX = RD16(SS,(uint16_t)(BP - 0x34));  /* 030b mov ax, word ptr [bp - 0x34] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0xe)));  /* 030e add ax, word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 0311 mov word ptr [bp - 0x30], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0314 les bx, ptr [bp + 0xe] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0317 mov ax, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX - RD16(ES,(uint16_t)(BX + 0x2)));  /* 031b sub ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 031f mov word ptr [bp - 0x10], ax */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0322 mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0326 sub ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0329 mov word ptr [bp - 2], ax */
  CYC(13); goto L_048d;  /* 032c jmp 0x48d */
 L_0330:
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 0330 mov ax, word ptr [bp - 0x38] */
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 0333 mov dx, word ptr [bp - 0x36] */
  CX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0336 mov cx, word ptr [bp - 0x10] */
  PUSH(DS);  /* 0339 push ds */
  SI = AX;  /* 033a mov si, ax */
  DS = DX;  /* 033c mov ds, dx */
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 033e les di, ptr [bp - 0x34] */
  PUSH(CX);  /* 0341 push cx */
  CX = (uint16_t)(CX >> 1);  /* 0342 shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 0344 shr cx, 1 */
  CYC(11); str_movs32(1, DS);  /* 0346 rep movsd dword ptr es:[di], dword ptr [si] */
  CX = POP();  /* 0349 pop cx */
  CX = (uint16_t)(CX & 0x3);  /* 034a and cx, 3 */
  CYC(3); str_movs8(1, DS);  /* 034d rep movsb byte ptr es:[di], byte ptr [si] */
  DS = POP();  /* 034f pop ds */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0350 mov ax, word ptr [bp - 0x30] */
  CX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0353 mov cx, word ptr [bp - 0x2a] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + CX));  /* 0356 add word ptr [bp - 0x34], cx */
  /* 0359 cmp word ptr [bp - 0x34], ax  -- folded into the jump below */
  CYC(6); if (RD16(SS,(uint16_t)(BP - 0x34)) >= AX) { goto L_0361; }  /* 035c jae 0x361 */
  CYC(1); goto L_03ee;  /* 035e jmp 0x3ee */
 L_0361:
  /* 0361 cmp word ptr [bp - 2], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x2)) != 0x0) { goto L_036a; }  /* 0365 jne 0x36a */
  CYC(1); goto L_049a;  /* 0367 jmp 0x49a */
 L_036a:
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 036a les bx, ptr [bp - 0x24] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 036d inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22ac);  /* 0372 mov es, word ptr [0x22ac] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0376 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_03a6; }  /* 037c jne 0x3a6 */
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 037e les bx, ptr [bp - 0x24] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0381 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0386 sub ah, ah */
  PUSH(AX);  /* 0388 push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0389 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 038e mov si, ax */
  SI = op_shl16(SI, 1);  /* 0390 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0392 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0396 mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 039b push ax */
  CYC(11); CALLF(dos_14df_008b, 0x03a1, SEG(0x044c));  /* 039c lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 03a1 add sp, 6 */
  CYC(2); goto L_03b4;  /* 03a4 jmp 0x3b4 */
 L_03a6:
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 03a6 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 03a9 push word ptr [bp - 0x24] */
  CYC(3); CALLF(fn_125b_0e2f, 0x03b1, SEG(0x044c));  /* 03ac lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 03b1 add sp, 4 */
  CYC(1);
 L_03b4:
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03b4 les bx, ptr [bp - 0x24] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 03b7 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 03bb mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 03bf mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 03c2 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x40); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 03c6 les si, ptr [bp - 0x40] */
  AX = RD16(ES,SI);  /* 03c9 mov ax, word ptr es:[si] */
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03cc les bx, ptr [bp - 0x24] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 03cf add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 03d2 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 03d6 mov word ptr [bp - 0x34], ax */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 03d9 mov word ptr [bp - 0x32], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 03dc mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 03e1 sub ch, ch */
  SI = CX;  /* 03e3 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 03e5 shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 03e7 add ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 03eb mov word ptr [bp - 0x30], ax */
  CYC(18);
 L_03ee:
  AX = RD16(SS,(uint16_t)(BP - 0x3c));  /* 03ee mov ax, word ptr [bp - 0x3c] */
  CX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 03f1 mov cx, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + CX));  /* 03f4 add word ptr [bp - 0x38], cx */
  /* 03f7 cmp word ptr [bp - 0x38], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x38)) >= AX) { goto L_03ff; }  /* 03fa jae 0x3ff */
  CYC(1); goto L_048d;  /* 03fc jmp 0x48d */
 L_03ff:
  /* 03ff cmp word ptr [bp - 2], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x2)) != 0x0) { goto L_0408; }  /* 0403 jne 0x408 */
  CYC(1); goto L_049a;  /* 0405 jmp 0x49a */
 L_0408:
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0408 les bx, ptr [bp - 0x28] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 040b inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22ac);  /* 0410 mov es, word ptr [0x22ac] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0414 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0444; }  /* 041a jne 0x444 */
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 041c les bx, ptr [bp - 0x28] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 041f mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0424 sub ah, ah */
  PUSH(AX);  /* 0426 push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0427 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 042c mov si, ax */
  SI = op_shl16(SI, 1);  /* 042e shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0430 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0434 mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0439 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x043f, SEG(0x044c));  /* 043a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 043f add sp, 6 */
  CYC(2); goto L_0452;  /* 0442 jmp 0x452 */
 L_0444:
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 0444 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 0447 push word ptr [bp - 0x28] */
  CYC(3); CALLF(fn_125b_0e2f, 0x044f, SEG(0x044c));  /* 044a lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 044f add sp, 4 */
  CYC(1);
 L_0452:
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0452 les bx, ptr [bp - 0x28] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0455 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0459 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 045d mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0460 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0464 les si, ptr [bp + 0xe] */
  AX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0467 mov ax, word ptr es:[si + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 046b les bx, ptr [bp - 0x28] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 046e add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0471 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0475 mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0478 mov word ptr [bp - 0x36], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 047b mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0480 sub ch, ch */
  SI = CX;  /* 0482 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0484 shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0486 add ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x3c),AX);  /* 048a mov word ptr [bp - 0x3c], ax */
  CYC(18);
 L_048d:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 048d mov ax, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) - 1));  /* 0490 dec word ptr [bp - 2] */
  AX = op_or16(AX, AX);  /* 0493 or ax, ax */
  CYC(4); if (ZF) { goto L_049a; }  /* 0495 je 0x49a */
  CYC(1); POLL(); goto L_0330;  /* 0497 jmp 0x330 */
 L_049a:
  DI = RD16(SS,(uint16_t)(BP - 0x28));  /* 049a mov di, word ptr [bp - 0x28] */
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 049d mov es, word ptr [bp - 0x26] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 04a0 cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(4); if (ZF) { goto L_04f1; }  /* 04a6 je 0x4f1 */
  ES = RD16(DS,0x22ac);  /* 04a8 mov es, word ptr [0x22ac] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 04ac cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_04f1; }  /* 04b2 jne 0x4f1 */
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 04b4 mov es, word ptr [bp - 0x26] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 04b7 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 04bd mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 04c0 sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 04c4 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 04c6 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 04c9 mov word ptr [bp - 2], dx */
  AX = op_sub16(AX, AX);  /* 04cc sub ax, ax */
  PUSH(AX);  /* 04ce push ax */
  SI = ES;  /* 04cf mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x04d6, SEG(0x044c));  /* 04d1 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 04d6 add sp, 2 */
  ES = SI;  /* 04d9 mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 04db mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 04df mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 04e3 mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 04e7 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 04ea mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 04ed mov word ptr es:[di + 2], dx */
  CYC(8);
 L_04f1:
  DS = POP();  /* 04f1 pop ds */
  SI = POP();  /* 04f2 pop si */
  DI = POP();  /* 04f3 pop di */
  SP = BP;  /* 04f4 mov sp, bp */
  BP = POP();  /* 04f6 pop bp */
  CYC(6); RETF();  /* 04f7 retf  */
}

void fn_044c_02ed(void) {
  FN_ENTER(0x044c02edu);
  ;  /* 02ed nop  */
  ES = RD16(SS,(uint16_t)(BP - 0x22));  /* 02ee mov es, word ptr [bp - 0x22] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 02f1 mov ax, word ptr es:[si + 4] */
  AX = (uint16_t)(AX - RD16(ES,SI));  /* 02f5 sub ax, word ptr es:[si] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 02f8 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 02fd sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 02ff shl bx, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0301 add ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0305 mov word ptr [bp - 0xe], ax */
  WR16(SS,(uint16_t)(BP - 0x24),SI);  /* 0308 mov word ptr [bp - 0x24], si */
  AX = RD16(SS,(uint16_t)(BP - 0x34));  /* 030b mov ax, word ptr [bp - 0x34] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0xe)));  /* 030e add ax, word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 0311 mov word ptr [bp - 0x30], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0314 les bx, ptr [bp + 0xe] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0317 mov ax, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX - RD16(ES,(uint16_t)(BX + 0x2)));  /* 031b sub ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 031f mov word ptr [bp - 0x10], ax */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0322 mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0326 sub ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0329 mov word ptr [bp - 2], ax */
  CYC(21); goto L_048d;  /* 032c jmp 0x48d */
 L_0330:
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 0330 mov ax, word ptr [bp - 0x38] */
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 0333 mov dx, word ptr [bp - 0x36] */
  CX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0336 mov cx, word ptr [bp - 0x10] */
  PUSH(DS);  /* 0339 push ds */
  SI = AX;  /* 033a mov si, ax */
  DS = DX;  /* 033c mov ds, dx */
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 033e les di, ptr [bp - 0x34] */
  PUSH(CX);  /* 0341 push cx */
  CX = (uint16_t)(CX >> 1);  /* 0342 shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 0344 shr cx, 1 */
  CYC(11); str_movs32(1, DS);  /* 0346 rep movsd dword ptr es:[di], dword ptr [si] */
  CX = POP();  /* 0349 pop cx */
  CX = (uint16_t)(CX & 0x3);  /* 034a and cx, 3 */
  CYC(3); str_movs8(1, DS);  /* 034d rep movsb byte ptr es:[di], byte ptr [si] */
  DS = POP();  /* 034f pop ds */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0350 mov ax, word ptr [bp - 0x30] */
  CX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0353 mov cx, word ptr [bp - 0x2a] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + CX));  /* 0356 add word ptr [bp - 0x34], cx */
  /* 0359 cmp word ptr [bp - 0x34], ax  -- folded into the jump below */
  CYC(6); if (RD16(SS,(uint16_t)(BP - 0x34)) >= AX) { goto L_0361; }  /* 035c jae 0x361 */
  CYC(1); goto L_03ee;  /* 035e jmp 0x3ee */
 L_0361:
  /* 0361 cmp word ptr [bp - 2], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x2)) != 0x0) { goto L_036a; }  /* 0365 jne 0x36a */
  CYC(1); goto L_049a;  /* 0367 jmp 0x49a */
 L_036a:
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 036a les bx, ptr [bp - 0x24] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 036d inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22ac);  /* 0372 mov es, word ptr [0x22ac] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0376 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_03a6; }  /* 037c jne 0x3a6 */
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 037e les bx, ptr [bp - 0x24] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0381 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0386 sub ah, ah */
  PUSH(AX);  /* 0388 push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0389 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 038e mov si, ax */
  SI = op_shl16(SI, 1);  /* 0390 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0392 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0396 mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 039b push ax */
  CYC(11); CALLF(dos_14df_008b, 0x03a1, SEG(0x044c));  /* 039c lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 03a1 add sp, 6 */
  CYC(2); goto L_03b4;  /* 03a4 jmp 0x3b4 */
 L_03a6:
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 03a6 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 03a9 push word ptr [bp - 0x24] */
  CYC(3); CALLF(fn_125b_0e2f, 0x03b1, SEG(0x044c));  /* 03ac lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 03b1 add sp, 4 */
  CYC(1);
 L_03b4:
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03b4 les bx, ptr [bp - 0x24] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 03b7 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 03bb mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 03bf mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 03c2 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x40); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 03c6 les si, ptr [bp - 0x40] */
  AX = RD16(ES,SI);  /* 03c9 mov ax, word ptr es:[si] */
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03cc les bx, ptr [bp - 0x24] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 03cf add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 03d2 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 03d6 mov word ptr [bp - 0x34], ax */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 03d9 mov word ptr [bp - 0x32], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 03dc mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 03e1 sub ch, ch */
  SI = CX;  /* 03e3 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 03e5 shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 03e7 add ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 03eb mov word ptr [bp - 0x30], ax */
  CYC(18);
 L_03ee:
  AX = RD16(SS,(uint16_t)(BP - 0x3c));  /* 03ee mov ax, word ptr [bp - 0x3c] */
  CX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 03f1 mov cx, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + CX));  /* 03f4 add word ptr [bp - 0x38], cx */
  /* 03f7 cmp word ptr [bp - 0x38], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x38)) >= AX) { goto L_03ff; }  /* 03fa jae 0x3ff */
  CYC(1); goto L_048d;  /* 03fc jmp 0x48d */
 L_03ff:
  /* 03ff cmp word ptr [bp - 2], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x2)) != 0x0) { goto L_0408; }  /* 0403 jne 0x408 */
  CYC(1); goto L_049a;  /* 0405 jmp 0x49a */
 L_0408:
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0408 les bx, ptr [bp - 0x28] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 040b inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22ac);  /* 0410 mov es, word ptr [0x22ac] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0414 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0444; }  /* 041a jne 0x444 */
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 041c les bx, ptr [bp - 0x28] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 041f mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0424 sub ah, ah */
  PUSH(AX);  /* 0426 push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0427 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 042c mov si, ax */
  SI = op_shl16(SI, 1);  /* 042e shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0430 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0434 mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0439 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x043f, SEG(0x044c));  /* 043a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 043f add sp, 6 */
  CYC(2); goto L_0452;  /* 0442 jmp 0x452 */
 L_0444:
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 0444 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 0447 push word ptr [bp - 0x28] */
  CYC(3); CALLF(fn_125b_0e2f, 0x044f, SEG(0x044c));  /* 044a lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 044f add sp, 4 */
  CYC(1);
 L_0452:
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0452 les bx, ptr [bp - 0x28] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0455 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0459 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 045d mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0460 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0464 les si, ptr [bp + 0xe] */
  AX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0467 mov ax, word ptr es:[si + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 046b les bx, ptr [bp - 0x28] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 046e add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0471 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0475 mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0478 mov word ptr [bp - 0x36], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 047b mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0480 sub ch, ch */
  SI = CX;  /* 0482 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0484 shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0486 add ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x3c),AX);  /* 048a mov word ptr [bp - 0x3c], ax */
  CYC(18);
 L_048d:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 048d mov ax, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) - 1));  /* 0490 dec word ptr [bp - 2] */
  AX = op_or16(AX, AX);  /* 0493 or ax, ax */
  CYC(4); if (ZF) { goto L_049a; }  /* 0495 je 0x49a */
  CYC(1); POLL(); goto L_0330;  /* 0497 jmp 0x330 */
 L_049a:
  DI = RD16(SS,(uint16_t)(BP - 0x28));  /* 049a mov di, word ptr [bp - 0x28] */
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 049d mov es, word ptr [bp - 0x26] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 04a0 cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(4); if (ZF) { goto L_04f1; }  /* 04a6 je 0x4f1 */
  ES = RD16(DS,0x22ac);  /* 04a8 mov es, word ptr [0x22ac] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 04ac cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_04f1; }  /* 04b2 jne 0x4f1 */
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 04b4 mov es, word ptr [bp - 0x26] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 04b7 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 04bd mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 04c0 sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 04c4 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 04c6 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 04c9 mov word ptr [bp - 2], dx */
  AX = op_sub16(AX, AX);  /* 04cc sub ax, ax */
  PUSH(AX);  /* 04ce push ax */
  SI = ES;  /* 04cf mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x04d6, SEG(0x044c));  /* 04d1 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 04d6 add sp, 2 */
  ES = SI;  /* 04d9 mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 04db mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 04df mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 04e3 mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 04e7 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 04ea mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 04ed mov word ptr es:[di + 2], dx */
  CYC(8);
 L_04f1:
  DS = POP();  /* 04f1 pop ds */
  SI = POP();  /* 04f2 pop si */
  DI = POP();  /* 04f3 pop di */
  SP = BP;  /* 04f4 mov sp, bp */
  BP = POP();  /* 04f6 pop bp */
  CYC(6); RETF();  /* 04f7 retf  */
}

void fn_044c_032f(void) {
  FN_ENTER(0x044c032fu);
  ;  /* 032f nop  */
  CYC(1);
 L_0330:
  AX = RD16(SS,(uint16_t)(BP - 0x38));  /* 0330 mov ax, word ptr [bp - 0x38] */
  DX = RD16(SS,(uint16_t)(BP - 0x36));  /* 0333 mov dx, word ptr [bp - 0x36] */
  CX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0336 mov cx, word ptr [bp - 0x10] */
  PUSH(DS);  /* 0339 push ds */
  SI = AX;  /* 033a mov si, ax */
  DS = DX;  /* 033c mov ds, dx */
  { uint16_t a_ = (uint16_t)(BP - 0x34); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 033e les di, ptr [bp - 0x34] */
  PUSH(CX);  /* 0341 push cx */
  CX = (uint16_t)(CX >> 1);  /* 0342 shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 0344 shr cx, 1 */
  CYC(11); str_movs32(1, DS);  /* 0346 rep movsd dword ptr es:[di], dword ptr [si] */
  CX = POP();  /* 0349 pop cx */
  CX = (uint16_t)(CX & 0x3);  /* 034a and cx, 3 */
  CYC(3); str_movs8(1, DS);  /* 034d rep movsb byte ptr es:[di], byte ptr [si] */
  DS = POP();  /* 034f pop ds */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 0350 mov ax, word ptr [bp - 0x30] */
  CX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0353 mov cx, word ptr [bp - 0x2a] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + CX));  /* 0356 add word ptr [bp - 0x34], cx */
  /* 0359 cmp word ptr [bp - 0x34], ax  -- folded into the jump below */
  CYC(6); if (RD16(SS,(uint16_t)(BP - 0x34)) >= AX) { goto L_0361; }  /* 035c jae 0x361 */
  CYC(1); goto L_03ee;  /* 035e jmp 0x3ee */
 L_0361:
  /* 0361 cmp word ptr [bp - 2], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x2)) != 0x0) { goto L_036a; }  /* 0365 jne 0x36a */
  CYC(1); goto L_049a;  /* 0367 jmp 0x49a */
 L_036a:
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 036a les bx, ptr [bp - 0x24] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 036d inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22ac);  /* 0372 mov es, word ptr [0x22ac] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0376 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_03a6; }  /* 037c jne 0x3a6 */
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 037e les bx, ptr [bp - 0x24] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0381 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0386 sub ah, ah */
  PUSH(AX);  /* 0388 push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0389 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 038e mov si, ax */
  SI = op_shl16(SI, 1);  /* 0390 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0392 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0396 mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 039b push ax */
  CYC(11); CALLF(dos_14df_008b, 0x03a1, SEG(0x044c));  /* 039c lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 03a1 add sp, 6 */
  CYC(2); goto L_03b4;  /* 03a4 jmp 0x3b4 */
 L_03a6:
  PUSH(RD16(SS,(uint16_t)(BP - 0x22)));  /* 03a6 push word ptr [bp - 0x22] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 03a9 push word ptr [bp - 0x24] */
  CYC(3); CALLF(fn_125b_0e2f, 0x03b1, SEG(0x044c));  /* 03ac lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 03b1 add sp, 4 */
  CYC(1);
 L_03b4:
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03b4 les bx, ptr [bp - 0x24] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 03b7 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 03bb mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 03bf mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 03c2 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x40); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 03c6 les si, ptr [bp - 0x40] */
  AX = RD16(ES,SI);  /* 03c9 mov ax, word ptr es:[si] */
  { uint16_t a_ = (uint16_t)(BP - 0x24); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03cc les bx, ptr [bp - 0x24] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 03cf add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 03d2 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x34),AX);  /* 03d6 mov word ptr [bp - 0x34], ax */
  WR16(SS,(uint16_t)(BP - 0x32),DX);  /* 03d9 mov word ptr [bp - 0x32], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 03dc mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 03e1 sub ch, ch */
  SI = CX;  /* 03e3 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 03e5 shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 03e7 add ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 03eb mov word ptr [bp - 0x30], ax */
  CYC(18);
 L_03ee:
  AX = RD16(SS,(uint16_t)(BP - 0x3c));  /* 03ee mov ax, word ptr [bp - 0x3c] */
  CX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 03f1 mov cx, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x38),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x38)) + CX));  /* 03f4 add word ptr [bp - 0x38], cx */
  /* 03f7 cmp word ptr [bp - 0x38], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x38)) >= AX) { goto L_03ff; }  /* 03fa jae 0x3ff */
  CYC(1); goto L_048d;  /* 03fc jmp 0x48d */
 L_03ff:
  /* 03ff cmp word ptr [bp - 2], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x2)) != 0x0) { goto L_0408; }  /* 0403 jne 0x408 */
  CYC(1); goto L_049a;  /* 0405 jmp 0x49a */
 L_0408:
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0408 les bx, ptr [bp - 0x28] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 040b inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22ac);  /* 0410 mov es, word ptr [0x22ac] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0414 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0444; }  /* 041a jne 0x444 */
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 041c les bx, ptr [bp - 0x28] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 041f mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 0424 sub ah, ah */
  PUSH(AX);  /* 0426 push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0427 mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 042c mov si, ax */
  SI = op_shl16(SI, 1);  /* 042e shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0430 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 0434 mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0439 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x043f, SEG(0x044c));  /* 043a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 043f add sp, 6 */
  CYC(2); goto L_0452;  /* 0442 jmp 0x452 */
 L_0444:
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 0444 push word ptr [bp - 0x26] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 0447 push word ptr [bp - 0x28] */
  CYC(3); CALLF(fn_125b_0e2f, 0x044f, SEG(0x044c));  /* 044a lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 044f add sp, 4 */
  CYC(1);
 L_0452:
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0452 les bx, ptr [bp - 0x28] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0455 mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0459 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 045d mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0460 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0464 les si, ptr [bp + 0xe] */
  AX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0467 mov ax, word ptr es:[si + 2] */
  { uint16_t a_ = (uint16_t)(BP - 0x28); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 046b les bx, ptr [bp - 0x28] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 046e add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0471 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x38),AX);  /* 0475 mov word ptr [bp - 0x38], ax */
  WR16(SS,(uint16_t)(BP - 0x36),DX);  /* 0478 mov word ptr [bp - 0x36], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 047b mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0480 sub ch, ch */
  SI = CX;  /* 0482 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 0484 shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 0486 add ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x3c),AX);  /* 048a mov word ptr [bp - 0x3c], ax */
  CYC(18);
 L_048d:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 048d mov ax, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) - 1));  /* 0490 dec word ptr [bp - 2] */
  AX = op_or16(AX, AX);  /* 0493 or ax, ax */
  CYC(4); if (ZF) { goto L_049a; }  /* 0495 je 0x49a */
  CYC(1); POLL(); goto L_0330;  /* 0497 jmp 0x330 */
 L_049a:
  DI = RD16(SS,(uint16_t)(BP - 0x28));  /* 049a mov di, word ptr [bp - 0x28] */
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 049d mov es, word ptr [bp - 0x26] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 04a0 cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(4); if (ZF) { goto L_04f1; }  /* 04a6 je 0x4f1 */
  ES = RD16(DS,0x22ac);  /* 04a8 mov es, word ptr [0x22ac] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 04ac cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_04f1; }  /* 04b2 jne 0x4f1 */
  ES = RD16(SS,(uint16_t)(BP - 0x26));  /* 04b4 mov es, word ptr [bp - 0x26] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 04b7 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 04bd mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 04c0 sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 04c4 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 04c6 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 04c9 mov word ptr [bp - 2], dx */
  AX = op_sub16(AX, AX);  /* 04cc sub ax, ax */
  PUSH(AX);  /* 04ce push ax */
  SI = ES;  /* 04cf mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x04d6, SEG(0x044c));  /* 04d1 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 04d6 add sp, 2 */
  ES = SI;  /* 04d9 mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 04db mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 04df mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 04e3 mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 04e7 add ax, word ptr [bp - 4] */
  WR16(ES,DI,AX);  /* 04ea mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 04ed mov word ptr es:[di + 2], dx */
  CYC(8);
 L_04f1:
  DS = POP();  /* 04f1 pop ds */
  SI = POP();  /* 04f2 pop si */
  DI = POP();  /* 04f3 pop di */
  SP = BP;  /* 04f4 mov sp, bp */
  BP = POP();  /* 04f6 pop bp */
  CYC(6); RETF();  /* 04f7 retf  */
}

void fn_049b_0008(void) {
  FN_ENTER(0x049b0008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  SP = (uint16_t)(SP - 0x3c);  /* 000b sub sp, 0x3c */
  PUSH(DI);  /* 000e push di */
  PUSH(SI);  /* 000f push si */
  PUSH(DS);  /* 0010 push ds */
  AX = SEG(0x269b);  /* 0011 mov ax, 0x269b */
  DS = AX;  /* 0014 mov ds, ax */
  AX = SEG(0x269b);  /* 0016 mov ax, 0x269b */
  PUSH(DS);  /* 0019 push ds */
  DI = (uint16_t)(BP - 0x36);  /* 001a lea di, [bp - 0x36] */
  SI = 0xa062;  /* 001d mov si, 0xa062 */
  PUSH(SS);  /* 0020 push ss */
  ES = POP();  /* 0021 pop es */
  DS = AX;  /* 0022 mov ds, ax */
  CYC(16); str_movs16(0, DS);  /* 0024 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0025 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0026 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0027 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0028 pop ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0029 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x16));  /* 002c mov ax, word ptr es:[bx + 0x16] */
  WR16(SS,(uint16_t)(BP - 0x34),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x34)) + AX));  /* 0030 add word ptr [bp - 0x34], ax */
  AX = RD16(ES,(uint16_t)(BX + 0x16));  /* 0033 mov ax, word ptr es:[bx + 0x16] */
  WR16(SS,(uint16_t)(BP - 0x30),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x30)) + AX));  /* 0037 add word ptr [bp - 0x30], ax */
  AX = RD16(ES,(uint16_t)(BX + 0x18));  /* 003a mov ax, word ptr es:[bx + 0x18] */
  WR16(SS,(uint16_t)(BP - 0x32),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x32)) + AX));  /* 003e add word ptr [bp - 0x32], ax */
  AX = RD16(ES,(uint16_t)(BX + 0x18));  /* 0041 mov ax, word ptr es:[bx + 0x18] */
  WR16(SS,(uint16_t)(BP - 0x36),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x36)) + AX));  /* 0045 add word ptr [bp - 0x36], ax */
  ES = RD16(DS,0x22ae);  /* 0048 mov es, word ptr [0x22ae] */
  { uint16_t a_ = 0x6952; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 004c les bx, ptr es:[0x6952] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0051 les bx, ptr es:[bx] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0054 mov ax, word ptr es:[bx + 4] */
  AH = (uint8_t)(AH & 0x7f);  /* 0058 and ah, 0x7f */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 005b mov word ptr [bp - 0x14], ax */
  AX = RD16(ES,BX);  /* 005e mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0061 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 0065 mov word ptr [bp - 0x20], ax */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 0068 mov word ptr [bp - 0x1e], dx */
  ES = DX;  /* 006b mov es, dx */
  BX = AX;  /* 006d mov bx, ax */
  /* 006f cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(24); if (RD8(ES,(uint16_t)(BX + 0xc0)) == 0xff) { goto L_00bf; }  /* 0075 je 0xbf */
  ES = RD16(DS,0x22b0);  /* 0077 mov es, word ptr [0x22b0] */
  /* 007b cmp byte ptr es:[0xb010], 0  -- folded into the jump below */
  CYC(3); if (RD8(ES,0xb010) != 0x0) { goto L_00bf; }  /* 0081 jne 0xbf */
  ES = DX;  /* 0083 mov es, dx */
  WR8(ES,(uint16_t)(BX + 0xc1),0x1);  /* 0085 mov byte ptr es:[bx + 0xc1], 1 */
  AX = RD16(ES,BX);  /* 008b mov ax, word ptr es:[bx] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(BX + 0x4)));  /* 008e sub ax, word ptr es:[bx + 4] */
  DX = op_sbb16(DX, DX);  /* 0092 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0094 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 0097 mov word ptr [bp - 6], dx */
  AX = 0x1;  /* 009a mov ax, 1 */
  PUSH(AX);  /* 009d push ax */
  CYC(10); CALLF(fn_14df_00cc, 0x00a3, SEG(0x049b));  /* 009e lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 00a3 add sp, 2 */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00a6 les bx, ptr [bp - 0x20] */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 00a9 mov word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),DX);  /* 00ad mov word ptr es:[bx + 6], dx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 00b1 mov ax, word ptr es:[bx + 4] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x8)));  /* 00b5 add ax, word ptr [bp - 8] */
  WR16(ES,BX,AX);  /* 00b8 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 00bb mov word ptr es:[bx + 2], dx */
  CYC(8);
 L_00bf:
  AX = RD16(SS,(uint16_t)(BP - 0x36));  /* 00bf mov ax, word ptr [bp - 0x36] */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x14)), 0x049b00c2u);  /* 00c2 mul word ptr [bp - 0x14] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x34)));  /* 00c5 add ax, word ptr [bp - 0x34] */
  DX = op_adc16(DX, 0x0);  /* 00c8 adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 00cb mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 00ce mov word ptr [bp - 6], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00d1 les bx, ptr [bp - 0x20] */
  /* 00d4 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_00df; }  /* 00da jne 0xdf */
  CYC(1); goto L_018a;  /* 00dc jmp 0x18a */
 L_00df:
  AX = 0;  /* 00df sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 00e1 mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 00e4 mov word ptr [bp - 4], ax */
  WR8(ES,(uint16_t)(BX + 0xc3),0x0);  /* 00e7 mov byte ptr es:[bx + 0xc3], 0 */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 00ed mov ax, word ptr es:[bx + 0xc] */
  DX = 0;  /* 00f1 sub dx, dx */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x6)));  /* 00f3 cmp dx, word ptr [bp - 6] */
  CYC(8); if ((ZF||SF!=OF)) { goto L_00fb; }  /* 00f6 jle 0xfb */
  CYC(1); goto L_018e;  /* 00f8 jmp 0x18e */
 L_00fb:
  CYC(1); if ((SF!=OF)) { goto L_0105; }  /* 00fb jl 0x105 */
  /* 00fd cmp ax, word ptr [bp - 8]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP - 0x8))) { goto L_0105; }  /* 0100 jbe 0x105 */
  CYC(1); goto L_018e;  /* 0102 jmp 0x18e */
 L_0105:
  DI = RD16(SS,(uint16_t)(BP - 0x20));  /* 0105 mov di, word ptr [bp - 0x20] */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0108 mov es, word ptr [bp - 0x1e] */
  CYC(2);
 L_010b:
  SI = DI;  /* 010b mov si, di */
  SI = (uint16_t)(SI + 0xc);  /* 010d lea si, [si + 0xc] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0110 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0115 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0117 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI));  /* 0119 mov ax, word ptr es:[bx + si] */
  DX = 0;  /* 011c sub dx, dx */
  WR16(SS,(uint16_t)(BP - 0x4),op_add16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 011e add word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_adc16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 0121 adc word ptr [bp - 2], dx */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0124 inc byte ptr es:[di + 0xc3] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0129 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 012e sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0130 shl bx, 1 */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0132 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0135 mov dx, word ptr [bp - 2] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + SI)));  /* 0138 add ax, word ptr es:[bx + si] */
  DX = op_adc16(DX, 0x0);  /* 013b adc dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x6)));  /* 013e cmp dx, word ptr [bp - 6] */
  CYC(19); if ((SF!=OF)) { POLL(); goto L_010b; }  /* 0141 jl 0x10b */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_014a; }  /* 0143 jg 0x14a */
  /* 0145 cmp ax, word ptr [bp - 8]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP - 0x8))) { POLL(); goto L_010b; }  /* 0148 jbe 0x10b */
 L_014a:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 014a mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 014d mov dx, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x8),op_sub16(RD16(SS,(uint16_t)(BP - 0x8)), AX));  /* 0150 sub word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),op_sbb16(RD16(SS,(uint16_t)(BP - 0x6)), DX));  /* 0153 sbb word ptr [bp - 6], dx */
  ES = RD16(DS,0x22b0);  /* 0156 mov es, word ptr [0x22b0] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 015a cmp byte ptr es:[0xb010], 0 */
  CYC(7); if (!ZF) { goto L_0194; }  /* 0160 jne 0x194 */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0162 mov es, word ptr [bp - 0x1e] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 0165 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 016a sub ah, ah */
  PUSH(AX);  /* 016c push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 016d mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0172 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0174 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 0176 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 017a mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 017f push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0185, SEG(0x049b));  /* 0180 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0185 add sp, 6 */
  CYC(2); goto L_01a0;  /* 0188 jmp 0x1a0 */
 L_018a:
  DI = BX;  /* 018a mov di, bx */
  CYC(2); goto L_01a0;  /* 018c jmp 0x1a0 */
 L_018e:
  DI = RD16(SS,(uint16_t)(BP - 0x20));  /* 018e mov di, word ptr [bp - 0x20] */
  CYC(2); POLL(); goto L_014a;  /* 0191 jmp 0x14a */
 L_0194:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0194 push word ptr [bp - 0x1e] */
  PUSH(DI);  /* 0197 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x019d, SEG(0x049b));  /* 0198 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 019d add sp, 4 */
  CYC(1);
 L_01a0:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01a0 mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 01a3 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 01a7 mov dx, word ptr es:[di + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x8)));  /* 01ab add ax, word ptr [bp - 8] */
  WR16(ES,DI,AX);  /* 01ae mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 01b1 mov word ptr es:[di + 2], dx */
  SI = AX;  /* 01b5 mov si, ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 01b7 mov word ptr [bp - 0x16], dx */
  /* 01ba cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(10); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_01d2; }  /* 01c0 jne 0x1d2 */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01c2 mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 01c5 mov ax, word ptr es:[di + 4] */
  AX = (uint16_t)(AX - RD16(ES,DI));  /* 01c9 sub ax, word ptr es:[di] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(DI + 0x8)));  /* 01cc add ax, word ptr es:[di + 8] */
  CYC(5); goto L_01e9;  /* 01d0 jmp 0x1e9 */
 L_01d2:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01d2 mov es, word ptr [bp - 0x1e] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 01d5 mov bl, byte ptr es:[di + 0xc3] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 01da mov ax, word ptr es:[di + 4] */
  AX = (uint16_t)(AX - RD16(ES,DI));  /* 01de sub ax, word ptr es:[di] */
  BH = 0;  /* 01e1 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 01e3 shl bx, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + DI + 0xc)));  /* 01e5 add ax, word ptr es:[bx + di + 0xc] */
  CYC(7);
 L_01e9:
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 01e9 mov word ptr [bp - 2], ax */
  AX = (uint16_t)(AX + SI);  /* 01ec add ax, si */
  CX = DX;  /* 01ee mov cx, dx */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 01f0 mov word ptr [bp - 0x2a], ax */
  WR16(SS,(uint16_t)(BP - 0x28),CX);  /* 01f3 mov word ptr [bp - 0x28], cx */
  ES = RD16(DS,0x22b2);  /* 01f6 mov es, word ptr [0x22b2] */
  { uint16_t a_ = 0x6a96; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 01fa les bx, ptr es:[0x6a96] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 01ff les bx, ptr es:[bx] */
  AX = BX;  /* 0202 mov ax, bx */
  CX = ES;  /* 0204 mov cx, es */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0206 les bx, ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x3a),AX);  /* 0209 mov word ptr [bp - 0x3a], ax */
  WR16(SS,(uint16_t)(BP - 0x38),CX);  /* 020c mov word ptr [bp - 0x38], cx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 020f mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0213 mov dx, word ptr es:[bx + 6] */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 0217 mov word ptr [bp - 0x2e], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),DX);  /* 021a mov word ptr [bp - 0x2c], dx */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 021d mov ax, word ptr [bp - 0x30] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x34)));  /* 0220 sub ax, word ptr [bp - 0x34] */
  CX = AX;  /* 0223 mov cx, ax */
  DX = RD16(SS,(uint16_t)(BP - 0x32));  /* 0225 mov dx, word ptr [bp - 0x32] */
  DX = (uint16_t)(DX - RD16(SS,(uint16_t)(BP - 0x36)));  /* 0228 sub dx, word ptr [bp - 0x36] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 022b mov word ptr [bp - 0x22], dx */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x14)));  /* 022e sub ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(-AX);  /* 0231 neg ax */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 0233 mov word ptr [bp - 0x24], ax */
  AX = CX;  /* 0236 mov ax, cx */
  { uint16_t a_ = (uint16_t)(BP - 0x3a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0238 les bx, ptr [bp - 0x3a] */
  WR16(SS,(uint16_t)(BP - 0x3c),AX);  /* 023b mov word ptr [bp - 0x3c], ax */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 023e mov ax, word ptr es:[bx + 4] */
  AH = (uint8_t)(AH & 0x7f);  /* 0242 and ah, 0x7f */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x3c)));  /* 0245 sub ax, word ptr [bp - 0x3c] */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 0248 mov word ptr [bp - 0x26], ax */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 024b mov word ptr [bp - 4], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),SI);  /* 0250 mov word ptr [bp - 0x18], si */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0253 mov word ptr [bp - 0xa], cx */
  CYC(36);
 L_0256:
  DX = (uint16_t)(DX | DX);  /* 0256 or dx, dx */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0258 lfs bx, ptr [bp - 0x18] */
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); GS = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 025c lgs di, ptr [bp - 0x2e] */
  CX = 0x0;  /* 0260 mov cx, 0 */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0263 mov si, word ptr [bp + 6] */
  CYC(5);
 L_0266:
  AL = RD8(FS,BX);  /* 0266 mov al, byte ptr fs:[bx] */
  BX = (uint16_t)(BX + 1);  /* 0269 inc bx */
  /* 026a cmp al, 0  -- folded into the jump below */
  CYC(4); if (AL == 0x0) { goto L_0453; }  /* 026c je 0x453 */
  /* 0270 cmp byte ptr gs:[di], 0x80  -- folded into the jump below */
  CYC(2); if (RD8(GS,DI) == 0x80) { goto L_0453; }  /* 0274 je 0x453 */
  DI = (uint16_t)(DI + 1);  /* 0278 inc di */
  /* 0279 cmp al, 0xff  -- folded into the jump below */
  CYC(3); if (AL == 0xff) { goto L_02a6; }  /* 027b je 0x2a6 */
  /* 027f cmp al, 0x20  -- folded into the jump below */
  CYC(2); if (AL == 0x20) { goto L_02e4; }  /* 0281 je 0x2e4 */
  /* 0285 cmp al, 0x40  -- folded into the jump below */
  CYC(2); if (AL == 0x40) { goto L_0321; }  /* 0287 je 0x321 */
  /* 028b cmp al, 0x21  -- folded into the jump below */
  CYC(2); if (AL == 0x21) { goto L_035e; }  /* 028d je 0x35e */
  /* 0291 cmp al, 0x1f  -- folded into the jump below */
  CYC(2); if (AL == 0x1f) { goto L_039c; }  /* 0293 je 0x39c */
  /* 0297 cmp al, 4  -- folded into the jump below */
  CYC(2); if (AL == 0x4) { goto L_03da; }  /* 0299 je 0x3da */
  /* 029d cmp al, 0x70  -- folded into the jump below */
  CYC(2); if (AL == 0x70) { goto L_03ec; }  /* 029f je 0x3ec */
  CYC(1); goto L_0440;  /* 02a3 jmp 0x440 */
 L_02a6:
  PUSH(CX);  /* 02a6 push cx */
  AX = CX;  /* 02a7 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 02a9 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02ad sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02b2 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 02b3 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x1e),op_add16(RD16(ES,(uint16_t)(SI + 0x1e)), AX));  /* 02b6 add word ptr es:[si + 0x1e], ax */
  WR16(ES,(uint16_t)(SI + 0x20),op_adc16(RD16(ES,(uint16_t)(SI + 0x20)), DX));  /* 02ba adc word ptr es:[si + 0x20], dx */
  AX = ES;  /* 02be mov ax, es */
  ES = RD16(DS,0x22b4);  /* 02c0 mov es, word ptr [0x22b4] */
  CX = AX;  /* 02c4 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 02c6 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02c9 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02ce cdq  */
  ES = CX;  /* 02cf mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x22),op_add16(RD16(ES,(uint16_t)(SI + 0x22)), AX));  /* 02d1 add word ptr es:[si + 0x22], ax */
  WR16(ES,(uint16_t)(SI + 0x24),op_adc16(RD16(ES,(uint16_t)(SI + 0x24)), DX));  /* 02d5 adc word ptr es:[si + 0x24], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 02d9 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 02df pop cx */
  CYC(20); goto L_0454;  /* 02e0 jmp 0x454 */
 L_02e4:
  PUSH(CX);  /* 02e4 push cx */
  AX = CX;  /* 02e5 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 02e7 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02eb sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02f0 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 02f1 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x36),op_add16(RD16(ES,(uint16_t)(SI + 0x36)), AX));  /* 02f4 add word ptr es:[si + 0x36], ax */
  WR16(ES,(uint16_t)(SI + 0x38),op_adc16(RD16(ES,(uint16_t)(SI + 0x38)), DX));  /* 02f8 adc word ptr es:[si + 0x38], dx */
  AX = ES;  /* 02fc mov ax, es */
  ES = RD16(DS,0x22b4);  /* 02fe mov es, word ptr [0x22b4] */
  CX = AX;  /* 0302 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0304 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0307 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 030c cdq  */
  ES = CX;  /* 030d mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x3a),op_add16(RD16(ES,(uint16_t)(SI + 0x3a)), AX));  /* 030f add word ptr es:[si + 0x3a], ax */
  WR16(ES,(uint16_t)(SI + 0x3c),op_adc16(RD16(ES,(uint16_t)(SI + 0x3c)), DX));  /* 0313 adc word ptr es:[si + 0x3c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0317 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 031d pop cx */
  CYC(20); goto L_0454;  /* 031e jmp 0x454 */
 L_0321:
  PUSH(CX);  /* 0321 push cx */
  AX = CX;  /* 0322 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 0324 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0328 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 032d cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 032e mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x26),op_add16(RD16(ES,(uint16_t)(SI + 0x26)), AX));  /* 0331 add word ptr es:[si + 0x26], ax */
  WR16(ES,(uint16_t)(SI + 0x28),op_adc16(RD16(ES,(uint16_t)(SI + 0x28)), DX));  /* 0335 adc word ptr es:[si + 0x28], dx */
  AX = ES;  /* 0339 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 033b mov es, word ptr [0x22b4] */
  CX = AX;  /* 033f mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0341 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0344 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0349 cdq  */
  ES = CX;  /* 034a mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x2a),op_add16(RD16(ES,(uint16_t)(SI + 0x2a)), AX));  /* 034c add word ptr es:[si + 0x2a], ax */
  WR16(ES,(uint16_t)(SI + 0x2c),op_adc16(RD16(ES,(uint16_t)(SI + 0x2c)), DX));  /* 0350 adc word ptr es:[si + 0x2c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0354 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 035a pop cx */
  CYC(20); goto L_0454;  /* 035b jmp 0x454 */
 L_035e:
  PUSH(CX);  /* 035e push cx */
  AX = CX;  /* 035f mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 0361 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0365 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 036a cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 036b mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x2e),op_add16(RD16(ES,(uint16_t)(SI + 0x2e)), AX));  /* 036e add word ptr es:[si + 0x2e], ax */
  WR16(ES,(uint16_t)(SI + 0x30),op_adc16(RD16(ES,(uint16_t)(SI + 0x30)), DX));  /* 0372 adc word ptr es:[si + 0x30], dx */
  AX = ES;  /* 0376 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 0378 mov es, word ptr [0x22b4] */
  CX = AX;  /* 037c mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 037e mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0381 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0386 cdq  */
  ES = CX;  /* 0387 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x32),op_add16(RD16(ES,(uint16_t)(SI + 0x32)), AX));  /* 0389 add word ptr es:[si + 0x32], ax */
  WR16(ES,(uint16_t)(SI + 0x34),op_adc16(RD16(ES,(uint16_t)(SI + 0x34)), DX));  /* 038d adc word ptr es:[si + 0x34], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0391 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 0397 pop cx */
  CYC(20); goto L_0454;  /* 0398 jmp 0x454 */
 L_039c:
  PUSH(CX);  /* 039c push cx */
  AX = CX;  /* 039d mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 039f mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 03a3 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03a8 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03a9 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x3e),op_add16(RD16(ES,(uint16_t)(SI + 0x3e)), AX));  /* 03ac add word ptr es:[si + 0x3e], ax */
  WR16(ES,(uint16_t)(SI + 0x40),op_adc16(RD16(ES,(uint16_t)(SI + 0x40)), DX));  /* 03b0 adc word ptr es:[si + 0x40], dx */
  AX = ES;  /* 03b4 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 03b6 mov es, word ptr [0x22b4] */
  CX = AX;  /* 03ba mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 03bc mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 03bf sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03c4 cdq  */
  ES = CX;  /* 03c5 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x42),op_add16(RD16(ES,(uint16_t)(SI + 0x42)), AX));  /* 03c7 add word ptr es:[si + 0x42], ax */
  WR16(ES,(uint16_t)(SI + 0x44),op_adc16(RD16(ES,(uint16_t)(SI + 0x44)), DX));  /* 03cb adc word ptr es:[si + 0x44], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 03cf mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 03d5 pop cx */
  CYC(20); goto L_0454;  /* 03d6 jmp 0x454 */
 L_03da:
  PUSH(CX);  /* 03da push cx */
  AX = 0x1;  /* 03db mov ax, 1 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03de mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x46),AX);  /* 03e1 mov word ptr es:[si + 0x46], ax */
  WR16(ES,(uint16_t)(SI + 0x48),AX);  /* 03e5 mov word ptr es:[si + 0x48], ax */
  CX = POP();  /* 03e9 pop cx */
  CYC(7); goto L_0454;  /* 03ea jmp 0x454 */
 L_03ec:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03ec mov es, word ptr [bp + 8] */
  op_sub16(RD16(ES,(uint16_t)(SI + 0xc)), 0x0);  /* 03ef cmp word ptr es:[si + 0xc], 0 */
  CYC(3); if ((SF!=OF)) { goto L_0454; }  /* 03f4 jl 0x454 */
  CYC(1); if ((ZF||SF!=OF)) { goto L_03fc; }  /* 03f6 jle 0x3fc */
  CYC(1); goto L_0404;  /* 03fa jmp 0x404 */
 L_03fc:
  /* 03fc cmp word ptr es:[si + 0xa], 0  -- folded into the jump below */
  CYC(2); if (RD16(ES,(uint16_t)(SI + 0xa)) == 0x0) { goto L_0454; }  /* 0401 je 0x454 */
  ;  /* 0403 nop  */
  CYC(1);
 L_0404:
  PUSH(CX);  /* 0404 push cx */
  AX = DI;  /* 0405 mov ax, di */
  ES = RD16(DS,0x22b4);  /* 0407 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 040b sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0410 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0411 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x36),op_add16(RD16(ES,(uint16_t)(SI + 0x36)), AX));  /* 0414 add word ptr es:[si + 0x36], ax */
  WR16(ES,(uint16_t)(SI + 0x38),op_adc16(RD16(ES,(uint16_t)(SI + 0x38)), DX));  /* 0418 adc word ptr es:[si + 0x38], dx */
  AX = ES;  /* 041c mov ax, es */
  ES = RD16(DS,0x22b4);  /* 041e mov es, word ptr [0x22b4] */
  CX = AX;  /* 0422 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0424 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0427 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 042c cdq  */
  ES = CX;  /* 042d mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x3a),op_add16(RD16(ES,(uint16_t)(SI + 0x3a)), AX));  /* 042f add word ptr es:[si + 0x3a], ax */
  WR16(ES,(uint16_t)(SI + 0x3c),op_adc16(RD16(ES,(uint16_t)(SI + 0x3c)), DX));  /* 0433 adc word ptr es:[si + 0x3c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0437 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 043d pop cx */
  CYC(20); goto L_0454;  /* 043e jmp 0x454 */
 L_0440:
  PUSH(BX);  /* 0440 push bx */
  AH = 0;  /* 0441 sub ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0443 shl ax, 1 */
  ES = RD16(DS,0x22b6);  /* 0445 mov es, word ptr [0x22b6] */
  BX = AX;  /* 0449 mov bx, ax */
  WR16(ES,(uint16_t)(BX - 0x5d36),(uint16_t)(RD16(ES,(uint16_t)(BX - 0x5d36)) + 1));  /* 044b inc word ptr es:[bx - 0x5d36] */
  BX = POP();  /* 0450 pop bx */
  CYC(8); goto L_0454;  /* 0451 jmp 0x454 */
 L_0453:
  DI = (uint16_t)(DI + 1);  /* 0453 inc di */
  CYC(1);
 L_0454:
  CX = (uint16_t)(CX + 1);  /* 0454 inc cx */
  /* 0455 cmp word ptr [bp - 0xa], cx  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP - 0xa)) <= (int16_t)CX) { goto L_045f; }  /* 0458 jle 0x45f */
  CYC(1); POLL(); goto L_0266;  /* 045c jmp 0x266 */
 L_045f:
  WR16(SS,(uint16_t)(BP - 0x18),BX);  /* 045f mov word ptr [bp - 0x18], bx */
  WR16(SS,(uint16_t)(BP - 0x2e),DI);  /* 0462 mov word ptr [bp - 0x2e], di */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0465 mov ax, word ptr [bp - 0x26] */
  WR16(SS,(uint16_t)(BP - 0x2e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2e)) + AX));  /* 0468 add word ptr [bp - 0x2e], ax */
  DI = RD16(SS,(uint16_t)(BP - 0x20));  /* 046b mov di, word ptr [bp - 0x20] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 046e mov ax, word ptr [bp - 0x2a] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0471 mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x18)) + CX));  /* 0474 add word ptr [bp - 0x18], cx */
  /* 0477 cmp word ptr [bp - 0x18], ax  -- folded into the jump below */
  CYC(10); if (RD16(SS,(uint16_t)(BP - 0x18)) >= AX) { goto L_0481; }  /* 047a jae 0x481 */
  CYC(1); goto L_050a;  /* 047e jmp 0x50a */
 L_0481:
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0481 mov ax, word ptr [bp - 0x22] */
  AX = (uint16_t)(AX - 1);  /* 0484 dec ax */
  /* 0485 cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(4); if ((int16_t)AX >= (int16_t)RD16(SS,(uint16_t)(BP - 0x4))) { goto L_048f; }  /* 0488 jge 0x48f */
  CYC(1); goto L_051a;  /* 048c jmp 0x51a */
 L_048f:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 048f mov es, word ptr [bp - 0x1e] */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0492 inc byte ptr es:[di + 0xc3] */
  ES = RD16(DS,0x22b0);  /* 0497 mov es, word ptr [0x22b0] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 049b cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_04cd; }  /* 04a1 jne 0x4cd */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 04a5 mov es, word ptr [bp - 0x1e] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 04a8 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 04ad sub ah, ah */
  PUSH(AX);  /* 04af push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 04b0 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 04b5 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 04b7 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 04b9 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 04bd mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 04c2 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x04c8, SEG(0x049b));  /* 04c3 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 04c8 add sp, 6 */
  CYC(2); goto L_04d9;  /* 04cb jmp 0x4d9 */
 L_04cd:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 04cd push word ptr [bp - 0x1e] */
  PUSH(DI);  /* 04d0 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x04d6, SEG(0x049b));  /* 04d1 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 04d6 add sp, 4 */
  CYC(1);
 L_04d9:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 04d9 mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 04dc mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 04e0 mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 04e4 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 04e7 mov word ptr es:[di + 2], dx */
  AX = RD16(ES,DI);  /* 04eb mov ax, word ptr es:[di] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x34)));  /* 04ee add ax, word ptr [bp - 0x34] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 04f1 mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 04f4 mov word ptr [bp - 0x16], dx */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 04f7 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 04fc sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 04fe shl bx, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + DI + 0xc)));  /* 0500 add ax, word ptr es:[bx + di + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0504 mov word ptr [bp - 0x2a], ax */
  WR16(SS,(uint16_t)(BP - 0x28),DX);  /* 0507 mov word ptr [bp - 0x28], dx */
  CYC(15);
 L_050a:
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 050a mov ax, word ptr [bp - 0x22] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 050d inc word ptr [bp - 4] */
  /* 0510 cmp word ptr [bp - 4], ax  -- folded into the jump below */
  CYC(4); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x4)) >= (int16_t)AX) { goto L_051a; }  /* 0513 jge 0x51a */
  CYC(1); POLL(); goto L_0256;  /* 0517 jmp 0x256 */
 L_051a:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 051a mov es, word ptr [bp - 0x1e] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 051d cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0572; }  /* 0523 je 0x572 */
  ES = RD16(DS,0x22b0);  /* 0527 mov es, word ptr [0x22b0] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 052b cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0572; }  /* 0531 jne 0x572 */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0535 mov es, word ptr [bp - 0x1e] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 0538 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 053e mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 0541 sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 0545 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0547 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 054a mov word ptr [bp - 6], dx */
  AX = op_sub16(AX, AX);  /* 054d sub ax, ax */
  PUSH(AX);  /* 054f push ax */
  SI = ES;  /* 0550 mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x0557, SEG(0x049b));  /* 0552 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0557 add sp, 2 */
  ES = SI;  /* 055a mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 055c mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 0560 mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0564 mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0568 add ax, word ptr [bp - 8] */
  WR16(ES,DI,AX);  /* 056b mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 056e mov word ptr es:[di + 2], dx */
  CYC(8);
 L_0572:
  DS = POP();  /* 0572 pop ds */
  SI = POP();  /* 0573 pop si */
  DI = POP();  /* 0574 pop di */
  SP = BP;  /* 0575 mov sp, bp */
  BP = POP();  /* 0577 pop bp */
  CYC(6); RETF();  /* 0578 retf  */
}

void fn_049b_0193(void) {
  FN_ENTER(0x049b0193u);
  ;  /* 0193 nop  */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0194 push word ptr [bp - 0x1e] */
  PUSH(DI);  /* 0197 push di */
  CYC(4); CALLF(fn_125b_0e2f, 0x019d, SEG(0x049b));  /* 0198 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 019d add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01a0 mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 01a3 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 01a7 mov dx, word ptr es:[di + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x8)));  /* 01ab add ax, word ptr [bp - 8] */
  WR16(ES,DI,AX);  /* 01ae mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 01b1 mov word ptr es:[di + 2], dx */
  SI = AX;  /* 01b5 mov si, ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 01b7 mov word ptr [bp - 0x16], dx */
  /* 01ba cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(11); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_01d2; }  /* 01c0 jne 0x1d2 */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01c2 mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 01c5 mov ax, word ptr es:[di + 4] */
  AX = (uint16_t)(AX - RD16(ES,DI));  /* 01c9 sub ax, word ptr es:[di] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(DI + 0x8)));  /* 01cc add ax, word ptr es:[di + 8] */
  CYC(5); goto L_01e9;  /* 01d0 jmp 0x1e9 */
 L_01d2:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01d2 mov es, word ptr [bp - 0x1e] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 01d5 mov bl, byte ptr es:[di + 0xc3] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 01da mov ax, word ptr es:[di + 4] */
  AX = (uint16_t)(AX - RD16(ES,DI));  /* 01de sub ax, word ptr es:[di] */
  BH = 0;  /* 01e1 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 01e3 shl bx, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + DI + 0xc)));  /* 01e5 add ax, word ptr es:[bx + di + 0xc] */
  CYC(7);
 L_01e9:
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 01e9 mov word ptr [bp - 2], ax */
  AX = (uint16_t)(AX + SI);  /* 01ec add ax, si */
  CX = DX;  /* 01ee mov cx, dx */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 01f0 mov word ptr [bp - 0x2a], ax */
  WR16(SS,(uint16_t)(BP - 0x28),CX);  /* 01f3 mov word ptr [bp - 0x28], cx */
  ES = RD16(DS,0x22b2);  /* 01f6 mov es, word ptr [0x22b2] */
  { uint16_t a_ = 0x6a96; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 01fa les bx, ptr es:[0x6a96] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 01ff les bx, ptr es:[bx] */
  AX = BX;  /* 0202 mov ax, bx */
  CX = ES;  /* 0204 mov cx, es */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0206 les bx, ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x3a),AX);  /* 0209 mov word ptr [bp - 0x3a], ax */
  WR16(SS,(uint16_t)(BP - 0x38),CX);  /* 020c mov word ptr [bp - 0x38], cx */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 020f mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0213 mov dx, word ptr es:[bx + 6] */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 0217 mov word ptr [bp - 0x2e], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),DX);  /* 021a mov word ptr [bp - 0x2c], dx */
  AX = RD16(SS,(uint16_t)(BP - 0x30));  /* 021d mov ax, word ptr [bp - 0x30] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x34)));  /* 0220 sub ax, word ptr [bp - 0x34] */
  CX = AX;  /* 0223 mov cx, ax */
  DX = RD16(SS,(uint16_t)(BP - 0x32));  /* 0225 mov dx, word ptr [bp - 0x32] */
  DX = (uint16_t)(DX - RD16(SS,(uint16_t)(BP - 0x36)));  /* 0228 sub dx, word ptr [bp - 0x36] */
  WR16(SS,(uint16_t)(BP - 0x22),DX);  /* 022b mov word ptr [bp - 0x22], dx */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x14)));  /* 022e sub ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(-AX);  /* 0231 neg ax */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 0233 mov word ptr [bp - 0x24], ax */
  AX = CX;  /* 0236 mov ax, cx */
  { uint16_t a_ = (uint16_t)(BP - 0x3a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0238 les bx, ptr [bp - 0x3a] */
  WR16(SS,(uint16_t)(BP - 0x3c),AX);  /* 023b mov word ptr [bp - 0x3c], ax */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 023e mov ax, word ptr es:[bx + 4] */
  AH = (uint8_t)(AH & 0x7f);  /* 0242 and ah, 0x7f */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x3c)));  /* 0245 sub ax, word ptr [bp - 0x3c] */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 0248 mov word ptr [bp - 0x26], ax */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 024b mov word ptr [bp - 4], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),SI);  /* 0250 mov word ptr [bp - 0x18], si */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0253 mov word ptr [bp - 0xa], cx */
  CYC(36);
 L_0256:
  DX = (uint16_t)(DX | DX);  /* 0256 or dx, dx */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0258 lfs bx, ptr [bp - 0x18] */
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); GS = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 025c lgs di, ptr [bp - 0x2e] */
  CX = 0x0;  /* 0260 mov cx, 0 */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0263 mov si, word ptr [bp + 6] */
  CYC(5);
 L_0266:
  AL = RD8(FS,BX);  /* 0266 mov al, byte ptr fs:[bx] */
  BX = (uint16_t)(BX + 1);  /* 0269 inc bx */
  /* 026a cmp al, 0  -- folded into the jump below */
  CYC(4); if (AL == 0x0) { goto L_0453; }  /* 026c je 0x453 */
  /* 0270 cmp byte ptr gs:[di], 0x80  -- folded into the jump below */
  CYC(2); if (RD8(GS,DI) == 0x80) { goto L_0453; }  /* 0274 je 0x453 */
  DI = (uint16_t)(DI + 1);  /* 0278 inc di */
  /* 0279 cmp al, 0xff  -- folded into the jump below */
  CYC(3); if (AL == 0xff) { goto L_02a6; }  /* 027b je 0x2a6 */
  /* 027f cmp al, 0x20  -- folded into the jump below */
  CYC(2); if (AL == 0x20) { goto L_02e4; }  /* 0281 je 0x2e4 */
  /* 0285 cmp al, 0x40  -- folded into the jump below */
  CYC(2); if (AL == 0x40) { goto L_0321; }  /* 0287 je 0x321 */
  /* 028b cmp al, 0x21  -- folded into the jump below */
  CYC(2); if (AL == 0x21) { goto L_035e; }  /* 028d je 0x35e */
  /* 0291 cmp al, 0x1f  -- folded into the jump below */
  CYC(2); if (AL == 0x1f) { goto L_039c; }  /* 0293 je 0x39c */
  /* 0297 cmp al, 4  -- folded into the jump below */
  CYC(2); if (AL == 0x4) { goto L_03da; }  /* 0299 je 0x3da */
  /* 029d cmp al, 0x70  -- folded into the jump below */
  CYC(2); if (AL == 0x70) { goto L_03ec; }  /* 029f je 0x3ec */
  CYC(1); goto L_0440;  /* 02a3 jmp 0x440 */
 L_02a6:
  PUSH(CX);  /* 02a6 push cx */
  AX = CX;  /* 02a7 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 02a9 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02ad sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02b2 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 02b3 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x1e),op_add16(RD16(ES,(uint16_t)(SI + 0x1e)), AX));  /* 02b6 add word ptr es:[si + 0x1e], ax */
  WR16(ES,(uint16_t)(SI + 0x20),op_adc16(RD16(ES,(uint16_t)(SI + 0x20)), DX));  /* 02ba adc word ptr es:[si + 0x20], dx */
  AX = ES;  /* 02be mov ax, es */
  ES = RD16(DS,0x22b4);  /* 02c0 mov es, word ptr [0x22b4] */
  CX = AX;  /* 02c4 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 02c6 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02c9 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02ce cdq  */
  ES = CX;  /* 02cf mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x22),op_add16(RD16(ES,(uint16_t)(SI + 0x22)), AX));  /* 02d1 add word ptr es:[si + 0x22], ax */
  WR16(ES,(uint16_t)(SI + 0x24),op_adc16(RD16(ES,(uint16_t)(SI + 0x24)), DX));  /* 02d5 adc word ptr es:[si + 0x24], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 02d9 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 02df pop cx */
  CYC(20); goto L_0454;  /* 02e0 jmp 0x454 */
 L_02e4:
  PUSH(CX);  /* 02e4 push cx */
  AX = CX;  /* 02e5 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 02e7 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02eb sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02f0 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 02f1 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x36),op_add16(RD16(ES,(uint16_t)(SI + 0x36)), AX));  /* 02f4 add word ptr es:[si + 0x36], ax */
  WR16(ES,(uint16_t)(SI + 0x38),op_adc16(RD16(ES,(uint16_t)(SI + 0x38)), DX));  /* 02f8 adc word ptr es:[si + 0x38], dx */
  AX = ES;  /* 02fc mov ax, es */
  ES = RD16(DS,0x22b4);  /* 02fe mov es, word ptr [0x22b4] */
  CX = AX;  /* 0302 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0304 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0307 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 030c cdq  */
  ES = CX;  /* 030d mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x3a),op_add16(RD16(ES,(uint16_t)(SI + 0x3a)), AX));  /* 030f add word ptr es:[si + 0x3a], ax */
  WR16(ES,(uint16_t)(SI + 0x3c),op_adc16(RD16(ES,(uint16_t)(SI + 0x3c)), DX));  /* 0313 adc word ptr es:[si + 0x3c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0317 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 031d pop cx */
  CYC(20); goto L_0454;  /* 031e jmp 0x454 */
 L_0321:
  PUSH(CX);  /* 0321 push cx */
  AX = CX;  /* 0322 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 0324 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0328 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 032d cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 032e mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x26),op_add16(RD16(ES,(uint16_t)(SI + 0x26)), AX));  /* 0331 add word ptr es:[si + 0x26], ax */
  WR16(ES,(uint16_t)(SI + 0x28),op_adc16(RD16(ES,(uint16_t)(SI + 0x28)), DX));  /* 0335 adc word ptr es:[si + 0x28], dx */
  AX = ES;  /* 0339 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 033b mov es, word ptr [0x22b4] */
  CX = AX;  /* 033f mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0341 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0344 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0349 cdq  */
  ES = CX;  /* 034a mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x2a),op_add16(RD16(ES,(uint16_t)(SI + 0x2a)), AX));  /* 034c add word ptr es:[si + 0x2a], ax */
  WR16(ES,(uint16_t)(SI + 0x2c),op_adc16(RD16(ES,(uint16_t)(SI + 0x2c)), DX));  /* 0350 adc word ptr es:[si + 0x2c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0354 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 035a pop cx */
  CYC(20); goto L_0454;  /* 035b jmp 0x454 */
 L_035e:
  PUSH(CX);  /* 035e push cx */
  AX = CX;  /* 035f mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 0361 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0365 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 036a cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 036b mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x2e),op_add16(RD16(ES,(uint16_t)(SI + 0x2e)), AX));  /* 036e add word ptr es:[si + 0x2e], ax */
  WR16(ES,(uint16_t)(SI + 0x30),op_adc16(RD16(ES,(uint16_t)(SI + 0x30)), DX));  /* 0372 adc word ptr es:[si + 0x30], dx */
  AX = ES;  /* 0376 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 0378 mov es, word ptr [0x22b4] */
  CX = AX;  /* 037c mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 037e mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0381 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0386 cdq  */
  ES = CX;  /* 0387 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x32),op_add16(RD16(ES,(uint16_t)(SI + 0x32)), AX));  /* 0389 add word ptr es:[si + 0x32], ax */
  WR16(ES,(uint16_t)(SI + 0x34),op_adc16(RD16(ES,(uint16_t)(SI + 0x34)), DX));  /* 038d adc word ptr es:[si + 0x34], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0391 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 0397 pop cx */
  CYC(20); goto L_0454;  /* 0398 jmp 0x454 */
 L_039c:
  PUSH(CX);  /* 039c push cx */
  AX = CX;  /* 039d mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 039f mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 03a3 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03a8 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03a9 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x3e),op_add16(RD16(ES,(uint16_t)(SI + 0x3e)), AX));  /* 03ac add word ptr es:[si + 0x3e], ax */
  WR16(ES,(uint16_t)(SI + 0x40),op_adc16(RD16(ES,(uint16_t)(SI + 0x40)), DX));  /* 03b0 adc word ptr es:[si + 0x40], dx */
  AX = ES;  /* 03b4 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 03b6 mov es, word ptr [0x22b4] */
  CX = AX;  /* 03ba mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 03bc mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 03bf sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03c4 cdq  */
  ES = CX;  /* 03c5 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x42),op_add16(RD16(ES,(uint16_t)(SI + 0x42)), AX));  /* 03c7 add word ptr es:[si + 0x42], ax */
  WR16(ES,(uint16_t)(SI + 0x44),op_adc16(RD16(ES,(uint16_t)(SI + 0x44)), DX));  /* 03cb adc word ptr es:[si + 0x44], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 03cf mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 03d5 pop cx */
  CYC(20); goto L_0454;  /* 03d6 jmp 0x454 */
 L_03da:
  PUSH(CX);  /* 03da push cx */
  AX = 0x1;  /* 03db mov ax, 1 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03de mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x46),AX);  /* 03e1 mov word ptr es:[si + 0x46], ax */
  WR16(ES,(uint16_t)(SI + 0x48),AX);  /* 03e5 mov word ptr es:[si + 0x48], ax */
  CX = POP();  /* 03e9 pop cx */
  CYC(7); goto L_0454;  /* 03ea jmp 0x454 */
 L_03ec:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03ec mov es, word ptr [bp + 8] */
  op_sub16(RD16(ES,(uint16_t)(SI + 0xc)), 0x0);  /* 03ef cmp word ptr es:[si + 0xc], 0 */
  CYC(3); if ((SF!=OF)) { goto L_0454; }  /* 03f4 jl 0x454 */
  CYC(1); if ((ZF||SF!=OF)) { goto L_03fc; }  /* 03f6 jle 0x3fc */
  CYC(1); goto L_0404;  /* 03fa jmp 0x404 */
 L_03fc:
  /* 03fc cmp word ptr es:[si + 0xa], 0  -- folded into the jump below */
  CYC(2); if (RD16(ES,(uint16_t)(SI + 0xa)) == 0x0) { goto L_0454; }  /* 0401 je 0x454 */
  ;  /* 0403 nop  */
  CYC(1);
 L_0404:
  PUSH(CX);  /* 0404 push cx */
  AX = DI;  /* 0405 mov ax, di */
  ES = RD16(DS,0x22b4);  /* 0407 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 040b sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0410 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0411 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x36),op_add16(RD16(ES,(uint16_t)(SI + 0x36)), AX));  /* 0414 add word ptr es:[si + 0x36], ax */
  WR16(ES,(uint16_t)(SI + 0x38),op_adc16(RD16(ES,(uint16_t)(SI + 0x38)), DX));  /* 0418 adc word ptr es:[si + 0x38], dx */
  AX = ES;  /* 041c mov ax, es */
  ES = RD16(DS,0x22b4);  /* 041e mov es, word ptr [0x22b4] */
  CX = AX;  /* 0422 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0424 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0427 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 042c cdq  */
  ES = CX;  /* 042d mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x3a),op_add16(RD16(ES,(uint16_t)(SI + 0x3a)), AX));  /* 042f add word ptr es:[si + 0x3a], ax */
  WR16(ES,(uint16_t)(SI + 0x3c),op_adc16(RD16(ES,(uint16_t)(SI + 0x3c)), DX));  /* 0433 adc word ptr es:[si + 0x3c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0437 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 043d pop cx */
  CYC(20); goto L_0454;  /* 043e jmp 0x454 */
 L_0440:
  PUSH(BX);  /* 0440 push bx */
  AH = 0;  /* 0441 sub ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0443 shl ax, 1 */
  ES = RD16(DS,0x22b6);  /* 0445 mov es, word ptr [0x22b6] */
  BX = AX;  /* 0449 mov bx, ax */
  WR16(ES,(uint16_t)(BX - 0x5d36),(uint16_t)(RD16(ES,(uint16_t)(BX - 0x5d36)) + 1));  /* 044b inc word ptr es:[bx - 0x5d36] */
  BX = POP();  /* 0450 pop bx */
  CYC(8); goto L_0454;  /* 0451 jmp 0x454 */
 L_0453:
  DI = (uint16_t)(DI + 1);  /* 0453 inc di */
  CYC(1);
 L_0454:
  CX = (uint16_t)(CX + 1);  /* 0454 inc cx */
  /* 0455 cmp word ptr [bp - 0xa], cx  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP - 0xa)) <= (int16_t)CX) { goto L_045f; }  /* 0458 jle 0x45f */
  CYC(1); POLL(); goto L_0266;  /* 045c jmp 0x266 */
 L_045f:
  WR16(SS,(uint16_t)(BP - 0x18),BX);  /* 045f mov word ptr [bp - 0x18], bx */
  WR16(SS,(uint16_t)(BP - 0x2e),DI);  /* 0462 mov word ptr [bp - 0x2e], di */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0465 mov ax, word ptr [bp - 0x26] */
  WR16(SS,(uint16_t)(BP - 0x2e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2e)) + AX));  /* 0468 add word ptr [bp - 0x2e], ax */
  DI = RD16(SS,(uint16_t)(BP - 0x20));  /* 046b mov di, word ptr [bp - 0x20] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 046e mov ax, word ptr [bp - 0x2a] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0471 mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x18)) + CX));  /* 0474 add word ptr [bp - 0x18], cx */
  /* 0477 cmp word ptr [bp - 0x18], ax  -- folded into the jump below */
  CYC(10); if (RD16(SS,(uint16_t)(BP - 0x18)) >= AX) { goto L_0481; }  /* 047a jae 0x481 */
  CYC(1); goto L_050a;  /* 047e jmp 0x50a */
 L_0481:
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0481 mov ax, word ptr [bp - 0x22] */
  AX = (uint16_t)(AX - 1);  /* 0484 dec ax */
  /* 0485 cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(4); if ((int16_t)AX >= (int16_t)RD16(SS,(uint16_t)(BP - 0x4))) { goto L_048f; }  /* 0488 jge 0x48f */
  CYC(1); goto L_051a;  /* 048c jmp 0x51a */
 L_048f:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 048f mov es, word ptr [bp - 0x1e] */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0492 inc byte ptr es:[di + 0xc3] */
  ES = RD16(DS,0x22b0);  /* 0497 mov es, word ptr [0x22b0] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 049b cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_04cd; }  /* 04a1 jne 0x4cd */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 04a5 mov es, word ptr [bp - 0x1e] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 04a8 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 04ad sub ah, ah */
  PUSH(AX);  /* 04af push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 04b0 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 04b5 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 04b7 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 04b9 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 04bd mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 04c2 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x04c8, SEG(0x049b));  /* 04c3 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 04c8 add sp, 6 */
  CYC(2); goto L_04d9;  /* 04cb jmp 0x4d9 */
 L_04cd:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 04cd push word ptr [bp - 0x1e] */
  PUSH(DI);  /* 04d0 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x04d6, SEG(0x049b));  /* 04d1 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 04d6 add sp, 4 */
  CYC(1);
 L_04d9:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 04d9 mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 04dc mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 04e0 mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 04e4 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 04e7 mov word ptr es:[di + 2], dx */
  AX = RD16(ES,DI);  /* 04eb mov ax, word ptr es:[di] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x34)));  /* 04ee add ax, word ptr [bp - 0x34] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 04f1 mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 04f4 mov word ptr [bp - 0x16], dx */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 04f7 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 04fc sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 04fe shl bx, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + DI + 0xc)));  /* 0500 add ax, word ptr es:[bx + di + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0504 mov word ptr [bp - 0x2a], ax */
  WR16(SS,(uint16_t)(BP - 0x28),DX);  /* 0507 mov word ptr [bp - 0x28], dx */
  CYC(15);
 L_050a:
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 050a mov ax, word ptr [bp - 0x22] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 050d inc word ptr [bp - 4] */
  /* 0510 cmp word ptr [bp - 4], ax  -- folded into the jump below */
  CYC(4); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x4)) >= (int16_t)AX) { goto L_051a; }  /* 0513 jge 0x51a */
  CYC(1); POLL(); goto L_0256;  /* 0517 jmp 0x256 */
 L_051a:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 051a mov es, word ptr [bp - 0x1e] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 051d cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0572; }  /* 0523 je 0x572 */
  ES = RD16(DS,0x22b0);  /* 0527 mov es, word ptr [0x22b0] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 052b cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0572; }  /* 0531 jne 0x572 */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0535 mov es, word ptr [bp - 0x1e] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 0538 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 053e mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 0541 sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 0545 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0547 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 054a mov word ptr [bp - 6], dx */
  AX = op_sub16(AX, AX);  /* 054d sub ax, ax */
  PUSH(AX);  /* 054f push ax */
  SI = ES;  /* 0550 mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x0557, SEG(0x049b));  /* 0552 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0557 add sp, 2 */
  ES = SI;  /* 055a mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 055c mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 0560 mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0564 mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0568 add ax, word ptr [bp - 8] */
  WR16(ES,DI,AX);  /* 056b mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 056e mov word ptr es:[di + 2], dx */
  CYC(8);
 L_0572:
  DS = POP();  /* 0572 pop ds */
  SI = POP();  /* 0573 pop si */
  DI = POP();  /* 0574 pop di */
  SP = BP;  /* 0575 mov sp, bp */
  BP = POP();  /* 0577 pop bp */
  CYC(6); RETF();  /* 0578 retf  */
}

void fn_049b_02e3(void) {
  FN_ENTER(0x049b02e3u);
  goto L_02e3;
 L_0256:
  DX = (uint16_t)(DX | DX);  /* 0256 or dx, dx */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0258 lfs bx, ptr [bp - 0x18] */
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); GS = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 025c lgs di, ptr [bp - 0x2e] */
  CX = 0x0;  /* 0260 mov cx, 0 */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0263 mov si, word ptr [bp + 6] */
  CYC(5);
 L_0266:
  AL = RD8(FS,BX);  /* 0266 mov al, byte ptr fs:[bx] */
  BX = (uint16_t)(BX + 1);  /* 0269 inc bx */
  /* 026a cmp al, 0  -- folded into the jump below */
  CYC(4); if (AL == 0x0) { goto L_0453; }  /* 026c je 0x453 */
  /* 0270 cmp byte ptr gs:[di], 0x80  -- folded into the jump below */
  CYC(2); if (RD8(GS,DI) == 0x80) { goto L_0453; }  /* 0274 je 0x453 */
  DI = (uint16_t)(DI + 1);  /* 0278 inc di */
  /* 0279 cmp al, 0xff  -- folded into the jump below */
  CYC(3); if (AL == 0xff) { goto L_02a6; }  /* 027b je 0x2a6 */
  /* 027f cmp al, 0x20  -- folded into the jump below */
  CYC(2); if (AL == 0x20) { goto L_02e4; }  /* 0281 je 0x2e4 */
  /* 0285 cmp al, 0x40  -- folded into the jump below */
  CYC(2); if (AL == 0x40) { goto L_0321; }  /* 0287 je 0x321 */
  /* 028b cmp al, 0x21  -- folded into the jump below */
  CYC(2); if (AL == 0x21) { goto L_035e; }  /* 028d je 0x35e */
  /* 0291 cmp al, 0x1f  -- folded into the jump below */
  CYC(2); if (AL == 0x1f) { goto L_039c; }  /* 0293 je 0x39c */
  /* 0297 cmp al, 4  -- folded into the jump below */
  CYC(2); if (AL == 0x4) { goto L_03da; }  /* 0299 je 0x3da */
  /* 029d cmp al, 0x70  -- folded into the jump below */
  CYC(2); if (AL == 0x70) { goto L_03ec; }  /* 029f je 0x3ec */
  CYC(1); goto L_0440;  /* 02a3 jmp 0x440 */
 L_02a6:
  PUSH(CX);  /* 02a6 push cx */
  AX = CX;  /* 02a7 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 02a9 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02ad sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02b2 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 02b3 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x1e),op_add16(RD16(ES,(uint16_t)(SI + 0x1e)), AX));  /* 02b6 add word ptr es:[si + 0x1e], ax */
  WR16(ES,(uint16_t)(SI + 0x20),op_adc16(RD16(ES,(uint16_t)(SI + 0x20)), DX));  /* 02ba adc word ptr es:[si + 0x20], dx */
  AX = ES;  /* 02be mov ax, es */
  ES = RD16(DS,0x22b4);  /* 02c0 mov es, word ptr [0x22b4] */
  CX = AX;  /* 02c4 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 02c6 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02c9 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02ce cdq  */
  ES = CX;  /* 02cf mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x22),op_add16(RD16(ES,(uint16_t)(SI + 0x22)), AX));  /* 02d1 add word ptr es:[si + 0x22], ax */
  WR16(ES,(uint16_t)(SI + 0x24),op_adc16(RD16(ES,(uint16_t)(SI + 0x24)), DX));  /* 02d5 adc word ptr es:[si + 0x24], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 02d9 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 02df pop cx */
  CYC(20); goto L_0454;  /* 02e0 jmp 0x454 */
 L_02e3:
  ;  /* 02e3 nop  */
  CYC(1);
 L_02e4:
  PUSH(CX);  /* 02e4 push cx */
  AX = CX;  /* 02e5 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 02e7 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02eb sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02f0 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 02f1 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x36),op_add16(RD16(ES,(uint16_t)(SI + 0x36)), AX));  /* 02f4 add word ptr es:[si + 0x36], ax */
  WR16(ES,(uint16_t)(SI + 0x38),op_adc16(RD16(ES,(uint16_t)(SI + 0x38)), DX));  /* 02f8 adc word ptr es:[si + 0x38], dx */
  AX = ES;  /* 02fc mov ax, es */
  ES = RD16(DS,0x22b4);  /* 02fe mov es, word ptr [0x22b4] */
  CX = AX;  /* 0302 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0304 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0307 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 030c cdq  */
  ES = CX;  /* 030d mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x3a),op_add16(RD16(ES,(uint16_t)(SI + 0x3a)), AX));  /* 030f add word ptr es:[si + 0x3a], ax */
  WR16(ES,(uint16_t)(SI + 0x3c),op_adc16(RD16(ES,(uint16_t)(SI + 0x3c)), DX));  /* 0313 adc word ptr es:[si + 0x3c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0317 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 031d pop cx */
  CYC(20); goto L_0454;  /* 031e jmp 0x454 */
 L_0321:
  PUSH(CX);  /* 0321 push cx */
  AX = CX;  /* 0322 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 0324 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0328 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 032d cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 032e mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x26),op_add16(RD16(ES,(uint16_t)(SI + 0x26)), AX));  /* 0331 add word ptr es:[si + 0x26], ax */
  WR16(ES,(uint16_t)(SI + 0x28),op_adc16(RD16(ES,(uint16_t)(SI + 0x28)), DX));  /* 0335 adc word ptr es:[si + 0x28], dx */
  AX = ES;  /* 0339 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 033b mov es, word ptr [0x22b4] */
  CX = AX;  /* 033f mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0341 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0344 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0349 cdq  */
  ES = CX;  /* 034a mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x2a),op_add16(RD16(ES,(uint16_t)(SI + 0x2a)), AX));  /* 034c add word ptr es:[si + 0x2a], ax */
  WR16(ES,(uint16_t)(SI + 0x2c),op_adc16(RD16(ES,(uint16_t)(SI + 0x2c)), DX));  /* 0350 adc word ptr es:[si + 0x2c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0354 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 035a pop cx */
  CYC(20); goto L_0454;  /* 035b jmp 0x454 */
 L_035e:
  PUSH(CX);  /* 035e push cx */
  AX = CX;  /* 035f mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 0361 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0365 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 036a cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 036b mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x2e),op_add16(RD16(ES,(uint16_t)(SI + 0x2e)), AX));  /* 036e add word ptr es:[si + 0x2e], ax */
  WR16(ES,(uint16_t)(SI + 0x30),op_adc16(RD16(ES,(uint16_t)(SI + 0x30)), DX));  /* 0372 adc word ptr es:[si + 0x30], dx */
  AX = ES;  /* 0376 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 0378 mov es, word ptr [0x22b4] */
  CX = AX;  /* 037c mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 037e mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0381 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0386 cdq  */
  ES = CX;  /* 0387 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x32),op_add16(RD16(ES,(uint16_t)(SI + 0x32)), AX));  /* 0389 add word ptr es:[si + 0x32], ax */
  WR16(ES,(uint16_t)(SI + 0x34),op_adc16(RD16(ES,(uint16_t)(SI + 0x34)), DX));  /* 038d adc word ptr es:[si + 0x34], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0391 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 0397 pop cx */
  CYC(20); goto L_0454;  /* 0398 jmp 0x454 */
 L_039c:
  PUSH(CX);  /* 039c push cx */
  AX = CX;  /* 039d mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 039f mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 03a3 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03a8 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03a9 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x3e),op_add16(RD16(ES,(uint16_t)(SI + 0x3e)), AX));  /* 03ac add word ptr es:[si + 0x3e], ax */
  WR16(ES,(uint16_t)(SI + 0x40),op_adc16(RD16(ES,(uint16_t)(SI + 0x40)), DX));  /* 03b0 adc word ptr es:[si + 0x40], dx */
  AX = ES;  /* 03b4 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 03b6 mov es, word ptr [0x22b4] */
  CX = AX;  /* 03ba mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 03bc mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 03bf sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03c4 cdq  */
  ES = CX;  /* 03c5 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x42),op_add16(RD16(ES,(uint16_t)(SI + 0x42)), AX));  /* 03c7 add word ptr es:[si + 0x42], ax */
  WR16(ES,(uint16_t)(SI + 0x44),op_adc16(RD16(ES,(uint16_t)(SI + 0x44)), DX));  /* 03cb adc word ptr es:[si + 0x44], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 03cf mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 03d5 pop cx */
  CYC(20); goto L_0454;  /* 03d6 jmp 0x454 */
 L_03da:
  PUSH(CX);  /* 03da push cx */
  AX = 0x1;  /* 03db mov ax, 1 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03de mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x46),AX);  /* 03e1 mov word ptr es:[si + 0x46], ax */
  WR16(ES,(uint16_t)(SI + 0x48),AX);  /* 03e5 mov word ptr es:[si + 0x48], ax */
  CX = POP();  /* 03e9 pop cx */
  CYC(7); goto L_0454;  /* 03ea jmp 0x454 */
 L_03ec:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03ec mov es, word ptr [bp + 8] */
  op_sub16(RD16(ES,(uint16_t)(SI + 0xc)), 0x0);  /* 03ef cmp word ptr es:[si + 0xc], 0 */
  CYC(3); if ((SF!=OF)) { goto L_0454; }  /* 03f4 jl 0x454 */
  CYC(1); if ((ZF||SF!=OF)) { goto L_03fc; }  /* 03f6 jle 0x3fc */
  CYC(1); goto L_0404;  /* 03fa jmp 0x404 */
 L_03fc:
  /* 03fc cmp word ptr es:[si + 0xa], 0  -- folded into the jump below */
  CYC(2); if (RD16(ES,(uint16_t)(SI + 0xa)) == 0x0) { goto L_0454; }  /* 0401 je 0x454 */
  ;  /* 0403 nop  */
  CYC(1);
 L_0404:
  PUSH(CX);  /* 0404 push cx */
  AX = DI;  /* 0405 mov ax, di */
  ES = RD16(DS,0x22b4);  /* 0407 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 040b sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0410 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0411 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x36),op_add16(RD16(ES,(uint16_t)(SI + 0x36)), AX));  /* 0414 add word ptr es:[si + 0x36], ax */
  WR16(ES,(uint16_t)(SI + 0x38),op_adc16(RD16(ES,(uint16_t)(SI + 0x38)), DX));  /* 0418 adc word ptr es:[si + 0x38], dx */
  AX = ES;  /* 041c mov ax, es */
  ES = RD16(DS,0x22b4);  /* 041e mov es, word ptr [0x22b4] */
  CX = AX;  /* 0422 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0424 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0427 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 042c cdq  */
  ES = CX;  /* 042d mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x3a),op_add16(RD16(ES,(uint16_t)(SI + 0x3a)), AX));  /* 042f add word ptr es:[si + 0x3a], ax */
  WR16(ES,(uint16_t)(SI + 0x3c),op_adc16(RD16(ES,(uint16_t)(SI + 0x3c)), DX));  /* 0433 adc word ptr es:[si + 0x3c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0437 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 043d pop cx */
  CYC(20); goto L_0454;  /* 043e jmp 0x454 */
 L_0440:
  PUSH(BX);  /* 0440 push bx */
  AH = 0;  /* 0441 sub ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0443 shl ax, 1 */
  ES = RD16(DS,0x22b6);  /* 0445 mov es, word ptr [0x22b6] */
  BX = AX;  /* 0449 mov bx, ax */
  WR16(ES,(uint16_t)(BX - 0x5d36),(uint16_t)(RD16(ES,(uint16_t)(BX - 0x5d36)) + 1));  /* 044b inc word ptr es:[bx - 0x5d36] */
  BX = POP();  /* 0450 pop bx */
  CYC(8); goto L_0454;  /* 0451 jmp 0x454 */
 L_0453:
  DI = (uint16_t)(DI + 1);  /* 0453 inc di */
  CYC(1);
 L_0454:
  CX = (uint16_t)(CX + 1);  /* 0454 inc cx */
  /* 0455 cmp word ptr [bp - 0xa], cx  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP - 0xa)) <= (int16_t)CX) { goto L_045f; }  /* 0458 jle 0x45f */
  CYC(1); POLL(); goto L_0266;  /* 045c jmp 0x266 */
 L_045f:
  WR16(SS,(uint16_t)(BP - 0x18),BX);  /* 045f mov word ptr [bp - 0x18], bx */
  WR16(SS,(uint16_t)(BP - 0x2e),DI);  /* 0462 mov word ptr [bp - 0x2e], di */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0465 mov ax, word ptr [bp - 0x26] */
  WR16(SS,(uint16_t)(BP - 0x2e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2e)) + AX));  /* 0468 add word ptr [bp - 0x2e], ax */
  DI = RD16(SS,(uint16_t)(BP - 0x20));  /* 046b mov di, word ptr [bp - 0x20] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 046e mov ax, word ptr [bp - 0x2a] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0471 mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x18)) + CX));  /* 0474 add word ptr [bp - 0x18], cx */
  /* 0477 cmp word ptr [bp - 0x18], ax  -- folded into the jump below */
  CYC(10); if (RD16(SS,(uint16_t)(BP - 0x18)) >= AX) { goto L_0481; }  /* 047a jae 0x481 */
  CYC(1); goto L_050a;  /* 047e jmp 0x50a */
 L_0481:
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0481 mov ax, word ptr [bp - 0x22] */
  AX = (uint16_t)(AX - 1);  /* 0484 dec ax */
  /* 0485 cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(4); if ((int16_t)AX >= (int16_t)RD16(SS,(uint16_t)(BP - 0x4))) { goto L_048f; }  /* 0488 jge 0x48f */
  CYC(1); goto L_051a;  /* 048c jmp 0x51a */
 L_048f:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 048f mov es, word ptr [bp - 0x1e] */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0492 inc byte ptr es:[di + 0xc3] */
  ES = RD16(DS,0x22b0);  /* 0497 mov es, word ptr [0x22b0] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 049b cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_04cd; }  /* 04a1 jne 0x4cd */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 04a5 mov es, word ptr [bp - 0x1e] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 04a8 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 04ad sub ah, ah */
  PUSH(AX);  /* 04af push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 04b0 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 04b5 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 04b7 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 04b9 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 04bd mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 04c2 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x04c8, SEG(0x049b));  /* 04c3 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 04c8 add sp, 6 */
  CYC(2); goto L_04d9;  /* 04cb jmp 0x4d9 */
 L_04cd:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 04cd push word ptr [bp - 0x1e] */
  PUSH(DI);  /* 04d0 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x04d6, SEG(0x049b));  /* 04d1 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 04d6 add sp, 4 */
  CYC(1);
 L_04d9:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 04d9 mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 04dc mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 04e0 mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 04e4 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 04e7 mov word ptr es:[di + 2], dx */
  AX = RD16(ES,DI);  /* 04eb mov ax, word ptr es:[di] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x34)));  /* 04ee add ax, word ptr [bp - 0x34] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 04f1 mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 04f4 mov word ptr [bp - 0x16], dx */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 04f7 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 04fc sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 04fe shl bx, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + DI + 0xc)));  /* 0500 add ax, word ptr es:[bx + di + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0504 mov word ptr [bp - 0x2a], ax */
  WR16(SS,(uint16_t)(BP - 0x28),DX);  /* 0507 mov word ptr [bp - 0x28], dx */
  CYC(15);
 L_050a:
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 050a mov ax, word ptr [bp - 0x22] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 050d inc word ptr [bp - 4] */
  /* 0510 cmp word ptr [bp - 4], ax  -- folded into the jump below */
  CYC(4); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x4)) >= (int16_t)AX) { goto L_051a; }  /* 0513 jge 0x51a */
  CYC(1); POLL(); goto L_0256;  /* 0517 jmp 0x256 */
 L_051a:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 051a mov es, word ptr [bp - 0x1e] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 051d cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0572; }  /* 0523 je 0x572 */
  ES = RD16(DS,0x22b0);  /* 0527 mov es, word ptr [0x22b0] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 052b cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0572; }  /* 0531 jne 0x572 */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0535 mov es, word ptr [bp - 0x1e] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 0538 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 053e mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 0541 sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 0545 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0547 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 054a mov word ptr [bp - 6], dx */
  AX = op_sub16(AX, AX);  /* 054d sub ax, ax */
  PUSH(AX);  /* 054f push ax */
  SI = ES;  /* 0550 mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x0557, SEG(0x049b));  /* 0552 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0557 add sp, 2 */
  ES = SI;  /* 055a mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 055c mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 0560 mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0564 mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0568 add ax, word ptr [bp - 8] */
  WR16(ES,DI,AX);  /* 056b mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 056e mov word ptr es:[di + 2], dx */
  CYC(8);
 L_0572:
  DS = POP();  /* 0572 pop ds */
  SI = POP();  /* 0573 pop si */
  DI = POP();  /* 0574 pop di */
  SP = BP;  /* 0575 mov sp, bp */
  BP = POP();  /* 0577 pop bp */
  CYC(6); RETF();  /* 0578 retf  */
}

void fn_049b_039b(void) {
  FN_ENTER(0x049b039bu);
  goto L_039b;
 L_0256:
  DX = (uint16_t)(DX | DX);  /* 0256 or dx, dx */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); FS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0258 lfs bx, ptr [bp - 0x18] */
  { uint16_t a_ = (uint16_t)(BP - 0x2e); uint16_t v_ = RD16(SS,a_); GS = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 025c lgs di, ptr [bp - 0x2e] */
  CX = 0x0;  /* 0260 mov cx, 0 */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0263 mov si, word ptr [bp + 6] */
  CYC(5);
 L_0266:
  AL = RD8(FS,BX);  /* 0266 mov al, byte ptr fs:[bx] */
  BX = (uint16_t)(BX + 1);  /* 0269 inc bx */
  /* 026a cmp al, 0  -- folded into the jump below */
  CYC(4); if (AL == 0x0) { goto L_0453; }  /* 026c je 0x453 */
  /* 0270 cmp byte ptr gs:[di], 0x80  -- folded into the jump below */
  CYC(2); if (RD8(GS,DI) == 0x80) { goto L_0453; }  /* 0274 je 0x453 */
  DI = (uint16_t)(DI + 1);  /* 0278 inc di */
  /* 0279 cmp al, 0xff  -- folded into the jump below */
  CYC(3); if (AL == 0xff) { goto L_02a6; }  /* 027b je 0x2a6 */
  /* 027f cmp al, 0x20  -- folded into the jump below */
  CYC(2); if (AL == 0x20) { goto L_02e4; }  /* 0281 je 0x2e4 */
  /* 0285 cmp al, 0x40  -- folded into the jump below */
  CYC(2); if (AL == 0x40) { goto L_0321; }  /* 0287 je 0x321 */
  /* 028b cmp al, 0x21  -- folded into the jump below */
  CYC(2); if (AL == 0x21) { goto L_035e; }  /* 028d je 0x35e */
  /* 0291 cmp al, 0x1f  -- folded into the jump below */
  CYC(2); if (AL == 0x1f) { goto L_039c; }  /* 0293 je 0x39c */
  /* 0297 cmp al, 4  -- folded into the jump below */
  CYC(2); if (AL == 0x4) { goto L_03da; }  /* 0299 je 0x3da */
  /* 029d cmp al, 0x70  -- folded into the jump below */
  CYC(2); if (AL == 0x70) { goto L_03ec; }  /* 029f je 0x3ec */
  CYC(1); goto L_0440;  /* 02a3 jmp 0x440 */
 L_02a6:
  PUSH(CX);  /* 02a6 push cx */
  AX = CX;  /* 02a7 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 02a9 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02ad sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02b2 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 02b3 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x1e),op_add16(RD16(ES,(uint16_t)(SI + 0x1e)), AX));  /* 02b6 add word ptr es:[si + 0x1e], ax */
  WR16(ES,(uint16_t)(SI + 0x20),op_adc16(RD16(ES,(uint16_t)(SI + 0x20)), DX));  /* 02ba adc word ptr es:[si + 0x20], dx */
  AX = ES;  /* 02be mov ax, es */
  ES = RD16(DS,0x22b4);  /* 02c0 mov es, word ptr [0x22b4] */
  CX = AX;  /* 02c4 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 02c6 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02c9 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02ce cdq  */
  ES = CX;  /* 02cf mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x22),op_add16(RD16(ES,(uint16_t)(SI + 0x22)), AX));  /* 02d1 add word ptr es:[si + 0x22], ax */
  WR16(ES,(uint16_t)(SI + 0x24),op_adc16(RD16(ES,(uint16_t)(SI + 0x24)), DX));  /* 02d5 adc word ptr es:[si + 0x24], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 02d9 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 02df pop cx */
  CYC(20); goto L_0454;  /* 02e0 jmp 0x454 */
 L_02e4:
  PUSH(CX);  /* 02e4 push cx */
  AX = CX;  /* 02e5 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 02e7 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 02eb sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02f0 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 02f1 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x36),op_add16(RD16(ES,(uint16_t)(SI + 0x36)), AX));  /* 02f4 add word ptr es:[si + 0x36], ax */
  WR16(ES,(uint16_t)(SI + 0x38),op_adc16(RD16(ES,(uint16_t)(SI + 0x38)), DX));  /* 02f8 adc word ptr es:[si + 0x38], dx */
  AX = ES;  /* 02fc mov ax, es */
  ES = RD16(DS,0x22b4);  /* 02fe mov es, word ptr [0x22b4] */
  CX = AX;  /* 0302 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0304 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0307 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 030c cdq  */
  ES = CX;  /* 030d mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x3a),op_add16(RD16(ES,(uint16_t)(SI + 0x3a)), AX));  /* 030f add word ptr es:[si + 0x3a], ax */
  WR16(ES,(uint16_t)(SI + 0x3c),op_adc16(RD16(ES,(uint16_t)(SI + 0x3c)), DX));  /* 0313 adc word ptr es:[si + 0x3c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0317 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 031d pop cx */
  CYC(20); goto L_0454;  /* 031e jmp 0x454 */
 L_0321:
  PUSH(CX);  /* 0321 push cx */
  AX = CX;  /* 0322 mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 0324 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0328 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 032d cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 032e mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x26),op_add16(RD16(ES,(uint16_t)(SI + 0x26)), AX));  /* 0331 add word ptr es:[si + 0x26], ax */
  WR16(ES,(uint16_t)(SI + 0x28),op_adc16(RD16(ES,(uint16_t)(SI + 0x28)), DX));  /* 0335 adc word ptr es:[si + 0x28], dx */
  AX = ES;  /* 0339 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 033b mov es, word ptr [0x22b4] */
  CX = AX;  /* 033f mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0341 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0344 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0349 cdq  */
  ES = CX;  /* 034a mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x2a),op_add16(RD16(ES,(uint16_t)(SI + 0x2a)), AX));  /* 034c add word ptr es:[si + 0x2a], ax */
  WR16(ES,(uint16_t)(SI + 0x2c),op_adc16(RD16(ES,(uint16_t)(SI + 0x2c)), DX));  /* 0350 adc word ptr es:[si + 0x2c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0354 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 035a pop cx */
  CYC(20); goto L_0454;  /* 035b jmp 0x454 */
 L_035e:
  PUSH(CX);  /* 035e push cx */
  AX = CX;  /* 035f mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 0361 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0365 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 036a cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 036b mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x2e),op_add16(RD16(ES,(uint16_t)(SI + 0x2e)), AX));  /* 036e add word ptr es:[si + 0x2e], ax */
  WR16(ES,(uint16_t)(SI + 0x30),op_adc16(RD16(ES,(uint16_t)(SI + 0x30)), DX));  /* 0372 adc word ptr es:[si + 0x30], dx */
  AX = ES;  /* 0376 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 0378 mov es, word ptr [0x22b4] */
  CX = AX;  /* 037c mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 037e mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0381 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0386 cdq  */
  ES = CX;  /* 0387 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x32),op_add16(RD16(ES,(uint16_t)(SI + 0x32)), AX));  /* 0389 add word ptr es:[si + 0x32], ax */
  WR16(ES,(uint16_t)(SI + 0x34),op_adc16(RD16(ES,(uint16_t)(SI + 0x34)), DX));  /* 038d adc word ptr es:[si + 0x34], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0391 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 0397 pop cx */
  CYC(20); goto L_0454;  /* 0398 jmp 0x454 */
 L_039b:
  ;  /* 039b nop  */
  CYC(1);
 L_039c:
  PUSH(CX);  /* 039c push cx */
  AX = CX;  /* 039d mov ax, cx */
  ES = RD16(DS,0x22b4);  /* 039f mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 03a3 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03a8 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03a9 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x3e),op_add16(RD16(ES,(uint16_t)(SI + 0x3e)), AX));  /* 03ac add word ptr es:[si + 0x3e], ax */
  WR16(ES,(uint16_t)(SI + 0x40),op_adc16(RD16(ES,(uint16_t)(SI + 0x40)), DX));  /* 03b0 adc word ptr es:[si + 0x40], dx */
  AX = ES;  /* 03b4 mov ax, es */
  ES = RD16(DS,0x22b4);  /* 03b6 mov es, word ptr [0x22b4] */
  CX = AX;  /* 03ba mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 03bc mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 03bf sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03c4 cdq  */
  ES = CX;  /* 03c5 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x42),op_add16(RD16(ES,(uint16_t)(SI + 0x42)), AX));  /* 03c7 add word ptr es:[si + 0x42], ax */
  WR16(ES,(uint16_t)(SI + 0x44),op_adc16(RD16(ES,(uint16_t)(SI + 0x44)), DX));  /* 03cb adc word ptr es:[si + 0x44], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 03cf mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 03d5 pop cx */
  CYC(20); goto L_0454;  /* 03d6 jmp 0x454 */
 L_03da:
  PUSH(CX);  /* 03da push cx */
  AX = 0x1;  /* 03db mov ax, 1 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03de mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x46),AX);  /* 03e1 mov word ptr es:[si + 0x46], ax */
  WR16(ES,(uint16_t)(SI + 0x48),AX);  /* 03e5 mov word ptr es:[si + 0x48], ax */
  CX = POP();  /* 03e9 pop cx */
  CYC(7); goto L_0454;  /* 03ea jmp 0x454 */
 L_03ec:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03ec mov es, word ptr [bp + 8] */
  op_sub16(RD16(ES,(uint16_t)(SI + 0xc)), 0x0);  /* 03ef cmp word ptr es:[si + 0xc], 0 */
  CYC(3); if ((SF!=OF)) { goto L_0454; }  /* 03f4 jl 0x454 */
  CYC(1); if ((ZF||SF!=OF)) { goto L_03fc; }  /* 03f6 jle 0x3fc */
  CYC(1); goto L_0404;  /* 03fa jmp 0x404 */
 L_03fc:
  /* 03fc cmp word ptr es:[si + 0xa], 0  -- folded into the jump below */
  CYC(2); if (RD16(ES,(uint16_t)(SI + 0xa)) == 0x0) { goto L_0454; }  /* 0401 je 0x454 */
  ;  /* 0403 nop  */
  CYC(1);
 L_0404:
  PUSH(CX);  /* 0404 push cx */
  AX = DI;  /* 0405 mov ax, di */
  ES = RD16(DS,0x22b4);  /* 0407 mov es, word ptr [0x22b4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 040b sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0410 cdq  */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0411 mov es, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x36),op_add16(RD16(ES,(uint16_t)(SI + 0x36)), AX));  /* 0414 add word ptr es:[si + 0x36], ax */
  WR16(ES,(uint16_t)(SI + 0x38),op_adc16(RD16(ES,(uint16_t)(SI + 0x38)), DX));  /* 0418 adc word ptr es:[si + 0x38], dx */
  AX = ES;  /* 041c mov ax, es */
  ES = RD16(DS,0x22b4);  /* 041e mov es, word ptr [0x22b4] */
  CX = AX;  /* 0422 mov cx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0424 mov ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX - RD16(ES,0xa06a));  /* 0427 sub ax, word ptr es:[0xa06a] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 042c cdq  */
  ES = CX;  /* 042d mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x3a),op_add16(RD16(ES,(uint16_t)(SI + 0x3a)), AX));  /* 042f add word ptr es:[si + 0x3a], ax */
  WR16(ES,(uint16_t)(SI + 0x3c),op_adc16(RD16(ES,(uint16_t)(SI + 0x3c)), DX));  /* 0433 adc word ptr es:[si + 0x3c], dx */
  WR16(ES,(uint16_t)(SI + 0x48),0x1);  /* 0437 mov word ptr es:[si + 0x48], 1 */
  CX = POP();  /* 043d pop cx */
  CYC(20); goto L_0454;  /* 043e jmp 0x454 */
 L_0440:
  PUSH(BX);  /* 0440 push bx */
  AH = 0;  /* 0441 sub ah, ah */
  AX = (uint16_t)(AX << 1);  /* 0443 shl ax, 1 */
  ES = RD16(DS,0x22b6);  /* 0445 mov es, word ptr [0x22b6] */
  BX = AX;  /* 0449 mov bx, ax */
  WR16(ES,(uint16_t)(BX - 0x5d36),(uint16_t)(RD16(ES,(uint16_t)(BX - 0x5d36)) + 1));  /* 044b inc word ptr es:[bx - 0x5d36] */
  BX = POP();  /* 0450 pop bx */
  CYC(8); goto L_0454;  /* 0451 jmp 0x454 */
 L_0453:
  DI = (uint16_t)(DI + 1);  /* 0453 inc di */
  CYC(1);
 L_0454:
  CX = (uint16_t)(CX + 1);  /* 0454 inc cx */
  /* 0455 cmp word ptr [bp - 0xa], cx  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP - 0xa)) <= (int16_t)CX) { goto L_045f; }  /* 0458 jle 0x45f */
  CYC(1); POLL(); goto L_0266;  /* 045c jmp 0x266 */
 L_045f:
  WR16(SS,(uint16_t)(BP - 0x18),BX);  /* 045f mov word ptr [bp - 0x18], bx */
  WR16(SS,(uint16_t)(BP - 0x2e),DI);  /* 0462 mov word ptr [bp - 0x2e], di */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0465 mov ax, word ptr [bp - 0x26] */
  WR16(SS,(uint16_t)(BP - 0x2e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2e)) + AX));  /* 0468 add word ptr [bp - 0x2e], ax */
  DI = RD16(SS,(uint16_t)(BP - 0x20));  /* 046b mov di, word ptr [bp - 0x20] */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 046e mov ax, word ptr [bp - 0x2a] */
  CX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0471 mov cx, word ptr [bp - 0x24] */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x18)) + CX));  /* 0474 add word ptr [bp - 0x18], cx */
  /* 0477 cmp word ptr [bp - 0x18], ax  -- folded into the jump below */
  CYC(10); if (RD16(SS,(uint16_t)(BP - 0x18)) >= AX) { goto L_0481; }  /* 047a jae 0x481 */
  CYC(1); goto L_050a;  /* 047e jmp 0x50a */
 L_0481:
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0481 mov ax, word ptr [bp - 0x22] */
  AX = (uint16_t)(AX - 1);  /* 0484 dec ax */
  /* 0485 cmp ax, word ptr [bp - 4]  -- folded into the jump below */
  CYC(4); if ((int16_t)AX >= (int16_t)RD16(SS,(uint16_t)(BP - 0x4))) { goto L_048f; }  /* 0488 jge 0x48f */
  CYC(1); goto L_051a;  /* 048c jmp 0x51a */
 L_048f:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 048f mov es, word ptr [bp - 0x1e] */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0492 inc byte ptr es:[di + 0xc3] */
  ES = RD16(DS,0x22b0);  /* 0497 mov es, word ptr [0x22b0] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 049b cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_04cd; }  /* 04a1 jne 0x4cd */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 04a5 mov es, word ptr [bp - 0x1e] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 04a8 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 04ad sub ah, ah */
  PUSH(AX);  /* 04af push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 04b0 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 04b5 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 04b7 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 04b9 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 04bd mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 04c2 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x04c8, SEG(0x049b));  /* 04c3 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 04c8 add sp, 6 */
  CYC(2); goto L_04d9;  /* 04cb jmp 0x4d9 */
 L_04cd:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 04cd push word ptr [bp - 0x1e] */
  PUSH(DI);  /* 04d0 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x04d6, SEG(0x049b));  /* 04d1 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 04d6 add sp, 4 */
  CYC(1);
 L_04d9:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 04d9 mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 04dc mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 04e0 mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 04e4 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 04e7 mov word ptr es:[di + 2], dx */
  AX = RD16(ES,DI);  /* 04eb mov ax, word ptr es:[di] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x34)));  /* 04ee add ax, word ptr [bp - 0x34] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 04f1 mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 04f4 mov word ptr [bp - 0x16], dx */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 04f7 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 04fc sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 04fe shl bx, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + DI + 0xc)));  /* 0500 add ax, word ptr es:[bx + di + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0504 mov word ptr [bp - 0x2a], ax */
  WR16(SS,(uint16_t)(BP - 0x28),DX);  /* 0507 mov word ptr [bp - 0x28], dx */
  CYC(15);
 L_050a:
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 050a mov ax, word ptr [bp - 0x22] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 050d inc word ptr [bp - 4] */
  /* 0510 cmp word ptr [bp - 4], ax  -- folded into the jump below */
  CYC(4); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x4)) >= (int16_t)AX) { goto L_051a; }  /* 0513 jge 0x51a */
  CYC(1); POLL(); goto L_0256;  /* 0517 jmp 0x256 */
 L_051a:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 051a mov es, word ptr [bp - 0x1e] */
  op_sub8(RD8(ES,(uint16_t)(DI + 0xc0)), 0xff);  /* 051d cmp byte ptr es:[di + 0xc0], 0xff */
  CYC(3); if (ZF) { goto L_0572; }  /* 0523 je 0x572 */
  ES = RD16(DS,0x22b0);  /* 0527 mov es, word ptr [0x22b0] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 052b cmp byte ptr es:[0xb010], 0 */
  CYC(3); if (!ZF) { goto L_0572; }  /* 0531 jne 0x572 */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0535 mov es, word ptr [bp - 0x1e] */
  WR8(ES,(uint16_t)(DI + 0xc1),0x0);  /* 0538 mov byte ptr es:[di + 0xc1], 0 */
  AX = RD16(ES,DI);  /* 053e mov ax, word ptr es:[di] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(DI + 0x4)));  /* 0541 sub ax, word ptr es:[di + 4] */
  DX = op_sbb16(DX, DX);  /* 0545 sbb dx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0547 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 054a mov word ptr [bp - 6], dx */
  AX = op_sub16(AX, AX);  /* 054d sub ax, ax */
  PUSH(AX);  /* 054f push ax */
  SI = ES;  /* 0550 mov si, es */
  CYC(11); CALLF(fn_14df_00cc, 0x0557, SEG(0x049b));  /* 0552 lcall 0x14df, 0xcc */
  SP = (uint16_t)(SP + 0x2);  /* 0557 add sp, 2 */
  ES = SI;  /* 055a mov es, si */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 055c mov word ptr es:[di + 4], ax */
  WR16(ES,(uint16_t)(DI + 0x6),DX);  /* 0560 mov word ptr es:[di + 6], dx */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0564 mov ax, word ptr es:[di + 4] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0568 add ax, word ptr [bp - 8] */
  WR16(ES,DI,AX);  /* 056b mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 056e mov word ptr es:[di + 2], dx */
  CYC(8);
 L_0572:
  DS = POP();  /* 0572 pop ds */
  SI = POP();  /* 0573 pop si */
  DI = POP();  /* 0574 pop di */
  SP = BP;  /* 0575 mov sp, bp */
  BP = POP();  /* 0577 pop bp */
  CYC(6); RETF();  /* 0578 retf  */
}


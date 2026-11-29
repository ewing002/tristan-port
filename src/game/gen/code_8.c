/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void fn_1845_099a(void) {
  FN_ENTER(0x1845099au);
  PUSH(BP);  /* 099a push bp */
  BP = SP;  /* 099b mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 099d sub sp, 4 */
  /* 09a0 test byte ptr [bp + 4], 0x10  -- folded into the jump below */
  CYC(5); if ((RD8(SS,(uint16_t)(BP + 0x4)) & 0x10) == 0) { goto L_09c0; }  /* 09a4 je 0x9c0 */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 09a6 mov bx, word ptr [bp + 6] */
  WR16(SS,BX,op_add16(RD16(SS,BX), 0x4));  /* 09a9 add word ptr ss:[bx], 4 */
  BX = RD16(SS,BX);  /* 09ad mov bx, word ptr ss:[bx] */
  DX = RD16(SS,(uint16_t)(BX - 0x2));  /* 09b0 mov dx, word ptr ss:[bx - 2] */
  AX = RD16(SS,(uint16_t)(BX - 0x4));  /* 09b4 mov ax, word ptr ss:[bx - 4] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 09b8 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 09bb mov word ptr [bp - 4], ax */
  CYC(8); goto L_09e4;  /* 09be jmp 0x9e4 */
 L_09c0:
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 09c0 mov bx, word ptr [bp + 6] */
  WR16(SS,BX,(uint16_t)(RD16(SS,BX) + 0x2));  /* 09c3 add word ptr ss:[bx], 2 */
  BX = RD16(SS,BX);  /* 09c7 mov bx, word ptr ss:[bx] */
  AX = RD16(SS,(uint16_t)(BX - 0x2));  /* 09ca mov ax, word ptr ss:[bx - 2] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 09ce cdq  */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 09cf mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 09d2 mov word ptr [bp - 4], ax */
  op_and8(RD8(SS,(uint16_t)(BP + 0x5)), 0x2);  /* 09d5 test byte ptr [bp + 5], 2 */
  CYC(9); if (ZF) { goto L_09e4; }  /* 09d9 je 0x9e4 */
  WR8(SS,(uint16_t)(BP - 0x4),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x4)) & 0xff));  /* 09db and byte ptr [bp - 4], 0xff */
  WR16(SS,(uint16_t)(BP - 0x2),op_and16(RD16(SS,(uint16_t)(BP - 0x2)), 0x0));  /* 09df and word ptr [bp - 2], 0 */
  CYC(2);
 L_09e4:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 09e4 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 09e7 mov ax, word ptr [bp - 4] */
  SP = BP;  /* 09ea mov sp, bp */
  BP = POP();  /* 09ec pop bp */
  CYC(5); RETN_POP(4);  /* 09ed ret 4 */
}

void fn_1845_09f0(void) {
  FN_ENTER(0x184509f0u);
  PUSH(BP);  /* 09f0 push bp */
  BP = SP;  /* 09f1 mov bp, sp */
  PUSH(SI);  /* 09f3 push si */
  PUSH(DI);  /* 09f4 push di */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 09f5 mov bx, word ptr [bp + 6] */
  DI = RD16(SS,BX);  /* 09f8 mov di, word ptr ss:[bx] */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 09fb mov ax, word ptr [bp + 4] */
  AX = op_or16(AX, AX);  /* 09fe or ax, ax */
  CYC(9); if (!SF) { goto L_0a0c; }  /* 0a00 jns 0xa0c */
  AX = (uint16_t)(-AX);  /* 0a02 neg ax */
  WR16(SS,(uint16_t)(BP + 0x4),AX);  /* 0a04 mov word ptr [bp + 4], ax */
  AX = 0x2d;  /* 0a07 mov ax, 0x2d */
  CYC(4); goto L_0a0f;  /* 0a0a jmp 0xa0f */
 L_0a0c:
  AX = 0x2b;  /* 0a0c mov ax, 0x2b */
  CYC(1);
 L_0a0f:
  SI = DI;  /* 0a0f mov si, di */
  DI = (uint16_t)(DI + 1);  /* 0a11 inc di */
  WR8(SS,SI,AL);  /* 0a12 mov byte ptr ss:[si], al */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a15 mov ax, word ptr [bp + 4] */
  CX = 0x64;  /* 0a18 mov cx, 0x64 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0a1b cdq  */
  op_idiv16(CX, 0x18450a1cu);  /* 0a1c idiv cx */
  AL = (uint8_t)(AL + 0x30);  /* 0a1e add al, 0x30 */
  SI = DI;  /* 0a20 mov si, di */
  DI = (uint16_t)(DI + 1);  /* 0a22 inc di */
  WR8(SS,SI,AL);  /* 0a23 mov byte ptr ss:[si], al */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a26 mov ax, word ptr [bp + 4] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0a29 cdq  */
  op_idiv16(CX, 0x18450a2au);  /* 0a2a idiv cx */
  WR16(SS,(uint16_t)(BP + 0x4),DX);  /* 0a2c mov word ptr [bp + 4], dx */
  AX = DX;  /* 0a2f mov ax, dx */
  CL = 0xa;  /* 0a31 mov cl, 0xa */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0a33 cdq  */
  op_idiv16(CX, 0x18450a34u);  /* 0a34 idiv cx */
  AL = (uint8_t)(AL + 0x30);  /* 0a36 add al, 0x30 */
  SI = DI;  /* 0a38 mov si, di */
  DI = (uint16_t)(DI + 1);  /* 0a3a inc di */
  WR8(SS,SI,AL);  /* 0a3b mov byte ptr ss:[si], al */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a3e mov ax, word ptr [bp + 4] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0a41 cdq  */
  op_idiv16(CX, 0x18450a42u);  /* 0a42 idiv cx */
  DL = op_add8(DL, 0x30);  /* 0a44 add dl, 0x30 */
  SI = DI;  /* 0a47 mov si, di */
  DI = op_inc16(DI);  /* 0a49 inc di */
  WR8(SS,SI,DL);  /* 0a4a mov byte ptr ss:[si], dl */
  WR16(SS,BX,DI);  /* 0a4d mov word ptr ss:[bx], di */
  DI = POP();  /* 0a50 pop di */
  SI = POP();  /* 0a51 pop si */
  BP = POP();  /* 0a52 pop bp */
  CYC(35); RETN_POP(4);  /* 0a53 ret 4 */
}

void fn_1845_0a56(void) {
  FN_ENTER(0x18450a56u);
  PUSH(BP);  /* 0a56 push bp */
  BP = SP;  /* 0a57 mov bp, sp */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), 0x0);  /* 0a59 cmp word ptr [bp + 6], 0 */
  CYC(4); if (ZF) { goto L_0a64; }  /* 0a5d je 0xa64 */
  AX = 0x1a16;  /* 0a5f mov ax, 0x1a16 */
  CYC(2); goto L_0a7c;  /* 0a62 jmp 0xa7c */
 L_0a64:
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a64 mov ax, word ptr [bp + 4] */
  op_and8(AL, 0x2);  /* 0a67 test al, 2 */
  CYC(3); if (ZF) { goto L_0a70; }  /* 0a69 je 0xa70 */
  AX = 0x1a18;  /* 0a6b mov ax, 0x1a18 */
  CYC(2); goto L_0a7c;  /* 0a6e jmp 0xa7c */
 L_0a70:
  op_and8(AL, 0x4);  /* 0a70 test al, 4 */
  CYC(2); if (ZF) { goto L_0a79; }  /* 0a72 je 0xa79 */
  AX = 0x1a1a;  /* 0a74 mov ax, 0x1a1a */
  CYC(2); goto L_0a7c;  /* 0a77 jmp 0xa7c */
 L_0a79:
  AX = 0x1a1c;  /* 0a79 mov ax, 0x1a1c */
  CYC(1);
 L_0a7c:
  BP = POP();  /* 0a7c pop bp */
  CYC(2); RETN_POP(4);  /* 0a7d ret 4 */
}

void fn_1845_0a80(void) {
  FN_ENTER(0x18450a80u);
  PUSH(BP);  /* 0a80 push bp */
  BP = SP;  /* 0a81 mov bp, sp */
  PUSH(SI);  /* 0a83 push si */
  PUSH(DI);  /* 0a84 push di */
  DI = RD16(SS,(uint16_t)(BP + 0x4));  /* 0a85 mov di, word ptr [bp + 4] */
  SI = DI;  /* 0a88 mov si, di */
  SI = (uint16_t)(SI - 1);  /* 0a8a dec si */
  CYC(8); goto L_0a8f;  /* 0a8b jmp 0xa8f */
 L_0a8d:
  SI = (uint16_t)(SI - 1);  /* 0a8d dec si */
  DI = (uint16_t)(DI - 1);  /* 0a8e dec di */
  CYC(2);
 L_0a8f:
  /* 0a8f cmp byte ptr ss:[si], 0x30  -- folded into the jump below */
  CYC(2); if (RD8(SS,SI) == 0x30) { POLL(); goto L_0a8d; }  /* 0a93 je 0xa8d */
  op_sub8(RD8(SS,(uint16_t)(DI - 0x1)), 0x2e);  /* 0a95 cmp byte ptr ss:[di - 1], 0x2e */
  CYC(2); if (!ZF) { goto L_0a9d; }  /* 0a9a jne 0xa9d */
  DI = op_dec16(DI);  /* 0a9c dec di */
  CYC(1);
 L_0a9d:
  AX = DI;  /* 0a9d mov ax, di */
  DI = POP();  /* 0a9f pop di */
  SI = POP();  /* 0aa0 pop si */
  BP = POP();  /* 0aa1 pop bp */
  CYC(5); RETN_POP(2);  /* 0aa2 ret 2 */
}

void dos_18ef_0005(void) {
  FN_ENTER(0x18ef0005u);
  WR8(SS,(uint16_t)(BP + SI + 0x1b2f),op_add8(RD8(SS,(uint16_t)(BP + SI + 0x1b2f)), BH));  /* 0005 add byte ptr [bp + si + 0x1b2f], bh */
  CYC(2); goto L_023f;  /* 0009 jmp 0x23f */
 L_008f:
  CYC(1); str_lods8(0, DS);  /* 008f lodsb al, byte ptr [si] */
  /* 0090 cmp al, 0x3d  -- folded into the jump below */
  CYC(2); if (AL != 0x3d) { goto L_009e; }  /* 0092 jne 0x9e */
  op_sub16(RD16(DS,0x20a2), 0x0);  /* 0094 cmp word ptr [0x20a2], 0 */
  CYC(1);
  goto L_0099;
 L_0098:
  WR8(DS,(uint16_t)(SI + 0x3),op_add8(RD8(DS,(uint16_t)(SI + 0x3)), DH));  /* 0098 add byte ptr [si + 3], dh */
  CYC(1);
  goto L_009b;
 L_0099:
  CYC(1); if (ZF) { goto L_009e; }  /* 0099 je 0x9e */
 L_009b:
  CYC(1); CALL(dos_18ef_01e2, 0x009e);  /* 009b call 0x1e2 */
 L_009e:
  AL = op_or8(AL, AL);  /* 009e or al, al */
  CYC(2); if (ZF) { goto L_00f6; }  /* 00a0 je 0xf6 */
  DX = 0x920;  /* 00a2 mov dx, 0x920 */
  /* 00a5 cmp al, dl  -- folded into the jump below */
  CYC(3); if (AL == DL) { POLL(); goto L_008f; }  /* 00a7 je 0x8f */
  /* 00a9 cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL == DH) { POLL(); goto L_008f; }  /* 00ab je 0x8f */
  /* 00ad cmp al, 0x22  -- folded into the jump below */
  CYC(2); if (AL == 0x22) { goto L_00b5; }  /* 00af je 0xb5 */
  /* 00b1 cmp al, 0x27  -- folded into the jump below */
  CYC(2); if (AL != 0x27) { goto L_00ba; }  /* 00b3 jne 0xba */
 L_00b5:
  DL = AL;  /* 00b5 mov dl, al */
  DH = AL;  /* 00b7 mov dh, al */
  SI = (uint16_t)(SI + 1);  /* 00b9 inc si */
  CYC(3);
 L_00ba:
  op_sub16(BX, 0x80);  /* 00ba cmp bx, 0x80 */
  CYC(2); if ((CF||ZF)) { goto L_00c6; }  /* 00be jbe 0xc6 */
  DX = 0x1b14;  /* 00c0 mov dx, 0x1b14 */
  CYC(2); goto L_023f;  /* 00c3 jmp 0x23f */
 L_00c6:
  SI = (uint16_t)(SI - 1);  /* 00c6 dec si */
  WR16(DS,(uint16_t)(BX + 0x1a1f),SI);  /* 00c7 mov word ptr [bx + 0x1a1f], si */
  CYC(2);
  goto L_00cb;
 L_00ca:
  CL = op_sbb8(CL, RD8(DS,(uint16_t)(SI + 0x219f)));  /* 00ca sbb cl, byte ptr [si + 0x219f] */
  CYC(1);
  goto L_00ce;
 L_00cb:
  WR16(DS,(uint16_t)(BX + 0x1a21),DS);  /* 00cb mov word ptr [bx + 0x1a21], ds */
  CYC(1);
  goto L_00cf;
 L_00ce:
  CL = op_sbb8(CL, RD8(SS,(uint16_t)(BP + DI - 0x7c02)));  /* 00ce sbb cl, byte ptr [bp + di - 0x7c02] */
  CYC(1);
  goto L_00d2;
 L_00cf:
  DI = SI;  /* 00cf mov di, si */
  BX = (uint16_t)(BX + 0x4);  /* 00d1 add bx, 4 */
  CYC(2);
  goto L_00d4;
 L_00d2:
  CYC(1); RETN();  /* 00d2 ret  */
 L_00d4:
  AL = 0;  /* 00d4 xor al, al */
  CYC(1);
 L_00d6:
  AH = AL;  /* 00d6 mov ah, al */
  CYC(2); str_lods8(0, DS);  /* 00d8 lodsb al, byte ptr [si] */
  CYC(1); str_stos8(0, DS);  /* 00d9 stosb byte ptr es:[di], al */
  AL = op_or8(AL, AL);  /* 00da or al, al */
  CYC(2); if (ZF) { goto L_00f6; }  /* 00dc je 0xf6 */
  /* 00de cmp ax, 0x5c22  -- folded into the jump below */
  CYC(2); if (AX != 0x5c22) { goto L_00e8; }  /* 00e1 jne 0xe8 */
  DI = (uint16_t)(DI - 1);  /* 00e3 dec di */
  DI = (uint16_t)(DI - 1);  /* 00e4 dec di */
  CYC(3); str_stos8(0, DS);  /* 00e5 stosb byte ptr es:[di], al */
  CYC(1); POLL(); goto L_00d6;  /* 00e6 jmp 0xd6 */
 L_00e8:
  /* 00e8 cmp al, dl  -- folded into the jump below */
  CYC(2); if (AL == DL) { goto L_00f0; }  /* 00ea je 0xf0 */
  /* 00ec cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL != DH) { POLL(); goto L_00d6; }  /* 00ee jne 0xd6 */
 L_00f0:
  AL = 0;  /* 00f0 xor al, al */
  DI = (uint16_t)(DI - 1);  /* 00f2 dec di */
  CYC(3); str_stos8(0, DS);  /* 00f3 stosb byte ptr es:[di], al */
  CYC(1); POLL(); goto L_008f;  /* 00f4 jmp 0x8f */
 L_00f6:
  BX = (uint16_t)(BX >> 1);  /* 00f6 shr bx, 1 */
  BX = (uint16_t)(BX >> 1);  /* 00f8 shr bx, 1 */
  WR16(DS,0x1daf,BX);  /* 00fa mov word ptr [0x1daf], bx */
  WR16(DS,0x1db1,0x1a1f);  /* 00fe mov word ptr [0x1db1], 0x1a1f */
  BX = RD16(DS,0x20a2);  /* 0104 mov bx, word ptr [0x20a2] */
  BX = op_or16(BX, BX);  /* 0108 or bx, bx */
  CYC(7); if (!ZF) { goto L_010f; }  /* 010a jne 0x10f */
  BX = 0x2000;  /* 010c mov bx, 0x2000 */
  CYC(1);
 L_010f:
  /* 010f cmp bx, 0x200  -- folded into the jump below */
  CYC(2); if (BX >= 0x200) { goto L_0118; }  /* 0113 jae 0x118 */
  BX = 0x200;  /* 0115 mov bx, 0x200 */
  CYC(1);
 L_0118:
  WR16(DS,0x20a2,BX);  /* 0118 mov word ptr [0x20a2], bx */
  BX = RD16(DS,0x1aa7);  /* 011c mov bx, word ptr [0x1aa7] */
  BX = op_add16(BX, 0x11);  /* 0120 add bx, 0x11 */
  CYC(4); if (CF) { goto L_014e; }  /* 0123 jb 0x14e */
  BL = op_and8(BL, 0xf0);  /* 0125 and bl, 0xf0 */
  WR16(DS,0x1aab,BX);  /* 0128 mov word ptr [0x1aab], bx */
  WR16(DS,0x1aad,BX);  /* 012c mov word ptr [0x1aad], bx */
  CL = 0x4;  /* 0130 mov cl, 4 */
  BX = op_shr16(BX, CL);  /* 0132 shr bx, cl */
  WR16(DS,0x1aa9,BX);  /* 0134 mov word ptr [0x1aa9], bx */
  BX = op_add16(BX, RD16(DS,0x1aaf));  /* 0138 add bx, word ptr [0x1aaf] */
  WR16(DS,0x1ab1,BX);  /* 013c mov word ptr [0x1ab1], bx */
  ES = RD16(DS,0x1da8);  /* 0140 mov es, word ptr [0x1da8] */
  IFLAG = 0;  /* 0144 cli  */
  AH = 0x4a;  /* 0145 mov ah, 0x4a */
  CYC(12); rt_int(0x21, 0x18ef0147u);  /* 0147 int 0x21 */
  PUSH(DS);  /* 0149 push ds */
  ES = POP();  /* 014a pop es */
  CYC(2);
 L_014b:
  CYC(1); if (!CF) { goto L_0154; }  /* 014b jae 0x154 */
  IFLAG = 1;  /* 014d sti  */
  CYC(1);
 L_014e:
  DX = 0x1ac6;  /* 014e mov dx, 0x1ac6 */
  CYC(2); goto L_023f;  /* 0151 jmp 0x23f */
 L_0154:
  WR16(DS,0x20a4,0x0);  /* 0154 mov word ptr [0x20a4], 0 */
  PUSH(RD16(DS,0x20a2));  /* 015a push word ptr [0x20a2] */
  CYC(3); CALLF(dos_2080_0004, 0x0163, SEG(0x18ef));  /* 015e lcall 0x2080, 4 */
  CX = POP();  /* 0163 pop cx */
  op_sub16(AX, 0xffff);  /* 0164 cmp ax, 0xffff */
  CYC(3); if (ZF) { POLL(); goto L_014e; }  /* 0167 je 0x14e */
  IFLAG = 0;  /* 0169 cli  */
  ES = DX;  /* 016a mov es, dx */
  BX = AX;  /* 016c mov bx, ax */
  SP = RD16(ES,BX);  /* 016e mov sp, word ptr es:[bx] */
  SP = op_add16(SP, 0x10);  /* 0171 add sp, 0x10 */
  DX = op_dec16(DX);  /* 0174 dec dx */
  SS = DX;  /* 0175 mov ss, dx */
  IFLAG = 1;  /* 0177 sti  */
  WR16(DS,0x1aad,SP);  /* 0178 mov word ptr [0x1aad], sp */
  WR16(DS,0x1aa7,0x10);  /* 017c mov word ptr [0x1aa7], 0x10 */
  WR16(SS,0x0010,0x55aa);  /* 0182 mov word ptr ss:[0x10], 0x55aa */
  CYC(11);
  goto L_0189;
 L_0186:
  WR8(SS,(uint16_t)(BP + SI - 0x17ab),(uint8_t)(RD8(SS,(uint16_t)(BP + SI - 0x17ab)) + CH));  /* 0186 add byte ptr [bp + si - 0x17ab], ch */
  CYC(1);
  goto L_018a;
 L_0189:
  CYC(1); CALL(fn_18ef_01bf, 0x018c);  /* 0189 call 0x1bf */
  goto L_018c;
 L_018a:
  AX = (uint16_t)(AX ^ RD16(DS,(uint16_t)(BX + SI)));  /* 018a xor ax, word ptr [bx + si] */
  CYC(1);
 L_018c:
  PUSH(DS);  /* 018c push ds */
  ES = POP();  /* 018d pop es */
  CX = 0xb5d0;  /* 018e mov cx, 0xb5d0 */
  DI = 0x22c6;  /* 0191 mov di, 0x22c6 */
  CX = (uint16_t)(CX - DI);  /* 0194 sub cx, di */
  CYC(6); if (!CX) goto L_019c;  /* 0196 jcxz 0x19c */
  AL = 0;  /* 0198 xor al, al */
  CYC(2); str_stos8(1, DS);  /* 019a rep stosb byte ptr es:[di], al */
 L_019c:
  BP = op_xor16(BP, BP);  /* 019c xor bp, bp */
  CYC(2); CALLF(dos_1fdf_0000, 0x01a3, SEG(0x18ef));  /* 019e lcall 0x1fdf, 0 */
  PUSH(RD16(DS,0x1db3));  /* 01a3 push word ptr [0x1db3] */
  PUSH(RD16(DS,0x1db1));  /* 01a7 push word ptr [0x1db1] */
  PUSH(RD16(DS,0x1daf));  /* 01ab push word ptr [0x1daf] */
  CYC(4); CALLF(fn_05ff_000e, 0x01b4, SEG(0x18ef));  /* 01af lcall 0x5ff, 0xe */
  PUSH(AX);  /* 01b4 push ax */
  CYC(2); CALLF(dos_18ef_0210, 0x01ba, SEG(0x18ef));  /* 01b5 lcall 0x18ef, 0x210 */
  goto L_01ba;
 L_01b8:
  CYC(1); rt_out(DX, AL); rt_out(DX+1, AH);  /* 01b8 out dx, ax */
  WR8(SS,(uint16_t)(BP + SI),op_sbb8(RD8(SS,(uint16_t)(BP + SI)), BL));  /* 01b9 sbb byte ptr [bp + si], bl */
  CYC(1);
  goto L_01bd;
 L_01ba:
  CYC(1); CALLF(fn_14f5_0000, 0x01bf, SEG(0x18ef));  /* 01ba lcall 0x14f5, 0 */
  goto L_01bf;
 L_01bd:
  CF = !CF;  /* 01bd cmc  */
  AL = op_adc8(AL, 0x80);  /* 01be adc al, 0x80 */
  CYC(2);
  goto L_01c0;
 L_01bf:
  op_sub8(RD8(DS,0x1daa), 0x3);  /* 01bf cmp byte ptr [0x1daa], 3 */
  CYC(1);
  goto L_01c4;
 L_01c0:
  CYC(1); str_stos8(0, DS);  /* 01c0 stosb byte ptr es:[di], al */
  AX = op_sbb16(AX, 0x7203);  /* 01c2 sbb ax, 0x7203 */
  CYC(1);
  goto L_01c5;
 L_01c4:
  CYC(1); if (CF) { goto L_01e1; }  /* 01c4 jb 0x1e1 */
  goto L_01c6;
 L_01c5:
  CX = op_sbb16(CX, RD16(SS,(uint16_t)(BP + 0x4e06)));  /* 01c5 sbb cx, word ptr [bp + 0x4e06] */
  CYC(1);
  goto L_01c9;
 L_01c6:
  ES = RD16(DS,0x1b4e);  /* 01c6 mov es, word ptr [0x1b4e] */
  CYC(1);
  goto L_01ca;
 L_01c9:
  SI = op_sbb16(SI, RD16(SS,(uint16_t)(BP + DI)));  /* 01c9 sbb si, word ptr [bp + di] */
  CYC(1);
  goto L_01cb;
 L_01ca:
  DI = 0;  /* 01ca xor di, di */
  CYC(1);
  goto L_01cc;
 L_01cb:
  PUSH(RD16(SS,(uint16_t)(BP + SI)));  /* 01cb push word ptr [bp + si] */
  CYC(1);
  goto L_01cd;
 L_01cc:
  AL = op_xor8(AL, AL);  /* 01cc xor al, al */
  CYC(1);
  goto L_01ce;
 L_01cd:
  WR8(DS,(uint16_t)(BX + DI - 0x1),op_sar8(RD8(DS,(uint16_t)(BX + DI - 0x1)), 0xfc));  /* 01cd sar byte ptr [bx + di - 1], 0xfc */
  CYC(1);
  goto L_01d2;
 L_01ce:
  CX = 0xffff;  /* 01ce mov cx, 0xffff */
  DF = 0;  /* 01d1 cld  */
  CYC(2);
 L_01d2:
  CYC(1); str_scas8(2, DS);  /* 01d2 repne scasb al, byte ptr es:[di] */
  CYC(1); str_scas8(0, DS);  /* 01d4 scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { POLL(); goto L_01d2; }  /* 01d5 jne 0x1d2 */
  DI = (uint16_t)(DI + 1);  /* 01d7 inc di */
  DI = op_inc16(DI);  /* 01d8 inc di */
  WR16(DS,0x1a1f,DI);  /* 01d9 mov word ptr [0x1a1f], di */
  WR16(DS,0x1a21,ES);  /* 01dd mov word ptr [0x1a21], es */
  CYC(4);
 L_01e1:
  CYC(1); RETN();  /* 01e1 ret  */
 L_023f:
  AH = 0x9;  /* 023f mov ah, 9 */
  CYC(2); rt_int(0x21, 0x18ef0241u);  /* 0241 int 0x21 */
  AX = 0x1;  /* 0243 mov ax, 1 */
  PUSH(AX);  /* 0246 push ax */
  CYC(3); CALLF(dos_1fdf_000b, 0x024c, SEG(0x18ef));  /* 0247 lcall 0x1fdf, 0xb */
  PUSH(BP);  /* 024c push bp */
  BP = SP;  /* 024d mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 024f sub sp, 6 */
  AX = op_xor16(AX, AX);  /* 0252 xor ax, ax */
  PUSH(AX);  /* 0254 push ax */
  CYC(6); CALLF(io_1795_00a4, 0x025a, SEG(0x18ef));  /* 0255 lcall 0x1795, 0xa4 */
  SP = (uint16_t)(SP + 1);  /* 025a inc sp */
  SP = (uint16_t)(SP + 1);  /* 025b inc sp */
  AX = 0xffff;  /* 025c mov ax, 0xffff */
  PUSH(AX);  /* 025f push ax */
  PUSH(AX);  /* 0260 push ax */
  AX = op_inc16(AX);  /* 0261 inc ax */
  PUSH(AX);  /* 0262 push ax */
  PUSH(AX);  /* 0263 push ax */
  AL = 0xa;  /* 0264 mov al, 0xa */
  PUSH(AX);  /* 0266 push ax */
  CYC(11); CALLF(fn_1531_00bb, 0x026c, SEG(0x18ef));  /* 0267 lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 026c add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 026f mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0272 mov word ptr [bp - 4], ax */
  PUSH(DX);  /* 0275 push dx */
  PUSH(AX);  /* 0276 push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x027c, SEG(0x18ef));  /* 0277 lcall 0x1531, 0xa75 */
  SP = op_add16(SP, 0x4);  /* 027c add sp, 4 */
  AX = RD16(DS,0x1b58);  /* 027f mov ax, word ptr [0x1b58] */
  AX = op_dec16(AX);  /* 0282 dec ax */
  PUSH(AX);  /* 0283 push ax */
  AX = 0x4;  /* 0284 mov ax, 4 */
  PUSH(AX);  /* 0287 push ax */
  CYC(7); CALLF(fn_1531_09e3, 0x028d, SEG(0x18ef));  /* 0288 lcall 0x1531, 0x9e3 */
  SP = op_add16(SP, 0x4);  /* 028d add sp, 4 */
  PUSH(RD16(DS,0x68b6));  /* 0290 push word ptr [0x68b6] */
  AX = 0x3;  /* 0294 mov ax, 3 */
  PUSH(AX);  /* 0297 push ax */
  CYC(5); CALLF(fn_1531_09e3, 0x029d, SEG(0x18ef));  /* 0298 lcall 0x1531, 0x9e3 */
  SP = (uint16_t)(SP + 0x4);  /* 029d add sp, 4 */
  AX = op_xor16(AX, AX);  /* 02a0 xor ax, ax */
  AX = op_dec16(AX);  /* 02a2 dec ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 02a3 mov word ptr [bp - 6], ax */
  CYC(5); if (!ZF) { goto L_02ab; }  /* 02a6 jne 0x2ab */
  CYC(1); goto L_0409;  /* 02a8 jmp 0x409 */
 L_02ab:
  PUSH(SS);  /* 02ab push ss */
  AX = (uint16_t)(BP - 0x6);  /* 02ac lea ax, [bp - 6] */
  PUSH(AX);  /* 02af push ax */
  AX = op_xor16(AX, AX);  /* 02b0 xor ax, ax */
  PUSH(AX);  /* 02b2 push ax */
  PUSH(AX);  /* 02b3 push ax */
  CYC(7); CALLF(fn_1531_0df4, 0x02b9, SEG(0x18ef));  /* 02b4 lcall 0x1531, 0xdf4 */
  SP = op_add16(SP, 0x8);  /* 02b9 add sp, 8 */
  AX = 0x3;  /* 02bc mov ax, 3 */
  PUSH(AX);  /* 02bf push ax */
  CYC(4); CALLF(fn_11b2_0691, 0x02c5, SEG(0x18ef));  /* 02c0 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 02c5 inc sp */
  SP = (uint16_t)(SP + 1);  /* 02c6 inc sp */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 02c7 mov bx, word ptr [bp - 6] */
  BX = (uint16_t)(BX - 0x1);  /* 02ca sub bx, 1 */
  /* 02cd cmp bx, 4  -- folded into the jump below */
  CYC(6); if (BX > 0x4) { goto L_02ff; }  /* 02d0 ja 0x2ff */
  BX = op_shl16(BX, 1);  /* 02d2 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1b5a))) { case 0x0098: goto L_0098; case 0x00ca: goto L_00ca; case 0x014b: goto L_014b; case 0x0186: goto L_0186; case 0x01b8: goto L_01b8; default: rt_jmpn(SEG(0x18ef), RD16(DS,(uint16_t)(BX + 0x1b5a)), 0x18ef02d4u); return; }  /* 02d4 jmp word ptr [bx + 0x1b5a] */
 L_02ff:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), 0x0);  /* 02ff cmp word ptr [bp - 6], 0 */
  CYC(2); if (!ZF) { goto L_0308; }  /* 0303 jne 0x308 */
  CYC(1); goto L_0409;  /* 0305 jmp 0x409 */
 L_0308:
  CYC(1); POLL(); goto L_02ab;  /* 0308 jmp 0x2ab */
 L_0409:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0409 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 040c push word ptr [bp - 4] */
  CYC(3); CALLF(fn_1531_0c2a, 0x0414, SEG(0x18ef));  /* 040f lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 0414 add sp, 4 */
  CYC(2); CALLF(fn_0357_0006, 0x041c, SEG(0x18ef));  /* 0417 lcall 0x357, 6 */
  SP = BP;  /* 041c mov sp, bp */
  BP = POP();  /* 041e pop bp */
  CYC(3); RETF();  /* 041f retf  */
}

void entry_point(void) {
  FN_ENTER(0x18ef000cu);
  IFLAG = 0;  /* 000c cli  */
  DF = 0;  /* 000d cld  */
  AX = SEG(0x269b);  /* 000e mov ax, 0x269b */
  DS = AX;  /* 0011 mov ds, ax */
  WR16(DS,0x1da8,ES);  /* 0013 mov word ptr [0x1da8], es */
  BX = RD16(ES,0x002c);  /* 0017 mov bx, word ptr es:[0x2c] */
  WR16(DS,0x1b4e,BX);  /* 001c mov word ptr [0x1b4e], bx */
  BX = AX;  /* 0020 mov bx, ax */
  BX = (uint16_t)(BX - RD16(DS,0x1da8));  /* 0022 sub bx, word ptr [0x1da8] */
  WR16(DS,0x1aaf,BX);  /* 0026 mov word ptr [0x1aaf], bx */
  BX = RD16(ES,0x0002);  /* 002a mov bx, word ptr es:[2] */
  BX = (uint16_t)(BX - AX);  /* 002f sub bx, ax */
  /* 0031 cmp bx, 0x1000  -- folded into the jump below */
  CYC(14); if (BX < 0x1000) { goto L_003a; }  /* 0035 jb 0x3a */
  BX = 0xfff;  /* 0037 mov bx, 0xfff */
  CYC(1);
 L_003a:
  DX = AX;  /* 003a mov dx, ax */
  DX = op_add16(DX, BX);  /* 003c add dx, bx */
  DX = op_inc16(DX);  /* 003e inc dx */
  CL = 0x4;  /* 003f mov cl, 4 */
  BX = op_shl16(BX, CL);  /* 0041 shl bx, cl */
  SS = AX;  /* 0043 mov ss, ax */
  SP = BX;  /* 0045 mov sp, bx */
  BX = (uint16_t)(BX - 0xb5d0);  /* 0047 sub bx, 0xb5d0 */
  op_sub8(BH, 0x2);  /* 004b cmp bh, 2 */
  CYC(10); if (!CF) { goto L_0056; }  /* 004e jae 0x56 */
  DX = 0x1ac6;  /* 0050 mov dx, 0x1ac6 */
  CYC(2); goto L_023f;  /* 0053 jmp 0x23f */
 L_0056:
  IFLAG = 1;  /* 0056 sti  */
  AH = 0x30;  /* 0057 mov ah, 0x30 */
  CYC(3); rt_int(0x21, 0x18ef0059u);  /* 0059 int 0x21 */
  WR16(DS,0x1daa,AX);  /* 005b mov word ptr [0x1daa], ax */
  op_sub8(AL, 0x2);  /* 005e cmp al, 2 */
  CYC(3); if (!CF) { goto L_0068; }  /* 0060 jae 0x68 */
  DX = 0x1af9;  /* 0062 mov dx, 0x1af9 */
  CYC(2); goto L_023f;  /* 0065 jmp 0x23f */
 L_0068:
  PUSH(ES);  /* 0068 push es */
  DS = POP();  /* 0069 pop ds */
  PUSH(SS);  /* 006a push ss */
  ES = POP();  /* 006b pop es */
  SI = 0x80;  /* 006c mov si, 0x80 */
  DF = 0;  /* 006f cld  */
  CYC(7); str_lods8(0, DS);  /* 0070 lodsb al, byte ptr [si] */
  AH = 0;  /* 0071 xor ah, ah */
  CX = AX;  /* 0073 mov cx, ax */
  DI = 0xb5d0;  /* 0075 mov di, 0xb5d0 */
  CYC(4); str_movs8(1, DS);  /* 0078 rep movsb byte ptr es:[di], byte ptr [si] */
  AL = 0;  /* 007a xor al, al */
  CYC(2); str_stos8(0, DS);  /* 007c stosb byte ptr es:[di], al */
  AX = ES;  /* 007d mov ax, es */
  DS = AX;  /* 007f mov ds, ax */
  DI = (uint16_t)(DI + 1);  /* 0081 inc di */
  DI = (uint16_t)(DI & 0xfffe);  /* 0082 and di, 0xfffe */
  WR16(DS,0x1aa7,DI);  /* 0085 mov word ptr [0x1aa7], di */
  SI = 0xb5d0;  /* 0089 mov si, 0xb5d0 */
  BX = 0x4;  /* 008c mov bx, 4 */
  CYC(7);
 L_008f:
  CYC(1); str_lods8(0, DS);  /* 008f lodsb al, byte ptr [si] */
  /* 0090 cmp al, 0x3d  -- folded into the jump below */
  CYC(2); if (AL != 0x3d) { goto L_009e; }  /* 0092 jne 0x9e */
  op_sub16(RD16(DS,0x20a2), 0x0);  /* 0094 cmp word ptr [0x20a2], 0 */
  CYC(1);
  goto L_0099;
 L_0098:
  WR8(DS,(uint16_t)(SI + 0x3),op_add8(RD8(DS,(uint16_t)(SI + 0x3)), DH));  /* 0098 add byte ptr [si + 3], dh */
  CYC(1);
  goto L_009b;
 L_0099:
  CYC(1); if (ZF) { goto L_009e; }  /* 0099 je 0x9e */
 L_009b:
  CYC(1); CALL(dos_18ef_01e2, 0x009e);  /* 009b call 0x1e2 */
 L_009e:
  AL = op_or8(AL, AL);  /* 009e or al, al */
  CYC(2); if (ZF) { goto L_00f6; }  /* 00a0 je 0xf6 */
  DX = 0x920;  /* 00a2 mov dx, 0x920 */
  /* 00a5 cmp al, dl  -- folded into the jump below */
  CYC(3); if (AL == DL) { POLL(); goto L_008f; }  /* 00a7 je 0x8f */
  /* 00a9 cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL == DH) { POLL(); goto L_008f; }  /* 00ab je 0x8f */
  /* 00ad cmp al, 0x22  -- folded into the jump below */
  CYC(2); if (AL == 0x22) { goto L_00b5; }  /* 00af je 0xb5 */
  /* 00b1 cmp al, 0x27  -- folded into the jump below */
  CYC(2); if (AL != 0x27) { goto L_00ba; }  /* 00b3 jne 0xba */
 L_00b5:
  DL = AL;  /* 00b5 mov dl, al */
  DH = AL;  /* 00b7 mov dh, al */
  SI = (uint16_t)(SI + 1);  /* 00b9 inc si */
  CYC(3);
 L_00ba:
  op_sub16(BX, 0x80);  /* 00ba cmp bx, 0x80 */
  CYC(2); if ((CF||ZF)) { goto L_00c6; }  /* 00be jbe 0xc6 */
  DX = 0x1b14;  /* 00c0 mov dx, 0x1b14 */
  CYC(2); goto L_023f;  /* 00c3 jmp 0x23f */
 L_00c6:
  SI = (uint16_t)(SI - 1);  /* 00c6 dec si */
  WR16(DS,(uint16_t)(BX + 0x1a1f),SI);  /* 00c7 mov word ptr [bx + 0x1a1f], si */
  CYC(2);
  goto L_00cb;
 L_00ca:
  CL = op_sbb8(CL, RD8(DS,(uint16_t)(SI + 0x219f)));  /* 00ca sbb cl, byte ptr [si + 0x219f] */
  CYC(1);
  goto L_00ce;
 L_00cb:
  WR16(DS,(uint16_t)(BX + 0x1a21),DS);  /* 00cb mov word ptr [bx + 0x1a21], ds */
  CYC(1);
  goto L_00cf;
 L_00ce:
  CL = op_sbb8(CL, RD8(SS,(uint16_t)(BP + DI - 0x7c02)));  /* 00ce sbb cl, byte ptr [bp + di - 0x7c02] */
  CYC(1);
  goto L_00d2;
 L_00cf:
  DI = SI;  /* 00cf mov di, si */
  BX = (uint16_t)(BX + 0x4);  /* 00d1 add bx, 4 */
  CYC(2);
  goto L_00d4;
 L_00d2:
  CYC(1); RETN();  /* 00d2 ret  */
 L_00d4:
  AL = 0;  /* 00d4 xor al, al */
  CYC(1);
 L_00d6:
  AH = AL;  /* 00d6 mov ah, al */
  CYC(2); str_lods8(0, DS);  /* 00d8 lodsb al, byte ptr [si] */
  CYC(1); str_stos8(0, DS);  /* 00d9 stosb byte ptr es:[di], al */
  AL = op_or8(AL, AL);  /* 00da or al, al */
  CYC(2); if (ZF) { goto L_00f6; }  /* 00dc je 0xf6 */
  /* 00de cmp ax, 0x5c22  -- folded into the jump below */
  CYC(2); if (AX != 0x5c22) { goto L_00e8; }  /* 00e1 jne 0xe8 */
  DI = (uint16_t)(DI - 1);  /* 00e3 dec di */
  DI = (uint16_t)(DI - 1);  /* 00e4 dec di */
  CYC(3); str_stos8(0, DS);  /* 00e5 stosb byte ptr es:[di], al */
  CYC(1); POLL(); goto L_00d6;  /* 00e6 jmp 0xd6 */
 L_00e8:
  /* 00e8 cmp al, dl  -- folded into the jump below */
  CYC(2); if (AL == DL) { goto L_00f0; }  /* 00ea je 0xf0 */
  /* 00ec cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL != DH) { POLL(); goto L_00d6; }  /* 00ee jne 0xd6 */
 L_00f0:
  AL = 0;  /* 00f0 xor al, al */
  DI = (uint16_t)(DI - 1);  /* 00f2 dec di */
  CYC(3); str_stos8(0, DS);  /* 00f3 stosb byte ptr es:[di], al */
  CYC(1); POLL(); goto L_008f;  /* 00f4 jmp 0x8f */
 L_00f6:
  BX = (uint16_t)(BX >> 1);  /* 00f6 shr bx, 1 */
  BX = (uint16_t)(BX >> 1);  /* 00f8 shr bx, 1 */
  WR16(DS,0x1daf,BX);  /* 00fa mov word ptr [0x1daf], bx */
  WR16(DS,0x1db1,0x1a1f);  /* 00fe mov word ptr [0x1db1], 0x1a1f */
  BX = RD16(DS,0x20a2);  /* 0104 mov bx, word ptr [0x20a2] */
  BX = op_or16(BX, BX);  /* 0108 or bx, bx */
  CYC(7); if (!ZF) { goto L_010f; }  /* 010a jne 0x10f */
  BX = 0x2000;  /* 010c mov bx, 0x2000 */
  CYC(1);
 L_010f:
  /* 010f cmp bx, 0x200  -- folded into the jump below */
  CYC(2); if (BX >= 0x200) { goto L_0118; }  /* 0113 jae 0x118 */
  BX = 0x200;  /* 0115 mov bx, 0x200 */
  CYC(1);
 L_0118:
  WR16(DS,0x20a2,BX);  /* 0118 mov word ptr [0x20a2], bx */
  BX = RD16(DS,0x1aa7);  /* 011c mov bx, word ptr [0x1aa7] */
  BX = op_add16(BX, 0x11);  /* 0120 add bx, 0x11 */
  CYC(4); if (CF) { goto L_014e; }  /* 0123 jb 0x14e */
  BL = op_and8(BL, 0xf0);  /* 0125 and bl, 0xf0 */
  WR16(DS,0x1aab,BX);  /* 0128 mov word ptr [0x1aab], bx */
  WR16(DS,0x1aad,BX);  /* 012c mov word ptr [0x1aad], bx */
  CL = 0x4;  /* 0130 mov cl, 4 */
  BX = op_shr16(BX, CL);  /* 0132 shr bx, cl */
  WR16(DS,0x1aa9,BX);  /* 0134 mov word ptr [0x1aa9], bx */
  BX = op_add16(BX, RD16(DS,0x1aaf));  /* 0138 add bx, word ptr [0x1aaf] */
  WR16(DS,0x1ab1,BX);  /* 013c mov word ptr [0x1ab1], bx */
  ES = RD16(DS,0x1da8);  /* 0140 mov es, word ptr [0x1da8] */
  IFLAG = 0;  /* 0144 cli  */
  AH = 0x4a;  /* 0145 mov ah, 0x4a */
  CYC(12); rt_int(0x21, 0x18ef0147u);  /* 0147 int 0x21 */
  PUSH(DS);  /* 0149 push ds */
  ES = POP();  /* 014a pop es */
  CYC(2);
 L_014b:
  CYC(1); if (!CF) { goto L_0154; }  /* 014b jae 0x154 */
  IFLAG = 1;  /* 014d sti  */
  CYC(1);
 L_014e:
  DX = 0x1ac6;  /* 014e mov dx, 0x1ac6 */
  CYC(2); goto L_023f;  /* 0151 jmp 0x23f */
 L_0154:
  WR16(DS,0x20a4,0x0);  /* 0154 mov word ptr [0x20a4], 0 */
  PUSH(RD16(DS,0x20a2));  /* 015a push word ptr [0x20a2] */
  CYC(3); CALLF(dos_2080_0004, 0x0163, SEG(0x18ef));  /* 015e lcall 0x2080, 4 */
  CX = POP();  /* 0163 pop cx */
  op_sub16(AX, 0xffff);  /* 0164 cmp ax, 0xffff */
  CYC(3); if (ZF) { POLL(); goto L_014e; }  /* 0167 je 0x14e */
  IFLAG = 0;  /* 0169 cli  */
  ES = DX;  /* 016a mov es, dx */
  BX = AX;  /* 016c mov bx, ax */
  SP = RD16(ES,BX);  /* 016e mov sp, word ptr es:[bx] */
  SP = op_add16(SP, 0x10);  /* 0171 add sp, 0x10 */
  DX = op_dec16(DX);  /* 0174 dec dx */
  SS = DX;  /* 0175 mov ss, dx */
  IFLAG = 1;  /* 0177 sti  */
  WR16(DS,0x1aad,SP);  /* 0178 mov word ptr [0x1aad], sp */
  WR16(DS,0x1aa7,0x10);  /* 017c mov word ptr [0x1aa7], 0x10 */
  WR16(SS,0x0010,0x55aa);  /* 0182 mov word ptr ss:[0x10], 0x55aa */
  CYC(11);
  goto L_0189;
 L_0186:
  WR8(SS,(uint16_t)(BP + SI - 0x17ab),(uint8_t)(RD8(SS,(uint16_t)(BP + SI - 0x17ab)) + CH));  /* 0186 add byte ptr [bp + si - 0x17ab], ch */
  CYC(1);
  goto L_018a;
 L_0189:
  CYC(1); CALL(fn_18ef_01bf, 0x018c);  /* 0189 call 0x1bf */
  goto L_018c;
 L_018a:
  AX = (uint16_t)(AX ^ RD16(DS,(uint16_t)(BX + SI)));  /* 018a xor ax, word ptr [bx + si] */
  CYC(1);
 L_018c:
  PUSH(DS);  /* 018c push ds */
  ES = POP();  /* 018d pop es */
  CX = 0xb5d0;  /* 018e mov cx, 0xb5d0 */
  DI = 0x22c6;  /* 0191 mov di, 0x22c6 */
  CX = (uint16_t)(CX - DI);  /* 0194 sub cx, di */
  CYC(6); if (!CX) goto L_019c;  /* 0196 jcxz 0x19c */
  AL = 0;  /* 0198 xor al, al */
  CYC(2); str_stos8(1, DS);  /* 019a rep stosb byte ptr es:[di], al */
 L_019c:
  BP = op_xor16(BP, BP);  /* 019c xor bp, bp */
  CYC(2); CALLF(dos_1fdf_0000, 0x01a3, SEG(0x18ef));  /* 019e lcall 0x1fdf, 0 */
  PUSH(RD16(DS,0x1db3));  /* 01a3 push word ptr [0x1db3] */
  PUSH(RD16(DS,0x1db1));  /* 01a7 push word ptr [0x1db1] */
  PUSH(RD16(DS,0x1daf));  /* 01ab push word ptr [0x1daf] */
  CYC(4); CALLF(fn_05ff_000e, 0x01b4, SEG(0x18ef));  /* 01af lcall 0x5ff, 0xe */
  PUSH(AX);  /* 01b4 push ax */
  CYC(2); CALLF(dos_18ef_0210, 0x01ba, SEG(0x18ef));  /* 01b5 lcall 0x18ef, 0x210 */
  goto L_01ba;
 L_01b8:
  CYC(1); rt_out(DX, AL); rt_out(DX+1, AH);  /* 01b8 out dx, ax */
  WR8(SS,(uint16_t)(BP + SI),op_sbb8(RD8(SS,(uint16_t)(BP + SI)), BL));  /* 01b9 sbb byte ptr [bp + si], bl */
  CYC(1);
  goto L_01bd;
 L_01ba:
  CYC(1); CALLF(fn_14f5_0000, 0x01bf, SEG(0x18ef));  /* 01ba lcall 0x14f5, 0 */
  goto L_01bf;
 L_01bd:
  CF = !CF;  /* 01bd cmc  */
  AL = op_adc8(AL, 0x80);  /* 01be adc al, 0x80 */
  CYC(2);
  goto L_01c0;
 L_01bf:
  op_sub8(RD8(DS,0x1daa), 0x3);  /* 01bf cmp byte ptr [0x1daa], 3 */
  CYC(1);
  goto L_01c4;
 L_01c0:
  CYC(1); str_stos8(0, DS);  /* 01c0 stosb byte ptr es:[di], al */
  AX = op_sbb16(AX, 0x7203);  /* 01c2 sbb ax, 0x7203 */
  CYC(1);
  goto L_01c5;
 L_01c4:
  CYC(1); if (CF) { goto L_01e1; }  /* 01c4 jb 0x1e1 */
  goto L_01c6;
 L_01c5:
  CX = op_sbb16(CX, RD16(SS,(uint16_t)(BP + 0x4e06)));  /* 01c5 sbb cx, word ptr [bp + 0x4e06] */
  CYC(1);
  goto L_01c9;
 L_01c6:
  ES = RD16(DS,0x1b4e);  /* 01c6 mov es, word ptr [0x1b4e] */
  CYC(1);
  goto L_01ca;
 L_01c9:
  SI = op_sbb16(SI, RD16(SS,(uint16_t)(BP + DI)));  /* 01c9 sbb si, word ptr [bp + di] */
  CYC(1);
  goto L_01cb;
 L_01ca:
  DI = 0;  /* 01ca xor di, di */
  CYC(1);
  goto L_01cc;
 L_01cb:
  PUSH(RD16(SS,(uint16_t)(BP + SI)));  /* 01cb push word ptr [bp + si] */
  CYC(1);
  goto L_01cd;
 L_01cc:
  AL = op_xor8(AL, AL);  /* 01cc xor al, al */
  CYC(1);
  goto L_01ce;
 L_01cd:
  WR8(DS,(uint16_t)(BX + DI - 0x1),op_sar8(RD8(DS,(uint16_t)(BX + DI - 0x1)), 0xfc));  /* 01cd sar byte ptr [bx + di - 1], 0xfc */
  CYC(1);
  goto L_01d2;
 L_01ce:
  CX = 0xffff;  /* 01ce mov cx, 0xffff */
  DF = 0;  /* 01d1 cld  */
  CYC(2);
 L_01d2:
  CYC(1); str_scas8(2, DS);  /* 01d2 repne scasb al, byte ptr es:[di] */
  CYC(1); str_scas8(0, DS);  /* 01d4 scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { POLL(); goto L_01d2; }  /* 01d5 jne 0x1d2 */
  DI = (uint16_t)(DI + 1);  /* 01d7 inc di */
  DI = op_inc16(DI);  /* 01d8 inc di */
  WR16(DS,0x1a1f,DI);  /* 01d9 mov word ptr [0x1a1f], di */
  WR16(DS,0x1a21,ES);  /* 01dd mov word ptr [0x1a21], es */
  CYC(4);
 L_01e1:
  CYC(1); RETN();  /* 01e1 ret  */
 L_023f:
  AH = 0x9;  /* 023f mov ah, 9 */
  CYC(2); rt_int(0x21, 0x18ef0241u);  /* 0241 int 0x21 */
  AX = 0x1;  /* 0243 mov ax, 1 */
  PUSH(AX);  /* 0246 push ax */
  CYC(3); CALLF(dos_1fdf_000b, 0x024c, SEG(0x18ef));  /* 0247 lcall 0x1fdf, 0xb */
  PUSH(BP);  /* 024c push bp */
  BP = SP;  /* 024d mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 024f sub sp, 6 */
  AX = op_xor16(AX, AX);  /* 0252 xor ax, ax */
  PUSH(AX);  /* 0254 push ax */
  CYC(6); CALLF(io_1795_00a4, 0x025a, SEG(0x18ef));  /* 0255 lcall 0x1795, 0xa4 */
  SP = (uint16_t)(SP + 1);  /* 025a inc sp */
  SP = (uint16_t)(SP + 1);  /* 025b inc sp */
  AX = 0xffff;  /* 025c mov ax, 0xffff */
  PUSH(AX);  /* 025f push ax */
  PUSH(AX);  /* 0260 push ax */
  AX = op_inc16(AX);  /* 0261 inc ax */
  PUSH(AX);  /* 0262 push ax */
  PUSH(AX);  /* 0263 push ax */
  AL = 0xa;  /* 0264 mov al, 0xa */
  PUSH(AX);  /* 0266 push ax */
  CYC(11); CALLF(fn_1531_00bb, 0x026c, SEG(0x18ef));  /* 0267 lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 026c add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 026f mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0272 mov word ptr [bp - 4], ax */
  PUSH(DX);  /* 0275 push dx */
  PUSH(AX);  /* 0276 push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x027c, SEG(0x18ef));  /* 0277 lcall 0x1531, 0xa75 */
  SP = op_add16(SP, 0x4);  /* 027c add sp, 4 */
  AX = RD16(DS,0x1b58);  /* 027f mov ax, word ptr [0x1b58] */
  AX = op_dec16(AX);  /* 0282 dec ax */
  PUSH(AX);  /* 0283 push ax */
  AX = 0x4;  /* 0284 mov ax, 4 */
  PUSH(AX);  /* 0287 push ax */
  CYC(7); CALLF(fn_1531_09e3, 0x028d, SEG(0x18ef));  /* 0288 lcall 0x1531, 0x9e3 */
  SP = op_add16(SP, 0x4);  /* 028d add sp, 4 */
  PUSH(RD16(DS,0x68b6));  /* 0290 push word ptr [0x68b6] */
  AX = 0x3;  /* 0294 mov ax, 3 */
  PUSH(AX);  /* 0297 push ax */
  CYC(5); CALLF(fn_1531_09e3, 0x029d, SEG(0x18ef));  /* 0298 lcall 0x1531, 0x9e3 */
  SP = (uint16_t)(SP + 0x4);  /* 029d add sp, 4 */
  AX = op_xor16(AX, AX);  /* 02a0 xor ax, ax */
  AX = op_dec16(AX);  /* 02a2 dec ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 02a3 mov word ptr [bp - 6], ax */
  CYC(5); if (!ZF) { goto L_02ab; }  /* 02a6 jne 0x2ab */
  CYC(1); goto L_0409;  /* 02a8 jmp 0x409 */
 L_02ab:
  PUSH(SS);  /* 02ab push ss */
  AX = (uint16_t)(BP - 0x6);  /* 02ac lea ax, [bp - 6] */
  PUSH(AX);  /* 02af push ax */
  AX = op_xor16(AX, AX);  /* 02b0 xor ax, ax */
  PUSH(AX);  /* 02b2 push ax */
  PUSH(AX);  /* 02b3 push ax */
  CYC(7); CALLF(fn_1531_0df4, 0x02b9, SEG(0x18ef));  /* 02b4 lcall 0x1531, 0xdf4 */
  SP = op_add16(SP, 0x8);  /* 02b9 add sp, 8 */
  AX = 0x3;  /* 02bc mov ax, 3 */
  PUSH(AX);  /* 02bf push ax */
  CYC(4); CALLF(fn_11b2_0691, 0x02c5, SEG(0x18ef));  /* 02c0 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 02c5 inc sp */
  SP = (uint16_t)(SP + 1);  /* 02c6 inc sp */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 02c7 mov bx, word ptr [bp - 6] */
  BX = (uint16_t)(BX - 0x1);  /* 02ca sub bx, 1 */
  /* 02cd cmp bx, 4  -- folded into the jump below */
  CYC(6); if (BX > 0x4) { goto L_02ff; }  /* 02d0 ja 0x2ff */
  BX = op_shl16(BX, 1);  /* 02d2 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1b5a))) { case 0x0098: goto L_0098; case 0x00ca: goto L_00ca; case 0x014b: goto L_014b; case 0x0186: goto L_0186; case 0x01b8: goto L_01b8; default: rt_jmpn(SEG(0x18ef), RD16(DS,(uint16_t)(BX + 0x1b5a)), 0x18ef02d4u); return; }  /* 02d4 jmp word ptr [bx + 0x1b5a] */
 L_02ff:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), 0x0);  /* 02ff cmp word ptr [bp - 6], 0 */
  CYC(2); if (!ZF) { goto L_0308; }  /* 0303 jne 0x308 */
  CYC(1); goto L_0409;  /* 0305 jmp 0x409 */
 L_0308:
  CYC(1); POLL(); goto L_02ab;  /* 0308 jmp 0x2ab */
 L_0409:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0409 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 040c push word ptr [bp - 4] */
  CYC(3); CALLF(fn_1531_0c2a, 0x0414, SEG(0x18ef));  /* 040f lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 0414 add sp, 4 */
  CYC(2); CALLF(fn_0357_0006, 0x041c, SEG(0x18ef));  /* 0417 lcall 0x357, 6 */
  SP = BP;  /* 041c mov sp, bp */
  BP = POP();  /* 041e pop bp */
  CYC(3); RETF();  /* 041f retf  */
}

void fn_18ef_01bf(void) {
  FN_ENTER(0x18ef01bfu);
  op_sub8(RD8(DS,0x1daa), 0x3);  /* 01bf cmp byte ptr [0x1daa], 3 */
  CYC(2); if (CF) { goto L_01e1; }  /* 01c4 jb 0x1e1 */
  ES = RD16(DS,0x1b4e);  /* 01c6 mov es, word ptr [0x1b4e] */
  DI = 0;  /* 01ca xor di, di */
  AL = op_xor8(AL, AL);  /* 01cc xor al, al */
  CX = 0xffff;  /* 01ce mov cx, 0xffff */
  DF = 0;  /* 01d1 cld  */
  CYC(5);
 L_01d2:
  CYC(1); str_scas8(2, DS);  /* 01d2 repne scasb al, byte ptr es:[di] */
  CYC(1); str_scas8(0, DS);  /* 01d4 scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { POLL(); goto L_01d2; }  /* 01d5 jne 0x1d2 */
  DI = (uint16_t)(DI + 1);  /* 01d7 inc di */
  DI = op_inc16(DI);  /* 01d8 inc di */
  WR16(DS,0x1a1f,DI);  /* 01d9 mov word ptr [0x1a1f], di */
  WR16(DS,0x1a21,ES);  /* 01dd mov word ptr [0x1a21], es */
  CYC(4);
 L_01e1:
  CYC(1); RETN();  /* 01e1 ret  */
}

void dos_18ef_01e2(void) {
  FN_ENTER(0x18ef01e2u);
  goto L_01e2;
 L_008f:
  CYC(1); str_lods8(0, DS);  /* 008f lodsb al, byte ptr [si] */
  /* 0090 cmp al, 0x3d  -- folded into the jump below */
  CYC(2); if (AL != 0x3d) { goto L_009e; }  /* 0092 jne 0x9e */
  op_sub16(RD16(DS,0x20a2), 0x0);  /* 0094 cmp word ptr [0x20a2], 0 */
  CYC(1);
  goto L_0099;
 L_0098:
  WR8(DS,(uint16_t)(SI + 0x3),op_add8(RD8(DS,(uint16_t)(SI + 0x3)), DH));  /* 0098 add byte ptr [si + 3], dh */
  CYC(1);
  goto L_009b;
 L_0099:
  CYC(1); if (ZF) { goto L_009e; }  /* 0099 je 0x9e */
 L_009b:
  CYC(1); CALL(dos_18ef_01e2, 0x009e);  /* 009b call 0x1e2 */
 L_009e:
  AL = op_or8(AL, AL);  /* 009e or al, al */
  CYC(2); if (ZF) { goto L_00f6; }  /* 00a0 je 0xf6 */
  DX = 0x920;  /* 00a2 mov dx, 0x920 */
  /* 00a5 cmp al, dl  -- folded into the jump below */
  CYC(3); if (AL == DL) { POLL(); goto L_008f; }  /* 00a7 je 0x8f */
  /* 00a9 cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL == DH) { POLL(); goto L_008f; }  /* 00ab je 0x8f */
  /* 00ad cmp al, 0x22  -- folded into the jump below */
  CYC(2); if (AL == 0x22) { goto L_00b5; }  /* 00af je 0xb5 */
  /* 00b1 cmp al, 0x27  -- folded into the jump below */
  CYC(2); if (AL != 0x27) { goto L_00ba; }  /* 00b3 jne 0xba */
 L_00b5:
  DL = AL;  /* 00b5 mov dl, al */
  DH = AL;  /* 00b7 mov dh, al */
  SI = (uint16_t)(SI + 1);  /* 00b9 inc si */
  CYC(3);
 L_00ba:
  op_sub16(BX, 0x80);  /* 00ba cmp bx, 0x80 */
  CYC(2); if ((CF||ZF)) { goto L_00c6; }  /* 00be jbe 0xc6 */
  DX = 0x1b14;  /* 00c0 mov dx, 0x1b14 */
  CYC(2); goto L_023f;  /* 00c3 jmp 0x23f */
 L_00c6:
  SI = (uint16_t)(SI - 1);  /* 00c6 dec si */
  WR16(DS,(uint16_t)(BX + 0x1a1f),SI);  /* 00c7 mov word ptr [bx + 0x1a1f], si */
  CYC(2);
  goto L_00cb;
 L_00ca:
  CL = op_sbb8(CL, RD8(DS,(uint16_t)(SI + 0x219f)));  /* 00ca sbb cl, byte ptr [si + 0x219f] */
  CYC(1);
  goto L_00ce;
 L_00cb:
  WR16(DS,(uint16_t)(BX + 0x1a21),DS);  /* 00cb mov word ptr [bx + 0x1a21], ds */
  CYC(1);
  goto L_00cf;
 L_00ce:
  CL = op_sbb8(CL, RD8(SS,(uint16_t)(BP + DI - 0x7c02)));  /* 00ce sbb cl, byte ptr [bp + di - 0x7c02] */
  CYC(1);
  goto L_00d2;
 L_00cf:
  DI = SI;  /* 00cf mov di, si */
  BX = (uint16_t)(BX + 0x4);  /* 00d1 add bx, 4 */
  CYC(2);
  goto L_00d4;
 L_00d2:
  CYC(1); RETN();  /* 00d2 ret  */
 L_00d4:
  AL = 0;  /* 00d4 xor al, al */
  CYC(1);
 L_00d6:
  AH = AL;  /* 00d6 mov ah, al */
  CYC(2); str_lods8(0, DS);  /* 00d8 lodsb al, byte ptr [si] */
  CYC(1); str_stos8(0, DS);  /* 00d9 stosb byte ptr es:[di], al */
  AL = op_or8(AL, AL);  /* 00da or al, al */
  CYC(2); if (ZF) { goto L_00f6; }  /* 00dc je 0xf6 */
  /* 00de cmp ax, 0x5c22  -- folded into the jump below */
  CYC(2); if (AX != 0x5c22) { goto L_00e8; }  /* 00e1 jne 0xe8 */
  DI = (uint16_t)(DI - 1);  /* 00e3 dec di */
  DI = (uint16_t)(DI - 1);  /* 00e4 dec di */
  CYC(3); str_stos8(0, DS);  /* 00e5 stosb byte ptr es:[di], al */
  CYC(1); POLL(); goto L_00d6;  /* 00e6 jmp 0xd6 */
 L_00e8:
  /* 00e8 cmp al, dl  -- folded into the jump below */
  CYC(2); if (AL == DL) { goto L_00f0; }  /* 00ea je 0xf0 */
  /* 00ec cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL != DH) { POLL(); goto L_00d6; }  /* 00ee jne 0xd6 */
 L_00f0:
  AL = 0;  /* 00f0 xor al, al */
  DI = (uint16_t)(DI - 1);  /* 00f2 dec di */
  CYC(3); str_stos8(0, DS);  /* 00f3 stosb byte ptr es:[di], al */
  CYC(1); POLL(); goto L_008f;  /* 00f4 jmp 0x8f */
 L_00f6:
  BX = (uint16_t)(BX >> 1);  /* 00f6 shr bx, 1 */
  BX = (uint16_t)(BX >> 1);  /* 00f8 shr bx, 1 */
  WR16(DS,0x1daf,BX);  /* 00fa mov word ptr [0x1daf], bx */
  WR16(DS,0x1db1,0x1a1f);  /* 00fe mov word ptr [0x1db1], 0x1a1f */
  BX = RD16(DS,0x20a2);  /* 0104 mov bx, word ptr [0x20a2] */
  BX = op_or16(BX, BX);  /* 0108 or bx, bx */
  CYC(7); if (!ZF) { goto L_010f; }  /* 010a jne 0x10f */
  BX = 0x2000;  /* 010c mov bx, 0x2000 */
  CYC(1);
 L_010f:
  /* 010f cmp bx, 0x200  -- folded into the jump below */
  CYC(2); if (BX >= 0x200) { goto L_0118; }  /* 0113 jae 0x118 */
  BX = 0x200;  /* 0115 mov bx, 0x200 */
  CYC(1);
 L_0118:
  WR16(DS,0x20a2,BX);  /* 0118 mov word ptr [0x20a2], bx */
  BX = RD16(DS,0x1aa7);  /* 011c mov bx, word ptr [0x1aa7] */
  BX = op_add16(BX, 0x11);  /* 0120 add bx, 0x11 */
  CYC(4); if (CF) { goto L_014e; }  /* 0123 jb 0x14e */
  BL = op_and8(BL, 0xf0);  /* 0125 and bl, 0xf0 */
  WR16(DS,0x1aab,BX);  /* 0128 mov word ptr [0x1aab], bx */
  WR16(DS,0x1aad,BX);  /* 012c mov word ptr [0x1aad], bx */
  CL = 0x4;  /* 0130 mov cl, 4 */
  BX = op_shr16(BX, CL);  /* 0132 shr bx, cl */
  WR16(DS,0x1aa9,BX);  /* 0134 mov word ptr [0x1aa9], bx */
  BX = op_add16(BX, RD16(DS,0x1aaf));  /* 0138 add bx, word ptr [0x1aaf] */
  WR16(DS,0x1ab1,BX);  /* 013c mov word ptr [0x1ab1], bx */
  ES = RD16(DS,0x1da8);  /* 0140 mov es, word ptr [0x1da8] */
  IFLAG = 0;  /* 0144 cli  */
  AH = 0x4a;  /* 0145 mov ah, 0x4a */
  CYC(12); rt_int(0x21, 0x18ef0147u);  /* 0147 int 0x21 */
  PUSH(DS);  /* 0149 push ds */
  ES = POP();  /* 014a pop es */
  CYC(2);
 L_014b:
  CYC(1); if (!CF) { goto L_0154; }  /* 014b jae 0x154 */
  IFLAG = 1;  /* 014d sti  */
  CYC(1);
 L_014e:
  DX = 0x1ac6;  /* 014e mov dx, 0x1ac6 */
  CYC(2); goto L_023f;  /* 0151 jmp 0x23f */
 L_0154:
  WR16(DS,0x20a4,0x0);  /* 0154 mov word ptr [0x20a4], 0 */
  PUSH(RD16(DS,0x20a2));  /* 015a push word ptr [0x20a2] */
  CYC(3); CALLF(dos_2080_0004, 0x0163, SEG(0x18ef));  /* 015e lcall 0x2080, 4 */
  CX = POP();  /* 0163 pop cx */
  op_sub16(AX, 0xffff);  /* 0164 cmp ax, 0xffff */
  CYC(3); if (ZF) { POLL(); goto L_014e; }  /* 0167 je 0x14e */
  IFLAG = 0;  /* 0169 cli  */
  ES = DX;  /* 016a mov es, dx */
  BX = AX;  /* 016c mov bx, ax */
  SP = RD16(ES,BX);  /* 016e mov sp, word ptr es:[bx] */
  SP = op_add16(SP, 0x10);  /* 0171 add sp, 0x10 */
  DX = op_dec16(DX);  /* 0174 dec dx */
  SS = DX;  /* 0175 mov ss, dx */
  IFLAG = 1;  /* 0177 sti  */
  WR16(DS,0x1aad,SP);  /* 0178 mov word ptr [0x1aad], sp */
  WR16(DS,0x1aa7,0x10);  /* 017c mov word ptr [0x1aa7], 0x10 */
  WR16(SS,0x0010,0x55aa);  /* 0182 mov word ptr ss:[0x10], 0x55aa */
  CYC(11);
  goto L_0189;
 L_0186:
  WR8(SS,(uint16_t)(BP + SI - 0x17ab),(uint8_t)(RD8(SS,(uint16_t)(BP + SI - 0x17ab)) + CH));  /* 0186 add byte ptr [bp + si - 0x17ab], ch */
  CYC(1);
  goto L_018a;
 L_0189:
  CYC(1); CALL(fn_18ef_01bf, 0x018c);  /* 0189 call 0x1bf */
  goto L_018c;
 L_018a:
  AX = (uint16_t)(AX ^ RD16(DS,(uint16_t)(BX + SI)));  /* 018a xor ax, word ptr [bx + si] */
  CYC(1);
 L_018c:
  PUSH(DS);  /* 018c push ds */
  ES = POP();  /* 018d pop es */
  CX = 0xb5d0;  /* 018e mov cx, 0xb5d0 */
  DI = 0x22c6;  /* 0191 mov di, 0x22c6 */
  CX = (uint16_t)(CX - DI);  /* 0194 sub cx, di */
  CYC(6); if (!CX) goto L_019c;  /* 0196 jcxz 0x19c */
  AL = 0;  /* 0198 xor al, al */
  CYC(2); str_stos8(1, DS);  /* 019a rep stosb byte ptr es:[di], al */
 L_019c:
  BP = op_xor16(BP, BP);  /* 019c xor bp, bp */
  CYC(2); CALLF(dos_1fdf_0000, 0x01a3, SEG(0x18ef));  /* 019e lcall 0x1fdf, 0 */
  PUSH(RD16(DS,0x1db3));  /* 01a3 push word ptr [0x1db3] */
  PUSH(RD16(DS,0x1db1));  /* 01a7 push word ptr [0x1db1] */
  PUSH(RD16(DS,0x1daf));  /* 01ab push word ptr [0x1daf] */
  CYC(4); CALLF(fn_05ff_000e, 0x01b4, SEG(0x18ef));  /* 01af lcall 0x5ff, 0xe */
  PUSH(AX);  /* 01b4 push ax */
  CYC(2); CALLF(dos_18ef_0210, 0x01ba, SEG(0x18ef));  /* 01b5 lcall 0x18ef, 0x210 */
  goto L_01ba;
 L_01b8:
  CYC(1); rt_out(DX, AL); rt_out(DX+1, AH);  /* 01b8 out dx, ax */
  WR8(SS,(uint16_t)(BP + SI),op_sbb8(RD8(SS,(uint16_t)(BP + SI)), BL));  /* 01b9 sbb byte ptr [bp + si], bl */
  CYC(1);
  goto L_01bd;
 L_01ba:
  CYC(1); CALLF(fn_14f5_0000, 0x01bf, SEG(0x18ef));  /* 01ba lcall 0x14f5, 0 */
  goto L_01bf;
 L_01bd:
  CF = !CF;  /* 01bd cmc  */
  AL = op_adc8(AL, 0x80);  /* 01be adc al, 0x80 */
  CYC(2);
  goto L_01c0;
 L_01bf:
  op_sub8(RD8(DS,0x1daa), 0x3);  /* 01bf cmp byte ptr [0x1daa], 3 */
  CYC(1);
  goto L_01c4;
 L_01c0:
  CYC(1); str_stos8(0, DS);  /* 01c0 stosb byte ptr es:[di], al */
  AX = op_sbb16(AX, 0x7203);  /* 01c2 sbb ax, 0x7203 */
  CYC(1);
  goto L_01c5;
 L_01c4:
  CYC(1); if (CF) { goto L_01e1; }  /* 01c4 jb 0x1e1 */
  goto L_01c6;
 L_01c5:
  CX = op_sbb16(CX, RD16(SS,(uint16_t)(BP + 0x4e06)));  /* 01c5 sbb cx, word ptr [bp + 0x4e06] */
  CYC(1);
  goto L_01c9;
 L_01c6:
  ES = RD16(DS,0x1b4e);  /* 01c6 mov es, word ptr [0x1b4e] */
  CYC(1);
  goto L_01ca;
 L_01c9:
  SI = op_sbb16(SI, RD16(SS,(uint16_t)(BP + DI)));  /* 01c9 sbb si, word ptr [bp + di] */
  CYC(1);
  goto L_01cb;
 L_01ca:
  DI = 0;  /* 01ca xor di, di */
  CYC(1);
  goto L_01cc;
 L_01cb:
  PUSH(RD16(SS,(uint16_t)(BP + SI)));  /* 01cb push word ptr [bp + si] */
  CYC(1);
  goto L_01cd;
 L_01cc:
  AL = op_xor8(AL, AL);  /* 01cc xor al, al */
  CYC(1);
  goto L_01ce;
 L_01cd:
  WR8(DS,(uint16_t)(BX + DI - 0x1),op_sar8(RD8(DS,(uint16_t)(BX + DI - 0x1)), 0xfc));  /* 01cd sar byte ptr [bx + di - 1], 0xfc */
  CYC(1);
  goto L_01d2;
 L_01ce:
  CX = 0xffff;  /* 01ce mov cx, 0xffff */
  DF = 0;  /* 01d1 cld  */
  CYC(2);
 L_01d2:
  CYC(1); str_scas8(2, DS);  /* 01d2 repne scasb al, byte ptr es:[di] */
  CYC(1); str_scas8(0, DS);  /* 01d4 scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { POLL(); goto L_01d2; }  /* 01d5 jne 0x1d2 */
  DI = (uint16_t)(DI + 1);  /* 01d7 inc di */
  DI = op_inc16(DI);  /* 01d8 inc di */
  WR16(DS,0x1a1f,DI);  /* 01d9 mov word ptr [0x1a1f], di */
  WR16(DS,0x1a21,ES);  /* 01dd mov word ptr [0x1a21], es */
  CYC(4);
 L_01e1:
  CYC(1); RETN();  /* 01e1 ret  */
 L_01e2:
  DI = 0xa;  /* 01e2 mov di, 0xa */
  CX = 0;  /* 01e5 xor cx, cx */
  CYC(2);
 L_01e7:
  CYC(1); str_lods8(0, DS);  /* 01e7 lodsb al, byte ptr [si] */
  AL = op_or8(AL, AL);  /* 01e8 or al, al */
  CYC(2); if (ZF) { goto L_020b; }  /* 01ea je 0x20b */
  op_sub8(AL, 0x20);  /* 01ec cmp al, 0x20 */
  CYC(2); if (ZF) { goto L_020b; }  /* 01ee je 0x20b */
  op_sub8(AL, 0x9);  /* 01f0 cmp al, 9 */
  CYC(2); if (ZF) { goto L_020b; }  /* 01f2 je 0x20b */
  AL = op_sub8(AL, 0x30);  /* 01f4 sub al, 0x30 */
  CYC(2); if (SF) { goto L_0206; }  /* 01f6 js 0x206 */
  AX = (uint16_t)(int8_t)AL;  /* 01f8 cwde  */
  op_sub16(AX, DI);  /* 01f9 cmp ax, di */
  CYC(3); if (!CF) { goto L_0206; }  /* 01fb jae 0x206 */
  { uint16_t t_ = CX; CX = AX; AX = t_; }  /* 01fd xchg cx, ax */
  op_mul16(DI, 0x18ef01feu);  /* 01fe mul di */
  CYC(3); if (CF) { goto L_0206; }  /* 0200 jb 0x206 */
  CX = op_add16(CX, AX);  /* 0202 add cx, ax */
  CYC(2); if (!CF) { POLL(); goto L_01e7; }  /* 0204 jae 0x1e7 */
 L_0206:
  DX = 0x1adc;  /* 0206 mov dx, 0x1adc */
  CYC(2); goto L_023f;  /* 0209 jmp 0x23f */
 L_020b:
  WR16(DS,0x20a2,CX);  /* 020b mov word ptr [0x20a2], cx */
  CYC(2); RETN();  /* 020f ret  */
 L_023f:
  AH = 0x9;  /* 023f mov ah, 9 */
  CYC(2); rt_int(0x21, 0x18ef0241u);  /* 0241 int 0x21 */
  AX = 0x1;  /* 0243 mov ax, 1 */
  PUSH(AX);  /* 0246 push ax */
  CYC(3); CALLF(dos_1fdf_000b, 0x024c, SEG(0x18ef));  /* 0247 lcall 0x1fdf, 0xb */
  PUSH(BP);  /* 024c push bp */
  BP = SP;  /* 024d mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 024f sub sp, 6 */
  AX = op_xor16(AX, AX);  /* 0252 xor ax, ax */
  PUSH(AX);  /* 0254 push ax */
  CYC(6); CALLF(io_1795_00a4, 0x025a, SEG(0x18ef));  /* 0255 lcall 0x1795, 0xa4 */
  SP = (uint16_t)(SP + 1);  /* 025a inc sp */
  SP = (uint16_t)(SP + 1);  /* 025b inc sp */
  AX = 0xffff;  /* 025c mov ax, 0xffff */
  PUSH(AX);  /* 025f push ax */
  PUSH(AX);  /* 0260 push ax */
  AX = op_inc16(AX);  /* 0261 inc ax */
  PUSH(AX);  /* 0262 push ax */
  PUSH(AX);  /* 0263 push ax */
  AL = 0xa;  /* 0264 mov al, 0xa */
  PUSH(AX);  /* 0266 push ax */
  CYC(11); CALLF(fn_1531_00bb, 0x026c, SEG(0x18ef));  /* 0267 lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 026c add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 026f mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0272 mov word ptr [bp - 4], ax */
  PUSH(DX);  /* 0275 push dx */
  PUSH(AX);  /* 0276 push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x027c, SEG(0x18ef));  /* 0277 lcall 0x1531, 0xa75 */
  SP = op_add16(SP, 0x4);  /* 027c add sp, 4 */
  AX = RD16(DS,0x1b58);  /* 027f mov ax, word ptr [0x1b58] */
  AX = op_dec16(AX);  /* 0282 dec ax */
  PUSH(AX);  /* 0283 push ax */
  AX = 0x4;  /* 0284 mov ax, 4 */
  PUSH(AX);  /* 0287 push ax */
  CYC(7); CALLF(fn_1531_09e3, 0x028d, SEG(0x18ef));  /* 0288 lcall 0x1531, 0x9e3 */
  SP = op_add16(SP, 0x4);  /* 028d add sp, 4 */
  PUSH(RD16(DS,0x68b6));  /* 0290 push word ptr [0x68b6] */
  AX = 0x3;  /* 0294 mov ax, 3 */
  PUSH(AX);  /* 0297 push ax */
  CYC(5); CALLF(fn_1531_09e3, 0x029d, SEG(0x18ef));  /* 0298 lcall 0x1531, 0x9e3 */
  SP = (uint16_t)(SP + 0x4);  /* 029d add sp, 4 */
  AX = op_xor16(AX, AX);  /* 02a0 xor ax, ax */
  AX = op_dec16(AX);  /* 02a2 dec ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 02a3 mov word ptr [bp - 6], ax */
  CYC(5); if (!ZF) { goto L_02ab; }  /* 02a6 jne 0x2ab */
  CYC(1); goto L_0409;  /* 02a8 jmp 0x409 */
 L_02ab:
  PUSH(SS);  /* 02ab push ss */
  AX = (uint16_t)(BP - 0x6);  /* 02ac lea ax, [bp - 6] */
  PUSH(AX);  /* 02af push ax */
  AX = op_xor16(AX, AX);  /* 02b0 xor ax, ax */
  PUSH(AX);  /* 02b2 push ax */
  PUSH(AX);  /* 02b3 push ax */
  CYC(7); CALLF(fn_1531_0df4, 0x02b9, SEG(0x18ef));  /* 02b4 lcall 0x1531, 0xdf4 */
  SP = op_add16(SP, 0x8);  /* 02b9 add sp, 8 */
  AX = 0x3;  /* 02bc mov ax, 3 */
  PUSH(AX);  /* 02bf push ax */
  CYC(4); CALLF(fn_11b2_0691, 0x02c5, SEG(0x18ef));  /* 02c0 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 02c5 inc sp */
  SP = (uint16_t)(SP + 1);  /* 02c6 inc sp */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 02c7 mov bx, word ptr [bp - 6] */
  BX = (uint16_t)(BX - 0x1);  /* 02ca sub bx, 1 */
  /* 02cd cmp bx, 4  -- folded into the jump below */
  CYC(6); if (BX > 0x4) { goto L_02ff; }  /* 02d0 ja 0x2ff */
  BX = op_shl16(BX, 1);  /* 02d2 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1b5a))) { case 0x0098: goto L_0098; case 0x00ca: goto L_00ca; case 0x014b: goto L_014b; case 0x0186: goto L_0186; case 0x01b8: goto L_01b8; default: rt_jmpn(SEG(0x18ef), RD16(DS,(uint16_t)(BX + 0x1b5a)), 0x18ef02d4u); return; }  /* 02d4 jmp word ptr [bx + 0x1b5a] */
 L_02ff:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), 0x0);  /* 02ff cmp word ptr [bp - 6], 0 */
  CYC(2); if (!ZF) { goto L_0308; }  /* 0303 jne 0x308 */
  CYC(1); goto L_0409;  /* 0305 jmp 0x409 */
 L_0308:
  CYC(1); POLL(); goto L_02ab;  /* 0308 jmp 0x2ab */
 L_0409:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0409 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 040c push word ptr [bp - 4] */
  CYC(3); CALLF(fn_1531_0c2a, 0x0414, SEG(0x18ef));  /* 040f lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 0414 add sp, 4 */
  CYC(2); CALLF(fn_0357_0006, 0x041c, SEG(0x18ef));  /* 0417 lcall 0x357, 6 */
  SP = BP;  /* 041c mov sp, bp */
  BP = POP();  /* 041e pop bp */
  CYC(3); RETF();  /* 041f retf  */
}

void dos_18ef_0210(void) {
  FN_ENTER(0x18ef0210u);
  goto L_0210;
 L_008f:
  CYC(1); str_lods8(0, DS);  /* 008f lodsb al, byte ptr [si] */
  /* 0090 cmp al, 0x3d  -- folded into the jump below */
  CYC(2); if (AL != 0x3d) { goto L_009e; }  /* 0092 jne 0x9e */
  op_sub16(RD16(DS,0x20a2), 0x0);  /* 0094 cmp word ptr [0x20a2], 0 */
  CYC(1);
  goto L_0099;
 L_0098:
  WR8(DS,(uint16_t)(SI + 0x3),op_add8(RD8(DS,(uint16_t)(SI + 0x3)), DH));  /* 0098 add byte ptr [si + 3], dh */
  CYC(1);
  goto L_009b;
 L_0099:
  CYC(1); if (ZF) { goto L_009e; }  /* 0099 je 0x9e */
 L_009b:
  CYC(1); CALL(dos_18ef_01e2, 0x009e);  /* 009b call 0x1e2 */
 L_009e:
  AL = op_or8(AL, AL);  /* 009e or al, al */
  CYC(2); if (ZF) { goto L_00f6; }  /* 00a0 je 0xf6 */
  DX = 0x920;  /* 00a2 mov dx, 0x920 */
  /* 00a5 cmp al, dl  -- folded into the jump below */
  CYC(3); if (AL == DL) { POLL(); goto L_008f; }  /* 00a7 je 0x8f */
  /* 00a9 cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL == DH) { POLL(); goto L_008f; }  /* 00ab je 0x8f */
  /* 00ad cmp al, 0x22  -- folded into the jump below */
  CYC(2); if (AL == 0x22) { goto L_00b5; }  /* 00af je 0xb5 */
  /* 00b1 cmp al, 0x27  -- folded into the jump below */
  CYC(2); if (AL != 0x27) { goto L_00ba; }  /* 00b3 jne 0xba */
 L_00b5:
  DL = AL;  /* 00b5 mov dl, al */
  DH = AL;  /* 00b7 mov dh, al */
  SI = (uint16_t)(SI + 1);  /* 00b9 inc si */
  CYC(3);
 L_00ba:
  op_sub16(BX, 0x80);  /* 00ba cmp bx, 0x80 */
  CYC(2); if ((CF||ZF)) { goto L_00c6; }  /* 00be jbe 0xc6 */
  DX = 0x1b14;  /* 00c0 mov dx, 0x1b14 */
  CYC(2); goto L_023f;  /* 00c3 jmp 0x23f */
 L_00c6:
  SI = (uint16_t)(SI - 1);  /* 00c6 dec si */
  WR16(DS,(uint16_t)(BX + 0x1a1f),SI);  /* 00c7 mov word ptr [bx + 0x1a1f], si */
  CYC(2);
  goto L_00cb;
 L_00ca:
  CL = op_sbb8(CL, RD8(DS,(uint16_t)(SI + 0x219f)));  /* 00ca sbb cl, byte ptr [si + 0x219f] */
  CYC(1);
  goto L_00ce;
 L_00cb:
  WR16(DS,(uint16_t)(BX + 0x1a21),DS);  /* 00cb mov word ptr [bx + 0x1a21], ds */
  CYC(1);
  goto L_00cf;
 L_00ce:
  CL = op_sbb8(CL, RD8(SS,(uint16_t)(BP + DI - 0x7c02)));  /* 00ce sbb cl, byte ptr [bp + di - 0x7c02] */
  CYC(1);
  goto L_00d2;
 L_00cf:
  DI = SI;  /* 00cf mov di, si */
  BX = (uint16_t)(BX + 0x4);  /* 00d1 add bx, 4 */
  CYC(2);
  goto L_00d4;
 L_00d2:
  CYC(1); RETN();  /* 00d2 ret  */
 L_00d4:
  AL = 0;  /* 00d4 xor al, al */
  CYC(1);
 L_00d6:
  AH = AL;  /* 00d6 mov ah, al */
  CYC(2); str_lods8(0, DS);  /* 00d8 lodsb al, byte ptr [si] */
  CYC(1); str_stos8(0, DS);  /* 00d9 stosb byte ptr es:[di], al */
  AL = op_or8(AL, AL);  /* 00da or al, al */
  CYC(2); if (ZF) { goto L_00f6; }  /* 00dc je 0xf6 */
  /* 00de cmp ax, 0x5c22  -- folded into the jump below */
  CYC(2); if (AX != 0x5c22) { goto L_00e8; }  /* 00e1 jne 0xe8 */
  DI = (uint16_t)(DI - 1);  /* 00e3 dec di */
  DI = (uint16_t)(DI - 1);  /* 00e4 dec di */
  CYC(3); str_stos8(0, DS);  /* 00e5 stosb byte ptr es:[di], al */
  CYC(1); POLL(); goto L_00d6;  /* 00e6 jmp 0xd6 */
 L_00e8:
  /* 00e8 cmp al, dl  -- folded into the jump below */
  CYC(2); if (AL == DL) { goto L_00f0; }  /* 00ea je 0xf0 */
  /* 00ec cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL != DH) { POLL(); goto L_00d6; }  /* 00ee jne 0xd6 */
 L_00f0:
  AL = 0;  /* 00f0 xor al, al */
  DI = (uint16_t)(DI - 1);  /* 00f2 dec di */
  CYC(3); str_stos8(0, DS);  /* 00f3 stosb byte ptr es:[di], al */
  CYC(1); POLL(); goto L_008f;  /* 00f4 jmp 0x8f */
 L_00f6:
  BX = (uint16_t)(BX >> 1);  /* 00f6 shr bx, 1 */
  BX = (uint16_t)(BX >> 1);  /* 00f8 shr bx, 1 */
  WR16(DS,0x1daf,BX);  /* 00fa mov word ptr [0x1daf], bx */
  WR16(DS,0x1db1,0x1a1f);  /* 00fe mov word ptr [0x1db1], 0x1a1f */
  BX = RD16(DS,0x20a2);  /* 0104 mov bx, word ptr [0x20a2] */
  BX = op_or16(BX, BX);  /* 0108 or bx, bx */
  CYC(7); if (!ZF) { goto L_010f; }  /* 010a jne 0x10f */
  BX = 0x2000;  /* 010c mov bx, 0x2000 */
  CYC(1);
 L_010f:
  /* 010f cmp bx, 0x200  -- folded into the jump below */
  CYC(2); if (BX >= 0x200) { goto L_0118; }  /* 0113 jae 0x118 */
  BX = 0x200;  /* 0115 mov bx, 0x200 */
  CYC(1);
 L_0118:
  WR16(DS,0x20a2,BX);  /* 0118 mov word ptr [0x20a2], bx */
  BX = RD16(DS,0x1aa7);  /* 011c mov bx, word ptr [0x1aa7] */
  BX = op_add16(BX, 0x11);  /* 0120 add bx, 0x11 */
  CYC(4); if (CF) { goto L_014e; }  /* 0123 jb 0x14e */
  BL = op_and8(BL, 0xf0);  /* 0125 and bl, 0xf0 */
  WR16(DS,0x1aab,BX);  /* 0128 mov word ptr [0x1aab], bx */
  WR16(DS,0x1aad,BX);  /* 012c mov word ptr [0x1aad], bx */
  CL = 0x4;  /* 0130 mov cl, 4 */
  BX = op_shr16(BX, CL);  /* 0132 shr bx, cl */
  WR16(DS,0x1aa9,BX);  /* 0134 mov word ptr [0x1aa9], bx */
  BX = op_add16(BX, RD16(DS,0x1aaf));  /* 0138 add bx, word ptr [0x1aaf] */
  WR16(DS,0x1ab1,BX);  /* 013c mov word ptr [0x1ab1], bx */
  ES = RD16(DS,0x1da8);  /* 0140 mov es, word ptr [0x1da8] */
  IFLAG = 0;  /* 0144 cli  */
  AH = 0x4a;  /* 0145 mov ah, 0x4a */
  CYC(12); rt_int(0x21, 0x18ef0147u);  /* 0147 int 0x21 */
  PUSH(DS);  /* 0149 push ds */
  ES = POP();  /* 014a pop es */
  CYC(2);
 L_014b:
  CYC(1); if (!CF) { goto L_0154; }  /* 014b jae 0x154 */
  IFLAG = 1;  /* 014d sti  */
  CYC(1);
 L_014e:
  DX = 0x1ac6;  /* 014e mov dx, 0x1ac6 */
  CYC(2); goto L_023f;  /* 0151 jmp 0x23f */
 L_0154:
  WR16(DS,0x20a4,0x0);  /* 0154 mov word ptr [0x20a4], 0 */
  PUSH(RD16(DS,0x20a2));  /* 015a push word ptr [0x20a2] */
  CYC(3); CALLF(dos_2080_0004, 0x0163, SEG(0x18ef));  /* 015e lcall 0x2080, 4 */
  CX = POP();  /* 0163 pop cx */
  op_sub16(AX, 0xffff);  /* 0164 cmp ax, 0xffff */
  CYC(3); if (ZF) { POLL(); goto L_014e; }  /* 0167 je 0x14e */
  IFLAG = 0;  /* 0169 cli  */
  ES = DX;  /* 016a mov es, dx */
  BX = AX;  /* 016c mov bx, ax */
  SP = RD16(ES,BX);  /* 016e mov sp, word ptr es:[bx] */
  SP = op_add16(SP, 0x10);  /* 0171 add sp, 0x10 */
  DX = op_dec16(DX);  /* 0174 dec dx */
  SS = DX;  /* 0175 mov ss, dx */
  IFLAG = 1;  /* 0177 sti  */
  WR16(DS,0x1aad,SP);  /* 0178 mov word ptr [0x1aad], sp */
  WR16(DS,0x1aa7,0x10);  /* 017c mov word ptr [0x1aa7], 0x10 */
  WR16(SS,0x0010,0x55aa);  /* 0182 mov word ptr ss:[0x10], 0x55aa */
  CYC(11);
  goto L_0189;
 L_0186:
  WR8(SS,(uint16_t)(BP + SI - 0x17ab),(uint8_t)(RD8(SS,(uint16_t)(BP + SI - 0x17ab)) + CH));  /* 0186 add byte ptr [bp + si - 0x17ab], ch */
  CYC(1);
  goto L_018a;
 L_0189:
  CYC(1); CALL(fn_18ef_01bf, 0x018c);  /* 0189 call 0x1bf */
  goto L_018c;
 L_018a:
  AX = (uint16_t)(AX ^ RD16(DS,(uint16_t)(BX + SI)));  /* 018a xor ax, word ptr [bx + si] */
  CYC(1);
 L_018c:
  PUSH(DS);  /* 018c push ds */
  ES = POP();  /* 018d pop es */
  CX = 0xb5d0;  /* 018e mov cx, 0xb5d0 */
  DI = 0x22c6;  /* 0191 mov di, 0x22c6 */
  CX = (uint16_t)(CX - DI);  /* 0194 sub cx, di */
  CYC(6); if (!CX) goto L_019c;  /* 0196 jcxz 0x19c */
  AL = 0;  /* 0198 xor al, al */
  CYC(2); str_stos8(1, DS);  /* 019a rep stosb byte ptr es:[di], al */
 L_019c:
  BP = op_xor16(BP, BP);  /* 019c xor bp, bp */
  CYC(2); CALLF(dos_1fdf_0000, 0x01a3, SEG(0x18ef));  /* 019e lcall 0x1fdf, 0 */
  PUSH(RD16(DS,0x1db3));  /* 01a3 push word ptr [0x1db3] */
  PUSH(RD16(DS,0x1db1));  /* 01a7 push word ptr [0x1db1] */
  PUSH(RD16(DS,0x1daf));  /* 01ab push word ptr [0x1daf] */
  CYC(4); CALLF(fn_05ff_000e, 0x01b4, SEG(0x18ef));  /* 01af lcall 0x5ff, 0xe */
  PUSH(AX);  /* 01b4 push ax */
  CYC(2); CALLF(dos_18ef_0210, 0x01ba, SEG(0x18ef));  /* 01b5 lcall 0x18ef, 0x210 */
  goto L_01ba;
 L_01b8:
  CYC(1); rt_out(DX, AL); rt_out(DX+1, AH);  /* 01b8 out dx, ax */
  WR8(SS,(uint16_t)(BP + SI),op_sbb8(RD8(SS,(uint16_t)(BP + SI)), BL));  /* 01b9 sbb byte ptr [bp + si], bl */
  CYC(1);
  goto L_01bd;
 L_01ba:
  CYC(1); CALLF(fn_14f5_0000, 0x01bf, SEG(0x18ef));  /* 01ba lcall 0x14f5, 0 */
  goto L_01bf;
 L_01bd:
  CF = !CF;  /* 01bd cmc  */
  AL = op_adc8(AL, 0x80);  /* 01be adc al, 0x80 */
  CYC(2);
  goto L_01c0;
 L_01bf:
  op_sub8(RD8(DS,0x1daa), 0x3);  /* 01bf cmp byte ptr [0x1daa], 3 */
  CYC(1);
  goto L_01c4;
 L_01c0:
  CYC(1); str_stos8(0, DS);  /* 01c0 stosb byte ptr es:[di], al */
  AX = op_sbb16(AX, 0x7203);  /* 01c2 sbb ax, 0x7203 */
  CYC(1);
  goto L_01c5;
 L_01c4:
  CYC(1); if (CF) { goto L_01e1; }  /* 01c4 jb 0x1e1 */
  goto L_01c6;
 L_01c5:
  CX = op_sbb16(CX, RD16(SS,(uint16_t)(BP + 0x4e06)));  /* 01c5 sbb cx, word ptr [bp + 0x4e06] */
  CYC(1);
  goto L_01c9;
 L_01c6:
  ES = RD16(DS,0x1b4e);  /* 01c6 mov es, word ptr [0x1b4e] */
  CYC(1);
  goto L_01ca;
 L_01c9:
  SI = op_sbb16(SI, RD16(SS,(uint16_t)(BP + DI)));  /* 01c9 sbb si, word ptr [bp + di] */
  CYC(1);
  goto L_01cb;
 L_01ca:
  DI = 0;  /* 01ca xor di, di */
  CYC(1);
  goto L_01cc;
 L_01cb:
  PUSH(RD16(SS,(uint16_t)(BP + SI)));  /* 01cb push word ptr [bp + si] */
  CYC(1);
  goto L_01cd;
 L_01cc:
  AL = op_xor8(AL, AL);  /* 01cc xor al, al */
  CYC(1);
  goto L_01ce;
 L_01cd:
  WR8(DS,(uint16_t)(BX + DI - 0x1),op_sar8(RD8(DS,(uint16_t)(BX + DI - 0x1)), 0xfc));  /* 01cd sar byte ptr [bx + di - 1], 0xfc */
  CYC(1);
  goto L_01d2;
 L_01ce:
  CX = 0xffff;  /* 01ce mov cx, 0xffff */
  DF = 0;  /* 01d1 cld  */
  CYC(2);
 L_01d2:
  CYC(1); str_scas8(2, DS);  /* 01d2 repne scasb al, byte ptr es:[di] */
  CYC(1); str_scas8(0, DS);  /* 01d4 scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { POLL(); goto L_01d2; }  /* 01d5 jne 0x1d2 */
  DI = (uint16_t)(DI + 1);  /* 01d7 inc di */
  DI = op_inc16(DI);  /* 01d8 inc di */
  WR16(DS,0x1a1f,DI);  /* 01d9 mov word ptr [0x1a1f], di */
  WR16(DS,0x1a21,ES);  /* 01dd mov word ptr [0x1a21], es */
  CYC(4);
 L_01e1:
  CYC(1); RETN();  /* 01e1 ret  */
 L_0210:
  BX = RD16(DS,0x1aa7);  /* 0210 mov bx, word ptr [0x1aa7] */
  op_sub16(RD16(SS,BX), 0x55aa);  /* 0214 cmp word ptr ss:[bx], 0x55aa */
  CYC(3); if (!ZF) { goto L_023c; }  /* 0219 jne 0x23c */
  AX = SP;  /* 021b mov ax, sp */
  AX = op_sub16(AX, BX);  /* 021d sub ax, bx */
  CYC(3); if ((CF||ZF)) { goto L_023c; }  /* 021f jbe 0x23c */
  op_sub16(SP, RD16(DS,0x1aad));  /* 0221 cmp sp, word ptr [0x1aad] */
  CYC(2); if ((!CF&&!ZF)) { goto L_023c; }  /* 0225 ja 0x23c */
  CYC(1); RETF();  /* 0227 retf  */
 L_023c:
  DX = 0x1ab3;  /* 023c mov dx, 0x1ab3 */
  CYC(1);
 L_023f:
  AH = 0x9;  /* 023f mov ah, 9 */
  CYC(2); rt_int(0x21, 0x18ef0241u);  /* 0241 int 0x21 */
  AX = 0x1;  /* 0243 mov ax, 1 */
  PUSH(AX);  /* 0246 push ax */
  CYC(3); CALLF(dos_1fdf_000b, 0x024c, SEG(0x18ef));  /* 0247 lcall 0x1fdf, 0xb */
  PUSH(BP);  /* 024c push bp */
  BP = SP;  /* 024d mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 024f sub sp, 6 */
  AX = op_xor16(AX, AX);  /* 0252 xor ax, ax */
  PUSH(AX);  /* 0254 push ax */
  CYC(6); CALLF(io_1795_00a4, 0x025a, SEG(0x18ef));  /* 0255 lcall 0x1795, 0xa4 */
  SP = (uint16_t)(SP + 1);  /* 025a inc sp */
  SP = (uint16_t)(SP + 1);  /* 025b inc sp */
  AX = 0xffff;  /* 025c mov ax, 0xffff */
  PUSH(AX);  /* 025f push ax */
  PUSH(AX);  /* 0260 push ax */
  AX = op_inc16(AX);  /* 0261 inc ax */
  PUSH(AX);  /* 0262 push ax */
  PUSH(AX);  /* 0263 push ax */
  AL = 0xa;  /* 0264 mov al, 0xa */
  PUSH(AX);  /* 0266 push ax */
  CYC(11); CALLF(fn_1531_00bb, 0x026c, SEG(0x18ef));  /* 0267 lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 026c add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 026f mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0272 mov word ptr [bp - 4], ax */
  PUSH(DX);  /* 0275 push dx */
  PUSH(AX);  /* 0276 push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x027c, SEG(0x18ef));  /* 0277 lcall 0x1531, 0xa75 */
  SP = op_add16(SP, 0x4);  /* 027c add sp, 4 */
  AX = RD16(DS,0x1b58);  /* 027f mov ax, word ptr [0x1b58] */
  AX = op_dec16(AX);  /* 0282 dec ax */
  PUSH(AX);  /* 0283 push ax */
  AX = 0x4;  /* 0284 mov ax, 4 */
  PUSH(AX);  /* 0287 push ax */
  CYC(7); CALLF(fn_1531_09e3, 0x028d, SEG(0x18ef));  /* 0288 lcall 0x1531, 0x9e3 */
  SP = op_add16(SP, 0x4);  /* 028d add sp, 4 */
  PUSH(RD16(DS,0x68b6));  /* 0290 push word ptr [0x68b6] */
  AX = 0x3;  /* 0294 mov ax, 3 */
  PUSH(AX);  /* 0297 push ax */
  CYC(5); CALLF(fn_1531_09e3, 0x029d, SEG(0x18ef));  /* 0298 lcall 0x1531, 0x9e3 */
  SP = (uint16_t)(SP + 0x4);  /* 029d add sp, 4 */
  AX = op_xor16(AX, AX);  /* 02a0 xor ax, ax */
  AX = op_dec16(AX);  /* 02a2 dec ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 02a3 mov word ptr [bp - 6], ax */
  CYC(5); if (!ZF) { goto L_02ab; }  /* 02a6 jne 0x2ab */
  CYC(1); goto L_0409;  /* 02a8 jmp 0x409 */
 L_02ab:
  PUSH(SS);  /* 02ab push ss */
  AX = (uint16_t)(BP - 0x6);  /* 02ac lea ax, [bp - 6] */
  PUSH(AX);  /* 02af push ax */
  AX = op_xor16(AX, AX);  /* 02b0 xor ax, ax */
  PUSH(AX);  /* 02b2 push ax */
  PUSH(AX);  /* 02b3 push ax */
  CYC(7); CALLF(fn_1531_0df4, 0x02b9, SEG(0x18ef));  /* 02b4 lcall 0x1531, 0xdf4 */
  SP = op_add16(SP, 0x8);  /* 02b9 add sp, 8 */
  AX = 0x3;  /* 02bc mov ax, 3 */
  PUSH(AX);  /* 02bf push ax */
  CYC(4); CALLF(fn_11b2_0691, 0x02c5, SEG(0x18ef));  /* 02c0 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 02c5 inc sp */
  SP = (uint16_t)(SP + 1);  /* 02c6 inc sp */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 02c7 mov bx, word ptr [bp - 6] */
  BX = (uint16_t)(BX - 0x1);  /* 02ca sub bx, 1 */
  /* 02cd cmp bx, 4  -- folded into the jump below */
  CYC(6); if (BX > 0x4) { goto L_02ff; }  /* 02d0 ja 0x2ff */
  BX = op_shl16(BX, 1);  /* 02d2 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1b5a))) { case 0x0098: goto L_0098; case 0x00ca: goto L_00ca; case 0x014b: goto L_014b; case 0x0186: goto L_0186; case 0x01b8: goto L_01b8; default: rt_jmpn(SEG(0x18ef), RD16(DS,(uint16_t)(BX + 0x1b5a)), 0x18ef02d4u); return; }  /* 02d4 jmp word ptr [bx + 0x1b5a] */
 L_02ff:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), 0x0);  /* 02ff cmp word ptr [bp - 6], 0 */
  CYC(2); if (!ZF) { goto L_0308; }  /* 0303 jne 0x308 */
  CYC(1); goto L_0409;  /* 0305 jmp 0x409 */
 L_0308:
  CYC(1); POLL(); goto L_02ab;  /* 0308 jmp 0x2ab */
 L_0409:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0409 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 040c push word ptr [bp - 4] */
  CYC(3); CALLF(fn_1531_0c2a, 0x0414, SEG(0x18ef));  /* 040f lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 0414 add sp, 4 */
  CYC(2); CALLF(fn_0357_0006, 0x041c, SEG(0x18ef));  /* 0417 lcall 0x357, 6 */
  SP = BP;  /* 041c mov sp, bp */
  BP = POP();  /* 041e pop bp */
  CYC(3); RETF();  /* 041f retf  */
}

void dos_18ef_0228(void) {
  FN_ENTER(0x18ef0228u);
  goto L_0228;
 L_008f:
  CYC(1); str_lods8(0, DS);  /* 008f lodsb al, byte ptr [si] */
  /* 0090 cmp al, 0x3d  -- folded into the jump below */
  CYC(2); if (AL != 0x3d) { goto L_009e; }  /* 0092 jne 0x9e */
  op_sub16(RD16(DS,0x20a2), 0x0);  /* 0094 cmp word ptr [0x20a2], 0 */
  CYC(1);
  goto L_0099;
 L_0098:
  WR8(DS,(uint16_t)(SI + 0x3),op_add8(RD8(DS,(uint16_t)(SI + 0x3)), DH));  /* 0098 add byte ptr [si + 3], dh */
  CYC(1);
  goto L_009b;
 L_0099:
  CYC(1); if (ZF) { goto L_009e; }  /* 0099 je 0x9e */
 L_009b:
  CYC(1); CALL(dos_18ef_01e2, 0x009e);  /* 009b call 0x1e2 */
 L_009e:
  AL = op_or8(AL, AL);  /* 009e or al, al */
  CYC(2); if (ZF) { goto L_00f6; }  /* 00a0 je 0xf6 */
  DX = 0x920;  /* 00a2 mov dx, 0x920 */
  /* 00a5 cmp al, dl  -- folded into the jump below */
  CYC(3); if (AL == DL) { POLL(); goto L_008f; }  /* 00a7 je 0x8f */
  /* 00a9 cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL == DH) { POLL(); goto L_008f; }  /* 00ab je 0x8f */
  /* 00ad cmp al, 0x22  -- folded into the jump below */
  CYC(2); if (AL == 0x22) { goto L_00b5; }  /* 00af je 0xb5 */
  /* 00b1 cmp al, 0x27  -- folded into the jump below */
  CYC(2); if (AL != 0x27) { goto L_00ba; }  /* 00b3 jne 0xba */
 L_00b5:
  DL = AL;  /* 00b5 mov dl, al */
  DH = AL;  /* 00b7 mov dh, al */
  SI = (uint16_t)(SI + 1);  /* 00b9 inc si */
  CYC(3);
 L_00ba:
  op_sub16(BX, 0x80);  /* 00ba cmp bx, 0x80 */
  CYC(2); if ((CF||ZF)) { goto L_00c6; }  /* 00be jbe 0xc6 */
  DX = 0x1b14;  /* 00c0 mov dx, 0x1b14 */
  CYC(2); goto L_023f;  /* 00c3 jmp 0x23f */
 L_00c6:
  SI = (uint16_t)(SI - 1);  /* 00c6 dec si */
  WR16(DS,(uint16_t)(BX + 0x1a1f),SI);  /* 00c7 mov word ptr [bx + 0x1a1f], si */
  CYC(2);
  goto L_00cb;
 L_00ca:
  CL = op_sbb8(CL, RD8(DS,(uint16_t)(SI + 0x219f)));  /* 00ca sbb cl, byte ptr [si + 0x219f] */
  CYC(1);
  goto L_00ce;
 L_00cb:
  WR16(DS,(uint16_t)(BX + 0x1a21),DS);  /* 00cb mov word ptr [bx + 0x1a21], ds */
  CYC(1);
  goto L_00cf;
 L_00ce:
  CL = op_sbb8(CL, RD8(SS,(uint16_t)(BP + DI - 0x7c02)));  /* 00ce sbb cl, byte ptr [bp + di - 0x7c02] */
  CYC(1);
  goto L_00d2;
 L_00cf:
  DI = SI;  /* 00cf mov di, si */
  BX = (uint16_t)(BX + 0x4);  /* 00d1 add bx, 4 */
  CYC(2);
  goto L_00d4;
 L_00d2:
  CYC(1); RETN();  /* 00d2 ret  */
 L_00d4:
  AL = 0;  /* 00d4 xor al, al */
  CYC(1);
 L_00d6:
  AH = AL;  /* 00d6 mov ah, al */
  CYC(2); str_lods8(0, DS);  /* 00d8 lodsb al, byte ptr [si] */
  CYC(1); str_stos8(0, DS);  /* 00d9 stosb byte ptr es:[di], al */
  AL = op_or8(AL, AL);  /* 00da or al, al */
  CYC(2); if (ZF) { goto L_00f6; }  /* 00dc je 0xf6 */
  /* 00de cmp ax, 0x5c22  -- folded into the jump below */
  CYC(2); if (AX != 0x5c22) { goto L_00e8; }  /* 00e1 jne 0xe8 */
  DI = (uint16_t)(DI - 1);  /* 00e3 dec di */
  DI = (uint16_t)(DI - 1);  /* 00e4 dec di */
  CYC(3); str_stos8(0, DS);  /* 00e5 stosb byte ptr es:[di], al */
  CYC(1); POLL(); goto L_00d6;  /* 00e6 jmp 0xd6 */
 L_00e8:
  /* 00e8 cmp al, dl  -- folded into the jump below */
  CYC(2); if (AL == DL) { goto L_00f0; }  /* 00ea je 0xf0 */
  /* 00ec cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL != DH) { POLL(); goto L_00d6; }  /* 00ee jne 0xd6 */
 L_00f0:
  AL = 0;  /* 00f0 xor al, al */
  DI = (uint16_t)(DI - 1);  /* 00f2 dec di */
  CYC(3); str_stos8(0, DS);  /* 00f3 stosb byte ptr es:[di], al */
  CYC(1); POLL(); goto L_008f;  /* 00f4 jmp 0x8f */
 L_00f6:
  BX = (uint16_t)(BX >> 1);  /* 00f6 shr bx, 1 */
  BX = (uint16_t)(BX >> 1);  /* 00f8 shr bx, 1 */
  WR16(DS,0x1daf,BX);  /* 00fa mov word ptr [0x1daf], bx */
  WR16(DS,0x1db1,0x1a1f);  /* 00fe mov word ptr [0x1db1], 0x1a1f */
  BX = RD16(DS,0x20a2);  /* 0104 mov bx, word ptr [0x20a2] */
  BX = op_or16(BX, BX);  /* 0108 or bx, bx */
  CYC(7); if (!ZF) { goto L_010f; }  /* 010a jne 0x10f */
  BX = 0x2000;  /* 010c mov bx, 0x2000 */
  CYC(1);
 L_010f:
  /* 010f cmp bx, 0x200  -- folded into the jump below */
  CYC(2); if (BX >= 0x200) { goto L_0118; }  /* 0113 jae 0x118 */
  BX = 0x200;  /* 0115 mov bx, 0x200 */
  CYC(1);
 L_0118:
  WR16(DS,0x20a2,BX);  /* 0118 mov word ptr [0x20a2], bx */
  BX = RD16(DS,0x1aa7);  /* 011c mov bx, word ptr [0x1aa7] */
  BX = op_add16(BX, 0x11);  /* 0120 add bx, 0x11 */
  CYC(4); if (CF) { goto L_014e; }  /* 0123 jb 0x14e */
  BL = op_and8(BL, 0xf0);  /* 0125 and bl, 0xf0 */
  WR16(DS,0x1aab,BX);  /* 0128 mov word ptr [0x1aab], bx */
  WR16(DS,0x1aad,BX);  /* 012c mov word ptr [0x1aad], bx */
  CL = 0x4;  /* 0130 mov cl, 4 */
  BX = op_shr16(BX, CL);  /* 0132 shr bx, cl */
  WR16(DS,0x1aa9,BX);  /* 0134 mov word ptr [0x1aa9], bx */
  BX = op_add16(BX, RD16(DS,0x1aaf));  /* 0138 add bx, word ptr [0x1aaf] */
  WR16(DS,0x1ab1,BX);  /* 013c mov word ptr [0x1ab1], bx */
  ES = RD16(DS,0x1da8);  /* 0140 mov es, word ptr [0x1da8] */
  IFLAG = 0;  /* 0144 cli  */
  AH = 0x4a;  /* 0145 mov ah, 0x4a */
  CYC(12); rt_int(0x21, 0x18ef0147u);  /* 0147 int 0x21 */
  PUSH(DS);  /* 0149 push ds */
  ES = POP();  /* 014a pop es */
  CYC(2);
 L_014b:
  CYC(1); if (!CF) { goto L_0154; }  /* 014b jae 0x154 */
  IFLAG = 1;  /* 014d sti  */
  CYC(1);
 L_014e:
  DX = 0x1ac6;  /* 014e mov dx, 0x1ac6 */
  CYC(2); goto L_023f;  /* 0151 jmp 0x23f */
 L_0154:
  WR16(DS,0x20a4,0x0);  /* 0154 mov word ptr [0x20a4], 0 */
  PUSH(RD16(DS,0x20a2));  /* 015a push word ptr [0x20a2] */
  CYC(3); CALLF(dos_2080_0004, 0x0163, SEG(0x18ef));  /* 015e lcall 0x2080, 4 */
  CX = POP();  /* 0163 pop cx */
  op_sub16(AX, 0xffff);  /* 0164 cmp ax, 0xffff */
  CYC(3); if (ZF) { POLL(); goto L_014e; }  /* 0167 je 0x14e */
  IFLAG = 0;  /* 0169 cli  */
  ES = DX;  /* 016a mov es, dx */
  BX = AX;  /* 016c mov bx, ax */
  SP = RD16(ES,BX);  /* 016e mov sp, word ptr es:[bx] */
  SP = op_add16(SP, 0x10);  /* 0171 add sp, 0x10 */
  DX = op_dec16(DX);  /* 0174 dec dx */
  SS = DX;  /* 0175 mov ss, dx */
  IFLAG = 1;  /* 0177 sti  */
  WR16(DS,0x1aad,SP);  /* 0178 mov word ptr [0x1aad], sp */
  WR16(DS,0x1aa7,0x10);  /* 017c mov word ptr [0x1aa7], 0x10 */
  WR16(SS,0x0010,0x55aa);  /* 0182 mov word ptr ss:[0x10], 0x55aa */
  CYC(11);
  goto L_0189;
 L_0186:
  WR8(SS,(uint16_t)(BP + SI - 0x17ab),(uint8_t)(RD8(SS,(uint16_t)(BP + SI - 0x17ab)) + CH));  /* 0186 add byte ptr [bp + si - 0x17ab], ch */
  CYC(1);
  goto L_018a;
 L_0189:
  CYC(1); CALL(fn_18ef_01bf, 0x018c);  /* 0189 call 0x1bf */
  goto L_018c;
 L_018a:
  AX = (uint16_t)(AX ^ RD16(DS,(uint16_t)(BX + SI)));  /* 018a xor ax, word ptr [bx + si] */
  CYC(1);
 L_018c:
  PUSH(DS);  /* 018c push ds */
  ES = POP();  /* 018d pop es */
  CX = 0xb5d0;  /* 018e mov cx, 0xb5d0 */
  DI = 0x22c6;  /* 0191 mov di, 0x22c6 */
  CX = (uint16_t)(CX - DI);  /* 0194 sub cx, di */
  CYC(6); if (!CX) goto L_019c;  /* 0196 jcxz 0x19c */
  AL = 0;  /* 0198 xor al, al */
  CYC(2); str_stos8(1, DS);  /* 019a rep stosb byte ptr es:[di], al */
 L_019c:
  BP = op_xor16(BP, BP);  /* 019c xor bp, bp */
  CYC(2); CALLF(dos_1fdf_0000, 0x01a3, SEG(0x18ef));  /* 019e lcall 0x1fdf, 0 */
  PUSH(RD16(DS,0x1db3));  /* 01a3 push word ptr [0x1db3] */
  PUSH(RD16(DS,0x1db1));  /* 01a7 push word ptr [0x1db1] */
  PUSH(RD16(DS,0x1daf));  /* 01ab push word ptr [0x1daf] */
  CYC(4); CALLF(fn_05ff_000e, 0x01b4, SEG(0x18ef));  /* 01af lcall 0x5ff, 0xe */
  PUSH(AX);  /* 01b4 push ax */
  CYC(2); CALLF(dos_18ef_0210, 0x01ba, SEG(0x18ef));  /* 01b5 lcall 0x18ef, 0x210 */
  goto L_01ba;
 L_01b8:
  CYC(1); rt_out(DX, AL); rt_out(DX+1, AH);  /* 01b8 out dx, ax */
  WR8(SS,(uint16_t)(BP + SI),op_sbb8(RD8(SS,(uint16_t)(BP + SI)), BL));  /* 01b9 sbb byte ptr [bp + si], bl */
  CYC(1);
  goto L_01bd;
 L_01ba:
  CYC(1); CALLF(fn_14f5_0000, 0x01bf, SEG(0x18ef));  /* 01ba lcall 0x14f5, 0 */
  goto L_01bf;
 L_01bd:
  CF = !CF;  /* 01bd cmc  */
  AL = op_adc8(AL, 0x80);  /* 01be adc al, 0x80 */
  CYC(2);
  goto L_01c0;
 L_01bf:
  op_sub8(RD8(DS,0x1daa), 0x3);  /* 01bf cmp byte ptr [0x1daa], 3 */
  CYC(1);
  goto L_01c4;
 L_01c0:
  CYC(1); str_stos8(0, DS);  /* 01c0 stosb byte ptr es:[di], al */
  AX = op_sbb16(AX, 0x7203);  /* 01c2 sbb ax, 0x7203 */
  CYC(1);
  goto L_01c5;
 L_01c4:
  CYC(1); if (CF) { goto L_01e1; }  /* 01c4 jb 0x1e1 */
  goto L_01c6;
 L_01c5:
  CX = op_sbb16(CX, RD16(SS,(uint16_t)(BP + 0x4e06)));  /* 01c5 sbb cx, word ptr [bp + 0x4e06] */
  CYC(1);
  goto L_01c9;
 L_01c6:
  ES = RD16(DS,0x1b4e);  /* 01c6 mov es, word ptr [0x1b4e] */
  CYC(1);
  goto L_01ca;
 L_01c9:
  SI = op_sbb16(SI, RD16(SS,(uint16_t)(BP + DI)));  /* 01c9 sbb si, word ptr [bp + di] */
  CYC(1);
  goto L_01cb;
 L_01ca:
  DI = 0;  /* 01ca xor di, di */
  CYC(1);
  goto L_01cc;
 L_01cb:
  PUSH(RD16(SS,(uint16_t)(BP + SI)));  /* 01cb push word ptr [bp + si] */
  CYC(1);
  goto L_01cd;
 L_01cc:
  AL = op_xor8(AL, AL);  /* 01cc xor al, al */
  CYC(1);
  goto L_01ce;
 L_01cd:
  WR8(DS,(uint16_t)(BX + DI - 0x1),op_sar8(RD8(DS,(uint16_t)(BX + DI - 0x1)), 0xfc));  /* 01cd sar byte ptr [bx + di - 1], 0xfc */
  CYC(1);
  goto L_01d2;
 L_01ce:
  CX = 0xffff;  /* 01ce mov cx, 0xffff */
  DF = 0;  /* 01d1 cld  */
  CYC(2);
 L_01d2:
  CYC(1); str_scas8(2, DS);  /* 01d2 repne scasb al, byte ptr es:[di] */
  CYC(1); str_scas8(0, DS);  /* 01d4 scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { POLL(); goto L_01d2; }  /* 01d5 jne 0x1d2 */
  DI = (uint16_t)(DI + 1);  /* 01d7 inc di */
  DI = op_inc16(DI);  /* 01d8 inc di */
  WR16(DS,0x1a1f,DI);  /* 01d9 mov word ptr [0x1a1f], di */
  WR16(DS,0x1a21,ES);  /* 01dd mov word ptr [0x1a21], es */
  CYC(4);
 L_01e1:
  CYC(1); RETN();  /* 01e1 ret  */
 L_0228:
  DX = POP();  /* 0228 pop dx */
  CX = POP();  /* 0229 pop cx */
  SP = op_sub16(SP, AX);  /* 022a sub sp, ax */
  CYC(4); if ((CF||ZF)) { goto L_023c; }  /* 022c jbe 0x23c */
  BX = RD16(DS,0x1aa7);  /* 022e mov bx, word ptr [0x1aa7] */
  op_sub16(RD16(SS,BX), 0x55aa);  /* 0232 cmp word ptr ss:[bx], 0x55aa */
  CYC(3); if (!ZF) { goto L_023c; }  /* 0237 jne 0x23c */
  PUSH(CX);  /* 0239 push cx */
  PUSH(DX);  /* 023a push dx */
  CYC(3); RETF();  /* 023b retf  */
 L_023c:
  DX = 0x1ab3;  /* 023c mov dx, 0x1ab3 */
  CYC(1);
 L_023f:
  AH = 0x9;  /* 023f mov ah, 9 */
  CYC(2); rt_int(0x21, 0x18ef0241u);  /* 0241 int 0x21 */
  AX = 0x1;  /* 0243 mov ax, 1 */
  PUSH(AX);  /* 0246 push ax */
  CYC(3); CALLF(dos_1fdf_000b, 0x024c, SEG(0x18ef));  /* 0247 lcall 0x1fdf, 0xb */
  PUSH(BP);  /* 024c push bp */
  BP = SP;  /* 024d mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 024f sub sp, 6 */
  AX = op_xor16(AX, AX);  /* 0252 xor ax, ax */
  PUSH(AX);  /* 0254 push ax */
  CYC(6); CALLF(io_1795_00a4, 0x025a, SEG(0x18ef));  /* 0255 lcall 0x1795, 0xa4 */
  SP = (uint16_t)(SP + 1);  /* 025a inc sp */
  SP = (uint16_t)(SP + 1);  /* 025b inc sp */
  AX = 0xffff;  /* 025c mov ax, 0xffff */
  PUSH(AX);  /* 025f push ax */
  PUSH(AX);  /* 0260 push ax */
  AX = op_inc16(AX);  /* 0261 inc ax */
  PUSH(AX);  /* 0262 push ax */
  PUSH(AX);  /* 0263 push ax */
  AL = 0xa;  /* 0264 mov al, 0xa */
  PUSH(AX);  /* 0266 push ax */
  CYC(11); CALLF(fn_1531_00bb, 0x026c, SEG(0x18ef));  /* 0267 lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 026c add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 026f mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0272 mov word ptr [bp - 4], ax */
  PUSH(DX);  /* 0275 push dx */
  PUSH(AX);  /* 0276 push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x027c, SEG(0x18ef));  /* 0277 lcall 0x1531, 0xa75 */
  SP = op_add16(SP, 0x4);  /* 027c add sp, 4 */
  AX = RD16(DS,0x1b58);  /* 027f mov ax, word ptr [0x1b58] */
  AX = op_dec16(AX);  /* 0282 dec ax */
  PUSH(AX);  /* 0283 push ax */
  AX = 0x4;  /* 0284 mov ax, 4 */
  PUSH(AX);  /* 0287 push ax */
  CYC(7); CALLF(fn_1531_09e3, 0x028d, SEG(0x18ef));  /* 0288 lcall 0x1531, 0x9e3 */
  SP = op_add16(SP, 0x4);  /* 028d add sp, 4 */
  PUSH(RD16(DS,0x68b6));  /* 0290 push word ptr [0x68b6] */
  AX = 0x3;  /* 0294 mov ax, 3 */
  PUSH(AX);  /* 0297 push ax */
  CYC(5); CALLF(fn_1531_09e3, 0x029d, SEG(0x18ef));  /* 0298 lcall 0x1531, 0x9e3 */
  SP = (uint16_t)(SP + 0x4);  /* 029d add sp, 4 */
  AX = op_xor16(AX, AX);  /* 02a0 xor ax, ax */
  AX = op_dec16(AX);  /* 02a2 dec ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 02a3 mov word ptr [bp - 6], ax */
  CYC(5); if (!ZF) { goto L_02ab; }  /* 02a6 jne 0x2ab */
  CYC(1); goto L_0409;  /* 02a8 jmp 0x409 */
 L_02ab:
  PUSH(SS);  /* 02ab push ss */
  AX = (uint16_t)(BP - 0x6);  /* 02ac lea ax, [bp - 6] */
  PUSH(AX);  /* 02af push ax */
  AX = op_xor16(AX, AX);  /* 02b0 xor ax, ax */
  PUSH(AX);  /* 02b2 push ax */
  PUSH(AX);  /* 02b3 push ax */
  CYC(7); CALLF(fn_1531_0df4, 0x02b9, SEG(0x18ef));  /* 02b4 lcall 0x1531, 0xdf4 */
  SP = op_add16(SP, 0x8);  /* 02b9 add sp, 8 */
  AX = 0x3;  /* 02bc mov ax, 3 */
  PUSH(AX);  /* 02bf push ax */
  CYC(4); CALLF(fn_11b2_0691, 0x02c5, SEG(0x18ef));  /* 02c0 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 02c5 inc sp */
  SP = (uint16_t)(SP + 1);  /* 02c6 inc sp */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 02c7 mov bx, word ptr [bp - 6] */
  BX = (uint16_t)(BX - 0x1);  /* 02ca sub bx, 1 */
  /* 02cd cmp bx, 4  -- folded into the jump below */
  CYC(6); if (BX > 0x4) { goto L_02ff; }  /* 02d0 ja 0x2ff */
  BX = op_shl16(BX, 1);  /* 02d2 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1b5a))) { case 0x0098: goto L_0098; case 0x00ca: goto L_00ca; case 0x014b: goto L_014b; case 0x0186: goto L_0186; case 0x01b8: goto L_01b8; default: rt_jmpn(SEG(0x18ef), RD16(DS,(uint16_t)(BX + 0x1b5a)), 0x18ef02d4u); return; }  /* 02d4 jmp word ptr [bx + 0x1b5a] */
 L_02ff:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), 0x0);  /* 02ff cmp word ptr [bp - 6], 0 */
  CYC(2); if (!ZF) { goto L_0308; }  /* 0303 jne 0x308 */
  CYC(1); goto L_0409;  /* 0305 jmp 0x409 */
 L_0308:
  CYC(1); POLL(); goto L_02ab;  /* 0308 jmp 0x2ab */
 L_0409:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0409 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 040c push word ptr [bp - 4] */
  CYC(3); CALLF(fn_1531_0c2a, 0x0414, SEG(0x18ef));  /* 040f lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 0414 add sp, 4 */
  CYC(2); CALLF(fn_0357_0006, 0x041c, SEG(0x18ef));  /* 0417 lcall 0x357, 6 */
  SP = BP;  /* 041c mov sp, bp */
  BP = POP();  /* 041e pop bp */
  CYC(3); RETF();  /* 041f retf  */
}

void fn_1913_000c(void) {
  FN_ENTER(0x1913000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 000f sub sp, 6 */
  AX = op_xor16(AX, AX);  /* 0012 xor ax, ax */
  PUSH(AX);  /* 0014 push ax */
  CYC(6); CALLF(io_1795_00a4, 0x001a, SEG(0x1913));  /* 0015 lcall 0x1795, 0xa4 */
  SP = (uint16_t)(SP + 1);  /* 001a inc sp */
  SP = (uint16_t)(SP + 1);  /* 001b inc sp */
  AX = 0xffff;  /* 001c mov ax, 0xffff */
  PUSH(AX);  /* 001f push ax */
  PUSH(AX);  /* 0020 push ax */
  AX = op_inc16(AX);  /* 0021 inc ax */
  PUSH(AX);  /* 0022 push ax */
  PUSH(AX);  /* 0023 push ax */
  AL = 0xa;  /* 0024 mov al, 0xa */
  PUSH(AX);  /* 0026 push ax */
  CYC(11); CALLF(fn_1531_00bb, 0x002c, SEG(0x1913));  /* 0027 lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 002c add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 002f mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0032 mov word ptr [bp - 4], ax */
  PUSH(DX);  /* 0035 push dx */
  PUSH(AX);  /* 0036 push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x003c, SEG(0x1913));  /* 0037 lcall 0x1531, 0xa75 */
  SP = op_add16(SP, 0x4);  /* 003c add sp, 4 */
  AX = RD16(DS,0x1b58);  /* 003f mov ax, word ptr [0x1b58] */
  AX = op_dec16(AX);  /* 0042 dec ax */
  PUSH(AX);  /* 0043 push ax */
  AX = 0x4;  /* 0044 mov ax, 4 */
  PUSH(AX);  /* 0047 push ax */
  CYC(7); CALLF(fn_1531_09e3, 0x004d, SEG(0x1913));  /* 0048 lcall 0x1531, 0x9e3 */
  SP = op_add16(SP, 0x4);  /* 004d add sp, 4 */
  PUSH(RD16(DS,0x68b6));  /* 0050 push word ptr [0x68b6] */
  AX = 0x3;  /* 0054 mov ax, 3 */
  PUSH(AX);  /* 0057 push ax */
  CYC(5); CALLF(fn_1531_09e3, 0x005d, SEG(0x1913));  /* 0058 lcall 0x1531, 0x9e3 */
  SP = (uint16_t)(SP + 0x4);  /* 005d add sp, 4 */
  AX = op_xor16(AX, AX);  /* 0060 xor ax, ax */
  AX = op_dec16(AX);  /* 0062 dec ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0063 mov word ptr [bp - 6], ax */
  CYC(5); if (!ZF) { goto L_006b; }  /* 0066 jne 0x6b */
  CYC(1); goto L_01c9;  /* 0068 jmp 0x1c9 */
 L_006b:
  PUSH(SS);  /* 006b push ss */
  AX = (uint16_t)(BP - 0x6);  /* 006c lea ax, [bp - 6] */
  PUSH(AX);  /* 006f push ax */
  AX = op_xor16(AX, AX);  /* 0070 xor ax, ax */
  PUSH(AX);  /* 0072 push ax */
  PUSH(AX);  /* 0073 push ax */
  CYC(7); CALLF(fn_1531_0df4, 0x0079, SEG(0x1913));  /* 0074 lcall 0x1531, 0xdf4 */
  SP = op_add16(SP, 0x8);  /* 0079 add sp, 8 */
  AX = 0x3;  /* 007c mov ax, 3 */
  PUSH(AX);  /* 007f push ax */
  CYC(4); CALLF(fn_11b2_0691, 0x0085, SEG(0x1913));  /* 0080 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0085 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0086 inc sp */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0087 mov bx, word ptr [bp - 6] */
  BX = (uint16_t)(BX - 0x1);  /* 008a sub bx, 1 */
  /* 008d cmp bx, 4  -- folded into the jump below */
  CYC(6); if (BX > 0x4) { goto L_00bf; }  /* 0090 ja 0xbf */
  BX = op_shl16(BX, 1);  /* 0092 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1b5a))) { case 0x0098: goto L_0098; case 0x00ca: goto L_00ca; case 0x014b: goto L_014b; case 0x0186: goto L_0186; case 0x01b8: goto L_01b8; default: rt_jmpn(SEG(0x1913), RD16(DS,(uint16_t)(BX + 0x1b5a)), 0x19130094u); return; }  /* 0094 jmp word ptr [bx + 0x1b5a] */
 L_0098:
  AX = op_xor16(AX, AX);  /* 0098 xor ax, ax */
  PUSH(AX);  /* 009a push ax */
  CX = 0x1;  /* 009b mov cx, 1 */
  PUSH(CX);  /* 009e push cx */
  CYC(5); CALLF(fn_1531_09e3, 0x00a4, SEG(0x1913));  /* 009f lcall 0x1531, 0x9e3 */
  SP = op_add16(SP, 0x4);  /* 00a4 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 00a7 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 00aa push word ptr [bp - 4] */
  CYC(4); CALLF(fn_1531_0c2a, 0x00b2, SEG(0x1913));  /* 00ad lcall 0x1531, 0xc2a */
  SP = (uint16_t)(SP + 0x4);  /* 00b2 add sp, 4 */
  AX = op_xor16(AX, AX);  /* 00b5 xor ax, ax */
  PUSH(AX);  /* 00b7 push ax */
  CYC(4); CALLF(fn_14f5_0000, 0x00bd, SEG(0x1913));  /* 00b8 lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 00bd inc sp */
  SP = (uint16_t)(SP + 1);  /* 00be inc sp */
  CYC(2);
 L_00bf:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), 0x0);  /* 00bf cmp word ptr [bp - 6], 0 */
  CYC(2); if (!ZF) { goto L_00c8; }  /* 00c3 jne 0xc8 */
  CYC(1); goto L_01c9;  /* 00c5 jmp 0x1c9 */
 L_00c8:
  CYC(1); POLL(); goto L_006b;  /* 00c8 jmp 0x6b */
 L_00ca:
  op_sub16(RD16(DS,0xa1ec), 0x0);  /* 00ca cmp word ptr [0xa1ec], 0 */
  CYC(2); if (ZF) { goto L_012f; }  /* 00cf je 0x12f */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 00d1 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 00d4 push word ptr [bp - 4] */
  CYC(3); CALLF(fn_1531_0c2a, 0x00dc, SEG(0x1913));  /* 00d7 lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 00dc add sp, 4 */
  CYC(2); CALLF(fn_0e04_0006, 0x00e4, SEG(0x1913));  /* 00df lcall 0xe04, 6 */
  CYC(1); CALLF(fn_0357_0006, 0x00e9, SEG(0x1913));  /* 00e4 lcall 0x357, 6 */
  AX = 0xffff;  /* 00e9 mov ax, 0xffff */
  PUSH(AX);  /* 00ec push ax */
  PUSH(AX);  /* 00ed push ax */
  AX = op_inc16(AX);  /* 00ee inc ax */
  PUSH(AX);  /* 00ef push ax */
  PUSH(AX);  /* 00f0 push ax */
  AL = 0xa;  /* 00f1 mov al, 0xa */
  PUSH(AX);  /* 00f3 push ax */
  CYC(9); CALLF(fn_1531_00bb, 0x00f9, SEG(0x1913));  /* 00f4 lcall 0x1531, 0xbb */
  SP = op_add16(SP, 0xa);  /* 00f9 add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 00fc mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 00ff mov word ptr [bp - 4], ax */
  PUSH(DX);  /* 0102 push dx */
  PUSH(AX);  /* 0103 push ax */
  CYC(6); CALLF(fn_1531_0a75, 0x0109, SEG(0x1913));  /* 0104 lcall 0x1531, 0xa75 */
  SP = op_add16(SP, 0x4);  /* 0109 add sp, 4 */
  AX = RD16(DS,0x1b58);  /* 010c mov ax, word ptr [0x1b58] */
  AX = op_dec16(AX);  /* 010f dec ax */
  PUSH(AX);  /* 0110 push ax */
  AX = 0x4;  /* 0111 mov ax, 4 */
  PUSH(AX);  /* 0114 push ax */
  CYC(7); CALLF(fn_1531_09e3, 0x011a, SEG(0x1913));  /* 0115 lcall 0x1531, 0x9e3 */
  SP = op_add16(SP, 0x4);  /* 011a add sp, 4 */
  PUSH(RD16(DS,0x68b6));  /* 011d push word ptr [0x68b6] */
  AX = 0x3;  /* 0121 mov ax, 3 */
  PUSH(AX);  /* 0124 push ax */
  CYC(5); CALLF(fn_1531_09e3, 0x012a, SEG(0x1913));  /* 0125 lcall 0x1531, 0x9e3 */
  SP = (uint16_t)(SP + 0x4);  /* 012a add sp, 4 */
  CYC(2); goto L_013a;  /* 012d jmp 0x13a */
 L_012f:
  AX = 0x1c;  /* 012f mov ax, 0x1c */
  PUSH(AX);  /* 0132 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0138, SEG(0x1913));  /* 0133 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0138 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0139 inc sp */
  CYC(2);
 L_013a:
  AX = op_xor16(AX, AX);  /* 013a xor ax, ax */
  PUSH(AX);  /* 013c push ax */
  AL = 0x2;  /* 013d mov al, 2 */
  PUSH(AX);  /* 013f push ax */
  CYC(5); CALLF(fn_1531_09e3, 0x0145, SEG(0x1913));  /* 0140 lcall 0x1531, 0x9e3 */
  SP = (uint16_t)(SP + 0x4);  /* 0145 add sp, 4 */
  CYC(2); POLL(); goto L_00bf;  /* 0148 jmp 0xbf */
 L_014b:
  AX = 0x3;  /* 014b mov ax, 3 */
  PUSH(AX);  /* 014e push ax */
  CYC(3); CALLF(fn_1531_0a5b, 0x0154, SEG(0x1913));  /* 014f lcall 0x1531, 0xa5b */
  SP = (uint16_t)(SP + 1);  /* 0154 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0155 inc sp */
  AX = op_or16(AX, AX);  /* 0156 or ax, ax */
  CYC(4); if (ZF) { goto L_0163; }  /* 0158 je 0x163 */
  WR16(DS,0x68b6,0x1);  /* 015a mov word ptr [0x68b6], 1 */
  CYC(2); POLL(); goto L_00bf;  /* 0160 jmp 0xbf */
 L_0163:
  op_sub16(RD16(DS,0x0cf8), 0x0);  /* 0163 cmp word ptr [0xcf8], 0 */
  CYC(2); if (ZF) { goto L_0173; }  /* 0168 je 0x173 */
  WR16(DS,0x68b6,0x0);  /* 016a mov word ptr [0x68b6], 0 */
  CYC(2); POLL(); goto L_00bf;  /* 0170 jmp 0xbf */
 L_0173:
  PUSH(RD16(DS,0x68b6));  /* 0173 push word ptr [0x68b6] */
  AX = 0x3;  /* 0177 mov ax, 3 */
  PUSH(AX);  /* 017a push ax */
  CYC(4); CALLF(fn_1531_09e3, 0x0180, SEG(0x1913));  /* 017b lcall 0x1531, 0x9e3 */
  SP = (uint16_t)(SP + 0x4);  /* 0180 add sp, 4 */
  CYC(2); POLL(); goto L_00bf;  /* 0183 jmp 0xbf */
 L_0186:
  op_sub16(RD16(DS,0xa1ec), 0x0);  /* 0186 cmp word ptr [0xa1ec], 0 */
  CYC(2); if (ZF) { goto L_01a4; }  /* 018b je 0x1a4 */
  WR16(DS,0x1b58,(uint16_t)(RD16(DS,0x1b58) + 1));  /* 018d inc word ptr [0x1b58] */
  /* 0191 cmp word ptr [0x1b58], 4  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0x1b58) > (int16_t)0x4) { goto L_019b; }  /* 0196 jg 0x19b */
  CYC(1); POLL(); goto L_00bf;  /* 0198 jmp 0xbf */
 L_019b:
  WR16(DS,0x1b58,0x1);  /* 019b mov word ptr [0x1b58], 1 */
  CYC(2); POLL(); goto L_00bf;  /* 01a1 jmp 0xbf */
 L_01a4:
  AX = RD16(DS,0x1b58);  /* 01a4 mov ax, word ptr [0x1b58] */
  AX = op_dec16(AX);  /* 01a7 dec ax */
  PUSH(AX);  /* 01a8 push ax */
  AX = 0x4;  /* 01a9 mov ax, 4 */
  PUSH(AX);  /* 01ac push ax */
  CYC(6); CALLF(fn_1531_09e3, 0x01b2, SEG(0x1913));  /* 01ad lcall 0x1531, 0x9e3 */
  SP = (uint16_t)(SP + 0x4);  /* 01b2 add sp, 4 */
  CYC(2); POLL(); goto L_00bf;  /* 01b5 jmp 0xbf */
 L_01b8:
  AX = op_xor16(AX, AX);  /* 01b8 xor ax, ax */
  PUSH(AX);  /* 01ba push ax */
  AL = 0x5;  /* 01bb mov al, 5 */
  PUSH(AX);  /* 01bd push ax */
  CYC(5); CALLF(fn_1531_09e3, 0x01c3, SEG(0x1913));  /* 01be lcall 0x1531, 0x9e3 */
  SP = (uint16_t)(SP + 0x4);  /* 01c3 add sp, 4 */
  CYC(2); POLL(); goto L_00bf;  /* 01c6 jmp 0xbf */
 L_01c9:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 01c9 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 01cc push word ptr [bp - 4] */
  CYC(3); CALLF(fn_1531_0c2a, 0x01d4, SEG(0x1913));  /* 01cf lcall 0x1531, 0xc2a */
  SP = op_add16(SP, 0x4);  /* 01d4 add sp, 4 */
  CYC(2); CALLF(fn_0357_0006, 0x01dc, SEG(0x1913));  /* 01d7 lcall 0x357, 6 */
  SP = BP;  /* 01dc mov sp, bp */
  BP = POP();  /* 01de pop bp */
  CYC(3); RETF();  /* 01df retf  */
}

void fn_1931_0000(void) {
  FN_ENTER(0x19310000u);
  CYC(1); goto L_8707;  /* 0000 jmp 0xffff8707 */
 L_8707:
  AL = op_adc8(AL, 0x68);  /* 8707 adc al, 0x68 */
  WR8(SS,(uint16_t)(BP + DI + 0x4c4),op_adc8(RD8(SS,(uint16_t)(BP + DI + 0x4c4)), AL));  /* 8709 adc byte ptr [bp + di + 0x4c4], al */
  BP = POP();  /* 870d pop bp */
  CYC(4); RETF();  /* 870e retf  */
}

void fn_1931_0003(void) {
  FN_ENTER(0x19310003u);
  AX = op_add16(AX, 0x5d5);  /* 0003 add ax, 0x5d5 */
  CYC(2); goto L_e90d;  /* 0006 jmp 0xffffe90d */
 L_e90d:
  rt_fail(0x1931e90du, "bad code");
}

void fn_1931_0009(void) {
  FN_ENTER(0x19310009u);
  AL = (uint8_t)(AL + 0xe9);  /* 0009 add al, 0xe9 */
  AL = op_add8(AL, 0x6e);  /* 000b add al, 0x6e */
  PUSH(ES);  /* 000d push es */
  WR8(DS,0x0b50,AL);  /* 000e mov byte ptr [0xb50], al */
  CYC(5); goto L_e919;  /* 0012 jmp 0xffffe919 */
 L_e919:
  rt_fail(0x1931e919u, "bad code");
}

void fn_1931_0015(void) {
  FN_ENTER(0x19310015u);
  AL = (uint8_t)(AL + 0xe9);  /* 0015 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0017 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0019 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 001b add al, 0xe9 */
  AL = op_add8(AL, 0x26);  /* 001d add al, 0x26 */
  ES = POP();  /* 001f pop es */
  SI = op_inc16(SI);  /* 0020 inc si */
  ES = POP();  /* 0021 pop es */
  CYC(9); goto L_e929;  /* 0022 jmp 0xffffe929 */
 L_e929:
  rt_fail(0x1931e929u, "bad code");
}

void fn_1931_0025(void) {
  FN_ENTER(0x19310025u);
  AL = (uint8_t)(AL + 0xe9);  /* 0025 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xb4);  /* 0027 add al, 0xb4 */
  ES = POP();  /* 0029 pop es */
  AH = 0x7;  /* 002a mov ah, 7 */
  CYC(5); goto L_d633;  /* 002c jmp 0xffffd633 */
 L_d633:
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d633 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d635 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d637 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d639 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d63b add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d63d add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d63f add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d641 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d643 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d645 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d647 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d649 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d64b add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d64d add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d64f add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d651 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d653 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d655 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d657 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d659 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d65b add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d65d add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d65f add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d661 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d663 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d665 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d667 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d669 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d66b add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d66d add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d66f add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d671 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d673 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d675 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d677 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d679 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d67b add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d67d add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d67f add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d681 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d683 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d685 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d687 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d689 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d68b add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d68d add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d68f add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d691 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d693 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d695 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d697 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d699 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d69b add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* d69d add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(DI + 0x52),op_add8(RD8(DS,(uint16_t)(DI + 0x52)), AL));  /* d69f add byte ptr [di + 0x52], al */
  rt_fail(0x1931d6a2u, "bad code");
}

void fn_1931_002f(void) {
  FN_ENTER(0x1931002fu);
  ES = POP();  /* 002f pop es */
  CYC(2); goto L_3937;  /* 0030 jmp 0x3937 */
 L_3937:
  CYC(1); rt_fail(0x19313937u, "unsupported: lsl si, word ptr [bx + di]");  /* 3937 lsl si, word ptr [bx + di] */
}

void fn_1931_0033(void) {
  FN_ENTER(0x19310033u);
  WR8(DS,(uint16_t)(BX + DI + 0x8),op_or8(RD8(DS,(uint16_t)(BX + DI + 0x8)), DL));  /* 0033 or byte ptr [bx + di + 8], dl */
  CYC(2); goto L_e93d;  /* 0036 jmp 0xffffe93d */
 L_e93d:
  rt_fail(0x1931e93du, "bad code");
}

void fn_1931_0039(void) {
  FN_ENTER(0x19310039u);
  AL = (uint8_t)(AL + 0xe9);  /* 0039 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xdd);  /* 003b add al, 0xdd */
  CH = (uint8_t)(CH | BH);  /* 003d or ch, bh */
  CL = (uint8_t)(CL | CH);  /* 003f or cl, ch */
  AL = (uint8_t)(AL + 0xe9);  /* 0041 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0043 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0045 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xc3);  /* 0047 add al, 0xc3 */
  BX = (uint16_t)(BX | AX);  /* 0049 or bx, ax */
  WR16(DS,0xe60a,(uint16_t)(RD16(DS,0xe60a) | SI));  /* 004b or word ptr [0xe60a], si */
  CH = (uint8_t)(CH | CL);  /* 004f or ch, cl */
  AL = (uint8_t)(AL + 0xae);  /* 0051 add al, 0xae */
  AX = op_add16(AX, 0x5fc);  /* 0053 add ax, 0x5fc */
  CYC(14); goto L_e95d;  /* 0056 jmp 0xffffe95d */
 L_e95d:
  rt_fail(0x1931e95du, "bad code");
}

void fn_1931_0059(void) {
  FN_ENTER(0x19310059u);
  AL = (uint8_t)(AL + 0xe9);  /* 0059 add al, 0xe9 */
  AL = (uint8_t)(AL + 0x7b);  /* 005b add al, 0x7b */
  PUSH(ES);  /* 005d push es */
  { uint16_t t_ = DI; DI = AX; AX = t_; }  /* 005e xchg di, ax */
  PUSH(ES);  /* 005f push es */
  CX = op_imul3_16(RD16(SS,(uint16_t)(BP + DI)), 0x4e9);  /* 0060 imul cx, word ptr [bp + di], 0x4e9 */
  CYC(7); goto L_e96b;  /* 0064 jmp 0xffffe96b */
 L_e96b:
  rt_fail(0x1931e96bu, "bad code");
}

void fn_1931_0067(void) {
  FN_ENTER(0x19310067u);
  AL = (uint8_t)(AL + 0xe9);  /* 0067 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0069 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 006b add al, 0xe9 */
  AL = op_add8(AL, 0x33);  /* 006d add al, 0x33 */
  ES = POP();  /* 006f pop es */
  BP = POP();  /* 0070 pop bp */
  ES = POP();  /* 0071 pop es */
  CYC(8); goto L_e979;  /* 0072 jmp 0xffffe979 */
 L_e979:
  rt_fail(0x1931e979u, "bad code");
}

void fn_1931_0075(void) {
  FN_ENTER(0x19310075u);
  AL = (uint8_t)(AL + 0xe9);  /* 0075 add al, 0xe9 */
  AL = op_add8(AL, 0xc5);  /* 0077 add al, 0xc5 */
  ES = POP();  /* 0079 pop es */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); AX = v_; }  /* 007a lds ax, ptr [bx] */
  CYC(5); goto L_e783;  /* 007c jmp 0xffffe783 */
 L_e783:
  rt_fail(0x1931e783u, "bad code");
}

void fn_1931_007f(void) {
  FN_ENTER(0x1931007fu);
  ES = POP();  /* 007f pop es */
  CYC(2); goto L_4587;  /* 0080 jmp 0x4587 */
 L_4587:
  CX = (uint16_t)((int16_t)CX >> 3);  /* 4587 sar cx, 3 */
  WR16(SS,(uint16_t)(BP + 0xa),CX);  /* 458a mov word ptr [bp + 0xa], cx */
  CX = (uint16_t)(CX - AX);  /* 458d sub cx, ax */
  CX = (uint16_t)(CX + 1);  /* 458f inc cx */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 4590 mov word ptr [bp - 0xc], cx */
  AX = DI;  /* 4593 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 4595 mov word ptr [bp - 0xe], ax */
  CX = 0x200;  /* 4598 mov cx, 0x200 */
  op_sub16(AX, CX);  /* 459b cmp ax, cx */
  AX = 0x1;  /* 459d mov ax, 1 */
  CYC(11); if ((SF!=OF)) { goto L_45a3; }  /* 45a0 jl 0x45a3 */
  AX = (uint16_t)(AX - 1);  /* 45a2 dec ax */
  CYC(1);
 L_45a3:
  op_sub16(RD16(SS,(uint16_t)(BP + 0xc)), CX);  /* 45a3 cmp word ptr [bp + 0xc], cx */
  CX = 0x1;  /* 45a6 mov cx, 1 */
  CYC(3); if ((SF==OF)) { goto L_45ac; }  /* 45a9 jge 0x45ac */
  CX = (uint16_t)(CX - 1);  /* 45ab dec cx */
  CYC(1);
 L_45ac:
  op_and16(CX, AX);  /* 45ac test cx, ax */
  CYC(2); if (ZF) { goto L_462d; }  /* 45ae je 0x462d */
  PUSH(0x0);  /* 45b0 push 0 */
  CYC(2); CALLF(fn_1931_0228, 0x45b7, SEG(0x1931));  /* 45b2 lcall 0x1931, 0x228 */
  SP = (uint16_t)(SP + 1);  /* 45b7 inc sp */
  SP = op_inc16(SP);  /* 45b8 inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 45b9 mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 45bc mov word ptr [bp - 8], ax */
  CYC(4);
 L_45bf:
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 45bf push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 45c2 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 45c5 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 45c8 push word ptr [bp + 0xe] */
  CYC(5); CALLF(fn_228e_151d, 0x45d0, SEG(0x1931));  /* 45cb lcall 0x228e, 0x151d */
  SP = (uint16_t)(SP + 0x8);  /* 45d0 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 45d3 mov ax, word ptr [bp - 0xc] */
  AX = (uint16_t)(AX << 2);  /* 45d6 shl ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + AX));  /* 45d9 add word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 45dc mov ax, word ptr [bp + 0x12] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + AX));  /* 45df add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) + 1));  /* 45e2 inc word ptr [bp - 0xe] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0xe)), 0x200);  /* 45e5 cmp word ptr [bp - 0xe], 0x200 */
  CYC(9); if ((SF!=OF)) { POLL(); goto L_45bf; }  /* 45ea jl 0x45bf */
  AX = 0x1;  /* 45ec mov ax, 1 */
  PUSH(AX);  /* 45ef push ax */
  CYC(3); CALLF(fn_1931_0228, 0x45f5, SEG(0x1931));  /* 45f0 lcall 0x1931, 0x228 */
  SP = (uint16_t)(SP + 1);  /* 45f5 inc sp */
  SP = op_inc16(SP);  /* 45f6 inc sp */
  AX = SI;  /* 45f7 mov ax, si */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 45f9 mov word ptr [bp - 8], ax */
  CYC(4);
 L_45fc:
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 45fc push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 45ff push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 4602 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 4605 push word ptr [bp - 4] */
  CYC(5); CALLF(fn_228e_151d, 0x460d, SEG(0x1931));  /* 4608 lcall 0x228e, 0x151d */
  SP = (uint16_t)(SP + 0x8);  /* 460d add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 4610 mov ax, word ptr [bp - 0xc] */
  AX = (uint16_t)(AX << 2);  /* 4613 shl ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + AX));  /* 4616 add word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 4619 mov ax, word ptr [bp + 0x12] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + AX));  /* 461c add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) + 1));  /* 461f inc word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 4622 mov ax, word ptr [bp - 0xe] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 4625 cmp ax, word ptr [bp + 0xc] */
  CYC(10); if ((ZF||SF!=OF)) { POLL(); goto L_45fc; }  /* 4628 jle 0x45fc */
  CYC(1); goto L_46af;  /* 462a jmp 0x46af */
 L_462d:
  op_sub16(DI, 0x200);  /* 462d cmp di, 0x200 */
  CYC(2); if ((SF==OF)) { goto L_4672; }  /* 4631 jge 0x4672 */
  PUSH(0x0);  /* 4633 push 0 */
  CYC(2); CALLF(fn_1931_0228, 0x463a, SEG(0x1931));  /* 4635 lcall 0x1931, 0x228 */
  SP = (uint16_t)(SP + 1);  /* 463a inc sp */
  SP = op_inc16(SP);  /* 463b inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 463c mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 463f mov word ptr [bp - 8], ax */
  CYC(4);
 L_4642:
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 4642 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 4645 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 4648 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 464b push word ptr [bp - 4] */
  CYC(5); CALLF(fn_228e_151d, 0x4653, SEG(0x1931));  /* 464e lcall 0x228e, 0x151d */
  SP = (uint16_t)(SP + 0x8);  /* 4653 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 4656 mov ax, word ptr [bp - 0xc] */
  AX = (uint16_t)(AX << 2);  /* 4659 shl ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + AX));  /* 465c add word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 465f mov ax, word ptr [bp + 0x12] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + AX));  /* 4662 add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) + 1));  /* 4665 inc word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 4668 mov ax, word ptr [bp - 0xe] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 466b cmp ax, word ptr [bp + 0xc] */
  CYC(10); if ((ZF||SF!=OF)) { POLL(); goto L_4642; }  /* 466e jle 0x4642 */
  CYC(1); goto L_46af;  /* 4670 jmp 0x46af */
 L_4672:
  PUSH(0x1);  /* 4672 push 1 */
  CYC(2); CALLF(fn_1931_0228, 0x4679, SEG(0x1931));  /* 4674 lcall 0x1931, 0x228 */
  SP = (uint16_t)(SP + 1);  /* 4679 inc sp */
  SP = op_inc16(SP);  /* 467a inc sp */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 467b mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 467e mov word ptr [bp - 8], ax */
  CYC(4);
 L_4681:
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 4681 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 4684 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 4687 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 468a push word ptr [bp - 4] */
  CYC(5); CALLF(fn_228e_151d, 0x4692, SEG(0x1931));  /* 468d lcall 0x228e, 0x151d */
  SP = (uint16_t)(SP + 0x8);  /* 4692 add sp, 8 */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 4695 mov ax, word ptr [bp - 0xc] */
  AX = (uint16_t)(AX << 2);  /* 4698 shl ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + AX));  /* 469b add word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 469e mov ax, word ptr [bp + 0x12] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + AX));  /* 46a1 add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xe)) + 1));  /* 46a4 inc word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 46a7 mov ax, word ptr [bp - 0xe] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 46aa cmp ax, word ptr [bp + 0xc] */
  CYC(10); if ((ZF||SF!=OF)) { POLL(); goto L_4681; }  /* 46ad jle 0x4681 */
 L_46af:
  DI = POP();  /* 46af pop di */
  SI = POP();  /* 46b0 pop si */
  SP = BP; BP = POP();  /* 46b1 leave  */
  CYC(4); RETF();  /* 46b2 retf  */
}

void fn_1931_0083(void) {
  FN_ENTER(0x19310083u);
  WR8(DS,(uint16_t)(DI + 0x8),op_or8(RD8(DS,(uint16_t)(DI + 0x8)), BL));  /* 0083 or byte ptr [di + 8], bl */
  CYC(2); goto L_e98d;  /* 0086 jmp 0xffffe98d */
 L_e98d:
  rt_fail(0x1931e98du, "bad code");
}

void fn_1931_0089(void) {
  FN_ENTER(0x19310089u);
  AL = (uint8_t)(AL + 0xe9);  /* 0089 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xea);  /* 008b add al, 0xea */
  WR8(DS,SI,(uint8_t)(RD8(DS,SI) | AL));  /* 008d or byte ptr [si], al */
  CX = (uint16_t)(CX | BP);  /* 008f or cx, bp */
  AL = (uint8_t)(AL + 0xe9);  /* 0091 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0093 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0095 add al, 0xe9 */
  AL = (uint8_t)(AL + 0x1);  /* 0097 add al, 1 */
  AL = (uint8_t)(AL | RD8(DS,(uint16_t)(BX + DI)));  /* 0099 or al, byte ptr [bx + di] */
  AL = op_or8(AL, RD8(DS,(uint16_t)(BX + 0xa)));  /* 009b or al, byte ptr [bx + 0xa] */
  WR8(SS,(uint16_t)(BP + DI),op_sbb8(RD8(SS,(uint16_t)(BP + DI)), CL));  /* 009e sbb byte ptr [bp + di], cl */
  CYC(12); goto L_eaa7;  /* 00a0 jmp 0xffffeaa7 */
 L_eaa7:
  rt_fail(0x1931eaa7u, "bad code");
}

void fn_1931_00a3(void) {
  FN_ENTER(0x193100a3u);
  AL = (uint8_t)(AL + 0x38);  /* 00a3 add al, 0x38 */
  AX = op_add16(AX, 0x4e9);  /* 00a5 add ax, 0x4e9 */
  CYC(3); goto L_e9af;  /* 00a8 jmp 0xffffe9af */
 L_e9af:
  rt_fail(0x1931e9afu, "bad code");
}

void fn_1931_00ab(void) {
  FN_ENTER(0x193100abu);
  AL = op_add8(AL, 0x26);  /* 00ab add al, 0x26 */
  PUSH(ES);  /* 00ad push es */
  AX = op_dec16(AX);  /* 00ae dec ax */
  PUSH(ES);  /* 00af push es */
  CYC(5); goto L_e9b7;  /* 00b0 jmp 0xffffe9b7 */
 L_e9b7:
  rt_fail(0x1931e9b7u, "bad code");
}

void fn_1931_00b3(void) {
  FN_ENTER(0x193100b3u);
  AL = (uint8_t)(AL + 0xe9);  /* 00b3 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 00b5 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 00b7 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 00b9 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 00bb add al, 0xe9 */
  AL = op_add8(AL, 0xde);  /* 00bd add al, 0xde */
  PUSH(ES);  /* 00bf push es */
  WR8(DS,0x04e9,op_inc8(RD8(DS,0x04e9)));  /* 00c0 inc byte ptr [0x4e9] */
  CYC(9); goto L_e9cb;  /* 00c4 jmp 0xffffe9cb */
 L_e9cb:
  rt_fail(0x1931e9cbu, "bad code");
}

void io_1931_00c7(void) {
  FN_ENTER(0x193100c7u);
  AL = op_add8(AL, 0x70);  /* 00c7 add al, 0x70 */
  ES = POP();  /* 00c9 pop es */
  CYC(3); if (OF) { goto L_00d3; }  /* 00ca jo 0xd3 */
  CYC(1); goto L_92d3;  /* 00cc jmp 0xffff92d3 */
 L_00d3:
  WR8(DS,SI,(uint8_t)(RD8(DS,SI) | AH));  /* 00d3 or byte ptr [si], ah */
  CL = (uint8_t)(CL | CH);  /* 00d5 or cl, ch */
  AL = (uint8_t)(AL + 0xe9);  /* 00d7 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 00d9 add al, 0xe9 */
  AL = (uint8_t)(AL + 0x95);  /* 00db add al, 0x95 */
  WR8(SS,(uint16_t)(BP + DI - 0x16f8),(uint8_t)(RD8(SS,(uint16_t)(BP + DI - 0x16f8)) | BH));  /* 00dd or byte ptr [bp + di - 0x16f8], bh */
  AL = (uint8_t)(AL + 0xe9);  /* 00e1 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 00e3 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 00e5 add al, 0xe9 */
  AL = (uint8_t)(AL + 0x58);  /* 00e7 add al, 0x58 */
  BL = op_or8(BL, RD8(DS,(uint16_t)(BX + SI + 0xa)));  /* 00e9 or bl, byte ptr [bx + si + 0xa] */
  WR8(SS,(uint16_t)(BP + SI),CL);  /* 00ec mov byte ptr [bp + si], cl */
  CYC(13); goto L_11f5;  /* 00ee jmp 0x11f5 */
 L_02a9:
  AX = POP();  /* 02a9 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 02aa add dx, 4 */
  AL = 0xf;  /* 02ad mov al, 0xf */
  CYC(4); rt_out(DX, AL);  /* 02af out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02b0 inc dx */
  AX = BX;  /* 02b1 mov ax, bx */
  CYC(3); rt_out(DX, AL);  /* 02b3 out dx, al */
  DX = (uint16_t)(DX - 1);  /* 02b4 dec dx */
  AL = 0xd;  /* 02b5 mov al, 0xd */
  CYC(3); rt_out(DX, AL);  /* 02b7 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02b8 inc dx */
  AL = BH;  /* 02b9 mov al, bh */
  CYC(3); rt_out(DX, AL);  /* 02bb out dx, al */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 02bc mov bx, word ptr [bp + 8] */
  AX = RD16(DS,0xb322);  /* 02bf mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 02c2 shl ax, 1 */
  SI = AX;  /* 02c4 mov si, ax */
  CYC(5); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0x13c)); PUSH(0x02cb); rt_calln(SEG(0x1931), t_, 0x193102c6u); CHKRET(0x02cb, 0x193102c6u); }  /* 02c6 call word ptr cs:[si + 0x13c] */
  SI = POP();  /* 02cb pop si */
  DS = POP();  /* 02cc pop ds */
  BP = POP();  /* 02cd pop bp */
  CYC(4); RETF();  /* 02ce retf  */
 L_0333:
  SI = (uint16_t)(SI + 1);  /* 0333 inc si */
  CL = (uint8_t)(CL | RD8(SS,(uint16_t)(BP + DI + 0x85e)));  /* 0334 or cl, byte ptr [bp + di + 0x85e] */
  op_mul16(BX, 0x19310338u);  /* 0338 mul bx */
  CX = POP();  /* 033a pop cx */
  AX = op_add16(AX, CX);  /* 033b add ax, cx */
  DX = op_adc16(DX, 0x0);  /* 033d adc dx, 0 */
  DI = AX;  /* 0340 mov di, ax */
  BL = DL;  /* 0342 mov bl, dl */
  CYC(9); CALL(fn_1931_04b6, 0x0347);  /* 0344 call 0x4b6 */
  BL = DL;  /* 0347 mov bl, dl */
  CYC(2); CALL(fn_1931_04a5, 0x034c);  /* 0349 call 0x4a5 */
  AX = 0xa000;  /* 034c mov ax, 0xa000 */
  ES = AX;  /* 034f mov es, ax */
  AL = RD8(ES,DI);  /* 0351 mov al, byte ptr es:[di] */
  WR8(ES,DI,AL);  /* 0354 mov byte ptr es:[di], al */
  DI = POP();  /* 0357 pop di */
  ES = POP();  /* 0358 pop es */
  BP = POP();  /* 0359 pop bp */
  CYC(8); RETF();  /* 035a retf  */
 L_035e:
  PUSH(ES);  /* 035e push es */
  PUSH(DI);  /* 035f push di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0360 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0363 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x19310366u);  /* 0366 mul bx */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0368 add ax, word ptr [bp + 6] */
  DI = AX;  /* 036b mov di, ax */
  DX = op_adc16(DX, 0x0);  /* 036d adc dx, 0 */
  BL = DL;  /* 0370 mov bl, dl */
  CYC(10); CALL(fn_1931_04c7, 0x0375);  /* 0372 call 0x4c7 */
  AX = 0xa000;  /* 0375 mov ax, 0xa000 */
  ES = AX;  /* 0378 mov es, ax */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 037a mov al, byte ptr [bp + 0xa] */
  WR8(ES,DI,AL);  /* 037d mov byte ptr es:[di], al */
  DI = POP();  /* 0380 pop di */
  ES = POP();  /* 0381 pop es */
  BP = POP();  /* 0382 pop bp */
  CYC(8); RETF();  /* 0383 retf  */
 L_0389:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0389 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX >> 1);  /* 038c shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 038e shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 0390 shr ax, 1 */
  PUSH(AX);  /* 0392 push ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0393 mov ax, word ptr [bp + 0xa] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0396 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x19310399u);  /* 0399 mul bx */
  CX = POP();  /* 039b pop cx */
  AX = op_add16(AX, CX);  /* 039c add ax, cx */
  SI = AX;  /* 039e mov si, ax */
  DX = op_adc16(DX, 0x0);  /* 03a0 adc dx, 0 */
  BL = DL;  /* 03a3 mov bl, dl */
  CYC(14); CALL(fn_1931_04b6, 0x03a8);  /* 03a5 call 0x4b6 */
  AX = 0xa000;  /* 03a8 mov ax, 0xa000 */
  DS = AX;  /* 03ab mov ds, ax */
  CYC(2);
  goto L_03ad;
 L_03ac:
  ST(0) = fpu_rd_f32(SS,(uint16_t)(BP + SI + 0x3ce)) / ST(0);  /* 03ac fdivr dword ptr [bp + si + 0x3ce] */
  CYC(1);
  goto L_03b0;
 L_03ad:
  DX = 0x3ce;  /* 03ad mov dx, 0x3ce */
  CYC(1);
 L_03b0:
  AX = 0x4;  /* 03b0 mov ax, 4 */
  CYC(2); rt_out(DX, AL);  /* 03b3 out dx, al */
 L_03b4:
  DX = (uint16_t)(DX + 1);  /* 03b4 inc dx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 03b5 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX & 0x7);  /* 03b8 and ax, 7 */
  CL = 0x7;  /* 03bb mov cl, 7 */
  CL = op_sub8(CL, AL);  /* 03bd sub cl, al */
  BL = CL;  /* 03bf mov bl, cl */
  AL = 0x0;  /* 03c1 mov al, 0 */
  CYC(8); rt_out(DX, AL);  /* 03c3 out dx, al */
  AL = RD8(DS,SI);  /* 03c4 mov al, byte ptr [si] */
  AL = op_shr8(AL, CL);  /* 03c6 shr al, cl */
  AL = op_and8(AL, 0x1);  /* 03c8 and al, 1 */
  AH = AL;  /* 03ca mov ah, al */
  AL = 0x1;  /* 03cc mov al, 1 */
  CYC(6); rt_out(DX, AL);  /* 03ce out dx, al */
  AL = RD8(DS,SI);  /* 03cf mov al, byte ptr [si] */
  CL = BL;  /* 03d1 mov cl, bl */
  AL = op_shr8(AL, CL);  /* 03d3 shr al, cl */
  AL = (uint8_t)(AL & 0x1);  /* 03d5 and al, 1 */
  AL = (uint8_t)(AL << 1);  /* 03d7 shl al, 1 */
  AH = op_or8(AH, AL);  /* 03d9 or ah, al */
  AL = 0x2;  /* 03db mov al, 2 */
  CYC(8); rt_out(DX, AL);  /* 03dd out dx, al */
  AL = RD8(DS,SI);  /* 03de mov al, byte ptr [si] */
  CL = BL;  /* 03e0 mov cl, bl */
  AL = op_shr8(AL, CL);  /* 03e2 shr al, cl */
  AL = (uint8_t)(AL & 0x1);  /* 03e4 and al, 1 */
  AL = (uint8_t)(AL << 1);  /* 03e6 shl al, 1 */
  AL = (uint8_t)(AL << 1);  /* 03e8 shl al, 1 */
  CYC(6);
 L_03ea:
  AH = op_or8(AH, AL);  /* 03ea or ah, al */
  AL = 0x3;  /* 03ec mov al, 3 */
  CYC(3); rt_out(DX, AL);  /* 03ee out dx, al */
  AL = RD8(DS,SI);  /* 03ef mov al, byte ptr [si] */
  CL = BL;  /* 03f1 mov cl, bl */
  AL = op_shr8(AL, CL);  /* 03f3 shr al, cl */
  AL = (uint8_t)(AL & 0x1);  /* 03f5 and al, 1 */
  AL = (uint8_t)(AL << 1);  /* 03f7 shl al, 1 */
  AL = (uint8_t)(AL << 1);  /* 03f9 shl al, 1 */
  AL = (uint8_t)(AL << 1);  /* 03fb shl al, 1 */
  AH = (uint8_t)(AH | AL);  /* 03fd or ah, al */
  AL = AH;  /* 03ff mov al, ah */
  AH = op_xor8(AH, AH);  /* 0401 xor ah, ah */
  SI = POP();  /* 0403 pop si */
  DS = POP();  /* 0404 pop ds */
  BP = POP();  /* 0405 pop bp */
  CYC(14); RETF();  /* 0406 retf  */
 L_0455:
  CYC(1); str_lods8(0, DS);  /* 0455 lodsb al, byte ptr [si] */
  WR8(ES,DI,AL);  /* 0456 mov byte ptr es:[di], al */
  DI = op_add16(DI, RD16(SS,(uint16_t)(BP + 0x10)));  /* 0459 add di, word ptr [bp + 0x10] */
  CYC(2);
  goto L_045c;
 L_045b:
  WR8(SS,(uint16_t)(BP + DI + 0x6),op_adc8(RD8(SS,(uint16_t)(BP + DI + 0x6)), DH));  /* 045b adc byte ptr [bp + di + 6], dh */
  CYC(1);
  goto L_045e;
 L_045c:
  CYC(1); if (!CF) { goto L_0464; }  /* 045c jae 0x464 */
 L_045e:
  DX = op_inc16(DX);  /* 045e inc dx */
  BL = DL;  /* 045f mov bl, dl */
  CYC(3); CALL(fn_1931_04c7, 0x0464);  /* 0461 call 0x4c7 */
 L_0464:
  CYC(1); if (--CX) { POLL(); goto L_0455; }  /* 0464 loop 0x455 */
  DI = POP();  /* 0466 pop di */
  SI = POP();  /* 0467 pop si */
  ES = POP();  /* 0468 pop es */
  DS = POP();  /* 0469 pop ds */
  BP = POP();  /* 046a pop bp */
  CYC(6); RETF();  /* 046b retf  */
 L_04d9:
  PUSH(DX);  /* 04d9 push dx */
  AX = RD16(DS,0xb322);  /* 04da mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 04dd shl ax, 1 */
  SI = AX;  /* 04df mov si, ax */
  CYC(5); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0x50)); PUSH(0x04e6); rt_calln(SEG(0x1931), t_, 0x193104e1u); CHKRET(0x04e6, 0x193104e1u); }  /* 04e1 call word ptr cs:[si + 0x50] */
  DX = POP();  /* 04e6 pop dx */
  SI = POP();  /* 04e7 pop si */
  CYC(3); RETN();  /* 04e8 ret  */
 L_04fd:
  CYC(1); RETN_POP(35564);  /* 04fd ret 0x8aec */
 L_0630:
  CYC(1); AL = rt_in(0xd0);  /* 0630 in al, 0xd0 */
  CYC(1); AL = rt_in(0xd0);  /* 0632 in al, 0xd0 */
  CYC(1); AL = rt_in(0xef);  /* 0634 in al, 0xef */
  CYC(1); RETN();  /* 0636 ret  */
 L_063e:
  AH = (uint8_t)(AH << 1);  /* 063e shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0640 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0642 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 0644 shl ah, 1 */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0646 out dx, ax */
  CYC(1); RETN();  /* 0647 ret  */
 L_11f5:
  AH = op_adc8(AH, AL);  /* 11f5 adc ah, al */
  PUSH(DS);  /* 11f8 push ds */
  ST(0) = ST(0) - (double)(int32_t)RD32(DS,(uint16_t)(BX - 0x1));  /* 11f9 fisub dword ptr [bx - 1] */
  PUSH(ES);  /* 11fc push es */
  ST(0) = ST(0) - (double)(int32_t)RD32(DS,(uint16_t)(BX + 0x26));  /* 11fd fisub dword ptr [bx + 0x26] */
  AL = RD8(DS,BX);  /* 1200 mov al, byte ptr [bx] */
  AX = (uint16_t)(int8_t)AL;  /* 1202 cwde  */
  WR16(DS,0x67de,AX);  /* 1203 mov word ptr [0x67de], ax */
  /* 1206 cmp word ptr [0x67de], 0x25  -- folded into the jump below */
  CYC(10); if (RD16(DS,0x67de) == 0x25) { goto L_122a; }  /* 120b je 0x122a */
  /* 120d test byte ptr [0x67d2], 2  -- folded into the jump below */
  CYC(2); if ((RD8(DS,0x67d2) & 0x2) != 0) { goto L_122a; }  /* 1212 jne 0x122a */
  WR16(SS,(uint16_t)(BP + 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xc)) + 0x4));  /* 1214 add word ptr [bp + 0xc], 4 */
  BX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1218 mov bx, word ptr [bp + 0xc] */
  DX = RD16(SS,(uint16_t)(BX - 0x2));  /* 121b mov dx, word ptr ss:[bx - 2] */
  AX = RD16(SS,(uint16_t)(BX - 0x4));  /* 121f mov ax, word ptr ss:[bx - 4] */
  WR16(DS,0x67d8,DX);  /* 1223 mov word ptr [0x67d8], dx */
  WR16(DS,0x67d6,AX);  /* 1227 mov word ptr [0x67d6], ax */
  CYC(6);
 L_122a:
  AX = RD16(DS,0x67de);  /* 122a mov ax, word ptr [0x67de] */
  op_sub16(AX, 0x5b);  /* 122d cmp ax, 0x5b */
  CYC(3); if (ZF) { goto L_1254; }  /* 1230 je 0x1254 */
  op_sub16(AX, 0x63);  /* 1232 cmp ax, 0x63 */
  CYC(2); if (ZF) { goto L_1254; }  /* 1235 je 0x1254 */
  op_sub16(AX, 0x6e);  /* 1237 cmp ax, 0x6e */
  CYC(2); if (ZF) { goto L_1254; }  /* 123a je 0x1254 */
  CYC(1); goto L_1249;  /* 123c jmp 0x1249 */
 L_123e:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 123e inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1931)); PUSH(0x1246); rt_callf(s_, o_, 0x19311242u); CHKRETF(0x1246, SEG(0x1931), 0x19311242u); }  /* 1242 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 1246 mov word ptr [0x67d4], ax */
  CYC(1);
 L_1249:
  BX = RD16(DS,0x67d4);  /* 1249 mov bx, word ptr [0x67d4] */
  op_and8(RD8(DS,(uint16_t)(BX + 0x1dc7)), 0x8);  /* 124d test byte ptr [bx + 0x1dc7], 8 */
  CYC(3); if (!ZF) { POLL(); goto L_123e; }  /* 1252 jne 0x123e */
 L_1254:
  AX = RD16(DS,0x67de);  /* 1254 mov ax, word ptr [0x67de] */
  DI = 0x1b82;  /* 1257 mov di, 0x1b82 */
  CX = 0x13;  /* 125a mov cx, 0x13 */
  PUSH(DS);  /* 125d push ds */
  ES = POP();  /* 125e pop es */
  CYC(6); str_scas16(2, DS);  /* 125f repne scasw ax, word ptr es:[di] */
  CYC(1); if (ZF) { goto L_1266; }  /* 1261 je 0x1266 */
  CYC(1); goto L_1607;  /* 1263 jmp 0x1607 */
 L_1266:
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0x24))) { case 0x02a9: goto L_02a9; case 0x0333: goto L_0333; case 0x035e: goto L_035e; case 0x0389: goto L_0389; case 0x03ac: goto L_03ac; case 0x03b4: goto L_03b4; case 0x03ea: goto L_03ea; case 0x045b: goto L_045b; case 0x04d9: goto L_04d9; case 0x04fd: goto L_04fd; case 0x0630: goto L_0630; case 0x063e: goto L_063e; default: rt_jmpn(SEG(0x1931), RD16(DS,(uint16_t)(DI + 0x24)), 0x19311266u); return; }  /* 1266 jmp word ptr [di + 0x24] */
 L_15fe:
  AX = RD16(DS,0x67ce);  /* 15fe mov ax, word ptr [0x67ce] */
  DI = POP();  /* 1601 pop di */
  SI = POP();  /* 1602 pop si */
  SP = BP;  /* 1603 mov sp, bp */
  BP = POP();  /* 1605 pop bp */
  CYC(6); RETN();  /* 1606 ret  */
 L_1607:
  PUSH(RD16(DS,0x67d4));  /* 1607 push word ptr [0x67d4] */
  CYC(2); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x4)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x4)) + 2)); PUSH(SEG(0x1931)); PUSH(0x160e); rt_callf(s_, o_, 0x1931160bu); CHKRETF(0x160e, SEG(0x1931), 0x1931160bu); }  /* 160b lcall [bp + 4] */
  SP = (uint16_t)(SP + 1);  /* 160e inc sp */
  SP = op_inc16(SP);  /* 160f inc sp */
  CYC(3); POLL(); goto L_15fe;  /* 1610 jmp 0x15fe */
 L_92d3:
  CYC(1); RETF();  /* 92d3 retf  */
}

void io_1931_00cf(void) {
  FN_ENTER(0x193100cfu);
  ES = POP();  /* 00cf pop es */
  CYC(2); goto L_0fd7;  /* 00d0 jmp 0xfd7 */
 L_0fd7:
  CYC(1); AL = rt_in(DX);  /* 0fd7 in al, dx */
  PUSH(RD16(DS,0x67c2));  /* 0fd8 push word ptr [0x67c2] */
  PUSH(RD16(DS,0x67c0));  /* 0fdc push word ptr [0x67c0] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0fe0 push word ptr [bp + 6] */
  CYC(4); CALLF(fn_20ed_0008, 0x0fe8, SEG(0x1931));  /* 0fe3 lcall 0x20ed, 8 */
  SP = op_add16(SP, 0x6);  /* 0fe8 add sp, 6 */
  BP = POP();  /* 0feb pop bp */
  CYC(3); RETF();  /* 0fec retf  */
}

void fn_1931_00f1(void) {
  FN_ENTER(0x193100f1u);
  AX = op_add16(AX, 0x55f);  /* 00f1 add ax, 0x55f */
  CYC(2); goto L_e9fb;  /* 00f4 jmp 0xffffe9fb */
 L_e9fb:
  rt_fail(0x1931e9fbu, "bad code");
}

void fn_1931_00f7(void) {
  FN_ENTER(0x193100f7u);
  AL = (uint8_t)(AL + 0xe9);  /* 00f7 add al, 0xe9 */
  AL = op_add8(AL, 0x37);  /* 00f9 add al, 0x37 */
  PUSH(ES);  /* 00fb push es */
  BX = POP();  /* 00fc pop bx */
  PUSH(ES);  /* 00fd push es */
  CYC(6); goto L_ea05;  /* 00fe jmp 0xffffea05 */
 L_ea05:
  rt_fail(0x1931ea05u, "bad code");
}

void fn_1931_0101(void) {
  FN_ENTER(0x19310101u);
  AL = (uint8_t)(AL + 0xe9);  /* 0101 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0103 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0105 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0107 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0109 add al, 0xe9 */
  AL = op_add8(AL, 0xeb);  /* 010b add al, 0xeb */
  PUSH(ES);  /* 010d push es */
  AX = op_adc16(AX, 0xe907);  /* 010e adc ax, 0xe907 */
  AL = (uint8_t)(AL + 0xe9);  /* 0111 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0113 add al, 0xe9 */
  AL = (uint8_t)(AL + 0x81);  /* 0115 add al, 0x81 */
  ES = POP();  /* 0117 pop es */
  WR16(DS,BX,(uint16_t)(RD16(DS,BX) + 0x4e9));  /* 0118 add word ptr [bx], 0x4e9 */
  WR16(DS,0xe907,AX);  /* 011c mov word ptr [0xe907], ax */
  AL = (uint8_t)(AL + 0x1b);  /* 011f add al, 0x1b */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) | DH));  /* 0121 or byte ptr [bx + si], dh */
  CL = (uint8_t)(CL | CH);  /* 0123 or cl, ch */
  AL = (uint8_t)(AL + 0xe9);  /* 0125 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0127 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xa5);  /* 0129 add al, 0xa5 */
  AL = (uint8_t)(AL | CL);  /* 012b or al, cl */
  CL = (uint8_t)(CL | CH);  /* 012d or cl, ch */
  AL = (uint8_t)(AL + 0xe9);  /* 012f add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0131 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0133 add al, 0xe9 */
  AL = (uint8_t)(AL + 0x6e);  /* 0135 add al, 0x6e */
  CH = (uint8_t)(CH | RD8(SS,(uint16_t)(BP + 0xa)));  /* 0137 or ch, byte ptr [bp + 0xa] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 013a cdq  */
  CH = (uint8_t)(CH | CL);  /* 013b or ch, cl */
  AL = (uint8_t)(AL + 0x24);  /* 013d add al, 0x24 */
  PUSH(ES);  /* 013f push es */
  AL = op_and8(AL, 0x6);  /* 0140 and al, 6 */
  CYC(33); goto L_ea49;  /* 0142 jmp 0xffffea49 */
 L_ea49:
  rt_fail(0x1931ea49u, "bad code");
}

void fn_1931_0145(void) {
  FN_ENTER(0x19310145u);
  AL = (uint8_t)(AL + 0xe9);  /* 0145 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xa6);  /* 0147 add al, 0xa6 */
  PUSH(ES);  /* 0149 push es */
  CYC(4); str_cmps8(0, DS);  /* 014a cmpsb byte ptr [si], byte ptr es:[di] */
  PUSH(ES);  /* 014b push es */
  CYC(2); goto L_ea53;  /* 014c jmp 0xffffea53 */
 L_ea53:
  rt_fail(0x1931ea53u, "bad code");
}

void fn_1931_014f(void) {
  FN_ENTER(0x1931014fu);
  AL = (uint8_t)(AL + 0xe9);  /* 014f add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0151 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0153 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0155 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0157 add al, 0xe9 */
  AL = op_add8(AL, 0x6e);  /* 0159 add al, 0x6e */
  ES = POP();  /* 015b pop es */
  CYC(8); str_outs8(0, DS);  /* 015c outsb dx, byte ptr [si] */
  ES = POP();  /* 015d pop es */
  CYC(2); goto L_ea65;  /* 015e jmp 0xffffea65 */
 L_ea65:
  rt_fail(0x1931ea65u, "bad code");
}

void fn_1931_0161(void) {
  FN_ENTER(0x19310161u);
  AL = (uint8_t)(AL + 0xe9);  /* 0161 add al, 0xe9 */
  AL = op_add8(AL, 0xf8);  /* 0163 add al, 0xf8 */
  ES = POP();  /* 0165 pop es */
  CF = 0;  /* 0166 clc  */
  ES = POP();  /* 0167 pop es */
  CYC(6); goto L_f96f;  /* 0168 jmp 0xfffff96f */
 L_f96f:
  rt_fail(0x1931f96fu, "bad code");
}

void bios_1931_016b(void) {
  FN_ENTER(0x1931016bu);
  ES = POP();  /* 016b pop es */
  CYC(2); goto L_6a73;  /* 016c jmp 0x6a73 */
 L_6a73:
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 6a73 mov al, byte ptr [bp + 6] */
  BL = 0x31;  /* 6a76 mov bl, 0x31 */
  AH = 0x12;  /* 6a78 mov ah, 0x12 */
  CYC(4); rt_int(0x10, 0x19316a7au);  /* 6a7a int 0x10 */
  SP = BP; BP = POP();  /* 6a7c leave  */
  CYC(2); RETF();  /* 6a7d retf  */
}

void fn_1931_016f(void) {
  FN_ENTER(0x1931016fu);
  WR8(DS,(uint16_t)(BX + DI + 0x8),op_or8(RD8(DS,(uint16_t)(BX + DI + 0x8)), CH));  /* 016f or byte ptr [bx + di + 8], ch */
  CYC(2); goto L_ea79;  /* 0172 jmp 0xffffea79 */
 L_ea79:
  rt_fail(0x1931ea79u, "bad code");
}

void fn_1931_0175(void) {
  FN_ENTER(0x19310175u);
  AL = (uint8_t)(AL + 0xe9);  /* 0175 add al, 0xe9 */
  AL = (uint8_t)(AL + 0x19);  /* 0177 add al, 0x19 */
  WR16(SS,(uint16_t)(BP + DI + 0x9),op_or16(RD16(SS,(uint16_t)(BP + DI + 0x9)), SP));  /* 0179 or word ptr [bp + di + 9], sp */
  CYC(4); goto L_ea83;  /* 017c jmp 0xffffea83 */
 L_ea83:
  rt_fail(0x1931ea83u, "bad code");
}

void fn_1931_017f(void) {
  FN_ENTER(0x1931017fu);
  AL = (uint8_t)(AL + 0xe9);  /* 017f add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0181 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xaa);  /* 0183 add al, 0xaa */
  CH = (uint8_t)(CH | RD8(SS,(uint16_t)(BP + SI - 0x55f6)));  /* 0185 or ch, byte ptr [bp + si - 0x55f6] */
  CH = (uint8_t)(CH | CL);  /* 0189 or ch, cl */
  AL = (uint8_t)(AL + 0x25);  /* 018b add al, 0x25 */
  PUSH(ES);  /* 018d push es */
  AX = (uint16_t)(AX & 0xe906);  /* 018e and ax, 0xe906 */
  AL = (uint8_t)(AL + 0xe9);  /* 0191 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 0193 add al, 0xe9 */
  AL = op_add8(AL, 0xc2);  /* 0195 add al, 0xc2 */
  PUSH(ES);  /* 0197 push es */
  CYC(13); RETN_POP(59654);  /* 0198 ret 0xe906 */
}

void fn_1931_019b(void) {
  FN_ENTER(0x1931019bu);
  AL = (uint8_t)(AL + 0xe9);  /* 019b add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 019d add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 019f add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 01a1 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 01a3 add al, 0xe9 */
  AL = (uint8_t)(AL + 0xe9);  /* 01a5 add al, 0xe9 */
  AL = op_add8(AL, 0x6f);  /* 01a7 add al, 0x6f */
  ES = POP();  /* 01a9 pop es */
  CYC(9); rt_fail(0x193101aau, "unsupported: outsw dx, word ptr [si]");  /* 01aa outsw dx, word ptr [si] */
}

void fn_1931_0212(void) {
  FN_ENTER(0x19310212u);
  PUSH(BP);  /* 0212 push bp */
  BP = SP;  /* 0213 mov bp, sp */
  PUSH(SI);  /* 0215 push si */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0216 mov bx, word ptr [bp + 6] */
  AX = RD16(DS,0xb322);  /* 0219 mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 021c shl ax, 1 */
  SI = AX;  /* 021e mov si, ax */
  CYC(8); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0xa0)); PUSH(0x0225); rt_calln(SEG(0x1931), t_, 0x19310220u); CHKRET(0x0225, 0x19310220u); }  /* 0220 call word ptr cs:[si + 0xa0] */
  SI = POP();  /* 0225 pop si */
  BP = POP();  /* 0226 pop bp */
  CYC(3); RETF();  /* 0227 retf  */
}

void fn_1931_0228(void) {
  FN_ENTER(0x19310228u);
  PUSH(BP);  /* 0228 push bp */
  BP = SP;  /* 0229 mov bp, sp */
  PUSH(SI);  /* 022b push si */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 022c mov bx, word ptr [bp + 6] */
  AX = RD16(DS,0xb322);  /* 022f mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 0232 shl ax, 1 */
  SI = AX;  /* 0234 mov si, ax */
  CYC(8); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0xee)); PUSH(0x023b); rt_calln(SEG(0x1931), t_, 0x19310236u); CHKRET(0x023b, 0x19310236u); }  /* 0236 call word ptr cs:[si + 0xee] */
  SI = POP();  /* 023b pop si */
  BP = POP();  /* 023c pop bp */
  CYC(3); RETF();  /* 023d retf  */
}

void fn_1931_023e(void) {
  FN_ENTER(0x1931023eu);
  PUSH(BP);  /* 023e push bp */
  BP = SP;  /* 023f mov bp, sp */
  PUSH(SI);  /* 0241 push si */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0242 mov bx, word ptr [bp + 6] */
  AX = RD16(DS,0xb322);  /* 0245 mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 0248 shl ax, 1 */
  SI = AX;  /* 024a mov si, ax */
  CYC(8); { uint16_t t_ = RD16(SEG(0x1931),SI); PUSH(0x0251); rt_calln(SEG(0x1931), t_, 0x1931024cu); CHKRET(0x0251, 0x1931024cu); }  /* 024c call word ptr cs:[si] */
  SI = POP();  /* 0251 pop si */
  BP = POP();  /* 0252 pop bp */
  CYC(3); RETF();  /* 0253 retf  */
}

void fn_1931_0254(void) {
  FN_ENTER(0x19310254u);
  PUSH(BP);  /* 0254 push bp */
  BP = SP;  /* 0255 mov bp, sp */
  PUSH(SI);  /* 0257 push si */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0258 mov bx, word ptr [bp + 6] */
  AX = RD16(DS,0xb322);  /* 025b mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 025e shl ax, 1 */
  SI = AX;  /* 0260 mov si, ax */
  CYC(8); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0x50)); PUSH(0x0267); rt_calln(SEG(0x1931), t_, 0x19310262u); CHKRET(0x0267, 0x19310262u); }  /* 0262 call word ptr cs:[si + 0x50] */
  SI = POP();  /* 0267 pop si */
  BP = POP();  /* 0268 pop bp */
  CYC(3); RETF();  /* 0269 retf  */
}

void io_1931_026a(void) {
  FN_ENTER(0x1931026au);
  PUSH(BP);  /* 026a push bp */
  BP = SP;  /* 026b mov bp, sp */
  PUSH(DS);  /* 026d push ds */
  PUSH(SI);  /* 026e push si */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 026f mov bx, word ptr [bp + 6] */
  PUSH(AX);  /* 0272 push ax */
  DX = 0x3cc;  /* 0273 mov dx, 0x3cc */
  CYC(8); AL = rt_in(DX);  /* 0276 in al, dx */
  /* 0277 test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_0281; }  /* 0279 je 0x281 */
  DX = 0x3d0;  /* 027b mov dx, 0x3d0 */
  CYC(2); goto L_0284;  /* 027e jmp 0x284 */
 L_0281:
  DX = 0x3b0;  /* 0281 mov dx, 0x3b0 */
  CYC(1);
 L_0284:
  AX = POP();  /* 0284 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 0285 add dx, 4 */
  AL = 0xd;  /* 0288 mov al, 0xd */
  CYC(4); rt_out(DX, AL);  /* 028a out dx, al */
  DX = (uint16_t)(DX + 1);  /* 028b inc dx */
  AL = BL;  /* 028c mov al, bl */
  CYC(3); rt_out(DX, AL);  /* 028e out dx, al */
  DX = (uint16_t)(DX - 1);  /* 028f dec dx */
  AL = 0xc;  /* 0290 mov al, 0xc */
  CYC(3); rt_out(DX, AL);  /* 0292 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0293 inc dx */
  AL = BH;  /* 0294 mov al, bh */
  CYC(3); rt_out(DX, AL);  /* 0296 out dx, al */
  PUSH(AX);  /* 0297 push ax */
  DX = 0x3cc;  /* 0298 mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 029b in al, dx */
  /* 029c test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_02a6; }  /* 029e je 0x2a6 */
  DX = 0x3d0;  /* 02a0 mov dx, 0x3d0 */
  CYC(2); goto L_02a9;  /* 02a3 jmp 0x2a9 */
 L_02a6:
  DX = 0x3b0;  /* 02a6 mov dx, 0x3b0 */
  CYC(1);
 L_02a9:
  AX = POP();  /* 02a9 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 02aa add dx, 4 */
  AL = 0xf;  /* 02ad mov al, 0xf */
  CYC(4); rt_out(DX, AL);  /* 02af out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02b0 inc dx */
  AX = BX;  /* 02b1 mov ax, bx */
  CYC(3); rt_out(DX, AL);  /* 02b3 out dx, al */
  DX = (uint16_t)(DX - 1);  /* 02b4 dec dx */
  AL = 0xd;  /* 02b5 mov al, 0xd */
  CYC(3); rt_out(DX, AL);  /* 02b7 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02b8 inc dx */
  AL = BH;  /* 02b9 mov al, bh */
  CYC(3); rt_out(DX, AL);  /* 02bb out dx, al */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 02bc mov bx, word ptr [bp + 8] */
  AX = RD16(DS,0xb322);  /* 02bf mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 02c2 shl ax, 1 */
  SI = AX;  /* 02c4 mov si, ax */
  CYC(5); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0x13c)); PUSH(0x02cb); rt_calln(SEG(0x1931), t_, 0x193102c6u); CHKRET(0x02cb, 0x193102c6u); }  /* 02c6 call word ptr cs:[si + 0x13c] */
  SI = POP();  /* 02cb pop si */
  DS = POP();  /* 02cc pop ds */
  BP = POP();  /* 02cd pop bp */
  CYC(4); RETF();  /* 02ce retf  */
}

void io_1931_0280(void) {
  FN_ENTER(0x19310280u);
  ;  /* 0280 nop  */
  DX = 0x3b0;  /* 0281 mov dx, 0x3b0 */
  AX = POP();  /* 0284 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 0285 add dx, 4 */
  AL = 0xd;  /* 0288 mov al, 0xd */
  CYC(6); rt_out(DX, AL);  /* 028a out dx, al */
  DX = (uint16_t)(DX + 1);  /* 028b inc dx */
  AL = BL;  /* 028c mov al, bl */
  CYC(3); rt_out(DX, AL);  /* 028e out dx, al */
  DX = (uint16_t)(DX - 1);  /* 028f dec dx */
  AL = 0xc;  /* 0290 mov al, 0xc */
  CYC(3); rt_out(DX, AL);  /* 0292 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0293 inc dx */
  AL = BH;  /* 0294 mov al, bh */
  CYC(3); rt_out(DX, AL);  /* 0296 out dx, al */
  PUSH(AX);  /* 0297 push ax */
  DX = 0x3cc;  /* 0298 mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 029b in al, dx */
  /* 029c test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_02a6; }  /* 029e je 0x2a6 */
  DX = 0x3d0;  /* 02a0 mov dx, 0x3d0 */
  CYC(2); goto L_02a9;  /* 02a3 jmp 0x2a9 */
 L_02a6:
  DX = 0x3b0;  /* 02a6 mov dx, 0x3b0 */
  CYC(1);
 L_02a9:
  AX = POP();  /* 02a9 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 02aa add dx, 4 */
  AL = 0xf;  /* 02ad mov al, 0xf */
  CYC(4); rt_out(DX, AL);  /* 02af out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02b0 inc dx */
  AX = BX;  /* 02b1 mov ax, bx */
  CYC(3); rt_out(DX, AL);  /* 02b3 out dx, al */
  DX = (uint16_t)(DX - 1);  /* 02b4 dec dx */
  AL = 0xd;  /* 02b5 mov al, 0xd */
  CYC(3); rt_out(DX, AL);  /* 02b7 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02b8 inc dx */
  AL = BH;  /* 02b9 mov al, bh */
  CYC(3); rt_out(DX, AL);  /* 02bb out dx, al */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 02bc mov bx, word ptr [bp + 8] */
  AX = RD16(DS,0xb322);  /* 02bf mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 02c2 shl ax, 1 */
  SI = AX;  /* 02c4 mov si, ax */
  CYC(5); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0x13c)); PUSH(0x02cb); rt_calln(SEG(0x1931), t_, 0x193102c6u); CHKRET(0x02cb, 0x193102c6u); }  /* 02c6 call word ptr cs:[si + 0x13c] */
  SI = POP();  /* 02cb pop si */
  DS = POP();  /* 02cc pop ds */
  BP = POP();  /* 02cd pop bp */
  CYC(4); RETF();  /* 02ce retf  */
}

void io_1931_02a5(void) {
  FN_ENTER(0x193102a5u);
  ;  /* 02a5 nop  */
  DX = 0x3b0;  /* 02a6 mov dx, 0x3b0 */
  AX = POP();  /* 02a9 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 02aa add dx, 4 */
  AL = 0xf;  /* 02ad mov al, 0xf */
  CYC(6); rt_out(DX, AL);  /* 02af out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02b0 inc dx */
  AX = BX;  /* 02b1 mov ax, bx */
  CYC(3); rt_out(DX, AL);  /* 02b3 out dx, al */
  DX = (uint16_t)(DX - 1);  /* 02b4 dec dx */
  AL = 0xd;  /* 02b5 mov al, 0xd */
  CYC(3); rt_out(DX, AL);  /* 02b7 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02b8 inc dx */
  AL = BH;  /* 02b9 mov al, bh */
  CYC(3); rt_out(DX, AL);  /* 02bb out dx, al */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 02bc mov bx, word ptr [bp + 8] */
  AX = RD16(DS,0xb322);  /* 02bf mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 02c2 shl ax, 1 */
  SI = AX;  /* 02c4 mov si, ax */
  CYC(5); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0x13c)); PUSH(0x02cb); rt_calln(SEG(0x1931), t_, 0x193102c6u); CHKRET(0x02cb, 0x193102c6u); }  /* 02c6 call word ptr cs:[si + 0x13c] */
  SI = POP();  /* 02cb pop si */
  DS = POP();  /* 02cc pop ds */
  BP = POP();  /* 02cd pop bp */
  CYC(4); RETF();  /* 02ce retf  */
}

void io_1931_02cf(void) {
  FN_ENTER(0x193102cfu);
  PUSH(BP);  /* 02cf push bp */
  BP = SP;  /* 02d0 mov bp, sp */
  PUSH(DS);  /* 02d2 push ds */
  PUSH(SI);  /* 02d3 push si */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 02d4 mov bx, word ptr [bp + 6] */
  PUSH(AX);  /* 02d7 push ax */
  DX = 0x3cc;  /* 02d8 mov dx, 0x3cc */
  CYC(8); AL = rt_in(DX);  /* 02db in al, dx */
  /* 02dc test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_02e6; }  /* 02de je 0x2e6 */
  DX = 0x3d0;  /* 02e0 mov dx, 0x3d0 */
  CYC(2); goto L_02e9;  /* 02e3 jmp 0x2e9 */
 L_02e6:
  DX = 0x3b0;  /* 02e6 mov dx, 0x3b0 */
  CYC(1);
 L_02e9:
  AX = POP();  /* 02e9 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 02ea add dx, 4 */
  AL = 0xf;  /* 02ed mov al, 0xf */
  CYC(4); rt_out(DX, AL);  /* 02ef out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02f0 inc dx */
  AL = BL;  /* 02f1 mov al, bl */
  CYC(3); rt_out(DX, AL);  /* 02f3 out dx, al */
  DX = (uint16_t)(DX - 1);  /* 02f4 dec dx */
  AL = 0xe;  /* 02f5 mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 02f7 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02f8 inc dx */
  AL = BH;  /* 02f9 mov al, bh */
  CYC(3); rt_out(DX, AL);  /* 02fb out dx, al */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 02fc mov bx, word ptr [bp + 8] */
  AX = RD16(DS,0xb322);  /* 02ff mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 0302 shl ax, 1 */
  SI = AX;  /* 0304 mov si, ax */
  CYC(5); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0x18a)); PUSH(0x030b); rt_calln(SEG(0x1931), t_, 0x19310306u); CHKRET(0x030b, 0x19310306u); }  /* 0306 call word ptr cs:[si + 0x18a] */
  SI = POP();  /* 030b pop si */
  DS = POP();  /* 030c pop ds */
  BP = POP();  /* 030d pop bp */
  CYC(4); RETF();  /* 030e retf  */
}

void io_1931_02e5(void) {
  FN_ENTER(0x193102e5u);
  ;  /* 02e5 nop  */
  DX = 0x3b0;  /* 02e6 mov dx, 0x3b0 */
  AX = POP();  /* 02e9 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 02ea add dx, 4 */
  AL = 0xf;  /* 02ed mov al, 0xf */
  CYC(6); rt_out(DX, AL);  /* 02ef out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02f0 inc dx */
  AL = BL;  /* 02f1 mov al, bl */
  CYC(3); rt_out(DX, AL);  /* 02f3 out dx, al */
  DX = (uint16_t)(DX - 1);  /* 02f4 dec dx */
  AL = 0xe;  /* 02f5 mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 02f7 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 02f8 inc dx */
  AL = BH;  /* 02f9 mov al, bh */
  CYC(3); rt_out(DX, AL);  /* 02fb out dx, al */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 02fc mov bx, word ptr [bp + 8] */
  AX = RD16(DS,0xb322);  /* 02ff mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 0302 shl ax, 1 */
  SI = AX;  /* 0304 mov si, ax */
  CYC(5); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0x18a)); PUSH(0x030b); rt_calln(SEG(0x1931), t_, 0x19310306u); CHKRET(0x030b, 0x19310306u); }  /* 0306 call word ptr cs:[si + 0x18a] */
  SI = POP();  /* 030b pop si */
  DS = POP();  /* 030c pop ds */
  BP = POP();  /* 030d pop bp */
  CYC(4); RETF();  /* 030e retf  */
}

void io_1931_030f(void) {
  FN_ENTER(0x1931030fu);
  PUSH(BP);  /* 030f push bp */
  BP = SP;  /* 0310 mov bp, sp */
  PUSH(ES);  /* 0312 push es */
  PUSH(DI);  /* 0313 push di */
  DX = 0x3ce;  /* 0314 mov dx, 0x3ce */
  AX = 0x8;  /* 0317 mov ax, 8 */
  CYC(7); rt_out(DX, AL);  /* 031a out dx, al */
  DX = (uint16_t)(DX + 1);  /* 031b inc dx */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 031c mov cx, word ptr [bp + 6] */
  CX = op_and16(CX, 0x7);  /* 031f and cx, 7 */
  AX = 0x80;  /* 0322 mov ax, 0x80 */
  AL = op_shr8(AL, CL);  /* 0325 shr al, cl */
  CYC(6); rt_out(DX, AL);  /* 0327 out dx, al */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0328 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX >> 1);  /* 032b shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 032d shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 032f shr ax, 1 */
  PUSH(AX);  /* 0331 push ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0332 mov ax, word ptr [bp + 0xa] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0335 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x19310338u);  /* 0338 mul bx */
  CX = POP();  /* 033a pop cx */
  AX = op_add16(AX, CX);  /* 033b add ax, cx */
  DX = op_adc16(DX, 0x0);  /* 033d adc dx, 0 */
  DI = AX;  /* 0340 mov di, ax */
  BL = DL;  /* 0342 mov bl, dl */
  CYC(14); CALL(fn_1931_04b6, 0x0347);  /* 0344 call 0x4b6 */
  BL = DL;  /* 0347 mov bl, dl */
  CYC(2); CALL(fn_1931_04a5, 0x034c);  /* 0349 call 0x4a5 */
  AX = 0xa000;  /* 034c mov ax, 0xa000 */
  ES = AX;  /* 034f mov es, ax */
  AL = RD8(ES,DI);  /* 0351 mov al, byte ptr es:[di] */
  WR8(ES,DI,AL);  /* 0354 mov byte ptr es:[di], al */
  DI = POP();  /* 0357 pop di */
  ES = POP();  /* 0358 pop es */
  BP = POP();  /* 0359 pop bp */
  CYC(8); RETF();  /* 035a retf  */
}

void fn_1931_035b(void) {
  FN_ENTER(0x1931035bu);
  PUSH(BP);  /* 035b push bp */
  BP = SP;  /* 035c mov bp, sp */
  PUSH(ES);  /* 035e push es */
  PUSH(DI);  /* 035f push di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0360 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0363 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x19310366u);  /* 0366 mul bx */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0368 add ax, word ptr [bp + 6] */
  DI = AX;  /* 036b mov di, ax */
  DX = op_adc16(DX, 0x0);  /* 036d adc dx, 0 */
  BL = DL;  /* 0370 mov bl, dl */
  CYC(12); CALL(fn_1931_04c7, 0x0375);  /* 0372 call 0x4c7 */
  AX = 0xa000;  /* 0375 mov ax, 0xa000 */
  ES = AX;  /* 0378 mov es, ax */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 037a mov al, byte ptr [bp + 0xa] */
  WR8(ES,DI,AL);  /* 037d mov byte ptr es:[di], al */
  DI = POP();  /* 0380 pop di */
  ES = POP();  /* 0381 pop es */
  BP = POP();  /* 0382 pop bp */
  CYC(8); RETF();  /* 0383 retf  */
}

void fn_1931_0407(void) {
  FN_ENTER(0x19310407u);
  PUSH(BP);  /* 0407 push bp */
  BP = SP;  /* 0408 mov bp, sp */
  PUSH(DS);  /* 040a push ds */
  PUSH(SI);  /* 040b push si */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 040c mov ax, word ptr [bp + 0xa] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 040f mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x19310412u);  /* 0412 mul bx */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0414 add ax, word ptr [bp + 6] */
  SI = AX;  /* 0417 mov si, ax */
  DX = op_adc16(DX, 0x0);  /* 0419 adc dx, 0 */
  BL = DL;  /* 041c mov bl, dl */
  CYC(12); CALL(fn_1931_04d8, 0x0421);  /* 041e call 0x4d8 */
  AX = 0xa000;  /* 0421 mov ax, 0xa000 */
  DS = AX;  /* 0424 mov ds, ax */
  AL = RD8(DS,SI);  /* 0426 mov al, byte ptr [si] */
  AH = op_xor8(AH, AH);  /* 0428 xor ah, ah */
  SI = POP();  /* 042a pop si */
  DS = POP();  /* 042b pop ds */
  BP = POP();  /* 042c pop bp */
  CYC(8); RETF();  /* 042d retf  */
}

void fn_1931_042e(void) {
  FN_ENTER(0x1931042eu);
  PUSH(BP);  /* 042e push bp */
  BP = SP;  /* 042f mov bp, sp */
  PUSH(DS);  /* 0431 push ds */
  PUSH(ES);  /* 0432 push es */
  PUSH(SI);  /* 0433 push si */
  PUSH(DI);  /* 0434 push di */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0435 mov cx, word ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0438 lds si, ptr [bp + 0xc] */
  AX = 0xa000;  /* 043b mov ax, 0xa000 */
  ES = AX;  /* 043e mov es, ax */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0440 mov ax, word ptr [bp + 0x10] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0443 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x19310446u);  /* 0446 mul bx */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0448 add ax, word ptr [bp + 6] */
  DI = AX;  /* 044b mov di, ax */
  DX = op_adc16(DX, 0x0);  /* 044d adc dx, 0 */
  BL = DL;  /* 0450 mov bl, dl */
  CYC(18); CALL(fn_1931_04c7, 0x0455);  /* 0452 call 0x4c7 */
 L_0455:
  CYC(1); str_lods8(0, DS);  /* 0455 lodsb al, byte ptr [si] */
  WR8(ES,DI,AL);  /* 0456 mov byte ptr es:[di], al */
  DI = op_add16(DI, RD16(SS,(uint16_t)(BP + 0x10)));  /* 0459 add di, word ptr [bp + 0x10] */
  CYC(3); if (!CF) { goto L_0464; }  /* 045c jae 0x464 */
  DX = op_inc16(DX);  /* 045e inc dx */
  BL = DL;  /* 045f mov bl, dl */
  CYC(3); CALL(fn_1931_04c7, 0x0464);  /* 0461 call 0x4c7 */
 L_0464:
  CYC(1); if (--CX) { POLL(); goto L_0455; }  /* 0464 loop 0x455 */
  DI = POP();  /* 0466 pop di */
  SI = POP();  /* 0467 pop si */
  ES = POP();  /* 0468 pop es */
  DS = POP();  /* 0469 pop ds */
  BP = POP();  /* 046a pop bp */
  CYC(6); RETF();  /* 046b retf  */
}

void fn_1931_046c(void) {
  FN_ENTER(0x1931046cu);
  PUSH(BP);  /* 046c push bp */
  BP = SP;  /* 046d mov bp, sp */
  PUSH(DS);  /* 046f push ds */
  PUSH(ES);  /* 0470 push es */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0471 mov cx, word ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0474 les di, ptr [bp + 0xc] */
  AX = 0xa000;  /* 0477 mov ax, 0xa000 */
  DS = AX;  /* 047a mov ds, ax */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 047c mov ax, word ptr [bp + 0x10] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 047f mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x19310482u);  /* 0482 mul bx */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0484 add ax, word ptr [bp + 6] */
  SI = AX;  /* 0487 mov si, ax */
  DX = op_adc16(DX, 0x0);  /* 0489 adc dx, 0 */
  BL = DL;  /* 048c mov bl, dl */
  CYC(16); CALL(fn_1931_04d8, 0x0491);  /* 048e call 0x4d8 */
 L_0491:
  AL = RD8(DS,SI);  /* 0491 mov al, byte ptr [si] */
  CYC(2); str_stos8(0, DS);  /* 0493 stosb byte ptr es:[di], al */
  DI = op_add16(DI, RD16(SS,(uint16_t)(BP + 0x10)));  /* 0494 add di, word ptr [bp + 0x10] */
  CYC(2); if (!CF) { goto L_049f; }  /* 0497 jae 0x49f */
  DX = op_inc16(DX);  /* 0499 inc dx */
  BL = DL;  /* 049a mov bl, dl */
  CYC(3); CALL(fn_1931_04d8, 0x049f);  /* 049c call 0x4d8 */
 L_049f:
  CYC(1); if (--CX) { POLL(); goto L_0491; }  /* 049f loop 0x491 */
  ES = POP();  /* 04a1 pop es */
  DS = POP();  /* 04a2 pop ds */
  BP = POP();  /* 04a3 pop bp */
  CYC(4); RETF();  /* 04a4 retf  */
}

void fn_1931_04a5(void) {
  FN_ENTER(0x193104a5u);
  PUSH(SI);  /* 04a5 push si */
  PUSH(DX);  /* 04a6 push dx */
  AX = RD16(DS,0xb322);  /* 04a7 mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 04aa shl ax, 1 */
  SI = AX;  /* 04ac mov si, ax */
  CYC(6); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0xa0)); PUSH(0x04b3); rt_calln(SEG(0x1931), t_, 0x193104aeu); CHKRET(0x04b3, 0x193104aeu); }  /* 04ae call word ptr cs:[si + 0xa0] */
  DX = POP();  /* 04b3 pop dx */
  SI = POP();  /* 04b4 pop si */
  CYC(3); RETN();  /* 04b5 ret  */
}

void fn_1931_04b6(void) {
  FN_ENTER(0x193104b6u);
  PUSH(SI);  /* 04b6 push si */
  PUSH(DX);  /* 04b7 push dx */
  AX = RD16(DS,0xb322);  /* 04b8 mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 04bb shl ax, 1 */
  SI = AX;  /* 04bd mov si, ax */
  CYC(6); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0xee)); PUSH(0x04c4); rt_calln(SEG(0x1931), t_, 0x193104bfu); CHKRET(0x04c4, 0x193104bfu); }  /* 04bf call word ptr cs:[si + 0xee] */
  DX = POP();  /* 04c4 pop dx */
  SI = POP();  /* 04c5 pop si */
  CYC(3); RETN();  /* 04c6 ret  */
}

void fn_1931_04c7(void) {
  FN_ENTER(0x193104c7u);
  PUSH(SI);  /* 04c7 push si */
  PUSH(DX);  /* 04c8 push dx */
  AX = RD16(DS,0xb322);  /* 04c9 mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 04cc shl ax, 1 */
  SI = AX;  /* 04ce mov si, ax */
  CYC(6); { uint16_t t_ = RD16(SEG(0x1931),SI); PUSH(0x04d5); rt_calln(SEG(0x1931), t_, 0x193104d0u); CHKRET(0x04d5, 0x193104d0u); }  /* 04d0 call word ptr cs:[si] */
  DX = POP();  /* 04d5 pop dx */
  SI = POP();  /* 04d6 pop si */
  CYC(3); RETN();  /* 04d7 ret  */
}

void fn_1931_04d8(void) {
  FN_ENTER(0x193104d8u);
  PUSH(SI);  /* 04d8 push si */
  PUSH(DX);  /* 04d9 push dx */
  AX = RD16(DS,0xb322);  /* 04da mov ax, word ptr [0xb322] */
  AX = op_shl16(AX, 1);  /* 04dd shl ax, 1 */
  SI = AX;  /* 04df mov si, ax */
  CYC(6); { uint16_t t_ = RD16(SEG(0x1931),(uint16_t)(SI + 0x50)); PUSH(0x04e6); rt_calln(SEG(0x1931), t_, 0x193104e1u); CHKRET(0x04e6, 0x193104e1u); }  /* 04e1 call word ptr cs:[si + 0x50] */
  DX = POP();  /* 04e6 pop dx */
  SI = POP();  /* 04e7 pop si */
  CYC(3); RETN();  /* 04e8 ret  */
}

void fn_1931_04e9(void) {
  FN_ENTER(0x193104e9u);
  CYC(1); RETN();  /* 04e9 ret  */
}

void io_1931_04ea(void) {
  FN_ENTER(0x193104eau);
  PUSH(ES);  /* 04ea push es */
  PUSH(BX);  /* 04eb push bx */
  AX = 0xc000;  /* 04ec mov ax, 0xc000 */
  ES = AX;  /* 04ef mov es, ax */
  BX = 0x10;  /* 04f1 mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 04f4 mov dx, word ptr es:[bx] */
  BX = POP();  /* 04f7 pop bx */
  ES = POP();  /* 04f8 pop es */
  AL = 0xb2;  /* 04f9 mov al, 0xb2 */
  CYC(10); rt_out(DX, AL);  /* 04fb out dx, al */
  DL = (uint8_t)(DL + 1);  /* 04fc inc dl */
  CYC(2); AL = rt_in(DX);  /* 04fe in al, dx */
  AH = AL;  /* 04ff mov ah, al */
  AH = (uint8_t)(AH & 0xe1);  /* 0501 and ah, 0xe1 */
  BL = (uint8_t)(BL & 0x7);  /* 0504 and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 0507 shl bl, 1 */
  AH = op_or8(AH, BL);  /* 0509 or ah, bl */
  AL = 0xb2;  /* 050b mov al, 0xb2 */
  DL = op_dec8(DL);  /* 050d dec dl */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 050f out dx, ax */
  CYC(1); RETN();  /* 0510 ret  */
}

void io_1931_0511(void) {
  FN_ENTER(0x19310511u);
  PUSH(ES);  /* 0511 push es */
  PUSH(BX);  /* 0512 push bx */
  AX = 0xc000;  /* 0513 mov ax, 0xc000 */
  ES = AX;  /* 0516 mov es, ax */
  BX = 0x10;  /* 0518 mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 051b mov dx, word ptr es:[bx] */
  BX = POP();  /* 051e pop bx */
  ES = POP();  /* 051f pop es */
  AL = 0xb2;  /* 0520 mov al, 0xb2 */
  CYC(10); rt_out(DX, AL);  /* 0522 out dx, al */
  DL = (uint8_t)(DL + 1);  /* 0523 inc dl */
  CYC(2); AL = rt_in(DX);  /* 0525 in al, dx */
  AH = AL;  /* 0526 mov ah, al */
  AH = (uint8_t)(AH & 0xe1);  /* 0528 and ah, 0xe1 */
  BL = (uint8_t)(BL & 0x7);  /* 052b and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 052e shl bl, 1 */
  AH = op_or8(AH, BL);  /* 0530 or ah, bl */
  AL = 0xb2;  /* 0532 mov al, 0xb2 */
  DL = op_dec8(DL);  /* 0534 dec dl */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0536 out dx, ax */
  CYC(1); RETN();  /* 0537 ret  */
}

void io_1931_0538(void) {
  FN_ENTER(0x19310538u);
  PUSH(ES);  /* 0538 push es */
  PUSH(BX);  /* 0539 push bx */
  AX = 0xc000;  /* 053a mov ax, 0xc000 */
  ES = AX;  /* 053d mov es, ax */
  BX = 0x10;  /* 053f mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 0542 mov dx, word ptr es:[bx] */
  BX = POP();  /* 0545 pop bx */
  ES = POP();  /* 0546 pop es */
  AL = 0xb2;  /* 0547 mov al, 0xb2 */
  CYC(10); rt_out(DX, AL);  /* 0549 out dx, al */
  DL = (uint8_t)(DL + 1);  /* 054a inc dl */
  CYC(2); AL = rt_in(DX);  /* 054c in al, dx */
  AH = AL;  /* 054d mov ah, al */
  AH = (uint8_t)(AH & 0xf1);  /* 054f and ah, 0xf1 */
  BL = (uint8_t)(BL & 0x7);  /* 0552 and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 0555 shl bl, 1 */
  AH = op_or8(AH, BL);  /* 0557 or ah, bl */
  AL = 0xb2;  /* 0559 mov al, 0xb2 */
  DL = op_dec8(DL);  /* 055b dec dl */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 055d out dx, ax */
  CYC(1); RETN();  /* 055e ret  */
}

void io_1931_055f(void) {
  FN_ENTER(0x1931055fu);
  PUSH(ES);  /* 055f push es */
  PUSH(BX);  /* 0560 push bx */
  AX = 0xc000;  /* 0561 mov ax, 0xc000 */
  ES = AX;  /* 0564 mov es, ax */
  BX = 0x10;  /* 0566 mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 0569 mov dx, word ptr es:[bx] */
  BX = POP();  /* 056c pop bx */
  ES = POP();  /* 056d pop es */
  AL = 0xb2;  /* 056e mov al, 0xb2 */
  CYC(10); rt_out(DX, AL);  /* 0570 out dx, al */
  DL = (uint8_t)(DL + 1);  /* 0571 inc dl */
  CYC(2); AL = rt_in(DX);  /* 0573 in al, dx */
  AH = AL;  /* 0574 mov ah, al */
  AH = (uint8_t)(AH & 0x1f);  /* 0576 and ah, 0x1f */
  BL = op_ror8(BL, 1);  /* 0579 ror bl, 1 */
  BL = op_ror8(BL, 1);  /* 057b ror bl, 1 */
  BL = op_ror8(BL, 1);  /* 057d ror bl, 1 */
  AH = op_or8(AH, BL);  /* 057f or ah, bl */
  AL = 0xb2;  /* 0581 mov al, 0xb2 */
  DL = op_dec8(DL);  /* 0583 dec dl */
  CYC(9); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0585 out dx, ax */
  CYC(1); RETN();  /* 0586 ret  */
}

void io_1931_0587(void) {
  FN_ENTER(0x19310587u);
  PUSH(ES);  /* 0587 push es */
  PUSH(BX);  /* 0588 push bx */
  AX = 0xc000;  /* 0589 mov ax, 0xc000 */
  ES = AX;  /* 058c mov es, ax */
  BX = 0x10;  /* 058e mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 0591 mov dx, word ptr es:[bx] */
  BX = POP();  /* 0594 pop bx */
  ES = POP();  /* 0595 pop es */
  AL = 0xb2;  /* 0596 mov al, 0xb2 */
  CYC(10); rt_out(DX, AL);  /* 0598 out dx, al */
  DL = (uint8_t)(DL + 1);  /* 0599 inc dl */
  CYC(2); AL = rt_in(DX);  /* 059b in al, dx */
  AH = AL;  /* 059c mov ah, al */
  AH = (uint8_t)(AH & 0xe1);  /* 059e and ah, 0xe1 */
  BL = (uint8_t)(BL & 0x7);  /* 05a1 and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 05a4 shl bl, 1 */
  AH = op_or8(AH, BL);  /* 05a6 or ah, bl */
  AL = 0xb2;  /* 05a8 mov al, 0xb2 */
  DL = op_dec8(DL);  /* 05aa dec dl */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 05ac out dx, ax */
  CYC(1); RETN();  /* 05ad ret  */
}

void io_1931_05ae(void) {
  FN_ENTER(0x193105aeu);
  PUSH(ES);  /* 05ae push es */
  PUSH(BX);  /* 05af push bx */
  AX = 0xc000;  /* 05b0 mov ax, 0xc000 */
  ES = AX;  /* 05b3 mov es, ax */
  BX = 0x10;  /* 05b5 mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 05b8 mov dx, word ptr es:[bx] */
  BX = POP();  /* 05bb pop bx */
  ES = POP();  /* 05bc pop es */
  AL = 0xb2;  /* 05bd mov al, 0xb2 */
  CYC(10); rt_out(DX, AL);  /* 05bf out dx, al */
  DL = (uint8_t)(DL + 1);  /* 05c0 inc dl */
  CYC(2); AL = rt_in(DX);  /* 05c2 in al, dx */
  AH = AL;  /* 05c3 mov ah, al */
  AH = (uint8_t)(AH & 0xe1);  /* 05c5 and ah, 0xe1 */
  BL = (uint8_t)(BL & 0x7);  /* 05c8 and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 05cb shl bl, 1 */
  AH = op_or8(AH, BL);  /* 05cd or ah, bl */
  AL = 0xb2;  /* 05cf mov al, 0xb2 */
  DL = op_dec8(DL);  /* 05d1 dec dl */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 05d3 out dx, ax */
  CYC(1); RETN();  /* 05d4 ret  */
}

void io_1931_05d5(void) {
  FN_ENTER(0x193105d5u);
  PUSH(ES);  /* 05d5 push es */
  PUSH(BX);  /* 05d6 push bx */
  AX = 0xc000;  /* 05d7 mov ax, 0xc000 */
  ES = AX;  /* 05da mov es, ax */
  BX = 0x10;  /* 05dc mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 05df mov dx, word ptr es:[bx] */
  BX = POP();  /* 05e2 pop bx */
  ES = POP();  /* 05e3 pop es */
  AL = 0xb2;  /* 05e4 mov al, 0xb2 */
  CYC(10); rt_out(DX, AL);  /* 05e6 out dx, al */
  DL = (uint8_t)(DL + 1);  /* 05e7 inc dl */
  CYC(2); AL = rt_in(DX);  /* 05e9 in al, dx */
  AH = AL;  /* 05ea mov ah, al */
  AH = (uint8_t)(AH & 0xf1);  /* 05ec and ah, 0xf1 */
  BL = (uint8_t)(BL & 0x7);  /* 05ef and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 05f2 shl bl, 1 */
  AH = op_or8(AH, BL);  /* 05f4 or ah, bl */
  AL = 0xb2;  /* 05f6 mov al, 0xb2 */
  DL = op_dec8(DL);  /* 05f8 dec dl */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 05fa out dx, ax */
  CYC(1); RETN();  /* 05fb ret  */
}

void io_1931_05fc(void) {
  FN_ENTER(0x193105fcu);
  PUSH(ES);  /* 05fc push es */
  PUSH(BX);  /* 05fd push bx */
  AX = 0xc000;  /* 05fe mov ax, 0xc000 */
  ES = AX;  /* 0601 mov es, ax */
  BX = 0x10;  /* 0603 mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 0606 mov dx, word ptr es:[bx] */
  BX = POP();  /* 0609 pop bx */
  ES = POP();  /* 060a pop es */
  AL = 0xb2;  /* 060b mov al, 0xb2 */
  CYC(10); rt_out(DX, AL);  /* 060d out dx, al */
  DL = (uint8_t)(DL + 1);  /* 060e inc dl */
  CYC(2); AL = rt_in(DX);  /* 0610 in al, dx */
  AH = AL;  /* 0611 mov ah, al */
  AH = (uint8_t)(AH & 0x1f);  /* 0613 and ah, 0x1f */
  BL = op_ror8(BL, 1);  /* 0616 ror bl, 1 */
  BL = op_ror8(BL, 1);  /* 0618 ror bl, 1 */
  BL = op_ror8(BL, 1);  /* 061a ror bl, 1 */
  AH = op_or8(AH, BL);  /* 061c or ah, bl */
  AL = 0xb2;  /* 061e mov al, 0xb2 */
  DL = op_dec8(DL);  /* 0620 dec dl */
  CYC(9); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0622 out dx, ax */
  CYC(1); RETN();  /* 0623 ret  */
}

void fn_1931_0624(void) {
  FN_ENTER(0x19310624u);
  CYC(1); RETN();  /* 0624 ret  */
}

void fn_1931_0625(void) {
  FN_ENTER(0x19310625u);
  CYC(1); RETN();  /* 0625 ret  */
}

void io_1931_0626(void) {
  FN_ENTER(0x19310626u);
  DX = 0x3d6;  /* 0626 mov dx, 0x3d6 */
  AL = 0x10;  /* 0629 mov al, 0x10 */
  AH = BL;  /* 062b mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 062d shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 062f shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0631 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 0633 shl ah, 1 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0635 out dx, ax */
  CYC(1); RETN();  /* 0636 ret  */
}

void io_1931_0637(void) {
  FN_ENTER(0x19310637u);
  DX = 0x3d6;  /* 0637 mov dx, 0x3d6 */
  AL = 0x10;  /* 063a mov al, 0x10 */
  AH = BL;  /* 063c mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 063e shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0640 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0642 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 0644 shl ah, 1 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0646 out dx, ax */
  CYC(1); RETN();  /* 0647 ret  */
}

void io_1931_0648(void) {
  FN_ENTER(0x19310648u);
  DX = 0x3d6;  /* 0648 mov dx, 0x3d6 */
  AL = 0x10;  /* 064b mov al, 0x10 */
  AH = BL;  /* 064d mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 064f shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0651 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0653 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0655 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 0657 shl ah, 1 */
  CYC(9); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0659 out dx, ax */
  CYC(1); RETN();  /* 065a ret  */
}

void io_1931_065b(void) {
  FN_ENTER(0x1931065bu);
  DX = 0x3d6;  /* 065b mov dx, 0x3d6 */
  AL = 0x10;  /* 065e mov al, 0x10 */
  AH = BL;  /* 0660 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 0662 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0664 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0666 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0668 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 066a shl ah, 1 */
  CYC(9); rt_out(DX, AL); rt_out(DX+1, AH);  /* 066c out dx, ax */
  CYC(1); RETN();  /* 066d ret  */
}

void io_1931_066e(void) {
  FN_ENTER(0x1931066eu);
  DX = 0x3d6;  /* 066e mov dx, 0x3d6 */
  AL = 0x10;  /* 0671 mov al, 0x10 */
  AH = BL;  /* 0673 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 0675 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 0677 shl ah, 1 */
  CYC(6); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0679 out dx, ax */
  CYC(1); RETN();  /* 067a ret  */
}

void io_1931_067b(void) {
  FN_ENTER(0x1931067bu);
  DX = 0x3d6;  /* 067b mov dx, 0x3d6 */
  AL = 0x10;  /* 067e mov al, 0x10 */
  AH = BL;  /* 0680 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 0682 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 0684 shl ah, 1 */
  CYC(6); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0686 out dx, ax */
  CYC(1); RETN();  /* 0687 ret  */
}

void io_1931_0688(void) {
  FN_ENTER(0x19310688u);
  DX = 0x3d6;  /* 0688 mov dx, 0x3d6 */
  AL = 0x10;  /* 068b mov al, 0x10 */
  AH = BL;  /* 068d mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 068f shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0691 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 0693 shl ah, 1 */
  CYC(7); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0695 out dx, ax */
  CYC(1); RETN();  /* 0696 ret  */
}

void io_1931_0697(void) {
  FN_ENTER(0x19310697u);
  DX = 0x3d6;  /* 0697 mov dx, 0x3d6 */
  AL = 0x10;  /* 069a mov al, 0x10 */
  AH = BL;  /* 069c mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 069e shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 06a0 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 06a2 shl ah, 1 */
  CYC(7); rt_out(DX, AL); rt_out(DX+1, AH);  /* 06a4 out dx, ax */
  CYC(1); RETN();  /* 06a5 ret  */
}

void io_1931_06a6(void) {
  FN_ENTER(0x193106a6u);
  DX = 0x46e8;  /* 06a6 mov dx, 0x46e8 */
  AL = 0x1e;  /* 06a9 mov al, 0x1e */
  CYC(3); rt_out(DX, AL);  /* 06ab out dx, al */
  DX = 0x103;  /* 06ac mov dx, 0x103 */
  CYC(2); AL = rt_in(DX);  /* 06af in al, dx */
  AL = op_or8(AL, 0x80);  /* 06b0 or al, 0x80 */
  CYC(2); rt_out(DX, AL);  /* 06b2 out dx, al */
  DX = 0x46e8;  /* 06b3 mov dx, 0x46e8 */
  AL = 0xe;  /* 06b6 mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 06b8 out dx, al */
  DX = 0x3d6;  /* 06b9 mov dx, 0x3d6 */
  AL = 0xc;  /* 06bc mov al, 0xc */
  AH = BL;  /* 06be mov ah, bl */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 06c0 out dx, ax */
  CYC(1); RETN();  /* 06c1 ret  */
}

void io_1931_06c2(void) {
  FN_ENTER(0x193106c2u);
  DX = 0x46e8;  /* 06c2 mov dx, 0x46e8 */
  AL = 0x1e;  /* 06c5 mov al, 0x1e */
  CYC(3); rt_out(DX, AL);  /* 06c7 out dx, al */
  DX = 0x103;  /* 06c8 mov dx, 0x103 */
  CYC(2); AL = rt_in(DX);  /* 06cb in al, dx */
  AL = op_or8(AL, 0x80);  /* 06cc or al, 0x80 */
  CYC(2); rt_out(DX, AL);  /* 06ce out dx, al */
  DX = 0x46e8;  /* 06cf mov dx, 0x46e8 */
  AL = 0xe;  /* 06d2 mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 06d4 out dx, al */
  DX = 0x3d6;  /* 06d5 mov dx, 0x3d6 */
  AL = 0xa;  /* 06d8 mov al, 0xa */
  AH = AL;  /* 06da mov ah, al */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 06dc out dx, ax */
  CYC(1); RETN();  /* 06dd ret  */
}

void io_1931_06de(void) {
  FN_ENTER(0x193106deu);
  DX = 0x3cd;  /* 06de mov dx, 0x3cd */
  CYC(2); AL = rt_in(DX);  /* 06e1 in al, dx */
  AL = (uint8_t)(AL & 0xf8);  /* 06e2 and al, 0xf8 */
  BL = (uint8_t)(BL & 0x7);  /* 06e4 and bl, 7 */
  AL = op_or8(AL, BL);  /* 06e7 or al, bl */
  CYC(4); rt_out(DX, AL);  /* 06e9 out dx, al */
  CYC(1); RETN();  /* 06ea ret  */
}

void io_1931_06eb(void) {
  FN_ENTER(0x193106ebu);
  DX = 0x3cd;  /* 06eb mov dx, 0x3cd */
  CYC(2); AL = rt_in(DX);  /* 06ee in al, dx */
  AL = (uint8_t)(AL & 0xc7);  /* 06ef and al, 0xc7 */
  BL = (uint8_t)(BL & 0x7);  /* 06f1 and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 06f4 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 06f6 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 06f8 shl bl, 1 */
  AL = op_or8(AL, BL);  /* 06fa or al, bl */
  CYC(7); rt_out(DX, AL);  /* 06fc out dx, al */
  CYC(1); RETN();  /* 06fd ret  */
}

void io_1931_06fe(void) {
  FN_ENTER(0x193106feu);
  DX = 0x3c4;  /* 06fe mov dx, 0x3c4 */
  AL = 0x6;  /* 0701 mov al, 6 */
  CYC(3); rt_out(DX, AL);  /* 0703 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0704 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0705 in al, dx */
  AL = (uint8_t)(AL & 0xc7);  /* 0706 and al, 0xc7 */
  BL = (uint8_t)(BL & 0x7);  /* 0708 and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 070b shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 070d shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 070f shl bl, 1 */
  AL = op_or8(AL, BL);  /* 0711 or al, bl */
  CYC(7); rt_out(DX, AL);  /* 0713 out dx, al */
  CYC(1); RETN();  /* 0714 ret  */
}

void io_1931_0715(void) {
  FN_ENTER(0x19310715u);
  DX = 0x3c4;  /* 0715 mov dx, 0x3c4 */
  AL = 0x6;  /* 0718 mov al, 6 */
  CYC(3); rt_out(DX, AL);  /* 071a out dx, al */
  DX = (uint16_t)(DX + 1);  /* 071b inc dx */
  CYC(2); AL = rt_in(DX);  /* 071c in al, dx */
  AL = (uint8_t)(AL & 0xf8);  /* 071d and al, 0xf8 */
  BL = (uint8_t)(BL & 0x7);  /* 071f and bl, 7 */
  AL = op_or8(AL, BL);  /* 0722 or al, bl */
  CYC(4); rt_out(DX, AL);  /* 0724 out dx, al */
  CYC(1); RETN();  /* 0725 ret  */
}

void io_1931_0726(void) {
  FN_ENTER(0x19310726u);
  DX = 0x3cd;  /* 0726 mov dx, 0x3cd */
  CYC(2); AL = rt_in(DX);  /* 0729 in al, dx */
  AL = (uint8_t)(AL & 0xf8);  /* 072a and al, 0xf8 */
  BL = (uint8_t)(BL & 0x7);  /* 072c and bl, 7 */
  AL = op_or8(AL, BL);  /* 072f or al, bl */
  CYC(4); rt_out(DX, AL);  /* 0731 out dx, al */
  CYC(1); RETN();  /* 0732 ret  */
}

void io_1931_0733(void) {
  FN_ENTER(0x19310733u);
  DX = 0x3cd;  /* 0733 mov dx, 0x3cd */
  CYC(2); AL = rt_in(DX);  /* 0736 in al, dx */
  AL = (uint8_t)(AL & 0xc7);  /* 0737 and al, 0xc7 */
  BL = (uint8_t)(BL & 0x7);  /* 0739 and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 073c shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 073e shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 0740 shl bl, 1 */
  AL = op_or8(AL, BL);  /* 0742 or al, bl */
  CYC(7); rt_out(DX, AL);  /* 0744 out dx, al */
  CYC(1); RETN();  /* 0745 ret  */
}

void io_1931_0746(void) {
  FN_ENTER(0x19310746u);
  DX = 0x3c4;  /* 0746 mov dx, 0x3c4 */
  AL = 0x6;  /* 0749 mov al, 6 */
  CYC(3); rt_out(DX, AL);  /* 074b out dx, al */
  DX = (uint16_t)(DX + 1);  /* 074c inc dx */
  CYC(2); AL = rt_in(DX);  /* 074d in al, dx */
  AL = (uint8_t)(AL & 0xc7);  /* 074e and al, 0xc7 */
  BL = (uint8_t)(BL & 0x7);  /* 0750 and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 0753 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 0755 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 0757 shl bl, 1 */
  AL = op_or8(AL, BL);  /* 0759 or al, bl */
  CYC(7); rt_out(DX, AL);  /* 075b out dx, al */
  CYC(1); RETN();  /* 075c ret  */
}

void io_1931_075d(void) {
  FN_ENTER(0x1931075du);
  DX = 0x3c4;  /* 075d mov dx, 0x3c4 */
  AL = 0x6;  /* 0760 mov al, 6 */
  CYC(3); rt_out(DX, AL);  /* 0762 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0763 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0764 in al, dx */
  AL = (uint8_t)(AL & 0xf8);  /* 0765 and al, 0xf8 */
  BL = (uint8_t)(BL & 0x7);  /* 0767 and bl, 7 */
  AL = op_or8(AL, BL);  /* 076a or al, bl */
  CYC(4); rt_out(DX, AL);  /* 076c out dx, al */
  CYC(1); RETN();  /* 076d ret  */
}

void fn_1931_076e(void) {
  FN_ENTER(0x1931076eu);
  CYC(1); RETN();  /* 076e ret  */
}

void fn_1931_076f(void) {
  FN_ENTER(0x1931076fu);
  CYC(1); RETN();  /* 076f ret  */
}

void io_1931_0770(void) {
  FN_ENTER(0x19310770u);
  DX = 0x3ce;  /* 0770 mov dx, 0x3ce */
  AL = 0x9;  /* 0773 mov al, 9 */
  AH = BL;  /* 0775 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 0777 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0779 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 077b shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 077d shl ah, 1 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 077f out dx, ax */
  CYC(1); RETN();  /* 0780 ret  */
}

void io_1931_0781(void) {
  FN_ENTER(0x19310781u);
  DX = 0x3ce;  /* 0781 mov dx, 0x3ce */
  AL = 0x9;  /* 0784 mov al, 9 */
  AH = BL;  /* 0786 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 0788 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 078a shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 078c shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 078e shl ah, 1 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0790 out dx, ax */
  CYC(1); RETN();  /* 0791 ret  */
}

void io_1931_0792(void) {
  FN_ENTER(0x19310792u);
  DX = 0x3ce;  /* 0792 mov dx, 0x3ce */
  AL = 0xa;  /* 0795 mov al, 0xa */
  AH = BL;  /* 0797 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 0799 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 079b shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 079d shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 079f shl ah, 1 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 07a1 out dx, ax */
  CYC(1); RETN();  /* 07a2 ret  */
}

void io_1931_07a3(void) {
  FN_ENTER(0x193107a3u);
  DX = 0x3ce;  /* 07a3 mov dx, 0x3ce */
  AL = 0x9;  /* 07a6 mov al, 9 */
  AH = BL;  /* 07a8 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 07aa shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 07ac shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 07ae shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 07b0 shl ah, 1 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 07b2 out dx, ax */
  CYC(1); RETN();  /* 07b3 ret  */
}

void io_1931_07b4(void) {
  FN_ENTER(0x193107b4u);
  DX = 0x3ce;  /* 07b4 mov dx, 0x3ce */
  AL = 0x9;  /* 07b7 mov al, 9 */
  AH = BL;  /* 07b9 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 07bb shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 07bd shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 07bf shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 07c1 shl ah, 1 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 07c3 out dx, ax */
  CYC(1); RETN();  /* 07c4 ret  */
}

void io_1931_07c5(void) {
  FN_ENTER(0x193107c5u);
  DX = 0x3ce;  /* 07c5 mov dx, 0x3ce */
  AL = 0x9;  /* 07c8 mov al, 9 */
  AH = BL;  /* 07ca mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 07cc shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 07ce shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 07d0 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 07d2 shl ah, 1 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 07d4 out dx, ax */
  CYC(1); RETN();  /* 07d5 ret  */
}

void io_1931_07d6(void) {
  FN_ENTER(0x193107d6u);
  DX = 0x3ce;  /* 07d6 mov dx, 0x3ce */
  AL = 0xa;  /* 07d9 mov al, 0xa */
  AH = BL;  /* 07db mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 07dd shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 07df shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 07e1 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 07e3 shl ah, 1 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 07e5 out dx, ax */
  CYC(1); RETN();  /* 07e6 ret  */
}

void io_1931_07e7(void) {
  FN_ENTER(0x193107e7u);
  DX = 0x3ce;  /* 07e7 mov dx, 0x3ce */
  AL = 0x9;  /* 07ea mov al, 9 */
  AH = BL;  /* 07ec mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 07ee shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 07f0 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 07f2 shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 07f4 shl ah, 1 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 07f6 out dx, ax */
  CYC(1); RETN();  /* 07f7 ret  */
}

void io_1931_07f8(void) {
  FN_ENTER(0x193107f8u);
  DX = 0x3c4;  /* 07f8 mov dx, 0x3c4 */
  AL = 0xd;  /* 07fb mov al, 0xd */
  CYC(3); rt_out(DX, AL);  /* 07fd out dx, al */
  DX = (uint16_t)(DX + 1);  /* 07fe inc dx */
  CYC(2); AL = rt_in(DX);  /* 07ff in al, dx */
  AL = (uint8_t)(AL & 0xe7);  /* 0800 and al, 0xe7 */
  BL = op_and8(BL, 0x3);  /* 0802 and bl, 3 */
  CX = 0x3;  /* 0805 mov cx, 3 */
  BL = op_shl8(BL, CL);  /* 0808 shl bl, cl */
  AL = op_or8(AL, BL);  /* 080a or al, bl */
  CYC(6); rt_out(DX, AL);  /* 080c out dx, al */
  CYC(1); RETN();  /* 080d ret  */
}

void fn_1931_080e(void) {
  FN_ENTER(0x1931080eu);
  CYC(1); RETN();  /* 080e ret  */
}

void io_1931_080f(void) {
  FN_ENTER(0x1931080fu);
  DX = 0x3c4;  /* 080f mov dx, 0x3c4 */
  AL = 0xe;  /* 0812 mov al, 0xe */
  AH = BL;  /* 0814 mov ah, bl */
  AH = op_xor8(AH, 0x2);  /* 0816 xor ah, 2 */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0819 out dx, ax */
  CYC(1); RETN();  /* 081a ret  */
}

void io_1931_081b(void) {
  FN_ENTER(0x1931081bu);
  DX = 0x3c4;  /* 081b mov dx, 0x3c4 */
  AL = 0xe;  /* 081e mov al, 0xe */
  AH = BL;  /* 0820 mov ah, bl */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0822 out dx, ax */
  CYC(1); RETN();  /* 0823 ret  */
}

void io_1931_0824(void) {
  FN_ENTER(0x19310824u);
  DX = 0x3c4;  /* 0824 mov dx, 0x3c4 */
  AL = 0xe;  /* 0827 mov al, 0xe */
  AH = BL;  /* 0829 mov ah, bl */
  AH = op_xor8(AH, 0x2);  /* 082b xor ah, 2 */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 082e out dx, ax */
  CYC(1); RETN();  /* 082f ret  */
}

void io_1931_0830(void) {
  FN_ENTER(0x19310830u);
  DX = 0x3c4;  /* 0830 mov dx, 0x3c4 */
  AL = 0xe;  /* 0833 mov al, 0xe */
  AH = BL;  /* 0835 mov ah, bl */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0837 out dx, ax */
  CYC(1); RETN();  /* 0838 ret  */
}

void io_1931_0839(void) {
  FN_ENTER(0x19310839u);
  DX = 0x3c4;  /* 0839 mov dx, 0x3c4 */
  AL = 0xe;  /* 083c mov al, 0xe */
  AH = BL;  /* 083e mov ah, bl */
  AH = op_xor8(AH, 0x2);  /* 0840 xor ah, 2 */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0843 out dx, ax */
  CYC(1); RETN();  /* 0844 ret  */
}

void io_1931_0845(void) {
  FN_ENTER(0x19310845u);
  DX = 0x3c4;  /* 0845 mov dx, 0x3c4 */
  AL = 0xe;  /* 0848 mov al, 0xe */
  AH = BL;  /* 084a mov ah, bl */
  AH = op_xor8(AH, 0x2);  /* 084c xor ah, 2 */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 084f out dx, ax */
  CYC(1); RETN();  /* 0850 ret  */
}

void io_1931_0851(void) {
  FN_ENTER(0x19310851u);
  DX = 0x3c4;  /* 0851 mov dx, 0x3c4 */
  AL = 0xe;  /* 0854 mov al, 0xe */
  AH = BL;  /* 0856 mov ah, bl */
  AH = op_xor8(AH, 0x2);  /* 0858 xor ah, 2 */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 085b out dx, ax */
  CYC(1); RETN();  /* 085c ret  */
}

void io_1931_085d(void) {
  FN_ENTER(0x1931085du);
  DX = 0x3c4;  /* 085d mov dx, 0x3c4 */
  AL = 0xe;  /* 0860 mov al, 0xe */
  AH = BL;  /* 0862 mov ah, bl */
  AH = op_xor8(AH, 0x2);  /* 0864 xor ah, 2 */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0867 out dx, ax */
  CYC(1); RETN();  /* 0868 ret  */
}

void io_1931_0869(void) {
  FN_ENTER(0x19310869u);
  PUSH(AX);  /* 0869 push ax */
  DX = 0x3cc;  /* 086a mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 086d in al, dx */
  /* 086e test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_0878; }  /* 0870 je 0x878 */
  DX = 0x3d0;  /* 0872 mov dx, 0x3d0 */
  CYC(2); goto L_087b;  /* 0875 jmp 0x87b */
 L_0878:
  DX = 0x3b0;  /* 0878 mov dx, 0x3b0 */
  CYC(1);
 L_087b:
  AX = POP();  /* 087b pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 087c add dx, 4 */
  AL = 0x1e;  /* 087f mov al, 0x1e */
  CYC(4); rt_out(DX, AL);  /* 0881 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0882 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0883 in al, dx */
  AL = (uint8_t)(AL & 0xdf);  /* 0884 and al, 0xdf */
  BL = op_and8(BL, 0x1);  /* 0886 and bl, 1 */
  CX = 0x5;  /* 0889 mov cx, 5 */
  BL = op_shl8(BL, CL);  /* 088c shl bl, cl */
  AL = (uint8_t)(AL | BL);  /* 088e or al, bl */
  AL = op_or8(AL, 0x80);  /* 0890 or al, 0x80 */
  CYC(7); rt_out(DX, AL);  /* 0892 out dx, al */
  CYC(1); RETN();  /* 0893 ret  */
}

void io_1931_0877(void) {
  FN_ENTER(0x19310877u);
  ;  /* 0877 nop  */
  DX = 0x3b0;  /* 0878 mov dx, 0x3b0 */
  AX = POP();  /* 087b pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 087c add dx, 4 */
  AL = 0x1e;  /* 087f mov al, 0x1e */
  CYC(6); rt_out(DX, AL);  /* 0881 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0882 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0883 in al, dx */
  AL = (uint8_t)(AL & 0xdf);  /* 0884 and al, 0xdf */
  BL = op_and8(BL, 0x1);  /* 0886 and bl, 1 */
  CX = 0x5;  /* 0889 mov cx, 5 */
  BL = op_shl8(BL, CL);  /* 088c shl bl, cl */
  AL = (uint8_t)(AL | BL);  /* 088e or al, bl */
  AL = op_or8(AL, 0x80);  /* 0890 or al, 0x80 */
  CYC(7); rt_out(DX, AL);  /* 0892 out dx, al */
  CYC(1); RETN();  /* 0893 ret  */
}

void fn_1931_0894(void) {
  FN_ENTER(0x19310894u);
  CYC(1); RETN();  /* 0894 ret  */
}

void io_1931_0895(void) {
  FN_ENTER(0x19310895u);
  DX = 0x3cd;  /* 0895 mov dx, 0x3cd */
  CYC(2); AL = rt_in(DX);  /* 0898 in al, dx */
  AL = (uint8_t)(AL & 0x38);  /* 0899 and al, 0x38 */
  BL = (uint8_t)(BL & 0x7);  /* 089b and bl, 7 */
  BL = (uint8_t)(BL | 0x40);  /* 089e or bl, 0x40 */
  AL = op_or8(AL, BL);  /* 08a1 or al, bl */
  CYC(5); rt_out(DX, AL);  /* 08a3 out dx, al */
  CYC(1); RETN();  /* 08a4 ret  */
}

void io_1931_08a5(void) {
  FN_ENTER(0x193108a5u);
  DX = 0x3cd;  /* 08a5 mov dx, 0x3cd */
  CYC(2); AL = rt_in(DX);  /* 08a8 in al, dx */
  AL = (uint8_t)(AL & 0x7);  /* 08a9 and al, 7 */
  BL = (uint8_t)(BL & 0x7);  /* 08ab and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 08ae shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 08b0 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 08b2 shl bl, 1 */
  BL = (uint8_t)(BL | 0x40);  /* 08b4 or bl, 0x40 */
  AL = op_or8(AL, BL);  /* 08b7 or al, bl */
  CYC(8); rt_out(DX, AL);  /* 08b9 out dx, al */
  CYC(1); RETN();  /* 08ba ret  */
}

void io_1931_08bb(void) {
  FN_ENTER(0x193108bbu);
  DX = 0x3cd;  /* 08bb mov dx, 0x3cd */
  CYC(2); AL = rt_in(DX);  /* 08be in al, dx */
  AL = (uint8_t)(AL & 0xf0);  /* 08bf and al, 0xf0 */
  BL = (uint8_t)(BL & 0xf);  /* 08c1 and bl, 0xf */
  AL = op_or8(AL, BL);  /* 08c4 or al, bl */
  CYC(4); rt_out(DX, AL);  /* 08c6 out dx, al */
  CYC(1); RETN();  /* 08c7 ret  */
}

void io_1931_08c8(void) {
  FN_ENTER(0x193108c8u);
  DX = 0x3cd;  /* 08c8 mov dx, 0x3cd */
  CYC(2); AL = rt_in(DX);  /* 08cb in al, dx */
  AL = (uint8_t)(AL & 0xf);  /* 08cc and al, 0xf */
  BL = (uint8_t)(BL & 0xf);  /* 08ce and bl, 0xf */
  BL = (uint8_t)(BL << 1);  /* 08d1 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 08d3 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 08d5 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 08d7 shl bl, 1 */
  AL = op_or8(AL, BL);  /* 08d9 or al, bl */
  CYC(8); rt_out(DX, AL);  /* 08db out dx, al */
  CYC(1); RETN();  /* 08dc ret  */
}

void io_1931_08dd(void) {
  FN_ENTER(0x193108ddu);
  DX = 0x3cd;  /* 08dd mov dx, 0x3cd */
  CYC(2); AL = rt_in(DX);  /* 08e0 in al, dx */
  AL = (uint8_t)(AL & 0xf8);  /* 08e1 and al, 0xf8 */
  BL = (uint8_t)(BL & 0x7);  /* 08e3 and bl, 7 */
  AL = op_or8(AL, BL);  /* 08e6 or al, bl */
  CYC(4); rt_out(DX, AL);  /* 08e8 out dx, al */
  CYC(1); RETN();  /* 08e9 ret  */
}

void io_1931_08ea(void) {
  FN_ENTER(0x193108eau);
  DX = 0x3cd;  /* 08ea mov dx, 0x3cd */
  CYC(2); AL = rt_in(DX);  /* 08ed in al, dx */
  AL = (uint8_t)(AL & 0xc7);  /* 08ee and al, 0xc7 */
  BL = (uint8_t)(BL & 0x7);  /* 08f0 and bl, 7 */
  BL = (uint8_t)(BL << 1);  /* 08f3 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 08f5 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 08f7 shl bl, 1 */
  AL = op_or8(AL, BL);  /* 08f9 or al, bl */
  CYC(7); rt_out(DX, AL);  /* 08fb out dx, al */
  CYC(1); RETN();  /* 08fc ret  */
}

void io_1931_08fd(void) {
  FN_ENTER(0x193108fdu);
  DX = 0x3cd;  /* 08fd mov dx, 0x3cd */
  AL = BL;  /* 0900 mov al, bl */
  CYC(3); rt_out(DX, AL);  /* 0902 out dx, al */
  CYC(1); RETN();  /* 0903 ret  */
}

void io_1931_0904(void) {
  FN_ENTER(0x19310904u);
  DX = 0x3cd;  /* 0904 mov dx, 0x3cd */
  CYC(2); AL = rt_in(DX);  /* 0907 in al, dx */
  AL = (uint8_t)(AL & 0xf);  /* 0908 and al, 0xf */
  BL = (uint8_t)(BL & 0xf);  /* 090a and bl, 0xf */
  BL = (uint8_t)(BL << 1);  /* 090d shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 090f shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 0911 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 0913 shl bl, 1 */
  AL = op_or8(AL, BL);  /* 0915 or al, bl */
  CYC(8); rt_out(DX, AL);  /* 0917 out dx, al */
  CYC(1); RETN();  /* 0918 ret  */
}

void io_1931_0919(void) {
  FN_ENTER(0x19310919u);
  PUSH(AX);  /* 0919 push ax */
  DX = 0x3cc;  /* 091a mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 091d in al, dx */
  /* 091e test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_0928; }  /* 0920 je 0x928 */
  DX = 0x3d0;  /* 0922 mov dx, 0x3d0 */
  CYC(2); goto L_092b;  /* 0925 jmp 0x92b */
 L_0928:
  DX = 0x3b0;  /* 0928 mov dx, 0x3b0 */
  CYC(1);
 L_092b:
  AX = POP();  /* 092b pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 092c add dx, 4 */
  AL = 0x23;  /* 092f mov al, 0x23 */
  CYC(4); rt_out(DX, AL);  /* 0931 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0932 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0933 in al, dx */
  AL = (uint8_t)(AL & 0xfd);  /* 0934 and al, 0xfd */
  BL = (uint8_t)(BL & 0x1);  /* 0936 and bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 0939 shl bl, 1 */
  AL = op_or8(AL, BL);  /* 093b or al, bl */
  CYC(5); rt_out(DX, AL);  /* 093d out dx, al */
  CYC(1); RETN();  /* 093e ret  */
}

void io_1931_0927(void) {
  FN_ENTER(0x19310927u);
  ;  /* 0927 nop  */
  DX = 0x3b0;  /* 0928 mov dx, 0x3b0 */
  AX = POP();  /* 092b pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 092c add dx, 4 */
  AL = 0x23;  /* 092f mov al, 0x23 */
  CYC(6); rt_out(DX, AL);  /* 0931 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0932 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0933 in al, dx */
  AL = (uint8_t)(AL & 0xfd);  /* 0934 and al, 0xfd */
  BL = (uint8_t)(BL & 0x1);  /* 0936 and bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 0939 shl bl, 1 */
  AL = op_or8(AL, BL);  /* 093b or al, bl */
  CYC(5); rt_out(DX, AL);  /* 093d out dx, al */
  CYC(1); RETN();  /* 093e ret  */
}

void io_1931_093f(void) {
  FN_ENTER(0x1931093fu);
  PUSH(AX);  /* 093f push ax */
  DX = 0x3cc;  /* 0940 mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 0943 in al, dx */
  /* 0944 test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_094e; }  /* 0946 je 0x94e */
  DX = 0x3d0;  /* 0948 mov dx, 0x3d0 */
  CYC(2); goto L_0951;  /* 094b jmp 0x951 */
 L_094e:
  DX = 0x3b0;  /* 094e mov dx, 0x3b0 */
  CYC(1);
 L_0951:
  AX = POP();  /* 0951 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 0952 add dx, 4 */
  AL = 0x23;  /* 0955 mov al, 0x23 */
  CYC(4); rt_out(DX, AL);  /* 0957 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0958 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0959 in al, dx */
  AL = (uint8_t)(AL & 0xfe);  /* 095a and al, 0xfe */
  BL = (uint8_t)(BL & 0x1);  /* 095c and bl, 1 */
  AL = op_or8(AL, BL);  /* 095f or al, bl */
  CYC(4); rt_out(DX, AL);  /* 0961 out dx, al */
  CYC(1); RETN();  /* 0962 ret  */
}

void io_1931_094d(void) {
  FN_ENTER(0x1931094du);
  ;  /* 094d nop  */
  DX = 0x3b0;  /* 094e mov dx, 0x3b0 */
  AX = POP();  /* 0951 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 0952 add dx, 4 */
  AL = 0x23;  /* 0955 mov al, 0x23 */
  CYC(6); rt_out(DX, AL);  /* 0957 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0958 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0959 in al, dx */
  AL = (uint8_t)(AL & 0xfe);  /* 095a and al, 0xfe */
  BL = (uint8_t)(BL & 0x1);  /* 095c and bl, 1 */
  AL = op_or8(AL, BL);  /* 095f or al, bl */
  CYC(4); rt_out(DX, AL);  /* 0961 out dx, al */
  CYC(1); RETN();  /* 0962 ret  */
}

void io_1931_0963(void) {
  FN_ENTER(0x19310963u);
  PUSH(AX);  /* 0963 push ax */
  DX = 0x3cc;  /* 0964 mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 0967 in al, dx */
  /* 0968 test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_0972; }  /* 096a je 0x972 */
  DX = 0x3d0;  /* 096c mov dx, 0x3d0 */
  CYC(2); goto L_0975;  /* 096f jmp 0x975 */
 L_0972:
  DX = 0x3b0;  /* 0972 mov dx, 0x3b0 */
  CYC(1);
 L_0975:
  AX = POP();  /* 0975 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 0976 add dx, 4 */
  AL = 0x33;  /* 0979 mov al, 0x33 */
  CYC(4); rt_out(DX, AL);  /* 097b out dx, al */
  DX = (uint16_t)(DX + 1);  /* 097c inc dx */
  CYC(2); AL = rt_in(DX);  /* 097d in al, dx */
  AL = (uint8_t)(AL & 0xfc);  /* 097e and al, 0xfc */
  BL = (uint8_t)(BL & 0x3);  /* 0980 and bl, 3 */
  AL = op_or8(AL, BL);  /* 0983 or al, bl */
  CYC(4); rt_out(DX, AL);  /* 0985 out dx, al */
  CYC(1); RETN();  /* 0986 ret  */
}

void io_1931_0971(void) {
  FN_ENTER(0x19310971u);
  ;  /* 0971 nop  */
  DX = 0x3b0;  /* 0972 mov dx, 0x3b0 */
  AX = POP();  /* 0975 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 0976 add dx, 4 */
  AL = 0x33;  /* 0979 mov al, 0x33 */
  CYC(6); rt_out(DX, AL);  /* 097b out dx, al */
  DX = (uint16_t)(DX + 1);  /* 097c inc dx */
  CYC(2); AL = rt_in(DX);  /* 097d in al, dx */
  AL = (uint8_t)(AL & 0xfc);  /* 097e and al, 0xfc */
  BL = (uint8_t)(BL & 0x3);  /* 0980 and bl, 3 */
  AL = op_or8(AL, BL);  /* 0983 or al, bl */
  CYC(4); rt_out(DX, AL);  /* 0985 out dx, al */
  CYC(1); RETN();  /* 0986 ret  */
}

void io_1931_0987(void) {
  FN_ENTER(0x19310987u);
  PUSH(AX);  /* 0987 push ax */
  DX = 0x3cc;  /* 0988 mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 098b in al, dx */
  /* 098c test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_0996; }  /* 098e je 0x996 */
  DX = 0x3d0;  /* 0990 mov dx, 0x3d0 */
  CYC(2); goto L_0999;  /* 0993 jmp 0x999 */
 L_0996:
  DX = 0x3b0;  /* 0996 mov dx, 0x3b0 */
  CYC(1);
 L_0999:
  AX = POP();  /* 0999 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 099a add dx, 4 */
  AL = 0x33;  /* 099d mov al, 0x33 */
  CYC(4); rt_out(DX, AL);  /* 099f out dx, al */
  DX = (uint16_t)(DX + 1);  /* 09a0 inc dx */
  CYC(2); AL = rt_in(DX);  /* 09a1 in al, dx */
  AL = (uint8_t)(AL & 0xfc);  /* 09a2 and al, 0xfc */
  BL = (uint8_t)(BL & 0x3);  /* 09a4 and bl, 3 */
  BL = (uint8_t)(BL << 1);  /* 09a7 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 09a9 shl bl, 1 */
  AL = op_or8(AL, BL);  /* 09ab or al, bl */
  CYC(6); rt_out(DX, AL);  /* 09ad out dx, al */
  CYC(1); RETN();  /* 09ae ret  */
}

void io_1931_0995(void) {
  FN_ENTER(0x19310995u);
  ;  /* 0995 nop  */
  DX = 0x3b0;  /* 0996 mov dx, 0x3b0 */
  AX = POP();  /* 0999 pop ax */
  DX = (uint16_t)(DX + 0x4);  /* 099a add dx, 4 */
  AL = 0x33;  /* 099d mov al, 0x33 */
  CYC(6); rt_out(DX, AL);  /* 099f out dx, al */
  DX = (uint16_t)(DX + 1);  /* 09a0 inc dx */
  CYC(2); AL = rt_in(DX);  /* 09a1 in al, dx */
  AL = (uint8_t)(AL & 0xfc);  /* 09a2 and al, 0xfc */
  BL = (uint8_t)(BL & 0x3);  /* 09a4 and bl, 3 */
  BL = (uint8_t)(BL << 1);  /* 09a7 shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 09a9 shl bl, 1 */
  AL = op_or8(AL, BL);  /* 09ab or al, bl */
  CYC(6); rt_out(DX, AL);  /* 09ad out dx, al */
  CYC(1); RETN();  /* 09ae ret  */
}

void io_1931_09af(void) {
  FN_ENTER(0x193109afu);
  DX = 0x3cd;  /* 09af mov dx, 0x3cd */
  BL = (uint8_t)(BL & 0xf);  /* 09b2 and bl, 0xf */
  AL = BL;  /* 09b5 mov al, bl */
  AL = (uint8_t)(AL << 1);  /* 09b7 shl al, 1 */
  AL = (uint8_t)(AL << 1);  /* 09b9 shl al, 1 */
  AL = (uint8_t)(AL << 1);  /* 09bb shl al, 1 */
  AL = (uint8_t)(AL << 1);  /* 09bd shl al, 1 */
  AL = op_or8(AL, BL);  /* 09bf or al, bl */
  CYC(9); rt_out(DX, AL);  /* 09c1 out dx, al */
  CYC(1); RETN();  /* 09c2 ret  */
}

void io_1931_09c3(void) {
  FN_ENTER(0x193109c3u);
  DX = 0x3c4;  /* 09c3 mov dx, 0x3c4 */
  AH = BL;  /* 09c6 mov ah, bl */
  AH = (uint8_t)(AH & 0x1);  /* 09c8 and ah, 1 */
  AL = 0xf9;  /* 09cb mov al, 0xf9 */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 09cd out dx, ax */
  AH = BL;  /* 09ce mov ah, bl */
  AH = (uint8_t)(AH & 0x2);  /* 09d0 and ah, 2 */
  AH = (uint8_t)(AH << 1);  /* 09d3 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 09d5 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 09d7 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 09d9 shl ah, 1 */
  DX = 0x3cc;  /* 09db mov dx, 0x3cc */
  CYC(8); AL = rt_in(DX);  /* 09de in al, dx */
  AL = (uint8_t)(AL & 0xdf);  /* 09df and al, 0xdf */
  DX = 0x3c2;  /* 09e1 mov dx, 0x3c2 */
  AL = (uint8_t)(AL | AH);  /* 09e4 or al, ah */
  CYC(4); rt_out(DX, AL);  /* 09e6 out dx, al */
  DX = 0x3c4;  /* 09e7 mov dx, 0x3c4 */
  AL = 0xf6;  /* 09ea mov al, 0xf6 */
  CYC(3); rt_out(DX, AL);  /* 09ec out dx, al */
  DX = (uint16_t)(DX + 1);  /* 09ed inc dx */
  CYC(2); AL = rt_in(DX);  /* 09ee in al, dx */
  AH = AL;  /* 09ef mov ah, al */
  AH = (uint8_t)(AH & 0xfc);  /* 09f1 and ah, 0xfc */
  BL = (uint8_t)(BL >> 1);  /* 09f4 shr bl, 1 */
  BL = (uint8_t)(BL >> 1);  /* 09f6 shr bl, 1 */
  BL = (uint8_t)(BL & 0x3);  /* 09f8 and bl, 3 */
  AH = op_or8(AH, BL);  /* 09fb or ah, bl */
  AL = AH;  /* 09fd mov al, ah */
  CYC(8); rt_out(DX, AL);  /* 09ff out dx, al */
  CYC(1); RETN();  /* 0a00 ret  */
}

void io_1931_0a01(void) {
  FN_ENTER(0x19310a01u);
  DX = 0x3c4;  /* 0a01 mov dx, 0x3c4 */
  AH = BL;  /* 0a04 mov ah, bl */
  AH = (uint8_t)(AH & 0x1);  /* 0a06 and ah, 1 */
  AL = 0xf9;  /* 0a09 mov al, 0xf9 */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0a0b out dx, ax */
  AH = BL;  /* 0a0c mov ah, bl */
  AH = (uint8_t)(AH & 0x2);  /* 0a0e and ah, 2 */
  AH = (uint8_t)(AH << 1);  /* 0a11 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0a13 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0a15 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0a17 shl ah, 1 */
  DX = 0x3cc;  /* 0a19 mov dx, 0x3cc */
  CYC(8); AL = rt_in(DX);  /* 0a1c in al, dx */
  AL = (uint8_t)(AL & 0xdf);  /* 0a1d and al, 0xdf */
  DX = 0x3c2;  /* 0a1f mov dx, 0x3c2 */
  AL = (uint8_t)(AL | AH);  /* 0a22 or al, ah */
  CYC(4); rt_out(DX, AL);  /* 0a24 out dx, al */
  DX = 0x3c4;  /* 0a25 mov dx, 0x3c4 */
  AL = 0xf6;  /* 0a28 mov al, 0xf6 */
  CYC(3); rt_out(DX, AL);  /* 0a2a out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0a2b inc dx */
  CYC(2); AL = rt_in(DX);  /* 0a2c in al, dx */
  AL = (uint8_t)(AL & 0xf3);  /* 0a2d and al, 0xf3 */
  BL = (uint8_t)(BL & 0xc);  /* 0a2f and bl, 0xc */
  AL = op_or8(AL, BL);  /* 0a32 or al, bl */
  CYC(4); rt_out(DX, AL);  /* 0a34 out dx, al */
  CYC(1); RETN();  /* 0a35 ret  */
}

void io_1931_0a36(void) {
  FN_ENTER(0x19310a36u);
  AH = BL;  /* 0a36 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 0a38 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0a3a shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0a3c shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 0a3e shl ah, 1 */
  AL = 0xe8;  /* 0a40 mov al, 0xe8 */
  DX = 0x3c4;  /* 0a42 mov dx, 0x3c4 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0a45 out dx, ax */
  CYC(1); RETN();  /* 0a46 ret  */
}

void io_1931_0a47(void) {
  FN_ENTER(0x19310a47u);
  AH = BL;  /* 0a47 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 0a49 shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0a4b shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0a4d shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 0a4f shl ah, 1 */
  AL = 0xe9;  /* 0a51 mov al, 0xe9 */
  DX = 0x3c4;  /* 0a53 mov dx, 0x3c4 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0a56 out dx, ax */
  CYC(1); RETN();  /* 0a57 ret  */
}

void io_1931_0a58(void) {
  FN_ENTER(0x19310a58u);
  DX = 0x3c4;  /* 0a58 mov dx, 0x3c4 */
  AL = 0xf6;  /* 0a5b mov al, 0xf6 */
  CYC(3); rt_out(DX, AL);  /* 0a5d out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0a5e inc dx */
  CYC(2); AL = rt_in(DX);  /* 0a5f in al, dx */
  AH = AL;  /* 0a60 mov ah, al */
  AH = (uint8_t)(AH & 0xfc);  /* 0a62 and ah, 0xfc */
  BL = (uint8_t)(BL & 0x1);  /* 0a65 and bl, 1 */
  AH = op_or8(AH, BL);  /* 0a68 or ah, bl */
  AL = AH;  /* 0a6a mov al, ah */
  CYC(6); rt_out(DX, AL);  /* 0a6c out dx, al */
  CYC(1); RETN();  /* 0a6d ret  */
}

void io_1931_0a6e(void) {
  FN_ENTER(0x19310a6eu);
  DX = 0x3c4;  /* 0a6e mov dx, 0x3c4 */
  AL = 0xf6;  /* 0a71 mov al, 0xf6 */
  CYC(3); rt_out(DX, AL);  /* 0a73 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0a74 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0a75 in al, dx */
  AH = AL;  /* 0a76 mov ah, al */
  AH = (uint8_t)(AH & 0xfc);  /* 0a78 and ah, 0xfc */
  BL = (uint8_t)(BL & 0x1);  /* 0a7b and bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 0a7e shl bl, 1 */
  BL = (uint8_t)(BL << 1);  /* 0a80 shl bl, 1 */
  AH = op_or8(AH, BL);  /* 0a82 or ah, bl */
  AL = AH;  /* 0a84 mov al, ah */
  CYC(8); rt_out(DX, AL);  /* 0a86 out dx, al */
  CYC(1); RETN();  /* 0a87 ret  */
}

void io_1931_0a88(void) {
  FN_ENTER(0x19310a88u);
  AH = BL;  /* 0a88 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 0a8a shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0a8c shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0a8e shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 0a90 shl ah, 1 */
  AL = 0xe8;  /* 0a92 mov al, 0xe8 */
  DX = 0x3c4;  /* 0a94 mov dx, 0x3c4 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0a97 out dx, ax */
  CYC(1); RETN();  /* 0a98 ret  */
}

void io_1931_0a99(void) {
  FN_ENTER(0x19310a99u);
  AH = BL;  /* 0a99 mov ah, bl */
  AH = (uint8_t)(AH << 1);  /* 0a9b shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0a9d shl ah, 1 */
  AH = (uint8_t)(AH << 1);  /* 0a9f shl ah, 1 */
  AH = op_shl8(AH, 1);  /* 0aa1 shl ah, 1 */
  AL = 0xe9;  /* 0aa3 mov al, 0xe9 */
  DX = 0x3c4;  /* 0aa5 mov dx, 0x3c4 */
  CYC(8); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0aa8 out dx, ax */
  CYC(1); RETN();  /* 0aa9 ret  */
}

void io_1931_0aaa(void) {
  FN_ENTER(0x19310aaau);
  DX = 0x3c4;  /* 0aaa mov dx, 0x3c4 */
  AL = 0x6;  /* 0aad mov al, 6 */
  AH = 0xea;  /* 0aaf mov ah, 0xea */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0ab1 out dx, ax */
  DX = 0x3c4;  /* 0ab2 mov dx, 0x3c4 */
  AL = 0xf6;  /* 0ab5 mov al, 0xf6 */
  CYC(3); rt_out(DX, AL);  /* 0ab7 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0ab8 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0ab9 in al, dx */
  AL = (uint8_t)(AL & 0xcf);  /* 0aba and al, 0xcf */
  BL = op_and8(BL, 0x3);  /* 0abc and bl, 3 */
  CX = 0x4;  /* 0abf mov cx, 4 */
  BL = op_shl8(BL, CL);  /* 0ac2 shl bl, cl */
  AL = op_or8(AL, BL);  /* 0ac4 or al, bl */
  CYC(6); rt_out(DX, AL);  /* 0ac6 out dx, al */
  CYC(1); RETN();  /* 0ac7 ret  */
}

void io_1931_0ac8(void) {
  FN_ENTER(0x19310ac8u);
  DX = 0x3c4;  /* 0ac8 mov dx, 0x3c4 */
  AL = 0x6;  /* 0acb mov al, 6 */
  AH = 0xea;  /* 0acd mov ah, 0xea */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0acf out dx, ax */
  DX = 0x3c4;  /* 0ad0 mov dx, 0x3c4 */
  AL = 0xf6;  /* 0ad3 mov al, 0xf6 */
  CYC(3); rt_out(DX, AL);  /* 0ad5 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0ad6 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0ad7 in al, dx */
  AL = (uint8_t)(AL & 0xcf);  /* 0ad8 and al, 0xcf */
  BL = op_and8(BL, 0x3);  /* 0ada and bl, 3 */
  CX = 0x4;  /* 0add mov cx, 4 */
  BL = op_shl8(BL, CL);  /* 0ae0 shl bl, cl */
  AL = op_or8(AL, BL);  /* 0ae2 or al, bl */
  CYC(6); rt_out(DX, AL);  /* 0ae4 out dx, al */
  CYC(1); RETN();  /* 0ae5 ret  */
}

void bios_1931_0ae6(void) {
  FN_ENTER(0x19310ae6u);
  BH = 0;  /* 0ae6 sub bh, bh */
  DX = BX;  /* 0ae8 mov dx, bx */
  AH = 0;  /* 0aea sub ah, ah */
  AL = 0x40;  /* 0aec mov al, 0x40 */
  CX = RD16(DS,0xb5c0);  /* 0aee mov cx, word ptr [0xb5c0] */
  op_div8(CL, 0x19310af2u);  /* 0af2 div cl */
  PUSH(AX);  /* 0af4 push ax */
  op_mul8(DL, 0x19310af5u);  /* 0af5 mul dl */
  DX = AX;  /* 0af7 mov dx, ax */
  PUSH(DX);  /* 0af9 push dx */
  AH = 0x4f;  /* 0afa mov ah, 0x4f */
  AL = 0x5;  /* 0afc mov al, 5 */
  BL = 0x0;  /* 0afe mov bl, 0 */
  CYC(14); rt_int(0x10, 0x19310b00u);  /* 0b00 int 0x10 */
  DX = POP();  /* 0b02 pop dx */
  AX = POP();  /* 0b03 pop ax */
  op_sub16(RD16(DS,0xb5c2), 0x40);  /* 0b04 cmp word ptr [0xb5c2], 0x40 */
  CYC(4); if (ZF) { goto L_0b17; }  /* 0b09 je 0xb17 */
  AL = (uint8_t)(AL >> 1);  /* 0b0b shr al, 1 */
  DX = op_add16(DX, AX);  /* 0b0d add dx, ax */
  AH = 0x4f;  /* 0b0f mov ah, 0x4f */
  AL = 0x5;  /* 0b11 mov al, 5 */
  BL = 0x1;  /* 0b13 mov bl, 1 */
  CYC(6); rt_int(0x10, 0x19310b15u);  /* 0b15 int 0x10 */
 L_0b17:
  CYC(1); RETN();  /* 0b17 ret  */
}

void bios_1931_0b18(void) {
  FN_ENTER(0x19310b18u);
  BH = 0;  /* 0b18 sub bh, bh */
  DX = BX;  /* 0b1a mov dx, bx */
  AH = 0;  /* 0b1c sub ah, ah */
  AL = 0x40;  /* 0b1e mov al, 0x40 */
  CX = RD16(DS,0xb5c0);  /* 0b20 mov cx, word ptr [0xb5c0] */
  op_div8(CL, 0x19310b24u);  /* 0b24 div cl */
  PUSH(AX);  /* 0b26 push ax */
  op_mul8(DL, 0x19310b27u);  /* 0b27 mul dl */
  DX = AX;  /* 0b29 mov dx, ax */
  PUSH(DX);  /* 0b2b push dx */
  AH = 0x4f;  /* 0b2c mov ah, 0x4f */
  AL = 0x5;  /* 0b2e mov al, 5 */
  BH = 0x0;  /* 0b30 mov bh, 0 */
  BL = RD8(DS,0xb5c6);  /* 0b32 mov bl, byte ptr [0xb5c6] */
  CYC(15); rt_int(0x10, 0x19310b36u);  /* 0b36 int 0x10 */
  DX = POP();  /* 0b38 pop dx */
  AX = POP();  /* 0b39 pop ax */
  op_sub16(RD16(DS,0xb5c2), 0x40);  /* 0b3a cmp word ptr [0xb5c2], 0x40 */
  CYC(4); if (ZF) { goto L_0b4f; }  /* 0b3f je 0xb4f */
  AL = (uint8_t)(AL >> 1);  /* 0b41 shr al, 1 */
  DX = op_add16(DX, AX);  /* 0b43 add dx, ax */
  AH = 0x4f;  /* 0b45 mov ah, 0x4f */
  AL = 0x5;  /* 0b47 mov al, 5 */
  BH = 0x0;  /* 0b49 mov bh, 0 */
  BL = 0x1;  /* 0b4b mov bl, 1 */
  CYC(7); rt_int(0x10, 0x19310b4du);  /* 0b4d int 0x10 */
 L_0b4f:
  CYC(1); RETN();  /* 0b4f ret  */
}

void io_1931_0b50(void) {
  FN_ENTER(0x19310b50u);
  DX = 0x3cf;  /* 0b50 mov dx, 0x3cf */
  AL = 0x45;  /* 0b53 mov al, 0x45 */
  AH = BL;  /* 0b55 mov ah, bl */
  CL = 0x4;  /* 0b57 mov cl, 4 */
  AH = op_shr8(AH, CL);  /* 0b59 shr ah, cl */
  CYC(6); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0b5b out dx, ax */
  DX = 0x3cf;  /* 0b5c mov dx, 0x3cf */
  AL = 0x46;  /* 0b5f mov al, 0x46 */
  AH = BL;  /* 0b61 mov ah, bl */
  CL = 0x5;  /* 0b63 mov cl, 5 */
  AH = op_shr8(AH, CL);  /* 0b65 shr ah, cl */
  CYC(6); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0b67 out dx, ax */
  CYC(1); RETN();  /* 0b68 ret  */
}

void fn_19e9_0002(void) {
  FN_ENTER(0x19e90002u);
  DX = RD16(DS,0x1b66);  /* 0002 mov dx, word ptr [0x1b66] */
  AX = RD16(DS,0x1b64);  /* 0006 mov ax, word ptr [0x1b64] */
  BX = 0x4e6d;  /* 0009 mov bx, 0x4e6d */
  CX = 0x41c6;  /* 000c mov cx, 0x41c6 */
  CYC(5); CALLF(fn_1041_0006, 0x0014, SEG(0x19e9));  /* 000f lcall 0x1041, 6 */
  AX = op_add16(AX, 0x3039);  /* 0014 add ax, 0x3039 */
  DX = op_adc16(DX, 0x0);  /* 0017 adc dx, 0 */
  WR16(DS,0x1b66,DX);  /* 001a mov word ptr [0x1b66], dx */
  WR16(DS,0x1b64,AX);  /* 001e mov word ptr [0x1b64], ax */
  AX = DX;  /* 0021 mov ax, dx */
  DX = 0;  /* 0023 xor dx, dx */
  AH = op_and8(AH, 0x7f);  /* 0025 and ah, 0x7f */
  CYC(8); RETF();  /* 0028 retf  */
}

void fn_19e9_0029(void) {
  FN_ENTER(0x19e90029u);
  PUSH(BP);  /* 0029 push bp */
  BP = SP;  /* 002a mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 002c mov ax, word ptr [bp + 6] */
  CX = op_xor16(CX, CX);  /* 002f xor cx, cx */
  WR16(DS,0x1b66,CX);  /* 0031 mov word ptr [0x1b66], cx */
  WR16(DS,0x1b64,AX);  /* 0035 mov word ptr [0x1b64], ax */
  BP = POP();  /* 0038 pop bp */
  CYC(8); RETF();  /* 0039 retf  */
}

void dos_19ec_000a(void) {
  FN_ENTER(0x19ec000au);
  PUSH(BP);  /* 000a push bp */
  BP = SP;  /* 000b mov bp, sp */
  AH = 0x2c;  /* 000d mov ah, 0x2c */
  CYC(4); rt_int(0x21, 0x19ec000fu);  /* 000f int 0x21 */
  AL = CH;  /* 0011 mov al, ch */
  BX = 0x3c;  /* 0013 mov bx, 0x3c */
  op_mul8(BL, 0x19ec0016u);  /* 0016 mul bl */
  CH = 0;  /* 0018 xor ch, ch */
  AX = (uint16_t)(AX + CX);  /* 001a add ax, cx */
  CL = DH;  /* 001c mov cl, dh */
  op_mul16(BX, 0x19ec001eu);  /* 001e mul bx */
  AX = op_add16(AX, CX);  /* 0020 add ax, cx */
  DL = op_adc8(DL, CH);  /* 0022 adc dl, ch */
  PUSH(DX);  /* 0024 push dx */
  PUSH(AX);  /* 0025 push ax */
  AH = 0x2a;  /* 0026 mov ah, 0x2a */
  CYC(13); rt_int(0x21, 0x19ec0028u);  /* 0028 int 0x21 */
  CX = (uint16_t)(CX - 0x7bc);  /* 002a sub cx, 0x7bc */
  BL = DH;  /* 002e mov bl, dh */
  BX = (uint16_t)(BX - 1);  /* 0030 dec bx */
  DH = 0;  /* 0031 xor dh, dh */
  /* 0033 cmp bl, 1  -- folded into the jump below */
  CYC(6); if (BL <= 0x1) { goto L_003d; }  /* 0036 jbe 0x3d */
  /* 0038 test cl, 3  -- folded into the jump below */
  CYC(2); if ((CL & 0x3) == 0) { goto L_003e; }  /* 003b je 0x3e */
 L_003d:
  DX = (uint16_t)(DX - 1);  /* 003d dec dx */
  CYC(1);
 L_003e:
  BX = (uint16_t)(BX << 1);  /* 003e shl bx, 1 */
  BX = RD16(DS,(uint16_t)(BX + 0x1b68));  /* 0040 mov bx, word ptr [bx + 0x1b68] */
  BX = (uint16_t)(BX + DX);  /* 0044 add bx, dx */
  AX = CX;  /* 0046 mov ax, cx */
  AL = (uint8_t)(AL + 0x3);  /* 0048 add al, 3 */
  AX = (uint16_t)(AX >> 1);  /* 004a shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 004c shr ax, 1 */
  BX = (uint16_t)(BX + AX);  /* 004e add bx, ax */
  AX = 0x16d;  /* 0050 mov ax, 0x16d */
  op_mul16(CX, 0x19ec0053u);  /* 0053 mul cx */
  AX = (uint16_t)(AX + BX);  /* 0055 add ax, bx */
  BX = AX;  /* 0057 mov bx, ax */
  CX = 0x5180;  /* 0059 mov cx, 0x5180 */
  op_mul16(CX, 0x19ec005cu);  /* 005c mul cx */
  DX = (uint16_t)(DX + BX);  /* 005e add dx, bx */
  BX = POP();  /* 0060 pop bx */
  CX = POP();  /* 0061 pop cx */
  BX = op_add16(BX, AX);  /* 0062 add bx, ax */
  DX = op_adc16(DX, CX);  /* 0064 adc dx, cx */
  AX = DX;  /* 0066 mov ax, dx */
  BX = op_add16(BX, 0x870);  /* 0068 add bx, 0x870 */
  AX = op_adc16(AX, 0x12cf);  /* 006c adc ax, 0x12cf */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), 0x0);  /* 006f cmp word ptr [bp + 6], 0 */
  CYC(24); if (ZF) { goto L_0081; }  /* 0073 je 0x81 */
  PUSH(SI);  /* 0075 push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0076 les si, ptr [bp + 6] */
  WR16(ES,(uint16_t)(SI + 0x2),AX);  /* 0079 mov word ptr es:[si + 2], ax */
  WR16(ES,SI,BX);  /* 007d mov word ptr es:[si], bx */
  SI = POP();  /* 0080 pop si */
  CYC(5);
 L_0081:
  DX = AX;  /* 0081 mov dx, ax */
  AX = BX;  /* 0083 mov ax, bx */
  BP = POP();  /* 0085 pop bp */
  CYC(4); RETF();  /* 0086 retf  */
}

void io_19f4_0007(void) {
  FN_ENTER(0x19f40007u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0007 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 000a in al, dx */
  SP = (uint16_t)(SP - 0x4);  /* 000b sub sp, 4 */
  AX = op_xor16(AX, AX);  /* 000e xor ax, ax */
  PUSH(AX);  /* 0010 push ax */
  PUSH(AX);  /* 0011 push ax */
  CYC(5); CALLF(dos_19ec_000a, 0x0017, SEG(0x19f4));  /* 0012 lcall 0x19ec, 0xa */
  SP = (uint16_t)(SP + 0x4);  /* 0017 add sp, 4 */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 001a add ax, word ptr [bp + 6] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 001d adc dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0020 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0023 mov word ptr [bp - 4], ax */
  CYC(5);
 L_0026:
  AX = op_xor16(AX, AX);  /* 0026 xor ax, ax */
  PUSH(AX);  /* 0028 push ax */
  PUSH(AX);  /* 0029 push ax */
  CYC(4); CALLF(dos_19ec_000a, 0x002f, SEG(0x19f4));  /* 002a lcall 0x19ec, 0xa */
  SP = (uint16_t)(SP + 0x4);  /* 002f add sp, 4 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 0032 cmp dx, word ptr [bp - 2] */
  CYC(3); if ((SF!=OF)) { POLL(); goto L_0026; }  /* 0035 jl 0x26 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_003e; }  /* 0037 jg 0x3e */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 0039 cmp ax, word ptr [bp - 4] */
  CYC(2); if (CF) { POLL(); goto L_0026; }  /* 003c jb 0x26 */
 L_003e:
  SP = BP;  /* 003e mov sp, bp */
  BP = POP();  /* 0040 pop bp */
  CYC(3); RETF();  /* 0041 retf  */
}

void fn_19f4_0008(void) {
  FN_ENTER(0x19f40008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 000b sub sp, 4 */
  AX = op_xor16(AX, AX);  /* 000e xor ax, ax */
  PUSH(AX);  /* 0010 push ax */
  PUSH(AX);  /* 0011 push ax */
  CYC(7); CALLF(dos_19ec_000a, 0x0017, SEG(0x19f4));  /* 0012 lcall 0x19ec, 0xa */
  SP = (uint16_t)(SP + 0x4);  /* 0017 add sp, 4 */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 001a add ax, word ptr [bp + 6] */
  DX = op_adc16(DX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 001d adc dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0020 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0023 mov word ptr [bp - 4], ax */
  CYC(5);
 L_0026:
  AX = op_xor16(AX, AX);  /* 0026 xor ax, ax */
  PUSH(AX);  /* 0028 push ax */
  PUSH(AX);  /* 0029 push ax */
  CYC(4); CALLF(dos_19ec_000a, 0x002f, SEG(0x19f4));  /* 002a lcall 0x19ec, 0xa */
  SP = (uint16_t)(SP + 0x4);  /* 002f add sp, 4 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 0032 cmp dx, word ptr [bp - 2] */
  CYC(3); if ((SF!=OF)) { POLL(); goto L_0026; }  /* 0035 jl 0x26 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_003e; }  /* 0037 jg 0x3e */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 0039 cmp ax, word ptr [bp - 4] */
  CYC(2); if (CF) { POLL(); goto L_0026; }  /* 003c jb 0x26 */
 L_003e:
  SP = BP;  /* 003e mov sp, bp */
  BP = POP();  /* 0040 pop bp */
  CYC(3); RETF();  /* 0041 retf  */
}

void fn_19f4_0042(void) {
  FN_ENTER(0x19f40042u);
  PUSH(BP);  /* 0042 push bp */
  BP = SP;  /* 0043 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 0045 sub sp, 4 */
  PUSH(SI);  /* 0048 push si */
  PUSH(DI);  /* 0049 push di */
  CYC(6); CALLF(dos_2086_0000, 0x004f, SEG(0x19f4));  /* 004a lcall 0x2086, 0 */
  PUSH(AX);  /* 004f push ax */
  PUSH(DX);  /* 0050 push dx */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0051 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0054 mov ax, word ptr [bp + 6] */
  BX = 0xa;  /* 0057 mov bx, 0xa */
  CX = op_xor16(CX, CX);  /* 005a xor cx, cx */
  CYC(7); CALLF(fn_1041_0040, 0x0061, SEG(0x19f4));  /* 005c lcall 0x1041, 0x40 */
  CX = DX;  /* 0061 mov cx, dx */
  BX = AX;  /* 0063 mov bx, ax */
  DX = POP();  /* 0065 pop dx */
  AX = POP();  /* 0066 pop ax */
  AX = op_add16(AX, BX);  /* 0067 add ax, bx */
  DX = op_adc16(DX, CX);  /* 0069 adc dx, cx */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 006b mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 006e mov word ptr [bp - 4], ax */
  CYC(8);
 L_0071:
  CYC(1); CALLF(dos_2086_0000, 0x0076, SEG(0x19f4));  /* 0071 lcall 0x2086, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 0076 cmp dx, word ptr [bp - 2] */
  CYC(2); if ((SF!=OF)) { POLL(); goto L_0071; }  /* 0079 jl 0x71 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0082; }  /* 007b jg 0x82 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 007d cmp ax, word ptr [bp - 4] */
  CYC(2); if (CF) { POLL(); goto L_0071; }  /* 0080 jb 0x71 */
 L_0082:
  DI = POP();  /* 0082 pop di */
  SI = POP();  /* 0083 pop si */
  SP = BP;  /* 0084 mov sp, bp */
  BP = POP();  /* 0086 pop bp */
  CYC(5); RETF();  /* 0087 retf  */
}

void fn_19f4_0088(void) {
  FN_ENTER(0x19f40088u);
  PUSH(BP);  /* 0088 push bp */
  BP = SP;  /* 0089 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 008b sub sp, 4 */
  PUSH(SI);  /* 008e push si */
  PUSH(DI);  /* 008f push di */
  CYC(6); CALLF(dos_2086_0000, 0x0095, SEG(0x19f4));  /* 0090 lcall 0x2086, 0 */
  PUSH(AX);  /* 0095 push ax */
  PUSH(DX);  /* 0096 push dx */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0097 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 009a mov ax, word ptr [bp + 6] */
  BX = 0x2710;  /* 009d mov bx, 0x2710 */
  CX = op_xor16(CX, CX);  /* 00a0 xor cx, cx */
  CYC(7); CALLF(fn_1041_0040, 0x00a7, SEG(0x19f4));  /* 00a2 lcall 0x1041, 0x40 */
  CX = DX;  /* 00a7 mov cx, dx */
  BX = AX;  /* 00a9 mov bx, ax */
  DX = POP();  /* 00ab pop dx */
  AX = POP();  /* 00ac pop ax */
  AX = op_add16(AX, BX);  /* 00ad add ax, bx */
  DX = op_adc16(DX, CX);  /* 00af adc dx, cx */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 00b1 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 00b4 mov word ptr [bp - 4], ax */
  CYC(8);
 L_00b7:
  CYC(1); CALLF(dos_2086_0000, 0x00bc, SEG(0x19f4));  /* 00b7 lcall 0x2086, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x2)));  /* 00bc cmp dx, word ptr [bp - 2] */
  CYC(2); if ((SF!=OF)) { POLL(); goto L_00b7; }  /* 00bf jl 0xb7 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_00c8; }  /* 00c1 jg 0xc8 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x4)));  /* 00c3 cmp ax, word ptr [bp - 4] */
  CYC(2); if (CF) { POLL(); goto L_00b7; }  /* 00c6 jb 0xb7 */
 L_00c8:
  DI = POP();  /* 00c8 pop di */
  SI = POP();  /* 00c9 pop si */
  SP = BP;  /* 00ca mov sp, bp */
  BP = POP();  /* 00cc pop bp */
  CYC(5); RETF();  /* 00cd retf  */
}

void fn_19f4_00ce(void) {
  FN_ENTER(0x19f400ceu);
  PUSH(BP);  /* 00ce push bp */
  BP = SP;  /* 00cf mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 00d1 mov ax, word ptr [bp + 4] */
  CX = 0xa;  /* 00d4 mov cx, 0xa */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00d7 cdq  */
  op_idiv16(CX, 0x19f400d8u);  /* 00d8 idiv cx */
  AL = (uint8_t)(AL + 0x30);  /* 00da add al, 0x30 */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00dc mov bx, word ptr [bp + 6] */
  WR8(DS,BX,AL);  /* 00df mov byte ptr [bx], al */
  AX = RD16(SS,(uint16_t)(BP + 0x4));  /* 00e1 mov ax, word ptr [bp + 4] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00e4 cdq  */
  op_idiv16(CX, 0x19f400e5u);  /* 00e5 idiv cx */
  DL = op_add8(DL, 0x30);  /* 00e7 add dl, 0x30 */
  WR8(DS,(uint16_t)(BX + 0x1),DL);  /* 00ea mov byte ptr [bx + 1], dl */
  BP = POP();  /* 00ed pop bp */
  CYC(16); RETN_POP(4);  /* 00ee ret 4 */
}

void fn_19f4_00f1(void) {
  FN_ENTER(0x19f400f1u);
  PUSH(BP);  /* 00f1 push bp */
  BP = SP;  /* 00f2 mov bp, sp */
  AX = 0x3;  /* 00f4 mov ax, 3 */
  PUSH(AX);  /* 00f7 push ax */
  PUSH(DS);  /* 00f8 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00f9 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0xc));  /* 00fc mov ax, word ptr es:[bx + 0xc] */
  CX = 0x3;  /* 0100 mov cx, 3 */
  op_imul16(CX, 0x19f40103u);  /* 0103 imul cx */
  AX = op_add16(AX, 0x1c82);  /* 0105 add ax, 0x1c82 */
  PUSH(AX);  /* 0108 push ax */
  PUSH(DS);  /* 0109 push ds */
  AX = 0x1c42;  /* 010a mov ax, 0x1c42 */
  PUSH(AX);  /* 010d push ax */
  CYC(15); CALLF(fn_1ca1_000c, 0x0113, SEG(0x19f4));  /* 010e lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 0113 add sp, 0xa */
  AX = 0x3;  /* 0116 mov ax, 3 */
  PUSH(AX);  /* 0119 push ax */
  PUSH(DS);  /* 011a push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 011b les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 011e mov ax, word ptr es:[bx + 8] */
  CX = 0x3;  /* 0122 mov cx, 3 */
  op_imul16(CX, 0x19f40125u);  /* 0125 imul cx */
  AX = op_add16(AX, 0x1c5c);  /* 0127 add ax, 0x1c5c */
  PUSH(AX);  /* 012a push ax */
  PUSH(DS);  /* 012b push ds */
  AX = 0x1c46;  /* 012c mov ax, 0x1c46 */
  PUSH(AX);  /* 012f push ax */
  CYC(14); CALLF(fn_1ca1_000c, 0x0135, SEG(0x19f4));  /* 0130 lcall 0x1ca1, 0xc */
  SP = (uint16_t)(SP + 0xa);  /* 0135 add sp, 0xa */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0138 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 013b mov ax, word ptr es:[bx + 6] */
  CX = 0xa;  /* 013f mov cx, 0xa */
  /* 0142 cmp ax, cx  -- folded into the jump below */
  CYC(6); if ((int16_t)AX < (int16_t)CX) { goto L_014e; }  /* 0144 jl 0x14e */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0146 cdq  */
  op_idiv16(CX, 0x19f40147u);  /* 0147 idiv cx */
  AX = (uint16_t)(AX + 0x30);  /* 0149 add ax, 0x30 */
  CYC(4); goto L_0151;  /* 014c jmp 0x151 */
 L_014e:
  AX = 0x20;  /* 014e mov ax, 0x20 */
  CYC(1);
 L_0151:
  WR8(DS,0x1c4a,AL);  /* 0151 mov byte ptr [0x1c4a], al */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0154 mov ax, word ptr es:[bx + 6] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0158 cdq  */
  op_idiv16(CX, 0x19f40159u);  /* 0159 idiv cx */
  DL = op_add8(DL, 0x30);  /* 015b add dl, 0x30 */
  WR8(DS,0x1c4b,DL);  /* 015e mov byte ptr [0x1c4b], dl */
  AX = 0x1c4d;  /* 0162 mov ax, 0x1c4d */
  PUSH(AX);  /* 0165 push ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x4)));  /* 0166 push word ptr es:[bx + 4] */
  CYC(10); CALL(fn_19f4_00ce, 0x016d);  /* 016a call 0xce */
  AX = 0x1c50;  /* 016d mov ax, 0x1c50 */
  PUSH(AX);  /* 0170 push ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0171 les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 0174 push word ptr es:[bx + 2] */
  CYC(5); CALL(fn_19f4_00ce, 0x017b);  /* 0178 call 0xce */
  AX = 0x1c53;  /* 017b mov ax, 0x1c53 */
  PUSH(AX);  /* 017e push ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 017f les bx, ptr [bp + 6] */
  PUSH(RD16(ES,BX));  /* 0182 push word ptr es:[bx] */
  CYC(5); CALL(fn_19f4_00ce, 0x0188);  /* 0185 call 0xce */
  AX = 0x1c58;  /* 0188 mov ax, 0x1c58 */
  PUSH(AX);  /* 018b push ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 018c les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0xa)));  /* 018f push word ptr es:[bx + 0xa] */
  CYC(5); CALL(fn_19f4_00ce, 0x0196);  /* 0193 call 0xce */
  DX = DS;  /* 0196 mov dx, ds */
  AX = 0x1c42;  /* 0198 mov ax, 0x1c42 */
  BP = POP();  /* 019b pop bp */
  CYC(4); RETF();  /* 019c retf  */
}

void fn_19f4_019e(void) {
  FN_ENTER(0x19f4019eu);
  PUSH(BP);  /* 019e push bp */
  BP = SP;  /* 019f mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 01a1 sub sp, 4 */
  PUSH(SI);  /* 01a4 push si */
  PUSH(DI);  /* 01a5 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01a6 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 01a9 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 01ad mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 01b0 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 01b3 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x4),op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x870));  /* 01b6 sub word ptr [bp - 4], 0x870 */
  WR16(SS,(uint16_t)(BP - 0x2),op_sbb16(RD16(SS,(uint16_t)(BP - 0x2)), 0x12cf));  /* 01bb sbb word ptr [bp - 2], 0x12cf */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 01c0 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 01c3 mov ax, word ptr [bp - 4] */
  BX = 0x3c;  /* 01c6 mov bx, 0x3c */
  CX = op_xor16(CX, CX);  /* 01c9 xor cx, cx */
  CYC(17); CALLF(fn_1041_00a8, 0x01d0, SEG(0x19f4));  /* 01cb lcall 0x1041, 0xa8 */
  WR16(DS,0x67e0,BX);  /* 01d0 mov word ptr [0x67e0], bx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 01d4 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 01d7 mov ax, word ptr [bp - 4] */
  BX = 0x3c;  /* 01da mov bx, 0x3c */
  CX = op_xor16(CX, CX);  /* 01dd xor cx, cx */
  CYC(6); CALLF(fn_1041_00a8, 0x01e4, SEG(0x19f4));  /* 01df lcall 0x1041, 0xa8 */
  BX = 0x3c;  /* 01e4 mov bx, 0x3c */
  CX = op_xor16(CX, CX);  /* 01e7 xor cx, cx */
  CYC(3); CALLF(fn_1041_00a8, 0x01ee, SEG(0x19f4));  /* 01e9 lcall 0x1041, 0xa8 */
  WR16(DS,0x67e2,BX);  /* 01ee mov word ptr [0x67e2], bx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 01f2 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 01f5 mov ax, word ptr [bp - 4] */
  BX = 0xe10;  /* 01f8 mov bx, 0xe10 */
  CX = op_xor16(CX, CX);  /* 01fb xor cx, cx */
  CYC(6); CALLF(fn_1041_00a8, 0x0202, SEG(0x19f4));  /* 01fd lcall 0x1041, 0xa8 */
  BX = 0x18;  /* 0202 mov bx, 0x18 */
  CX = op_xor16(CX, CX);  /* 0205 xor cx, cx */
  CYC(3); CALLF(fn_1041_00a8, 0x020c, SEG(0x19f4));  /* 0207 lcall 0x1041, 0xa8 */
  WR16(DS,0x67e4,BX);  /* 020c mov word ptr [0x67e4], bx */
  BX = 0x5180;  /* 0210 mov bx, 0x5180 */
  CX = 0x1;  /* 0213 mov cx, 1 */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0216 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0219 mov dx, word ptr [bp - 2] */
  CYC(6); CALLF(fn_1041_00a8, 0x0221, SEG(0x19f4));  /* 021c lcall 0x1041, 0xa8 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0221 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0224 mov word ptr [bp - 2], dx */
  AX = op_add16(AX, 0x2);  /* 0227 add ax, 2 */
  DX = op_adc16(DX, 0x0);  /* 022a adc dx, 0 */
  BX = 0x7;  /* 022d mov bx, 7 */
  CX = op_xor16(CX, CX);  /* 0230 xor cx, cx */
  CYC(7); CALLF(fn_1041_00a8, 0x0237, SEG(0x19f4));  /* 0232 lcall 0x1041, 0xa8 */
  WR16(DS,0x67ec,BX);  /* 0237 mov word ptr [0x67ec], bx */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 023b mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 023e mov ax, word ptr [bp - 4] */
  BX = 0x16d;  /* 0241 mov bx, 0x16d */
  CX = op_xor16(CX, CX);  /* 0244 xor cx, cx */
  CYC(6); CALLF(fn_1041_00a8, 0x024b, SEG(0x19f4));  /* 0246 lcall 0x1041, 0xa8 */
  AX = (uint16_t)(AX + 1);  /* 024b inc ax */
  WR16(DS,0x67ea,AX);  /* 024c mov word ptr [0x67ea], ax */
  CYC(2);
 L_024f:
  WR16(DS,0x67ea,(uint16_t)(RD16(DS,0x67ea) - 1));  /* 024f dec word ptr [0x67ea] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0253 mov ax, word ptr [bp - 4] */
  BX = AX;  /* 0256 mov bx, ax */
  AX = RD16(DS,0x67ea);  /* 0258 mov ax, word ptr [0x67ea] */
  CX = 0x16d;  /* 025b mov cx, 0x16d */
  op_imul16(CX, 0x19f4025eu);  /* 025e imul cx */
  CX = AX;  /* 0260 mov cx, ax */
  AX = BX;  /* 0262 mov ax, bx */
  AX = (uint16_t)(AX - CX);  /* 0264 sub ax, cx */
  CX = RD16(DS,0x67ea);  /* 0266 mov cx, word ptr [0x67ea] */
  CX = (uint16_t)(CX + 0x3);  /* 026a add cx, 3 */
  CX = (uint16_t)((int16_t)CX >> 1);  /* 026d sar cx, 1 */
  CX = (uint16_t)((int16_t)CX >> 1);  /* 026f sar cx, 1 */
  AX = (uint16_t)(AX - CX);  /* 0271 sub ax, cx */
  WR16(DS,0x67ee,AX);  /* 0273 mov word ptr [0x67ee], ax */
  CX = 0;  /* 0276 xor cx, cx */
  /* 0278 cmp ax, cx  -- folded into the jump below */
  CYC(18); if ((int16_t)(AX - CX) < 0) { POLL(); goto L_024f; }  /* 027a js 0x24f */
  WR16(DS,0x67ea,(uint16_t)(RD16(DS,0x67ea) + 0x50));  /* 027c add word ptr [0x67ea], 0x50 */
  DI = CX;  /* 0281 mov di, cx */
  SI = 0x1b6a;  /* 0283 mov si, 0x1b6a */
  CYC(3);
 L_0286:
  DI = op_or16(DI, DI);  /* 0286 or di, di */
  CYC(2); if (ZF) { goto L_0291; }  /* 0288 je 0x291 */
  /* 028a test byte ptr [0x67ea], 3  -- folded into the jump below */
  CYC(2); if ((RD8(DS,0x67ea) & 0x3) == 0) { goto L_02a9; }  /* 028f je 0x2a9 */
 L_0291:
  CX = RD16(DS,0x67ee);  /* 0291 mov cx, word ptr [0x67ee] */
  DX = RD16(DS,SI);  /* 0295 mov dx, word ptr [si] */
  /* 0297 cmp cx, dx  -- folded into the jump below */
  CYC(4); if ((int16_t)CX >= (int16_t)DX) { goto L_02d4; }  /* 0299 jge 0x2d4 */
  BX = DI;  /* 029b mov bx, di */
  BX = (uint16_t)(BX << 1);  /* 029d shl bx, 1 */
  CX = op_sub16(CX, RD16(DS,(uint16_t)(BX + 0x1b68)));  /* 029f sub cx, word ptr [bx + 0x1b68] */
  WR16(DS,0x67e6,CX);  /* 02a3 mov word ptr [0x67e6], cx */
  CYC(5); goto L_02da;  /* 02a7 jmp 0x2da */
 L_02a9:
  CX = RD16(DS,SI);  /* 02a9 mov cx, word ptr [si] */
  CX = (uint16_t)(CX + 1);  /* 02ab inc cx */
  /* 02ac cmp cx, word ptr [0x67ee]  -- folded into the jump below */
  CYC(4); if ((int16_t)CX <= (int16_t)RD16(DS,0x67ee)) { goto L_02d4; }  /* 02b0 jle 0x2d4 */
  AX = RD16(DS,0x67ee);  /* 02b2 mov ax, word ptr [0x67ee] */
  /* 02b5 cmp di, 1  -- folded into the jump below */
  CYC(3); if (DI != 0x1) { goto L_02c4; }  /* 02b8 jne 0x2c4 */
  BX = DI;  /* 02ba mov bx, di */
  BX = (uint16_t)(BX << 1);  /* 02bc shl bx, 1 */
  CX = RD16(DS,(uint16_t)(BX + 0x1b68));  /* 02be mov cx, word ptr [bx + 0x1b68] */
  CYC(4); goto L_02cd;  /* 02c2 jmp 0x2cd */
 L_02c4:
  BX = DI;  /* 02c4 mov bx, di */
  BX = (uint16_t)(BX << 1);  /* 02c6 shl bx, 1 */
  CX = RD16(DS,(uint16_t)(BX + 0x1b68));  /* 02c8 mov cx, word ptr [bx + 0x1b68] */
  CX = (uint16_t)(CX + 1);  /* 02cc inc cx */
  CYC(4);
 L_02cd:
  AX = op_sub16(AX, CX);  /* 02cd sub ax, cx */
  WR16(DS,0x67e6,AX);  /* 02cf mov word ptr [0x67e6], ax */
  CYC(3); goto L_02da;  /* 02d2 jmp 0x2da */
 L_02d4:
  SI = (uint16_t)(SI + 0x2);  /* 02d4 add si, 2 */
  DI = (uint16_t)(DI + 1);  /* 02d7 inc di */
  CYC(3); POLL(); goto L_0286;  /* 02d8 jmp 0x286 */
 L_02da:
  WR16(DS,0x67e8,DI);  /* 02da mov word ptr [0x67e8], di */
  WR16(DS,0x67e6,op_inc16(RD16(DS,0x67e6)));  /* 02de inc word ptr [0x67e6] */
  WR16(DS,0x67f0,0xffff);  /* 02e2 mov word ptr [0x67f0], 0xffff */
  DX = DS;  /* 02e8 mov dx, ds */
  AX = 0x67e0;  /* 02ea mov ax, 0x67e0 */
  DI = POP();  /* 02ed pop di */
  SI = POP();  /* 02ee pop si */
  SP = BP;  /* 02ef mov sp, bp */
  BP = POP();  /* 02f1 pop bp */
  CYC(10); RETF();  /* 02f2 retf  */
}

void fn_1a23_0004(void) {
  FN_ENTER(0x1a230004u);
  BX = SP;  /* 0004 mov bx, sp */
  PUSH(SI);  /* 0006 push si */
  PUSH(DI);  /* 0007 push di */
  DX = DS;  /* 0008 mov dx, ds */
  { uint16_t a_ = (uint16_t)(BX + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 000a les di, ptr ss:[bx + 8] */
  { uint16_t a_ = (uint16_t)(BX + 0x4); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 000e lds si, ptr ss:[bx + 4] */
  AX = op_xor16(AX, AX);  /* 0012 xor ax, ax */
  CX = 0xffff;  /* 0014 mov cx, 0xffff */
  CYC(9); str_scas8(2, DS);  /* 0017 repne scasb al, byte ptr es:[di] */
  CX = (uint16_t)~CX;  /* 0019 not cx */
  DI = op_sub16(DI, CX);  /* 001b sub di, cx */
  CYC(3); str_cmps8(1, DS);  /* 001d repe cmpsb byte ptr [si], byte ptr es:[di] */
  CYC(1); if (ZF) { goto L_0027; }  /* 001f je 0x27 */
  AX = op_sbb16(AX, AX);  /* 0021 sbb ax, ax */
  CF = !CF;  /* 0023 cmc  */
  AX = op_adc16(AX, 0x0);  /* 0024 adc ax, 0 */
  CYC(3);
 L_0027:
  DS = DX;  /* 0027 mov ds, dx */
  DI = POP();  /* 0029 pop di */
  SI = POP();  /* 002a pop si */
  CYC(4); RETF();  /* 002b retf  */
}

void fn_1a25_000c(void) {
  FN_ENTER(0x1a25000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 000f sub sp, 4 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0012 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0015 mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0018 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 001b mov word ptr [bp - 4], ax */
  CYC(8); goto L_0038;  /* 001e jmp 0x38 */
 L_0020:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0020 les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 0023 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0026 cwde  */
  PUSH(AX);  /* 0027 push ax */
  CYC(5); CALLF(fn_208b_0006, 0x002d, SEG(0x1a25));  /* 0028 lcall 0x208b, 6 */
  SP = (uint16_t)(SP + 1);  /* 002d inc sp */
  SP = (uint16_t)(SP + 1);  /* 002e inc sp */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 002f les bx, ptr [bp + 6] */
  WR8(ES,BX,AL);  /* 0032 mov byte ptr es:[bx], al */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 0035 inc word ptr [bp + 6] */
  CYC(5);
 L_0038:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0038 les bx, ptr [bp + 6] */
  op_sub8(RD8(ES,BX), 0x0);  /* 003b cmp byte ptr es:[bx], 0 */
  CYC(3); if (!ZF) { POLL(); goto L_0020; }  /* 003f jne 0x20 */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0041 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0044 mov ax, word ptr [bp - 4] */
  SP = BP;  /* 0047 mov sp, bp */
  BP = POP();  /* 0049 pop bp */
  CYC(5); RETF();  /* 004a retf  */
}

void io_1a25_004b(void) {
  FN_ENTER(0x1a25004bu);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 004b add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 004e in al, dx */
  SP = (uint16_t)(SP - 0x2);  /* 004f sub sp, 2 */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0052 mov dx, word ptr [bp + 0xe] */
  DX = (uint16_t)(DX >> 1);  /* 0055 shr dx, 1 */
  CYC(4); goto L_0079;  /* 0057 jmp 0x79 */
 L_0059:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0059 les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 005c mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 005f mov byte ptr [bp - 2], al */
  CL = RD8(ES,(uint16_t)(BX + 0x1));  /* 0062 mov cl, byte ptr es:[bx + 1] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0066 les bx, ptr [bp + 0xa] */
  WR8(ES,BX,CL);  /* 0069 mov byte ptr es:[bx], cl */
  WR8(ES,(uint16_t)(BX + 0x1),AL);  /* 006c mov byte ptr es:[bx + 1], al */
  AX = 0x2;  /* 0070 mov ax, 2 */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + AX));  /* 0073 add word ptr [bp + 0xa], ax */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + AX));  /* 0076 add word ptr [bp + 6], ax */
  CYC(10);
 L_0079:
  AX = DX;  /* 0079 mov ax, dx */
  DX = (uint16_t)(DX - 1);  /* 007b dec dx */
  AX = op_or16(AX, AX);  /* 007c or ax, ax */
  CYC(4); if (!ZF) { POLL(); goto L_0059; }  /* 007e jne 0x59 */
  SP = BP;  /* 0080 mov sp, bp */
  BP = POP();  /* 0082 pop bp */
  CYC(3); RETF();  /* 0083 retf  */
}

void fn_1a25_004c(void) {
  FN_ENTER(0x1a25004cu);
  PUSH(BP);  /* 004c push bp */
  BP = SP;  /* 004d mov bp, sp */
  SP = (uint16_t)(SP - 0x2);  /* 004f sub sp, 2 */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0052 mov dx, word ptr [bp + 0xe] */
  DX = (uint16_t)(DX >> 1);  /* 0055 shr dx, 1 */
  CYC(6); goto L_0079;  /* 0057 jmp 0x79 */
 L_0059:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0059 les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 005c mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 005f mov byte ptr [bp - 2], al */
  CL = RD8(ES,(uint16_t)(BX + 0x1));  /* 0062 mov cl, byte ptr es:[bx + 1] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0066 les bx, ptr [bp + 0xa] */
  WR8(ES,BX,CL);  /* 0069 mov byte ptr es:[bx], cl */
  WR8(ES,(uint16_t)(BX + 0x1),AL);  /* 006c mov byte ptr es:[bx + 1], al */
  AX = 0x2;  /* 0070 mov ax, 2 */
  WR16(SS,(uint16_t)(BP + 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xa)) + AX));  /* 0073 add word ptr [bp + 0xa], ax */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + AX));  /* 0076 add word ptr [bp + 6], ax */
  CYC(10);
 L_0079:
  AX = DX;  /* 0079 mov ax, dx */
  DX = (uint16_t)(DX - 1);  /* 007b dec dx */
  AX = op_or16(AX, AX);  /* 007c or ax, ax */
  CYC(4); if (!ZF) { POLL(); goto L_0059; }  /* 007e jne 0x59 */
  SP = BP;  /* 0080 mov sp, bp */
  BP = POP();  /* 0082 pop bp */
  CYC(3); RETF();  /* 0083 retf  */
}

void fn_1a2d_0004(void) {
  FN_ENTER(0x1a2d0004u);
  PUSH(RD16(DS,0x67c2));  /* 0004 push word ptr [0x67c2] */
  PUSH(RD16(DS,0x67c0));  /* 0008 push word ptr [0x67c0] */
  CYC(3); CALLF(fn_2074_0070, 0x0011, SEG(0x1a2d));  /* 000c lcall 0x2074, 0x70 */
  SP = op_add16(SP, 0x4);  /* 0011 add sp, 4 */
  CYC(2); RETF();  /* 0014 retf  */
}

void fn_1a2d_0015(void) {
  FN_ENTER(0x1a2d0015u);
  PUSH(BP);  /* 0015 push bp */
  BP = SP;  /* 0016 mov bp, sp */
  PUSH(RD16(DS,0x67c2));  /* 0018 push word ptr [0x67c2] */
  PUSH(RD16(DS,0x67c0));  /* 001c push word ptr [0x67c0] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0020 push word ptr [bp + 6] */
  CYC(6); CALLF(fn_20ed_0008, 0x0028, SEG(0x1a2d));  /* 0023 lcall 0x20ed, 8 */
  SP = op_add16(SP, 0x6);  /* 0028 add sp, 6 */
  BP = POP();  /* 002b pop bp */
  CYC(3); RETF();  /* 002c retf  */
}

void fn_1a2d_002d(void) {
  FN_ENTER(0x1a2d002du);
  PUSH(BP);  /* 002d push bp */
  BP = SP;  /* 002e mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0030 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0033 mov ax, word ptr [bp + 6] */
  WR16(DS,0x67c2,DX);  /* 0036 mov word ptr [0x67c2], dx */
  WR16(DS,0x67c0,AX);  /* 003a mov word ptr [0x67c0], ax */
  DX = SEG(0x1a2d);  /* 003d mov dx, cs */
  AX = 0x4;  /* 003f mov ax, 4 */
  WR16(DS,0x67c6,DX);  /* 0042 mov word ptr [0x67c6], dx */
  WR16(DS,0x67c4,AX);  /* 0046 mov word ptr [0x67c4], ax */
  AX = (uint16_t)(BP + 0xe);  /* 0049 lea ax, [bp + 0xe] */
  PUSH(AX);  /* 004c push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 004d push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0050 push word ptr [bp + 0xa] */
  PUSH(SEG(0x1a2d));  /* 0053 push cs */
  AX = 0x15;  /* 0054 mov ax, 0x15 */
  PUSH(AX);  /* 0057 push ax */
  CYC(18); CALL(fn_1a2d_00fd, 0x005b);  /* 0058 call 0xfd */
  SP = op_add16(SP, 0xa);  /* 005b add sp, 0xa */
  BP = POP();  /* 005e pop bp */
  CYC(3); RETF();  /* 005f retf  */
}

void fn_1a2d_0060(void) {
  FN_ENTER(0x1a2d0060u);
  PUSH(BP);  /* 0060 push bp */
  BP = SP;  /* 0061 mov bp, sp */
  WR16(DS,0x67c0,0x1f60);  /* 0063 mov word ptr [0x67c0], 0x1f60 */
  WR16(DS,0x67c2,DS);  /* 0069 mov word ptr [0x67c2], ds */
  DX = SEG(0x1a2d);  /* 006d mov dx, cs */
  AX = 0x4;  /* 006f mov ax, 4 */
  WR16(DS,0x67c6,DX);  /* 0072 mov word ptr [0x67c6], dx */
  WR16(DS,0x67c4,AX);  /* 0076 mov word ptr [0x67c4], ax */
  AX = (uint16_t)(BP + 0xa);  /* 0079 lea ax, [bp + 0xa] */
  PUSH(AX);  /* 007c push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 007d push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0080 push word ptr [bp + 6] */
  PUSH(SEG(0x1a2d));  /* 0083 push cs */
  AX = 0x15;  /* 0084 mov ax, 0x15 */
  PUSH(AX);  /* 0087 push ax */
  CYC(16); CALL(fn_1a2d_00fd, 0x008b);  /* 0088 call 0xfd */
  SP = op_add16(SP, 0xa);  /* 008b add sp, 0xa */
  BP = POP();  /* 008e pop bp */
  CYC(3); RETF();  /* 008f retf  */
}

void fn_1a2d_0090(void) {
  FN_ENTER(0x1a2d0090u);
  { uint16_t a_ = 0x67c8; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0090 les bx, ptr [0x67c8] */
  op_sub8(RD8(ES,BX), 0x0);  /* 0094 cmp byte ptr es:[bx], 0 */
  CYC(3); if (ZF) { goto L_00a8; }  /* 0098 je 0xa8 */
  { uint16_t a_ = 0x67c8; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 009a les bx, ptr [0x67c8] */
  WR16(DS,0x67c8,op_inc16(RD16(DS,0x67c8)));  /* 009e inc word ptr [0x67c8] */
  AL = RD8(ES,BX);  /* 00a2 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 00a5 cwde  */
  CYC(5); goto L_00ab;  /* 00a6 jmp 0xab */
 L_00a8:
  AX = 0xffff;  /* 00a8 mov ax, 0xffff */
  CYC(1);
 L_00ab:
  CYC(1); RETF();  /* 00ab retf  */
}

void fn_1a2d_00ac(void) {
  FN_ENTER(0x1a2d00acu);
  PUSH(BP);  /* 00ac push bp */
  BP = SP;  /* 00ad mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00af mov ax, word ptr [bp + 6] */
  op_sub16(AX, 0xffff);  /* 00b2 cmp ax, -1 */
  CYC(5); if (!ZF) { goto L_00b9; }  /* 00b5 jne 0xb9 */
  CYC(1); goto L_00c8;  /* 00b7 jmp 0xc8 */
 L_00b9:
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 00b9 mov al, byte ptr [bp + 6] */
  WR16(DS,0x67c8,op_dec16(RD16(DS,0x67c8)));  /* 00bc dec word ptr [0x67c8] */
  { uint16_t a_ = 0x67c8; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 00c0 les bx, ptr [0x67c8] */
  WR8(ES,BX,AL);  /* 00c4 mov byte ptr es:[bx], al */
  AX = (uint16_t)(int8_t)AL;  /* 00c7 cwde  */
  CYC(5);
 L_00c8:
  BP = POP();  /* 00c8 pop bp */
  CYC(2); RETF();  /* 00c9 retf  */
}

void fn_1a2d_00ca(void) {
  FN_ENTER(0x1a2d00cau);
  PUSH(BP);  /* 00ca push bp */
  BP = SP;  /* 00cb mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 00cd mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00d0 mov ax, word ptr [bp + 6] */
  WR16(DS,0x67ca,DX);  /* 00d3 mov word ptr [0x67ca], dx */
  WR16(DS,0x67c8,AX);  /* 00d7 mov word ptr [0x67c8], ax */
  DX = SEG(0x1a2d);  /* 00da mov dx, cs */
  AX = 0x90;  /* 00dc mov ax, 0x90 */
  WR16(DS,0x67c6,DX);  /* 00df mov word ptr [0x67c6], dx */
  WR16(DS,0x67c4,AX);  /* 00e3 mov word ptr [0x67c4], ax */
  AX = (uint16_t)(BP + 0xe);  /* 00e6 lea ax, [bp + 0xe] */
  PUSH(AX);  /* 00e9 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 00ea push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 00ed push word ptr [bp + 0xa] */
  PUSH(SEG(0x1a2d));  /* 00f0 push cs */
  AX = 0xac;  /* 00f1 mov ax, 0xac */
  PUSH(AX);  /* 00f4 push ax */
  CYC(18); CALL(fn_1a2d_00fd, 0x00f8);  /* 00f5 call 0xfd */
  SP = op_add16(SP, 0xa);  /* 00f8 add sp, 0xa */
  BP = POP();  /* 00fb pop bp */
  CYC(3); RETF();  /* 00fc retf  */
}

void fn_1a2d_00fd(void) {
  FN_ENTER(0x1a2d00fdu);
  PUSH(BP);  /* 00fd push bp */
  BP = SP;  /* 00fe mov bp, sp */
  SP = (uint16_t)(SP - 0xe);  /* 0100 sub sp, 0xe */
  PUSH(SI);  /* 0103 push si */
  PUSH(DI);  /* 0104 push di */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0105 mov dx, word ptr [bp + 0xa] */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0108 mov ax, word ptr [bp + 8] */
  WR16(DS,0x67dc,DX);  /* 010b mov word ptr [0x67dc], dx */
  WR16(DS,0x67da,AX);  /* 010f mov word ptr [0x67da], ax */
  AX = 0;  /* 0112 xor ax, ax */
  WR16(DS,0x67ce,AX);  /* 0114 mov word ptr [0x67ce], ax */
  WR16(DS,0x67cc,AX);  /* 0117 mov word ptr [0x67cc], ax */
  CYC(12);
 L_011a:
  { uint16_t a_ = 0x67da; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 011a les bx, ptr [0x67da] */
  WR16(DS,0x67da,(uint16_t)(RD16(DS,0x67da) + 1));  /* 011e inc word ptr [0x67da] */
  AL = RD8(ES,BX);  /* 0122 mov al, byte ptr es:[bx] */
  AL = op_or8(AL, AL);  /* 0125 or al, al */
  AX = (uint16_t)(int8_t)AL;  /* 0127 cwde  */
  WR16(DS,0x67de,AX);  /* 0128 mov word ptr [0x67de], ax */
  CYC(7); if (!ZF) { goto L_0130; }  /* 012b jne 0x130 */
  CYC(1); goto L_063e;  /* 012d jmp 0x63e */
 L_0130:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 0130 inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x0138); rt_callf(s_, o_, 0x1a2d0134u); CHKRETF(0x0138, SEG(0x1a2d), 0x1a2d0134u); }  /* 0134 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 0138 mov word ptr [0x67d4], ax */
  CYC(1);
 L_013b:
  /* 013b cmp word ptr [0x67d4], -1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x67d4) != 0xffff) { goto L_0145; }  /* 0140 jne 0x145 */
  CYC(1); goto L_0652;  /* 0142 jmp 0x652 */
 L_0145:
  AX = RD16(DS,0x67de);  /* 0145 mov ax, word ptr [0x67de] */
  /* 0148 cmp ax, 0x20  -- folded into the jump below */
  CYC(3); if (AX == 0x20) { goto L_0157; }  /* 014b je 0x157 */
  /* 014d cmp ax, 9  -- folded into the jump below */
  CYC(2); if (AX == 0x9) { goto L_0157; }  /* 0150 je 0x157 */
  /* 0152 cmp ax, 0xa  -- folded into the jump below */
  CYC(2); if (AX != 0xa) { goto L_0197; }  /* 0155 jne 0x197 */
 L_0157:
  { uint16_t a_ = 0x67da; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0157 les bx, ptr [0x67da] */
  WR16(DS,0x67da,(uint16_t)(RD16(DS,0x67da) + 1));  /* 015b inc word ptr [0x67da] */
  AL = RD8(ES,BX);  /* 015f mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0162 cwde  */
  WR16(DS,0x67de,AX);  /* 0163 mov word ptr [0x67de], ax */
  /* 0166 cmp ax, 0x20  -- folded into the jump below */
  CYC(7); if (AX == 0x20) { POLL(); goto L_0157; }  /* 0169 je 0x157 */
  /* 016b cmp ax, 9  -- folded into the jump below */
  CYC(2); if (AX == 0x9) { POLL(); goto L_0157; }  /* 016e je 0x157 */
  /* 0170 cmp ax, 0xa  -- folded into the jump below */
  CYC(2); if (AX == 0xa) { POLL(); goto L_0157; }  /* 0173 je 0x157 */
  CYC(1); goto L_0182;  /* 0175 jmp 0x182 */
 L_0177:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 0177 inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x017f); rt_callf(s_, o_, 0x1a2d017bu); CHKRETF(0x017f, SEG(0x1a2d), 0x1a2d017bu); }  /* 017b lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 017f mov word ptr [0x67d4], ax */
  CYC(1);
 L_0182:
  BX = RD16(DS,0x67d4);  /* 0182 mov bx, word ptr [0x67d4] */
  op_and8(RD8(DS,(uint16_t)(BX + 0x1dc7)), 0x8);  /* 0186 test byte ptr [bx + 0x1dc7], 8 */
  CYC(3); if (!ZF) { POLL(); goto L_0177; }  /* 018b jne 0x177 */
  op_sub16(RD16(DS,0x67de), 0x0);  /* 018d cmp word ptr [0x67de], 0 */
  CYC(2); if (!ZF) { POLL(); goto L_013b; }  /* 0192 jne 0x13b */
  CYC(1); goto L_0647;  /* 0194 jmp 0x647 */
 L_0197:
  /* 0197 cmp word ptr [0x67de], 0x25  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x67de) == 0x25) { goto L_01a1; }  /* 019c je 0x1a1 */
  CYC(1); goto L_0630;  /* 019e jmp 0x630 */
 L_01a1:
  WR16(DS,0x67d2,0x0);  /* 01a1 mov word ptr [0x67d2], 0 */
  { uint16_t a_ = 0x67da; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 01a7 les bx, ptr [0x67da] */
  WR16(DS,0x67da,(uint16_t)(RD16(DS,0x67da) + 1));  /* 01ab inc word ptr [0x67da] */
  AL = RD8(ES,BX);  /* 01af mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 01b2 cwde  */
  WR16(DS,0x67de,AX);  /* 01b3 mov word ptr [0x67de], ax */
  /* 01b6 cmp ax, 0x2a  -- folded into the jump below */
  CYC(8); if (AX != 0x2a) { goto L_01cf; }  /* 01b9 jne 0x1cf */
  WR8(DS,0x67d2,(uint8_t)(RD8(DS,0x67d2) | 0x2));  /* 01bb or byte ptr [0x67d2], 2 */
  { uint16_t a_ = 0x67da; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 01c0 les bx, ptr [0x67da] */
  WR16(DS,0x67da,(uint16_t)(RD16(DS,0x67da) + 1));  /* 01c4 inc word ptr [0x67da] */
  AL = RD8(ES,BX);  /* 01c8 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 01cb cwde  */
  WR16(DS,0x67de,AX);  /* 01cc mov word ptr [0x67de], ax */
  CYC(6);
 L_01cf:
  WR16(DS,0x67d0,0x0);  /* 01cf mov word ptr [0x67d0], 0 */
  CYC(2); goto L_01f8;  /* 01d5 jmp 0x1f8 */
 L_01d7:
  AX = RD16(DS,0x67d0);  /* 01d7 mov ax, word ptr [0x67d0] */
  CX = 0xa;  /* 01da mov cx, 0xa */
  op_imul16(CX, 0x1a2d01ddu);  /* 01dd imul cx */
  AX = (uint16_t)(AX + RD16(DS,0x67de));  /* 01df add ax, word ptr [0x67de] */
  AX = (uint16_t)(AX + 0xffd0);  /* 01e3 add ax, -0x30 */
  WR16(DS,0x67d0,AX);  /* 01e6 mov word ptr [0x67d0], ax */
  { uint16_t a_ = 0x67da; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 01e9 les bx, ptr [0x67da] */
  WR16(DS,0x67da,(uint16_t)(RD16(DS,0x67da) + 1));  /* 01ed inc word ptr [0x67da] */
  AL = RD8(ES,BX);  /* 01f1 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 01f4 cwde  */
  WR16(DS,0x67de,AX);  /* 01f5 mov word ptr [0x67de], ax */
  CYC(11);
 L_01f8:
  BX = RD16(DS,0x67de);  /* 01f8 mov bx, word ptr [0x67de] */
  /* 01fc test byte ptr [bx + 0x1dc7], 4  -- folded into the jump below */
  CYC(3); if ((RD8(DS,(uint16_t)(BX + 0x1dc7)) & 0x4) != 0) { POLL(); goto L_01d7; }  /* 0201 jne 0x1d7 */
  /* 0203 cmp word ptr [0x67d0], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x67d0) != 0x0) { goto L_0210; }  /* 0208 jne 0x210 */
  WR16(DS,0x67d0,0x7fff);  /* 020a mov word ptr [0x67d0], 0x7fff */
  CYC(1);
 L_0210:
  AX = RD16(DS,0x67de);  /* 0210 mov ax, word ptr [0x67de] */
  /* 0213 cmp ax, 0x68  -- folded into the jump below */
  CYC(3); if (AX == 0x68) { goto L_0224; }  /* 0216 je 0x224 */
  /* 0218 cmp ax, 0x6c  -- folded into the jump below */
  CYC(2); if (AX == 0x6c) { goto L_022b; }  /* 021b je 0x22b */
  /* 021d cmp ax, 0x4c  -- folded into the jump below */
  CYC(2); if (AX == 0x4c) { goto L_0232; }  /* 0220 je 0x232 */
  CYC(1); goto L_0246;  /* 0222 jmp 0x246 */
 L_0224:
  WR8(DS,0x67d2,(uint8_t)(RD8(DS,0x67d2) | 0x4));  /* 0224 or byte ptr [0x67d2], 4 */
  CYC(2); goto L_0237;  /* 0229 jmp 0x237 */
 L_022b:
  WR8(DS,0x67d2,(uint8_t)(RD8(DS,0x67d2) | 0x8));  /* 022b or byte ptr [0x67d2], 8 */
  CYC(2); goto L_0237;  /* 0230 jmp 0x237 */
 L_0232:
  WR8(DS,0x67d2,(uint8_t)(RD8(DS,0x67d2) | 0x10));  /* 0232 or byte ptr [0x67d2], 0x10 */
  CYC(1);
 L_0237:
  { uint16_t a_ = 0x67da; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0237 les bx, ptr [0x67da] */
  WR16(DS,0x67da,(uint16_t)(RD16(DS,0x67da) + 1));  /* 023b inc word ptr [0x67da] */
  AL = RD8(ES,BX);  /* 023f mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0242 cwde  */
  WR16(DS,0x67de,AX);  /* 0243 mov word ptr [0x67de], ax */
  CYC(5);
 L_0246:
  /* 0246 cmp word ptr [0x67de], 0x25  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x67de) == 0x25) { goto L_026a; }  /* 024b je 0x26a */
  /* 024d test byte ptr [0x67d2], 2  -- folded into the jump below */
  CYC(2); if ((RD8(DS,0x67d2) & 0x2) != 0) { goto L_026a; }  /* 0252 jne 0x26a */
  WR16(SS,(uint16_t)(BP + 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xc)) + 0x4));  /* 0254 add word ptr [bp + 0xc], 4 */
  BX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0258 mov bx, word ptr [bp + 0xc] */
  DX = RD16(SS,(uint16_t)(BX - 0x2));  /* 025b mov dx, word ptr ss:[bx - 2] */
  AX = RD16(SS,(uint16_t)(BX - 0x4));  /* 025f mov ax, word ptr ss:[bx - 4] */
  WR16(DS,0x67d8,DX);  /* 0263 mov word ptr [0x67d8], dx */
  WR16(DS,0x67d6,AX);  /* 0267 mov word ptr [0x67d6], ax */
  CYC(6);
 L_026a:
  AX = RD16(DS,0x67de);  /* 026a mov ax, word ptr [0x67de] */
  op_sub16(AX, 0x5b);  /* 026d cmp ax, 0x5b */
  CYC(3); if (ZF) { goto L_0294; }  /* 0270 je 0x294 */
  op_sub16(AX, 0x63);  /* 0272 cmp ax, 0x63 */
  CYC(2); if (ZF) { goto L_0294; }  /* 0275 je 0x294 */
  op_sub16(AX, 0x6e);  /* 0277 cmp ax, 0x6e */
  CYC(2); if (ZF) { goto L_0294; }  /* 027a je 0x294 */
  CYC(1); goto L_0289;  /* 027c jmp 0x289 */
 L_027e:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 027e inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x0286); rt_callf(s_, o_, 0x1a2d0282u); CHKRETF(0x0286, SEG(0x1a2d), 0x1a2d0282u); }  /* 0282 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 0286 mov word ptr [0x67d4], ax */
  CYC(1);
 L_0289:
  BX = RD16(DS,0x67d4);  /* 0289 mov bx, word ptr [0x67d4] */
  op_and8(RD8(DS,(uint16_t)(BX + 0x1dc7)), 0x8);  /* 028d test byte ptr [bx + 0x1dc7], 8 */
  CYC(3); if (!ZF) { POLL(); goto L_027e; }  /* 0292 jne 0x27e */
 L_0294:
  AX = RD16(DS,0x67de);  /* 0294 mov ax, word ptr [0x67de] */
  DI = 0x1b82;  /* 0297 mov di, 0x1b82 */
  CX = 0x13;  /* 029a mov cx, 0x13 */
  PUSH(DS);  /* 029d push ds */
  ES = POP();  /* 029e pop es */
  CYC(6); str_scas16(2, DS);  /* 029f repne scasw ax, word ptr es:[di] */
  CYC(1); if (ZF) { goto L_02a6; }  /* 02a1 je 0x2a6 */
  CYC(1); goto L_0647;  /* 02a3 jmp 0x647 */
 L_02a6:
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0x24))) { case 0x02a9: goto L_02a9; case 0x0333: goto L_0333; case 0x035e: goto L_035e; case 0x0389: goto L_0389; case 0x03ac: goto L_03ac; case 0x03b4: goto L_03b4; case 0x03ea: goto L_03ea; case 0x045b: goto L_045b; case 0x04d9: goto L_04d9; case 0x04fd: goto L_04fd; case 0x0630: goto L_0630; case 0x063e: goto L_063e; default: rt_jmpn(SEG(0x1a2d), RD16(DS,(uint16_t)(DI + 0x24)), 0x1a2d02a6u); return; }  /* 02a6 jmp word ptr [di + 0x24] */
 L_02a9:
  AX = RD16(DS,0x67d4);  /* 02a9 mov ax, word ptr [0x67d4] */
  /* 02ac cmp ax, 0x2d  -- folded into the jump below */
  CYC(3); if (AX == 0x2d) { goto L_02b8; }  /* 02af je 0x2b8 */
  op_sub16(AX, 0x2b);  /* 02b1 cmp ax, 0x2b */
  CYC(2); if (ZF) { goto L_02bd; }  /* 02b4 je 0x2bd */
  CYC(1); goto L_02cc;  /* 02b6 jmp 0x2cc */
 L_02b8:
  WR8(DS,0x67d2,op_or8(RD8(DS,0x67d2), 0x1));  /* 02b8 or byte ptr [0x67d2], 1 */
  CYC(1);
 L_02bd:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 02bd inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x02c5); rt_callf(s_, o_, 0x1a2d02c1u); CHKRETF(0x02c5, SEG(0x1a2d), 0x1a2d02c1u); }  /* 02c1 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 02c5 mov word ptr [0x67d4], ax */
  WR16(DS,0x67d0,(uint16_t)(RD16(DS,0x67d0) - 1));  /* 02c8 dec word ptr [0x67d0] */
  CYC(2);
 L_02cc:
  op_sub16(RD16(DS,0x67d4), 0x30);  /* 02cc cmp word ptr [0x67d4], 0x30 */
  CYC(2); if (ZF) { goto L_02d6; }  /* 02d1 je 0x2d6 */
  CYC(1); goto L_03ac;  /* 02d3 jmp 0x3ac */
 L_02d6:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 02d6 inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x02de); rt_callf(s_, o_, 0x1a2d02dau); CHKRETF(0x02de, SEG(0x1a2d), 0x1a2d02dau); }  /* 02da lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 02de mov word ptr [0x67d4], ax */
  op_sub16(AX, 0x62);  /* 02e1 cmp ax, 0x62 */
  CYC(3); if (ZF) { goto L_02eb; }  /* 02e4 je 0x2eb */
  op_sub16(AX, 0x42);  /* 02e6 cmp ax, 0x42 */
  CYC(2); if (!ZF) { goto L_02f2; }  /* 02e9 jne 0x2f2 */
 L_02eb:
  WR16(SS,(uint16_t)(BP - 0xc),0x2);  /* 02eb mov word ptr [bp - 0xc], 2 */
  CYC(2); goto L_0304;  /* 02f0 jmp 0x304 */
 L_02f2:
  AX = RD16(DS,0x67d4);  /* 02f2 mov ax, word ptr [0x67d4] */
  op_sub16(AX, 0x78);  /* 02f5 cmp ax, 0x78 */
  CYC(3); if (ZF) { goto L_02ff; }  /* 02f8 je 0x2ff */
  op_sub16(AX, 0x58);  /* 02fa cmp ax, 0x58 */
  CYC(2); if (!ZF) { goto L_0312; }  /* 02fd jne 0x312 */
 L_02ff:
  WR16(SS,(uint16_t)(BP - 0xc),0x10);  /* 02ff mov word ptr [bp - 0xc], 0x10 */
  CYC(1);
 L_0304:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 0304 inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x030c); rt_callf(s_, o_, 0x1a2d0308u); CHKRETF(0x030c, SEG(0x1a2d), 0x1a2d0308u); }  /* 0308 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 030c mov word ptr [0x67d4], ax */
  CYC(2); goto L_0521;  /* 030f jmp 0x521 */
 L_0312:
  AX = RD16(DS,0x67d4);  /* 0312 mov ax, word ptr [0x67d4] */
  CX = 0x30;  /* 0315 mov cx, 0x30 */
  op_sub16(AX, CX);  /* 0318 cmp ax, cx */
  CYC(4); if ((ZF||SF!=OF)) { goto L_0321; }  /* 031a jle 0x321 */
  op_sub16(AX, 0x39);  /* 031c cmp ax, 0x39 */
  CYC(2); if ((SF!=OF)) { goto L_0381; }  /* 031f jl 0x381 */
 L_0321:
  WR16(DS,0x67cc,op_dec16(RD16(DS,0x67cc)));  /* 0321 dec word ptr [0x67cc] */
  PUSH(AX);  /* 0325 push ax */
  CYC(3); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x4)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x4)) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x0329); rt_callf(s_, o_, 0x1a2d0326u); CHKRETF(0x0329, SEG(0x1a2d), 0x1a2d0326u); }  /* 0326 lcall [bp + 4] */
  SP = (uint16_t)(SP + 1);  /* 0329 inc sp */
  SP = (uint16_t)(SP + 1);  /* 032a inc sp */
  WR16(DS,0x67d4,0x30);  /* 032b mov word ptr [0x67d4], 0x30 */
  CYC(4); goto L_0381;  /* 0331 jmp 0x381 */
 L_0333:
  AX = RD16(DS,0x67d4);  /* 0333 mov ax, word ptr [0x67d4] */
  /* 0336 cmp ax, 0x2d  -- folded into the jump below */
  CYC(3); if (AX == 0x2d) { goto L_0342; }  /* 0339 je 0x342 */
  op_sub16(AX, 0x2b);  /* 033b cmp ax, 0x2b */
  CYC(2); if (ZF) { goto L_0347; }  /* 033e je 0x347 */
  CYC(1); goto L_0356;  /* 0340 jmp 0x356 */
 L_0342:
  WR8(DS,0x67d2,op_or8(RD8(DS,0x67d2), 0x1));  /* 0342 or byte ptr [0x67d2], 1 */
  CYC(1);
 L_0347:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 0347 inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x034f); rt_callf(s_, o_, 0x1a2d034bu); CHKRETF(0x034f, SEG(0x1a2d), 0x1a2d034bu); }  /* 034b lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 034f mov word ptr [0x67d4], ax */
  WR16(DS,0x67d0,(uint16_t)(RD16(DS,0x67d0) - 1));  /* 0352 dec word ptr [0x67d0] */
  CYC(2);
 L_0356:
  WR16(SS,(uint16_t)(BP - 0xc),0x2);  /* 0356 mov word ptr [bp - 0xc], 2 */
  CYC(2); goto L_0521;  /* 035b jmp 0x521 */
 L_035e:
  AX = RD16(DS,0x67d4);  /* 035e mov ax, word ptr [0x67d4] */
  /* 0361 cmp ax, 0x2d  -- folded into the jump below */
  CYC(3); if (AX == 0x2d) { goto L_036d; }  /* 0364 je 0x36d */
  op_sub16(AX, 0x2b);  /* 0366 cmp ax, 0x2b */
  CYC(2); if (ZF) { goto L_0372; }  /* 0369 je 0x372 */
  CYC(1); goto L_0381;  /* 036b jmp 0x381 */
 L_036d:
  WR8(DS,0x67d2,op_or8(RD8(DS,0x67d2), 0x1));  /* 036d or byte ptr [0x67d2], 1 */
  CYC(1);
 L_0372:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 0372 inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x037a); rt_callf(s_, o_, 0x1a2d0376u); CHKRETF(0x037a, SEG(0x1a2d), 0x1a2d0376u); }  /* 0376 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 037a mov word ptr [0x67d4], ax */
  WR16(DS,0x67d0,(uint16_t)(RD16(DS,0x67d0) - 1));  /* 037d dec word ptr [0x67d0] */
  CYC(2);
 L_0381:
  WR16(SS,(uint16_t)(BP - 0xc),0x8);  /* 0381 mov word ptr [bp - 0xc], 8 */
  CYC(2); goto L_0521;  /* 0386 jmp 0x521 */
 L_0389:
  AX = RD16(DS,0x67d4);  /* 0389 mov ax, word ptr [0x67d4] */
  /* 038c cmp ax, 0x2d  -- folded into the jump below */
  CYC(3); if (AX == 0x2d) { goto L_0398; }  /* 038f je 0x398 */
  op_sub16(AX, 0x2b);  /* 0391 cmp ax, 0x2b */
  CYC(2); if (ZF) { goto L_039d; }  /* 0394 je 0x39d */
  CYC(1); goto L_03ac;  /* 0396 jmp 0x3ac */
 L_0398:
  WR8(DS,0x67d2,op_or8(RD8(DS,0x67d2), 0x1));  /* 0398 or byte ptr [0x67d2], 1 */
  CYC(1);
 L_039d:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 039d inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x03a5); rt_callf(s_, o_, 0x1a2d03a1u); CHKRETF(0x03a5, SEG(0x1a2d), 0x1a2d03a1u); }  /* 03a1 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 03a5 mov word ptr [0x67d4], ax */
  WR16(DS,0x67d0,(uint16_t)(RD16(DS,0x67d0) - 1));  /* 03a8 dec word ptr [0x67d0] */
  CYC(2);
 L_03ac:
  WR16(SS,(uint16_t)(BP - 0xc),0xa);  /* 03ac mov word ptr [bp - 0xc], 0xa */
  CYC(2); goto L_0521;  /* 03b1 jmp 0x521 */
 L_03b4:
  AX = RD16(DS,0x67d4);  /* 03b4 mov ax, word ptr [0x67d4] */
  /* 03b7 cmp ax, 0x2d  -- folded into the jump below */
  CYC(3); if (AX == 0x2d) { goto L_03c3; }  /* 03ba je 0x3c3 */
  op_sub16(AX, 0x2b);  /* 03bc cmp ax, 0x2b */
  CYC(2); if (ZF) { goto L_03c8; }  /* 03bf je 0x3c8 */
  CYC(1); goto L_03d7;  /* 03c1 jmp 0x3d7 */
 L_03c3:
  WR8(DS,0x67d2,op_or8(RD8(DS,0x67d2), 0x1));  /* 03c3 or byte ptr [0x67d2], 1 */
  CYC(1);
 L_03c8:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 03c8 inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x03d0); rt_callf(s_, o_, 0x1a2d03ccu); CHKRETF(0x03d0, SEG(0x1a2d), 0x1a2d03ccu); }  /* 03cc lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 03d0 mov word ptr [0x67d4], ax */
  WR16(DS,0x67d0,(uint16_t)(RD16(DS,0x67d0) - 1));  /* 03d3 dec word ptr [0x67d0] */
  CYC(2);
 L_03d7:
  WR16(SS,(uint16_t)(BP - 0xc),0x10);  /* 03d7 mov word ptr [bp - 0xc], 0x10 */
  CYC(2); goto L_0521;  /* 03dc jmp 0x521 */
 L_03df:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 03df inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x03e7); rt_callf(s_, o_, 0x1a2d03e3u); CHKRETF(0x03e7, SEG(0x1a2d), 0x1a2d03e3u); }  /* 03e3 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 03e7 mov word ptr [0x67d4], ax */
  CYC(1);
 L_03ea:
  BX = RD16(DS,0x67d4);  /* 03ea mov bx, word ptr [0x67d4] */
  op_and8(RD8(DS,(uint16_t)(BX + 0x1dc7)), 0x8);  /* 03ee test byte ptr [bx + 0x1dc7], 8 */
  CYC(3); if (!ZF) { POLL(); goto L_03df; }  /* 03f3 jne 0x3df */
  /* 03f5 cmp bx, -1  -- folded into the jump below */
  CYC(2); if (BX != 0xffff) { goto L_03fd; }  /* 03f8 jne 0x3fd */
  CYC(1); goto L_0652;  /* 03fa jmp 0x652 */
 L_03fd:
  /* 03fd test byte ptr [0x67d2], 2  -- folded into the jump below */
  CYC(2); if ((RD8(DS,0x67d2) & 0x2) != 0) { goto L_0408; }  /* 0402 jne 0x408 */
  WR16(DS,0x67ce,(uint16_t)(RD16(DS,0x67ce) + 1));  /* 0404 inc word ptr [0x67ce] */
  CYC(1);
 L_0408:
  AX = RD16(DS,0x67d0);  /* 0408 mov ax, word ptr [0x67d0] */
  WR16(DS,0x67d0,(uint16_t)(RD16(DS,0x67d0) - 1));  /* 040b dec word ptr [0x67d0] */
  AX = op_or16(AX, AX);  /* 040f or ax, ax */
  CYC(4); if (ZF) { goto L_044a; }  /* 0411 je 0x44a */
  AX = RD16(DS,0x67d4);  /* 0413 mov ax, word ptr [0x67d4] */
  /* 0416 cmp ax, 0x20  -- folded into the jump below */
  CYC(3); if (AX == 0x20) { goto L_044a; }  /* 0419 je 0x44a */
  /* 041b cmp ax, 0xa  -- folded into the jump below */
  CYC(2); if (AX == 0xa) { goto L_044a; }  /* 041e je 0x44a */
  /* 0420 cmp ax, 9  -- folded into the jump below */
  CYC(2); if (AX == 0x9) { goto L_044a; }  /* 0423 je 0x44a */
  op_and8(RD8(DS,0x67d2), 0x2);  /* 0425 test byte ptr [0x67d2], 2 */
  CYC(2); if (!ZF) { goto L_043a; }  /* 042a jne 0x43a */
  AL = RD8(DS,0x67d4);  /* 042c mov al, byte ptr [0x67d4] */
  { uint16_t a_ = 0x67d6; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 042f les bx, ptr [0x67d6] */
  WR16(DS,0x67d6,(uint16_t)(RD16(DS,0x67d6) + 1));  /* 0433 inc word ptr [0x67d6] */
  WR8(ES,BX,AL);  /* 0437 mov byte ptr es:[bx], al */
  CYC(4);
 L_043a:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 043a inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x0442); rt_callf(s_, o_, 0x1a2d043eu); CHKRETF(0x0442, SEG(0x1a2d), 0x1a2d043eu); }  /* 043e lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 0442 mov word ptr [0x67d4], ax */
  /* 0445 cmp ax, -1  -- folded into the jump below */
  CYC(3); if (AX != 0xffff) { POLL(); goto L_0408; }  /* 0448 jne 0x408 */
 L_044a:
  /* 044a test byte ptr [0x67d2], 2  -- folded into the jump below */
  CYC(2); if ((RD8(DS,0x67d2) & 0x2) != 0) { goto L_04bf; }  /* 044f jne 0x4bf */
  { uint16_t a_ = 0x67d6; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0451 les bx, ptr [0x67d6] */
  WR8(ES,BX,0x0);  /* 0455 mov byte ptr es:[bx], 0 */
  CYC(3); goto L_04bf;  /* 0459 jmp 0x4bf */
 L_045b:
  /* 045b cmp word ptr [0x67d0], 0x7fff  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x67d0) != 0x7fff) { goto L_0469; }  /* 0461 jne 0x469 */
  WR16(DS,0x67d0,0x1);  /* 0463 mov word ptr [0x67d0], 1 */
  CYC(1);
 L_0469:
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0469 mov word ptr [bp - 6], 0 */
  CYC(2); goto L_04a1;  /* 046e jmp 0x4a1 */
 L_0470:
  op_sub16(RD16(DS,0x67d4), 0xffff);  /* 0470 cmp word ptr [0x67d4], -1 */
  CYC(2); if (!ZF) { goto L_047a; }  /* 0475 jne 0x47a */
  CYC(1); goto L_063e;  /* 0477 jmp 0x63e */
 L_047a:
  AX = 0x1;  /* 047a mov ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 047d mov word ptr [bp - 6], ax */
  op_and8(RD8(DS,0x67d2), 0x2);  /* 0480 test byte ptr [0x67d2], 2 */
  CYC(4); if (!ZF) { goto L_0496; }  /* 0485 jne 0x496 */
  CL = RD8(DS,0x67d4);  /* 0487 mov cl, byte ptr [0x67d4] */
  { uint16_t a_ = 0x67d6; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 048b les bx, ptr [0x67d6] */
  WR16(DS,0x67d6,(uint16_t)(RD16(DS,0x67d6) + 1));  /* 048f inc word ptr [0x67d6] */
  WR8(ES,BX,CL);  /* 0493 mov byte ptr es:[bx], cl */
  CYC(4);
 L_0496:
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 0496 inc word ptr [0x67cc] */
  CYC(2); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x049e); rt_callf(s_, o_, 0x1a2d049au); CHKRETF(0x049e, SEG(0x1a2d), 0x1a2d049au); }  /* 049a lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 049e mov word ptr [0x67d4], ax */
  CYC(1);
 L_04a1:
  AX = RD16(DS,0x67d0);  /* 04a1 mov ax, word ptr [0x67d0] */
  WR16(DS,0x67d0,(uint16_t)(RD16(DS,0x67d0) - 1));  /* 04a4 dec word ptr [0x67d0] */
  AX = op_or16(AX, AX);  /* 04a8 or ax, ax */
  CYC(4); if (!ZF) { POLL(); goto L_0470; }  /* 04aa jne 0x470 */
  /* 04ac cmp word ptr [bp - 6], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x6)) == 0x0) { goto L_04bf; }  /* 04b0 je 0x4bf */
  op_and8(RD8(DS,0x67d2), 0x2);  /* 04b2 test byte ptr [0x67d2], 2 */
  CYC(2); if (!ZF) { goto L_04c9; }  /* 04b7 jne 0x4c9 */
  WR16(DS,0x67ce,(uint16_t)(RD16(DS,0x67ce) + 1));  /* 04b9 inc word ptr [0x67ce] */
  CYC(2); goto L_04c9;  /* 04bd jmp 0x4c9 */
 L_04bf:
  op_sub16(RD16(DS,0x67d4), 0xffff);  /* 04bf cmp word ptr [0x67d4], -1 */
  CYC(2); if (!ZF) { goto L_04c9; }  /* 04c4 jne 0x4c9 */
  CYC(1); goto L_0652;  /* 04c6 jmp 0x652 */
 L_04c9:
  WR16(DS,0x67cc,op_dec16(RD16(DS,0x67cc)));  /* 04c9 dec word ptr [0x67cc] */
  PUSH(RD16(DS,0x67d4));  /* 04cd push word ptr [0x67d4] */
  CYC(3); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x4)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x4)) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x04d4); rt_callf(s_, o_, 0x1a2d04d1u); CHKRETF(0x04d4, SEG(0x1a2d), 0x1a2d04d1u); }  /* 04d1 lcall [bp + 4] */
  SP = (uint16_t)(SP + 1);  /* 04d4 inc sp */
  SP = (uint16_t)(SP + 1);  /* 04d5 inc sp */
  CYC(3); POLL(); goto L_011a;  /* 04d6 jmp 0x11a */
 L_04d9:
  op_sub16(RD16(DS,0x67de), 0x5b);  /* 04d9 cmp word ptr [0x67de], 0x5b */
  CYC(2); if (!ZF) { goto L_04e9; }  /* 04de jne 0x4e9 */
  CYC(1); CALL(fn_1a2d_0848, 0x04e3);  /* 04e0 call 0x848 */
  AX = op_or16(AX, AX);  /* 04e3 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_04c9; }  /* 04e5 jne 0x4c9 */
  CYC(1); goto L_04f0;  /* 04e7 jmp 0x4f0 */
 L_04e9:
  CYC(1); CALL(fn_1a2d_0667, 0x04ec);  /* 04e9 call 0x667 */
  AX = op_or16(AX, AX);  /* 04ec or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_04c9; }  /* 04ee jne 0x4c9 */
 L_04f0:
  op_sub16(RD16(DS,0x67d4), 0xffff);  /* 04f0 cmp word ptr [0x67d4], -1 */
  CYC(2); if (ZF) { goto L_04fa; }  /* 04f5 je 0x4fa */
  CYC(1); goto L_0647;  /* 04f7 jmp 0x647 */
 L_04fa:
  CYC(1); goto L_0652;  /* 04fa jmp 0x652 */
 L_04fd:
  WR16(DS,0x67cc,op_dec16(RD16(DS,0x67cc)));  /* 04fd dec word ptr [0x67cc] */
  PUSH(RD16(DS,0x67d4));  /* 0501 push word ptr [0x67d4] */
  CYC(3); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x4)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x4)) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x0508); rt_callf(s_, o_, 0x1a2d0505u); CHKRETF(0x0508, SEG(0x1a2d), 0x1a2d0505u); }  /* 0505 lcall [bp + 4] */
  SP = (uint16_t)(SP + 1);  /* 0508 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0509 inc sp */
  /* 050a test byte ptr [0x67d2], 2  -- folded into the jump below */
  CYC(4); if ((RD8(DS,0x67d2) & 0x2) == 0) { goto L_0514; }  /* 050f je 0x514 */
  CYC(1); POLL(); goto L_011a;  /* 0511 jmp 0x11a */
 L_0514:
  AX = RD16(DS,0x67cc);  /* 0514 mov ax, word ptr [0x67cc] */
  { uint16_t a_ = 0x67d6; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0517 les bx, ptr [0x67d6] */
  WR16(ES,BX,AX);  /* 051b mov word ptr es:[bx], ax */
  CYC(4); POLL(); goto L_011a;  /* 051e jmp 0x11a */
 L_0521:
  WR16(SS,(uint16_t)(BP - 0xa),0x0);  /* 0521 mov word ptr [bp - 0xa], 0 */
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 0526 mov word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 052b mov word ptr [bp - 6], 0 */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0530 mov ax, word ptr [bp - 0xc] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0533 cdq  */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0534 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0537 mov word ptr [bp - 4], ax */
  CYC(8); goto L_05a7;  /* 053a jmp 0x5a7 */
 L_053c:
  BX = RD16(DS,0x67d4);  /* 053c mov bx, word ptr [0x67d4] */
  AL = RD8(DS,(uint16_t)(BX + 0x1dc7));  /* 0540 mov al, byte ptr [bx + 0x1dc7] */
  AX = (uint16_t)(int8_t)AL;  /* 0544 cwde  */
  op_and8(AL, 0x80);  /* 0545 test al, 0x80 */
  CYC(5); if (ZF) { goto L_05b2; }  /* 0547 je 0x5b2 */
  /* 0549 cmp bx, 0x61  -- folded into the jump below */
  CYC(2); if ((int16_t)BX < (int16_t)0x61) { goto L_0553; }  /* 054c jl 0x553 */
  BX = (uint16_t)(BX + 0xffa9);  /* 054e add bx, -0x57 */
  CYC(2); goto L_0560;  /* 0551 jmp 0x560 */
 L_0553:
  /* 0553 cmp bx, 0x41  -- folded into the jump below */
  CYC(2); if ((int16_t)BX < (int16_t)0x41) { goto L_055d; }  /* 0556 jl 0x55d */
  BX = (uint16_t)(BX + 0xffc9);  /* 0558 add bx, -0x37 */
  CYC(2); goto L_0560;  /* 055b jmp 0x560 */
 L_055d:
  BX = (uint16_t)(BX + 0xffd0);  /* 055d add bx, -0x30 */
  CYC(1);
 L_0560:
  WR16(SS,(uint16_t)(BP - 0xe),BX);  /* 0560 mov word ptr [bp - 0xe], bx */
  BX = op_or16(BX, BX);  /* 0563 or bx, bx */
  CYC(3); if (SF) { goto L_05b2; }  /* 0565 js 0x5b2 */
  op_sub16(BX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0567 cmp bx, word ptr [bp - 0xc] */
  CYC(2); if ((SF==OF)) { goto L_05b2; }  /* 056a jge 0x5b2 */
  WR16(SS,(uint16_t)(BP - 0x6),0x1);  /* 056c mov word ptr [bp - 6], 1 */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0571 mov dx, word ptr [bp - 8] */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0574 mov ax, word ptr [bp - 0xa] */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0577 mov cx, word ptr [bp - 2] */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 057a mov bx, word ptr [bp - 4] */
  CYC(6); CALLF(fn_1041_0006, 0x0582, SEG(0x1a2d));  /* 057d lcall 0x1041, 6 */
  SI = AX;  /* 0582 mov si, ax */
  DI = DX;  /* 0584 mov di, dx */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0586 mov ax, word ptr [bp - 0xe] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0589 cdq  */
  CX = DX;  /* 058a mov cx, dx */
  BX = AX;  /* 058c mov bx, ax */
  DX = DI;  /* 058e mov dx, di */
  AX = SI;  /* 0590 mov ax, si */
  AX = op_sub16(AX, BX);  /* 0592 sub ax, bx */
  DX = op_sbb16(DX, CX);  /* 0594 sbb dx, cx */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 0596 mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0599 mov word ptr [bp - 0xa], ax */
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 059c inc word ptr [0x67cc] */
  CYC(14); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x05a4); rt_callf(s_, o_, 0x1a2d05a0u); CHKRETF(0x05a4, SEG(0x1a2d), 0x1a2d05a0u); }  /* 05a0 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 05a4 mov word ptr [0x67d4], ax */
  CYC(1);
 L_05a7:
  AX = RD16(DS,0x67d0);  /* 05a7 mov ax, word ptr [0x67d0] */
  WR16(DS,0x67d0,(uint16_t)(RD16(DS,0x67d0) - 1));  /* 05aa dec word ptr [0x67d0] */
  AX = op_or16(AX, AX);  /* 05ae or ax, ax */
  CYC(4); if (!ZF) { POLL(); goto L_053c; }  /* 05b0 jne 0x53c */
 L_05b2:
  WR16(DS,0x67cc,op_dec16(RD16(DS,0x67cc)));  /* 05b2 dec word ptr [0x67cc] */
  PUSH(RD16(DS,0x67d4));  /* 05b6 push word ptr [0x67d4] */
  CYC(3); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x4)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x4)) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x05bd); rt_callf(s_, o_, 0x1a2d05bau); CHKRETF(0x05bd, SEG(0x1a2d), 0x1a2d05bau); }  /* 05ba lcall [bp + 4] */
  SP = (uint16_t)(SP + 1);  /* 05bd inc sp */
  SP = (uint16_t)(SP + 1);  /* 05be inc sp */
  /* 05bf cmp word ptr [bp - 6], 0  -- folded into the jump below */
  CYC(4); if (RD16(SS,(uint16_t)(BP - 0x6)) == 0x0) { goto L_0624; }  /* 05c3 je 0x624 */
  AX = RD16(DS,0x67d2);  /* 05c5 mov ax, word ptr [0x67d2] */
  /* 05c8 test al, 2  -- folded into the jump below */
  CYC(3); if ((AL & 0x2) == 0) { goto L_05cf; }  /* 05ca je 0x5cf */
  CYC(1); POLL(); goto L_011a;  /* 05cc jmp 0x11a */
 L_05cf:
  /* 05cf test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) != 0) { goto L_05e6; }  /* 05d1 jne 0x5e6 */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 05d3 mov dx, word ptr [bp - 8] */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 05d6 mov ax, word ptr [bp - 0xa] */
  DX = (uint16_t)(-DX);  /* 05d9 neg dx */
  AX = op_neg16(AX);  /* 05db neg ax */
  DX = op_sbb16(DX, 0x0);  /* 05dd sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 05e0 mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 05e3 mov word ptr [bp - 0xa], ax */
  CYC(7);
 L_05e6:
  /* 05e6 test byte ptr [0x67d2], 4  -- folded into the jump below */
  CYC(2); if ((RD8(DS,0x67d2) & 0x4) == 0) { goto L_05f9; }  /* 05eb je 0x5f9 */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 05ed mov ax, word ptr [bp - 0xa] */
  { uint16_t a_ = 0x67d6; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 05f0 les bx, ptr [0x67d6] */
  WR16(ES,BX,AX);  /* 05f4 mov word ptr es:[bx], ax */
  CYC(4); goto L_061d;  /* 05f7 jmp 0x61d */
 L_05f9:
  /* 05f9 test byte ptr [0x67d2], 8  -- folded into the jump below */
  CYC(2); if ((RD8(DS,0x67d2) & 0x8) == 0) { goto L_0613; }  /* 05fe je 0x613 */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0600 mov dx, word ptr [bp - 8] */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0603 mov ax, word ptr [bp - 0xa] */
  { uint16_t a_ = 0x67d6; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0606 les bx, ptr [0x67d6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 060a mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 060e mov word ptr es:[bx], ax */
  CYC(6); goto L_061d;  /* 0611 jmp 0x61d */
 L_0613:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0613 mov ax, word ptr [bp - 0xa] */
  { uint16_t a_ = 0x67d6; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0616 les bx, ptr [0x67d6] */
  WR16(ES,BX,AX);  /* 061a mov word ptr es:[bx], ax */
  CYC(3);
 L_061d:
  WR16(DS,0x67ce,(uint16_t)(RD16(DS,0x67ce) + 1));  /* 061d inc word ptr [0x67ce] */
  CYC(2); POLL(); goto L_011a;  /* 0621 jmp 0x11a */
 L_0624:
  /* 0624 cmp word ptr [0x67d4], -1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x67d4) == 0xffff) { goto L_062e; }  /* 0629 je 0x62e */
  CYC(1); POLL(); goto L_011a;  /* 062b jmp 0x11a */
 L_062e:
  CYC(1); goto L_0652;  /* 062e jmp 0x652 */
 L_0630:
  AX = RD16(DS,0x67d4);  /* 0630 mov ax, word ptr [0x67d4] */
  op_sub16(AX, RD16(DS,0x67de));  /* 0633 cmp ax, word ptr [0x67de] */
  CYC(3); if (!ZF) { goto L_063c; }  /* 0637 jne 0x63c */
  CYC(1); POLL(); goto L_011a;  /* 0639 jmp 0x11a */
 L_063c:
  CYC(1); goto L_0647;  /* 063c jmp 0x647 */
 L_063e:
  AX = RD16(DS,0x67ce);  /* 063e mov ax, word ptr [0x67ce] */
  DI = POP();  /* 0641 pop di */
  SI = POP();  /* 0642 pop si */
  SP = BP;  /* 0643 mov sp, bp */
  BP = POP();  /* 0645 pop bp */
  CYC(6); RETN();  /* 0646 ret  */
 L_0647:
  PUSH(RD16(DS,0x67d4));  /* 0647 push word ptr [0x67d4] */
  CYC(2); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x4)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x4)) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x064e); rt_callf(s_, o_, 0x1a2d064bu); CHKRETF(0x064e, SEG(0x1a2d), 0x1a2d064bu); }  /* 064b lcall [bp + 4] */
  SP = (uint16_t)(SP + 1);  /* 064e inc sp */
  SP = op_inc16(SP);  /* 064f inc sp */
  CYC(3); POLL(); goto L_063e;  /* 0650 jmp 0x63e */
 L_0652:
  op_sub16(RD16(DS,0x67ce), 0x0);  /* 0652 cmp word ptr [0x67ce], 0 */
  CYC(2); if (ZF) { goto L_065e; }  /* 0657 je 0x65e */
  AX = RD16(DS,0x67ce);  /* 0659 mov ax, word ptr [0x67ce] */
  CYC(2); goto L_0661;  /* 065c jmp 0x661 */
 L_065e:
  AX = 0xffff;  /* 065e mov ax, 0xffff */
  CYC(1);
 L_0661:
  DI = POP();  /* 0661 pop di */
  SI = POP();  /* 0662 pop si */
  SP = BP;  /* 0663 mov sp, bp */
  BP = POP();  /* 0665 pop bp */
  CYC(5); RETN();  /* 0666 ret  */
}

void fn_1a2d_0667(void) {
  FN_ENTER(0x1a2d0667u);
  PUSH(BP);  /* 0667 push bp */
  BP = SP;  /* 0668 mov bp, sp */
  SP = (uint16_t)(SP - 0x4a);  /* 066a sub sp, 0x4a */
  PUSH(SI);  /* 066d push si */
  PUSH(DI);  /* 066e push di */
  WR16(SS,(uint16_t)(BP - 0x4a),0x0);  /* 066f mov word ptr [bp - 0x4a], 0 */
  AX = 0x41;  /* 0674 mov ax, 0x41 */
  /* 0677 cmp word ptr [0x67d0], ax  -- folded into the jump below */
  CYC(9); if ((int16_t)RD16(DS,0x67d0) <= (int16_t)AX) { goto L_0680; }  /* 067b jle 0x680 */
  WR16(DS,0x67d0,AX);  /* 067d mov word ptr [0x67d0], ax */
  CYC(1);
 L_0680:
  AX = (uint16_t)(BP - 0x48);  /* 0680 lea ax, [bp - 0x48] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0683 mov word ptr [bp - 6], ax */
  SI = 0xa;  /* 0686 mov si, 0xa */
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 0689 mov byte ptr [bp - 2], 0 */
  CYC(5); goto L_07cb;  /* 068d jmp 0x7cb */
 L_0690:
  AX = RD16(DS,0x67d4);  /* 0690 mov ax, word ptr [0x67d4] */
  /* 0693 cmp ax, 0x2b  -- folded into the jump below */
  CYC(3); if (AX == 0x2b) { goto L_069f; }  /* 0696 je 0x69f */
  op_sub16(AX, 0x2d);  /* 0698 cmp ax, 0x2d */
  CYC(2); if (ZF) { goto L_069f; }  /* 069b je 0x69f */
  CYC(1); goto L_06a4;  /* 069d jmp 0x6a4 */
 L_069f:
  SI = op_xor16(SI, SI);  /* 069f xor si, si */
  CYC(2); goto L_07b4;  /* 06a1 jmp 0x7b4 */
 L_06a4:
  AX = RD16(DS,0x67d4);  /* 06a4 mov ax, word ptr [0x67d4] */
  DI = 0x1bda;  /* 06a7 mov di, 0x1bda */
  CX = 0x5;  /* 06aa mov cx, 5 */
  PUSH(DS);  /* 06ad push ds */
  ES = POP();  /* 06ae pop es */
  CYC(6); str_scas16(2, DS);  /* 06af repne scasw ax, word ptr es:[di] */
  CYC(1); if (!ZF) { goto L_06ce; }  /* 06b1 jne 0x6ce */
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0x8))) { case 0x06b6: goto L_06b6; case 0x06bc: goto L_06bc; case 0x06c3: goto L_06c3; default: rt_jmpn(SEG(0x1a2d), RD16(DS,(uint16_t)(DI + 0x8)), 0x1a2d06b3u); return; }  /* 06b3 jmp word ptr [di + 8] */
 L_06b6:
  SI = 0x9;  /* 06b6 mov si, 9 */
  CYC(2); goto L_075a;  /* 06b9 jmp 0x75a */
 L_06bc:
  WR16(SS,(uint16_t)(BP - 0x4),0x1bce);  /* 06bc mov word ptr [bp - 4], 0x1bce */
  CYC(2); goto L_06c8;  /* 06c1 jmp 0x6c8 */
 L_06c3:
  WR16(SS,(uint16_t)(BP - 0x4),0x1bd2);  /* 06c3 mov word ptr [bp - 4], 0x1bd2 */
  CYC(1);
 L_06c8:
  SI = 0xb;  /* 06c8 mov si, 0xb */
  CYC(2); goto L_07b4;  /* 06cb jmp 0x7b4 */
 L_06ce:
  SI = 0x1;  /* 06ce mov si, 1 */
  CYC(1);
 L_06d1:
  BX = SI;  /* 06d1 mov bx, si */
  op_sub16(BX, 0xb);  /* 06d3 cmp bx, 0xb */
  CYC(3); if ((CF||ZF)) { goto L_06db; }  /* 06d6 jbe 0x6db */
  CYC(1); goto L_07b4;  /* 06d8 jmp 0x7b4 */
 L_06db:
  BX = op_shl16(BX, 1);  /* 06db shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1bee))) { case 0x06a4: goto L_06a4; case 0x073f: goto L_073f; case 0x0761: goto L_0761; case 0x0768: goto L_0768; case 0x0797: goto L_0797; case 0x07a5: goto L_07a5; case 0x07d9: goto L_07d9; case 0x072b: goto L_072b; case 0x0690: goto L_0690; case 0x06e1: goto L_06e1; default: rt_jmpn(SEG(0x1a2d), RD16(DS,(uint16_t)(BX + 0x1bee)), 0x1a2d06ddu); return; }  /* 06dd jmp word ptr [bx + 0x1bee] */
 L_06e1:
  BX = RD16(DS,0x67d4);  /* 06e1 mov bx, word ptr [0x67d4] */
  op_and8(RD8(DS,(uint16_t)(BX + 0x1dc7)), 0x3);  /* 06e5 test byte ptr [bx + 0x1dc7], 3 */
  CYC(3); if (ZF) { goto L_070a; }  /* 06ea je 0x70a */
  PUSH(BX);  /* 06ec push bx */
  CYC(2); CALLF(fn_208b_001c, 0x06f2, SEG(0x1a2d));  /* 06ed lcall 0x208b, 0x1c */
  SP = (uint16_t)(SP + 1);  /* 06f2 inc sp */
  SP = (uint16_t)(SP + 1);  /* 06f3 inc sp */
  DX = AX;  /* 06f4 mov dx, ax */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 06f6 mov bx, word ptr [bp - 4] */
  AL = RD8(DS,BX);  /* 06f9 mov al, byte ptr [bx] */
  AX = (uint16_t)(int8_t)AL;  /* 06fb cwde  */
  CX = AX;  /* 06fc mov cx, ax */
  AX = DX;  /* 06fe mov ax, dx */
  op_sub16(AX, CX);  /* 0700 cmp ax, cx */
  CYC(10); if (!ZF) { goto L_070a; }  /* 0702 jne 0x70a */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 0704 inc word ptr [bp - 4] */
  CYC(2); goto L_07b4;  /* 0707 jmp 0x7b4 */
 L_070a:
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 070a mov bx, word ptr [bp - 4] */
  AL = RD8(DS,BX);  /* 070d mov al, byte ptr [bx] */
  AL = op_or8(AL, AL);  /* 070f or al, al */
  CYC(4); if (ZF) { goto L_0723; }  /* 0711 je 0x723 */
  /* 0713 cmp al, 0x73  -- folded into the jump below */
  CYC(2); if (AL == 0x73) { goto L_0723; }  /* 0715 je 0x723 */
  BX = (uint16_t)(BX - 0x1bd2);  /* 0717 sub bx, 0x1bd2 */
  /* 071b cmp bx, 2  -- folded into the jump below */
  CYC(3); if (BX == 0x2) { goto L_0723; }  /* 071e je 0x723 */
  CYC(1); goto L_07d9;  /* 0720 jmp 0x7d9 */
 L_0723:
  WR16(SS,(uint16_t)(BP - 0x4a),0x1);  /* 0723 mov word ptr [bp - 0x4a], 1 */
  CYC(2); goto L_07d9;  /* 0728 jmp 0x7d9 */
 L_072b:
  SI = 0x1;  /* 072b mov si, 1 */
  op_sub16(RD16(DS,0x67d4), 0x58);  /* 072e cmp word ptr [0x67d4], 0x58 */
  CYC(3); if (!ZF) { goto L_073f; }  /* 0733 jne 0x73f */
  WR8(SS,(uint16_t)(BP - 0x2),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0735 inc byte ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x4a),0x0);  /* 0738 mov word ptr [bp - 0x4a], 0 */
  CYC(3); goto L_07b4;  /* 073d jmp 0x7b4 */
 L_073f:
  BX = RD16(DS,0x67d4);  /* 073f mov bx, word ptr [0x67d4] */
  AL = RD8(DS,(uint16_t)(BX + 0x1dc7));  /* 0743 mov al, byte ptr [bx + 0x1dc7] */
  op_and8(AL, 0x4);  /* 0747 test al, 4 */
  CYC(4); if (!ZF) { goto L_075a; }  /* 0749 jne 0x75a */
  /* 074b cmp byte ptr [bp - 2], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x2)) == 0x0) { goto L_0756; }  /* 074f je 0x756 */
  AX = (uint16_t)(int8_t)AL;  /* 0751 cwde  */
  op_and8(AL, 0x80);  /* 0752 test al, 0x80 */
  CYC(3); if (!ZF) { goto L_075a; }  /* 0754 jne 0x75a */
 L_0756:
  SI = (uint16_t)(SI + 1);  /* 0756 inc si */
  CYC(2); POLL(); goto L_06d1;  /* 0757 jmp 0x6d1 */
 L_075a:
  WR16(SS,(uint16_t)(BP - 0x4a),0x1);  /* 075a mov word ptr [bp - 0x4a], 1 */
  CYC(2); goto L_07b4;  /* 075f jmp 0x7b4 */
 L_0761:
  op_sub16(RD16(DS,0x67d4), 0x2e);  /* 0761 cmp word ptr [0x67d4], 0x2e */
  CYC(2); if (ZF) { goto L_07b3; }  /* 0766 je 0x7b3 */
 L_0768:
  AX = RD16(DS,0x67d4);  /* 0768 mov ax, word ptr [0x67d4] */
  op_sub16(AX, 0x45);  /* 076b cmp ax, 0x45 */
  CYC(3); if (ZF) { goto L_0785; }  /* 076e je 0x785 */
  op_sub16(AX, 0x65);  /* 0770 cmp ax, 0x65 */
  CYC(2); if (ZF) { goto L_0785; }  /* 0773 je 0x785 */
  /* 0775 cmp byte ptr [bp - 2], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x2)) == 0x0) { goto L_078e; }  /* 0779 je 0x78e */
  op_sub16(AX, 0x50);  /* 077b cmp ax, 0x50 */
  CYC(2); if (ZF) { goto L_0785; }  /* 077e je 0x785 */
  op_sub16(AX, 0x70);  /* 0780 cmp ax, 0x70 */
  CYC(2); if (!ZF) { goto L_078e; }  /* 0783 jne 0x78e */
 L_0785:
  SI = 0x5;  /* 0785 mov si, 5 */
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 0788 mov byte ptr [bp - 2], 0 */
  CYC(3); goto L_07b4;  /* 078c jmp 0x7b4 */
 L_078e:
  /* 078e cmp byte ptr [bp - 2], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x2)) == 0x0) { goto L_07d9; }  /* 0792 je 0x7d9 */
  CYC(1); goto L_0840;  /* 0794 jmp 0x840 */
 L_0797:
  SI = (uint16_t)(SI + 1);  /* 0797 inc si */
  AX = RD16(DS,0x67d4);  /* 0798 mov ax, word ptr [0x67d4] */
  op_sub16(AX, 0x2d);  /* 079b cmp ax, 0x2d */
  CYC(4); if (ZF) { goto L_07b4; }  /* 079e je 0x7b4 */
  op_sub16(AX, 0x2b);  /* 07a0 cmp ax, 0x2b */
  CYC(2); if (ZF) { goto L_07b4; }  /* 07a3 je 0x7b4 */
 L_07a5:
  BX = RD16(DS,0x67d4);  /* 07a5 mov bx, word ptr [0x67d4] */
  op_and8(RD8(DS,(uint16_t)(BX + 0x1dc7)), 0x4);  /* 07a9 test byte ptr [bx + 0x1dc7], 4 */
  CYC(3); if (!ZF) { goto L_07b3; }  /* 07ae jne 0x7b3 */
  CYC(1); goto L_0840;  /* 07b0 jmp 0x840 */
 L_07b3:
  SI = (uint16_t)(SI + 1);  /* 07b3 inc si */
  CYC(1);
 L_07b4:
  AL = RD8(DS,0x67d4);  /* 07b4 mov al, byte ptr [0x67d4] */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 07b7 mov bx, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 07ba inc word ptr [bp - 6] */
  WR8(SS,BX,AL);  /* 07bd mov byte ptr ss:[bx], al */
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 07c0 inc word ptr [0x67cc] */
  CYC(6); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x07c8); rt_callf(s_, o_, 0x1a2d07c4u); CHKRETF(0x07c8, SEG(0x1a2d), 0x1a2d07c4u); }  /* 07c4 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 07c8 mov word ptr [0x67d4], ax */
  CYC(1);
 L_07cb:
  AX = RD16(DS,0x67d0);  /* 07cb mov ax, word ptr [0x67d0] */
  WR16(DS,0x67d0,(uint16_t)(RD16(DS,0x67d0) - 1));  /* 07ce dec word ptr [0x67d0] */
  AX = op_or16(AX, AX);  /* 07d2 or ax, ax */
  CYC(4); if ((ZF||SF!=OF)) { goto L_07d9; }  /* 07d4 jle 0x7d9 */
  CYC(1); POLL(); goto L_06d1;  /* 07d6 jmp 0x6d1 */
 L_07d9:
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 07d9 mov bx, word ptr [bp - 6] */
  WR8(SS,BX,0x0);  /* 07dc mov byte ptr ss:[bx], 0 */
  /* 07e0 cmp word ptr [bp - 0x4a], 0  -- folded into the jump below */
  CYC(4); if (RD16(SS,(uint16_t)(BP - 0x4a)) == 0x0) { goto L_0840; }  /* 07e4 je 0x840 */
  op_and8(RD8(DS,0x67d2), 0x2);  /* 07e6 test byte ptr [0x67d2], 2 */
  CYC(2); if (!ZF) { goto L_0837; }  /* 07eb jne 0x837 */
  WR16(DS,0x67ce,(uint16_t)(RD16(DS,0x67ce) + 1));  /* 07ed inc word ptr [0x67ce] */
  op_and8(RD8(DS,0x67d2), 0x18);  /* 07f1 test byte ptr [0x67d2], 0x18 */
  CYC(3); if (ZF) { goto L_081a; }  /* 07f6 je 0x81a */
  PUSH(SS);  /* 07f8 push ss */
  AX = (uint16_t)(BP - 0x48);  /* 07f9 lea ax, [bp - 0x48] */
  PUSH(AX);  /* 07fc push ax */
  CYC(4); CALLF(fn_208e_0002, 0x0802, SEG(0x1a2d));  /* 07fd lcall 0x208e, 2 */
  SP = op_add16(SP, 0x4);  /* 0802 add sp, 4 */
  { uint16_t a_ = 0x67d6; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 0805 les si, ptr [0x67d6] */
  WR16(ES,(uint16_t)(SI + 0x6),AX);  /* 0809 mov word ptr es:[si + 6], ax */
  WR16(ES,(uint16_t)(SI + 0x4),BX);  /* 080d mov word ptr es:[si + 4], bx */
  WR16(ES,(uint16_t)(SI + 0x2),CX);  /* 0811 mov word ptr es:[si + 2], cx */
  WR16(ES,SI,DX);  /* 0815 mov word ptr es:[si], dx */
  CYC(7); goto L_0837;  /* 0818 jmp 0x837 */
 L_081a:
  PUSH(SS);  /* 081a push ss */
  AX = (uint16_t)(BP - 0x48);  /* 081b lea ax, [bp - 0x48] */
  PUSH(AX);  /* 081e push ax */
  CYC(4); CALLF(fn_208e_0002, 0x0824, SEG(0x1a2d));  /* 081f lcall 0x208e, 2 */
  SP = op_add16(SP, 0x4);  /* 0824 add sp, 4 */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x082c, SEG(0x1a2d));  /* 0827 lcall 0xe60, 0xbd2 */
  { uint16_t a_ = 0x67d6; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 082c les bx, ptr [0x67d6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0830 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0834 mov word ptr es:[bx], ax */
  CYC(3);
 L_0837:
  AX = 0x1;  /* 0837 mov ax, 1 */
  DI = POP();  /* 083a pop di */
  SI = POP();  /* 083b pop si */
  SP = BP;  /* 083c mov sp, bp */
  BP = POP();  /* 083e pop bp */
  CYC(6); RETN();  /* 083f ret  */
 L_0840:
  AX = op_xor16(AX, AX);  /* 0840 xor ax, ax */
  DI = POP();  /* 0842 pop di */
  SI = POP();  /* 0843 pop si */
  SP = BP;  /* 0844 mov sp, bp */
  BP = POP();  /* 0846 pop bp */
  CYC(6); RETN();  /* 0847 ret  */
}

void fn_1a2d_0848(void) {
  FN_ENTER(0x1a2d0848u);
  PUSH(BP);  /* 0848 push bp */
  BP = SP;  /* 0849 mov bp, sp */
  SP = (uint16_t)(SP - 0x104);  /* 084b sub sp, 0x104 */
  PUSH(SI);  /* 084f push si */
  PUSH(DI);  /* 0850 push di */
  { uint16_t a_ = 0x67da; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0851 les bx, ptr [0x67da] */
  WR16(DS,0x67da,(uint16_t)(RD16(DS,0x67da) + 1));  /* 0855 inc word ptr [0x67da] */
  AL = RD8(ES,BX);  /* 0859 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 085c cwde  */
  WR16(DS,0x67de,AX);  /* 085d mov word ptr [0x67de], ax */
  /* 0860 cmp ax, 0x5e  -- folded into the jump below */
  CYC(12); if (AX != 0x5e) { goto L_0878; }  /* 0863 jne 0x878 */
  { uint16_t a_ = 0x67da; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0865 les bx, ptr [0x67da] */
  WR16(DS,0x67da,(uint16_t)(RD16(DS,0x67da) + 1));  /* 0869 inc word ptr [0x67da] */
  AL = RD8(ES,BX);  /* 086d mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0870 cwde  */
  WR16(DS,0x67de,AX);  /* 0871 mov word ptr [0x67de], ax */
  AX = 0;  /* 0874 xor ax, ax */
  CYC(7); goto L_087b;  /* 0876 jmp 0x87b */
 L_0878:
  AX = 0x1;  /* 0878 mov ax, 1 */
  CYC(1);
 L_087b:
  WR16(SS,(uint16_t)(BP - 0x104),AX);  /* 087b mov word ptr [bp - 0x104], ax */
  WR8(SS,(uint16_t)(BP - 0x102),0x0);  /* 087f mov byte ptr [bp - 0x102], 0 */
  CX = 0x100;  /* 0884 mov cx, 0x100 */
  PUSH(CX);  /* 0887 push cx */
  AL = op_xor8(AL, 0x1);  /* 0888 xor al, 1 */
  PUSH(AX);  /* 088a push ax */
  PUSH(SS);  /* 088b push ss */
  AX = (uint16_t)(BP - 0x101);  /* 088c lea ax, [bp - 0x101] */
  PUSH(AX);  /* 0890 push ax */
  CYC(10); CALLF(fn_1050_0004, 0x0896, SEG(0x1a2d));  /* 0891 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0896 add sp, 8 */
  CYC(1);
 L_0899:
  AL = RD8(SS,(uint16_t)(BP - 0x104));  /* 0899 mov al, byte ptr [bp - 0x104] */
  SI = RD16(DS,0x67de);  /* 089d mov si, word ptr [0x67de] */
  WR8(SS,(uint16_t)(BP + SI - 0x101),AL);  /* 08a1 mov byte ptr [bp + si - 0x101], al */
  { uint16_t a_ = 0x67da; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 08a5 les bx, ptr [0x67da] */
  WR16(DS,0x67da,(uint16_t)(RD16(DS,0x67da) + 1));  /* 08a9 inc word ptr [0x67da] */
  AL = RD8(ES,BX);  /* 08ad mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 08b0 cwde  */
  WR16(DS,0x67de,AX);  /* 08b1 mov word ptr [0x67de], ax */
  /* 08b4 cmp ax, 0x5d  -- folded into the jump below */
  CYC(10); if (AX != 0x5d) { POLL(); goto L_0899; }  /* 08b7 jne 0x899 */
  DI = 0;  /* 08b9 xor di, di */
  CYC(2); goto L_08e9;  /* 08bb jmp 0x8e9 */
 L_08bd:
  op_and8(RD8(DS,0x67d2), 0x2);  /* 08bd test byte ptr [0x67d2], 2 */
  CYC(2); if (!ZF) { goto L_08db; }  /* 08c2 jne 0x8db */
  AL = RD8(DS,0x67d4);  /* 08c4 mov al, byte ptr [0x67d4] */
  { uint16_t a_ = 0x67d6; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 08c7 les bx, ptr [0x67d6] */
  WR8(ES,BX,AL);  /* 08cb mov byte ptr es:[bx], al */
  { uint16_t a_ = 0x67d6; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 08ce les bx, ptr [0x67d6] */
  WR8(ES,(uint16_t)(BX + 0x1),0x0);  /* 08d2 mov byte ptr es:[bx + 1], 0 */
  WR16(DS,0x67d6,(uint16_t)(RD16(DS,0x67d6) + 1));  /* 08d7 inc word ptr [0x67d6] */
  CYC(6);
 L_08db:
  DI = 0x1;  /* 08db mov di, 1 */
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 08de inc word ptr [0x67cc] */
  CYC(3); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x08e6); rt_callf(s_, o_, 0x1a2d08e2u); CHKRETF(0x08e6, SEG(0x1a2d), 0x1a2d08e2u); }  /* 08e2 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 08e6 mov word ptr [0x67d4], ax */
  CYC(1);
 L_08e9:
  AX = RD16(DS,0x67d0);  /* 08e9 mov ax, word ptr [0x67d0] */
  WR16(DS,0x67d0,(uint16_t)(RD16(DS,0x67d0) - 1));  /* 08ec dec word ptr [0x67d0] */
  AX = op_or16(AX, AX);  /* 08f0 or ax, ax */
  CYC(4); if (ZF) { goto L_08ff; }  /* 08f2 je 0x8ff */
  SI = RD16(DS,0x67d4);  /* 08f4 mov si, word ptr [0x67d4] */
  /* 08f8 cmp byte ptr [bp + si - 0x101], 0  -- folded into the jump below */
  CYC(3); if (RD8(SS,(uint16_t)(BP + SI - 0x101)) != 0x0) { POLL(); goto L_08bd; }  /* 08fd jne 0x8bd */
 L_08ff:
  op_and8(RD8(DS,0x67d2), 0x2);  /* 08ff test byte ptr [0x67d2], 2 */
  CYC(2); if (!ZF) { goto L_090a; }  /* 0904 jne 0x90a */
  WR16(DS,0x67ce,op_add16(RD16(DS,0x67ce), DI));  /* 0906 add word ptr [0x67ce], di */
  CYC(1);
 L_090a:
  AX = DI;  /* 090a mov ax, di */
  DI = POP();  /* 090c pop di */
  SI = POP();  /* 090d pop si */
  SP = BP;  /* 090e mov sp, bp */
  BP = POP();  /* 0910 pop bp */
  CYC(6); RETN();  /* 0911 ret  */
}

void fn_1a2d_0912(void) {
  FN_ENTER(0x1a2d0912u);
  PUSH(SI);  /* 0912 push si */
  SI = 0;  /* 0913 xor si, si */
  op_sub16(RD16(DS,0x67d0), 0x0);  /* 0915 cmp word ptr [0x67d0], 0 */
  CYC(4); if (ZF) { goto L_093b; }  /* 091a je 0x93b */
  AX = RD16(DS,0x67d4);  /* 091c mov ax, word ptr [0x67d4] */
  op_sub16(AX, 0x2d);  /* 091f cmp ax, 0x2d */
  CYC(3); if (ZF) { goto L_092b; }  /* 0922 je 0x92b */
  op_sub16(AX, 0x2b);  /* 0924 cmp ax, 0x2b */
  CYC(2); if (ZF) { goto L_092c; }  /* 0927 je 0x92c */
  CYC(1); goto L_093b;  /* 0929 jmp 0x93b */
 L_092b:
  SI = (uint16_t)(SI + 1);  /* 092b inc si */
  CYC(1);
 L_092c:
  WR16(DS,0x67d0,(uint16_t)(RD16(DS,0x67d0) - 1));  /* 092c dec word ptr [0x67d0] */
  WR16(DS,0x67cc,op_inc16(RD16(DS,0x67cc)));  /* 0930 inc word ptr [0x67cc] */
  CYC(3); { uint16_t o_ = RD16(DS,0x67c4), s_ = RD16(DS,(uint16_t)((0x67c4) + 2)); PUSH(SEG(0x1a2d)); PUSH(0x0938); rt_callf(s_, o_, 0x1a2d0934u); CHKRETF(0x0938, SEG(0x1a2d), 0x1a2d0934u); }  /* 0934 lcall [0x67c4] */
  WR16(DS,0x67d4,AX);  /* 0938 mov word ptr [0x67d4], ax */
  CYC(1);
 L_093b:
  AX = SI;  /* 093b mov ax, si */
  SI = POP();  /* 093d pop si */
  CYC(3); RETF();  /* 093e retf  */
}

void fn_1ac1_0000(void) {
  FN_ENTER(0x1ac10000u);
  AX = op_xor16(AX, AX);  /* 0000 xor ax, ax */
  CYC(2); RETF();  /* 0002 retf  */
}

void fn_1ac1_0010(void) {
  FN_ENTER(0x1ac10010u);
  PUSH(BP);  /* 0010 push bp */
  BP = SP;  /* 0011 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0013 mov ax, word ptr [bp + 6] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0016 mov bx, word ptr [bp + 8] */
  op_sub16(BX, 0x1);  /* 0019 cmp bx, 1 */
  CYC(6); if (ZF) { goto L_0022; }  /* 001c je 0x22 */
  op_mul16(BX, 0x1ac1001eu);  /* 001e mul bx */
  CYC(2); if (CF) { goto L_0045; }  /* 0020 jb 0x45 */
 L_0022:
  PUSH(AX);  /* 0022 push ax */
  CYC(2); CALLF(fn_1ac1_0082, 0x0028, SEG(0x1ac1));  /* 0023 lcall 0x1ac1, 0x82 */
  SP = BP;  /* 0028 mov sp, bp */
  DX = op_or16(DX, DX);  /* 002a or dx, dx */
  CYC(3); if (ZF) { goto L_0043; }  /* 002c je 0x43 */
  PUSH(DI);  /* 002e push di */
  ES = DX;  /* 002f mov es, dx */
  DI = AX;  /* 0031 mov di, ax */
  BX = AX;  /* 0033 mov bx, ax */
  CX = RD16(ES,(uint16_t)(DI - 0x2));  /* 0035 mov cx, word ptr es:[di - 2] */
  CX = (uint16_t)(CX >> 1);  /* 0039 shr cx, 1 */
  CX = (uint16_t)(CX - 1);  /* 003b dec cx */
  AX = op_xor16(AX, AX);  /* 003c xor ax, ax */
  CYC(9); str_stos16(1, DS);  /* 003e rep stosw word ptr es:[di], ax */
  AX = BX;  /* 0040 mov ax, bx */
  DI = POP();  /* 0042 pop di */
  CYC(2);
 L_0043:
  BP = POP();  /* 0043 pop bp */
  CYC(2); RETF();  /* 0044 retf  */
 L_0045:
  AX = op_xor16(AX, AX);  /* 0045 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0047 cdq  */
  BP = POP();  /* 0048 pop bp */
  CYC(4); RETF();  /* 0049 retf  */
}

void fn_1ac1_004a(void) {
  FN_ENTER(0x1ac1004au);
  BX = SP;  /* 004a mov bx, sp */
  PUSH(RD16(SS,(uint16_t)(BX + 0x4)));  /* 004c push word ptr ss:[bx + 4] */
  CYC(3); CALLF(fn_1ac1_0082, 0x0055, SEG(0x1ac1));  /* 0050 lcall 0x1ac1, 0x82 */
  BX = POP();  /* 0055 pop bx */
  CYC(2); RETF();  /* 0056 retf  */
}

void fn_1ac1_0057(void) {
  FN_ENTER(0x1ac10057u);
  ;  /* 0057 nop  */
  CYC(1);
 L_0058:
  AX = 0x6;  /* 0058 mov ax, 6 */
  CYC(2); goto L_00a1;  /* 005b jmp 0xa1 */
 L_008f:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 008f mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x3);  /* 0092 add ax, 3 */
  AL = (uint8_t)(AL & 0xfe);  /* 0095 and al, 0xfe */
  /* 0097 cmp ax, 4  -- folded into the jump below */
  CYC(5); if (AX < 0x4) { goto L_00ef; }  /* 009a jb 0xef */
  /* 009c cmp ax, 6  -- folded into the jump below */
  CYC(2); if (AX < 0x6) { POLL(); goto L_0058; }  /* 009f jb 0x58 */
 L_00a1:
  DX = RD16(DS,0x1c08);  /* 00a1 mov dx, word ptr [0x1c08] */
  DI = RD16(DS,0x1c06);  /* 00a5 mov di, word ptr [0x1c06] */
  CX = DX;  /* 00a9 mov cx, dx */
  SI = DI;  /* 00ab mov si, di */
  DS = CX;  /* 00ad mov ds, cx */
  ;  /* 00af nop  */
  CYC(6);
 L_00b0:
  BX = RD16(DS,SI);  /* 00b0 mov bx, word ptr [si] */
  DS = RD16(DS,(uint16_t)(SI + 0x2));  /* 00b2 mov ds, word ptr [si + 2] */
  /* 00b5 cmp ax, word ptr [bx + 4]  -- folded into the jump below */
  CYC(4); if (AX <= RD16(DS,(uint16_t)(BX + 0x4))) { goto L_00f6; }  /* 00b8 jbe 0xf6 */
  CX = DS;  /* 00ba mov cx, ds */
  SI = BX;  /* 00bc mov si, bx */
  /* 00be cmp cx, dx  -- folded into the jump below */
  CYC(4); if (CX != DX) { POLL(); goto L_00b0; }  /* 00c0 jne 0xb0 */
  /* 00c2 cmp si, di  -- folded into the jump below */
  CYC(2); if (SI != DI) { POLL(); goto L_00b0; }  /* 00c4 jne 0xb0 */
  DS = RD16(SS,(uint16_t)(BP - 0x6));  /* 00c6 mov ds, word ptr [bp - 6] */
  op_sub8(AH, 0x2);  /* 00c9 cmp ah, 2 */
  CYC(3); if (!CF) { goto L_00d1; }  /* 00cc jae 0xd1 */
  AX = 0x200;  /* 00ce mov ax, 0x200 */
  CYC(1);
 L_00d1:
  PUSH(AX);  /* 00d1 push ax */
  CYC(2); CALLF(dos_2080_0004, 0x00d7, SEG(0x1ac1));  /* 00d2 lcall 0x2080, 4 */
  BX = POP();  /* 00d7 pop bx */
  AX = op_inc16(AX);  /* 00d8 inc ax */
  CYC(3); if (ZF) { goto L_00e7; }  /* 00d9 je 0xe7 */
  AX = op_inc16(AX);  /* 00db inc ax */
  PUSH(DX);  /* 00dc push dx */
  PUSH(AX);  /* 00dd push ax */
  CYC(4); CALLF(dos_1ac1_0220, 0x00e3, SEG(0x1ac1));  /* 00de lcall 0x1ac1, 0x220 */
  AX = POP();  /* 00e3 pop ax */
  AX = POP();  /* 00e4 pop ax */
  CYC(3); POLL(); goto L_008f;  /* 00e5 jmp 0x8f */
 L_00e7:
  CYC(1); { uint16_t o_ = RD16(DS,0x1c26), s_ = RD16(DS,(uint16_t)((0x1c26) + 2)); PUSH(SEG(0x1ac1)); PUSH(0x00eb); rt_callf(s_, o_, 0x1ac100e7u); CHKRETF(0x00eb, SEG(0x1ac1), 0x1ac100e7u); }  /* 00e7 lcall [0x1c26] */
  AX = op_or16(AX, AX);  /* 00eb or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_008f; }  /* 00ed jne 0x8f */
 L_00ef:
  AX = op_xor16(AX, AX);  /* 00ef xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00f1 cdq  */
  DS = POP();  /* 00f2 pop ds */
  CYC(4); goto L_015f;  /* 00f3 jmp 0x15f */
 L_00f6:
  DX = AX;  /* 00f6 mov dx, ax */
  DX = op_add16(DX, 0x6);  /* 00f8 add dx, 6 */
  CYC(3); if (CF) { goto L_0102; }  /* 00fb jb 0x102 */
  op_sub16(DX, RD16(DS,(uint16_t)(BX + 0x4)));  /* 00fd cmp dx, word ptr [bx + 4] */
  CYC(2); if ((CF||ZF)) { goto L_0118; }  /* 0100 jbe 0x118 */
 L_0102:
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 0102 mov dx, word ptr [bx + 2] */
  DI = RD16(DS,BX);  /* 0105 mov di, word ptr [bx] */
  ES = CX;  /* 0107 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0109 mov word ptr es:[si + 2], dx */
  WR16(ES,SI,DI);  /* 010d mov word ptr es:[si], di */
  DX = RD16(DS,(uint16_t)(BX + 0x4));  /* 0110 mov dx, word ptr [bx + 4] */
  WR16(DS,BX,DX);  /* 0113 mov word ptr [bx], dx */
  CYC(8); goto L_0150;  /* 0115 jmp 0x150 */
 L_0118:
  DI = BX;  /* 0118 mov di, bx */
  DI = (uint16_t)(DI + AX);  /* 011a add di, ax */
  DX = DS;  /* 011c mov dx, ds */
  BP = DI;  /* 011e mov bp, di */
  DI = (uint16_t)(DI & 0xf);  /* 0120 and di, 0xf */
  BP = (uint16_t)(BP >> 1);  /* 0123 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0125 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0127 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0129 shr bp, 1 */
  DX = (uint16_t)(DX + BP);  /* 012b add dx, bp */
  PUSH(AX);  /* 012d push ax */
  AX = (uint16_t)(-AX);  /* 012e neg ax */
  AX = op_add16(AX, RD16(DS,(uint16_t)(BX + 0x4)));  /* 0130 add ax, word ptr [bx + 4] */
  ES = DX;  /* 0133 mov es, dx */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 0135 mov word ptr es:[di + 4], ax */
  AX = RD16(DS,BX);  /* 0139 mov ax, word ptr [bx] */
  WR16(ES,DI,AX);  /* 013b mov word ptr es:[di], ax */
  AX = RD16(DS,(uint16_t)(BX + 0x2));  /* 013e mov ax, word ptr [bx + 2] */
  WR16(ES,(uint16_t)(DI + 0x2),AX);  /* 0141 mov word ptr es:[di + 2], ax */
  ES = CX;  /* 0145 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0147 mov word ptr es:[si + 2], dx */
  WR16(ES,SI,DI);  /* 014b mov word ptr es:[si], di */
  WR16(DS,BX,POP());  /* 014e pop word ptr [bx] */
  CYC(23);
 L_0150:
  DX = DS;  /* 0150 mov dx, ds */
  AX = BX;  /* 0152 mov ax, bx */
  AX = (uint16_t)(AX + 1);  /* 0154 inc ax */
  AX = op_inc16(AX);  /* 0155 inc ax */
  DS = POP();  /* 0156 pop ds */
  WR16(DS,0x1c0e,CX);  /* 0157 mov word ptr [0x1c0e], cx */
  WR16(DS,0x1c0c,SI);  /* 015b mov word ptr [0x1c0c], si */
  CYC(7);
 L_015f:
  DI = POP();  /* 015f pop di */
  SI = POP();  /* 0160 pop si */
  BP = POP();  /* 0161 pop bp */
  CYC(4); RETF();  /* 0162 retf  */
}

void fn_1ac1_0082(void) {
  FN_ENTER(0x1ac10082u);
  goto L_0082;
 L_0058:
  AX = 0x6;  /* 0058 mov ax, 6 */
  CYC(2); goto L_00a1;  /* 005b jmp 0xa1 */
 L_005d:
  AX = RD16(DS,0x1c08);  /* 005d mov ax, word ptr [0x1c08] */
  BX = RD16(DS,0x1c06);  /* 0060 mov bx, word ptr [0x1c06] */
  CX = BX;  /* 0064 mov cx, bx */
  BX = (uint16_t)(BX & 0xf);  /* 0066 and bx, 0xf */
  CX = (uint16_t)(CX >> 1);  /* 0069 shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 006b shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 006d shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 006f shr cx, 1 */
  AX = (uint16_t)(AX + CX);  /* 0071 add ax, cx */
  WR16(DS,0x1c08,AX);  /* 0073 mov word ptr [0x1c08], ax */
  WR16(DS,0x1c06,BX);  /* 0076 mov word ptr [0x1c06], bx */
  WR16(DS,0x1c0e,AX);  /* 007a mov word ptr [0x1c0e], ax */
  WR16(DS,0x1c0c,BX);  /* 007d mov word ptr [0x1c0c], bx */
  ;  /* 0081 nop  */
  CYC(14);
 L_0082:
  /* 0082 cmp word ptr [0x1c0c], -1  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x1c0c) == 0xffff) { POLL(); goto L_005d; }  /* 0087 je 0x5d */
  PUSH(BP);  /* 0089 push bp */
  BP = SP;  /* 008a mov bp, sp */
  PUSH(SI);  /* 008c push si */
  PUSH(DI);  /* 008d push di */
  PUSH(DS);  /* 008e push ds */
  CYC(5);
 L_008f:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 008f mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x3);  /* 0092 add ax, 3 */
  AL = (uint8_t)(AL & 0xfe);  /* 0095 and al, 0xfe */
  /* 0097 cmp ax, 4  -- folded into the jump below */
  CYC(5); if (AX < 0x4) { goto L_00ef; }  /* 009a jb 0xef */
  /* 009c cmp ax, 6  -- folded into the jump below */
  CYC(2); if (AX < 0x6) { POLL(); goto L_0058; }  /* 009f jb 0x58 */
 L_00a1:
  DX = RD16(DS,0x1c08);  /* 00a1 mov dx, word ptr [0x1c08] */
  DI = RD16(DS,0x1c06);  /* 00a5 mov di, word ptr [0x1c06] */
  CX = DX;  /* 00a9 mov cx, dx */
  SI = DI;  /* 00ab mov si, di */
  DS = CX;  /* 00ad mov ds, cx */
  ;  /* 00af nop  */
  CYC(6);
 L_00b0:
  BX = RD16(DS,SI);  /* 00b0 mov bx, word ptr [si] */
  DS = RD16(DS,(uint16_t)(SI + 0x2));  /* 00b2 mov ds, word ptr [si + 2] */
  /* 00b5 cmp ax, word ptr [bx + 4]  -- folded into the jump below */
  CYC(4); if (AX <= RD16(DS,(uint16_t)(BX + 0x4))) { goto L_00f6; }  /* 00b8 jbe 0xf6 */
  CX = DS;  /* 00ba mov cx, ds */
  SI = BX;  /* 00bc mov si, bx */
  /* 00be cmp cx, dx  -- folded into the jump below */
  CYC(4); if (CX != DX) { POLL(); goto L_00b0; }  /* 00c0 jne 0xb0 */
  /* 00c2 cmp si, di  -- folded into the jump below */
  CYC(2); if (SI != DI) { POLL(); goto L_00b0; }  /* 00c4 jne 0xb0 */
  DS = RD16(SS,(uint16_t)(BP - 0x6));  /* 00c6 mov ds, word ptr [bp - 6] */
  op_sub8(AH, 0x2);  /* 00c9 cmp ah, 2 */
  CYC(3); if (!CF) { goto L_00d1; }  /* 00cc jae 0xd1 */
  AX = 0x200;  /* 00ce mov ax, 0x200 */
  CYC(1);
 L_00d1:
  PUSH(AX);  /* 00d1 push ax */
  CYC(2); CALLF(dos_2080_0004, 0x00d7, SEG(0x1ac1));  /* 00d2 lcall 0x2080, 4 */
  BX = POP();  /* 00d7 pop bx */
  AX = op_inc16(AX);  /* 00d8 inc ax */
  CYC(3); if (ZF) { goto L_00e7; }  /* 00d9 je 0xe7 */
  AX = op_inc16(AX);  /* 00db inc ax */
  PUSH(DX);  /* 00dc push dx */
  PUSH(AX);  /* 00dd push ax */
  CYC(4); CALLF(dos_1ac1_0220, 0x00e3, SEG(0x1ac1));  /* 00de lcall 0x1ac1, 0x220 */
  AX = POP();  /* 00e3 pop ax */
  AX = POP();  /* 00e4 pop ax */
  CYC(3); POLL(); goto L_008f;  /* 00e5 jmp 0x8f */
 L_00e7:
  CYC(1); { uint16_t o_ = RD16(DS,0x1c26), s_ = RD16(DS,(uint16_t)((0x1c26) + 2)); PUSH(SEG(0x1ac1)); PUSH(0x00eb); rt_callf(s_, o_, 0x1ac100e7u); CHKRETF(0x00eb, SEG(0x1ac1), 0x1ac100e7u); }  /* 00e7 lcall [0x1c26] */
  AX = op_or16(AX, AX);  /* 00eb or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_008f; }  /* 00ed jne 0x8f */
 L_00ef:
  AX = op_xor16(AX, AX);  /* 00ef xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00f1 cdq  */
  DS = POP();  /* 00f2 pop ds */
  CYC(4); goto L_015f;  /* 00f3 jmp 0x15f */
 L_00f6:
  DX = AX;  /* 00f6 mov dx, ax */
  DX = op_add16(DX, 0x6);  /* 00f8 add dx, 6 */
  CYC(3); if (CF) { goto L_0102; }  /* 00fb jb 0x102 */
  op_sub16(DX, RD16(DS,(uint16_t)(BX + 0x4)));  /* 00fd cmp dx, word ptr [bx + 4] */
  CYC(2); if ((CF||ZF)) { goto L_0118; }  /* 0100 jbe 0x118 */
 L_0102:
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 0102 mov dx, word ptr [bx + 2] */
  DI = RD16(DS,BX);  /* 0105 mov di, word ptr [bx] */
  ES = CX;  /* 0107 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0109 mov word ptr es:[si + 2], dx */
  WR16(ES,SI,DI);  /* 010d mov word ptr es:[si], di */
  DX = RD16(DS,(uint16_t)(BX + 0x4));  /* 0110 mov dx, word ptr [bx + 4] */
  WR16(DS,BX,DX);  /* 0113 mov word ptr [bx], dx */
  CYC(8); goto L_0150;  /* 0115 jmp 0x150 */
 L_0118:
  DI = BX;  /* 0118 mov di, bx */
  DI = (uint16_t)(DI + AX);  /* 011a add di, ax */
  DX = DS;  /* 011c mov dx, ds */
  BP = DI;  /* 011e mov bp, di */
  DI = (uint16_t)(DI & 0xf);  /* 0120 and di, 0xf */
  BP = (uint16_t)(BP >> 1);  /* 0123 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0125 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0127 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0129 shr bp, 1 */
  DX = (uint16_t)(DX + BP);  /* 012b add dx, bp */
  PUSH(AX);  /* 012d push ax */
  AX = (uint16_t)(-AX);  /* 012e neg ax */
  AX = op_add16(AX, RD16(DS,(uint16_t)(BX + 0x4)));  /* 0130 add ax, word ptr [bx + 4] */
  ES = DX;  /* 0133 mov es, dx */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 0135 mov word ptr es:[di + 4], ax */
  AX = RD16(DS,BX);  /* 0139 mov ax, word ptr [bx] */
  WR16(ES,DI,AX);  /* 013b mov word ptr es:[di], ax */
  AX = RD16(DS,(uint16_t)(BX + 0x2));  /* 013e mov ax, word ptr [bx + 2] */
  WR16(ES,(uint16_t)(DI + 0x2),AX);  /* 0141 mov word ptr es:[di + 2], ax */
  ES = CX;  /* 0145 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0147 mov word ptr es:[si + 2], dx */
  WR16(ES,SI,DI);  /* 014b mov word ptr es:[si], di */
  WR16(DS,BX,POP());  /* 014e pop word ptr [bx] */
  CYC(23);
 L_0150:
  DX = DS;  /* 0150 mov dx, ds */
  AX = BX;  /* 0152 mov ax, bx */
  AX = (uint16_t)(AX + 1);  /* 0154 inc ax */
  AX = op_inc16(AX);  /* 0155 inc ax */
  DS = POP();  /* 0156 pop ds */
  WR16(DS,0x1c0e,CX);  /* 0157 mov word ptr [0x1c0e], cx */
  WR16(DS,0x1c0c,SI);  /* 015b mov word ptr [0x1c0c], si */
  CYC(7);
 L_015f:
  DI = POP();  /* 015f pop di */
  SI = POP();  /* 0160 pop si */
  BP = POP();  /* 0161 pop bp */
  CYC(4); RETF();  /* 0162 retf  */
}

void fn_1ac1_00f5(void) {
  FN_ENTER(0x1ac100f5u);
  ;  /* 00f5 nop  */
  DX = AX;  /* 00f6 mov dx, ax */
  DX = op_add16(DX, 0x6);  /* 00f8 add dx, 6 */
  CYC(4); if (CF) { goto L_0102; }  /* 00fb jb 0x102 */
  op_sub16(DX, RD16(DS,(uint16_t)(BX + 0x4)));  /* 00fd cmp dx, word ptr [bx + 4] */
  CYC(2); if ((CF||ZF)) { goto L_0118; }  /* 0100 jbe 0x118 */
 L_0102:
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 0102 mov dx, word ptr [bx + 2] */
  DI = RD16(DS,BX);  /* 0105 mov di, word ptr [bx] */
  ES = CX;  /* 0107 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0109 mov word ptr es:[si + 2], dx */
  WR16(ES,SI,DI);  /* 010d mov word ptr es:[si], di */
  DX = RD16(DS,(uint16_t)(BX + 0x4));  /* 0110 mov dx, word ptr [bx + 4] */
  WR16(DS,BX,DX);  /* 0113 mov word ptr [bx], dx */
  CYC(8); goto L_0150;  /* 0115 jmp 0x150 */
 L_0118:
  DI = BX;  /* 0118 mov di, bx */
  DI = (uint16_t)(DI + AX);  /* 011a add di, ax */
  DX = DS;  /* 011c mov dx, ds */
  BP = DI;  /* 011e mov bp, di */
  DI = (uint16_t)(DI & 0xf);  /* 0120 and di, 0xf */
  BP = (uint16_t)(BP >> 1);  /* 0123 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0125 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0127 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0129 shr bp, 1 */
  DX = (uint16_t)(DX + BP);  /* 012b add dx, bp */
  PUSH(AX);  /* 012d push ax */
  AX = (uint16_t)(-AX);  /* 012e neg ax */
  AX = op_add16(AX, RD16(DS,(uint16_t)(BX + 0x4)));  /* 0130 add ax, word ptr [bx + 4] */
  ES = DX;  /* 0133 mov es, dx */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 0135 mov word ptr es:[di + 4], ax */
  AX = RD16(DS,BX);  /* 0139 mov ax, word ptr [bx] */
  WR16(ES,DI,AX);  /* 013b mov word ptr es:[di], ax */
  AX = RD16(DS,(uint16_t)(BX + 0x2));  /* 013e mov ax, word ptr [bx + 2] */
  WR16(ES,(uint16_t)(DI + 0x2),AX);  /* 0141 mov word ptr es:[di + 2], ax */
  ES = CX;  /* 0145 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0147 mov word ptr es:[si + 2], dx */
  WR16(ES,SI,DI);  /* 014b mov word ptr es:[si], di */
  WR16(DS,BX,POP());  /* 014e pop word ptr [bx] */
  CYC(23);
 L_0150:
  DX = DS;  /* 0150 mov dx, ds */
  AX = BX;  /* 0152 mov ax, bx */
  AX = (uint16_t)(AX + 1);  /* 0154 inc ax */
  AX = op_inc16(AX);  /* 0155 inc ax */
  DS = POP();  /* 0156 pop ds */
  WR16(DS,0x1c0e,CX);  /* 0157 mov word ptr [0x1c0e], cx */
  WR16(DS,0x1c0c,SI);  /* 015b mov word ptr [0x1c0c], si */
  DI = POP();  /* 015f pop di */
  SI = POP();  /* 0160 pop si */
  BP = POP();  /* 0161 pop bp */
  CYC(11); RETF();  /* 0162 retf  */
}

void fn_1ac1_0117(void) {
  FN_ENTER(0x1ac10117u);
  ;  /* 0117 nop  */
  DI = BX;  /* 0118 mov di, bx */
  DI = (uint16_t)(DI + AX);  /* 011a add di, ax */
  DX = DS;  /* 011c mov dx, ds */
  BP = DI;  /* 011e mov bp, di */
  DI = (uint16_t)(DI & 0xf);  /* 0120 and di, 0xf */
  BP = (uint16_t)(BP >> 1);  /* 0123 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0125 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0127 shr bp, 1 */
  BP = (uint16_t)(BP >> 1);  /* 0129 shr bp, 1 */
  DX = (uint16_t)(DX + BP);  /* 012b add dx, bp */
  PUSH(AX);  /* 012d push ax */
  AX = (uint16_t)(-AX);  /* 012e neg ax */
  AX = op_add16(AX, RD16(DS,(uint16_t)(BX + 0x4)));  /* 0130 add ax, word ptr [bx + 4] */
  ES = DX;  /* 0133 mov es, dx */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 0135 mov word ptr es:[di + 4], ax */
  AX = RD16(DS,BX);  /* 0139 mov ax, word ptr [bx] */
  WR16(ES,DI,AX);  /* 013b mov word ptr es:[di], ax */
  AX = RD16(DS,(uint16_t)(BX + 0x2));  /* 013e mov ax, word ptr [bx + 2] */
  WR16(ES,(uint16_t)(DI + 0x2),AX);  /* 0141 mov word ptr es:[di + 2], ax */
  ES = CX;  /* 0145 mov es, cx */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0147 mov word ptr es:[si + 2], dx */
  WR16(ES,SI,DI);  /* 014b mov word ptr es:[si], di */
  WR16(DS,BX,POP());  /* 014e pop word ptr [bx] */
  DX = DS;  /* 0150 mov dx, ds */
  AX = BX;  /* 0152 mov ax, bx */
  AX = (uint16_t)(AX + 1);  /* 0154 inc ax */
  AX = op_inc16(AX);  /* 0155 inc ax */
  DS = POP();  /* 0156 pop ds */
  WR16(DS,0x1c0e,CX);  /* 0157 mov word ptr [0x1c0e], cx */
  WR16(DS,0x1c0c,SI);  /* 015b mov word ptr [0x1c0c], si */
  DI = POP();  /* 015f pop di */
  SI = POP();  /* 0160 pop si */
  BP = POP();  /* 0161 pop bp */
  CYC(35); RETF();  /* 0162 retf  */
}

void dos_1ac1_0167(void) {
  FN_ENTER(0x1ac10167u);
  goto L_0167;
 L_0003:
  DX = 0x1c10;  /* 0003 mov dx, 0x1c10 */
  AH = 0x9;  /* 0006 mov ah, 9 */
  CYC(3); rt_int(0x21, 0x1ac10008u);  /* 0008 int 0x21 */
  AX = 0x4c01;  /* 000a mov ax, 0x4c01 */
  CYC(2); rt_int(0x21, 0x1ac1000du);  /* 000d int 0x21 */
  ;  /* 000f nop  */
  PUSH(BP);  /* 0010 push bp */
  BP = SP;  /* 0011 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0013 mov ax, word ptr [bp + 6] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0016 mov bx, word ptr [bp + 8] */
  op_sub16(BX, 0x1);  /* 0019 cmp bx, 1 */
  CYC(7); if (ZF) { goto L_0022; }  /* 001c je 0x22 */
  op_mul16(BX, 0x1ac1001eu);  /* 001e mul bx */
  CYC(2); if (CF) { goto L_0045; }  /* 0020 jb 0x45 */
 L_0022:
  PUSH(AX);  /* 0022 push ax */
  CYC(2); CALLF(fn_1ac1_0082, 0x0028, SEG(0x1ac1));  /* 0023 lcall 0x1ac1, 0x82 */
  SP = BP;  /* 0028 mov sp, bp */
  DX = op_or16(DX, DX);  /* 002a or dx, dx */
  CYC(3); if (ZF) { goto L_0043; }  /* 002c je 0x43 */
  PUSH(DI);  /* 002e push di */
  ES = DX;  /* 002f mov es, dx */
  DI = AX;  /* 0031 mov di, ax */
  BX = AX;  /* 0033 mov bx, ax */
  CX = RD16(ES,(uint16_t)(DI - 0x2));  /* 0035 mov cx, word ptr es:[di - 2] */
  CX = (uint16_t)(CX >> 1);  /* 0039 shr cx, 1 */
  CX = (uint16_t)(CX - 1);  /* 003b dec cx */
  AX = op_xor16(AX, AX);  /* 003c xor ax, ax */
  CYC(9); str_stos16(1, DS);  /* 003e rep stosw word ptr es:[di], ax */
  AX = BX;  /* 0040 mov ax, bx */
  DI = POP();  /* 0042 pop di */
  CYC(2);
 L_0043:
  BP = POP();  /* 0043 pop bp */
  CYC(2); RETF();  /* 0044 retf  */
 L_0045:
  AX = op_xor16(AX, AX);  /* 0045 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0047 cdq  */
  BP = POP();  /* 0048 pop bp */
  CYC(4); RETF();  /* 0049 retf  */
 L_0163:
  BP = POP();  /* 0163 pop bp */
  CYC(2); goto L_0220;  /* 0164 jmp 0x220 */
 L_0167:
  PUSH(BP);  /* 0167 push bp */
  BP = SP;  /* 0168 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 016a mov ax, word ptr [bp + 0xa] */
  AX = op_or16(AX, AX);  /* 016d or ax, ax */
  CYC(5); if (ZF) { POLL(); goto L_0163; }  /* 016f je 0x163 */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0171 mov bx, word ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0174 mov cx, word ptr [bp + 8] */
  CX = op_or16(CX, BX);  /* 0177 or cx, bx */
  CYC(4); if (!ZF) { goto L_0188; }  /* 0179 jne 0x188 */
  PUSH(AX);  /* 017b push ax */
  CYC(2); CALLF(fn_1ac1_0082, 0x0181, SEG(0x1ac1));  /* 017c lcall 0x1ac1, 0x82 */
  SP = BP;  /* 0181 mov sp, bp */
  BP = POP();  /* 0183 pop bp */
  CYC(3); RETF();  /* 0184 retf  */
 L_0185:
  CYC(1); goto L_021b;  /* 0185 jmp 0x21b */
 L_0188:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0188 mov es, word ptr [bp + 8] */
  BX = (uint16_t)(BX - 1);  /* 018b dec bx */
  BX = (uint16_t)(BX - 1);  /* 018c dec bx */
  CX = RD16(ES,BX);  /* 018d mov cx, word ptr es:[bx] */
  AX = op_add16(AX, 0x3);  /* 0190 add ax, 3 */
  CYC(6); if (CF) { POLL(); goto L_0185; }  /* 0193 jb 0x185 */
  AL = (uint8_t)(AL & 0xfe);  /* 0195 and al, 0xfe */
  /* 0197 cmp ax, 6  -- folded into the jump below */
  CYC(3); if (AX >= 0x6) { goto L_019e; }  /* 019a jae 0x19e */
  AL = 0x6;  /* 019c mov al, 6 */
  CYC(1);
 L_019e:
  CX = op_sub16(CX, AX);  /* 019e sub cx, ax */
  CYC(2); if (CF) { goto L_01da; }  /* 01a0 jb 0x1da */
  op_sub16(CX, 0x6);  /* 01a2 cmp cx, 6 */
  CYC(2); if (CF) { goto L_01d2; }  /* 01a5 jb 0x1d2 */
  PUSH(DI);  /* 01a7 push di */
  DI = BX;  /* 01a8 mov di, bx */
  DI = (uint16_t)(DI + AX);  /* 01aa add di, ax */
  WR16(ES,DI,CX);  /* 01ac mov word ptr es:[di], cx */
  WR16(ES,BX,AX);  /* 01af mov word ptr es:[bx], ax */
  BX = DI;  /* 01b2 mov bx, di */
  AX = ES;  /* 01b4 mov ax, es */
  CX = BX;  /* 01b6 mov cx, bx */
  BX = (uint16_t)(BX & 0xf);  /* 01b8 and bx, 0xf */
  CX = (uint16_t)(CX >> 1);  /* 01bb shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 01bd shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 01bf shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 01c1 shr cx, 1 */
  AX = op_add16(AX, CX);  /* 01c3 add ax, cx */
  BX = (uint16_t)(BX + 1);  /* 01c5 inc bx */
  BX = op_inc16(BX);  /* 01c6 inc bx */
  PUSH(AX);  /* 01c7 push ax */
  PUSH(BX);  /* 01c8 push bx */
  CYC(19); CALLF(dos_1ac1_0220, 0x01ce, SEG(0x1ac1));  /* 01c9 lcall 0x1ac1, 0x220 */
  SP = op_add16(SP, 0x4);  /* 01ce add sp, 4 */
  DI = POP();  /* 01d1 pop di */
  CYC(2);
 L_01d2:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 01d2 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 01d5 mov ax, word ptr [bp + 6] */
  CYC(3); goto L_021e;  /* 01d8 jmp 0x21e */
 L_01da:
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 01da push word ptr [bp + 0xa] */
  CYC(2); CALLF(fn_1ac1_0082, 0x01e2, SEG(0x1ac1));  /* 01dd lcall 0x1ac1, 0x82 */
  SP = BP;  /* 01e2 mov sp, bp */
  DX = op_or16(DX, DX);  /* 01e4 or dx, dx */
  CYC(3); if (ZF) { goto L_021b; }  /* 01e6 je 0x21b */
  PUSH(AX);  /* 01e8 push ax */
  PUSH(SI);  /* 01e9 push si */
  PUSH(DI);  /* 01ea push di */
  PUSH(DX);  /* 01eb push dx */
  PUSH(DS);  /* 01ec push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 01ed lds si, ptr [bp + 6] */
  ES = DX;  /* 01f0 mov es, dx */
  DI = AX;  /* 01f2 mov di, ax */
  CX = RD16(DS,(uint16_t)(SI - 0x2));  /* 01f4 mov cx, word ptr [si - 2] */
  /* 01f7 cmp cx, word ptr es:[di - 2]  -- folded into the jump below */
  CYC(11); if (CX <= RD16(ES,(uint16_t)(DI - 0x2))) { goto L_0201; }  /* 01fb jbe 0x201 */
  CX = RD16(ES,(uint16_t)(DI - 0x2));  /* 01fd mov cx, word ptr es:[di - 2] */
  CYC(1);
 L_0201:
  CX = op_shr16(CX, 1);  /* 0201 shr cx, 1 */
  CX = op_dec16(CX);  /* 0203 dec cx */
  CYC(3); str_movs16(1, DS);  /* 0204 rep movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0206 pop ds */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0207 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 020a push word ptr [bp + 6] */
  CYC(4); CALLF(dos_1ac1_0220, 0x0212, SEG(0x1ac1));  /* 020d lcall 0x1ac1, 0x220 */
  SP = op_add16(SP, 0x4);  /* 0212 add sp, 4 */
  DX = POP();  /* 0215 pop dx */
  DI = POP();  /* 0216 pop di */
  SI = POP();  /* 0217 pop si */
  AX = POP();  /* 0218 pop ax */
  CYC(6); goto L_021e;  /* 0219 jmp 0x21e */
 L_021b:
  AX = op_xor16(AX, AX);  /* 021b xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 021d cdq  */
  CYC(2);
 L_021e:
  BP = POP();  /* 021e pop bp */
  CYC(2); RETF();  /* 021f retf  */
 L_0220:
  PUSH(BP);  /* 0220 push bp */
  BP = SP;  /* 0221 mov bp, sp */
  PUSH(SI);  /* 0223 push si */
  PUSH(DI);  /* 0224 push di */
  PUSH(DS);  /* 0225 push ds */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0226 mov dx, word ptr [bp + 8] */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0229 mov di, word ptr [bp + 6] */
  AX = DX;  /* 022c mov ax, dx */
  AX = op_or16(AX, DI);  /* 022e or ax, di */
  CYC(10); if (ZF) { goto L_0252; }  /* 0230 je 0x252 */
  op_and16(DI, 0x1);  /* 0232 test di, 1 */
  CYC(2); if (!ZF) { goto L_0255; }  /* 0236 jne 0x255 */
  DI = (uint16_t)(DI - 1);  /* 0238 dec di */
  DI = (uint16_t)(DI - 1);  /* 0239 dec di */
  CX = RD16(DS,0x1c0e);  /* 023a mov cx, word ptr [0x1c0e] */
  SI = RD16(DS,0x1c0c);  /* 023e mov si, word ptr [0x1c0c] */
  op_sub16(CX, DX);  /* 0242 cmp cx, dx */
  CYC(6); if (!ZF) { goto L_0248; }  /* 0244 jne 0x248 */
  op_sub16(SI, DI);  /* 0246 cmp si, di */
  CYC(1);
 L_0248:
  CYC(1); if (CF) { goto L_0264; }  /* 0248 jb 0x264 */
  CX = SEG(0x269b);  /* 024a mov cx, 0x269b */
  SI = 0x1c06;  /* 024d mov si, 0x1c06 */
  CYC(3); goto L_0264;  /* 0250 jmp 0x264 */
 L_0252:
  CYC(1); goto L_0322;  /* 0252 jmp 0x322 */
 L_0255:
  CYC(1); goto L_032a;  /* 0255 jmp 0x32a */
 L_0258:
  op_sub16(AX, CX);  /* 0258 cmp ax, cx */
  CYC(2); if (!ZF) { goto L_025e; }  /* 025a jne 0x25e */
  op_sub16(BX, SI);  /* 025c cmp bx, si */
  CYC(1);
 L_025e:
  CYC(1); if ((CF||ZF)) { goto L_0277; }  /* 025e jbe 0x277 */
  CX = AX;  /* 0260 mov cx, ax */
  SI = BX;  /* 0262 mov si, bx */
  CYC(2);
 L_0264:
  ES = CX;  /* 0264 mov es, cx */
  AX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0266 mov ax, word ptr es:[si + 2] */
  BX = RD16(ES,SI);  /* 026a mov bx, word ptr es:[si] */
  op_sub16(AX, DX);  /* 026d cmp ax, dx */
  CYC(5); if (CF) { POLL(); goto L_0258; }  /* 026f jb 0x258 */
  CYC(1); if ((!CF&&!ZF)) { goto L_0277; }  /* 0271 ja 0x277 */
  /* 0273 cmp bx, di  -- folded into the jump below */
  CYC(2); if (BX <= DI) { POLL(); goto L_0258; }  /* 0275 jbe 0x258 */
 L_0277:
  WR16(DS,0x1c0e,CX);  /* 0277 mov word ptr [0x1c0e], cx */
  WR16(DS,0x1c0c,SI);  /* 027b mov word ptr [0x1c0c], si */
  DS = DX;  /* 027f mov ds, dx */
  BP = RD16(DS,DI);  /* 0281 mov bp, word ptr [di] */
  WR16(DS,(uint16_t)(DI + 0x4),BP);  /* 0283 mov word ptr [di + 4], bp */
  WR16(DS,(uint16_t)(DI + 0x2),AX);  /* 0286 mov word ptr [di + 2], ax */
  WR16(DS,DI,BX);  /* 0289 mov word ptr [di], bx */
  DS = CX;  /* 028b mov ds, cx */
  WR16(DS,(uint16_t)(SI + 0x2),DX);  /* 028d mov word ptr [si + 2], dx */
  WR16(DS,SI,DI);  /* 0290 mov word ptr [si], di */
  AX = CX;  /* 0292 mov ax, cx */
  BX = SI;  /* 0294 mov bx, si */
  BX = (uint16_t)(BX + RD16(DS,(uint16_t)(SI + 0x4)));  /* 0296 add bx, word ptr [si + 4] */
  CX = BX;  /* 0299 mov cx, bx */
  BX = (uint16_t)(BX & 0xf);  /* 029b and bx, 0xf */
  CX = (uint16_t)(CX >> 1);  /* 029e shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 02a0 shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 02a2 shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 02a4 shr cx, 1 */
  AX = (uint16_t)(AX + CX);  /* 02a6 add ax, cx */
  CX = DS;  /* 02a8 mov cx, ds */
  op_sub16(AX, DX);  /* 02aa cmp ax, dx */
  CYC(23); if (!ZF) { goto L_02b0; }  /* 02ac jne 0x2b0 */
  op_sub16(BX, DI);  /* 02ae cmp bx, di */
  CYC(1);
 L_02b0:
  CYC(1); if (ZF) { goto L_02b6; }  /* 02b0 je 0x2b6 */
  CX = DX;  /* 02b2 mov cx, dx */
  SI = DI;  /* 02b4 mov si, di */
  CYC(2);
 L_02b6:
  DS = CX;  /* 02b6 mov ds, cx */
  AX = CX;  /* 02b8 mov ax, cx */
  BX = SI;  /* 02ba mov bx, si */
  BX = (uint16_t)(BX + RD16(DS,(uint16_t)(SI + 0x4)));  /* 02bc add bx, word ptr [si + 4] */
  DX = BX;  /* 02bf mov dx, bx */
  BX = (uint16_t)(BX & 0xf);  /* 02c1 and bx, 0xf */
  DX = (uint16_t)(DX >> 1);  /* 02c4 shr dx, 1 */
  DX = (uint16_t)(DX >> 1);  /* 02c6 shr dx, 1 */
  DX = (uint16_t)(DX >> 1);  /* 02c8 shr dx, 1 */
  DX = (uint16_t)(DX >> 1);  /* 02ca shr dx, 1 */
  AX = (uint16_t)(AX + DX);  /* 02cc add ax, dx */
  DX = RD16(DS,(uint16_t)(SI + 0x2));  /* 02ce mov dx, word ptr [si + 2] */
  DI = RD16(DS,SI);  /* 02d1 mov di, word ptr [si] */
  ES = DX;  /* 02d3 mov es, dx */
  op_sub16(AX, DX);  /* 02d5 cmp ax, dx */
  CYC(16); if (!ZF) { goto L_02db; }  /* 02d7 jne 0x2db */
  op_sub16(BX, DI);  /* 02d9 cmp bx, di */
  CYC(1);
 L_02db:
  CYC(1); if (!ZF) { goto L_0322; }  /* 02db jne 0x322 */
  BP = RD16(DS,(uint16_t)(SI + 0x4));  /* 02dd mov bp, word ptr [si + 4] */
  BP = op_add16(BP, RD16(ES,(uint16_t)(DI + 0x4)));  /* 02e0 add bp, word ptr es:[di + 4] */
  CYC(3); if (CF) { goto L_02f7; }  /* 02e4 jb 0x2f7 */
  WR16(DS,(uint16_t)(SI + 0x4),BP);  /* 02e6 mov word ptr [si + 4], bp */
  AX = RD16(ES,DI);  /* 02e9 mov ax, word ptr es:[di] */
  WR16(DS,SI,AX);  /* 02ec mov word ptr [si], ax */
  AX = RD16(ES,(uint16_t)(DI + 0x2));  /* 02ee mov ax, word ptr es:[di + 2] */
  WR16(DS,(uint16_t)(SI + 0x2),AX);  /* 02f2 mov word ptr [si + 2], ax */
  CYC(6); POLL(); goto L_02b6;  /* 02f5 jmp 0x2b6 */
 L_02f7:
  AX = CX;  /* 02f7 mov ax, cx */
  AX = (uint16_t)(AX + 0xfff);  /* 02f9 add ax, 0xfff */
  DS = AX;  /* 02fc mov ds, ax */
  AX = RD16(ES,(uint16_t)(DI + 0x2));  /* 02fe mov ax, word ptr es:[di + 2] */
  BX = RD16(ES,DI);  /* 0302 mov bx, word ptr es:[di] */
  WR16(DS,(uint16_t)(SI + 0x2),AX);  /* 0305 mov word ptr [si + 2], ax */
  WR16(DS,SI,BX);  /* 0308 mov word ptr [si], bx */
  BP = (uint16_t)(BP - 0xfff0);  /* 030a sub bp, -0x10 */
  WR16(DS,(uint16_t)(SI + 0x4),BP);  /* 030d mov word ptr [si + 4], bp */
  AX = DS;  /* 0310 mov ax, ds */
  DS = CX;  /* 0312 mov ds, cx */
  WR16(DS,(uint16_t)(SI + 0x2),AX);  /* 0314 mov word ptr [si + 2], ax */
  WR16(DS,SI,SI);  /* 0317 mov word ptr [si], si */
  WR16(DS,(uint16_t)(SI + 0x4),0xfff0);  /* 0319 mov word ptr [si + 4], 0xfff0 */
  CX = AX;  /* 031e mov cx, ax */
  CYC(16); POLL(); goto L_02b6;  /* 0320 jmp 0x2b6 */
 L_0322:
  AX = op_xor16(AX, AX);  /* 0322 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0324 cdq  */
  DS = POP();  /* 0325 pop ds */
  DI = POP();  /* 0326 pop di */
  SI = POP();  /* 0327 pop si */
  BP = POP();  /* 0328 pop bp */
  CYC(7); RETF();  /* 0329 retf  */
 L_032a:
  DS = POP();  /* 032a pop ds */
  CYC(2); POLL(); goto L_0003;  /* 032b jmp 3 */
}

void dos_1ac1_0220(void) {
  FN_ENTER(0x1ac10220u);
  goto L_0220;
 L_0003:
  DX = 0x1c10;  /* 0003 mov dx, 0x1c10 */
  AH = 0x9;  /* 0006 mov ah, 9 */
  CYC(3); rt_int(0x21, 0x1ac10008u);  /* 0008 int 0x21 */
  AX = 0x4c01;  /* 000a mov ax, 0x4c01 */
  CYC(2); rt_int(0x21, 0x1ac1000du);  /* 000d int 0x21 */
  ;  /* 000f nop  */
  PUSH(BP);  /* 0010 push bp */
  BP = SP;  /* 0011 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0013 mov ax, word ptr [bp + 6] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0016 mov bx, word ptr [bp + 8] */
  op_sub16(BX, 0x1);  /* 0019 cmp bx, 1 */
  CYC(7); if (ZF) { goto L_0022; }  /* 001c je 0x22 */
  op_mul16(BX, 0x1ac1001eu);  /* 001e mul bx */
  CYC(2); if (CF) { goto L_0045; }  /* 0020 jb 0x45 */
 L_0022:
  PUSH(AX);  /* 0022 push ax */
  CYC(2); CALLF(fn_1ac1_0082, 0x0028, SEG(0x1ac1));  /* 0023 lcall 0x1ac1, 0x82 */
  SP = BP;  /* 0028 mov sp, bp */
  DX = op_or16(DX, DX);  /* 002a or dx, dx */
  CYC(3); if (ZF) { goto L_0043; }  /* 002c je 0x43 */
  PUSH(DI);  /* 002e push di */
  ES = DX;  /* 002f mov es, dx */
  DI = AX;  /* 0031 mov di, ax */
  BX = AX;  /* 0033 mov bx, ax */
  CX = RD16(ES,(uint16_t)(DI - 0x2));  /* 0035 mov cx, word ptr es:[di - 2] */
  CX = (uint16_t)(CX >> 1);  /* 0039 shr cx, 1 */
  CX = (uint16_t)(CX - 1);  /* 003b dec cx */
  AX = op_xor16(AX, AX);  /* 003c xor ax, ax */
  CYC(9); str_stos16(1, DS);  /* 003e rep stosw word ptr es:[di], ax */
  AX = BX;  /* 0040 mov ax, bx */
  DI = POP();  /* 0042 pop di */
  CYC(2);
 L_0043:
  BP = POP();  /* 0043 pop bp */
  CYC(2); RETF();  /* 0044 retf  */
 L_0045:
  AX = op_xor16(AX, AX);  /* 0045 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0047 cdq  */
  BP = POP();  /* 0048 pop bp */
  CYC(4); RETF();  /* 0049 retf  */
 L_0220:
  PUSH(BP);  /* 0220 push bp */
  BP = SP;  /* 0221 mov bp, sp */
  PUSH(SI);  /* 0223 push si */
  PUSH(DI);  /* 0224 push di */
  PUSH(DS);  /* 0225 push ds */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0226 mov dx, word ptr [bp + 8] */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0229 mov di, word ptr [bp + 6] */
  AX = DX;  /* 022c mov ax, dx */
  AX = op_or16(AX, DI);  /* 022e or ax, di */
  CYC(10); if (ZF) { goto L_0252; }  /* 0230 je 0x252 */
  op_and16(DI, 0x1);  /* 0232 test di, 1 */
  CYC(2); if (!ZF) { goto L_0255; }  /* 0236 jne 0x255 */
  DI = (uint16_t)(DI - 1);  /* 0238 dec di */
  DI = (uint16_t)(DI - 1);  /* 0239 dec di */
  CX = RD16(DS,0x1c0e);  /* 023a mov cx, word ptr [0x1c0e] */
  SI = RD16(DS,0x1c0c);  /* 023e mov si, word ptr [0x1c0c] */
  op_sub16(CX, DX);  /* 0242 cmp cx, dx */
  CYC(6); if (!ZF) { goto L_0248; }  /* 0244 jne 0x248 */
  op_sub16(SI, DI);  /* 0246 cmp si, di */
  CYC(1);
 L_0248:
  CYC(1); if (CF) { goto L_0264; }  /* 0248 jb 0x264 */
  CX = SEG(0x269b);  /* 024a mov cx, 0x269b */
  SI = 0x1c06;  /* 024d mov si, 0x1c06 */
  CYC(3); goto L_0264;  /* 0250 jmp 0x264 */
 L_0252:
  CYC(1); goto L_0322;  /* 0252 jmp 0x322 */
 L_0255:
  CYC(1); goto L_032a;  /* 0255 jmp 0x32a */
 L_0258:
  op_sub16(AX, CX);  /* 0258 cmp ax, cx */
  CYC(2); if (!ZF) { goto L_025e; }  /* 025a jne 0x25e */
  op_sub16(BX, SI);  /* 025c cmp bx, si */
  CYC(1);
 L_025e:
  CYC(1); if ((CF||ZF)) { goto L_0277; }  /* 025e jbe 0x277 */
  CX = AX;  /* 0260 mov cx, ax */
  SI = BX;  /* 0262 mov si, bx */
  CYC(2);
 L_0264:
  ES = CX;  /* 0264 mov es, cx */
  AX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0266 mov ax, word ptr es:[si + 2] */
  BX = RD16(ES,SI);  /* 026a mov bx, word ptr es:[si] */
  op_sub16(AX, DX);  /* 026d cmp ax, dx */
  CYC(5); if (CF) { POLL(); goto L_0258; }  /* 026f jb 0x258 */
  CYC(1); if ((!CF&&!ZF)) { goto L_0277; }  /* 0271 ja 0x277 */
  /* 0273 cmp bx, di  -- folded into the jump below */
  CYC(2); if (BX <= DI) { POLL(); goto L_0258; }  /* 0275 jbe 0x258 */
 L_0277:
  WR16(DS,0x1c0e,CX);  /* 0277 mov word ptr [0x1c0e], cx */
  WR16(DS,0x1c0c,SI);  /* 027b mov word ptr [0x1c0c], si */
  DS = DX;  /* 027f mov ds, dx */
  BP = RD16(DS,DI);  /* 0281 mov bp, word ptr [di] */
  WR16(DS,(uint16_t)(DI + 0x4),BP);  /* 0283 mov word ptr [di + 4], bp */
  WR16(DS,(uint16_t)(DI + 0x2),AX);  /* 0286 mov word ptr [di + 2], ax */
  WR16(DS,DI,BX);  /* 0289 mov word ptr [di], bx */
  DS = CX;  /* 028b mov ds, cx */
  WR16(DS,(uint16_t)(SI + 0x2),DX);  /* 028d mov word ptr [si + 2], dx */
  WR16(DS,SI,DI);  /* 0290 mov word ptr [si], di */
  AX = CX;  /* 0292 mov ax, cx */
  BX = SI;  /* 0294 mov bx, si */
  BX = (uint16_t)(BX + RD16(DS,(uint16_t)(SI + 0x4)));  /* 0296 add bx, word ptr [si + 4] */
  CX = BX;  /* 0299 mov cx, bx */
  BX = (uint16_t)(BX & 0xf);  /* 029b and bx, 0xf */
  CX = (uint16_t)(CX >> 1);  /* 029e shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 02a0 shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 02a2 shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 02a4 shr cx, 1 */
  AX = (uint16_t)(AX + CX);  /* 02a6 add ax, cx */
  CX = DS;  /* 02a8 mov cx, ds */
  op_sub16(AX, DX);  /* 02aa cmp ax, dx */
  CYC(23); if (!ZF) { goto L_02b0; }  /* 02ac jne 0x2b0 */
  op_sub16(BX, DI);  /* 02ae cmp bx, di */
  CYC(1);
 L_02b0:
  CYC(1); if (ZF) { goto L_02b6; }  /* 02b0 je 0x2b6 */
  CX = DX;  /* 02b2 mov cx, dx */
  SI = DI;  /* 02b4 mov si, di */
  CYC(2);
 L_02b6:
  DS = CX;  /* 02b6 mov ds, cx */
  AX = CX;  /* 02b8 mov ax, cx */
  BX = SI;  /* 02ba mov bx, si */
  BX = (uint16_t)(BX + RD16(DS,(uint16_t)(SI + 0x4)));  /* 02bc add bx, word ptr [si + 4] */
  DX = BX;  /* 02bf mov dx, bx */
  BX = (uint16_t)(BX & 0xf);  /* 02c1 and bx, 0xf */
  DX = (uint16_t)(DX >> 1);  /* 02c4 shr dx, 1 */
  DX = (uint16_t)(DX >> 1);  /* 02c6 shr dx, 1 */
  DX = (uint16_t)(DX >> 1);  /* 02c8 shr dx, 1 */
  DX = (uint16_t)(DX >> 1);  /* 02ca shr dx, 1 */
  AX = (uint16_t)(AX + DX);  /* 02cc add ax, dx */
  DX = RD16(DS,(uint16_t)(SI + 0x2));  /* 02ce mov dx, word ptr [si + 2] */
  DI = RD16(DS,SI);  /* 02d1 mov di, word ptr [si] */
  ES = DX;  /* 02d3 mov es, dx */
  op_sub16(AX, DX);  /* 02d5 cmp ax, dx */
  CYC(16); if (!ZF) { goto L_02db; }  /* 02d7 jne 0x2db */
  op_sub16(BX, DI);  /* 02d9 cmp bx, di */
  CYC(1);
 L_02db:
  CYC(1); if (!ZF) { goto L_0322; }  /* 02db jne 0x322 */
  BP = RD16(DS,(uint16_t)(SI + 0x4));  /* 02dd mov bp, word ptr [si + 4] */
  BP = op_add16(BP, RD16(ES,(uint16_t)(DI + 0x4)));  /* 02e0 add bp, word ptr es:[di + 4] */
  CYC(3); if (CF) { goto L_02f7; }  /* 02e4 jb 0x2f7 */
  WR16(DS,(uint16_t)(SI + 0x4),BP);  /* 02e6 mov word ptr [si + 4], bp */
  AX = RD16(ES,DI);  /* 02e9 mov ax, word ptr es:[di] */
  WR16(DS,SI,AX);  /* 02ec mov word ptr [si], ax */
  AX = RD16(ES,(uint16_t)(DI + 0x2));  /* 02ee mov ax, word ptr es:[di + 2] */
  WR16(DS,(uint16_t)(SI + 0x2),AX);  /* 02f2 mov word ptr [si + 2], ax */
  CYC(6); POLL(); goto L_02b6;  /* 02f5 jmp 0x2b6 */
 L_02f7:
  AX = CX;  /* 02f7 mov ax, cx */
  AX = (uint16_t)(AX + 0xfff);  /* 02f9 add ax, 0xfff */
  DS = AX;  /* 02fc mov ds, ax */
  AX = RD16(ES,(uint16_t)(DI + 0x2));  /* 02fe mov ax, word ptr es:[di + 2] */
  BX = RD16(ES,DI);  /* 0302 mov bx, word ptr es:[di] */
  WR16(DS,(uint16_t)(SI + 0x2),AX);  /* 0305 mov word ptr [si + 2], ax */
  WR16(DS,SI,BX);  /* 0308 mov word ptr [si], bx */
  BP = (uint16_t)(BP - 0xfff0);  /* 030a sub bp, -0x10 */
  WR16(DS,(uint16_t)(SI + 0x4),BP);  /* 030d mov word ptr [si + 4], bp */
  AX = DS;  /* 0310 mov ax, ds */
  DS = CX;  /* 0312 mov ds, cx */
  WR16(DS,(uint16_t)(SI + 0x2),AX);  /* 0314 mov word ptr [si + 2], ax */
  WR16(DS,SI,SI);  /* 0317 mov word ptr [si], si */
  WR16(DS,(uint16_t)(SI + 0x4),0xfff0);  /* 0319 mov word ptr [si + 4], 0xfff0 */
  CX = AX;  /* 031e mov cx, ax */
  CYC(16); POLL(); goto L_02b6;  /* 0320 jmp 0x2b6 */
 L_0322:
  AX = op_xor16(AX, AX);  /* 0322 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0324 cdq  */
  DS = POP();  /* 0325 pop ds */
  DI = POP();  /* 0326 pop di */
  SI = POP();  /* 0327 pop si */
  BP = POP();  /* 0328 pop bp */
  CYC(7); RETF();  /* 0329 retf  */
 L_032a:
  DS = POP();  /* 032a pop ds */
  CYC(2); POLL(); goto L_0003;  /* 032b jmp 3 */
}

void fn_1af3_000e(void) {
  FN_ENTER(0x1af3000eu);
  BX = SP;  /* 000e mov bx, sp */
  PUSH(SI);  /* 0010 push si */
  PUSH(DI);  /* 0011 push di */
  { uint16_t a_ = (uint16_t)(BX + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0012 les di, ptr ss:[bx + 8] */
  AX = op_xor16(AX, AX);  /* 0016 xor ax, ax */
  CX = 0xffff;  /* 0018 mov cx, 0xffff */
  CYC(7); str_scas8(2, DS);  /* 001b repne scasb al, byte ptr es:[di] */
  CX = (uint16_t)~CX;  /* 001d not cx */
  DX = DS;  /* 001f mov dx, ds */
  { uint16_t a_ = (uint16_t)(BX + 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0021 les di, ptr ss:[bx + 4] */
  { uint16_t a_ = (uint16_t)(BX + 0x8); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0025 lds si, ptr ss:[bx + 8] */
  AX = DI;  /* 0029 mov ax, di */
  CYC(6); str_movs8(1, DS);  /* 002b rep movsb byte ptr es:[di], byte ptr [si] */
  DS = DX;  /* 002d mov ds, dx */
  DI = POP();  /* 002f pop di */
  SI = POP();  /* 0030 pop si */
  DX = ES;  /* 0031 mov dx, es */
  CYC(5); RETF();  /* 0033 retf  */
}

void fn_1af6_0004(void) {
  FN_ENTER(0x1af60004u);
  BX = SP;  /* 0004 mov bx, sp */
  DX = DI;  /* 0006 mov dx, di */
  { uint16_t a_ = (uint16_t)(BX + 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0008 les di, ptr ss:[bx + 4] */
  AX = op_xor16(AX, AX);  /* 000c xor ax, ax */
  CX = 0xffff;  /* 000e mov cx, 0xffff */
  CYC(6); str_scas8(2, DS);  /* 0011 repne scasb al, byte ptr es:[di] */
  AX = CX;  /* 0013 mov ax, cx */
  AX = (uint16_t)~AX;  /* 0015 not ax */
  AX = op_dec16(AX);  /* 0017 dec ax */
  DI = DX;  /* 0018 mov di, dx */
  CYC(5); RETF();  /* 001a retf  */
}

void io_1af7_000b(void) {
  FN_ENTER(0x1af7000bu);
  WR8(DS,(uint16_t)(DI - 0x75),op_add8(RD8(DS,(uint16_t)(DI - 0x75)), DL));  /* 000b add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 000e in al, dx */
  PUSH(SI);  /* 000f push si */
  PUSH(DI);  /* 0010 push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0011 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0014 mov ax, word ptr [bp + 6] */
  CYC(5); CALLF(fpu_0e60_0b5f, 0x001c, SEG(0x1af7));  /* 0017 lcall 0xe60, 0xb5f */
  PUSH(AX);  /* 001c push ax */
  PUSH(BX);  /* 001d push bx */
  PUSH(CX);  /* 001e push cx */
  PUSH(DX);  /* 001f push dx */
  CYC(5); CALLF(fn_1af7_0031, 0x0025, SEG(0x1af7));  /* 0020 lcall 0x1af7, 0x31 */
  SP = op_add16(SP, 0x8);  /* 0025 add sp, 8 */
  CYC(2); CALLF(fpu_0e60_0bd2, 0x002d, SEG(0x1af7));  /* 0028 lcall 0xe60, 0xbd2 */
  DI = POP();  /* 002d pop di */
  SI = POP();  /* 002e pop si */
  BP = POP();  /* 002f pop bp */
  CYC(4); RETF();  /* 0030 retf  */
}

void fn_1af7_0031(void) {
  FN_ENTER(0x1af70031u);
  PUSH(BP);  /* 0031 push bp */
  BP = SP;  /* 0032 mov bp, sp */
  SP = op_sub16(SP, 0x12);  /* 0034 sub sp, 0x12 */
  PUSH(SI);  /* 0037 push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0038 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 003b push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 003e push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0041 push word ptr [bp + 6] */
  CYC(9); CALLF(fn_0e60_0db0, 0x0049, SEG(0x1af7));  /* 0044 lcall 0xe60, 0xdb0 */
  SP = (uint16_t)(SP + 0x8);  /* 0049 add sp, 8 */
  BX = AX;  /* 004c mov bx, ax */
  BX = (uint16_t)(BX - 0x1);  /* 004e sub bx, 1 */
  op_sub16(BX, 0x3);  /* 0051 cmp bx, 3 */
  CYC(5); if ((!CF&&!ZF)) { goto L_00cd; }  /* 0054 ja 0xcd */
  BX = op_shl16(BX, 1);  /* 0056 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1c3a))) { case 0x006f: goto L_006f; case 0x005c: goto L_005c; case 0x0094: goto L_0094; default: rt_jmpn(SEG(0x1af7), RD16(DS,(uint16_t)(BX + 0x1c3a)), 0x1af70058u); return; }  /* 0058 jmp word ptr [bx + 0x1c3a] */
 L_005c:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 005c mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 005f mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0062 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0065 mov dx, word ptr [bp + 6] */
  CYC(5); CALLF(fn_0e60_02d2, 0x006d, SEG(0x1af7));  /* 0068 lcall 0xe60, 0x2d2 */
  CYC(1); if ((CF||ZF)) { goto L_0080; }  /* 006d jbe 0x80 */
 L_006f:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 006f mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0072 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0075 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0078 mov dx, word ptr [bp + 6] */
  SI = POP();  /* 007b pop si */
  SP = BP;  /* 007c mov sp, bp */
  BP = POP();  /* 007e pop bp */
  CYC(8); RETF();  /* 007f retf  */
 L_0080:
  WR16(SS,(uint16_t)(BP + 0x6),0x0);  /* 0080 mov word ptr [bp + 6], 0 */
  WR16(SS,(uint16_t)(BP + 0x8),0x0);  /* 0085 mov word ptr [bp + 8], 0 */
  WR16(SS,(uint16_t)(BP + 0xa),0x0);  /* 008a mov word ptr [bp + 0xa], 0 */
  WR16(SS,(uint16_t)(BP + 0xc),0x7ff8);  /* 008f mov word ptr [bp + 0xc], 0x7ff8 */
  CYC(4);
 L_0094:
  AX = 0x3;  /* 0094 mov ax, 3 */
  PUSH(AX);  /* 0097 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0098 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 009b push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 009e push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00a1 push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 00a4 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 00a7 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00aa push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00ad push word ptr [bp + 6] */
  CYC(11); CALLF(fn_1af7_04c0, 0x00b5, SEG(0x1af7));  /* 00b0 lcall 0x1af7, 0x4c0 */
  SP = op_add16(SP, 0x8);  /* 00b5 add sp, 8 */
  PUSH(AX);  /* 00b8 push ax */
  PUSH(BX);  /* 00b9 push bx */
  PUSH(CX);  /* 00ba push cx */
  PUSH(DX);  /* 00bb push dx */
  AX = 0x1;  /* 00bc mov ax, 1 */
  PUSH(AX);  /* 00bf push ax */
  CYC(8); CALLF(fn_1af7_11fe, 0x00c5, SEG(0x1af7));  /* 00c0 lcall 0x1af7, 0x11fe */
  SP = op_add16(SP, 0x14);  /* 00c5 add sp, 0x14 */
  SI = POP();  /* 00c8 pop si */
  SP = BP;  /* 00c9 mov sp, bp */
  BP = POP();  /* 00cb pop bp */
  CYC(5); RETF();  /* 00cc retf  */
 L_00cd:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 00cd mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00d0 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 00d3 mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00d6 mov dx, word ptr [bp + 6] */
  CYC(5); CALLF(fn_0e60_02d2, 0x00de, SEG(0x1af7));  /* 00d9 lcall 0xe60, 0x2d2 */
  CYC(1); if (!CF) { goto L_0102; }  /* 00de jae 0x102 */
  CYC(1); if (PFLAG) { goto L_0102; }  /* 00e0 jp 0x102 */
  SI = 0x3;  /* 00e2 mov si, 3 */
  PUSH(SI);  /* 00e5 push si */
  PUSH(AX);  /* 00e6 push ax */
  PUSH(BX);  /* 00e7 push bx */
  PUSH(CX);  /* 00e8 push cx */
  PUSH(DX);  /* 00e9 push dx */
  AX = 0x7ff8;  /* 00ea mov ax, 0x7ff8 */
  PUSH(AX);  /* 00ed push ax */
  AX = op_xor16(AX, AX);  /* 00ee xor ax, ax */
  PUSH(AX);  /* 00f0 push ax */
  PUSH(AX);  /* 00f1 push ax */
  PUSH(AX);  /* 00f2 push ax */
  AX = op_inc16(AX);  /* 00f3 inc ax */
  PUSH(AX);  /* 00f4 push ax */
  CYC(15); CALLF(fn_1af7_11fe, 0x00fa, SEG(0x1af7));  /* 00f5 lcall 0x1af7, 0x11fe */
  SP = op_add16(SP, 0x14);  /* 00fa add sp, 0x14 */
  SI = POP();  /* 00fd pop si */
  SP = BP;  /* 00fe mov sp, bp */
  BP = POP();  /* 0100 pop bp */
  CYC(5); RETF();  /* 0101 retf  */
 L_0102:
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 0102 cmp word ptr [0x1c98], 0 */
  CYC(2); if (ZF) { goto L_0122; }  /* 0107 je 0x122 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0109 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 010c push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 010f push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0112 push word ptr [bp + 6] */
  CYC(5); CALLF(fpu_211b_000c, 0x011a, SEG(0x1af7));  /* 0115 lcall 0x211b, 0xc */
  SP = op_add16(SP, 0x8);  /* 011a add sp, 8 */
  SI = POP();  /* 011d pop si */
  SP = BP;  /* 011e mov sp, bp */
  BP = POP();  /* 0120 pop bp */
  CYC(5); RETF();  /* 0121 retf  */
 L_0122:
  PUSH(SS);  /* 0122 push ss */
  AX = (uint16_t)(BP - 0x2);  /* 0123 lea ax, [bp - 2] */
  PUSH(AX);  /* 0126 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0127 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 012a push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 012d push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0130 push word ptr [bp + 6] */
  CYC(8); CALLF(fn_0e60_10d0, 0x0138, SEG(0x1af7));  /* 0133 lcall 0xe60, 0x10d0 */
  SP = op_add16(SP, 0xc);  /* 0138 add sp, 0xc */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 013b mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xe),BX);  /* 013e mov word ptr [bp - 0xe], bx */
  WR16(SS,(uint16_t)(BP - 0x10),CX);  /* 0141 mov word ptr [bp - 0x10], cx */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0144 mov word ptr [bp - 0x12], dx */
  PUSH(AX);  /* 0147 push ax */
  PUSH(BX);  /* 0148 push bx */
  PUSH(CX);  /* 0149 push cx */
  PUSH(DX);  /* 014a push dx */
  AX = 0x3fe2;  /* 014b mov ax, 0x3fe2 */
  DX = 0x918;  /* 014e mov dx, 0x918 */
  CX = 0x396d;  /* 0151 mov cx, 0x396d */
  BX = 0xe297;  /* 0154 mov bx, 0xe297 */
  CYC(14); CALLF(fpu_0e60_0928, 0x015c, SEG(0x1af7));  /* 0157 lcall 0xe60, 0x928 */
  PUSH(AX);  /* 015c push ax */
  PUSH(BX);  /* 015d push bx */
  PUSH(CX);  /* 015e push cx */
  PUSH(DX);  /* 015f push dx */
  AX = 0x3fda;  /* 0160 mov ax, 0x3fda */
  DX = 0xccf7;  /* 0163 mov dx, 0xccf7 */
  CX = 0x92;  /* 0166 mov cx, 0x92 */
  BX = 0xb535;  /* 0169 mov bx, 0xb535 */
  CYC(9); CALLF(fpu_0e60_059c, 0x0171, SEG(0x1af7));  /* 016c lcall 0xe60, 0x59c */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0171 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x6),BX);  /* 0174 mov word ptr [bp - 6], bx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 0177 mov word ptr [bp - 8], cx */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 017a mov word ptr [bp - 0xa], dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 017d push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0180 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0183 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0186 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0189 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 018c push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 018f push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0192 push word ptr [bp - 0x12] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0195 mov ax, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0198 mov bx, word ptr [bp - 6] */
  CX = RD16(SS,(uint16_t)(BP - 0x8));  /* 019b mov cx, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 019e mov dx, word ptr [bp - 0xa] */
  CYC(17); CALLF(fpu_0e60_0766, 0x01a6, SEG(0x1af7));  /* 01a1 lcall 0xe60, 0x766 */
  CYC(1); CALLF(fpu_0e60_059c, 0x01ab, SEG(0x1af7));  /* 01a6 lcall 0xe60, 0x59c */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 01ab mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x6),BX);  /* 01ae mov word ptr [bp - 6], bx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 01b1 mov word ptr [bp - 8], cx */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 01b4 mov word ptr [bp - 0xa], dx */
  SI = 0xfffe;  /* 01b7 mov si, 0xfffe */
  PUSH(SI);  /* 01ba push si */
  PUSH(AX);  /* 01bb push ax */
  PUSH(BX);  /* 01bc push bx */
  PUSH(CX);  /* 01bd push cx */
  PUSH(DX);  /* 01be push dx */
  CYC(11); CALLF(fpu_0e60_1006, 0x01c4, SEG(0x1af7));  /* 01bf lcall 0xe60, 0x1006 */
  SP = op_add16(SP, 0xa);  /* 01c4 add sp, 0xa */
  PUSH(AX);  /* 01c7 push ax */
  PUSH(BX);  /* 01c8 push bx */
  PUSH(CX);  /* 01c9 push cx */
  PUSH(DX);  /* 01ca push dx */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 01cb push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 01ce push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 01d1 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 01d4 push word ptr [bp - 0x12] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 01d7 mov ax, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 01da mov bx, word ptr [bp - 6] */
  CX = RD16(SS,(uint16_t)(BP - 0x8));  /* 01dd mov cx, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 01e0 mov dx, word ptr [bp - 0xa] */
  CYC(14); CALLF(fpu_0e60_0766, 0x01e8, SEG(0x1af7));  /* 01e3 lcall 0xe60, 0x766 */
  CYC(1); CALLF(fpu_0e60_059c, 0x01ed, SEG(0x1af7));  /* 01e8 lcall 0xe60, 0x59c */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 01ed mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x6),BX);  /* 01f0 mov word ptr [bp - 6], bx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 01f3 mov word ptr [bp - 8], cx */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 01f6 mov word ptr [bp - 0xa], dx */
  SI = op_inc16(SI);  /* 01f9 inc si */
  PUSH(SI);  /* 01fa push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 01fb push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 01fe push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0201 push word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 0204 push word ptr [bp - 0x12] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0207 mov ax, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 020a mov bx, word ptr [bp - 6] */
  CX = RD16(SS,(uint16_t)(BP - 0x8));  /* 020d mov cx, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0210 mov dx, word ptr [bp - 0xa] */
  CYC(15); CALLF(fpu_0e60_0766, 0x0218, SEG(0x1af7));  /* 0213 lcall 0xe60, 0x766 */
  PUSH(AX);  /* 0218 push ax */
  PUSH(BX);  /* 0219 push bx */
  PUSH(CX);  /* 021a push cx */
  PUSH(DX);  /* 021b push dx */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 021c mov ax, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x6));  /* 021f mov bx, word ptr [bp - 6] */
  CX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0222 mov cx, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0225 mov dx, word ptr [bp - 0xa] */
  CYC(9); CALLF(fpu_0e60_059c, 0x022d, SEG(0x1af7));  /* 0228 lcall 0xe60, 0x59c */
  PUSH(AX);  /* 022d push ax */
  PUSH(BX);  /* 022e push bx */
  PUSH(CX);  /* 022f push cx */
  PUSH(DX);  /* 0230 push dx */
  CYC(5); CALLF(fpu_0e60_1006, 0x0236, SEG(0x1af7));  /* 0231 lcall 0xe60, 0x1006 */
  SP = (uint16_t)(SP + 0xa);  /* 0236 add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0239 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x6),BX);  /* 023c mov word ptr [bp - 6], bx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 023f mov word ptr [bp - 8], cx */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0242 mov word ptr [bp - 0xa], dx */
  op_and8(RD8(SS,(uint16_t)(BP - 0x2)), 0x1);  /* 0245 test byte ptr [bp - 2], 1 */
  CYC(7); if (ZF) { goto L_0277; }  /* 0249 je 0x277 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 024b push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 024e push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0251 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0254 push word ptr [bp - 0xa] */
  AX = RD16(DS,0x1c30);  /* 0257 mov ax, word ptr [0x1c30] */
  BX = RD16(DS,0x1c2e);  /* 025a mov bx, word ptr [0x1c2e] */
  CX = RD16(DS,0x1c2c);  /* 025e mov cx, word ptr [0x1c2c] */
  DX = RD16(DS,0x1c2a);  /* 0262 mov dx, word ptr [0x1c2a] */
  CYC(9); CALLF(fpu_0e60_0928, 0x026b, SEG(0x1af7));  /* 0266 lcall 0xe60, 0x928 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 026b mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x6),BX);  /* 026e mov word ptr [bp - 6], bx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 0271 mov word ptr [bp - 8], cx */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0274 mov word ptr [bp - 0xa], dx */
  CYC(4);
 L_0277:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0277 mov ax, word ptr [bp - 2] */
  AX = (uint16_t)(AX + 1);  /* 027a inc ax */
  AX = op_sar16(AX, 1);  /* 027b sar ax, 1 */
  PUSH(AX);  /* 027d push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 027e push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0281 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0284 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0287 push word ptr [bp - 0xa] */
  CYC(9); CALLF(fpu_0e60_1006, 0x028f, SEG(0x1af7));  /* 028a lcall 0xe60, 0x1006 */
  SP = (uint16_t)(SP + 0xa);  /* 028f add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0292 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x6),BX);  /* 0295 mov word ptr [bp - 6], bx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 0298 mov word ptr [bp - 8], cx */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 029b mov word ptr [bp - 0xa], dx */
  WR8(DS,0x0c40,op_or8(RD8(DS,0x0c40), 0x20));  /* 029e or byte ptr [0xc40], 0x20 */
  SI = POP();  /* 02a3 pop si */
  SP = BP;  /* 02a4 mov sp, bp */
  BP = POP();  /* 02a6 pop bp */
  CYC(10); RETF();  /* 02a7 retf  */
}


/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void dos_1eb6_0032(void) {
  FN_ENTER(0x1eb60032u);
  PUSH(BP);  /* 0032 push bp */
  PUSH(DS);  /* 0033 push ds */
  AX = 0x3300;  /* 0034 mov ax, 0x3300 */
  CYC(4); rt_int(0x21, 0x1eb60037u);  /* 0037 int 0x21 */
  WR8(DS,0x1d72,DL);  /* 0039 mov byte ptr [0x1d72], dl */
  AX = 0x3301;  /* 003d mov ax, 0x3301 */
  DL = 0x1;  /* 0040 mov dl, 1 */
  CYC(4); rt_int(0x21, 0x1eb60042u);  /* 0042 int 0x21 */
  PUSH(DI);  /* 0044 push di */
  PUSH(DS);  /* 0045 push ds */
  AX = 0x351b;  /* 0046 mov ax, 0x351b */
  DI = 0x1d6a;  /* 0049 mov di, 0x1d6a */
  CYC(5); CALL(dos_1eb6_0081, 0x004f);  /* 004c call 0x81 */
  DS = POP();  /* 004f pop ds */
  AX = 0x3523;  /* 0050 mov ax, 0x3523 */
  DI = 0x1d6e;  /* 0053 mov di, 0x1d6e */
  CYC(4); CALL(dos_1eb6_0081, 0x0059);  /* 0056 call 0x81 */
  DI = POP();  /* 0059 pop di */
  DS = POP();  /* 005a pop ds */
  BP = POP();  /* 005b pop bp */
  CYC(4); RETF();  /* 005c retf  */
}

void dos_1eb6_005d(void) {
  FN_ENTER(0x1eb6005du);
  PUSH(BP);  /* 005d push bp */
  PUSH(DS);  /* 005e push ds */
  PUSH(DS);  /* 005f push ds */
  PUSH(DS);  /* 0060 push ds */
  { uint16_t a_ = 0x1d6e; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); DX = v_; }  /* 0061 lds dx, ptr [0x1d6e] */
  AX = 0x2523;  /* 0065 mov ax, 0x2523 */
  CYC(7); rt_int(0x21, 0x1eb60068u);  /* 0068 int 0x21 */
  DS = POP();  /* 006a pop ds */
  { uint16_t a_ = 0x1d6a; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); DX = v_; }  /* 006b lds dx, ptr [0x1d6a] */
  AX = 0x251b;  /* 006f mov ax, 0x251b */
  CYC(4); rt_int(0x21, 0x1eb60072u);  /* 0072 int 0x21 */
  DS = POP();  /* 0074 pop ds */
  AX = 0x3301;  /* 0075 mov ax, 0x3301 */
  DL = RD8(DS,0x1d72);  /* 0078 mov dl, byte ptr [0x1d72] */
  CYC(4); rt_int(0x21, 0x1eb6007cu);  /* 007c int 0x21 */
  DS = POP();  /* 007e pop ds */
  BP = POP();  /* 007f pop bp */
  CYC(3); RETF();  /* 0080 retf  */
}

void dos_1eb6_0081(void) {
  FN_ENTER(0x1eb60081u);
  CYC(1); rt_int(0x21, 0x1eb60081u);  /* 0081 int 0x21 */
  WR16(DS,DI,BX);  /* 0083 mov word ptr [di], bx */
  WR16(DS,(uint16_t)(DI + 0x2),ES);  /* 0085 mov word ptr [di + 2], es */
  PUSH(SEG(0x1eb6));  /* 0088 push cs */
  DS = POP();  /* 0089 pop ds */
  DX = 0xe;  /* 008a mov dx, 0xe */
  AH = 0x25;  /* 008d mov ah, 0x25 */
  CYC(7); rt_int(0x21, 0x1eb6008fu);  /* 008f int 0x21 */
  CYC(1); RETN();  /* 0091 ret  */
}

void dos_1ebf_0002(void) {
  FN_ENTER(0x1ebf0002u);
  PUSH(BP);  /* 0002 push bp */
  BP = SP;  /* 0003 mov bp, sp */
  PUSH(SI);  /* 0005 push si */
  PUSH(DI);  /* 0006 push di */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0007 mov al, byte ptr [bp + 6] */
  AH = 0x35;  /* 000a mov ah, 0x35 */
  CYC(7); rt_int(0x21, 0x1ebf000cu);  /* 000c int 0x21 */
  AX = ES;  /* 000e mov ax, es */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0010 les si, ptr [bp + 8] */
  WR16(ES,SI,BX);  /* 0013 mov word ptr es:[si], bx */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0016 les si, ptr [bp + 0xc] */
  WR16(ES,SI,AX);  /* 0019 mov word ptr es:[si], ax */
  DI = POP();  /* 001c pop di */
  SI = POP();  /* 001d pop si */
  BP = POP();  /* 001e pop bp */
  CYC(9); RETF();  /* 001f retf  */
}

void dos_1ebf_0020(void) {
  FN_ENTER(0x1ebf0020u);
  goto L_0020;
 L_001c:
  DI = POP();  /* 001c pop di */
  SI = POP();  /* 001d pop si */
  BP = POP();  /* 001e pop bp */
  CYC(4); RETF();  /* 001f retf  */
 L_0020:
  PUSH(BP);  /* 0020 push bp */
  BP = SP;  /* 0021 mov bp, sp */
  PUSH(SI);  /* 0023 push si */
  PUSH(DI);  /* 0024 push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0025 mov dx, word ptr [bp + 8] */
  PUSH(DS);  /* 0028 push ds */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0029 mov al, byte ptr [bp + 6] */
  DS = RD16(SS,(uint16_t)(BP + 0xa));  /* 002c mov ds, word ptr [bp + 0xa] */
  AH = 0x25;  /* 002f mov ah, 0x25 */
  CYC(10); rt_int(0x21, 0x1ebf0031u);  /* 0031 int 0x21 */
  DS = POP();  /* 0033 pop ds */
  CYC(2); POLL(); goto L_001c;  /* 0034 jmp 0x1c */
}

void fn_1ebf_0036(void) {
  FN_ENTER(0x1ebf0036u);
  PUSH(BP);  /* 0036 push bp */
  BP = SP;  /* 0037 mov bp, sp */
  PUSH(DS);  /* 0039 push ds */
  PUSH(BX);  /* 003a push bx */
  { uint16_t a_ = (uint16_t)(BP + 0x2); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 003b lds bx, ptr [bp + 2] */
  WR16(DS,(uint16_t)(BX + 0x14),AX);  /* 003e mov word ptr [bx + 0x14], ax */
  WR16(DS,(uint16_t)(BX + 0x16),POP());  /* 0041 pop word ptr [bx + 0x16] */
  WR16(DS,(uint16_t)(BX + 0x18),CX);  /* 0044 mov word ptr [bx + 0x18], cx */
  WR16(DS,(uint16_t)(BX + 0x1a),DX);  /* 0047 mov word ptr [bx + 0x1a], dx */
  WR16(DS,(uint16_t)(BX + 0x1c),SI);  /* 004a mov word ptr [bx + 0x1c], si */
  WR16(DS,(uint16_t)(BX + 0x1e),DI);  /* 004d mov word ptr [bx + 0x1e], di */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0050 mov ax, word ptr [bp + 0xa] */
  WR16(DS,(uint16_t)(BX + 0x22),AX);  /* 0053 mov word ptr [bx + 0x22], ax */
  WR16(DS,(uint16_t)(BX + 0x24),ES);  /* 0056 mov word ptr [bx + 0x24], es */
  WR16(DS,(uint16_t)(BX + 0x26),SEG(0x1ebf));  /* 0059 mov word ptr [bx + 0x26], cs */
  WR16(DS,(uint16_t)(BX + 0x28),SS);  /* 005c mov word ptr [bx + 0x28], ss */
  WR16(DS,(uint16_t)(BX + 0x2a),POP());  /* 005f pop word ptr [bx + 0x2a] */
  op_sub16(RD16(DS,(uint16_t)(BX + 0x6)), 0x0);  /* 0062 cmp word ptr [bx + 6], 0 */
  CYC(19); if (ZF) { goto L_0075; }  /* 0066 je 0x75 */
  WR16(DS,(uint16_t)(BX + 0xa),SP);  /* 0068 mov word ptr [bx + 0xa], sp */
  WR16(DS,(uint16_t)(BX + 0xc),SS);  /* 006b mov word ptr [bx + 0xc], ss */
  IFLAG = 0;  /* 006e cli  */
  SS = RD16(DS,(uint16_t)(BX + 0x8));  /* 006f mov ss, word ptr [bx + 8] */
  SP = RD16(DS,(uint16_t)(BX + 0x6));  /* 0072 mov sp, word ptr [bx + 6] */
  CYC(5);
 L_0075:
  PUSH(BX);  /* 0075 push bx */
  DF = 0;  /* 0076 cld  */
  PUSH(DS);  /* 0077 push ds */
  PUSH(DS);  /* 0078 push ds */
  ES = POP();  /* 0079 pop es */
  DS = RD16(DS,(uint16_t)(BX + 0xe));  /* 007a mov ds, word ptr [bx + 0xe] */
  PUSH(ES);  /* 007d push es */
  PUSH(BX);  /* 007e push bx */
  CYC(9); { uint16_t o_ = RD16(ES,(uint16_t)(BX + 0x10)), s_ = RD16(ES,(uint16_t)(((uint16_t)(BX + 0x10)) + 2)); PUSH(SEG(0x1ebf)); PUSH(0x0083); rt_callf(s_, o_, 0x1ebf007fu); CHKRETF(0x0083, SEG(0x1ebf), 0x1ebf007fu); }  /* 007f lcall es:[bx + 0x10] */
  SP = (uint16_t)(SP + 0x4);  /* 0083 add sp, 4 */
  DS = POP();  /* 0086 pop ds */
  BX = POP();  /* 0087 pop bx */
  /* 0088 cmp word ptr [bx + 6], 0  -- folded into the jump below */
  CYC(5); if (RD16(DS,(uint16_t)(BX + 0x6)) == 0x0) { goto L_0095; }  /* 008c je 0x95 */
  IFLAG = 0;  /* 008e cli  */
  SS = RD16(DS,(uint16_t)(BX + 0xc));  /* 008f mov ss, word ptr [bx + 0xc] */
  SP = RD16(DS,(uint16_t)(BX + 0xa));  /* 0092 mov sp, word ptr [bx + 0xa] */
  CYC(3);
 L_0095:
  AX = op_or16(AX, AX);  /* 0095 or ax, ax */
  CYC(2); if (!ZF) { goto L_00a9; }  /* 0097 jne 0xa9 */
  AX = RD16(DS,(uint16_t)(BX + 0x2));  /* 0099 mov ax, word ptr [bx + 2] */
  WR16(SS,(uint16_t)(BP + 0x4),AX);  /* 009c mov word ptr [bp + 4], ax */
  AX = RD16(DS,BX);  /* 009f mov ax, word ptr [bx] */
  WR16(SS,(uint16_t)(BP + 0x2),AX);  /* 00a1 mov word ptr [bp + 2], ax */
  PUSH(RD16(DS,(uint16_t)(BX + 0x22)));  /* 00a4 push word ptr [bx + 0x22] */
  CYC(6); goto L_00af;  /* 00a7 jmp 0xaf */
 L_00a9:
  AX = RD16(DS,(uint16_t)(BX + 0x22));  /* 00a9 mov ax, word ptr [bx + 0x22] */
  WR16(SS,(uint16_t)(BP + 0xa),AX);  /* 00ac mov word ptr [bp + 0xa], ax */
  CYC(2);
 L_00af:
  PUSH(RD16(DS,(uint16_t)(BX + 0x2a)));  /* 00af push word ptr [bx + 0x2a] */
  ES = RD16(DS,(uint16_t)(BX + 0x24));  /* 00b2 mov es, word ptr [bx + 0x24] */
  DI = RD16(DS,(uint16_t)(BX + 0x1e));  /* 00b5 mov di, word ptr [bx + 0x1e] */
  SI = RD16(DS,(uint16_t)(BX + 0x1c));  /* 00b8 mov si, word ptr [bx + 0x1c] */
  DX = RD16(DS,(uint16_t)(BX + 0x1a));  /* 00bb mov dx, word ptr [bx + 0x1a] */
  CX = RD16(DS,(uint16_t)(BX + 0x18));  /* 00be mov cx, word ptr [bx + 0x18] */
  AX = RD16(DS,(uint16_t)(BX + 0x14));  /* 00c1 mov ax, word ptr [bx + 0x14] */
  BX = RD16(DS,(uint16_t)(BX + 0x16));  /* 00c4 mov bx, word ptr [bx + 0x16] */
  DS = POP();  /* 00c7 pop ds */
  CYC(10); if (ZF) { goto L_00cf; }  /* 00c8 je 0xcf */
  BP = POP();  /* 00ca pop bp */
  SP = op_add16(SP, 0x4);  /* 00cb add sp, 4 */
  CYC(3); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 00ce iret  */
 L_00cf:
  CYC(1); goto L_00d2;  /* 00cf jmp 0xd2 */
 L_00d2:
  PUSH(SEG(0x1ebf));  /* 00d2 push cs */
  CYC(2); CALL(fn_1ebf_00d1, 0x00d6);  /* 00d3 call 0xd1 */
  BP = POP();  /* 00d6 pop bp */
  CYC(2); RETF();  /* 00d7 retf  */
}

void fn_1ebf_00d1(void) {
  FN_ENTER(0x1ebf00d1u);
  CYC(1); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 00d1 iret  */
}

void dos_1ebf_00d8(void) {
  FN_ENTER(0x1ebf00d8u);
  PUSH(BP);  /* 00d8 push bp */
  BP = SP;  /* 00d9 mov bp, sp */
  PUSH(SI);  /* 00db push si */
  PUSH(DI);  /* 00dc push di */
  AX = 0x31;  /* 00dd mov ax, 0x31 */
  PUSH(AX);  /* 00e0 push ax */
  CYC(7); CALLF(fn_1ac1_0082, 0x00e6, SEG(0x1ebf));  /* 00e1 lcall 0x1ac1, 0x82 */
  BX = POP();  /* 00e6 pop bx */
  DX = op_or16(DX, DX);  /* 00e7 or dx, dx */
  CYC(3); if (ZF) { goto L_0129; }  /* 00e9 je 0x129 */
  ES = DX;  /* 00eb mov es, dx */
  SI = AX;  /* 00ed mov si, ax */
  WR8(ES,SI,0x9a);  /* 00ef mov byte ptr es:[si], 0x9a */
  WR16(ES,(uint16_t)(SI + 0x1),0x36);  /* 00f3 mov word ptr es:[si + 1], 0x36 */
  WR16(ES,(uint16_t)(SI + 0x3),SEG(0x1ebf));  /* 00f9 mov word ptr es:[si + 3], cs */
  WR16(ES,(uint16_t)(SI + 0x13),DS);  /* 00fd mov word ptr es:[si + 0x13], ds */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0101 mov ax, word ptr [bp + 0xc] */
  WR16(ES,(uint16_t)(SI + 0x9),AX);  /* 0104 mov word ptr es:[si + 9], ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0108 cdq  */
  AX = op_or16(AX, AX);  /* 0109 or ax, ax */
  CYC(11); if (ZF) { goto L_0130; }  /* 010b je 0x130 */
  op_sub16(AX, 0x80);  /* 010d cmp ax, 0x80 */
  CYC(2); if (!CF) { goto L_0115; }  /* 0110 jae 0x115 */
  AX = 0x80;  /* 0112 mov ax, 0x80 */
  CYC(1);
 L_0115:
  WR16(ES,(uint16_t)(SI + 0x9),AX);  /* 0115 mov word ptr es:[si + 9], ax */
  PUSH(ES);  /* 0119 push es */
  PUSH(AX);  /* 011a push ax */
  CYC(4); CALLF(fn_1ac1_0082, 0x0120, SEG(0x1ebf));  /* 011b lcall 0x1ac1, 0x82 */
  BX = POP();  /* 0120 pop bx */
  ES = POP();  /* 0121 pop es */
  DX = op_or16(DX, DX);  /* 0122 or dx, dx */
  CYC(4); if (!ZF) { goto L_012c; }  /* 0124 jne 0x12c */
  CYC(1); goto L_0169;  /* 0126 jmp 0x169 */
 L_0129:
  CYC(1); goto L_0173;  /* 0129 jmp 0x173 */
 L_012c:
  AX = op_add16(AX, RD16(ES,(uint16_t)(SI + 0x9)));  /* 012c add ax, word ptr es:[si + 9] */
  CYC(1);
 L_0130:
  WR16(ES,(uint16_t)(SI + 0xb),AX);  /* 0130 mov word ptr es:[si + 0xb], ax */
  WR16(ES,(uint16_t)(SI + 0xd),DX);  /* 0134 mov word ptr es:[si + 0xd], dx */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0138 mov ax, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x15),AX);  /* 013b mov word ptr es:[si + 0x15], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 013f mov ax, word ptr [bp + 0xa] */
  WR16(ES,(uint16_t)(SI + 0x17),AX);  /* 0142 mov word ptr es:[si + 0x17], ax */
  PUSH(ES);  /* 0146 push es */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0147 mov al, byte ptr [bp + 6] */
  AH = 0x35;  /* 014a mov ah, 0x35 */
  CYC(10); rt_int(0x21, 0x1ebf014cu);  /* 014c int 0x21 */
  CX = ES;  /* 014e mov cx, es */
  ES = POP();  /* 0150 pop es */
  WR16(ES,(uint16_t)(SI + 0x5),BX);  /* 0151 mov word ptr es:[si + 5], bx */
  WR16(ES,(uint16_t)(SI + 0x7),CX);  /* 0155 mov word ptr es:[si + 7], cx */
  PUSH(DS);  /* 0159 push ds */
  PUSH(ES);  /* 015a push es */
  DS = POP();  /* 015b pop ds */
  DX = SI;  /* 015c mov dx, si */
  AH = 0x25;  /* 015e mov ah, 0x25 */
  CYC(10); rt_int(0x21, 0x1ebf0160u);  /* 0160 int 0x21 */
  DS = POP();  /* 0162 pop ds */
  AX = op_xor16(AX, AX);  /* 0163 xor ax, ax */
  CYC(2);
 L_0165:
  DI = POP();  /* 0165 pop di */
  SI = POP();  /* 0166 pop si */
  BP = POP();  /* 0167 pop bp */
  CYC(4); RETF();  /* 0168 retf  */
 L_0169:
  PUSH(ES);  /* 0169 push es */
  PUSH(SI);  /* 016a push si */
  CYC(3); CALLF(dos_1ac1_0220, 0x0170, SEG(0x1ebf));  /* 016b lcall 0x1ac1, 0x220 */
  SP = op_add16(SP, 0x4);  /* 0170 add sp, 4 */
  CYC(1);
 L_0173:
  AX = 0xffff;  /* 0173 mov ax, 0xffff */
  CYC(2); POLL(); goto L_0165;  /* 0176 jmp 0x165 */
}

void fn_1ebf_0128(void) {
  FN_ENTER(0x1ebf0128u);
  ;  /* 0128 nop  */
  CYC(2); goto L_0173;  /* 0129 jmp 0x173 */
 L_0165:
  DI = POP();  /* 0165 pop di */
  SI = POP();  /* 0166 pop si */
  BP = POP();  /* 0167 pop bp */
  CYC(4); RETF();  /* 0168 retf  */
 L_0173:
  AX = 0xffff;  /* 0173 mov ax, 0xffff */
  CYC(2); POLL(); goto L_0165;  /* 0176 jmp 0x165 */
}

void dos_1ebf_012b(void) {
  FN_ENTER(0x1ebf012bu);
  ;  /* 012b nop  */
  AX = op_add16(AX, RD16(ES,(uint16_t)(SI + 0x9)));  /* 012c add ax, word ptr es:[si + 9] */
  WR16(ES,(uint16_t)(SI + 0xb),AX);  /* 0130 mov word ptr es:[si + 0xb], ax */
  WR16(ES,(uint16_t)(SI + 0xd),DX);  /* 0134 mov word ptr es:[si + 0xd], dx */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0138 mov ax, word ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x15),AX);  /* 013b mov word ptr es:[si + 0x15], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 013f mov ax, word ptr [bp + 0xa] */
  WR16(ES,(uint16_t)(SI + 0x17),AX);  /* 0142 mov word ptr es:[si + 0x17], ax */
  PUSH(ES);  /* 0146 push es */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0147 mov al, byte ptr [bp + 6] */
  AH = 0x35;  /* 014a mov ah, 0x35 */
  CYC(12); rt_int(0x21, 0x1ebf014cu);  /* 014c int 0x21 */
  CX = ES;  /* 014e mov cx, es */
  ES = POP();  /* 0150 pop es */
  WR16(ES,(uint16_t)(SI + 0x5),BX);  /* 0151 mov word ptr es:[si + 5], bx */
  WR16(ES,(uint16_t)(SI + 0x7),CX);  /* 0155 mov word ptr es:[si + 7], cx */
  PUSH(DS);  /* 0159 push ds */
  PUSH(ES);  /* 015a push es */
  DS = POP();  /* 015b pop ds */
  DX = SI;  /* 015c mov dx, si */
  AH = 0x25;  /* 015e mov ah, 0x25 */
  CYC(10); rt_int(0x21, 0x1ebf0160u);  /* 0160 int 0x21 */
  DS = POP();  /* 0162 pop ds */
  AX = op_xor16(AX, AX);  /* 0163 xor ax, ax */
  DI = POP();  /* 0165 pop di */
  SI = POP();  /* 0166 pop si */
  BP = POP();  /* 0167 pop bp */
  CYC(6); RETF();  /* 0168 retf  */
}

void dos_1ebf_0178(void) {
  FN_ENTER(0x1ebf0178u);
  PUSH(BP);  /* 0178 push bp */
  BP = SP;  /* 0179 mov bp, sp */
  PUSH(SI);  /* 017b push si */
  PUSH(DI);  /* 017c push di */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 017d mov al, byte ptr [bp + 6] */
  AH = 0x35;  /* 0180 mov ah, 0x35 */
  CYC(7); rt_int(0x21, 0x1ebf0182u);  /* 0182 int 0x21 */
  AX = RD16(ES,(uint16_t)(BX + 0x9));  /* 0184 mov ax, word ptr es:[bx + 9] */
  AX = op_or16(AX, AX);  /* 0188 or ax, ax */
  CYC(3); if (ZF) { goto L_01a5; }  /* 018a je 0x1a5 */
  AX = RD16(ES,(uint16_t)(BX + 0xb));  /* 018c mov ax, word ptr es:[bx + 0xb] */
  AX = op_sub16(AX, RD16(ES,(uint16_t)(BX + 0x9)));  /* 0190 sub ax, word ptr es:[bx + 9] */
  PUSH(ES);  /* 0194 push es */
  PUSH(BX);  /* 0195 push bx */
  PUSH(RD16(ES,(uint16_t)(BX + 0xd)));  /* 0196 push word ptr es:[bx + 0xd] */
  PUSH(AX);  /* 019a push ax */
  CYC(7); CALLF(dos_1ac1_0220, 0x01a0, SEG(0x1ebf));  /* 019b lcall 0x1ac1, 0x220 */
  SP = op_add16(SP, 0x4);  /* 01a0 add sp, 4 */
  BX = POP();  /* 01a3 pop bx */
  ES = POP();  /* 01a4 pop es */
  CYC(3);
 L_01a5:
  DX = RD16(ES,(uint16_t)(BX + 0x5));  /* 01a5 mov dx, word ptr es:[bx + 5] */
  PUSH(DS);  /* 01a9 push ds */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 01aa mov al, byte ptr [bp + 6] */
  DS = RD16(ES,(uint16_t)(BX + 0x7));  /* 01ad mov ds, word ptr es:[bx + 7] */
  AH = 0x25;  /* 01b1 mov ah, 0x25 */
  CYC(6); rt_int(0x21, 0x1ebf01b3u);  /* 01b3 int 0x21 */
  DS = POP();  /* 01b5 pop ds */
  PUSH(ES);  /* 01b6 push es */
  PUSH(BX);  /* 01b7 push bx */
  CYC(4); CALLF(dos_1ac1_0220, 0x01bd, SEG(0x1ebf));  /* 01b8 lcall 0x1ac1, 0x220 */
  SP = (uint16_t)(SP + 0x4);  /* 01bd add sp, 4 */
  AX = op_xor16(AX, AX);  /* 01c0 xor ax, ax */
  DI = POP();  /* 01c2 pop di */
  SI = POP();  /* 01c3 pop si */
  BP = POP();  /* 01c4 pop bp */
  CYC(6); RETF();  /* 01c5 retf  */
}

void fn_1ebf_01c6(void) {
  FN_ENTER(0x1ebf01c6u);
  IFLAG = 1;  /* 01c6 sti  */
  CYC(2); RETF();  /* 01c7 retf  */
}

void fn_1ebf_01c8(void) {
  FN_ENTER(0x1ebf01c8u);
  IFLAG = 0;  /* 01c8 cli  */
  CYC(2); RETF();  /* 01c9 retf  */
}

void fn_1ebf_01ca(void) {
  FN_ENTER(0x1ebf01cau);
  PUSH(BP);  /* 01ca push bp */
  BP = SP;  /* 01cb mov bp, sp */
  PUSH(SI);  /* 01cd push si */
  PUSH(DI);  /* 01ce push di */
  PUSH(DS);  /* 01cf push ds */
  PUSH(get_flags());  /* 01d0 pushf  */
  DX = POP();  /* 01d1 pop dx */
  PUSH(DX);  /* 01d2 push dx */
  PUSH(SEG(0x1ebf));  /* 01d3 push cs */
  AX = 0x1fe;  /* 01d4 mov ax, 0x1fe */
  PUSH(AX);  /* 01d7 push ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01d8 lds bx, ptr [bp + 6] */
  DH = op_and8(DH, 0xc);  /* 01db and dh, 0xc */
  PUSH(DX);  /* 01de push dx */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 01df push word ptr [bx + 2] */
  PUSH(RD16(DS,BX));  /* 01e2 push word ptr [bx] */
  ES = RD16(DS,(uint16_t)(BX + 0x24));  /* 01e4 mov es, word ptr [bx + 0x24] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2a)));  /* 01e7 push word ptr [bx + 0x2a] */
  AX = RD16(DS,(uint16_t)(BX + 0x14));  /* 01ea mov ax, word ptr [bx + 0x14] */
  CX = RD16(DS,(uint16_t)(BX + 0x18));  /* 01ed mov cx, word ptr [bx + 0x18] */
  DX = RD16(DS,(uint16_t)(BX + 0x1a));  /* 01f0 mov dx, word ptr [bx + 0x1a] */
  SI = RD16(DS,(uint16_t)(BX + 0x1c));  /* 01f3 mov si, word ptr [bx + 0x1c] */
  DI = RD16(DS,(uint16_t)(BX + 0x1e));  /* 01f6 mov di, word ptr [bx + 0x1e] */
  BX = RD16(DS,(uint16_t)(BX + 0x16));  /* 01f9 mov bx, word ptr [bx + 0x16] */
  DS = POP();  /* 01fc pop ds */
  CYC(26); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 01fd iret  */
}

void fn_1ee1_000c(void) {
  FN_ENTER(0x1ee1000cu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x8);  /* 000c enter 8, 0 */
  PUSH(SI);  /* 0010 push si */
  PUSH(DI);  /* 0011 push di */
  AX = op_xor16(AX, AX);  /* 0012 xor ax, ax */
  DI = AX;  /* 0014 mov di, ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0016 mov word ptr [bp - 6], ax */
  CYC(7); CALLF(fn_2662_0008, 0x001e, SEG(0x1ee1));  /* 0019 lcall 0x2662, 8 */
  AX = op_or16(AX, AX);  /* 001e or ax, ax */
  CYC(2); if (ZF) { goto L_002d; }  /* 0020 je 0x2d */
  AX = 0x27;  /* 0022 mov ax, 0x27 */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0025 mov word ptr [bp - 6], ax */
  DI = op_inc16(DI);  /* 0028 inc di */
  DI = POP();  /* 0029 pop di */
  SI = POP();  /* 002a pop si */
  SP = BP; BP = POP();  /* 002b leave  */
  CYC(7); RETF();  /* 002c retf  */
 L_002d:
  CYC(1); CALLF(io_1ee1_0be5, 0x0032, SEG(0x1ee1));  /* 002d lcall 0x1ee1, 0xbe5 */
  AX = op_or16(AX, AX);  /* 0032 or ax, ax */
  CYC(2); if (ZF) { goto L_0056; }  /* 0034 je 0x56 */
  CYC(1); CALLF(io_1ee1_0cee, 0x003b, SEG(0x1ee1));  /* 0036 lcall 0x1ee1, 0xcee */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 003b mov word ptr [bp - 8], ax */
  /* 003e cmp ax, 0xbb8  -- folded into the jump below */
  CYC(3); if (AX != 0xbb8) { goto L_0049; }  /* 0041 jne 0x49 */
  WR16(SS,(uint16_t)(BP - 0x6),0x1e);  /* 0043 mov word ptr [bp - 6], 0x1e */
  DI = (uint16_t)(DI + 1);  /* 0048 inc di */
  CYC(2);
 L_0049:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x8)), 0xfa0);  /* 0049 cmp word ptr [bp - 8], 0xfa0 */
  CYC(2); if (!ZF) { goto L_0056; }  /* 004e jne 0x56 */
  WR16(SS,(uint16_t)(BP - 0x6),0x1f);  /* 0050 mov word ptr [bp - 6], 0x1f */
  DI = op_inc16(DI);  /* 0055 inc di */
  CYC(2);
 L_0056:
  CYC(1); CALLF(io_1ee1_0b6b, 0x005b, SEG(0x1ee1));  /* 0056 lcall 0x1ee1, 0xb6b */
  AX = op_or16(AX, AX);  /* 005b or ax, ax */
  CYC(2); if (ZF) { goto L_007f; }  /* 005d je 0x7f */
  CYC(1); CALLF(io_1ee1_0bcc, 0x0064, SEG(0x1ee1));  /* 005f lcall 0x1ee1, 0xbcc */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0064 mov word ptr [bp - 8], ax */
  /* 0067 cmp ax, 0x2260  -- folded into the jump below */
  CYC(3); if (AX != 0x2260) { goto L_0072; }  /* 006a jne 0x72 */
  WR16(SS,(uint16_t)(BP - 0x6),0x19);  /* 006c mov word ptr [bp - 6], 0x19 */
  DI = (uint16_t)(DI + 1);  /* 0071 inc di */
  CYC(2);
 L_0072:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x8)), 0x22c4);  /* 0072 cmp word ptr [bp - 8], 0x22c4 */
  CYC(2); if (!ZF) { goto L_007f; }  /* 0077 jne 0x7f */
  WR16(SS,(uint16_t)(BP - 0x6),0x1a);  /* 0079 mov word ptr [bp - 6], 0x1a */
  DI = op_inc16(DI);  /* 007e inc di */
  CYC(2);
 L_007f:
  CYC(1); CALLF(fn_1ee1_08e9, 0x0084, SEG(0x1ee1));  /* 007f lcall 0x1ee1, 0x8e9 */
  AX = op_or16(AX, AX);  /* 0084 or ax, ax */
  CYC(2); if (ZF) { goto L_00a9; }  /* 0086 je 0xa9 */
  CYC(1); CALLF(fn_1ee1_0937, 0x008d, SEG(0x1ee1));  /* 0088 lcall 0x1ee1, 0x937 */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 008d mov byte ptr [bp - 2], al */
  /* 0090 cmp byte ptr [bp - 2], 1  -- folded into the jump below */
  CYC(3); if (RD8(SS,(uint16_t)(BP - 0x2)) != 0x1) { goto L_009d; }  /* 0094 jne 0x9d */
  AX = 0x1;  /* 0096 mov ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0099 mov word ptr [bp - 6], ax */
  DI = (uint16_t)(DI + 1);  /* 009c inc di */
  CYC(3);
 L_009d:
  op_sub8(RD8(SS,(uint16_t)(BP - 0x2)), 0x2);  /* 009d cmp byte ptr [bp - 2], 2 */
  CYC(2); if ((SF!=OF)) { goto L_00a9; }  /* 00a1 jl 0xa9 */
  WR16(SS,(uint16_t)(BP - 0x6),0x2);  /* 00a3 mov word ptr [bp - 6], 2 */
  DI = op_inc16(DI);  /* 00a8 inc di */
  CYC(2);
 L_00a9:
  CYC(1); CALLF(io_1ee1_0941, 0x00ae, SEG(0x1ee1));  /* 00a9 lcall 0x1ee1, 0x941 */
  AX = op_or16(AX, AX);  /* 00ae or ax, ax */
  CYC(2); if (ZF) { goto L_00f7; }  /* 00b0 je 0xf7 */
  CYC(1); CALLF(io_1ee1_0968, 0x00b7, SEG(0x1ee1));  /* 00b2 lcall 0x1ee1, 0x968 */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 00b7 mov word ptr [bp - 8], ax */
  CX = 0x1;  /* 00ba mov cx, 1 */
  /* 00bd cmp ax, cx  -- folded into the jump below */
  CYC(4); if (AX != CX) { goto L_00c7; }  /* 00bf jne 0xc7 */
  WR16(SS,(uint16_t)(BP - 0x6),0x5);  /* 00c1 mov word ptr [bp - 6], 5 */
  DI = (uint16_t)(DI + 1);  /* 00c6 inc di */
  CYC(2);
 L_00c7:
  /* 00c7 cmp word ptr [bp - 8], 2  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x8)) != 0x2) { goto L_00d3; }  /* 00cb jne 0xd3 */
  WR16(SS,(uint16_t)(BP - 0x6),0x6);  /* 00cd mov word ptr [bp - 6], 6 */
  DI = (uint16_t)(DI + 1);  /* 00d2 inc di */
  CYC(2);
 L_00d3:
  /* 00d3 cmp word ptr [bp - 8], 3  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x8)) != 0x3) { goto L_00df; }  /* 00d7 jne 0xdf */
  WR16(SS,(uint16_t)(BP - 0x6),0x7);  /* 00d9 mov word ptr [bp - 6], 7 */
  DI = (uint16_t)(DI + 1);  /* 00de inc di */
  CYC(2);
 L_00df:
  /* 00df cmp word ptr [bp - 8], 5  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x8)) != 0x5) { goto L_00eb; }  /* 00e3 jne 0xeb */
  WR16(SS,(uint16_t)(BP - 0x6),0x8);  /* 00e5 mov word ptr [bp - 6], 8 */
  DI = (uint16_t)(DI + 1);  /* 00ea inc di */
  CYC(2);
 L_00eb:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x8)), 0x6);  /* 00eb cmp word ptr [bp - 8], 6 */
  CYC(2); if (!ZF) { goto L_00f7; }  /* 00ef jne 0xf7 */
  WR16(SS,(uint16_t)(BP - 0x6),0x9);  /* 00f1 mov word ptr [bp - 6], 9 */
  DI = op_inc16(DI);  /* 00f6 inc di */
  CYC(2);
 L_00f7:
  CYC(1); CALLF(fn_1ee1_09cf, 0x00fc, SEG(0x1ee1));  /* 00f7 lcall 0x1ee1, 0x9cf */
  AX = op_or16(AX, AX);  /* 00fc or ax, ax */
  CYC(2); if (ZF) { goto L_014a; }  /* 00fe je 0x14a */
  CYC(1); CALLF(fn_1ee1_0a0d, 0x0105, SEG(0x1ee1));  /* 0100 lcall 0x1ee1, 0xa0d */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0105 mov word ptr [bp - 8], ax */
  op_sub16(AX, 0x33);  /* 0108 cmp ax, 0x33 */
  CX = 0x1;  /* 010b mov cx, 1 */
  CYC(4); if (ZF) { goto L_0111; }  /* 010e je 0x111 */
  CX = (uint16_t)(CX - 1);  /* 0110 dec cx */
  CYC(1);
 L_0111:
  op_sub16(AX, 0x55);  /* 0111 cmp ax, 0x55 */
  AX = 0x1;  /* 0114 mov ax, 1 */
  CYC(3); if (ZF) { goto L_011a; }  /* 0117 je 0x11a */
  AX = (uint16_t)(AX - 1);  /* 0119 dec ax */
  CYC(1);
 L_011a:
  CX = op_or16(CX, AX);  /* 011a or cx, ax */
  CYC(2); if (ZF) { goto L_0124; }  /* 011c je 0x124 */
  WR16(SS,(uint16_t)(BP - 0x6),0xf);  /* 011e mov word ptr [bp - 6], 0xf */
  DI = (uint16_t)(DI + 1);  /* 0123 inc di */
  CYC(2);
 L_0124:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0124 mov ax, word ptr [bp - 8] */
  op_sub16(AX, 0x22);  /* 0127 cmp ax, 0x22 */
  CX = 0x1;  /* 012a mov cx, 1 */
  CYC(4); if (ZF) { goto L_0130; }  /* 012d je 0x130 */
  CX = (uint16_t)(CX - 1);  /* 012f dec cx */
  CYC(1);
 L_0130:
  op_sub16(AX, 0x11);  /* 0130 cmp ax, 0x11 */
  DX = 0x1;  /* 0133 mov dx, 1 */
  CYC(3); if (ZF) { goto L_0139; }  /* 0136 je 0x139 */
  DX = (uint16_t)(DX - 1);  /* 0138 dec dx */
  CYC(1);
 L_0139:
  AX = op_neg16(AX);  /* 0139 neg ax */
  AX = op_sbb16(AX, AX);  /* 013b sbb ax, ax */
  AX = (uint16_t)(AX + 1);  /* 013d inc ax */
  DX = (uint16_t)(DX | AX);  /* 013e or dx, ax */
  CX = op_or16(CX, DX);  /* 0140 or cx, dx */
  CYC(6); if (ZF) { goto L_014a; }  /* 0142 je 0x14a */
  WR16(SS,(uint16_t)(BP - 0x6),0x10);  /* 0144 mov word ptr [bp - 6], 0x10 */
  DI = op_inc16(DI);  /* 0149 inc di */
  CYC(2);
 L_014a:
  CYC(1); CALLF(fn_1ee1_0a29, 0x014f, SEG(0x1ee1));  /* 014a lcall 0x1ee1, 0xa29 */
  AX = op_or16(AX, AX);  /* 014f or ax, ax */
  CYC(2); if (ZF) { goto L_018c; }  /* 0151 je 0x18c */
  CYC(1); CALLF(io_1ee1_0a83, 0x0158, SEG(0x1ee1));  /* 0153 lcall 0x1ee1, 0xa83 */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0158 mov word ptr [bp - 8], ax */
  CX = 0x1;  /* 015b mov cx, 1 */
  /* 015e cmp ax, cx  -- folded into the jump below */
  CYC(4); if (AX != CX) { goto L_0168; }  /* 0160 jne 0x168 */
  WR16(SS,(uint16_t)(BP - 0x6),0x14);  /* 0162 mov word ptr [bp - 6], 0x14 */
  DI = (uint16_t)(DI + 1);  /* 0167 inc di */
  CYC(2);
 L_0168:
  /* 0168 cmp word ptr [bp - 8], 2  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x8)) != 0x2) { goto L_0174; }  /* 016c jne 0x174 */
  WR16(SS,(uint16_t)(BP - 0x6),0x15);  /* 016e mov word ptr [bp - 6], 0x15 */
  DI = (uint16_t)(DI + 1);  /* 0173 inc di */
  CYC(2);
 L_0174:
  /* 0174 cmp word ptr [bp - 8], 3  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x8)) != 0x3) { goto L_0180; }  /* 0178 jne 0x180 */
  WR16(SS,(uint16_t)(BP - 0x6),0x16);  /* 017a mov word ptr [bp - 6], 0x16 */
  DI = (uint16_t)(DI + 1);  /* 017f inc di */
  CYC(2);
 L_0180:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x8)), 0x4);  /* 0180 cmp word ptr [bp - 8], 4 */
  CYC(2); if (!ZF) { goto L_018c; }  /* 0184 jne 0x18c */
  WR16(SS,(uint16_t)(BP - 0x6),0x17);  /* 0186 mov word ptr [bp - 6], 0x17 */
  DI = op_inc16(DI);  /* 018b inc di */
  CYC(2);
 L_018c:
  CYC(1); CALLF(io_1ee1_0dba, 0x0191, SEG(0x1ee1));  /* 018c lcall 0x1ee1, 0xdba */
  AX = op_or16(AX, AX);  /* 0191 or ax, ax */
  CYC(2); if (ZF) { goto L_01ce; }  /* 0193 je 0x1ce */
  CYC(1); CALLF(io_1ee1_0e26, 0x019a, SEG(0x1ee1));  /* 0195 lcall 0x1ee1, 0xe26 */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 019a mov word ptr [bp - 8], ax */
  CX = 0x1;  /* 019d mov cx, 1 */
  /* 01a0 cmp ax, cx  -- folded into the jump below */
  CYC(4); if (AX != CX) { goto L_01aa; }  /* 01a2 jne 0x1aa */
  WR16(SS,(uint16_t)(BP - 0x6),0x23);  /* 01a4 mov word ptr [bp - 6], 0x23 */
  DI = (uint16_t)(DI + 1);  /* 01a9 inc di */
  CYC(2);
 L_01aa:
  /* 01aa cmp word ptr [bp - 8], 2  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x8)) != 0x2) { goto L_01b6; }  /* 01ae jne 0x1b6 */
  WR16(SS,(uint16_t)(BP - 0x6),0x24);  /* 01b0 mov word ptr [bp - 6], 0x24 */
  DI = (uint16_t)(DI + 1);  /* 01b5 inc di */
  CYC(2);
 L_01b6:
  /* 01b6 cmp word ptr [bp - 8], 3  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x8)) != 0x3) { goto L_01c2; }  /* 01ba jne 0x1c2 */
  WR16(SS,(uint16_t)(BP - 0x6),0x25);  /* 01bc mov word ptr [bp - 6], 0x25 */
  DI = (uint16_t)(DI + 1);  /* 01c1 inc di */
  CYC(2);
 L_01c2:
  /* 01c2 cmp word ptr [bp - 8], 4  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x8)) != 0x4) { goto L_01ce; }  /* 01c6 jne 0x1ce */
  WR16(SS,(uint16_t)(BP - 0x6),0x26);  /* 01c8 mov word ptr [bp - 6], 0x26 */
  DI = (uint16_t)(DI + 1);  /* 01cd inc di */
  CYC(2);
 L_01ce:
  DI = op_or16(DI, DI);  /* 01ce or di, di */
  CYC(2); if (!ZF) { goto L_01e1; }  /* 01d0 jne 0x1e1 */
  CYC(1); CALLF(fn_1ee1_0e82, 0x01d7, SEG(0x1ee1));  /* 01d2 lcall 0x1ee1, 0xe82 */
  AX = op_or16(AX, AX);  /* 01d7 or ax, ax */
  CYC(2); if (ZF) { goto L_01e1; }  /* 01d9 je 0x1e1 */
  WR16(SS,(uint16_t)(BP - 0x6),0x8);  /* 01db mov word ptr [bp - 6], 8 */
  DI = (uint16_t)(DI + 1);  /* 01e0 inc di */
  CYC(2);
 L_01e1:
  DI = op_or16(DI, DI);  /* 01e1 or di, di */
  CYC(2); if (!ZF) { goto L_01eb; }  /* 01e3 jne 0x1eb */
  AX = op_xor16(AX, AX);  /* 01e5 xor ax, ax */
  DI = POP();  /* 01e7 pop di */
  SI = POP();  /* 01e8 pop si */
  SP = BP; BP = POP();  /* 01e9 leave  */
  CYC(5); RETF();  /* 01ea retf  */
 L_01eb:
  op_sub16(DI, 0x1);  /* 01eb cmp di, 1 */
  CYC(2); if (!ZF) { goto L_01f7; }  /* 01ee jne 0x1f7 */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 01f0 mov ax, word ptr [bp - 6] */
  DI = POP();  /* 01f3 pop di */
  SI = POP();  /* 01f4 pop si */
  SP = BP; BP = POP();  /* 01f5 leave  */
  CYC(5); RETF();  /* 01f6 retf  */
 L_01f7:
  AX = DI;  /* 01f7 mov ax, di */
  op_sub16(AX, 0x1);  /* 01f9 cmp ax, 1 */
  CYC(3); if ((ZF||SF!=OF)) { goto L_0204; }  /* 01fc jle 0x204 */
  AX = op_neg16(AX);  /* 01fe neg ax */
  DI = POP();  /* 0200 pop di */
  SI = POP();  /* 0201 pop si */
  SP = BP; BP = POP();  /* 0202 leave  */
  CYC(5); RETF();  /* 0203 retf  */
 L_0204:
  DI = POP();  /* 0204 pop di */
  SI = POP();  /* 0205 pop si */
  SP = BP; BP = POP();  /* 0206 leave  */
  CYC(4); RETF();  /* 0207 retf  */
}

void fn_1ee1_0208(void) {
  FN_ENTER(0x1ee10208u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x6);  /* 0208 enter 6, 0 */
  PUSH(SI);  /* 020c push si */
  PUSH(DI);  /* 020d push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 020e mov si, word ptr [bp + 6] */
  op_sub16(RD16(DS,0xb322), 0x2);  /* 0211 cmp word ptr [0xb322], 2 */
  CYC(6); if (!ZF) { goto L_0231; }  /* 0216 jne 0x231 */
  PUSH(SI);  /* 0218 push si */
  CYC(2); CALLF(bios_1795_002c, 0x021e, SEG(0x1ee1));  /* 0219 lcall 0x1795, 0x2c */
  SP = (uint16_t)(SP + 1);  /* 021e inc sp */
  SP = op_inc16(SP);  /* 021f inc sp */
  CYC(3); CALLF(io_2651_00a4, 0x0225, SEG(0x1ee1));  /* 0220 lcall 0x2651, 0xa4 */
  PUSH(SI);  /* 0225 push si */
  CYC(2); CALLF(fn_1ee1_03ed, 0x022b, SEG(0x1ee1));  /* 0226 lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 022b inc sp */
  SP = op_inc16(SP);  /* 022c inc sp */
  DI = POP();  /* 022d pop di */
  SI = POP();  /* 022e pop si */
  SP = BP; BP = POP();  /* 022f leave  */
  CYC(6); RETF();  /* 0230 retf  */
 L_0231:
  AX = RD16(DS,0xb322);  /* 0231 mov ax, word ptr [0xb322] */
  op_sub16(AX, 0x6);  /* 0234 cmp ax, 6 */
  CX = 0x1;  /* 0237 mov cx, 1 */
  CYC(4); if (ZF) { goto L_023d; }  /* 023a je 0x23d */
  CX = (uint16_t)(CX - 1);  /* 023c dec cx */
  CYC(1);
 L_023d:
  op_sub16(AX, 0x7);  /* 023d cmp ax, 7 */
  AX = 0x1;  /* 0240 mov ax, 1 */
  CYC(3); if (ZF) { goto L_0246; }  /* 0243 je 0x246 */
  AX = (uint16_t)(AX - 1);  /* 0245 dec ax */
  CYC(1);
 L_0246:
  CX = op_or16(CX, AX);  /* 0246 or cx, ax */
  CYC(2); if (ZF) { goto L_0263; }  /* 0248 je 0x263 */
  PUSH(SI);  /* 024a push si */
  CYC(2); CALLF(bios_1795_002c, 0x0250, SEG(0x1ee1));  /* 024b lcall 0x1795, 0x2c */
  SP = (uint16_t)(SP + 1);  /* 0250 inc sp */
  SP = op_inc16(SP);  /* 0251 inc sp */
  CYC(3); CALLF(io_2648_0018, 0x0257, SEG(0x1ee1));  /* 0252 lcall 0x2648, 0x18 */
  PUSH(SI);  /* 0257 push si */
  CYC(2); CALLF(fn_1ee1_03ed, 0x025d, SEG(0x1ee1));  /* 0258 lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 025d inc sp */
  SP = op_inc16(SP);  /* 025e inc sp */
  DI = POP();  /* 025f pop di */
  SI = POP();  /* 0260 pop si */
  SP = BP; BP = POP();  /* 0261 leave  */
  CYC(6); RETF();  /* 0262 retf  */
 L_0263:
  op_sub16(RD16(DS,0xb322), 0xf);  /* 0263 cmp word ptr [0xb322], 0xf */
  CYC(2); if (!ZF) { goto L_0288; }  /* 0268 jne 0x288 */
  PUSH(SI);  /* 026a push si */
  CYC(2); CALLF(bios_1795_002c, 0x0270, SEG(0x1ee1));  /* 026b lcall 0x1795, 0x2c */
  SP = (uint16_t)(SP + 1);  /* 0270 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0271 inc sp */
  op_sub16(SI, 0x13);  /* 0272 cmp si, 0x13 */
  CYC(4); if ((ZF||SF!=OF)) { goto L_027c; }  /* 0275 jle 0x27c */
  CYC(1); CALLF(io_2644_0029, 0x027c, SEG(0x1ee1));  /* 0277 lcall 0x2644, 0x29 */
 L_027c:
  PUSH(SI);  /* 027c push si */
  CYC(2); CALLF(fn_1ee1_03ed, 0x0282, SEG(0x1ee1));  /* 027d lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 0282 inc sp */
  SP = op_inc16(SP);  /* 0283 inc sp */
  DI = POP();  /* 0284 pop di */
  SI = POP();  /* 0285 pop si */
  SP = BP; BP = POP();  /* 0286 leave  */
  CYC(6); RETF();  /* 0287 retf  */
 L_0288:
  op_sub16(RD16(DS,0xb322), 0x10);  /* 0288 cmp word ptr [0xb322], 0x10 */
  CYC(2); if (!ZF) { goto L_02a3; }  /* 028d jne 0x2a3 */
  PUSH(SI);  /* 028f push si */
  CYC(2); CALLF(bios_1795_002c, 0x0295, SEG(0x1ee1));  /* 0290 lcall 0x1795, 0x2c */
  SP = (uint16_t)(SP + 1);  /* 0295 inc sp */
  SP = op_inc16(SP);  /* 0296 inc sp */
  PUSH(SI);  /* 0297 push si */
  CYC(4); CALLF(fn_1ee1_03ed, 0x029d, SEG(0x1ee1));  /* 0298 lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 029d inc sp */
  SP = op_inc16(SP);  /* 029e inc sp */
  DI = POP();  /* 029f pop di */
  SI = POP();  /* 02a0 pop si */
  SP = BP; BP = POP();  /* 02a1 leave  */
  CYC(6); RETF();  /* 02a2 retf  */
 L_02a3:
  AX = RD16(DS,0xb322);  /* 02a3 mov ax, word ptr [0xb322] */
  op_sub16(AX, 0x17);  /* 02a6 cmp ax, 0x17 */
  CX = 0x1;  /* 02a9 mov cx, 1 */
  CYC(4); if (ZF) { goto L_02af; }  /* 02ac je 0x2af */
  CX = (uint16_t)(CX - 1);  /* 02ae dec cx */
  CYC(1);
 L_02af:
  op_sub16(AX, 0x14);  /* 02af cmp ax, 0x14 */
  DX = 0x1;  /* 02b2 mov dx, 1 */
  CYC(3); if (ZF) { goto L_02b8; }  /* 02b5 je 0x2b8 */
  DX = (uint16_t)(DX - 1);  /* 02b7 dec dx */
  CYC(1);
 L_02b8:
  op_sub16(AX, 0x15);  /* 02b8 cmp ax, 0x15 */
  AX = 0x1;  /* 02bb mov ax, 1 */
  CYC(3); if (ZF) { goto L_02c1; }  /* 02be je 0x2c1 */
  AX = (uint16_t)(AX - 1);  /* 02c0 dec ax */
  CYC(1);
 L_02c1:
  DX = (uint16_t)(DX | AX);  /* 02c1 or dx, ax */
  CX = op_or16(CX, DX);  /* 02c3 or cx, dx */
  CYC(3); if (ZF) { goto L_02e0; }  /* 02c5 je 0x2e0 */
  PUSH(SI);  /* 02c7 push si */
  CYC(2); CALLF(bios_1795_002c, 0x02cd, SEG(0x1ee1));  /* 02c8 lcall 0x1795, 0x2c */
  SP = (uint16_t)(SP + 1);  /* 02cd inc sp */
  SP = op_inc16(SP);  /* 02ce inc sp */
  CYC(3); CALLF(io_2638_0004, 0x02d4, SEG(0x1ee1));  /* 02cf lcall 0x2638, 4 */
  PUSH(SI);  /* 02d4 push si */
  CYC(2); CALLF(fn_1ee1_03ed, 0x02da, SEG(0x1ee1));  /* 02d5 lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 02da inc sp */
  SP = op_inc16(SP);  /* 02db inc sp */
  DI = POP();  /* 02dc pop di */
  SI = POP();  /* 02dd pop si */
  SP = BP; BP = POP();  /* 02de leave  */
  CYC(6); RETF();  /* 02df retf  */
 L_02e0:
  op_sub16(RD16(DS,0xb322), 0x19);  /* 02e0 cmp word ptr [0xb322], 0x19 */
  CYC(2); if (!ZF) { goto L_0305; }  /* 02e5 jne 0x305 */
  PUSH(SI);  /* 02e7 push si */
  CYC(2); CALLF(bios_1795_002c, 0x02ed, SEG(0x1ee1));  /* 02e8 lcall 0x1795, 0x2c */
  SP = (uint16_t)(SP + 1);  /* 02ed inc sp */
  SP = op_inc16(SP);  /* 02ee inc sp */
  CYC(3); CALLF(io_2686_0008, 0x02f4, SEG(0x1ee1));  /* 02ef lcall 0x2686, 8 */
  CYC(1); CALLF(io_1795_00d6, 0x02f9, SEG(0x1ee1));  /* 02f4 lcall 0x1795, 0xd6 */
  PUSH(SI);  /* 02f9 push si */
  CYC(2); CALLF(fn_1ee1_03ed, 0x02ff, SEG(0x1ee1));  /* 02fa lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 02ff inc sp */
  SP = op_inc16(SP);  /* 0300 inc sp */
  DI = POP();  /* 0301 pop di */
  SI = POP();  /* 0302 pop si */
  SP = BP; BP = POP();  /* 0303 leave  */
  CYC(6); RETF();  /* 0304 retf  */
 L_0305:
  op_sub16(RD16(DS,0xb322), 0x1a);  /* 0305 cmp word ptr [0xb322], 0x1a */
  CYC(2); if (!ZF) { goto L_0325; }  /* 030a jne 0x325 */
  PUSH(SI);  /* 030c push si */
  CYC(2); CALLF(bios_1795_002c, 0x0312, SEG(0x1ee1));  /* 030d lcall 0x1795, 0x2c */
  SP = (uint16_t)(SP + 1);  /* 0312 inc sp */
  SP = op_inc16(SP);  /* 0313 inc sp */
  CYC(3); CALLF(io_2686_0008, 0x0319, SEG(0x1ee1));  /* 0314 lcall 0x2686, 8 */
  PUSH(SI);  /* 0319 push si */
  CYC(2); CALLF(fn_1ee1_03ed, 0x031f, SEG(0x1ee1));  /* 031a lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 031f inc sp */
  SP = op_inc16(SP);  /* 0320 inc sp */
  DI = POP();  /* 0321 pop di */
  SI = POP();  /* 0322 pop si */
  SP = BP; BP = POP();  /* 0323 leave  */
  CYC(6); RETF();  /* 0324 retf  */
 L_0325:
  op_sub16(RD16(DS,0xb322), 0x1e);  /* 0325 cmp word ptr [0xb322], 0x1e */
  CYC(2); if (!ZF) { goto L_034a; }  /* 032a jne 0x34a */
  PUSH(SI);  /* 032c push si */
  CYC(2); CALLF(bios_1795_002c, 0x0332, SEG(0x1ee1));  /* 032d lcall 0x1795, 0x2c */
  SP = (uint16_t)(SP + 1);  /* 0332 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0333 inc sp */
  op_sub16(SI, 0x13);  /* 0334 cmp si, 0x13 */
  CYC(4); if ((ZF||SF!=OF)) { goto L_033e; }  /* 0337 jle 0x33e */
  CYC(1); CALLF(io_2634_0024, 0x033e, SEG(0x1ee1));  /* 0339 lcall 0x2634, 0x24 */
 L_033e:
  PUSH(SI);  /* 033e push si */
  CYC(2); CALLF(fn_1ee1_03ed, 0x0344, SEG(0x1ee1));  /* 033f lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 0344 inc sp */
  SP = op_inc16(SP);  /* 0345 inc sp */
  DI = POP();  /* 0346 pop di */
  SI = POP();  /* 0347 pop si */
  SP = BP; BP = POP();  /* 0348 leave  */
  CYC(6); RETF();  /* 0349 retf  */
 L_034a:
  op_sub16(RD16(DS,0xb322), 0x1f);  /* 034a cmp word ptr [0xb322], 0x1f */
  CYC(2); if (!ZF) { goto L_036f; }  /* 034f jne 0x36f */
  PUSH(SI);  /* 0351 push si */
  CYC(2); CALLF(bios_1795_002c, 0x0357, SEG(0x1ee1));  /* 0352 lcall 0x1795, 0x2c */
  SP = (uint16_t)(SP + 1);  /* 0357 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0358 inc sp */
  op_sub16(SI, 0x13);  /* 0359 cmp si, 0x13 */
  CYC(4); if ((ZF||SF!=OF)) { goto L_0363; }  /* 035c jle 0x363 */
  CYC(1); CALLF(io_2634_0004, 0x0363, SEG(0x1ee1));  /* 035e lcall 0x2634, 4 */
 L_0363:
  PUSH(SI);  /* 0363 push si */
  CYC(2); CALLF(fn_1ee1_03ed, 0x0369, SEG(0x1ee1));  /* 0364 lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 0369 inc sp */
  SP = op_inc16(SP);  /* 036a inc sp */
  DI = POP();  /* 036b pop di */
  SI = POP();  /* 036c pop si */
  SP = BP; BP = POP();  /* 036d leave  */
  CYC(6); RETF();  /* 036e retf  */
 L_036f:
  AX = RD16(DS,0xb322);  /* 036f mov ax, word ptr [0xb322] */
  op_sub16(AX, 0x24);  /* 0372 cmp ax, 0x24 */
  CX = 0x1;  /* 0375 mov cx, 1 */
  CYC(4); if (ZF) { goto L_037b; }  /* 0378 je 0x37b */
  CX = (uint16_t)(CX - 1);  /* 037a dec cx */
  CYC(1);
 L_037b:
  op_sub16(AX, 0x25);  /* 037b cmp ax, 0x25 */
  AX = 0x1;  /* 037e mov ax, 1 */
  CYC(3); if (ZF) { goto L_0384; }  /* 0381 je 0x384 */
  AX = (uint16_t)(AX - 1);  /* 0383 dec ax */
  CYC(1);
 L_0384:
  CX = op_or16(CX, AX);  /* 0384 or cx, ax */
  CYC(2); if (ZF) { goto L_03a1; }  /* 0386 je 0x3a1 */
  PUSH(SI);  /* 0388 push si */
  CYC(2); CALLF(bios_262c_000a, 0x038e, SEG(0x1ee1));  /* 0389 lcall 0x262c, 0xa */
  SP = (uint16_t)(SP + 1);  /* 038e inc sp */
  SP = op_inc16(SP);  /* 038f inc sp */
  CYC(3); CALLF(io_262c_003a, 0x0395, SEG(0x1ee1));  /* 0390 lcall 0x262c, 0x3a */
  PUSH(SI);  /* 0395 push si */
  CYC(2); CALLF(fn_1ee1_03ed, 0x039b, SEG(0x1ee1));  /* 0396 lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 039b inc sp */
  SP = op_inc16(SP);  /* 039c inc sp */
  DI = POP();  /* 039d pop di */
  SI = POP();  /* 039e pop si */
  SP = BP; BP = POP();  /* 039f leave  */
  CYC(6); RETF();  /* 03a0 retf  */
 L_03a1:
  op_sub16(RD16(DS,0xb322), 0x26);  /* 03a1 cmp word ptr [0xb322], 0x26 */
  CYC(2); if (!ZF) { goto L_03c6; }  /* 03a6 jne 0x3c6 */
  PUSH(SI);  /* 03a8 push si */
  CYC(2); CALLF(bios_262c_000a, 0x03ae, SEG(0x1ee1));  /* 03a9 lcall 0x262c, 0xa */
  SP = (uint16_t)(SP + 1);  /* 03ae inc sp */
  SP = op_inc16(SP);  /* 03af inc sp */
  CYC(3); CALLF(io_262c_003a, 0x03b5, SEG(0x1ee1));  /* 03b0 lcall 0x262c, 0x3a */
  CYC(1); CALLF(io_262c_004c, 0x03ba, SEG(0x1ee1));  /* 03b5 lcall 0x262c, 0x4c */
  PUSH(SI);  /* 03ba push si */
  CYC(2); CALLF(fn_1ee1_03ed, 0x03c0, SEG(0x1ee1));  /* 03bb lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 03c0 inc sp */
  SP = op_inc16(SP);  /* 03c1 inc sp */
  DI = POP();  /* 03c2 pop di */
  SI = POP();  /* 03c3 pop si */
  SP = BP; BP = POP();  /* 03c4 leave  */
  CYC(6); RETF();  /* 03c5 retf  */
 L_03c6:
  op_sub16(RD16(DS,0xb322), 0x27);  /* 03c6 cmp word ptr [0xb322], 0x27 */
  CYC(2); if (!ZF) { goto L_03e1; }  /* 03cb jne 0x3e1 */
  PUSH(SI);  /* 03cd push si */
  CYC(2); CALLF(fn_2662_0071, 0x03d3, SEG(0x1ee1));  /* 03ce lcall 0x2662, 0x71 */
  SP = (uint16_t)(SP + 1);  /* 03d3 inc sp */
  SP = op_inc16(SP);  /* 03d4 inc sp */
  PUSH(SI);  /* 03d5 push si */
  CYC(4); CALLF(fn_1ee1_03ed, 0x03db, SEG(0x1ee1));  /* 03d6 lcall 0x1ee1, 0x3ed */
  SP = (uint16_t)(SP + 1);  /* 03db inc sp */
  SP = op_inc16(SP);  /* 03dc inc sp */
  DI = POP();  /* 03dd pop di */
  SI = POP();  /* 03de pop si */
  SP = BP; BP = POP();  /* 03df leave  */
  CYC(6); RETF();  /* 03e0 retf  */
 L_03e1:
  PUSH(SI);  /* 03e1 push si */
  CYC(2); CALLF(bios_1795_002c, 0x03e7, SEG(0x1ee1));  /* 03e2 lcall 0x1795, 0x2c */
  SP = (uint16_t)(SP + 1);  /* 03e7 inc sp */
  SP = op_inc16(SP);  /* 03e8 inc sp */
  DI = POP();  /* 03e9 pop di */
  SI = POP();  /* 03ea pop si */
  SP = BP; BP = POP();  /* 03eb leave  */
  CYC(6); RETF();  /* 03ec retf  */
}

void fn_1ee1_03ed(void) {
  FN_ENTER(0x1ee103edu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x8);  /* 03ed enter 8, 0 */
  PUSH(SI);  /* 03f1 push si */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 03f2 mov si, word ptr [bp + 6] */
  AX = SI;  /* 03f5 mov ax, si */
  WR16(DS,0xb57c,AX);  /* 03f7 mov word ptr [0xb57c], ax */
  PUSH(SS);  /* 03fa push ss */
  AX = (uint16_t)(BP - 0x2);  /* 03fb lea ax, [bp - 2] */
  PUSH(AX);  /* 03fe push ax */
  PUSH(SS);  /* 03ff push ss */
  AX = (uint16_t)(BP - 0x4);  /* 0400 lea ax, [bp - 4] */
  PUSH(AX);  /* 0403 push ax */
  PUSH(SS);  /* 0404 push ss */
  AX = (uint16_t)(BP - 0x6);  /* 0405 lea ax, [bp - 6] */
  PUSH(AX);  /* 0408 push ax */
  PUSH(SS);  /* 0409 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 040a lea ax, [bp - 8] */
  PUSH(AX);  /* 040d push ax */
  CYC(18); CALLF(fn_218c_025b, 0x0413, SEG(0x1ee1));  /* 040e lcall 0x218c, 0x25b */
  SP = op_add16(SP, 0x10);  /* 0413 add sp, 0x10 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0416 mov ax, word ptr [bp - 8] */
  WR16(DS,0xb584,AX);  /* 0419 mov word ptr [0xb584], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 041c mov ax, word ptr [bp - 6] */
  WR16(DS,0xb586,AX);  /* 041f mov word ptr [0xb586], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0422 mov ax, word ptr [bp - 4] */
  WR16(DS,0xb588,AX);  /* 0425 mov word ptr [0xb588], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0428 mov ax, word ptr [bp - 2] */
  WR16(DS,0xb58a,AX);  /* 042b mov word ptr [0xb58a], ax */
  CYC(10); CALLF(fn_218c_02b2, 0x0433, SEG(0x1ee1));  /* 042e lcall 0x218c, 0x2b2 */
  WR16(DS,0xb57e,AX);  /* 0433 mov word ptr [0xb57e], ax */
  CYC(2); CALLF(fn_1795_0184, 0x043b, SEG(0x1ee1));  /* 0436 lcall 0x1795, 0x184 */
  WR16(DS,0xb58c,AX);  /* 043b mov word ptr [0xb58c], ax */
  CYC(2); CALLF(fn_218c_02d1, 0x0443, SEG(0x1ee1));  /* 043e lcall 0x218c, 0x2d1 */
  WR16(DS,0xb58e,AX);  /* 0443 mov word ptr [0xb58e], ax */
  op_sub16(RD16(DS,0xb580), 0x10);  /* 0446 cmp word ptr [0xb580], 0x10 */
  CYC(3); if (!ZF) { goto L_045b; }  /* 044b jne 0x45b */
  AX = RD16(DS,0xb584);  /* 044d mov ax, word ptr [0xb584] */
  CX = 0x8;  /* 0450 mov cx, 8 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0453 cdq  */
  op_idiv16(CX, 0x1ee10454u);  /* 0454 idiv cx */
  WR16(DS,0xb582,AX);  /* 0456 mov word ptr [0xb582], ax */
  CYC(6); goto L_0461;  /* 0459 jmp 0x461 */
 L_045b:
  AX = RD16(DS,0xb584);  /* 045b mov ax, word ptr [0xb584] */
  WR16(DS,0xb582,AX);  /* 045e mov word ptr [0xb582], ax */
  CYC(2);
 L_0461:
  SI = POP();  /* 0461 pop si */
  SP = BP; BP = POP();  /* 0462 leave  */
  CYC(3); RETF();  /* 0463 retf  */
}

void fn_1ee1_0464(void) {
  FN_ENTER(0x1ee10464u);
  PUSH(SI);  /* 0464 push si */
  PUSH(DI);  /* 0465 push di */
  DI = 0x0;  /* 0466 mov di, 0 */
  CYC(3);
 L_0469:
  /* 0469 cmp di, 0x28  -- folded into the jump below */
  CYC(2); if ((int16_t)DI >= (int16_t)0x28) { goto L_048c; }  /* 046c jge 0x48c */
  SI = 0x0;  /* 046e mov si, 0 */
  CYC(1);
 L_0471:
  AX = SI;  /* 0471 mov ax, si */
  /* 0473 cmp ax, 0xa  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)0xa) { goto L_0489; }  /* 0476 jge 0x489 */
  CX = DI;  /* 0478 mov cx, di */
  BX = op_imul3_16(CX, 0xf);  /* 047a imul bx, cx, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 047d add bx, 0xb324 */
  BX = (uint16_t)(BX + AX);  /* 0481 add bx, ax */
  WR8(DS,BX,0xff);  /* 0483 mov byte ptr [bx], 0xff */
  SI = (uint16_t)(SI + 1);  /* 0486 inc si */
  CYC(7); POLL(); goto L_0471;  /* 0487 jmp 0x471 */
 L_0489:
  DI = (uint16_t)(DI + 1);  /* 0489 inc di */
  CYC(2); POLL(); goto L_0469;  /* 048a jmp 0x469 */
 L_048c:
  DI = 0x0;  /* 048c mov di, 0 */
  CYC(1);
 L_048f:
  AX = DI;  /* 048f mov ax, di */
  op_sub16(AX, 0x28);  /* 0491 cmp ax, 0x28 */
  CYC(3); if ((SF==OF)) { goto L_04b0; }  /* 0494 jge 0x4b0 */
  BX = op_imul3_16(AX, 0xf);  /* 0496 imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 0499 add bx, 0xb324 */
  WR8(DS,(uint16_t)(BX + 0x4),0x13);  /* 049d mov byte ptr [bx + 4], 0x13 */
  WR8(DS,(uint16_t)(BX + 0x7),0x10);  /* 04a1 mov byte ptr [bx + 7], 0x10 */
  WR8(DS,(uint16_t)(BX + 0x8),0x12);  /* 04a5 mov byte ptr [bx + 8], 0x12 */
  WR8(DS,(uint16_t)(BX + 0xd),0x3);  /* 04a9 mov byte ptr [bx + 0xd], 3 */
  DI = (uint16_t)(DI + 1);  /* 04ad inc di */
  CYC(8); POLL(); goto L_048f;  /* 04ae jmp 0x48f */
 L_04b0:
  AL = 0x61;  /* 04b0 mov al, 0x61 */
  WR8(DS,0xb333,AL);  /* 04b2 mov byte ptr [0xb333], al */
  CL = 0x62;  /* 04b5 mov cl, 0x62 */
  WR8(DS,0xb334,CL);  /* 04b7 mov byte ptr [0xb334], cl */
  DL = 0x63;  /* 04bb mov dl, 0x63 */
  WR8(DS,0xb335,DL);  /* 04bd mov byte ptr [0xb335], dl */
  BL = 0x54;  /* 04c1 mov bl, 0x54 */
  WR8(DS,0xb338,BL);  /* 04c3 mov byte ptr [0xb338], bl */
  AL = 0x23;  /* 04c7 mov al, 0x23 */
  WR8(DS,0xb33d,AL);  /* 04c9 mov byte ptr [0xb33d], al */
  AL = 0x33;  /* 04cc mov al, 0x33 */
  WR8(DS,0xb33e,AL);  /* 04ce mov byte ptr [0xb33e], al */
  WR8(DS,0xb342,0x61);  /* 04d1 mov byte ptr [0xb342], 0x61 */
  WR8(DS,0xb343,CL);  /* 04d6 mov byte ptr [0xb343], cl */
  WR8(DS,0xb344,DL);  /* 04da mov byte ptr [0xb344], dl */
  WR8(DS,0xb347,BL);  /* 04de mov byte ptr [0xb347], bl */
  AL = 0x55;  /* 04e2 mov al, 0x55 */
  WR8(DS,0xb348,AL);  /* 04e4 mov byte ptr [0xb348], al */
  WR8(DS,0xb34c,0x23);  /* 04e7 mov byte ptr [0xb34c], 0x23 */
  WR8(DS,0xb34d,0x33);  /* 04ec mov byte ptr [0xb34d], 0x33 */
  AL = 0x78;  /* 04f1 mov al, 0x78 */
  WR8(DS,0xb36f,AL);  /* 04f3 mov byte ptr [0xb36f], al */
  AL = 0x6a;  /* 04f6 mov al, 0x6a */
  WR8(DS,0xb374,AL);  /* 04f8 mov byte ptr [0xb374], al */
  AL = 0x60;  /* 04fb mov al, 0x60 */
  WR8(DS,0xb379,AL);  /* 04fd mov byte ptr [0xb379], al */
  WR8(DS,0xb37a,0x61);  /* 0500 mov byte ptr [0xb37a], 0x61 */
  WR8(DS,0xb37b,0x61);  /* 0505 mov byte ptr [0xb37b], 0x61 */
  WR8(DS,0xb37e,0x78);  /* 050a mov byte ptr [0xb37e], 0x78 */
  AL = 0x79;  /* 050f mov al, 0x79 */
  WR8(DS,0xb37f,AL);  /* 0511 mov byte ptr [0xb37f], al */
  WR8(DS,0xb383,0x6a);  /* 0514 mov byte ptr [0xb383], 0x6a */
  AL = 0x72;  /* 0519 mov al, 0x72 */
  WR8(DS,0xb384,AL);  /* 051b mov byte ptr [0xb384], al */
  WR8(DS,0xb388,0x60);  /* 051e mov byte ptr [0xb388], 0x60 */
  WR8(DS,0xb389,0x61);  /* 0523 mov byte ptr [0xb389], 0x61 */
  WR8(DS,0xb38a,0x61);  /* 0528 mov byte ptr [0xb38a], 0x61 */
  WR8(DS,0xb38d,0x78);  /* 052d mov byte ptr [0xb38d], 0x78 */
  WR8(DS,0xb38e,0x79);  /* 0532 mov byte ptr [0xb38e], 0x79 */
  WR8(DS,0xb38f,0x7b);  /* 0537 mov byte ptr [0xb38f], 0x7b */
  WR8(DS,0xb390,0x7d);  /* 053c mov byte ptr [0xb390], 0x7d */
  WR8(DS,0xb392,0x6a);  /* 0541 mov byte ptr [0xb392], 0x6a */
  WR8(DS,0xb393,AL);  /* 0546 mov byte ptr [0xb393], al */
  WR8(DS,0xb397,0x60);  /* 0549 mov byte ptr [0xb397], 0x60 */
  WR8(DS,0xb398,0x61);  /* 054e mov byte ptr [0xb398], 0x61 */
  WR8(DS,0xb399,0x61);  /* 0553 mov byte ptr [0xb399], 0x61 */
  WR8(DS,0xb39c,0x78);  /* 0558 mov byte ptr [0xb39c], 0x78 */
  WR8(DS,0xb3a1,0x6a);  /* 055d mov byte ptr [0xb3a1], 0x6a */
  WR8(DS,0xb3a6,0x60);  /* 0562 mov byte ptr [0xb3a6], 0x60 */
  WR8(DS,0xb3a7,0x61);  /* 0567 mov byte ptr [0xb3a7], 0x61 */
  WR8(DS,0xb3a8,0x61);  /* 056c mov byte ptr [0xb3a8], 0x61 */
  WR8(DS,0xb3ab,0x78);  /* 0571 mov byte ptr [0xb3ab], 0x78 */
  WR8(DS,0xb3b0,0x6a);  /* 0576 mov byte ptr [0xb3b0], 0x6a */
  WR8(DS,0xb3b5,0x60);  /* 057b mov byte ptr [0xb3b5], 0x60 */
  WR8(DS,0xb3b6,0x61);  /* 0580 mov byte ptr [0xb3b6], 0x61 */
  WR8(DS,0xb3b7,0x61);  /* 0585 mov byte ptr [0xb3b7], 0x61 */
  AL = 0x2f;  /* 058a mov al, 0x2f */
  WR8(DS,0xb405,AL);  /* 058c mov byte ptr [0xb405], al */
  AL = 0x2e;  /* 058f mov al, 0x2e */
  WR8(DS,0xb406,AL);  /* 0591 mov byte ptr [0xb406], al */
  AL = 0x30;  /* 0594 mov al, 0x30 */
  WR8(DS,0xb407,AL);  /* 0596 mov byte ptr [0xb407], al */
  WR8(DS,0xb40a,0x2a);  /* 0599 mov byte ptr [0xb40a], 0x2a */
  AL = 0x37;  /* 059e mov al, 0x37 */
  WR8(DS,0xb40b,AL);  /* 05a0 mov byte ptr [0xb40b], al */
  WR8(DS,0xb40f,0x60);  /* 05a3 mov byte ptr [0xb40f], 0x60 */
  WR8(DS,0xb410,DL);  /* 05a8 mov byte ptr [0xb410], dl */
  AL = 0x64;  /* 05ac mov al, 0x64 */
  WR8(DS,0xb411,AL);  /* 05ae mov byte ptr [0xb411], al */
  WR8(DS,0xb414,0x7e);  /* 05b1 mov byte ptr [0xb414], 0x7e */
  AL = 0x5c;  /* 05b6 mov al, 0x5c */
  WR8(DS,0xb415,AL);  /* 05b8 mov byte ptr [0xb415], al */
  AL = 0x5e;  /* 05bb mov al, 0x5e */
  WR8(DS,0xb416,AL);  /* 05bd mov byte ptr [0xb416], al */
  WR8(DS,0xb419,0x6a);  /* 05c0 mov byte ptr [0xb419], 0x6a */
  AL = 0x5f;  /* 05c5 mov al, 0x5f */
  WR8(DS,0xb41a,AL);  /* 05c7 mov byte ptr [0xb41a], al */
  WR8(DS,0xb41e,0x60);  /* 05ca mov byte ptr [0xb41e], 0x60 */
  WR8(DS,0xb41f,DL);  /* 05cf mov byte ptr [0xb41f], dl */
  WR8(DS,0xb420,0x64);  /* 05d3 mov byte ptr [0xb420], 0x64 */
  WR8(DS,0xb450,0x5e);  /* 05d8 mov byte ptr [0xb450], 0x5e */
  WR8(DS,0xb451,AL);  /* 05dd mov byte ptr [0xb451], al */
  DL = 0x58;  /* 05e0 mov dl, 0x58 */
  WR8(DS,0xb455,DL);  /* 05e2 mov byte ptr [0xb455], dl */
  WR8(DS,0xb45a,0x55);  /* 05e6 mov byte ptr [0xb45a], 0x55 */
  WR8(DS,0xb45b,BL);  /* 05eb mov byte ptr [0xb45b], bl */
  WR8(DS,0xb45f,0x5e);  /* 05ef mov byte ptr [0xb45f], 0x5e */
  WR8(DS,0xb460,AL);  /* 05f4 mov byte ptr [0xb460], al */
  WR8(DS,0xb464,DL);  /* 05f7 mov byte ptr [0xb464], dl */
  AL = 0x5d;  /* 05fb mov al, 0x5d */
  WR8(DS,0xb465,AL);  /* 05fd mov byte ptr [0xb465], al */
  WR8(DS,0xb469,0x55);  /* 0600 mov byte ptr [0xb469], 0x55 */
  WR8(DS,0xb46a,BL);  /* 0605 mov byte ptr [0xb46a], bl */
  WR8(DS,0xb46e,0x5e);  /* 0609 mov byte ptr [0xb46e], 0x5e */
  WR8(DS,0xb46f,0x5f);  /* 060e mov byte ptr [0xb46f], 0x5f */
  WR8(DS,0xb473,DL);  /* 0613 mov byte ptr [0xb473], dl */
  WR8(DS,0xb474,AL);  /* 0617 mov byte ptr [0xb474], al */
  WR8(DS,0xb478,0x55);  /* 061a mov byte ptr [0xb478], 0x55 */
  WR8(DS,0xb479,BL);  /* 061f mov byte ptr [0xb479], bl */
  WR8(DS,0xb47d,0x5e);  /* 0623 mov byte ptr [0xb47d], 0x5e */
  WR8(DS,0xb47e,0x5f);  /* 0628 mov byte ptr [0xb47e], 0x5f */
  WR8(DS,0xb47f,0x5c);  /* 062d mov byte ptr [0xb47f], 0x5c */
  WR8(DS,0xb482,DL);  /* 0632 mov byte ptr [0xb482], dl */
  WR8(DS,0xb483,AL);  /* 0636 mov byte ptr [0xb483], al */
  WR8(DS,0xb487,0x55);  /* 0639 mov byte ptr [0xb487], 0x55 */
  WR8(DS,0xb488,BL);  /* 063e mov byte ptr [0xb488], bl */
  WR8(DS,0xb49b,0x5c);  /* 0642 mov byte ptr [0xb49b], 0x5c */
  WR8(DS,0xb49c,AL);  /* 0647 mov byte ptr [0xb49c], al */
  DL = 0x5b;  /* 064a mov dl, 0x5b */
  WR8(DS,0xb4a0,DL);  /* 064c mov byte ptr [0xb4a0], dl */
  BL = 0x53;  /* 0650 mov bl, 0x53 */
  WR8(DS,0xb4a5,BL);  /* 0652 mov byte ptr [0xb4a5], bl */
  WR8(DS,0xb4a6,0x55);  /* 0656 mov byte ptr [0xb4a6], 0x55 */
  AL = 0x56;  /* 065b mov al, 0x56 */
  WR8(DS,0xb4a7,AL);  /* 065d mov byte ptr [0xb4a7], al */
  WR8(DS,0xb4aa,0x5c);  /* 0660 mov byte ptr [0xb4aa], 0x5c */
  WR8(DS,0xb4ab,0x5d);  /* 0665 mov byte ptr [0xb4ab], 0x5d */
  WR8(DS,0xb4ac,0x5e);  /* 066a mov byte ptr [0xb4ac], 0x5e */
  WR8(DS,0xb4ad,CL);  /* 066f mov byte ptr [0xb4ad], cl */
  WR8(DS,0xb4af,DL);  /* 0673 mov byte ptr [0xb4af], dl */
  WR8(DS,0xb4b0,0x5f);  /* 0677 mov byte ptr [0xb4b0], 0x5f */
  WR8(DS,0xb4b4,BL);  /* 067c mov byte ptr [0xb4b4], bl */
  WR8(DS,0xb4b5,0x55);  /* 0680 mov byte ptr [0xb4b5], 0x55 */
  WR8(DS,0xb4b6,AL);  /* 0685 mov byte ptr [0xb4b6], al */
  WR8(DS,0xb4e6,0x2d);  /* 0688 mov byte ptr [0xb4e6], 0x2d */
  WR8(DS,0xb4e7,0x2e);  /* 068d mov byte ptr [0xb4e7], 0x2e */
  WR8(DS,0xb4e8,0x30);  /* 0692 mov byte ptr [0xb4e8], 0x30 */
  AL = 0x29;  /* 0697 mov al, 0x29 */
  WR8(DS,0xb4eb,AL);  /* 0699 mov byte ptr [0xb4eb], al */
  WR8(DS,0xb4ec,0x37);  /* 069c mov byte ptr [0xb4ec], 0x37 */
  WR8(DS,0xb4f0,0x23);  /* 06a1 mov byte ptr [0xb4f0], 0x23 */
  DL = 0x22;  /* 06a6 mov dl, 0x22 */
  WR8(DS,0xb4f1,DL);  /* 06a8 mov byte ptr [0xb4f1], dl */
  WR8(DS,0xb4f5,0x2f);  /* 06ac mov byte ptr [0xb4f5], 0x2f */
  WR8(DS,0xb4f6,0x2e);  /* 06b1 mov byte ptr [0xb4f6], 0x2e */
  WR8(DS,0xb4f7,0x30);  /* 06b6 mov byte ptr [0xb4f7], 0x30 */
  WR8(DS,0xb4f8,0x38);  /* 06bb mov byte ptr [0xb4f8], 0x38 */
  WR8(DS,0xb4fa,AL);  /* 06c0 mov byte ptr [0xb4fa], al */
  WR8(DS,0xb4fb,0x37);  /* 06c3 mov byte ptr [0xb4fb], 0x37 */
  WR8(DS,0xb4ff,0x23);  /* 06c8 mov byte ptr [0xb4ff], 0x23 */
  WR8(DS,0xb500,DL);  /* 06cd mov byte ptr [0xb500], dl */
  AL = 0x66;  /* 06d1 mov al, 0x66 */
  WR8(DS,0xb540,AL);  /* 06d3 mov byte ptr [0xb540], al */
  DL = 0x67;  /* 06d6 mov dl, 0x67 */
  WR8(DS,0xb541,DL);  /* 06d8 mov byte ptr [0xb541], dl */
  BL = 0x69;  /* 06dc mov bl, 0x69 */
  WR8(DS,0xb542,BL);  /* 06de mov byte ptr [0xb542], bl */
  WR8(DS,0xb545,CL);  /* 06e2 mov byte ptr [0xb545], cl */
  AL = 0x65;  /* 06e6 mov al, 0x65 */
  WR8(DS,0xb546,AL);  /* 06e8 mov byte ptr [0xb546], al */
  AL = 0x41;  /* 06eb mov al, 0x41 */
  WR8(DS,0xb54a,AL);  /* 06ed mov byte ptr [0xb54a], al */
  AL = 0x42;  /* 06f0 mov al, 0x42 */
  WR8(DS,0xb54b,AL);  /* 06f2 mov byte ptr [0xb54b], al */
  WR8(DS,0xb54f,0x66);  /* 06f5 mov byte ptr [0xb54f], 0x66 */
  WR8(DS,0xb550,DL);  /* 06fa mov byte ptr [0xb550], dl */
  WR8(DS,0xb551,BL);  /* 06fe mov byte ptr [0xb551], bl */
  WR8(DS,0xb554,CL);  /* 0702 mov byte ptr [0xb554], cl */
  WR8(DS,0xb555,0x65);  /* 0706 mov byte ptr [0xb555], 0x65 */
  WR8(DS,0xb559,0x41);  /* 070b mov byte ptr [0xb559], 0x41 */
  WR8(DS,0xb55a,AL);  /* 0710 mov byte ptr [0xb55a], al */
  WR8(DS,0xb56e,0x1);  /* 0713 mov byte ptr [0xb56e], 1 */
  DI = POP();  /* 0718 pop di */
  SI = POP();  /* 0719 pop si */
  CYC(165); RETF();  /* 071a retf  */
}

void fn_1ee1_071b(void) {
  FN_ENTER(0x1ee1071bu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x4);  /* 071b enter 4, 0 */
  PUSH(SI);  /* 071f push si */
  PUSH(DI);  /* 0720 push di */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0721 mov dx, word ptr [bp + 6] */
  SI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0724 mov si, word ptr [bp + 8] */
  WR8(SS,(uint16_t)(BP - 0x2),0xff);  /* 0727 mov byte ptr [bp - 2], 0xff */
  AX = RD16(DS,0xb322);  /* 072b mov ax, word ptr [0xb322] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 072e mov word ptr [bp - 4], ax */
  /* 0731 cmp word ptr [bp + 0xc], 1  -- folded into the jump below */
  CYC(10); if (RD16(SS,(uint16_t)(BP + 0xc)) == 0x1) { goto L_073a; }  /* 0735 je 0x73a */
  CYC(1); goto L_086c;  /* 0737 jmp 0x86c */
 L_073a:
  AX = 0x100;  /* 073a mov ax, 0x100 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0xa)), AX);  /* 073d cmp word ptr [bp + 0xa], ax */
  CYC(3); if (ZF) { goto L_0745; }  /* 0740 je 0x745 */
  CYC(1); goto L_07f4;  /* 0742 jmp 0x7f4 */
 L_0745:
  WR16(DS,0xb580,AX);  /* 0745 mov word ptr [0xb580], ax */
  AX = DX;  /* 0748 mov ax, dx */
  DI = 0x1d74;  /* 074a mov di, 0x1d74 */
  CX = 0x4;  /* 074d mov cx, 4 */
  PUSH(DS);  /* 0750 push ds */
  ES = POP();  /* 0751 pop es */
  CYC(7); str_scas16(2, DS);  /* 0752 repne scasw ax, word ptr es:[di] */
  CYC(1); if (ZF) { goto L_0759; }  /* 0754 je 0x759 */
  CYC(1); goto L_07f4;  /* 0756 jmp 0x7f4 */
 L_0759:
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0x6))) { case 0x075c: goto L_075c; case 0x0777: goto L_0777; case 0x07c6: goto L_07c6; case 0x07de: goto L_07de; default: rt_jmpn(SEG(0x1ee1), RD16(DS,(uint16_t)(DI + 0x6)), 0x1ee10759u); return; }  /* 0759 jmp word ptr [di + 6] */
 L_075c:
  /* 075c cmp si, 0xc8  -- folded into the jump below */
  CYC(2); if (SI == 0xc8) { goto L_0765; }  /* 0760 je 0x765 */
  CYC(1); goto L_07f4;  /* 0762 jmp 0x7f4 */
 L_0765:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0765 mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 0768 imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 076b add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0x4));  /* 076f mov al, byte ptr [bx + 4] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0772 mov byte ptr [bp - 2], al */
  CYC(6); goto L_07f4;  /* 0775 jmp 0x7f4 */
 L_0777:
  /* 0777 cmp si, 0x190  -- folded into the jump below */
  CYC(2); if (SI != 0x190) { goto L_078a; }  /* 077b jne 0x78a */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 077d mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 0780 imul bx, ax, 0xf */
  AL = RD8(DS,(uint16_t)(BX - 0x4cdc));  /* 0783 mov al, byte ptr [bx - 0x4cdc] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0787 mov byte ptr [bp - 2], al */
  CYC(4);
 L_078a:
  /* 078a cmp si, 0x1e0  -- folded into the jump below */
  CYC(2); if (SI != 0x1e0) { goto L_07a0; }  /* 078e jne 0x7a0 */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0790 mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 0793 imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 0796 add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0x1));  /* 079a mov al, byte ptr [bx + 1] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 079d mov byte ptr [bp - 2], al */
  CYC(5);
 L_07a0:
  /* 07a0 cmp si, 0x1e0  -- folded into the jump below */
  CYC(2); if (SI != 0x1e0) { goto L_07b3; }  /* 07a4 jne 0x7b3 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x27);  /* 07a6 cmp word ptr [bp - 4], 0x27 */
  CYC(2); if (!ZF) { goto L_07b3; }  /* 07aa jne 0x7b3 */
  AX = 0x101;  /* 07ac mov ax, 0x101 */
  DI = POP();  /* 07af pop di */
  SI = POP();  /* 07b0 pop si */
  SP = BP; BP = POP();  /* 07b1 leave  */
  CYC(5); RETF();  /* 07b2 retf  */
 L_07b3:
  /* 07b3 cmp si, 0x1e0  -- folded into the jump below */
  CYC(2); if (SI != 0x1e0) { goto L_07f4; }  /* 07b7 jne 0x7f4 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x8);  /* 07b9 cmp word ptr [bp - 4], 8 */
  CYC(2); if (!ZF) { goto L_07f4; }  /* 07bd jne 0x7f4 */
  AX = 0x2e;  /* 07bf mov ax, 0x2e */
  DI = POP();  /* 07c2 pop di */
  SI = POP();  /* 07c3 pop si */
  SP = BP; BP = POP();  /* 07c4 leave  */
  CYC(5); RETF();  /* 07c5 retf  */
 L_07c6:
  /* 07c6 cmp si, 0x258  -- folded into the jump below */
  CYC(2); if (SI != 0x258) { goto L_07f4; }  /* 07ca jne 0x7f4 */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 07cc mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 07cf imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 07d2 add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0x2));  /* 07d6 mov al, byte ptr [bx + 2] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 07d9 mov byte ptr [bp - 2], al */
  CYC(6); goto L_07f4;  /* 07dc jmp 0x7f4 */
 L_07de:
  /* 07de cmp si, 0x300  -- folded into the jump below */
  CYC(2); if (SI != 0x300) { goto L_07f4; }  /* 07e2 jne 0x7f4 */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 07e4 mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 07e7 imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 07ea add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0x3));  /* 07ee mov al, byte ptr [bx + 3] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 07f1 mov byte ptr [bp - 2], al */
  CYC(5);
 L_07f4:
  AX = 0x10;  /* 07f4 mov ax, 0x10 */
  /* 07f7 cmp word ptr [bp + 0xa], ax  -- folded into the jump below */
  CYC(3); if (RD16(SS,(uint16_t)(BP + 0xa)) != AX) { goto L_086c; }  /* 07fa jne 0x86c */
  WR16(DS,0xb580,AX);  /* 07fc mov word ptr [0xb580], ax */
  AX = DX;  /* 07ff mov ax, dx */
  /* 0801 cmp ax, 0x280  -- folded into the jump below */
  CYC(4); if (AX == 0x280) { goto L_0812; }  /* 0804 je 0x812 */
  /* 0806 cmp ax, 0x320  -- folded into the jump below */
  CYC(2); if (AX == 0x320) { goto L_083e; }  /* 0809 je 0x83e */
  /* 080b cmp ax, 0x400  -- folded into the jump below */
  CYC(2); if (AX == 0x400) { goto L_0856; }  /* 080e je 0x856 */
  CYC(1); goto L_086c;  /* 0810 jmp 0x86c */
 L_0812:
  /* 0812 cmp si, 0x15e  -- folded into the jump below */
  CYC(2); if (SI != 0x15e) { goto L_0828; }  /* 0816 jne 0x828 */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0818 mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 081b imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 081e add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0x7));  /* 0822 mov al, byte ptr [bx + 7] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0825 mov byte ptr [bp - 2], al */
  CYC(5);
 L_0828:
  /* 0828 cmp si, 0x1e0  -- folded into the jump below */
  CYC(2); if (SI != 0x1e0) { goto L_083e; }  /* 082c jne 0x83e */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 082e mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 0831 imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 0834 add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0x8));  /* 0838 mov al, byte ptr [bx + 8] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 083b mov byte ptr [bp - 2], al */
  CYC(5);
 L_083e:
  /* 083e cmp si, 0x258  -- folded into the jump below */
  CYC(2); if (SI != 0x258) { goto L_086c; }  /* 0842 jne 0x86c */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0844 mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 0847 imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 084a add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0x5));  /* 084e mov al, byte ptr [bx + 5] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0851 mov byte ptr [bp - 2], al */
  CYC(6); goto L_086c;  /* 0854 jmp 0x86c */
 L_0856:
  /* 0856 cmp si, 0x300  -- folded into the jump below */
  CYC(2); if (SI != 0x300) { goto L_086c; }  /* 085a jne 0x86c */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 085c mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 085f imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 0862 add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0x6));  /* 0866 mov al, byte ptr [bx + 6] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0869 mov byte ptr [bp - 2], al */
  CYC(5);
 L_086c:
  op_sub16(RD16(SS,(uint16_t)(BP + 0xc)), 0x0);  /* 086c cmp word ptr [bp + 0xc], 0 */
  CYC(2); if (!ZF) { goto L_08e1; }  /* 0870 jne 0x8e1 */
  /* 0872 cmp dx, 0x84  -- folded into the jump below */
  CYC(2); if (DX != 0x84) { goto L_08bb; }  /* 0876 jne 0x8bb */
  /* 0878 cmp si, 0x1e  -- folded into the jump below */
  CYC(2); if ((int16_t)SI >= (int16_t)0x1e) { goto L_088f; }  /* 087b jge 0x88f */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 087d mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 0880 imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 0883 add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0xa));  /* 0887 mov al, byte ptr [bx + 0xa] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 088a mov byte ptr [bp - 2], al */
  CYC(6); goto L_08bb;  /* 088d jmp 0x8bb */
 L_088f:
  /* 088f cmp si, 0x32  -- folded into the jump below */
  CYC(2); if ((int16_t)SI >= (int16_t)0x32) { goto L_08a6; }  /* 0892 jge 0x8a6 */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0894 mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 0897 imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 089a add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0xb));  /* 089e mov al, byte ptr [bx + 0xb] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 08a1 mov byte ptr [bp - 2], al */
  CYC(6); goto L_08bb;  /* 08a4 jmp 0x8bb */
 L_08a6:
  /* 08a6 cmp si, 0x46  -- folded into the jump below */
  CYC(2); if ((int16_t)SI >= (int16_t)0x46) { goto L_08bb; }  /* 08a9 jge 0x8bb */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 08ab mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 08ae imul bx, ax, 0xf */
  BX = (uint16_t)(BX + 0xb324);  /* 08b1 add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0xc));  /* 08b5 mov al, byte ptr [bx + 0xc] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 08b8 mov byte ptr [bp - 2], al */
  CYC(5);
 L_08bb:
  op_sub16(SI, 0x1e);  /* 08bb cmp si, 0x1e */
  AX = 0x1;  /* 08be mov ax, 1 */
  CYC(3); if ((SF!=OF)) { goto L_08c4; }  /* 08c1 jl 0x8c4 */
  AX = (uint16_t)(AX - 1);  /* 08c3 dec ax */
  CYC(1);
 L_08c4:
  op_sub16(DX, 0x50);  /* 08c4 cmp dx, 0x50 */
  CX = 0x1;  /* 08c7 mov cx, 1 */
  CYC(3); if (ZF) { goto L_08cd; }  /* 08ca je 0x8cd */
  CX = (uint16_t)(CX - 1);  /* 08cc dec cx */
  CYC(1);
 L_08cd:
  op_and16(CX, AX);  /* 08cd test cx, ax */
  CYC(2); if (ZF) { goto L_08e1; }  /* 08cf je 0x8e1 */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 08d1 mov ax, word ptr [bp - 4] */
  BX = op_imul3_16(AX, 0xf);  /* 08d4 imul bx, ax, 0xf */
  BX = op_add16(BX, 0xb324);  /* 08d7 add bx, 0xb324 */
  AL = RD8(DS,(uint16_t)(BX + 0xd));  /* 08db mov al, byte ptr [bx + 0xd] */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 08de mov byte ptr [bp - 2], al */
  CYC(5);
 L_08e1:
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 08e1 mov al, byte ptr [bp - 2] */
  AX = (uint16_t)(int8_t)AL;  /* 08e4 cwde  */
  DI = POP();  /* 08e5 pop di */
  SI = POP();  /* 08e6 pop si */
  SP = BP; BP = POP();  /* 08e7 leave  */
  CYC(6); RETF();  /* 08e8 retf  */
}

void fn_1ee1_08e9(void) {
  FN_ENTER(0x1ee108e9u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x14);  /* 08e9 enter 0x14, 0 */
  PUSH(SI);  /* 08ed push si */
  AX = 0x9;  /* 08ee mov ax, 9 */
  PUSH(AX);  /* 08f1 push ax */
  PUSH(DS);  /* 08f2 push ds */
  PUSH(0x1d84);  /* 08f3 push 0x1d84 */
  PUSH(SS);  /* 08f6 push ss */
  BX = (uint16_t)(BP - 0x14);  /* 08f7 lea bx, [bp - 0x14] */
  PUSH(BX);  /* 08fa push bx */
  CYC(10); CALLF(fn_201b_000e, 0x0900, SEG(0x1ee1));  /* 08fb lcall 0x201b, 0xe */
  SP = op_add16(SP, 0xa);  /* 0900 add sp, 0xa */
  PUSH(SS);  /* 0903 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 0904 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0907 push ax */
  CYC(5); CALLF(fn_2651_0008, 0x090d, SEG(0x1ee1));  /* 0908 lcall 0x2651, 8 */
  SP = op_add16(SP, 0x4);  /* 090d add sp, 4 */
  AX = 0x9;  /* 0910 mov ax, 9 */
  PUSH(AX);  /* 0913 push ax */
  PUSH(SS);  /* 0914 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 0915 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0918 push ax */
  PUSH(SS);  /* 0919 push ss */
  AX = (uint16_t)(BP - 0x14);  /* 091a lea ax, [bp - 0x14] */
  PUSH(AX);  /* 091d push ax */
  CYC(10); CALLF(fn_2641_0002, 0x0923, SEG(0x1ee1));  /* 091e lcall 0x2641, 2 */
  SP = (uint16_t)(SP + 0xa);  /* 0923 add sp, 0xa */
  SI = AX;  /* 0926 mov si, ax */
  AX = op_or16(AX, AX);  /* 0928 or ax, ax */
  CYC(4); if (!ZF) { goto L_0932; }  /* 092a jne 0x932 */
  AX = 0x1;  /* 092c mov ax, 1 */
  SI = POP();  /* 092f pop si */
  SP = BP; BP = POP();  /* 0930 leave  */
  CYC(4); RETF();  /* 0931 retf  */
 L_0932:
  AX = op_xor16(AX, AX);  /* 0932 xor ax, ax */
  SI = POP();  /* 0934 pop si */
  SP = BP; BP = POP();  /* 0935 leave  */
  CYC(4); RETF();  /* 0936 retf  */
}

void fn_1ee1_0937(void) {
  FN_ENTER(0x1ee10937u);
  PUSH(SI);  /* 0937 push si */
  CYC(2); CALLF(fn_2651_0025, 0x093d, SEG(0x1ee1));  /* 0938 lcall 0x2651, 0x25 */
  SI = AX;  /* 093d mov si, ax */
  SI = POP();  /* 093f pop si */
  CYC(3); RETF();  /* 0940 retf  */
}

void io_1ee1_0941(void) {
  FN_ENTER(0x1ee10941u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 0941 enter 2, 0 */
  PUSH(SI);  /* 0945 push si */
  CYC(3); CALLF(io_2648_000a, 0x094b, SEG(0x1ee1));  /* 0946 lcall 0x2648, 0xa */
  DX = 0x104;  /* 094b mov dx, 0x104 */
  CYC(2); AL = rt_in(DX);  /* 094e in al, dx */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 094f mov byte ptr [bp - 2], al */
  op_sub8(AL, 0xa5);  /* 0952 cmp al, 0xa5 */
  CYC(3); if (!ZF) { goto L_095b; }  /* 0954 jne 0x95b */
  SI = 0x1;  /* 0956 mov si, 1 */
  CYC(2); goto L_095e;  /* 0959 jmp 0x95e */
 L_095b:
  SI = 0x0;  /* 095b mov si, 0 */
  CYC(1);
 L_095e:
  CYC(1); CALLF(io_2648_0011, 0x0963, SEG(0x1ee1));  /* 095e lcall 0x2648, 0x11 */
  AX = SI;  /* 0963 mov ax, si */
  SI = POP();  /* 0965 pop si */
  SP = BP; BP = POP();  /* 0966 leave  */
  CYC(4); RETF();  /* 0967 retf  */
}

void io_1ee1_0968(void) {
  FN_ENTER(0x1ee10968u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x4);  /* 0968 enter 4, 0 */
  PUSH(SI);  /* 096c push si */
  PUSH(DI);  /* 096d push di */
  CYC(4); CALLF(io_2648_0018, 0x0973, SEG(0x1ee1));  /* 096e lcall 0x2648, 0x18 */
  DX = 0x3d6;  /* 0973 mov dx, 0x3d6 */
  AX = 0;  /* 0976 xor ax, ax */
  CYC(3); rt_out(DX, AL);  /* 0978 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0979 inc dx */
  CYC(2); AL = rt_in(DX);  /* 097a in al, dx */
  AL = (uint8_t)(AL & 0xf0);  /* 097b and al, 0xf0 */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 097d mov byte ptr [bp - 2], al */
  AH = op_xor8(AH, AH);  /* 0980 xor ah, ah */
  DI = 0x1d8e;  /* 0982 mov di, 0x1d8e */
  CX = 0x4;  /* 0985 mov cx, 4 */
  PUSH(DS);  /* 0988 push ds */
  ES = POP();  /* 0989 pop es */
  CYC(8); str_scas16(2, DS);  /* 098a repne scasw ax, word ptr es:[di] */
  CYC(1); if (!ZF) { goto L_09c4; }  /* 098c jne 0x9c4 */
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0x6))) { case 0x0991: goto L_0991; case 0x09b7: goto L_09b7; case 0x09bc: goto L_09bc; case 0x09c1: goto L_09c1; default: rt_jmpn(SEG(0x1ee1), RD16(DS,(uint16_t)(DI + 0x6)), 0x1ee1098eu); return; }  /* 098e jmp word ptr [di + 6] */
 L_0991:
  DX = 0x3d6;  /* 0991 mov dx, 0x3d6 */
  AL = 0x3a;  /* 0994 mov al, 0x3a */
  CYC(3); rt_out(DX, AL);  /* 0996 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0997 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0998 in al, dx */
  WR8(SS,(uint16_t)(BP - 0x4),AL);  /* 0999 mov byte ptr [bp - 4], al */
  AL = 0xaa;  /* 099c mov al, 0xaa */
  CYC(3); rt_out(DX, AL);  /* 099e out dx, al */
  CYC(1); AL = rt_in(DX);  /* 099f in al, dx */
  WR8(SS,(uint16_t)(BP - 0x3),AL);  /* 09a0 mov byte ptr [bp - 3], al */
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 09a3 mov al, byte ptr [bp - 4] */
  CYC(3); rt_out(DX, AL);  /* 09a6 out dx, al */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x3)), 0xaa);  /* 09a7 cmp byte ptr [bp - 3], 0xaa */
  CYC(2); if (!ZF) { goto L_09b2; }  /* 09ab jne 0x9b2 */
  SI = 0x2;  /* 09ad mov si, 2 */
  CYC(2); goto L_09c4;  /* 09b0 jmp 0x9c4 */
 L_09b2:
  SI = 0x1;  /* 09b2 mov si, 1 */
  CYC(2); goto L_09c4;  /* 09b5 jmp 0x9c4 */
 L_09b7:
  SI = 0x5;  /* 09b7 mov si, 5 */
  CYC(2); goto L_09c4;  /* 09ba jmp 0x9c4 */
 L_09bc:
  SI = 0x3;  /* 09bc mov si, 3 */
  CYC(2); goto L_09c4;  /* 09bf jmp 0x9c4 */
 L_09c1:
  SI = 0x6;  /* 09c1 mov si, 6 */
  CYC(1);
 L_09c4:
  CYC(1); CALLF(io_2648_003c, 0x09c9, SEG(0x1ee1));  /* 09c4 lcall 0x2648, 0x3c */
  AX = SI;  /* 09c9 mov ax, si */
  DI = POP();  /* 09cb pop di */
  SI = POP();  /* 09cc pop si */
  SP = BP; BP = POP();  /* 09cd leave  */
  CYC(5); RETF();  /* 09ce retf  */
}

void fn_1ee1_09cf(void) {
  FN_ENTER(0x1ee109cfu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x4);  /* 09cf enter 4, 0 */
  PUSH(SS);  /* 09d3 push ss */
  AX = (uint16_t)(BP - 0x4);  /* 09d4 lea ax, [bp - 4] */
  PUSH(AX);  /* 09d7 push ax */
  CYC(5); CALLF(fn_2644_0006, 0x09dd, SEG(0x1ee1));  /* 09d8 lcall 0x2644, 6 */
  SP = (uint16_t)(SP + 0x4);  /* 09dd add sp, 4 */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x1)), 0x66);  /* 09e0 cmp byte ptr [bp - 1], 0x66 */
  AX = 0x1;  /* 09e4 mov ax, 1 */
  CYC(4); if (ZF) { goto L_09ea; }  /* 09e7 je 0x9ea */
  AX = (uint16_t)(AX - 1);  /* 09e9 dec ax */
  CYC(1);
 L_09ea:
  op_sub8(RD8(SS,(uint16_t)(BP - 0x4)), 0x77);  /* 09ea cmp byte ptr [bp - 4], 0x77 */
  CX = 0x1;  /* 09ee mov cx, 1 */
  CYC(3); if (ZF) { goto L_09f4; }  /* 09f1 je 0x9f4 */
  CX = (uint16_t)(CX - 1);  /* 09f3 dec cx */
  CYC(1);
 L_09f4:
  op_sub8(RD8(SS,(uint16_t)(BP - 0x2)), 0x99);  /* 09f4 cmp byte ptr [bp - 2], 0x99 */
  DX = 0x1;  /* 09f8 mov dx, 1 */
  CYC(3); if (ZF) { goto L_09fe; }  /* 09fb je 0x9fe */
  DX = (uint16_t)(DX - 1);  /* 09fd dec dx */
  CYC(1);
 L_09fe:
  CX = (uint16_t)(CX & DX);  /* 09fe and cx, dx */
  op_and16(CX, AX);  /* 0a00 test cx, ax */
  CYC(3); if (ZF) { goto L_0a09; }  /* 0a02 je 0xa09 */
  AX = 0x1;  /* 0a04 mov ax, 1 */
  SP = BP; BP = POP();  /* 0a07 leave  */
  CYC(3); RETF();  /* 0a08 retf  */
 L_0a09:
  AX = op_xor16(AX, AX);  /* 0a09 xor ax, ax */
  SP = BP; BP = POP();  /* 0a0b leave  */
  CYC(3); RETF();  /* 0a0c retf  */
}

void fn_1ee1_0a0d(void) {
  FN_ENTER(0x1ee10a0du);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x4);  /* 0a0d enter 4, 0 */
  PUSH(SI);  /* 0a11 push si */
  PUSH(SS);  /* 0a12 push ss */
  AX = (uint16_t)(BP - 0x4);  /* 0a13 lea ax, [bp - 4] */
  PUSH(AX);  /* 0a16 push ax */
  CYC(6); CALLF(fn_2644_0006, 0x0a1c, SEG(0x1ee1));  /* 0a17 lcall 0x2644, 6 */
  SP = (uint16_t)(SP + 0x4);  /* 0a1c add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP - 0x3));  /* 0a1f mov al, byte ptr [bp - 3] */
  AH = op_xor8(AH, AH);  /* 0a22 xor ah, ah */
  SI = AX;  /* 0a24 mov si, ax */
  SI = POP();  /* 0a26 pop si */
  SP = BP; BP = POP();  /* 0a27 leave  */
  CYC(7); RETF();  /* 0a28 retf  */
}

void fn_1ee1_0a29(void) {
  FN_ENTER(0x1ee10a29u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0xa);  /* 0a29 enter 0xa, 0 */
  PUSH(SI);  /* 0a2d push si */
  PUSH(DI);  /* 0a2e push di */
  PUSH(SS);  /* 0a2f push ss */
  AX = (uint16_t)(BP - 0xa);  /* 0a30 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0a33 push ax */
  CYC(7); CALLF(fn_2638_005c, 0x0a39, SEG(0x1ee1));  /* 0a34 lcall 0x2638, 0x5c */
  SP = op_add16(SP, 0x4);  /* 0a39 add sp, 4 */
  PUSH(0x4);  /* 0a3c push 4 */
  PUSH(DS);  /* 0a3e push ds */
  PUSH(0x1d9e);  /* 0a3f push 0x1d9e */
  PUSH(SS);  /* 0a42 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 0a43 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0a46 push ax */
  CYC(8); CALLF(fn_2641_0002, 0x0a4c, SEG(0x1ee1));  /* 0a47 lcall 0x2641, 2 */
  SP = op_add16(SP, 0xa);  /* 0a4c add sp, 0xa */
  SI = AX;  /* 0a4f mov si, ax */
  PUSH(0x3);  /* 0a51 push 3 */
  PUSH(DS);  /* 0a53 push ds */
  PUSH(0x1da3);  /* 0a54 push 0x1da3 */
  PUSH(SS);  /* 0a57 push ss */
  BX = (uint16_t)(BP - 0xa);  /* 0a58 lea bx, [bp - 0xa] */
  PUSH(BX);  /* 0a5b push bx */
  CYC(9); CALLF(fn_2641_0002, 0x0a61, SEG(0x1ee1));  /* 0a5c lcall 0x2641, 2 */
  SP = (uint16_t)(SP + 0xa);  /* 0a61 add sp, 0xa */
  DI = AX;  /* 0a64 mov di, ax */
  CX = SI;  /* 0a66 mov cx, si */
  CX = op_neg16(CX);  /* 0a68 neg cx */
  CX = op_sbb16(CX, CX);  /* 0a6a sbb cx, cx */
  CX = (uint16_t)(CX + 1);  /* 0a6c inc cx */
  AX = op_neg16(AX);  /* 0a6d neg ax */
  AX = op_sbb16(AX, AX);  /* 0a6f sbb ax, ax */
  AX = (uint16_t)(AX + 1);  /* 0a71 inc ax */
  CX = op_or16(CX, AX);  /* 0a72 or cx, ax */
  CYC(11); if (ZF) { goto L_0a7d; }  /* 0a74 je 0xa7d */
  AX = 0x1;  /* 0a76 mov ax, 1 */
  DI = POP();  /* 0a79 pop di */
  SI = POP();  /* 0a7a pop si */
  SP = BP; BP = POP();  /* 0a7b leave  */
  CYC(5); RETF();  /* 0a7c retf  */
 L_0a7d:
  AX = op_xor16(AX, AX);  /* 0a7d xor ax, ax */
  DI = POP();  /* 0a7f pop di */
  SI = POP();  /* 0a80 pop si */
  SP = BP; BP = POP();  /* 0a81 leave  */
  CYC(5); RETF();  /* 0a82 retf  */
}

void io_1ee1_0a83(void) {
  FN_ENTER(0x1ee10a83u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x4);  /* 0a83 enter 4, 0 */
  PUSH(SI);  /* 0a87 push si */
  CYC(3); CALLF(io_2638_0004, 0x0a8d, SEG(0x1ee1));  /* 0a88 lcall 0x2638, 4 */
  DX = 0x3cc;  /* 0a8d mov dx, 0x3cc */
  CYC(2); AL = rt_in(DX);  /* 0a90 in al, dx */
  AL = (uint8_t)(AL & 0x1);  /* 0a91 and al, 1 */
  CL = 0x1;  /* 0a93 mov cl, 1 */
  /* 0a95 cmp al, cl  -- folded into the jump below */
  CYC(4); if (AL != CL) { goto L_0a9e; }  /* 0a97 jne 0xa9e */
  SI = 0x3d0;  /* 0a99 mov si, 0x3d0 */
  CYC(2); goto L_0aa1;  /* 0a9c jmp 0xaa1 */
 L_0a9e:
  SI = 0x3b0;  /* 0a9e mov si, 0x3b0 */
  CYC(1);
 L_0aa1:
  DX = SI;  /* 0aa1 mov dx, si */
  DX = (uint16_t)(DX + 0x4);  /* 0aa3 add dx, 4 */
  AL = 0x2b;  /* 0aa6 mov al, 0x2b */
  CYC(4); rt_out(DX, AL);  /* 0aa8 out dx, al */
  DX = SI;  /* 0aa9 mov dx, si */
  DX = (uint16_t)(DX + 0x5);  /* 0aab add dx, 5 */
  CYC(3); AL = rt_in(DX);  /* 0aae in al, dx */
  WR8(SS,(uint16_t)(BP - 0x4),AL);  /* 0aaf mov byte ptr [bp - 4], al */
  AL = 0xaa;  /* 0ab2 mov al, 0xaa */
  CYC(3); rt_out(DX, AL);  /* 0ab4 out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0ab5 in al, dx */
  WR8(SS,(uint16_t)(BP - 0x3),AL);  /* 0ab6 mov byte ptr [bp - 3], al */
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0ab9 mov al, byte ptr [bp - 4] */
  CYC(3); rt_out(DX, AL);  /* 0abc out dx, al */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x3)), 0xaa);  /* 0abd cmp byte ptr [bp - 3], 0xaa */
  CYC(2); if (ZF) { goto L_0ac9; }  /* 0ac1 je 0xac9 */
  AX = 0x1;  /* 0ac3 mov ax, 1 */
  SI = POP();  /* 0ac6 pop si */
  SP = BP; BP = POP();  /* 0ac7 leave  */
  CYC(4); RETF();  /* 0ac8 retf  */
 L_0ac9:
  DX = 0x3c4;  /* 0ac9 mov dx, 0x3c4 */
  AL = 0x12;  /* 0acc mov al, 0x12 */
  CYC(3); rt_out(DX, AL);  /* 0ace out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0acf inc dx */
  CYC(2); AL = rt_in(DX);  /* 0ad0 in al, dx */
  WR8(SS,(uint16_t)(BP - 0x4),AL);  /* 0ad1 mov byte ptr [bp - 4], al */
  AL = (uint8_t)(AL & 0xbf);  /* 0ad4 and al, 0xbf */
  CYC(3); rt_out(DX, AL);  /* 0ad6 out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0ad7 in al, dx */
  AL = (uint8_t)(AL & 0x40);  /* 0ad8 and al, 0x40 */
  WR8(SS,(uint16_t)(BP - 0x3),AL);  /* 0ada mov byte ptr [bp - 3], al */
  AL = op_or8(AL, AL);  /* 0add or al, al */
  CYC(4); if (ZF) { goto L_0aeb; }  /* 0adf je 0xaeb */
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0ae1 mov al, byte ptr [bp - 4] */
  CYC(2); rt_out(DX, AL);  /* 0ae4 out dx, al */
  AX = 0x2;  /* 0ae5 mov ax, 2 */
  SI = POP();  /* 0ae8 pop si */
  SP = BP; BP = POP();  /* 0ae9 leave  */
  CYC(4); RETF();  /* 0aea retf  */
 L_0aeb:
  DX = 0x3c5;  /* 0aeb mov dx, 0x3c5 */
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0aee mov al, byte ptr [bp - 4] */
  AL = (uint8_t)(AL | 0x40);  /* 0af1 or al, 0x40 */
  CYC(4); rt_out(DX, AL);  /* 0af3 out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0af4 in al, dx */
  AL = (uint8_t)(AL & 0x40);  /* 0af5 and al, 0x40 */
  WR8(SS,(uint16_t)(BP - 0x3),AL);  /* 0af7 mov byte ptr [bp - 3], al */
  AL = op_or8(AL, AL);  /* 0afa or al, al */
  CYC(4); if (!ZF) { goto L_0b08; }  /* 0afc jne 0xb08 */
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0afe mov al, byte ptr [bp - 4] */
  CYC(2); rt_out(DX, AL);  /* 0b01 out dx, al */
  AX = 0x2;  /* 0b02 mov ax, 2 */
  SI = POP();  /* 0b05 pop si */
  SP = BP; BP = POP();  /* 0b06 leave  */
  CYC(4); RETF();  /* 0b07 retf  */
 L_0b08:
  DX = 0x3c5;  /* 0b08 mov dx, 0x3c5 */
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0b0b mov al, byte ptr [bp - 4] */
  CYC(3); rt_out(DX, AL);  /* 0b0e out dx, al */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x3)), 0x0);  /* 0b0f cmp byte ptr [bp - 3], 0 */
  CYC(2); if (!ZF) { goto L_0b1b; }  /* 0b13 jne 0xb1b */
  AX = 0x2;  /* 0b15 mov ax, 2 */
  SI = POP();  /* 0b18 pop si */
  SP = BP; BP = POP();  /* 0b19 leave  */
  CYC(4); RETF();  /* 0b1a retf  */
 L_0b1b:
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 0b1b mov byte ptr [bp - 2], 0 */
  DX = 0x3c4;  /* 0b1f mov dx, 0x3c4 */
  AL = 0x10;  /* 0b22 mov al, 0x10 */
  CYC(4); rt_out(DX, AL);  /* 0b24 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0b25 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0b26 in al, dx */
  WR8(SS,(uint16_t)(BP - 0x4),AL);  /* 0b27 mov byte ptr [bp - 4], al */
  AL = (uint8_t)(AL & 0xfb);  /* 0b2a and al, 0xfb */
  CYC(3); rt_out(DX, AL);  /* 0b2c out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0b2d in al, dx */
  AL = (uint8_t)(AL & 0x4);  /* 0b2e and al, 4 */
  WR8(SS,(uint16_t)(BP - 0x3),AL);  /* 0b30 mov byte ptr [bp - 3], al */
  AL = op_or8(AL, AL);  /* 0b33 or al, al */
  CYC(4); if (ZF) { goto L_0b3b; }  /* 0b35 je 0xb3b */
  WR8(SS,(uint16_t)(BP - 0x2),0x1);  /* 0b37 mov byte ptr [bp - 2], 1 */
  CYC(1);
 L_0b3b:
  DX = 0x3c5;  /* 0b3b mov dx, 0x3c5 */
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0b3e mov al, byte ptr [bp - 4] */
  AL = (uint8_t)(AL | 0x4);  /* 0b41 or al, 4 */
  CYC(4); rt_out(DX, AL);  /* 0b43 out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0b44 in al, dx */
  AL = (uint8_t)(AL & 0x4);  /* 0b45 and al, 4 */
  WR8(SS,(uint16_t)(BP - 0x3),AL);  /* 0b47 mov byte ptr [bp - 3], al */
  AL = op_or8(AL, AL);  /* 0b4a or al, al */
  CYC(4); if (!ZF) { goto L_0b52; }  /* 0b4c jne 0xb52 */
  WR8(SS,(uint16_t)(BP - 0x2),0x1);  /* 0b4e mov byte ptr [bp - 2], 1 */
  CYC(1);
 L_0b52:
  DX = 0x3c5;  /* 0b52 mov dx, 0x3c5 */
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0b55 mov al, byte ptr [bp - 4] */
  CYC(3); rt_out(DX, AL);  /* 0b58 out dx, al */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x2)), 0x1);  /* 0b59 cmp byte ptr [bp - 2], 1 */
  CYC(2); if (!ZF) { goto L_0b65; }  /* 0b5d jne 0xb65 */
  AX = 0x3;  /* 0b5f mov ax, 3 */
  SI = POP();  /* 0b62 pop si */
  SP = BP; BP = POP();  /* 0b63 leave  */
  CYC(4); RETF();  /* 0b64 retf  */
 L_0b65:
  AX = 0x4;  /* 0b65 mov ax, 4 */
  SI = POP();  /* 0b68 pop si */
  SP = BP; BP = POP();  /* 0b69 leave  */
  CYC(4); RETF();  /* 0b6a retf  */
}

void io_1ee1_0b6b(void) {
  FN_ENTER(0x1ee10b6bu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x4);  /* 0b6b enter 4, 0 */
  DX = 0x3ce;  /* 0b6f mov dx, 0x3ce */
  AL = 0x6;  /* 0b72 mov al, 6 */
  CYC(4); rt_out(DX, AL);  /* 0b74 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0b75 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0b76 in al, dx */
  WR8(SS,(uint16_t)(BP - 0x4),AL);  /* 0b77 mov byte ptr [bp - 4], al */
  AL = (uint8_t)(AL & 0x3);  /* 0b7a and al, 3 */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0b7c mov byte ptr [bp - 2], al */
  WR8(SS,(uint16_t)(BP - 0x2),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x2)) | 0x4));  /* 0b7f or byte ptr [bp - 2], 4 */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0b83 mov al, byte ptr [bp - 2] */
  CYC(6); rt_out(DX, AL);  /* 0b86 out dx, al */
  DL = 0xc4;  /* 0b87 mov dl, 0xc4 */
  AL = 0xe;  /* 0b89 mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 0b8b out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0b8c inc dx */
  CYC(2); AL = rt_in(DX);  /* 0b8d in al, dx */
  BL = AL;  /* 0b8e mov bl, al */
  AX = 0;  /* 0b90 xor ax, ax */
  CYC(3); rt_out(DX, AL);  /* 0b92 out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0b93 in al, dx */
  AL = (uint8_t)(AL & 0xf);  /* 0b94 and al, 0xf */
  WR8(SS,(uint16_t)(BP - 0x3),AL);  /* 0b96 mov byte ptr [bp - 3], al */
  AL = BL;  /* 0b99 mov al, bl */
  CYC(4); rt_out(DX, AL);  /* 0b9b out dx, al */
  DL = 0xce;  /* 0b9c mov dl, 0xce */
  AL = 0x6;  /* 0b9e mov al, 6 */
  CYC(3); rt_out(DX, AL);  /* 0ba0 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0ba1 inc dx */
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0ba2 mov al, byte ptr [bp - 4] */
  CYC(3); rt_out(DX, AL);  /* 0ba5 out dx, al */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x3)), 0x2);  /* 0ba6 cmp byte ptr [bp - 3], 2 */
  CYC(2); if (!ZF) { goto L_0bb1; }  /* 0baa jne 0xbb1 */
  AX = 0x1;  /* 0bac mov ax, 1 */
  SP = BP; BP = POP();  /* 0baf leave  */
  CYC(3); RETF();  /* 0bb0 retf  */
 L_0bb1:
  DX = 0x3c4;  /* 0bb1 mov dx, 0x3c4 */
  AL = 0xf;  /* 0bb4 mov al, 0xf */
  CYC(3); rt_out(DX, AL);  /* 0bb6 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0bb7 inc dx */
  AX = 0;  /* 0bb8 xor ax, ax */
  CYC(3); rt_out(DX, AL);  /* 0bba out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0bbb in al, dx */
  WR8(SS,(uint16_t)(BP - 0x1),AL);  /* 0bbc mov byte ptr [bp - 1], al */
  AL = op_or8(AL, AL);  /* 0bbf or al, al */
  CYC(3); if (ZF) { goto L_0bc8; }  /* 0bc1 je 0xbc8 */
  AX = 0x1;  /* 0bc3 mov ax, 1 */
  SP = BP; BP = POP();  /* 0bc6 leave  */
  CYC(3); RETF();  /* 0bc7 retf  */
 L_0bc8:
  AX = op_xor16(AX, AX);  /* 0bc8 xor ax, ax */
  SP = BP; BP = POP();  /* 0bca leave  */
  CYC(3); RETF();  /* 0bcb retf  */
}

void io_1ee1_0bcc(void) {
  FN_ENTER(0x1ee10bccu);
  DX = 0x3c4;  /* 0bcc mov dx, 0x3c4 */
  AL = 0xb;  /* 0bcf mov al, 0xb */
  CYC(3); rt_out(DX, AL);  /* 0bd1 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0bd2 inc dx */
  AX = 0;  /* 0bd3 xor ax, ax */
  CYC(3); rt_out(DX, AL);  /* 0bd5 out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0bd6 in al, dx */
  CL = AL;  /* 0bd7 mov cl, al */
  op_sub8(AL, 0x3);  /* 0bd9 cmp al, 3 */
  CYC(3); if (!ZF) { goto L_0be1; }  /* 0bdb jne 0xbe1 */
  AX = 0x22c4;  /* 0bdd mov ax, 0x22c4 */
  CYC(2); RETF();  /* 0be0 retf  */
 L_0be1:
  AX = 0x2260;  /* 0be1 mov ax, 0x2260 */
  CYC(2); RETF();  /* 0be4 retf  */
}

void io_1ee1_0be5(void) {
  FN_ENTER(0x1ee10be5u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x8);  /* 0be5 enter 8, 0 */
  PUSH(SI);  /* 0be9 push si */
  AL = 0x1;  /* 0bea mov al, 1 */
  WR8(SS,(uint16_t)(BP - 0x6),AL);  /* 0bec mov byte ptr [bp - 6], al */
  WR8(SS,(uint16_t)(BP - 0x5),AL);  /* 0bef mov byte ptr [bp - 5], al */
  DX = 0x3cc;  /* 0bf2 mov dx, 0x3cc */
  CYC(7); AL = rt_in(DX);  /* 0bf5 in al, dx */
  AL = (uint8_t)(AL & 0x1);  /* 0bf6 and al, 1 */
  CL = 0x1;  /* 0bf8 mov cl, 1 */
  /* 0bfa cmp al, cl  -- folded into the jump below */
  CYC(4); if (AL != CL) { goto L_0c03; }  /* 0bfc jne 0xc03 */
  SI = 0x3d0;  /* 0bfe mov si, 0x3d0 */
  CYC(2); goto L_0c06;  /* 0c01 jmp 0xc06 */
 L_0c03:
  SI = 0x3b0;  /* 0c03 mov si, 0x3b0 */
  CYC(1);
 L_0c06:
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0c06 mov word ptr [bp - 2], 0 */
  CYC(1);
 L_0c0b:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0c0b mov ax, word ptr [bp - 2] */
  /* 0c0e cmp ax, 6  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)0x6) { goto L_0c59; }  /* 0c11 jge 0xc59 */
  DX = SI;  /* 0c13 mov dx, si */
  DX = (uint16_t)(DX + 0x4);  /* 0c15 add dx, 4 */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0c18 mov al, byte ptr [bp - 2] */
  AL = (uint8_t)(AL + 0x1b);  /* 0c1b add al, 0x1b */
  CYC(5); rt_out(DX, AL);  /* 0c1d out dx, al */
  DX = SI;  /* 0c1e mov dx, si */
  DX = (uint16_t)(DX + 0x5);  /* 0c20 add dx, 5 */
  CYC(3); AL = rt_in(DX);  /* 0c23 in al, dx */
  WR8(SS,(uint16_t)(BP - 0x7),AL);  /* 0c24 mov byte ptr [bp - 7], al */
  AL = (uint8_t)(AL & 0xf0);  /* 0c27 and al, 0xf0 */
  AL = (uint8_t)(AL + RD8(SS,(uint16_t)(BP - 0x2)));  /* 0c29 add al, byte ptr [bp - 2] */
  AL = (uint8_t)(AL + 0x8);  /* 0c2c add al, 8 */
  WR8(SS,(uint16_t)(BP - 0x4),AL);  /* 0c2e mov byte ptr [bp - 4], al */
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0c31 mov al, byte ptr [bp - 4] */
  CYC(7); rt_out(DX, AL);  /* 0c34 out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0c35 in al, dx */
  AL = (uint8_t)(AL & 0xf);  /* 0c36 and al, 0xf */
  WR8(SS,(uint16_t)(BP - 0x8),AL);  /* 0c38 mov byte ptr [bp - 8], al */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0c3b mov cx, word ptr [bp - 2] */
  CX = (uint16_t)(CX + 0x8);  /* 0c3e add cx, 8 */
  AH = 0;  /* 0c41 xor ah, ah */
  /* 0c43 cmp cx, ax  -- folded into the jump below */
  CYC(7); if (CX == AX) { goto L_0c4b; }  /* 0c45 je 0xc4b */
  WR8(SS,(uint16_t)(BP - 0x6),0x0);  /* 0c47 mov byte ptr [bp - 6], 0 */
  CYC(1);
 L_0c4b:
  DX = SI;  /* 0c4b mov dx, si */
  DX = (uint16_t)(DX + 0x5);  /* 0c4d add dx, 5 */
  AL = RD8(SS,(uint16_t)(BP - 0x7));  /* 0c50 mov al, byte ptr [bp - 7] */
  CYC(4); rt_out(DX, AL);  /* 0c53 out dx, al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0c54 inc word ptr [bp - 2] */
  CYC(2); POLL(); goto L_0c0b;  /* 0c57 jmp 0xc0b */
 L_0c59:
  op_sub8(RD8(SS,(uint16_t)(BP - 0x6)), 0x1);  /* 0c59 cmp byte ptr [bp - 6], 1 */
  CYC(2); if (ZF) { goto L_0ccb; }  /* 0c5d je 0xccb */
  CYC(1); CALLF(io_2634_0004, 0x0c64, SEG(0x1ee1));  /* 0c5f lcall 0x2634, 4 */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0c64 mov word ptr [bp - 2], 0 */
  CYC(1);
 L_0c69:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0c69 mov ax, word ptr [bp - 2] */
  CX = 0x5;  /* 0c6c mov cx, 5 */
  /* 0c6f cmp ax, cx  -- folded into the jump below */
  CYC(4); if ((int16_t)AX >= (int16_t)CX) { goto L_0ccb; }  /* 0c71 jge 0xccb */
  DX = SI;  /* 0c73 mov dx, si */
  DX = (uint16_t)(DX + 0x4);  /* 0c75 add dx, 4 */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0c78 mov al, byte ptr [bp - 2] */
  AL = (uint8_t)(AL + 0x33);  /* 0c7b add al, 0x33 */
  CYC(5); rt_out(DX, AL);  /* 0c7d out dx, al */
  DX = SI;  /* 0c7e mov dx, si */
  DX = (uint16_t)(DX + 0x5);  /* 0c80 add dx, 5 */
  CYC(3); AL = rt_in(DX);  /* 0c83 in al, dx */
  WR8(SS,(uint16_t)(BP - 0x7),AL);  /* 0c84 mov byte ptr [bp - 7], al */
  AL = (uint8_t)(AL & 0xf0);  /* 0c87 and al, 0xf0 */
  AL = (uint8_t)(AL + RD8(SS,(uint16_t)(BP - 0x2)));  /* 0c89 add al, byte ptr [bp - 2] */
  AL = (uint8_t)(AL + 0x8);  /* 0c8c add al, 8 */
  WR8(SS,(uint16_t)(BP - 0x4),AL);  /* 0c8e mov byte ptr [bp - 4], al */
  AL = RD8(SS,(uint16_t)(BP - 0x4));  /* 0c91 mov al, byte ptr [bp - 4] */
  CYC(7); rt_out(DX, AL);  /* 0c94 out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0c95 in al, dx */
  AL = (uint8_t)(AL & 0xf);  /* 0c96 and al, 0xf */
  WR8(SS,(uint16_t)(BP - 0x8),AL);  /* 0c98 mov byte ptr [bp - 8], al */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0c9b mov cx, word ptr [bp - 2] */
  CX = (uint16_t)(CX + 0x8);  /* 0c9e add cx, 8 */
  AH = 0;  /* 0ca1 xor ah, ah */
  op_sub16(CX, AX);  /* 0ca3 cmp cx, ax */
  AX = 0x1;  /* 0ca5 mov ax, 1 */
  CYC(8); if (!ZF) { goto L_0cab; }  /* 0ca8 jne 0xcab */
  AX = (uint16_t)(AX - 1);  /* 0caa dec ax */
  CYC(1);
 L_0cab:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), 0x2);  /* 0cab cmp word ptr [bp - 2], 2 */
  CX = 0x1;  /* 0caf mov cx, 1 */
  CYC(3); if (!ZF) { goto L_0cb5; }  /* 0cb2 jne 0xcb5 */
  CX = (uint16_t)(CX - 1);  /* 0cb4 dec cx */
  CYC(1);
 L_0cb5:
  /* 0cb5 test cx, ax  -- folded into the jump below */
  CYC(2); if ((CX & AX) == 0) { goto L_0cbd; }  /* 0cb7 je 0xcbd */
  WR8(SS,(uint16_t)(BP - 0x5),0x0);  /* 0cb9 mov byte ptr [bp - 5], 0 */
  CYC(1);
 L_0cbd:
  DX = SI;  /* 0cbd mov dx, si */
  DX = (uint16_t)(DX + 0x5);  /* 0cbf add dx, 5 */
  AL = RD8(SS,(uint16_t)(BP - 0x7));  /* 0cc2 mov al, byte ptr [bp - 7] */
  CYC(4); rt_out(DX, AL);  /* 0cc5 out dx, al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0cc6 inc word ptr [bp - 2] */
  CYC(2); POLL(); goto L_0c69;  /* 0cc9 jmp 0xc69 */
 L_0ccb:
  AL = 0x1;  /* 0ccb mov al, 1 */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x5)), AL);  /* 0ccd cmp byte ptr [bp - 5], al */
  CX = 0x1;  /* 0cd0 mov cx, 1 */
  CYC(4); if (ZF) { goto L_0cd6; }  /* 0cd3 je 0xcd6 */
  CX = (uint16_t)(CX - 1);  /* 0cd5 dec cx */
  CYC(1);
 L_0cd6:
  op_sub8(RD8(SS,(uint16_t)(BP - 0x6)), AL);  /* 0cd6 cmp byte ptr [bp - 6], al */
  AX = 0x1;  /* 0cd9 mov ax, 1 */
  CYC(3); if (ZF) { goto L_0cdf; }  /* 0cdc je 0xcdf */
  AX = (uint16_t)(AX - 1);  /* 0cde dec ax */
  CYC(1);
 L_0cdf:
  CX = op_or16(CX, AX);  /* 0cdf or cx, ax */
  CYC(2); if (ZF) { goto L_0ce9; }  /* 0ce1 je 0xce9 */
  AX = 0x1;  /* 0ce3 mov ax, 1 */
  SI = POP();  /* 0ce6 pop si */
  SP = BP; BP = POP();  /* 0ce7 leave  */
  CYC(4); RETF();  /* 0ce8 retf  */
 L_0ce9:
  AX = op_xor16(AX, AX);  /* 0ce9 xor ax, ax */
  SI = POP();  /* 0ceb pop si */
  SP = BP; BP = POP();  /* 0cec leave  */
  CYC(4); RETF();  /* 0ced retf  */
}

void io_1ee1_0cee(void) {
  FN_ENTER(0x1ee10ceeu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0xa);  /* 0cee enter 0xa, 0 */
  PUSH(SI);  /* 0cf2 push si */
  PUSH(DI);  /* 0cf3 push di */
  DX = 0x3cc;  /* 0cf4 mov dx, 0x3cc */
  CYC(5); AL = rt_in(DX);  /* 0cf7 in al, dx */
  AL = (uint8_t)(AL & 0x1);  /* 0cf8 and al, 1 */
  CL = 0x1;  /* 0cfa mov cl, 1 */
  /* 0cfc cmp al, cl  -- folded into the jump below */
  CYC(4); if (AL != CL) { goto L_0d05; }  /* 0cfe jne 0xd05 */
  DI = 0x3d0;  /* 0d00 mov di, 0x3d0 */
  CYC(2); goto L_0d08;  /* 0d03 jmp 0xd08 */
 L_0d05:
  DI = 0x3b0;  /* 0d05 mov di, 0x3b0 */
  CYC(1);
 L_0d08:
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0d08 mov word ptr [bp - 2], 0 */
  CYC(1);
 L_0d0d:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0d0d mov ax, word ptr [bp - 2] */
  /* 0d10 cmp ax, 6  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)0x6) { goto L_0d31; }  /* 0d13 jge 0xd31 */
  DX = DI;  /* 0d15 mov dx, di */
  DX = (uint16_t)(DX + 0x4);  /* 0d17 add dx, 4 */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0d1a mov al, byte ptr [bp - 2] */
  AL = (uint8_t)(AL + 0x1b);  /* 0d1d add al, 0x1b */
  CYC(5); rt_out(DX, AL);  /* 0d1f out dx, al */
  DX = DI;  /* 0d20 mov dx, di */
  DX = (uint16_t)(DX + 0x5);  /* 0d22 add dx, 5 */
  CYC(3); AL = rt_in(DX);  /* 0d25 in al, dx */
  SI = RD16(SS,(uint16_t)(BP - 0x2));  /* 0d26 mov si, word ptr [bp - 2] */
  WR8(SS,(uint16_t)(BP + SI - 0xa),AL);  /* 0d29 mov byte ptr [bp + si - 0xa], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0d2c inc word ptr [bp - 2] */
  CYC(4); POLL(); goto L_0d0d;  /* 0d2f jmp 0xd0d */
 L_0d31:
  WR8(SS,(uint16_t)(BP - 0x4),0x1);  /* 0d31 mov byte ptr [bp - 4], 1 */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0d35 mov word ptr [bp - 2], 0 */
  CYC(2);
 L_0d3a:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0d3a mov ax, word ptr [bp - 2] */
  /* 0d3d cmp ax, 6  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)0x6) { goto L_0d7d; }  /* 0d40 jge 0xd7d */
  DX = DI;  /* 0d42 mov dx, di */
  DX = (uint16_t)(DX + 0x4);  /* 0d44 add dx, 4 */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0d47 mov al, byte ptr [bp - 2] */
  AL = (uint8_t)(AL + 0x1b);  /* 0d4a add al, 0x1b */
  CYC(5); rt_out(DX, AL);  /* 0d4c out dx, al */
  SI = RD16(SS,(uint16_t)(BP - 0x2));  /* 0d4d mov si, word ptr [bp - 2] */
  AL = RD8(SS,(uint16_t)(BP + SI - 0xa));  /* 0d50 mov al, byte ptr [bp + si - 0xa] */
  AL = (uint8_t)(AL & 0xf0);  /* 0d53 and al, 0xf0 */
  AL = (uint8_t)(AL + RD8(SS,(uint16_t)(BP - 0x2)));  /* 0d55 add al, byte ptr [bp - 2] */
  AL = (uint8_t)(AL + 0x8);  /* 0d58 add al, 8 */
  WR8(SS,(uint16_t)(BP - 0x3),AL);  /* 0d5a mov byte ptr [bp - 3], al */
  DX = DI;  /* 0d5d mov dx, di */
  DX = (uint16_t)(DX + 0x5);  /* 0d5f add dx, 5 */
  AL = RD8(SS,(uint16_t)(BP - 0x3));  /* 0d62 mov al, byte ptr [bp - 3] */
  CYC(10); rt_out(DX, AL);  /* 0d65 out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0d66 in al, dx */
  AL = (uint8_t)(AL & 0xf);  /* 0d67 and al, 0xf */
  BL = AL;  /* 0d69 mov bl, al */
  SI = (uint16_t)(SI + 0x8);  /* 0d6b add si, 8 */
  AH = 0;  /* 0d6e xor ah, ah */
  /* 0d70 cmp si, ax  -- folded into the jump below */
  CYC(6); if (SI == AX) { goto L_0d78; }  /* 0d72 je 0xd78 */
  WR8(SS,(uint16_t)(BP - 0x4),0x0);  /* 0d74 mov byte ptr [bp - 4], 0 */
  CYC(1);
 L_0d78:
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0d78 inc word ptr [bp - 2] */
  CYC(2); POLL(); goto L_0d3a;  /* 0d7b jmp 0xd3a */
 L_0d7d:
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0d7d mov word ptr [bp - 2], 0 */
  CYC(1);
 L_0d82:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0d82 mov ax, word ptr [bp - 2] */
  /* 0d85 cmp ax, 6  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)0x6) { goto L_0da6; }  /* 0d88 jge 0xda6 */
  DX = DI;  /* 0d8a mov dx, di */
  DX = (uint16_t)(DX + 0x4);  /* 0d8c add dx, 4 */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0d8f mov al, byte ptr [bp - 2] */
  AL = (uint8_t)(AL + 0x1b);  /* 0d92 add al, 0x1b */
  CYC(5); rt_out(DX, AL);  /* 0d94 out dx, al */
  DX = DI;  /* 0d95 mov dx, di */
  DX = (uint16_t)(DX + 0x5);  /* 0d97 add dx, 5 */
  SI = RD16(SS,(uint16_t)(BP - 0x2));  /* 0d9a mov si, word ptr [bp - 2] */
  AL = RD8(SS,(uint16_t)(BP + SI - 0xa));  /* 0d9d mov al, byte ptr [bp + si - 0xa] */
  CYC(5); rt_out(DX, AL);  /* 0da0 out dx, al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0da1 inc word ptr [bp - 2] */
  CYC(2); POLL(); goto L_0d82;  /* 0da4 jmp 0xd82 */
 L_0da6:
  op_sub8(RD8(SS,(uint16_t)(BP - 0x4)), 0x1);  /* 0da6 cmp byte ptr [bp - 4], 1 */
  CYC(2); if (!ZF) { goto L_0db3; }  /* 0daa jne 0xdb3 */
  AX = 0xbb8;  /* 0dac mov ax, 0xbb8 */
  DI = POP();  /* 0daf pop di */
  SI = POP();  /* 0db0 pop si */
  SP = BP; BP = POP();  /* 0db1 leave  */
  CYC(5); RETF();  /* 0db2 retf  */
 L_0db3:
  AX = 0xfa0;  /* 0db3 mov ax, 0xfa0 */
  DI = POP();  /* 0db6 pop di */
  SI = POP();  /* 0db7 pop si */
  SP = BP; BP = POP();  /* 0db8 leave  */
  CYC(5); RETF();  /* 0db9 retf  */
}

void io_1ee1_0dba(void) {
  FN_ENTER(0x1ee10dbau);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x8);  /* 0dba enter 8, 0 */
  PUSH(SI);  /* 0dbe push si */
  CYC(3); CALLF(io_262c_003a, 0x0dc4, SEG(0x1ee1));  /* 0dbf lcall 0x262c, 0x3a */
  DX = 0x3cc;  /* 0dc4 mov dx, 0x3cc */
  CYC(2); AL = rt_in(DX);  /* 0dc7 in al, dx */
  AL = (uint8_t)(AL & 0x1);  /* 0dc8 and al, 1 */
  CL = 0x1;  /* 0dca mov cl, 1 */
  /* 0dcc cmp al, cl  -- folded into the jump below */
  CYC(4); if (AL != CL) { goto L_0dd5; }  /* 0dce jne 0xdd5 */
  SI = 0x3d0;  /* 0dd0 mov si, 0x3d0 */
  CYC(2); goto L_0dd8;  /* 0dd3 jmp 0xdd8 */
 L_0dd5:
  SI = 0x3b0;  /* 0dd5 mov si, 0x3b0 */
  CYC(1);
 L_0dd8:
  DX = SI;  /* 0dd8 mov dx, si */
  DX = (uint16_t)(DX + 0x4);  /* 0dda add dx, 4 */
  AL = 0xc;  /* 0ddd mov al, 0xc */
  CYC(4); rt_out(DX, AL);  /* 0ddf out dx, al */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 0de0 mov word ptr [bp - 4], dx */
  DX = SI;  /* 0de3 mov dx, si */
  DX = op_add16(DX, 0x5);  /* 0de5 add dx, 5 */
  CYC(4); AL = rt_in(DX);  /* 0de8 in al, dx */
  WR8(SS,(uint16_t)(BP - 0x7),AL);  /* 0de9 mov byte ptr [bp - 7], al */
  AL = 0x55;  /* 0dec mov al, 0x55 */
  CYC(3); rt_out(DX, AL);  /* 0dee out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0def in al, dx */
  WR8(SS,(uint16_t)(BP - 0x8),AL);  /* 0df0 mov byte ptr [bp - 8], al */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0df3 mov word ptr [bp - 2], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0df6 mov dx, word ptr [bp - 4] */
  AL = 0x1f;  /* 0df9 mov al, 0x1f */
  CYC(5); rt_out(DX, AL);  /* 0dfb out dx, al */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0dfc mov dx, word ptr [bp - 2] */
  CYC(2); AL = rt_in(DX);  /* 0dff in al, dx */
  WR8(SS,(uint16_t)(BP - 0x5),AL);  /* 0e00 mov byte ptr [bp - 5], al */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0e03 mov dx, word ptr [bp - 4] */
  AL = 0xc;  /* 0e06 mov al, 0xc */
  CYC(4); rt_out(DX, AL);  /* 0e08 out dx, al */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0e09 mov dx, word ptr [bp - 2] */
  AL = RD8(SS,(uint16_t)(BP - 0x7));  /* 0e0c mov al, byte ptr [bp - 7] */
  CYC(3); rt_out(DX, AL);  /* 0e0f out dx, al */
  CYC(1); CALLF(io_262c_0043, 0x0e15, SEG(0x1ee1));  /* 0e10 lcall 0x262c, 0x43 */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x5)), 0xbf);  /* 0e15 cmp byte ptr [bp - 5], 0xbf */
  CYC(2); if (!ZF) { goto L_0e21; }  /* 0e19 jne 0xe21 */
  AX = 0x1;  /* 0e1b mov ax, 1 */
  SI = POP();  /* 0e1e pop si */
  SP = BP; BP = POP();  /* 0e1f leave  */
  CYC(4); RETF();  /* 0e20 retf  */
 L_0e21:
  AX = op_xor16(AX, AX);  /* 0e21 xor ax, ax */
  SI = POP();  /* 0e23 pop si */
  SP = BP; BP = POP();  /* 0e24 leave  */
  CYC(4); RETF();  /* 0e25 retf  */
}

void io_1ee1_0e26(void) {
  FN_ENTER(0x1ee10e26u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 0e26 enter 2, 0 */
  PUSH(SI);  /* 0e2a push si */
  CYC(3); CALLF(io_262c_003a, 0x0e30, SEG(0x1ee1));  /* 0e2b lcall 0x262c, 0x3a */
  DX = 0x3c4;  /* 0e30 mov dx, 0x3c4 */
  AL = 0x8e;  /* 0e33 mov al, 0x8e */
  CYC(3); rt_out(DX, AL);  /* 0e35 out dx, al */
  DX = op_inc16(DX);  /* 0e36 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0e37 in al, dx */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0e38 mov byte ptr [bp - 2], al */
  CYC(2); CALLF(io_262c_0043, 0x0e40, SEG(0x1ee1));  /* 0e3b lcall 0x262c, 0x43 */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x2)), 0xff);  /* 0e40 cmp byte ptr [bp - 2], 0xff */
  AX = op_sbb16(AX, AX);  /* 0e44 sbb ax, ax */
  AX = (uint16_t)(-AX);  /* 0e46 neg ax */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x2)), 0x80);  /* 0e48 cmp byte ptr [bp - 2], 0x80 */
  CX = op_sbb16(CX, CX);  /* 0e4c sbb cx, cx */
  CX = (uint16_t)(CX + 1);  /* 0e4e inc cx */
  /* 0e4f test cx, ax  -- folded into the jump below */
  CYC(8); if ((CX & AX) == 0) { goto L_0e56; }  /* 0e51 je 0xe56 */
  SI = 0x1;  /* 0e53 mov si, 1 */
  CYC(1);
 L_0e56:
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0e56 mov al, byte ptr [bp - 2] */
  op_sub8(AL, 0x7f);  /* 0e59 cmp al, 0x7f */
  CX = op_sbb16(CX, CX);  /* 0e5b sbb cx, cx */
  CX = (uint16_t)(-CX);  /* 0e5d neg cx */
  op_sub8(AL, 0x70);  /* 0e5f cmp al, 0x70 */
  AX = op_sbb16(AX, AX);  /* 0e61 sbb ax, ax */
  AX = (uint16_t)(AX + 1);  /* 0e63 inc ax */
  /* 0e64 test ax, cx  -- folded into the jump below */
  CYC(9); if ((AX & CX) == 0) { goto L_0e6b; }  /* 0e66 je 0xe6b */
  SI = 0x2;  /* 0e68 mov si, 2 */
  CYC(1);
 L_0e6b:
  /* 0e6b cmp byte ptr [bp - 2], 0x42  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x2)) != 0x42) { goto L_0e74; }  /* 0e6f jne 0xe74 */
  SI = 0x3;  /* 0e71 mov si, 3 */
  CYC(1);
 L_0e74:
  op_sub8(RD8(SS,(uint16_t)(BP - 0x2)), 0x0);  /* 0e74 cmp byte ptr [bp - 2], 0 */
  CYC(2); if (!CF) { goto L_0e7d; }  /* 0e78 jae 0xe7d */
  SI = 0x4;  /* 0e7a mov si, 4 */
  CYC(1);
 L_0e7d:
  AX = SI;  /* 0e7d mov ax, si */
  SI = POP();  /* 0e7f pop si */
  SP = BP; BP = POP();  /* 0e80 leave  */
  CYC(4); RETF();  /* 0e81 retf  */
}

void fn_1ee1_0e82(void) {
  FN_ENTER(0x1ee10e82u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x10);  /* 0e82 enter 0x10, 0 */
  WR8(SS,(uint16_t)(BP - 0xf),0xbf);  /* 0e86 mov byte ptr [bp - 0xf], 0xbf */
  WR8(SS,(uint16_t)(BP - 0x10),0x3);  /* 0e8a mov byte ptr [bp - 0x10], 3 */
  WR16(SS,(uint16_t)(BP - 0xe),0x0);  /* 0e8e mov word ptr [bp - 0xe], 0 */
  PUSH(SS);  /* 0e93 push ss */
  AX = (uint16_t)(BP - 0x10);  /* 0e94 lea ax, [bp - 0x10] */
  PUSH(AX);  /* 0e97 push ax */
  PUSH(SS);  /* 0e98 push ss */
  PUSH(AX);  /* 0e99 push ax */
  PUSH(0x10);  /* 0e9a push 0x10 */
  CYC(11); CALLF(dos_2618_0072, 0x0ea1, SEG(0x1ee1));  /* 0e9c lcall 0x2618, 0x72 */
  SP = (uint16_t)(SP + 0xa);  /* 0ea1 add sp, 0xa */
  op_and8(RD8(SS,(uint16_t)(BP - 0xc)), 0x20);  /* 0ea4 test byte ptr [bp - 0xc], 0x20 */
  CYC(3); if (ZF) { goto L_0eaf; }  /* 0ea8 je 0xeaf */
  AX = 0x1;  /* 0eaa mov ax, 1 */
  SP = BP; BP = POP();  /* 0ead leave  */
  CYC(3); RETF();  /* 0eae retf  */
 L_0eaf:
  AX = op_xor16(AX, AX);  /* 0eaf xor ax, ax */
  SP = BP; BP = POP();  /* 0eb1 leave  */
  CYC(3); RETF();  /* 0eb2 retf  */
}

void bios_1fcc_0003(void) {
  FN_ENTER(0x1fcc0003u);
  AL = (uint8_t)(AL + CL);  /* 0003 add al, cl */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 0005 add byte ptr [bx + si], al */
  WR8(SS,(uint16_t)(BP + SI + 0x65e),op_add8(RD8(SS,(uint16_t)(BP + SI + 0x65e)), CL));  /* 0007 add byte ptr [bp + si + 0x65e], cl */
  BH = RD8(SS,(uint16_t)(BP + 0x8));  /* 000b mov bh, byte ptr [bp + 8] */
  AX = 0x1000;  /* 000e mov ax, 0x1000 */
  CYC(6); rt_int(0x10, 0x1fcc0011u);  /* 0011 int 0x10 */
  SP = BP; BP = POP();  /* 0013 leave  */
  CYC(2); RETF();  /* 0014 retf  */
}

void bios_1fcc_0015(void) {
  FN_ENTER(0x1fcc0015u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x0);  /* 0015 enter 0, 0 */
  PUSH(DS);  /* 0019 push ds */
  PUSH(SI);  /* 001a push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 001b lds si, ptr [bp + 6] */
  CX = 0x10;  /* 001e mov cx, 0x10 */
  BL = op_xor8(BL, BL);  /* 0021 xor bl, bl */
  CYC(6);
 L_0023:
  BH = RD8(DS,SI);  /* 0023 mov bh, byte ptr [si] */
  AX = 0x1000;  /* 0025 mov ax, 0x1000 */
  CYC(3); rt_int(0x10, 0x1fcc0028u);  /* 0028 int 0x10 */
  SI = (uint16_t)(SI + 1);  /* 002a inc si */
  BL = op_inc8(BL);  /* 002b inc bl */
  CYC(3); if (--CX) { POLL(); goto L_0023; }  /* 002d loop 0x23 */
  SI = POP();  /* 002f pop si */
  DS = POP();  /* 0030 pop ds */
  SP = BP; BP = POP();  /* 0031 leave  */
  CYC(4); RETF();  /* 0032 retf  */
}

void bios_1fcc_0033(void) {
  FN_ENTER(0x1fcc0033u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x0);  /* 0033 enter 0, 0 */
  BL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0037 mov bl, byte ptr [bp + 6] */
  AX = 0x1007;  /* 003a mov ax, 0x1007 */
  CYC(4); rt_int(0x10, 0x1fcc003du);  /* 003d int 0x10 */
  AH = op_xor8(AH, AH);  /* 003f xor ah, ah */
  AL = BH;  /* 0041 mov al, bh */
  SP = BP; BP = POP();  /* 0043 leave  */
  CYC(4); RETF();  /* 0044 retf  */
}

void bios_1fcc_0045(void) {
  FN_ENTER(0x1fcc0045u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x0);  /* 0045 enter 0, 0 */
  PUSH(ES);  /* 0049 push es */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 004a les dx, ptr [bp + 6] */
  AX = 0x1009;  /* 004d mov ax, 0x1009 */
  CYC(5); rt_int(0x10, 0x1fcc0050u);  /* 0050 int 0x10 */
  ES = POP();  /* 0052 pop es */
  SP = BP; BP = POP();  /* 0053 leave  */
  CYC(3); RETF();  /* 0054 retf  */
}

void bios_1fcc_0055(void) {
  FN_ENTER(0x1fcc0055u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x0);  /* 0055 enter 0, 0 */
  PUSH(ES);  /* 0059 push es */
  PUSH(DI);  /* 005a push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 005b les di, ptr [bp + 6] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 005e mov bx, word ptr [bp + 0xa] */
  AX = 0x1015;  /* 0061 mov ax, 0x1015 */
  CYC(7); rt_int(0x10, 0x1fcc0064u);  /* 0064 int 0x10 */
  AL = DH;  /* 0066 mov al, dh */
  CYC(2); str_stos8(0, DS);  /* 0068 stosb byte ptr es:[di], al */
  AL = CH;  /* 0069 mov al, ch */
  CYC(2); str_stos8(0, DS);  /* 006b stosb byte ptr es:[di], al */
  AL = CL;  /* 006c mov al, cl */
  CYC(2); str_stos8(0, DS);  /* 006e stosb byte ptr es:[di], al */
  DI = POP();  /* 006f pop di */
  ES = POP();  /* 0070 pop es */
  SP = BP; BP = POP();  /* 0071 leave  */
  CYC(4); RETF();  /* 0072 retf  */
}

void bios_1fcc_0073(void) {
  FN_ENTER(0x1fcc0073u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x0);  /* 0073 enter 0, 0 */
  PUSH(ES);  /* 0077 push es */
  PUSH(DS);  /* 0078 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 0079 les dx, ptr [bp + 6] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 007c mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 007f mov cx, word ptr [bp + 0xc] */
  AX = 0x1017;  /* 0082 mov ax, 0x1017 */
  CYC(8); rt_int(0x10, 0x1fcc0085u);  /* 0085 int 0x10 */
  DS = POP();  /* 0087 pop ds */
  ES = POP();  /* 0088 pop es */
  SP = BP; BP = POP();  /* 0089 leave  */
  CYC(4); RETF();  /* 008a retf  */
}

void bios_1fcc_008b(void) {
  FN_ENTER(0x1fcc008bu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x0);  /* 008b enter 0, 0 */
  PUSH(DS);  /* 008f push ds */
  PUSH(SI);  /* 0090 push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0091 lds si, ptr [bp + 6] */
  CYC(5); str_lods8(0, DS);  /* 0094 lodsb al, byte ptr [si] */
  DH = AL;  /* 0095 mov dh, al */
  CYC(2); str_lods8(0, DS);  /* 0097 lodsb al, byte ptr [si] */
  CH = AL;  /* 0098 mov ch, al */
  CYC(2); str_lods8(0, DS);  /* 009a lodsb al, byte ptr [si] */
  CL = AL;  /* 009b mov cl, al */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 009d mov bx, word ptr [bp + 0xa] */
  AX = 0x1010;  /* 00a0 mov ax, 0x1010 */
  CYC(4); rt_int(0x10, 0x1fcc00a3u);  /* 00a3 int 0x10 */
  SI = POP();  /* 00a5 pop si */
  DS = POP();  /* 00a6 pop ds */
  SP = BP; BP = POP();  /* 00a7 leave  */
  CYC(4); RETF();  /* 00a8 retf  */
}

void bios_1fcc_00a9(void) {
  FN_ENTER(0x1fcc00a9u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x0);  /* 00a9 enter 0, 0 */
  PUSH(ES);  /* 00ad push es */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 00ae les dx, ptr [bp + 6] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00b1 mov bx, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 00b4 mov cx, word ptr [bp + 0xc] */
  AX = 0x1012;  /* 00b7 mov ax, 0x1012 */
  CYC(7); rt_int(0x10, 0x1fcc00bau);  /* 00ba int 0x10 */
  ES = POP();  /* 00bc pop es */
  SP = BP; BP = POP();  /* 00bd leave  */
  CYC(3); RETF();  /* 00be retf  */
}

void bios_1fcc_00bf(void) {
  FN_ENTER(0x1fcc00bfu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x0);  /* 00bf enter 0, 0 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 00c3 mov al, byte ptr [bp + 6] */
  BL = 0x31;  /* 00c6 mov bl, 0x31 */
  AH = 0x12;  /* 00c8 mov ah, 0x12 */
  CYC(5); rt_int(0x10, 0x1fcc00cau);  /* 00ca int 0x10 */
  SP = BP; BP = POP();  /* 00cc leave  */
  CYC(2); RETF();  /* 00cd retf  */
}

void io_1fcc_00ce(void) {
  FN_ENTER(0x1fcc00ceu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x0);  /* 00ce enter 0, 0 */
  PUSH(ES);  /* 00d2 push es */
  PUSH(DI);  /* 00d3 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 00d4 les di, ptr [bp + 6] */
  CX = 0x300;  /* 00d7 mov cx, 0x300 */
  BX = 0x3c7;  /* 00da mov bx, 0x3c7 */
  DX = 0x3da;  /* 00dd mov dx, 0x3da */
  CYC(7);
 L_00e0:
  CYC(1); AL = rt_in(DX);  /* 00e0 in al, dx */
  /* 00e1 test al, 8  -- folded into the jump below */
  CYC(2); if ((AL & 0x8) != 0) { POLL(); goto L_00e0; }  /* 00e3 jne 0xe0 */
 L_00e5:
  CYC(1); AL = rt_in(DX);  /* 00e5 in al, dx */
  /* 00e6 test al, 8  -- folded into the jump below */
  CYC(2); if ((AL & 0x8) == 0) { POLL(); goto L_00e5; }  /* 00e8 je 0xe5 */
  DX = BX;  /* 00ea mov dx, bx */
  AL = op_xor8(AL, AL);  /* 00ec xor al, al */
  CYC(3); rt_out(DX, AL);  /* 00ee out dx, al */
  DX = op_inc16(DX);  /* 00ef inc dx */
  CYC(2); str_ins8(1, DS);  /* 00f0 rep insb byte ptr es:[di], dx */
  DI = POP();  /* 00f2 pop di */
  ES = POP();  /* 00f3 pop es */
  SP = BP; BP = POP();  /* 00f4 leave  */
  CYC(4); RETF();  /* 00f5 retf  */
}

void io_1fcc_00f6(void) {
  FN_ENTER(0x1fcc00f6u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x0);  /* 00f6 enter 0, 0 */
  PUSH(DS);  /* 00fa push ds */
  PUSH(SI);  /* 00fb push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 00fc lds si, ptr [bp + 6] */
  CX = 0x300;  /* 00ff mov cx, 0x300 */
  BX = 0x3c8;  /* 0102 mov bx, 0x3c8 */
  DX = 0x3da;  /* 0105 mov dx, 0x3da */
  CYC(7);
 L_0108:
  CYC(1); AL = rt_in(DX);  /* 0108 in al, dx */
  /* 0109 test al, 8  -- folded into the jump below */
  CYC(2); if ((AL & 0x8) != 0) { POLL(); goto L_0108; }  /* 010b jne 0x108 */
 L_010d:
  CYC(1); AL = rt_in(DX);  /* 010d in al, dx */
  /* 010e test al, 8  -- folded into the jump below */
  CYC(2); if ((AL & 0x8) == 0) { POLL(); goto L_010d; }  /* 0110 je 0x10d */
  DX = BX;  /* 0112 mov dx, bx */
  AL = op_xor8(AL, AL);  /* 0114 xor al, al */
  CYC(3); rt_out(DX, AL);  /* 0116 out dx, al */
  DX = op_inc16(DX);  /* 0117 inc dx */
  CYC(2); str_outs8(1, DS);  /* 0118 rep outsb dx, byte ptr [si] */
  SI = POP();  /* 011a pop si */
  DS = POP();  /* 011b pop ds */
  SP = BP; BP = POP();  /* 011c leave  */
  CYC(4); RETF();  /* 011d retf  */
}

void bios_1fcc_011e(void) {
  FN_ENTER(0x1fcc011eu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x0);  /* 011e enter 0, 0 */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0122 mov bx, word ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0125 mov cx, word ptr [bp + 8] */
  AX = 0x101b;  /* 0128 mov ax, 0x101b */
  CYC(5); rt_int(0x10, 0x1fcc012bu);  /* 012b int 0x10 */
  SP = BP; BP = POP();  /* 012d leave  */
  CYC(2); RETF();  /* 012e retf  */
}

void dos_1fdf_0000(void) {
  FN_ENTER(0x1fdf0000u);
  AH = 0x30;  /* 0000 mov ah, 0x30 */
  CYC(2); rt_int(0x21, 0x1fdf0002u);  /* 0002 int 0x21 */
  WR16(DS,0x1daa,AX);  /* 0004 mov word ptr [0x1daa], ax */
  CYC(2); CALL(fn_1fdf_0038, 0x000a);  /* 0007 call 0x38 */
  CYC(1); RETF();  /* 000a retf  */
}

void dos_1fdf_000b(void) {
  FN_ENTER(0x1fdf000bu);
  op_sub8(RD8(DS,0xb596), 0x0);  /* 000b cmp byte ptr [0xb596], 0 */
  CYC(2); if (ZF) { goto L_001f; }  /* 0010 je 0x1f */
  AL = RD8(DS,0xb590);  /* 0012 mov al, byte ptr [0xb590] */
  PUSH(DS);  /* 0015 push ds */
  { uint16_t a_ = 0xb592; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); DX = v_; }  /* 0016 lds dx, ptr [0xb592] */
  AH = 0x25;  /* 001a mov ah, 0x25 */
  CYC(5); rt_int(0x21, 0x1fdf001cu);  /* 001c int 0x21 */
  DS = POP();  /* 001e pop ds */
  CYC(1);
 L_001f:
  AH = 0x30;  /* 001f mov ah, 0x30 */
  CYC(2); rt_int(0x21, 0x1fdf0021u);  /* 0021 int 0x21 */
  op_sub8(AL, 0x2);  /* 0023 cmp al, 2 */
  CYC(2); if (CF) { goto L_0030; }  /* 0025 jb 0x30 */
  BP = SP;  /* 0027 mov bp, sp */
  AL = RD8(SS,(uint16_t)(BP + 0x4));  /* 0029 mov al, byte ptr [bp + 4] */
  AH = 0x4c;  /* 002c mov ah, 0x4c */
  CYC(4); rt_int(0x21, 0x1fdf002eu);  /* 002e int 0x21 */
 L_0030:
  PUSH(RD16(DS,0x1da8));  /* 0030 push word ptr [0x1da8] */
  AX = op_xor16(AX, AX);  /* 0034 xor ax, ax */
  PUSH(AX);  /* 0036 push ax */
  CYC(4); RETF();  /* 0037 retf  */
}

void fn_1fdf_0038(void) {
  FN_ENTER(0x1fdf0038u);
  DI = 0x22c6;  /* 0038 mov di, 0x22c6 */
  CYC(1);
 L_003b:
  op_sub16(DI, 0x22be);  /* 003b cmp di, 0x22be */
  CYC(2); if ((CF||ZF)) { goto L_004f; }  /* 003f jbe 0x4f */
  DI = (uint16_t)(DI - 0x4);  /* 0041 sub di, 4 */
  AX = RD16(DS,DI);  /* 0044 mov ax, word ptr [di] */
  AX = op_or16(AX, RD16(DS,(uint16_t)(DI + 0x2)));  /* 0046 or ax, word ptr [di + 2] */
  CYC(4); if (ZF) { POLL(); goto L_003b; }  /* 0049 je 0x3b */
  CYC(1); { uint16_t o_ = RD16(DS,DI), s_ = RD16(DS,(uint16_t)((DI) + 2)); PUSH(SEG(0x1fdf)); PUSH(0x004d); rt_callf(s_, o_, 0x1fdf004bu); CHKRETF(0x004d, SEG(0x1fdf), 0x1fdf004bu); }  /* 004b lcall [di] */
  CYC(1); POLL(); goto L_003b;  /* 004d jmp 0x3b */
 L_004f:
  CYC(1); RETN();  /* 004f ret  */
}

void fn_1fdf_0050(void) {
  FN_ENTER(0x1fdf0050u);
  DI = 0x22c6;  /* 0050 mov di, 0x22c6 */
  CYC(1);
 L_0053:
  op_sub16(DI, 0x22c6);  /* 0053 cmp di, 0x22c6 */
  CYC(2); if (!CF) { goto L_0067; }  /* 0057 jae 0x67 */
  AX = RD16(DS,DI);  /* 0059 mov ax, word ptr [di] */
  AX = op_or16(AX, RD16(DS,(uint16_t)(DI + 0x2)));  /* 005b or ax, word ptr [di + 2] */
  CYC(3); if (ZF) { POLL(); goto L_0053; }  /* 005e je 0x53 */
  CYC(1); { uint16_t o_ = RD16(DS,DI), s_ = RD16(DS,(uint16_t)((DI) + 2)); PUSH(SEG(0x1fdf)); PUSH(0x0062); rt_callf(s_, o_, 0x1fdf0060u); CHKRETF(0x0062, SEG(0x1fdf), 0x1fdf0060u); }  /* 0060 lcall [di] */
  DI = (uint16_t)(DI + 0x4);  /* 0062 add di, 4 */
  CYC(2); POLL(); goto L_0053;  /* 0065 jmp 0x53 */
 L_0067:
  CYC(1); RETF();  /* 0067 retf  */
}

void mouse_1fe5_0008(void) {
  FN_ENTER(0x1fe50008u);
  AX = 0;  /* 0008 xor ax, ax */
  ES = AX;  /* 000a mov es, ax */
  op_sub16(RD16(ES,0x00cc), AX);  /* 000c cmp word ptr es:[0xcc], ax */
  CYC(4); if (!ZF) { goto L_001a; }  /* 0011 jne 0x1a */
  op_sub16(RD16(ES,0x00ce), AX);  /* 0013 cmp word ptr es:[0xce], ax */
  CYC(2); if (ZF) { goto L_001c; }  /* 0018 je 0x1c */
 L_001a:
  CYC(1); rt_int(0x33, 0x1fe5001au);  /* 001a int 0x33 */
 L_001c:
  WR16(DS,0x1db6,AX);  /* 001c mov word ptr [0x1db6], ax */
  WR16(DS,0x1db8,0x0);  /* 001f mov word ptr [0x1db8], 0 */
  CYC(3); RETF();  /* 0025 retf  */
}

void mouse_1fe5_0026(void) {
  FN_ENTER(0x1fe50026u);
  goto L_0026;
 L_0008:
  AX = 0;  /* 0008 xor ax, ax */
  ES = AX;  /* 000a mov es, ax */
  op_sub16(RD16(ES,0x00cc), AX);  /* 000c cmp word ptr es:[0xcc], ax */
  CYC(4); if (!ZF) { goto L_001a; }  /* 0011 jne 0x1a */
  op_sub16(RD16(ES,0x00ce), AX);  /* 0013 cmp word ptr es:[0xce], ax */
  CYC(2); if (ZF) { goto L_001c; }  /* 0018 je 0x1c */
 L_001a:
  CYC(1); rt_int(0x33, 0x1fe5001au);  /* 001a int 0x33 */
 L_001c:
  WR16(DS,0x1db6,AX);  /* 001c mov word ptr [0x1db6], ax */
  WR16(DS,0x1db8,0x0);  /* 001f mov word ptr [0x1db8], 0 */
  CYC(3); RETF();  /* 0025 retf  */
 L_0026:
  CYC(1); POLL(); goto L_0008;  /* 0026 jmp 8 */
}

void mouse_1fe5_0028(void) {
  FN_ENTER(0x1fe50028u);
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0028 cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { goto L_0034; }  /* 002d je 0x34 */
  AX = 0x1;  /* 002f mov ax, 1 */
  CYC(2); rt_int(0x33, 0x1fe50032u);  /* 0032 int 0x33 */
 L_0034:
  CYC(1); RETF();  /* 0034 retf  */
}

void mouse_1fe5_0035(void) {
  FN_ENTER(0x1fe50035u);
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0035 cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { goto L_0041; }  /* 003a je 0x41 */
  AX = 0x2;  /* 003c mov ax, 2 */
  CYC(2); rt_int(0x33, 0x1fe5003fu);  /* 003f int 0x33 */
 L_0041:
  CYC(1); RETF();  /* 0041 retf  */
}

void mouse_1fe5_0042(void) {
  FN_ENTER(0x1fe50042u);
  PUSH(BP);  /* 0042 push bp */
  BP = SP;  /* 0043 mov bp, sp */
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0045 cmp word ptr [0x1db6], 0 */
  CYC(4); if (ZF) { goto L_0055; }  /* 004a je 0x55 */
  AX = 0x3;  /* 004c mov ax, 3 */
  CYC(2); rt_int(0x33, 0x1fe5004fu);  /* 004f int 0x33 */
  AX = BX;  /* 0051 mov ax, bx */
  CYC(2); goto L_005a;  /* 0053 jmp 0x5a */
 L_0055:
  AX = 0;  /* 0055 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0057 cdq  */
  CX = AX;  /* 0058 mov cx, ax */
  CYC(3);
 L_005a:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 005a les bx, ptr [bp + 6] */
  WR16(ES,BX,CX);  /* 005d mov word ptr es:[bx], cx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0060 les bx, ptr [bp + 0xa] */
  WR16(ES,BX,DX);  /* 0063 mov word ptr es:[bx], dx */
  op_sub16(RD16(DS,0x1db8), 0x0);  /* 0066 cmp word ptr [0x1db8], 0 */
  CYC(6); if ((ZF||SF!=OF)) { goto L_0082; }  /* 006b jle 0x82 */
  DX = AX;  /* 006d mov dx, ax */
  AX = (uint16_t)(AX & 0xfffc);  /* 006f and ax, 0xfffc */
  CX = DX;  /* 0072 mov cx, dx */
  DX = (uint16_t)(DX & 0x1);  /* 0074 and dx, 1 */
  CX = (uint16_t)(CX & 0x2);  /* 0077 and cx, 2 */
  CX = (uint16_t)(CX >> 1);  /* 007a shr cx, 1 */
  DX = (uint16_t)(DX << 1);  /* 007c shl dx, 1 */
  DX = (uint16_t)(DX | CX);  /* 007e or dx, cx */
  AX = op_or16(AX, DX);  /* 0080 or ax, dx */
  CYC(9);
 L_0082:
  BP = POP();  /* 0082 pop bp */
  CYC(2); RETF();  /* 0083 retf  */
}

void mouse_1fe5_0084(void) {
  FN_ENTER(0x1fe50084u);
  AX = 0x4;  /* 0084 mov ax, 4 */
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0087 cmp word ptr [0x1db6], 0 */
  CYC(3); if (ZF) { goto L_009a; }  /* 008c je 0x9a */
  PUSH(BP);  /* 008e push bp */
  BP = SP;  /* 008f mov bp, sp */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0091 mov cx, word ptr [bp + 6] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0094 mov dx, word ptr [bp + 8] */
  CYC(5); rt_int(0x33, 0x1fe50097u);  /* 0097 int 0x33 */
  BP = POP();  /* 0099 pop bp */
  CYC(1);
 L_009a:
  CYC(1); RETF();  /* 009a retf  */
}

void mouse_1fe5_009b(void) {
  FN_ENTER(0x1fe5009bu);
  AX = 0x5;  /* 009b mov ax, 5 */
  PUSH(BP);  /* 009e push bp */
  BP = SP;  /* 009f mov bp, sp */
  PUSH(SI);  /* 00a1 push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00a2 les bx, ptr [bp + 6] */
  BX = RD16(ES,BX);  /* 00a5 mov bx, word ptr es:[bx] */
  /* 00a8 cmp word ptr [0x1db8], 0  -- folded into the jump below */
  CYC(8); if ((int16_t)RD16(DS,0x1db8) <= (int16_t)0x0) { goto L_00c4; }  /* 00ad jle 0xc4 */
  DX = BX;  /* 00af mov dx, bx */
  BX = (uint16_t)(BX & 0xfffc);  /* 00b1 and bx, 0xfffc */
  CX = DX;  /* 00b4 mov cx, dx */
  DX = (uint16_t)(DX & 0x1);  /* 00b6 and dx, 1 */
  CX = (uint16_t)(CX & 0x2);  /* 00b9 and cx, 2 */
  CX = (uint16_t)(CX >> 1);  /* 00bc shr cx, 1 */
  DX = (uint16_t)(DX << 1);  /* 00be shl dx, 1 */
  DX = (uint16_t)(DX | CX);  /* 00c0 or dx, cx */
  BX = (uint16_t)(BX | DX);  /* 00c2 or bx, dx */
  CYC(9);
 L_00c4:
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 00c4 cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { goto L_00cf; }  /* 00c9 je 0xcf */
  CYC(1); rt_int(0x33, 0x1fe500cbu);  /* 00cb int 0x33 */
  CYC(1); goto L_00d6;  /* 00cd jmp 0xd6 */
 L_00cf:
  AX = 0;  /* 00cf xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00d1 cdq  */
  BX = AX;  /* 00d2 mov bx, ax */
  CX = AX;  /* 00d4 mov cx, ax */
  CYC(4);
 L_00d6:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 00d6 les si, ptr [bp + 6] */
  WR16(ES,SI,BX);  /* 00d9 mov word ptr es:[si], bx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 00dc les si, ptr [bp + 0xa] */
  WR16(ES,SI,CX);  /* 00df mov word ptr es:[si], cx */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 00e2 les si, ptr [bp + 0xe] */
  WR16(ES,SI,DX);  /* 00e5 mov word ptr es:[si], dx */
  op_sub16(RD16(DS,0x1db8), 0x0);  /* 00e8 cmp word ptr [0x1db8], 0 */
  CYC(8); if ((ZF||SF!=OF)) { goto L_0104; }  /* 00ed jle 0x104 */
  DX = AX;  /* 00ef mov dx, ax */
  AX = (uint16_t)(AX & 0xfffc);  /* 00f1 and ax, 0xfffc */
  CX = DX;  /* 00f4 mov cx, dx */
  DX = (uint16_t)(DX & 0x1);  /* 00f6 and dx, 1 */
  CX = (uint16_t)(CX & 0x2);  /* 00f9 and cx, 2 */
  CX = (uint16_t)(CX >> 1);  /* 00fc shr cx, 1 */
  DX = (uint16_t)(DX << 1);  /* 00fe shl dx, 1 */
  DX = (uint16_t)(DX | CX);  /* 0100 or dx, cx */
  AX = op_or16(AX, DX);  /* 0102 or ax, dx */
  CYC(9);
 L_0104:
  SI = POP();  /* 0104 pop si */
  BP = POP();  /* 0105 pop bp */
  CYC(3); RETF();  /* 0106 retf  */
}

void mouse_1fe5_0107(void) {
  FN_ENTER(0x1fe50107u);
  goto L_0107;
 L_009e:
  PUSH(BP);  /* 009e push bp */
  BP = SP;  /* 009f mov bp, sp */
  PUSH(SI);  /* 00a1 push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00a2 les bx, ptr [bp + 6] */
  BX = RD16(ES,BX);  /* 00a5 mov bx, word ptr es:[bx] */
  /* 00a8 cmp word ptr [0x1db8], 0  -- folded into the jump below */
  CYC(7); if ((int16_t)RD16(DS,0x1db8) <= (int16_t)0x0) { goto L_00c4; }  /* 00ad jle 0xc4 */
  DX = BX;  /* 00af mov dx, bx */
  BX = (uint16_t)(BX & 0xfffc);  /* 00b1 and bx, 0xfffc */
  CX = DX;  /* 00b4 mov cx, dx */
  DX = (uint16_t)(DX & 0x1);  /* 00b6 and dx, 1 */
  CX = (uint16_t)(CX & 0x2);  /* 00b9 and cx, 2 */
  CX = (uint16_t)(CX >> 1);  /* 00bc shr cx, 1 */
  DX = (uint16_t)(DX << 1);  /* 00be shl dx, 1 */
  DX = (uint16_t)(DX | CX);  /* 00c0 or dx, cx */
  BX = (uint16_t)(BX | DX);  /* 00c2 or bx, dx */
  CYC(9);
 L_00c4:
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 00c4 cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { goto L_00cf; }  /* 00c9 je 0xcf */
  CYC(1); rt_int(0x33, 0x1fe500cbu);  /* 00cb int 0x33 */
  CYC(1); goto L_00d6;  /* 00cd jmp 0xd6 */
 L_00cf:
  AX = 0;  /* 00cf xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00d1 cdq  */
  BX = AX;  /* 00d2 mov bx, ax */
  CX = AX;  /* 00d4 mov cx, ax */
  CYC(4);
 L_00d6:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 00d6 les si, ptr [bp + 6] */
  WR16(ES,SI,BX);  /* 00d9 mov word ptr es:[si], bx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 00dc les si, ptr [bp + 0xa] */
  WR16(ES,SI,CX);  /* 00df mov word ptr es:[si], cx */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 00e2 les si, ptr [bp + 0xe] */
  WR16(ES,SI,DX);  /* 00e5 mov word ptr es:[si], dx */
  op_sub16(RD16(DS,0x1db8), 0x0);  /* 00e8 cmp word ptr [0x1db8], 0 */
  CYC(8); if ((ZF||SF!=OF)) { goto L_0104; }  /* 00ed jle 0x104 */
  DX = AX;  /* 00ef mov dx, ax */
  AX = (uint16_t)(AX & 0xfffc);  /* 00f1 and ax, 0xfffc */
  CX = DX;  /* 00f4 mov cx, dx */
  DX = (uint16_t)(DX & 0x1);  /* 00f6 and dx, 1 */
  CX = (uint16_t)(CX & 0x2);  /* 00f9 and cx, 2 */
  CX = (uint16_t)(CX >> 1);  /* 00fc shr cx, 1 */
  DX = (uint16_t)(DX << 1);  /* 00fe shl dx, 1 */
  DX = (uint16_t)(DX | CX);  /* 0100 or dx, cx */
  AX = op_or16(AX, DX);  /* 0102 or ax, dx */
  CYC(9);
 L_0104:
  SI = POP();  /* 0104 pop si */
  BP = POP();  /* 0105 pop bp */
  CYC(3); RETF();  /* 0106 retf  */
 L_0107:
  AX = 0x6;  /* 0107 mov ax, 6 */
  CYC(2); POLL(); goto L_009e;  /* 010a jmp 0x9e */
}

void mouse_1fe5_010c(void) {
  FN_ENTER(0x1fe5010cu);
  goto L_010c;
 L_0087:
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0087 cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { goto L_009a; }  /* 008c je 0x9a */
  PUSH(BP);  /* 008e push bp */
  BP = SP;  /* 008f mov bp, sp */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0091 mov cx, word ptr [bp + 6] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0094 mov dx, word ptr [bp + 8] */
  CYC(5); rt_int(0x33, 0x1fe50097u);  /* 0097 int 0x33 */
  BP = POP();  /* 0099 pop bp */
  CYC(1);
 L_009a:
  CYC(1); RETF();  /* 009a retf  */
 L_010c:
  AX = 0x7;  /* 010c mov ax, 7 */
  CYC(2); POLL(); goto L_0087;  /* 010f jmp 0x87 */
}

void mouse_1fe5_0112(void) {
  FN_ENTER(0x1fe50112u);
  goto L_0112;
 L_0087:
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0087 cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { goto L_009a; }  /* 008c je 0x9a */
  PUSH(BP);  /* 008e push bp */
  BP = SP;  /* 008f mov bp, sp */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0091 mov cx, word ptr [bp + 6] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0094 mov dx, word ptr [bp + 8] */
  CYC(5); rt_int(0x33, 0x1fe50097u);  /* 0097 int 0x33 */
  BP = POP();  /* 0099 pop bp */
  CYC(1);
 L_009a:
  CYC(1); RETF();  /* 009a retf  */
 L_0112:
  AX = 0x8;  /* 0112 mov ax, 8 */
  CYC(2); POLL(); goto L_0087;  /* 0115 jmp 0x87 */
}

void mouse_1fe5_0118(void) {
  FN_ENTER(0x1fe50118u);
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0118 cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { goto L_0131; }  /* 011d je 0x131 */
  PUSH(BP);  /* 011f push bp */
  BP = SP;  /* 0120 mov bp, sp */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0122 mov bx, word ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0125 mov cx, word ptr [bp + 8] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DX = v_; }  /* 0128 les dx, ptr [bp + 0xa] */
  AX = 0x9;  /* 012b mov ax, 9 */
  CYC(7); rt_int(0x33, 0x1fe5012eu);  /* 012e int 0x33 */
  BP = POP();  /* 0130 pop bp */
  CYC(1);
 L_0131:
  CYC(1); RETF();  /* 0131 retf  */
}

void mouse_1fe5_0132(void) {
  FN_ENTER(0x1fe50132u);
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0132 cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { goto L_014b; }  /* 0137 je 0x14b */
  PUSH(BP);  /* 0139 push bp */
  BP = SP;  /* 013a mov bp, sp */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 013c mov bx, word ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 013f mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0142 mov dx, word ptr [bp + 0xa] */
  AX = 0xa;  /* 0145 mov ax, 0xa */
  CYC(7); rt_int(0x33, 0x1fe50148u);  /* 0148 int 0x33 */
  BP = POP();  /* 014a pop bp */
  CYC(1);
 L_014b:
  CYC(1); RETF();  /* 014b retf  */
}

void fn_1fe5_014c(void) {
  FN_ENTER(0x1fe5014cu);
  WR16(DS,0x1db8,op_inc16(RD16(DS,0x1db8)));  /* 014c inc word ptr [0x1db8] */
  CYC(2); RETF();  /* 0150 retf  */
}

void fn_1fe5_0151(void) {
  FN_ENTER(0x1fe50151u);
  WR16(DS,0x1db8,op_dec16(RD16(DS,0x1db8)));  /* 0151 dec word ptr [0x1db8] */
  CYC(2); RETF();  /* 0155 retf  */
}

void fn_1fe5_0156(void) {
  FN_ENTER(0x1fe50156u);
  DX = op_xor16(DX, DX);  /* 0156 xor dx, dx */
  AX = RD16(DS,0x1db8);  /* 0158 mov ax, word ptr [0x1db8] */
  AX = DX;  /* 015b mov ax, dx */
  CYC(4); RETF();  /* 015d retf  */
}

void fn_1fe5_015e(void) {
  FN_ENTER(0x1fe5015eu);
  PUSH(BP);  /* 015e push bp */
  BP = SP;  /* 015f mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0161 mov ax, word ptr [bp + 6] */
  /* 0164 cmp word ptr [0x1db8], 0  -- folded into the jump below */
  CYC(5); if ((int16_t)RD16(DS,0x1db8) <= (int16_t)0x0) { goto L_0180; }  /* 0169 jle 0x180 */
  DX = AX;  /* 016b mov dx, ax */
  AX = (uint16_t)(AX & 0xfffc);  /* 016d and ax, 0xfffc */
  CX = DX;  /* 0170 mov cx, dx */
  DX = (uint16_t)(DX & 0x1);  /* 0172 and dx, 1 */
  CX = (uint16_t)(CX & 0x2);  /* 0175 and cx, 2 */
  CX = (uint16_t)(CX >> 1);  /* 0178 shr cx, 1 */
  DX = (uint16_t)(DX << 1);  /* 017a shl dx, 1 */
  DX = (uint16_t)(DX | CX);  /* 017c or dx, cx */
  AX = (uint16_t)(AX | DX);  /* 017e or ax, dx */
  CYC(9);
 L_0180:
  DX = op_xor16(DX, DX);  /* 0180 xor dx, dx */
  BP = POP();  /* 0182 pop bp */
  CYC(3); RETF();  /* 0183 retf  */
}

void mouse_1fe5_0184(void) {
  FN_ENTER(0x1fe50184u);
  goto L_0184;
 L_0055:
  AX = 0;  /* 0055 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0057 cdq  */
  CX = AX;  /* 0058 mov cx, ax */
  CYC(3);
 L_005a:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 005a les bx, ptr [bp + 6] */
  WR16(ES,BX,CX);  /* 005d mov word ptr es:[bx], cx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0060 les bx, ptr [bp + 0xa] */
  WR16(ES,BX,DX);  /* 0063 mov word ptr es:[bx], dx */
  op_sub16(RD16(DS,0x1db8), 0x0);  /* 0066 cmp word ptr [0x1db8], 0 */
  CYC(6); if ((ZF||SF!=OF)) { goto L_0082; }  /* 006b jle 0x82 */
  DX = AX;  /* 006d mov dx, ax */
  AX = (uint16_t)(AX & 0xfffc);  /* 006f and ax, 0xfffc */
  CX = DX;  /* 0072 mov cx, dx */
  DX = (uint16_t)(DX & 0x1);  /* 0074 and dx, 1 */
  CX = (uint16_t)(CX & 0x2);  /* 0077 and cx, 2 */
  CX = (uint16_t)(CX >> 1);  /* 007a shr cx, 1 */
  DX = (uint16_t)(DX << 1);  /* 007c shl dx, 1 */
  DX = (uint16_t)(DX | CX);  /* 007e or dx, cx */
  AX = op_or16(AX, DX);  /* 0080 or ax, dx */
  CYC(9);
 L_0082:
  BP = POP();  /* 0082 pop bp */
  CYC(2); RETF();  /* 0083 retf  */
 L_0184:
  PUSH(BP);  /* 0184 push bp */
  BP = SP;  /* 0185 mov bp, sp */
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0187 cmp word ptr [0x1db6], 0 */
  CYC(4); if (ZF) { goto L_0196; }  /* 018c je 0x196 */
  AX = 0xb;  /* 018e mov ax, 0xb */
  CYC(2); rt_int(0x33, 0x1fe50191u);  /* 0191 int 0x33 */
  CYC(1); POLL(); goto L_005a;  /* 0193 jmp 0x5a */
 L_0196:
  CYC(1); POLL(); goto L_0055;  /* 0196 jmp 0x55 */
}

void mouse_1fe5_0199(void) {
  FN_ENTER(0x1fe50199u);
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0199 cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { goto L_01ec; }  /* 019e je 0x1ec */
  PUSH(BP);  /* 01a0 push bp */
  BP = SP;  /* 01a1 mov bp, sp */
  WR16(SEG(0x1fe5),0x01ed,DS);  /* 01a3 mov word ptr cs:[0x1ed], ds */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 01a8 mov cx, word ptr [bp + 6] */
  op_sub16(RD16(DS,0x1db8), 0x0);  /* 01ab cmp word ptr [0x1db8], 0 */
  CYC(6); if ((ZF||SF!=OF)) { goto L_01cb; }  /* 01b0 jle 0x1cb */
  AX = CX;  /* 01b2 mov ax, cx */
  DX = CX;  /* 01b4 mov dx, cx */
  CX = (uint16_t)(CX & 0xffe1);  /* 01b6 and cx, 0xffe1 */
  DX = (uint16_t)(DX & 0x6);  /* 01b9 and dx, 6 */
  AX = (uint16_t)(AX & 0x18);  /* 01bc and ax, 0x18 */
  AX = (uint16_t)(AX >> 1);  /* 01bf shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 01c1 shr ax, 1 */
  DX = (uint16_t)(DX << 1);  /* 01c3 shl dx, 1 */
  DX = (uint16_t)(DX << 1);  /* 01c5 shl dx, 1 */
  DX = (uint16_t)(DX | AX);  /* 01c7 or dx, ax */
  CX = op_or16(CX, AX);  /* 01c9 or cx, ax */
  CYC(11);
 L_01cb:
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 01cb mov ax, word ptr [bp + 8] */
  WR16(DS,0x1dba,AX);  /* 01ce mov word ptr [0x1dba], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 01d1 mov ax, word ptr [bp + 0xa] */
  WR16(DS,0x1dbc,AX);  /* 01d4 mov word ptr [0x1dbc], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); AX = v_; }  /* 01d7 les ax, ptr [bp + 0xc] */
  WR16(DS,0x1dbe,AX);  /* 01da mov word ptr [0x1dbe], ax */
  WR16(DS,0x1dc0,ES);  /* 01dd mov word ptr [0x1dc0], es */
  DX = 0x1ef;  /* 01e1 mov dx, 0x1ef */
  PUSH(SEG(0x1fe5));  /* 01e4 push cs */
  ES = POP();  /* 01e5 pop es */
  AX = 0xc;  /* 01e6 mov ax, 0xc */
  CYC(12); rt_int(0x33, 0x1fe501e9u);  /* 01e9 int 0x33 */
  BP = POP();  /* 01eb pop bp */
  CYC(1);
 L_01ec:
  CYC(1); RETF();  /* 01ec retf  */
}

void fn_1fe5_01ed(void) {
  FN_ENTER(0x1fe501edu);
  WR8(DS,(uint16_t)(BX + SI),op_add8(RD8(DS,(uint16_t)(BX + SI)), AL));  /* 01ed add byte ptr [bx + si], al */
  DS = RD16(SEG(0x1fe5),0x01ed);  /* 01ef mov ds, word ptr cs:[0x1ed] */
  WR16(DS,0x1dc2,SP);  /* 01f4 mov word ptr [0x1dc2], sp */
  WR16(DS,0x1dc4,SS);  /* 01f8 mov word ptr [0x1dc4], ss */
  IFLAG = 0;  /* 01fc cli  */
  SS = RD16(DS,0x1dc0);  /* 01fd mov ss, word ptr [0x1dc0] */
  SP = RD16(DS,0x1dbe);  /* 0201 mov sp, word ptr [0x1dbe] */
  IFLAG = 1;  /* 0205 sti  */
  DF = 0;  /* 0206 cld  */
  PUSH(DX);  /* 0207 push dx */
  PUSH(CX);  /* 0208 push cx */
  PUSH(BX);  /* 0209 push bx */
  PUSH(AX);  /* 020a push ax */
  CYC(14); { uint16_t o_ = RD16(DS,0x1dba), s_ = RD16(DS,(uint16_t)((0x1dba) + 2)); PUSH(SEG(0x1fe5)); PUSH(0x020f); rt_callf(s_, o_, 0x1fe5020bu); CHKRETF(0x020f, SEG(0x1fe5), 0x1fe5020bu); }  /* 020b lcall [0x1dba] */
  IFLAG = 0;  /* 020f cli  */
  SS = RD16(DS,0x1dc4);  /* 0210 mov ss, word ptr [0x1dc4] */
  SP = RD16(DS,0x1dc2);  /* 0214 mov sp, word ptr [0x1dc2] */
  IFLAG = 1;  /* 0218 sti  */
  CYC(5); RETF();  /* 0219 retf  */
}

void mouse_1fe5_021a(void) {
  FN_ENTER(0x1fe5021au);
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 021a cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { goto L_0226; }  /* 021f je 0x226 */
  AX = 0xd;  /* 0221 mov ax, 0xd */
  CYC(2); rt_int(0x33, 0x1fe50224u);  /* 0224 int 0x33 */
 L_0226:
  CYC(1); RETF();  /* 0226 retf  */
}

void mouse_1fe5_0227(void) {
  FN_ENTER(0x1fe50227u);
  goto L_0227;
 L_0226:
  CYC(1); RETF();  /* 0226 retf  */
 L_0227:
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0227 cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { POLL(); goto L_0226; }  /* 022c je 0x226 */
  AX = 0xe;  /* 022e mov ax, 0xe */
  CYC(2); rt_int(0x33, 0x1fe50231u);  /* 0231 int 0x33 */
  CYC(1); RETF();  /* 0233 retf  */
}

void mouse_1fe5_0234(void) {
  FN_ENTER(0x1fe50234u);
  goto L_0234;
 L_0087:
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 0087 cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { goto L_009a; }  /* 008c je 0x9a */
  PUSH(BP);  /* 008e push bp */
  BP = SP;  /* 008f mov bp, sp */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0091 mov cx, word ptr [bp + 6] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0094 mov dx, word ptr [bp + 8] */
  CYC(5); rt_int(0x33, 0x1fe50097u);  /* 0097 int 0x33 */
  BP = POP();  /* 0099 pop bp */
  CYC(1);
 L_009a:
  CYC(1); RETF();  /* 009a retf  */
 L_0234:
  AX = 0xf;  /* 0234 mov ax, 0xf */
  CYC(2); POLL(); goto L_0087;  /* 0237 jmp 0x87 */
}

void mouse_1fe5_023a(void) {
  FN_ENTER(0x1fe5023au);
  goto L_023a;
 L_0226:
  CYC(1); RETF();  /* 0226 retf  */
 L_023a:
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 023a cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { POLL(); goto L_0226; }  /* 023f je 0x226 */
  PUSH(BP);  /* 0241 push bp */
  BP = SP;  /* 0242 mov bp, sp */
  PUSH(SI);  /* 0244 push si */
  PUSH(DI);  /* 0245 push di */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0246 mov cx, word ptr [bp + 6] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0249 mov dx, word ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP + 0xa));  /* 024c mov si, word ptr [bp + 0xa] */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 024f mov di, word ptr [bp + 0xc] */
  AX = 0x10;  /* 0252 mov ax, 0x10 */
  CYC(10); rt_int(0x33, 0x1fe50255u);  /* 0255 int 0x33 */
  DI = POP();  /* 0257 pop di */
  SI = POP();  /* 0258 pop si */
  BP = POP();  /* 0259 pop bp */
  CYC(4); RETF();  /* 025a retf  */
}

void mouse_1fe5_025b(void) {
  FN_ENTER(0x1fe5025bu);
  goto L_025b;
 L_0226:
  CYC(1); RETF();  /* 0226 retf  */
 L_025b:
  op_sub16(RD16(DS,0x1db6), 0x0);  /* 025b cmp word ptr [0x1db6], 0 */
  CYC(2); if (ZF) { POLL(); goto L_0226; }  /* 0260 je 0x226 */
  PUSH(BP);  /* 0262 push bp */
  BP = SP;  /* 0263 mov bp, sp */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0265 mov dx, word ptr [bp + 6] */
  AX = 0x13;  /* 0268 mov ax, 0x13 */
  CYC(5); rt_int(0x33, 0x1fe5026bu);  /* 026b int 0x33 */
  BP = POP();  /* 026d pop bp */
  CYC(2); RETF();  /* 026e retf  */
}

void fn_200c_0000(void) {
  FN_ENTER(0x200c0000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  SP = (uint16_t)(SP - 0x94);  /* 0003 sub sp, 0x94 */
  PUSH(SI);  /* 0007 push si */
  PUSH(DI);  /* 0008 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x12));  /* 0009 mov si, word ptr [bp + 0x12] */
  DI = RD16(SS,(uint16_t)(BP + 0x14));  /* 000c mov di, word ptr [bp + 0x14] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 000f les bx, ptr [bp + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0012 mov ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0016 mov word ptr [bp - 8], ax */
  AX = (uint16_t)(AX + DI);  /* 0019 add ax, di */
  AX = (uint16_t)(AX - 1);  /* 001b dec ax */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 001c mov word ptr [bp - 4], ax */
  AX = RD16(ES,BX);  /* 001f mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0022 mov word ptr [bp - 6], ax */
  AX = (uint16_t)(AX + SI);  /* 0025 add ax, si */
  AX = (uint16_t)(AX - 1);  /* 0027 dec ax */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0028 mov word ptr [bp - 2], ax */
  CYC(18);
 L_002b:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 002b les bx, ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 002e inc word ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 0031 mov al, byte ptr es:[bx] */
  AL = op_or8(AL, AL);  /* 0034 or al, al */
  WR8(SS,(uint16_t)(BP - 0x8c),AL);  /* 0036 mov byte ptr [bp - 0x8c], al */
  CYC(6); if (!ZF) { goto L_003f; }  /* 003a jne 0x3f */
  CYC(1); goto L_00f8;  /* 003c jmp 0xf8 */
 L_003f:
  AH = 0;  /* 003f xor ah, ah */
  op_imul16(SI, 0x200c0041u);  /* 0041 imul si */
  op_imul16(DI, 0x200c0043u);  /* 0043 imul di */
  CX = 0x8;  /* 0045 mov cx, 8 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0048 cdq  */
  op_idiv16(CX, 0x200c0049u);  /* 0049 idiv cx */
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 004b mov dx, word ptr [bp + 0x10] */
  BX = RD16(SS,(uint16_t)(BP + 0xe));  /* 004e mov bx, word ptr [bp + 0xe] */
  BX = (uint16_t)(BX + AX);  /* 0051 add bx, ax */
  WR16(SS,(uint16_t)(BP - 0x92),DX);  /* 0053 mov word ptr [bp - 0x92], dx */
  WR16(SS,(uint16_t)(BP - 0x94),BX);  /* 0057 mov word ptr [bp - 0x94], bx */
  AX = 0x80;  /* 005b mov ax, 0x80 */
  PUSH(AX);  /* 005e push ax */
  AL = RD8(SS,(uint16_t)(BP + 0x18));  /* 005f mov al, byte ptr [bp + 0x18] */
  AH = op_xor8(AH, AH);  /* 0062 xor ah, ah */
  PUSH(AX);  /* 0064 push ax */
  PUSH(SS);  /* 0065 push ss */
  AX = (uint16_t)(BP - 0x8a);  /* 0066 lea ax, [bp - 0x8a] */
  PUSH(AX);  /* 006a push ax */
  CYC(20); CALLF(fn_1050_0004, 0x0070, SEG(0x200c));  /* 006b lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0070 add sp, 8 */
  DX = SS;  /* 0073 mov dx, ss */
  AX = (uint16_t)(BP - 0x8a);  /* 0075 lea ax, [bp - 0x8a] */
  WR16(SS,(uint16_t)(BP - 0x8e),DX);  /* 0079 mov word ptr [bp - 0x8e], dx */
  WR16(SS,(uint16_t)(BP - 0x90),AX);  /* 007d mov word ptr [bp - 0x90], ax */
  WR16(SS,(uint16_t)(BP - 0xa),0x0);  /* 0081 mov word ptr [bp - 0xa], 0 */
  CYC(6);
 L_0086:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0086 mov ax, word ptr [bp - 0xa] */
  op_sub16(AX, SI);  /* 0089 cmp ax, si */
  CYC(3); if ((SF==OF)) { goto L_00cf; }  /* 008b jge 0xcf */
  WR8(SS,(uint16_t)(BP - 0x8b),0x80);  /* 008d mov byte ptr [bp - 0x8b], 0x80 */
  CYC(1);
 L_0092:
  /* 0092 cmp byte ptr [bp - 0x8b], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x8b)) == 0x0) { goto L_00c6; }  /* 0097 je 0xc6 */
  { uint16_t a_ = (uint16_t)(BP - 0x94); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0099 les bx, ptr [bp - 0x94] */
  AL = RD8(ES,BX);  /* 009d mov al, byte ptr es:[bx] */
  AH = 0;  /* 00a0 xor ah, ah */
  CL = RD8(SS,(uint16_t)(BP - 0x8b));  /* 00a2 mov cl, byte ptr [bp - 0x8b] */
  CH = 0;  /* 00a6 xor ch, ch */
  /* 00a8 test cx, ax  -- folded into the jump below */
  CYC(7); if ((CX & AX) == 0) { goto L_00bc; }  /* 00aa je 0xbc */
  AL = RD8(SS,(uint16_t)(BP + 0x16));  /* 00ac mov al, byte ptr [bp + 0x16] */
  { uint16_t a_ = (uint16_t)(BP - 0x90); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00af les bx, ptr [bp - 0x90] */
  WR16(SS,(uint16_t)(BP - 0x90),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x90)) + 1));  /* 00b3 inc word ptr [bp - 0x90] */
  WR8(ES,BX,AL);  /* 00b7 mov byte ptr es:[bx], al */
  CYC(5); goto L_00c0;  /* 00ba jmp 0xc0 */
 L_00bc:
  WR16(SS,(uint16_t)(BP - 0x90),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x90)) + 1));  /* 00bc inc word ptr [bp - 0x90] */
  CYC(1);
 L_00c0:
  WR8(SS,(uint16_t)(BP - 0x8b),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x8b)) >> 1));  /* 00c0 shr byte ptr [bp - 0x8b], 1 */
  CYC(2); POLL(); goto L_0092;  /* 00c4 jmp 0x92 */
 L_00c6:
  WR16(SS,(uint16_t)(BP - 0x94),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x94)) + 1));  /* 00c6 inc word ptr [bp - 0x94] */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 1));  /* 00ca inc word ptr [bp - 0xa] */
  CYC(3); POLL(); goto L_0086;  /* 00cd jmp 0x86 */
 L_00cf:
  AX = 0x280;  /* 00cf mov ax, 0x280 */
  PUSH(AX);  /* 00d2 push ax */
  PUSH(SS);  /* 00d3 push ss */
  AX = (uint16_t)(BP - 0x8a);  /* 00d4 lea ax, [bp - 0x8a] */
  PUSH(AX);  /* 00d8 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 00d9 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 00dc push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 00df push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 00e2 push word ptr [bp - 8] */
  CYC(10); CALLF(fn_1ca5_0b6e, 0x00ea, SEG(0x200c));  /* 00e5 lcall 0x1ca5, 0xb6e */
  SP = (uint16_t)(SP + 0xe);  /* 00ea add sp, 0xe */
  AX = DI;  /* 00ed mov ax, di */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + AX));  /* 00ef add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + AX));  /* 00f2 add word ptr [bp - 4], ax */
  CYC(5); POLL(); goto L_002b;  /* 00f5 jmp 0x2b */
 L_00f8:
  DI = POP();  /* 00f8 pop di */
  SI = POP();  /* 00f9 pop si */
  SP = BP;  /* 00fa mov sp, bp */
  BP = POP();  /* 00fc pop bp */
  CYC(5); RETF();  /* 00fd retf  */
}

void fn_201b_000e(void) {
  FN_ENTER(0x201b000eu);
  PUSH(BP);  /* 000e push bp */
  BP = SP;  /* 000f mov bp, sp */
  PUSH(SI);  /* 0011 push si */
  PUSH(DI);  /* 0012 push di */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0013 les di, ptr [bp + 0xa] */
  AX = op_xor16(AX, AX);  /* 0016 xor ax, ax */
  CX = 0xffff;  /* 0018 mov cx, 0xffff */
  CYC(8); str_scas8(2, DS);  /* 001b repne scasb al, byte ptr es:[di] */
  CX = (uint16_t)~CX;  /* 001d not cx */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 001f mov dx, word ptr [bp + 0xe] */
  /* 0022 cmp dx, cx  -- folded into the jump below */
  CYC(4); if (DX >= CX) { goto L_0028; }  /* 0024 jae 0x28 */
  CX = DX;  /* 0026 mov cx, dx */
  CYC(1);
 L_0028:
  DX = (uint16_t)(DX - CX);  /* 0028 sub dx, cx */
  PUSH(DS);  /* 002a push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 002b les di, ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 002e lds si, ptr [bp + 0xa] */
  BX = DI;  /* 0031 mov bx, di */
  CX = op_shr16(CX, 1);  /* 0033 shr cx, 1 */
  CYC(7); str_movs16(1, DS);  /* 0035 rep movsw word ptr es:[di], word ptr [si] */
  CX = op_rcl16(CX, 1);  /* 0037 rcl cx, 1 */
  CYC(2); str_movs8(1, DS);  /* 0039 rep movsb byte ptr es:[di], byte ptr [si] */
  AX = CX;  /* 003b mov ax, cx */
  CX = DX;  /* 003d mov cx, dx */
  CX = op_shr16(CX, 1);  /* 003f shr cx, 1 */
  CYC(4); str_stos16(1, DS);  /* 0041 rep stosw word ptr es:[di], ax */
  CX = op_rcl16(CX, 1);  /* 0043 rcl cx, 1 */
  CYC(2); str_stos8(1, DS);  /* 0045 rep stosb byte ptr es:[di], al */
  AX = BX;  /* 0047 mov ax, bx */
  DX = ES;  /* 0049 mov dx, es */
  DS = POP();  /* 004b pop ds */
  DI = POP();  /* 004c pop di */
  SI = POP();  /* 004d pop si */
  BP = POP();  /* 004e pop bp */
  CYC(7); RETF();  /* 004f retf  */
}

void bios_2020_0000(void) {
  FN_ENTER(0x20200000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  PUSH(ES);  /* 0003 push es */
  PUSH(BP);  /* 0004 push bp */
  BL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0005 mov bl, byte ptr [bp + 0xa] */
  BL = (uint8_t)(BL & 0x7);  /* 0008 and bl, 7 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); AX = v_; }  /* 000b les ax, ptr [bp + 6] */
  BH = RD8(SS,(uint16_t)(BP + 0xc));  /* 000e mov bh, byte ptr [bp + 0xc] */
  BP = AX;  /* 0011 mov bp, ax */
  CX = 0x100;  /* 0013 mov cx, 0x100 */
  DX = op_xor16(DX, DX);  /* 0016 xor dx, dx */
  AX = 0x1110;  /* 0018 mov ax, 0x1110 */
  CYC(13); rt_int(0x10, 0x2020001bu);  /* 001b int 0x10 */
  BP = POP();  /* 001d pop bp */
  ES = POP();  /* 001e pop es */
  BP = POP();  /* 001f pop bp */
  CYC(4); RETF();  /* 0020 retf  */
}

void bios_2020_0021(void) {
  FN_ENTER(0x20200021u);
  PUSH(BP);  /* 0021 push bp */
  BP = SP;  /* 0022 mov bp, sp */
  PUSH(ES);  /* 0024 push es */
  PUSH(BP);  /* 0025 push bp */
  ES = RD16(SS,(uint16_t)(BP + 0x6));  /* 0026 mov es, word ptr [bp + 6] */
  BP = RD16(SS,(uint16_t)(BP + 0x8));  /* 0029 mov bp, word ptr [bp + 8] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 002c mov cx, word ptr [bp + 0xa] */
  BH = RD8(SS,(uint16_t)(BP + 0xc));  /* 002f mov bh, byte ptr [bp + 0xc] */
  BL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0032 mov bl, byte ptr [bp + 0xe] */
  DL = RD8(SS,(uint16_t)(BP + 0x10));  /* 0035 mov dl, byte ptr [bp + 0x10] */
  AL = 0x0;  /* 0038 mov al, 0 */
  op_sub8(DL, 0x1);  /* 003a cmp dl, 1 */
  CYC(13); if (ZF) { goto L_0041; }  /* 003d je 0x41 */
  AL = 0x10;  /* 003f mov al, 0x10 */
  CYC(1);
 L_0041:
  AH = 0x11;  /* 0041 mov ah, 0x11 */
  CYC(2); rt_int(0x10, 0x20200043u);  /* 0043 int 0x10 */
  BP = POP();  /* 0045 pop bp */
  ES = POP();  /* 0046 pop es */
  BP = POP();  /* 0047 pop bp */
  CYC(4); RETF();  /* 0048 retf  */
}

void io_2020_0049(void) {
  FN_ENTER(0x20200049u);
  PUSH(BP);  /* 0049 push bp */
  BP = SP;  /* 004a mov bp, sp */
  PUSH(DS);  /* 004c push ds */
  PUSH(SI);  /* 004d push si */
  PUSH(DI);  /* 004e push di */
  DX = 0x3ce;  /* 004f mov dx, 0x3ce */
  AL = 0x8;  /* 0052 mov al, 8 */
  CYC(8); rt_out(DX, AL);  /* 0054 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0055 inc dx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0056 lds si, ptr [bp + 6] */
  AX = 0xa000;  /* 0059 mov ax, 0xa000 */
  ES = AX;  /* 005c mov es, ax */
  DI = RD16(SS,(uint16_t)(BP + 0xa));  /* 005e mov di, word ptr [bp + 0xa] */
  BX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0061 mov bx, word ptr [bp + 0xc] */
  CX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0064 mov cx, word ptr [bp + 0xe] */
  AH = RD8(SS,(uint16_t)(BP + 0x10));  /* 0067 mov ah, byte ptr [bp + 0x10] */
  CYC(8);
 L_006a:
  CYC(1); str_lods8(0, DS);  /* 006a lodsb al, byte ptr [si] */
  CYC(1); rt_out(DX, AL);  /* 006b out dx, al */
  AL = RD8(ES,DI);  /* 006c mov al, byte ptr es:[di] */
  WR8(ES,DI,AH);  /* 006f mov byte ptr es:[di], ah */
  DI = op_add16(DI, BX);  /* 0072 add di, bx */
  CYC(4); if (--CX) { POLL(); goto L_006a; }  /* 0074 loop 0x6a */
  DI = POP();  /* 0076 pop di */
  SI = POP();  /* 0077 pop si */
  DS = POP();  /* 0078 pop ds */
  BP = POP();  /* 0079 pop bp */
  CYC(5); RETF();  /* 007a retf  */
}

void fn_2020_007b(void) {
  FN_ENTER(0x2020007bu);
  PUSH(BP);  /* 007b push bp */
  BP = SP;  /* 007c mov bp, sp */
  PUSH(DS);  /* 007e push ds */
  PUSH(SI);  /* 007f push si */
  PUSH(DI);  /* 0080 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0081 mov ax, word ptr [bp + 0xe] */
  op_mul16(RD16(SS,(uint16_t)(BP + 0x10)), 0x20200084u);  /* 0084 mul word ptr [bp + 0x10] */
  CX = AX;  /* 0087 mov cx, ax */
  DS = RD16(SS,(uint16_t)(BP + 0x6));  /* 0089 mov ds, word ptr [bp + 6] */
  SI = RD16(SS,(uint16_t)(BP + 0x8));  /* 008c mov si, word ptr [bp + 8] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 008f les di, ptr [bp + 0xa] */
  CYC(12); str_movs8(1, DS);  /* 0092 rep movsb byte ptr es:[di], byte ptr [si] */
  DI = POP();  /* 0094 pop di */
  SI = POP();  /* 0095 pop si */
  DS = POP();  /* 0096 pop ds */
  BP = POP();  /* 0097 pop bp */
  CYC(5); RETF();  /* 0098 retf  */
}

void bios_2020_0099(void) {
  FN_ENTER(0x20200099u);
  PUSH(BP);  /* 0099 push bp */
  BP = SP;  /* 009a mov bp, sp */
  BL = RD8(SS,(uint16_t)(BP + 0x6));  /* 009c mov bl, byte ptr [bp + 6] */
  DL = RD8(SS,(uint16_t)(BP + 0x8));  /* 009f mov dl, byte ptr [bp + 8] */
  AL = 0x2;  /* 00a2 mov al, 2 */
  op_sub8(DL, 0x1);  /* 00a4 cmp dl, 1 */
  CYC(7); if (ZF) { goto L_00ab; }  /* 00a7 je 0xab */
  AL = 0x12;  /* 00a9 mov al, 0x12 */
  CYC(1);
 L_00ab:
  AH = 0x11;  /* 00ab mov ah, 0x11 */
  CYC(2); rt_int(0x10, 0x202000adu);  /* 00ad int 0x10 */
  BP = POP();  /* 00af pop bp */
  CYC(2); RETF();  /* 00b0 retf  */
}

void bios_2020_00b1(void) {
  FN_ENTER(0x202000b1u);
  PUSH(BP);  /* 00b1 push bp */
  BP = SP;  /* 00b2 mov bp, sp */
  BL = RD8(SS,(uint16_t)(BP + 0x6));  /* 00b4 mov bl, byte ptr [bp + 6] */
  DL = RD8(SS,(uint16_t)(BP + 0x8));  /* 00b7 mov dl, byte ptr [bp + 8] */
  AL = 0x1;  /* 00ba mov al, 1 */
  op_sub8(DL, 0x1);  /* 00bc cmp dl, 1 */
  CYC(7); if (ZF) { goto L_00c3; }  /* 00bf je 0xc3 */
  AL = 0x11;  /* 00c1 mov al, 0x11 */
  CYC(1);
 L_00c3:
  AH = 0x11;  /* 00c3 mov ah, 0x11 */
  CYC(2); rt_int(0x10, 0x202000c5u);  /* 00c5 int 0x10 */
  BP = POP();  /* 00c7 pop bp */
  CYC(2); RETF();  /* 00c8 retf  */
}

void bios_2020_00c9(void) {
  FN_ENTER(0x202000c9u);
  PUSH(BP);  /* 00c9 push bp */
  BP = SP;  /* 00ca mov bp, sp */
  BL = RD8(SS,(uint16_t)(BP + 0x6));  /* 00cc mov bl, byte ptr [bp + 6] */
  DL = RD8(SS,(uint16_t)(BP + 0x8));  /* 00cf mov dl, byte ptr [bp + 8] */
  AL = 0x4;  /* 00d2 mov al, 4 */
  op_sub8(DL, 0x1);  /* 00d4 cmp dl, 1 */
  CYC(7); if (ZF) { goto L_00db; }  /* 00d7 je 0xdb */
  AL = 0x14;  /* 00d9 mov al, 0x14 */
  CYC(1);
 L_00db:
  AH = 0x11;  /* 00db mov ah, 0x11 */
  CYC(2); rt_int(0x10, 0x202000ddu);  /* 00dd int 0x10 */
  BP = POP();  /* 00df pop bp */
  CYC(2); RETF();  /* 00e0 retf  */
}

void bios_2020_00e1(void) {
  FN_ENTER(0x202000e1u);
  PUSH(BP);  /* 00e1 push bp */
  BP = SP;  /* 00e2 mov bp, sp */
  PUSH(ES);  /* 00e4 push es */
  PUSH(BP);  /* 00e5 push bp */
  ES = RD16(SS,(uint16_t)(BP + 0x6));  /* 00e6 mov es, word ptr [bp + 6] */
  BP = RD16(SS,(uint16_t)(BP + 0x8));  /* 00e9 mov bp, word ptr [bp + 8] */
  AX = 0x1120;  /* 00ec mov ax, 0x1120 */
  CYC(8); rt_int(0x10, 0x202000efu);  /* 00ef int 0x10 */
  BP = POP();  /* 00f1 pop bp */
  ES = POP();  /* 00f2 pop es */
  BP = POP();  /* 00f3 pop bp */
  CYC(4); RETF();  /* 00f4 retf  */
}

void bios_2020_00f5(void) {
  FN_ENTER(0x202000f5u);
  PUSH(BP);  /* 00f5 push bp */
  BP = SP;  /* 00f6 mov bp, sp */
  PUSH(ES);  /* 00f8 push es */
  PUSH(BP);  /* 00f9 push bp */
  ES = RD16(SS,(uint16_t)(BP + 0x6));  /* 00fa mov es, word ptr [bp + 6] */
  BP = RD16(SS,(uint16_t)(BP + 0x8));  /* 00fd mov bp, word ptr [bp + 8] */
  BL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0100 mov bl, byte ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0103 mov cx, word ptr [bp + 0xc] */
  AX = 0x1121;  /* 0106 mov ax, 0x1121 */
  CYC(10); rt_int(0x10, 0x20200109u);  /* 0109 int 0x10 */
  BP = POP();  /* 010b pop bp */
  ES = POP();  /* 010c pop es */
  BP = POP();  /* 010d pop bp */
  CYC(4); RETF();  /* 010e retf  */
}

void bios_2020_010f(void) {
  FN_ENTER(0x2020010fu);
  PUSH(BP);  /* 010f push bp */
  BP = SP;  /* 0110 mov bp, sp */
  PUSH(ES);  /* 0112 push es */
  PUSH(BP);  /* 0113 push bp */
  ES = RD16(SS,(uint16_t)(BP + 0x6));  /* 0114 mov es, word ptr [bp + 6] */
  BP = RD16(SS,(uint16_t)(BP + 0x8));  /* 0117 mov bp, word ptr [bp + 8] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 011a mov cx, word ptr [bp + 0xa] */
  AX = 0x1123;  /* 011d mov ax, 0x1123 */
  CYC(9); rt_int(0x10, 0x20200120u);  /* 0120 int 0x10 */
  BP = POP();  /* 0122 pop bp */
  ES = POP();  /* 0123 pop es */
  BP = POP();  /* 0124 pop bp */
  CYC(4); RETF();  /* 0125 retf  */
}

void bios_2020_0126(void) {
  FN_ENTER(0x20200126u);
  PUSH(BP);  /* 0126 push bp */
  BP = SP;  /* 0127 mov bp, sp */
  PUSH(ES);  /* 0129 push es */
  PUSH(BP);  /* 012a push bp */
  ES = RD16(SS,(uint16_t)(BP + 0x6));  /* 012b mov es, word ptr [bp + 6] */
  BP = RD16(SS,(uint16_t)(BP + 0x8));  /* 012e mov bp, word ptr [bp + 8] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0131 mov cx, word ptr [bp + 0xa] */
  AX = 0x1123;  /* 0134 mov ax, 0x1123 */
  CYC(9); rt_int(0x10, 0x20200137u);  /* 0137 int 0x10 */
  BP = POP();  /* 0139 pop bp */
  ES = POP();  /* 013a pop es */
  BP = POP();  /* 013b pop bp */
  CYC(4); RETF();  /* 013c retf  */
}

void bios_2020_013d(void) {
  FN_ENTER(0x2020013du);
  PUSH(BP);  /* 013d push bp */
  BP = SP;  /* 013e mov bp, sp */
  PUSH(ES);  /* 0140 push es */
  PUSH(BP);  /* 0141 push bp */
  ES = RD16(SS,(uint16_t)(BP + 0x6));  /* 0142 mov es, word ptr [bp + 6] */
  BP = RD16(SS,(uint16_t)(BP + 0x8));  /* 0145 mov bp, word ptr [bp + 8] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0148 mov cx, word ptr [bp + 0xa] */
  AX = 0x1124;  /* 014b mov ax, 0x1124 */
  CYC(9); rt_int(0x10, 0x2020014eu);  /* 014e int 0x10 */
  BP = POP();  /* 0150 pop bp */
  ES = POP();  /* 0151 pop es */
  BP = POP();  /* 0152 pop bp */
  CYC(4); RETF();  /* 0153 retf  */
}

void bios_2020_0154(void) {
  FN_ENTER(0x20200154u);
  PUSH(BP);  /* 0154 push bp */
  BP = SP;  /* 0155 mov bp, sp */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0157 mov al, byte ptr [bp + 6] */
  AH = 0x12;  /* 015a mov ah, 0x12 */
  BL = 0x30;  /* 015c mov bl, 0x30 */
  CYC(6); rt_int(0x10, 0x2020015eu);  /* 015e int 0x10 */
  BP = POP();  /* 0160 pop bp */
  CYC(2); RETF();  /* 0161 retf  */
}

void bios_2020_0162(void) {
  FN_ENTER(0x20200162u);
  PUSH(BP);  /* 0162 push bp */
  BP = SP;  /* 0163 mov bp, sp */
  AH = 0xf;  /* 0165 mov ah, 0xf */
  CYC(4); rt_int(0x10, 0x20200167u);  /* 0167 int 0x10 */
  BL = BH;  /* 0169 mov bl, bh */
  PUSH(BX);  /* 016b push bx */
  AX = 0x500;  /* 016c mov ax, 0x500 */
  CYC(4); rt_int(0x10, 0x2020016fu);  /* 016f int 0x10 */
  AX = 0x1111;  /* 0171 mov ax, 0x1111 */
  BL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0174 mov bl, byte ptr [bp + 6] */
  CYC(3); rt_int(0x10, 0x20200177u);  /* 0177 int 0x10 */
  AX = 0;  /* 0179 sub ax, ax */
  DS = AX;  /* 017b mov ds, ax */
  SI = 0x487;  /* 017d mov si, 0x487 */
  WR8(DS,SI,op_or8(RD8(DS,SI), 0x1));  /* 0180 or byte ptr [si], 1 */
  CX = 0xb0d;  /* 0183 mov cx, 0xb0d */
  AH = 0x1;  /* 0186 mov ah, 1 */
  CYC(7); rt_int(0x10, 0x20200188u);  /* 0188 int 0x10 */
  AX = 0;  /* 018a sub ax, ax */
  DS = AX;  /* 018c mov ds, ax */
  SI = 0x487;  /* 018e mov si, 0x487 */
  WR8(DS,SI,op_and8(RD8(DS,SI), 0xfe));  /* 0191 and byte ptr [si], 0xfe */
  DX = 0x3d4;  /* 0194 mov dx, 0x3d4 */
  AL = 0x14;  /* 0197 mov al, 0x14 */
  CYC(7); rt_out(DX, AL);  /* 0199 out dx, al */
  DX = op_inc16(DX);  /* 019a inc dx */
  AL = 0xd;  /* 019b mov al, 0xd */
  CYC(3); rt_out(DX, AL);  /* 019d out dx, al */
  AX = POP();  /* 019e pop ax */
  AH = 0x5;  /* 019f mov ah, 5 */
  CYC(3); rt_int(0x10, 0x202001a1u);  /* 01a1 int 0x10 */
  BP = POP();  /* 01a3 pop bp */
  CYC(2); RETF();  /* 01a4 retf  */
}

void bios_2020_01a5(void) {
  FN_ENTER(0x202001a5u);
  PUSH(BP);  /* 01a5 push bp */
  BP = SP;  /* 01a6 mov bp, sp */
  AH = 0xf;  /* 01a8 mov ah, 0xf */
  CYC(4); rt_int(0x10, 0x202001aau);  /* 01aa int 0x10 */
  BL = BH;  /* 01ac mov bl, bh */
  PUSH(BX);  /* 01ae push bx */
  AX = 0x500;  /* 01af mov ax, 0x500 */
  CYC(4); rt_int(0x10, 0x202001b2u);  /* 01b2 int 0x10 */
  AX = 0x1112;  /* 01b4 mov ax, 0x1112 */
  BL = RD8(SS,(uint16_t)(BP + 0x6));  /* 01b7 mov bl, byte ptr [bp + 6] */
  CYC(3); rt_int(0x10, 0x202001bau);  /* 01ba int 0x10 */
  AX = 0;  /* 01bc sub ax, ax */
  DS = AX;  /* 01be mov ds, ax */
  SI = 0x487;  /* 01c0 mov si, 0x487 */
  WR8(DS,SI,op_or8(RD8(DS,SI), 0x1));  /* 01c3 or byte ptr [si], 1 */
  CX = 0x600;  /* 01c6 mov cx, 0x600 */
  AH = 0x1;  /* 01c9 mov ah, 1 */
  CYC(7); rt_int(0x10, 0x202001cbu);  /* 01cb int 0x10 */
  AX = 0;  /* 01cd sub ax, ax */
  DS = AX;  /* 01cf mov ds, ax */
  SI = 0x487;  /* 01d1 mov si, 0x487 */
  WR8(DS,SI,op_and8(RD8(DS,SI), 0xfe));  /* 01d4 and byte ptr [si], 0xfe */
  DX = 0x3d4;  /* 01d7 mov dx, 0x3d4 */
  AL = 0x14;  /* 01da mov al, 0x14 */
  CYC(7); rt_out(DX, AL);  /* 01dc out dx, al */
  DX = op_inc16(DX);  /* 01dd inc dx */
  AL = 0x7;  /* 01de mov al, 7 */
  CYC(3); rt_out(DX, AL);  /* 01e0 out dx, al */
  AX = POP();  /* 01e1 pop ax */
  AH = 0x5;  /* 01e2 mov ah, 5 */
  CYC(3); rt_int(0x10, 0x202001e4u);  /* 01e4 int 0x10 */
  BP = POP();  /* 01e6 pop bp */
  CYC(2); RETF();  /* 01e7 retf  */
}

void bios_2020_01e8(void) {
  FN_ENTER(0x202001e8u);
  PUSH(BP);  /* 01e8 push bp */
  BP = SP;  /* 01e9 mov bp, sp */
  AH = 0xf;  /* 01eb mov ah, 0xf */
  CYC(4); rt_int(0x10, 0x202001edu);  /* 01ed int 0x10 */
  BL = BH;  /* 01ef mov bl, bh */
  PUSH(BX);  /* 01f1 push bx */
  AX = 0x500;  /* 01f2 mov ax, 0x500 */
  CYC(4); rt_int(0x10, 0x202001f5u);  /* 01f5 int 0x10 */
  AX = 0x1202;  /* 01f7 mov ax, 0x1202 */
  BL = 0x30;  /* 01fa mov bl, 0x30 */
  CYC(3); rt_int(0x10, 0x202001fcu);  /* 01fc int 0x10 */
  AH = 0xf;  /* 01fe mov ah, 0xf */
  CYC(2); rt_int(0x10, 0x20200200u);  /* 0200 int 0x10 */
  AH = 0x0;  /* 0202 mov ah, 0 */
  CYC(2); rt_int(0x10, 0x20200204u);  /* 0204 int 0x10 */
  AX = 0x1112;  /* 0206 mov ax, 0x1112 */
  BL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0209 mov bl, byte ptr [bp + 6] */
  CYC(3); rt_int(0x10, 0x2020020cu);  /* 020c int 0x10 */
  AX = 0;  /* 020e sub ax, ax */
  DS = AX;  /* 0210 mov ds, ax */
  SI = 0x487;  /* 0212 mov si, 0x487 */
  WR8(DS,SI,op_or8(RD8(DS,SI), 0x1));  /* 0215 or byte ptr [si], 1 */
  CX = 0x600;  /* 0218 mov cx, 0x600 */
  AH = 0x1;  /* 021b mov ah, 1 */
  CYC(7); rt_int(0x10, 0x2020021du);  /* 021d int 0x10 */
  AX = 0;  /* 021f sub ax, ax */
  DS = AX;  /* 0221 mov ds, ax */
  SI = 0x487;  /* 0223 mov si, 0x487 */
  WR8(DS,SI,op_and8(RD8(DS,SI), 0xfe));  /* 0226 and byte ptr [si], 0xfe */
  DX = 0x3d4;  /* 0229 mov dx, 0x3d4 */
  AL = 0x14;  /* 022c mov al, 0x14 */
  CYC(7); rt_out(DX, AL);  /* 022e out dx, al */
  DX = op_inc16(DX);  /* 022f inc dx */
  AL = 0x7;  /* 0230 mov al, 7 */
  CYC(3); rt_out(DX, AL);  /* 0232 out dx, al */
  AX = POP();  /* 0233 pop ax */
  AH = 0x5;  /* 0234 mov ah, 5 */
  CYC(3); rt_int(0x10, 0x20200236u);  /* 0236 int 0x10 */
  BP = POP();  /* 0238 pop bp */
  CYC(2); RETF();  /* 0239 retf  */
}

void bios_2020_023a(void) {
  FN_ENTER(0x2020023au);
  PUSH(BP);  /* 023a push bp */
  BP = SP;  /* 023b mov bp, sp */
  PUSH(DS);  /* 023d push ds */
  PUSH(SI);  /* 023e push si */
  PUSH(BP);  /* 023f push bp */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0240 lds si, ptr [bp + 6] */
  AH = 0x11;  /* 0243 mov ah, 0x11 */
  AL = 0x30;  /* 0245 mov al, 0x30 */
  BH = RD8(SS,(uint16_t)(BP + 0xa));  /* 0247 mov bh, byte ptr [bp + 0xa] */
  CYC(10); rt_int(0x10, 0x2020024au);  /* 024a int 0x10 */
  AX = ES;  /* 024c mov ax, es */
  WR16(DS,SI,AX);  /* 024e mov word ptr [si], ax */
  SI = (uint16_t)(SI + 1);  /* 0250 inc si */
  SI = (uint16_t)(SI + 1);  /* 0251 inc si */
  AX = BP;  /* 0252 mov ax, bp */
  WR16(DS,SI,AX);  /* 0254 mov word ptr [si], ax */
  SI = (uint16_t)(SI + 1);  /* 0256 inc si */
  SI = (uint16_t)(SI + 1);  /* 0257 inc si */
  WR16(DS,SI,CX);  /* 0258 mov word ptr [si], cx */
  SI = (uint16_t)(SI + 1);  /* 025a inc si */
  SI = (uint16_t)(SI + 1);  /* 025b inc si */
  DH = op_xor8(DH, DH);  /* 025c xor dh, dh */
  DX = op_inc16(DX);  /* 025e inc dx */
  WR16(DS,SI,DX);  /* 025f mov word ptr [si], dx */
  BP = POP();  /* 0261 pop bp */
  SI = POP();  /* 0262 pop si */
  DS = POP();  /* 0263 pop ds */
  BP = POP();  /* 0264 pop bp */
  CYC(19); RETF();  /* 0265 retf  */
}

void fn_2047_0004(void) {
  FN_ENTER(0x20470004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  AX = op_xor16(AX, AX);  /* 0007 xor ax, ax */
  PUSH(AX);  /* 0009 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 000a push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 000d push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0010 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0013 push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0016 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0019 push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 001c push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x16)));  /* 001f push word ptr [bp + 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 0022 push word ptr [bp + 0x14] */
  CYC(14); CALL(fn_2047_0051, 0x0028);  /* 0025 call 0x51 */
  BP = POP();  /* 0028 pop bp */
  CYC(2); RETF();  /* 0029 retf  */
}

void fn_2047_002a(void) {
  FN_ENTER(0x2047002au);
  PUSH(BP);  /* 002a push bp */
  BP = SP;  /* 002b mov bp, sp */
  AX = 0x1;  /* 002d mov ax, 1 */
  PUSH(AX);  /* 0030 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0031 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0034 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0037 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 003a push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 003d push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0040 push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0043 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x16)));  /* 0046 push word ptr [bp + 0x16] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 0049 push word ptr [bp + 0x14] */
  CYC(14); CALL(fn_2047_0051, 0x004f);  /* 004c call 0x51 */
  BP = POP();  /* 004f pop bp */
  CYC(2); RETF();  /* 0050 retf  */
}

void fn_2047_0051(void) {
  FN_ENTER(0x20470051u);
  PUSH(BP);  /* 0051 push bp */
  BP = SP;  /* 0052 mov bp, sp */
  SP = op_sub16(SP, 0x14);  /* 0054 sub sp, 0x14 */
  PUSH(SI);  /* 0057 push si */
  PUSH(DI);  /* 0058 push di */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0059 mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 005c mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 005f mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0062 mov dx, word ptr [bp + 0xe] */
  CYC(10); CALLF(fn_0e60_02d2, 0x006a, SEG(0x2047));  /* 0065 lcall 0xe60, 0x2d2 */
  CYC(1); if (!CF) { goto L_0082; }  /* 006a jae 0x82 */
  CYC(1); if (PFLAG) { goto L_0082; }  /* 006c jp 0x82 */
  AH = (uint8_t)(AH ^ 0x80);  /* 006e xor ah, 0x80 */
  WR16(SS,(uint16_t)(BP + 0x14),AX);  /* 0071 mov word ptr [bp + 0x14], ax */
  WR16(SS,(uint16_t)(BP + 0x12),BX);  /* 0074 mov word ptr [bp + 0x12], bx */
  WR16(SS,(uint16_t)(BP + 0x10),CX);  /* 0077 mov word ptr [bp + 0x10], cx */
  WR16(SS,(uint16_t)(BP + 0xe),DX);  /* 007a mov word ptr [bp + 0xe], dx */
  AX = 0x1;  /* 007d mov ax, 1 */
  CYC(7); goto L_0084;  /* 0080 jmp 0x84 */
 L_0082:
  AX = 0;  /* 0082 xor ax, ax */
  CYC(1);
 L_0084:
  { uint16_t a_ = (uint16_t)(BP + 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0084 les bx, ptr [bp + 4] */
  WR16(ES,BX,AX);  /* 0087 mov word ptr es:[bx], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 008a mov ax, word ptr [bp + 0xc] */
  CX = 0;  /* 008d xor cx, cx */
  /* 008f cmp ax, cx  -- folded into the jump below */
  CYC(6); if ((int16_t)(AX - CX) >= 0) { goto L_0095; }  /* 0091 jns 0x95 */
  CYC(1); goto L_00a2;  /* 0093 jmp 0xa2 */
 L_0095:
  DX = 0x1e;  /* 0095 mov dx, 0x1e */
  /* 0098 cmp ax, dx  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)DX) { goto L_00a0; }  /* 009a jge 0xa0 */
  CX = AX;  /* 009c mov cx, ax */
  CYC(2); goto L_00a2;  /* 009e jmp 0xa2 */
 L_00a0:
  CX = DX;  /* 00a0 mov cx, dx */
  CYC(1);
 L_00a2:
  WR16(SS,(uint16_t)(BP + 0xc),CX);  /* 00a2 mov word ptr [bp + 0xc], cx */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 00a5 mov ax, word ptr [bp + 0x14] */
  AX = (uint16_t)(AX << 1);  /* 00a8 shl ax, 1 */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP + 0x12)));  /* 00aa or ax, word ptr [bp + 0x12] */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP + 0x10)));  /* 00ad or ax, word ptr [bp + 0x10] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0xe)));  /* 00b0 or ax, word ptr [bp + 0xe] */
  CYC(7); if (!ZF) { goto L_00ce; }  /* 00b3 jne 0xce */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 00b5 push word ptr [bp + 0xc] */
  AX = 0x30;  /* 00b8 mov ax, 0x30 */
  PUSH(AX);  /* 00bb push ax */
  PUSH(DS);  /* 00bc push ds */
  AX = 0x6826;  /* 00bd mov ax, 0x6826 */
  PUSH(AX);  /* 00c0 push ax */
  CYC(7); CALLF(fn_1050_0004, 0x00c6, SEG(0x2047));  /* 00c1 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 00c6 add sp, 8 */
  DI = op_xor16(DI, DI);  /* 00c9 xor di, di */
  CYC(3); goto L_02b4;  /* 00cb jmp 0x2b4 */
 L_00ce:
  DI = 0x1;  /* 00ce mov di, 1 */
  SI = 0x100;  /* 00d1 mov si, 0x100 */
  WR16(SS,(uint16_t)(BP - 0x12),0x1f18);  /* 00d4 mov word ptr [bp - 0x12], 0x1f18 */
  WR16(SS,(uint16_t)(BP - 0x10),DS);  /* 00d9 mov word ptr [bp - 0x10], ds */
  WR16(SS,(uint16_t)(BP - 0xe),0x1ed0);  /* 00dc mov word ptr [bp - 0xe], 0x1ed0 */
  WR16(SS,(uint16_t)(BP - 0xc),DS);  /* 00e1 mov word ptr [bp - 0xc], ds */
  CYC(7); goto L_0149;  /* 00e4 jmp 0x149 */
 L_00e6:
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 00e6 push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 00e9 push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 00ec push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 00ef push word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00f2 les bx, ptr [bp - 0x12] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 00f5 mov ax, word ptr es:[bx + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00f9 mov cx, word ptr es:[bx + 2] */
  DX = RD16(ES,BX);  /* 00fd mov dx, word ptr es:[bx] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0100 mov bx, word ptr es:[bx + 4] */
  CYC(10); CALLF(fpu_0e60_0928, 0x0109, SEG(0x2047));  /* 0104 lcall 0xe60, 0x928 */
  WR16(SS,(uint16_t)(BP + 0x14),AX);  /* 0109 mov word ptr [bp + 0x14], ax */
  WR16(SS,(uint16_t)(BP + 0x12),BX);  /* 010c mov word ptr [bp + 0x12], bx */
  WR16(SS,(uint16_t)(BP + 0x10),CX);  /* 010f mov word ptr [bp + 0x10], cx */
  WR16(SS,(uint16_t)(BP + 0xe),DX);  /* 0112 mov word ptr [bp + 0xe], dx */
  DI = op_sub16(DI, SI);  /* 0115 sub di, si */
  CYC(5);
 L_0117:
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 0117 push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 011a push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 011d push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0120 push word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0123 les bx, ptr [bp - 0xe] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0126 mov ax, word ptr es:[bx + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 012a mov cx, word ptr es:[bx + 2] */
  DX = RD16(ES,BX);  /* 012e mov dx, word ptr es:[bx] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0131 mov bx, word ptr es:[bx + 4] */
  CYC(10); CALLF(fn_0e60_0324, 0x013a, SEG(0x2047));  /* 0135 lcall 0xe60, 0x324 */
  CYC(1); if (PFLAG) { goto L_013e; }  /* 013a jp 0x13e */
  CYC(1); if (CF) { POLL(); goto L_00e6; }  /* 013c jb 0xe6 */
 L_013e:
  SI = (uint16_t)((int16_t)SI >> 1);  /* 013e sar si, 1 */
  CX = 0x8;  /* 0140 mov cx, 8 */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + CX));  /* 0143 add word ptr [bp - 0x12], cx */
  WR16(SS,(uint16_t)(BP - 0xe),op_add16(RD16(SS,(uint16_t)(BP - 0xe)), CX));  /* 0146 add word ptr [bp - 0xe], cx */
  CYC(4);
 L_0149:
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 0149 push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 014c push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 014f push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0152 push word ptr [bp + 0xe] */
  AX = 0x3ff0;  /* 0155 mov ax, 0x3ff0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0158 cdq  */
  CX = DX;  /* 0159 mov cx, dx */
  BX = CX;  /* 015b mov bx, cx */
  CYC(9); CALLF(fn_0e60_0324, 0x0162, SEG(0x2047));  /* 015d lcall 0xe60, 0x324 */
  CYC(1); if (PFLAG) { goto L_0166; }  /* 0162 jp 0x166 */
  CYC(1); if (CF) { POLL(); goto L_0117; }  /* 0164 jb 0x117 */
 L_0166:
  SI = 0x100;  /* 0166 mov si, 0x100 */
  WR16(SS,(uint16_t)(BP - 0xa),0x1ec8);  /* 0169 mov word ptr [bp - 0xa], 0x1ec8 */
  WR16(SS,(uint16_t)(BP - 0x8),DS);  /* 016e mov word ptr [bp - 8], ds */
  WR16(SS,(uint16_t)(BP - 0x6),0x1f18);  /* 0171 mov word ptr [bp - 6], 0x1f18 */
  WR16(SS,(uint16_t)(BP - 0x4),DS);  /* 0176 mov word ptr [bp - 4], ds */
  CYC(6); goto L_01dc;  /* 0179 jmp 0x1dc */
 L_017b:
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 017b push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 017e push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0181 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0184 push word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0187 les bx, ptr [bp - 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 018a mov ax, word ptr es:[bx + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 018e mov cx, word ptr es:[bx + 2] */
  DX = RD16(ES,BX);  /* 0192 mov dx, word ptr es:[bx] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0195 mov bx, word ptr es:[bx + 4] */
  CYC(10); CALLF(fpu_0e60_0928, 0x019e, SEG(0x2047));  /* 0199 lcall 0xe60, 0x928 */
  WR16(SS,(uint16_t)(BP + 0x14),AX);  /* 019e mov word ptr [bp + 0x14], ax */
  WR16(SS,(uint16_t)(BP + 0x12),BX);  /* 01a1 mov word ptr [bp + 0x12], bx */
  WR16(SS,(uint16_t)(BP + 0x10),CX);  /* 01a4 mov word ptr [bp + 0x10], cx */
  WR16(SS,(uint16_t)(BP + 0xe),DX);  /* 01a7 mov word ptr [bp + 0xe], dx */
  DI = op_add16(DI, SI);  /* 01aa add di, si */
  CYC(5);
 L_01ac:
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 01ac push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 01af push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 01b2 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 01b5 push word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP - 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01b8 les bx, ptr [bp - 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 01bb mov ax, word ptr es:[bx + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 01bf mov cx, word ptr es:[bx + 2] */
  DX = RD16(ES,BX);  /* 01c3 mov dx, word ptr es:[bx] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 01c6 mov bx, word ptr es:[bx + 4] */
  CYC(10); CALLF(fn_0e60_0324, 0x01cf, SEG(0x2047));  /* 01ca lcall 0xe60, 0x324 */
  CYC(1); if (!CF) { POLL(); goto L_017b; }  /* 01cf jae 0x17b */
  SI = (uint16_t)((int16_t)SI >> 1);  /* 01d1 sar si, 1 */
  CX = 0x8;  /* 01d3 mov cx, 8 */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + CX));  /* 01d6 add word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0x6),op_add16(RD16(SS,(uint16_t)(BP - 0x6)), CX));  /* 01d9 add word ptr [bp - 6], cx */
  CYC(4);
 L_01dc:
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 01dc push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 01df push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 01e2 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 01e5 push word ptr [bp + 0xe] */
  AX = 0x4024;  /* 01e8 mov ax, 0x4024 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 01eb cdq  */
  CX = DX;  /* 01ec mov cx, dx */
  BX = CX;  /* 01ee mov bx, cx */
  CYC(9); CALLF(fn_0e60_0324, 0x01f5, SEG(0x2047));  /* 01f0 lcall 0xe60, 0x324 */
  CYC(1); if (!CF) { POLL(); goto L_01ac; }  /* 01f5 jae 0x1ac */
  /* 01f7 cmp word ptr [bp + 0x16], 1  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP + 0x16)) != 0x1) { goto L_021b; }  /* 01fb jne 0x21b */
  WR16(SS,(uint16_t)(BP + 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xc)) + DI));  /* 01fd add word ptr [bp + 0xc], di */
  AX = 0;  /* 0200 xor ax, ax */
  /* 0202 cmp word ptr [bp + 0xc], ax  -- folded into the jump below */
  CYC(4); if ((int16_t)(RD16(SS,(uint16_t)(BP + 0xc)) - AX) >= 0) { goto L_0209; }  /* 0205 jns 0x209 */
  CYC(1); goto L_0218;  /* 0207 jmp 0x218 */
 L_0209:
  CX = 0x1e;  /* 0209 mov cx, 0x1e */
  /* 020c cmp word ptr [bp + 0xc], cx  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP + 0xc)) >= (int16_t)CX) { goto L_0216; }  /* 020f jge 0x216 */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0211 mov ax, word ptr [bp + 0xc] */
  CYC(2); goto L_0218;  /* 0214 jmp 0x218 */
 L_0216:
  AX = CX;  /* 0216 mov ax, cx */
  CYC(1);
 L_0218:
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 0218 mov word ptr [bp + 0xc], ax */
  CYC(1);
 L_021b:
  SI = 0x6826;  /* 021b mov si, 0x6826 */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 021e mov cx, word ptr [bp + 0xc] */
  CX = (uint16_t)(CX + 0x6826);  /* 0221 add cx, 0x6826 */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0225 mov word ptr [bp - 2], cx */
  CYC(5); goto L_0288;  /* 0228 jmp 0x288 */
 L_022a:
  op_sub16(SI, 0x6837);  /* 022a cmp si, 0x6837 */
  CYC(2); if (CF) { goto L_0235; }  /* 022e jb 0x235 */
  WR8(DS,SI,0x30);  /* 0230 mov byte ptr [si], 0x30 */
  CYC(2); goto L_0287;  /* 0233 jmp 0x287 */
 L_0235:
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0235 mov ax, word ptr [bp + 0x14] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0238 mov bx, word ptr [bp + 0x12] */
  CX = RD16(SS,(uint16_t)(BP + 0x10));  /* 023b mov cx, word ptr [bp + 0x10] */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 023e mov dx, word ptr [bp + 0xe] */
  CYC(5); CALLF(fn_0e60_0cc8, 0x0246, SEG(0x2047));  /* 0241 lcall 0xe60, 0xcc8 */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0246 mov word ptr [bp - 0x14], ax */
  CL = RD8(SS,(uint16_t)(BP - 0x14));  /* 0249 mov cl, byte ptr [bp - 0x14] */
  CL = op_add8(CL, 0x30);  /* 024c add cl, 0x30 */
  WR8(DS,SI,CL);  /* 024f mov byte ptr [si], cl */
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 0251 push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0254 push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0257 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 025a push word ptr [bp + 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 025d mov ax, word ptr [bp - 0x14] */
  CYC(10); CALLF(fpu_0e60_0c3f, 0x0265, SEG(0x2047));  /* 0260 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0576, 0x026a, SEG(0x2047));  /* 0265 lcall 0xe60, 0x576 */
  PUSH(AX);  /* 026a push ax */
  PUSH(BX);  /* 026b push bx */
  PUSH(CX);  /* 026c push cx */
  PUSH(DX);  /* 026d push dx */
  AX = 0x4024;  /* 026e mov ax, 0x4024 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0271 cdq  */
  CX = DX;  /* 0272 mov cx, dx */
  BX = CX;  /* 0274 mov bx, cx */
  CYC(9); CALLF(fpu_0e60_0928, 0x027b, SEG(0x2047));  /* 0276 lcall 0xe60, 0x928 */
  WR16(SS,(uint16_t)(BP + 0x14),AX);  /* 027b mov word ptr [bp + 0x14], ax */
  WR16(SS,(uint16_t)(BP + 0x12),BX);  /* 027e mov word ptr [bp + 0x12], bx */
  WR16(SS,(uint16_t)(BP + 0x10),CX);  /* 0281 mov word ptr [bp + 0x10], cx */
  WR16(SS,(uint16_t)(BP + 0xe),DX);  /* 0284 mov word ptr [bp + 0xe], dx */
  CYC(4);
 L_0287:
  SI = (uint16_t)(SI + 1);  /* 0287 inc si */
  CYC(1);
 L_0288:
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0288 mov cx, word ptr [bp - 2] */
  /* 028b cmp cx, si  -- folded into the jump below */
  CYC(3); if (CX >= SI) { POLL(); goto L_022a; }  /* 028d jae 0x22a */
  SI = (uint16_t)(SI - 1);  /* 028f dec si */
  op_sub8(RD8(DS,SI), 0x35);  /* 0290 cmp byte ptr [si], 0x35 */
  CYC(3); if ((SF!=OF)) { goto L_02b4; }  /* 0293 jl 0x2b4 */
 L_0295:
  /* 0295 cmp si, 0x6826  -- folded into the jump below */
  CYC(2); if (SI != 0x6826) { goto L_02a9; }  /* 0299 jne 0x2a9 */
  AX = RD16(SS,(uint16_t)(BP + 0x16));  /* 029b mov ax, word ptr [bp + 0x16] */
  WR16(SS,(uint16_t)(BP + 0xc),op_add16(RD16(SS,(uint16_t)(BP + 0xc)), AX));  /* 029e add word ptr [bp + 0xc], ax */
  DI = op_inc16(DI);  /* 02a1 inc di */
  WR8(DS,0x6826,0x31);  /* 02a2 mov byte ptr [0x6826], 0x31 */
  CYC(5); goto L_02b4;  /* 02a7 jmp 0x2b4 */
 L_02a9:
  WR8(DS,SI,0x30);  /* 02a9 mov byte ptr [si], 0x30 */
  SI = (uint16_t)(SI - 1);  /* 02ac dec si */
  op_sub8(RD8(DS,SI), 0x39);  /* 02ad cmp byte ptr [si], 0x39 */
  CYC(4); if (ZF) { POLL(); goto L_0295; }  /* 02b0 je 0x295 */
  WR8(DS,SI,op_inc8(RD8(DS,SI)));  /* 02b2 inc byte ptr [si] */
  CYC(1);
 L_02b4:
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02b4 les bx, ptr [bp + 8] */
  WR16(ES,BX,DI);  /* 02b7 mov word ptr es:[bx], di */
  BX = RD16(SS,(uint16_t)(BP + 0xc));  /* 02ba mov bx, word ptr [bp + 0xc] */
  WR8(DS,(uint16_t)(BX + 0x6826),0x0);  /* 02bd mov byte ptr [bx + 0x6826], 0 */
  DX = DS;  /* 02c2 mov dx, ds */
  AX = 0x6826;  /* 02c4 mov ax, 0x6826 */
  DI = POP();  /* 02c7 pop di */
  SI = POP();  /* 02c8 pop si */
  SP = BP;  /* 02c9 mov sp, bp */
  BP = POP();  /* 02cb pop bp */
  CYC(11); RETN_POP(20);  /* 02cc ret 0x14 */
}

void fn_2074_0000(void) {
  FN_ENTER(0x20740000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0003 mov al, byte ptr [bp + 6] */
  CX = DS;  /* 0006 mov cx, ds */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0008 lds bx, ptr [bp + 8] */
  /* 000b cmp al, 0xa  -- folded into the jump below */
  CYC(7); if (AL == 0xa) { goto L_0023; }  /* 000d je 0x23 */
 L_000f:
  BP = POP();  /* 000f pop bp */
  WR16(DS,(uint16_t)(BX + 0x4),op_dec16(RD16(DS,(uint16_t)(BX + 0x4))));  /* 0010 dec word ptr [bx + 4] */
  CYC(3); if (SF) { goto L_005c; }  /* 0013 js 0x5c */
 L_0015:
  DX = DI;  /* 0015 mov dx, di */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0017 les di, ptr [bx] */
  CYC(3); str_stos8(0, DS);  /* 0019 stosb byte ptr es:[di], al */
  WR16(DS,BX,DI);  /* 001a mov word ptr [bx], di */
  DS = CX;  /* 001c mov ds, cx */
  DI = DX;  /* 001e mov di, dx */
  AH = op_xor8(AH, AH);  /* 0020 xor ah, ah */
  CYC(5); RETF();  /* 0022 retf  */
 L_0023:
  op_and8(RD8(DS,(uint16_t)(BX + 0xb)), 0x1);  /* 0023 test byte ptr [bx + 0xb], 1 */
  CYC(2); if (ZF) { goto L_0038; }  /* 0027 je 0x38 */
  AL = 0xd;  /* 0029 mov al, 0xd */
  CYC(2); CALLF(fn_2074_0010, 0x0030, SEG(0x2074));  /* 002b lcall 0x2074, 0x10 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0030 mov al, byte ptr [bp + 6] */
  CX = DS;  /* 0033 mov cx, ds */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0035 lds bx, ptr [bp + 8] */
  CYC(3);
 L_0038:
  op_and8(RD8(DS,(uint16_t)(BX + 0xa)), 0x40);  /* 0038 test byte ptr [bx + 0xa], 0x40 */
  CYC(2); if (ZF) { POLL(); goto L_000f; }  /* 003c je 0xf */
  CYC(1); CALLF(fn_2074_0010, 0x0043, SEG(0x2074));  /* 003e lcall 0x2074, 0x10 */
  PUSH(AX);  /* 0043 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0044 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0047 push word ptr [bp + 8] */
  CYC(4); CALLF(fn_14f5_0194, 0x004f, SEG(0x2074));  /* 004a lcall 0x14f5, 0x194 */
  SP = (uint16_t)(SP + 0x4);  /* 004f add sp, 4 */
  AX = op_or16(AX, AX);  /* 0052 or ax, ax */
  AX = POP();  /* 0054 pop ax */
  CYC(4); if (ZF) { goto L_005a; }  /* 0055 je 0x5a */
  AX = 0xffff;  /* 0057 mov ax, 0xffff */
  CYC(1);
 L_005a:
  BP = POP();  /* 005a pop bp */
  CYC(2); RETF();  /* 005b retf  */
 L_005c:
  op_sub16(RD16(DS,(uint16_t)(BX + 0x4)), 0xffff);  /* 005c cmp word ptr [bx + 4], -1 */
  CYC(2); if (!ZF) { POLL(); goto L_0015; }  /* 0060 jne 0x15 */
  PUSH(DS);  /* 0062 push ds */
  DS = CX;  /* 0063 mov ds, cx */
  PUSH(BX);  /* 0065 push bx */
  PUSH(AX);  /* 0066 push ax */
  CYC(5); CALLF(fn_2150_015d, 0x006c, SEG(0x2074));  /* 0067 lcall 0x2150, 0x15d */
  SP = op_add16(SP, 0x6);  /* 006c add sp, 6 */
  CYC(2); RETF();  /* 006f retf  */
}

void fn_2074_0010(void) {
  FN_ENTER(0x20740010u);
  WR16(DS,(uint16_t)(BX + 0x4),op_dec16(RD16(DS,(uint16_t)(BX + 0x4))));  /* 0010 dec word ptr [bx + 4] */
  CYC(2); if (SF) { goto L_005c; }  /* 0013 js 0x5c */
 L_0015:
  DX = DI;  /* 0015 mov dx, di */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0017 les di, ptr [bx] */
  CYC(3); str_stos8(0, DS);  /* 0019 stosb byte ptr es:[di], al */
  WR16(DS,BX,DI);  /* 001a mov word ptr [bx], di */
  DS = CX;  /* 001c mov ds, cx */
  DI = DX;  /* 001e mov di, dx */
  AH = op_xor8(AH, AH);  /* 0020 xor ah, ah */
  CYC(5); RETF();  /* 0022 retf  */
 L_005c:
  op_sub16(RD16(DS,(uint16_t)(BX + 0x4)), 0xffff);  /* 005c cmp word ptr [bx + 4], -1 */
  CYC(2); if (!ZF) { POLL(); goto L_0015; }  /* 0060 jne 0x15 */
  PUSH(DS);  /* 0062 push ds */
  DS = CX;  /* 0063 mov ds, cx */
  PUSH(BX);  /* 0065 push bx */
  PUSH(AX);  /* 0066 push ax */
  CYC(5); CALLF(fn_2150_015d, 0x006c, SEG(0x2074));  /* 0067 lcall 0x2150, 0x15d */
  SP = op_add16(SP, 0x6);  /* 006c add sp, 6 */
  CYC(2); RETF();  /* 006f retf  */
}

void fn_2074_0070(void) {
  FN_ENTER(0x20740070u);
  PUSH(BP);  /* 0070 push bp */
  BP = SP;  /* 0071 mov bp, sp */
  CYC(2);
 L_0073:
  CX = DS;  /* 0073 mov cx, ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0075 lds bx, ptr [bp + 6] */
  CYC(2);
 L_0078:
  WR16(DS,(uint16_t)(BX + 0x4),op_dec16(RD16(DS,(uint16_t)(BX + 0x4))));  /* 0078 dec word ptr [bx + 4] */
  CYC(2); if (SF) { goto L_009d; }  /* 007b js 0x9d */
 L_007d:
  DX = SI;  /* 007d mov dx, si */
  { uint16_t a_ = BX; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 007f les si, ptr [bx] */
  AL = RD8(ES,SI);  /* 0081 mov al, byte ptr es:[si] */
  SI = (uint16_t)(SI + 1);  /* 0084 inc si */
  AH = 0;  /* 0085 xor ah, ah */
  WR16(DS,BX,SI);  /* 0087 mov word ptr [bx], si */
  SI = DX;  /* 0089 mov si, dx */
  op_and8(RD8(DS,(uint16_t)(BX + 0xb)), 0x1);  /* 008b test byte ptr [bx + 0xb], 1 */
  CYC(9); if (ZF) { goto L_0099; }  /* 008f je 0x99 */
  /* 0091 cmp al, 0xd  -- folded into the jump below */
  CYC(2); if (AL == 0xd) { POLL(); goto L_0078; }  /* 0093 je 0x78 */
  op_sub8(AL, 0x1a);  /* 0095 cmp al, 0x1a */
  CYC(2); if (ZF) { goto L_00b4; }  /* 0097 je 0xb4 */
 L_0099:
  DS = CX;  /* 0099 mov ds, cx */
  BP = POP();  /* 009b pop bp */
  CYC(3); RETF();  /* 009c retf  */
 L_009d:
  op_sub16(RD16(DS,(uint16_t)(BX + 0x4)), 0xffff);  /* 009d cmp word ptr [bx + 4], -1 */
  CYC(2); if (!ZF) { POLL(); goto L_007d; }  /* 00a1 jne 0x7d */
  PUSH(DS);  /* 00a3 push ds */
  DS = CX;  /* 00a4 mov ds, cx */
  PUSH(BX);  /* 00a6 push bx */
  CYC(4); CALLF(fn_2150_0281, 0x00ac, SEG(0x2074));  /* 00a7 lcall 0x2150, 0x281 */
  SP = BP;  /* 00ac mov sp, bp */
  AX = op_or16(AX, AX);  /* 00ae or ax, ax */
  CYC(3); if (ZF) { POLL(); goto L_0073; }  /* 00b0 je 0x73 */
  BP = POP();  /* 00b2 pop bp */
  CYC(2); RETF();  /* 00b3 retf  */
 L_00b4:
  AX = 0xffff;  /* 00b4 mov ax, 0xffff */
  WR8(DS,(uint16_t)(BX + 0xa),op_or8(RD8(DS,(uint16_t)(BX + 0xa)), 0x10));  /* 00b7 or byte ptr [bx + 0xa], 0x10 */
  WR16(DS,(uint16_t)(BX + 0x4),0x0);  /* 00bb mov word ptr [bx + 4], 0 */
  DS = CX;  /* 00c0 mov ds, cx */
  BP = POP();  /* 00c2 pop bp */
  CYC(6); RETF();  /* 00c3 retf  */
}

void dos_2080_0004(void) {
  FN_ENTER(0x20800004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0007 mov bx, word ptr [bp + 6] */
  BX = (uint16_t)(BX + 0xf);  /* 000a add bx, 0xf */
  BX = op_and16(BX, 0xfff0);  /* 000d and bx, 0xfff0 */
  CYC(6); if (!ZF) { goto L_0015; }  /* 0010 jne 0x15 */
  CYC(1); goto L_0054;  /* 0012 jmp 0x54 */
 L_0015:
  DX = BX;  /* 0015 mov dx, bx */
  CL = 0x4;  /* 0017 mov cl, 4 */
  BX = op_shr16(BX, CL);  /* 0019 shr bx, cl */
  CX = BX;  /* 001b mov cx, bx */
  BX = op_add16(BX, RD16(DS,0x1ab1));  /* 001d add bx, word ptr [0x1ab1] */
  PUSH(ES);  /* 0021 push es */
  ES = RD16(DS,0x1da8);  /* 0022 mov es, word ptr [0x1da8] */
  AH = 0x4a;  /* 0026 mov ah, 0x4a */
  CYC(9); rt_int(0x21, 0x20800028u);  /* 0028 int 0x21 */
  ES = POP();  /* 002a pop es */
  CYC(2); if (!CF) { goto L_003c; }  /* 002b jae 0x3c */
  op_sub16(AX, 0x8);  /* 002d cmp ax, 8 */
  CYC(2); if (!ZF) { goto L_0057; }  /* 0030 jne 0x57 */
  BX = CX;  /* 0032 mov bx, cx */
  AH = 0x48;  /* 0034 mov ah, 0x48 */
  CYC(3); rt_int(0x21, 0x20800036u);  /* 0036 int 0x21 */
  CYC(1); if (CF) { goto L_0057; }  /* 0038 jb 0x57 */
  CYC(1); goto L_0047;  /* 003a jmp 0x47 */
 L_003c:
  AX = RD16(DS,0x1da8);  /* 003c mov ax, word ptr [0x1da8] */
  AX = (uint16_t)(AX + RD16(DS,0x1ab1));  /* 003f add ax, word ptr [0x1ab1] */
  WR16(DS,0x1ab1,(uint16_t)(RD16(DS,0x1ab1) + CX));  /* 0043 add word ptr [0x1ab1], cx */
  CYC(3);
 L_0047:
  BX = op_xor16(BX, BX);  /* 0047 xor bx, bx */
  ES = AX;  /* 0049 mov es, ax */
  WR16(ES,BX,DX);  /* 004b mov word ptr es:[bx], dx */
  DX = AX;  /* 004e mov dx, ax */
  AX = BX;  /* 0050 mov ax, bx */
  BP = POP();  /* 0052 pop bp */
  CYC(7); RETF();  /* 0053 retf  */
 L_0054:
  AX = 0x8;  /* 0054 mov ax, 8 */
  CYC(1);
 L_0057:
  WR16(DS,0x1dac,AX);  /* 0057 mov word ptr [0x1dac], ax */
  AX = 0xffff;  /* 005a mov ax, 0xffff */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 005d cdq  */
  BP = POP();  /* 005e pop bp */
  CYC(5); RETF();  /* 005f retf  */
}

void dos_2080_0014(void) {
  FN_ENTER(0x20800014u);
  ;  /* 0014 nop  */
  DX = BX;  /* 0015 mov dx, bx */
  CL = 0x4;  /* 0017 mov cl, 4 */
  BX = op_shr16(BX, CL);  /* 0019 shr bx, cl */
  CX = BX;  /* 001b mov cx, bx */
  BX = op_add16(BX, RD16(DS,0x1ab1));  /* 001d add bx, word ptr [0x1ab1] */
  PUSH(ES);  /* 0021 push es */
  ES = RD16(DS,0x1da8);  /* 0022 mov es, word ptr [0x1da8] */
  AH = 0x4a;  /* 0026 mov ah, 0x4a */
  CYC(10); rt_int(0x21, 0x20800028u);  /* 0028 int 0x21 */
  ES = POP();  /* 002a pop es */
  CYC(2); if (!CF) { goto L_003c; }  /* 002b jae 0x3c */
  op_sub16(AX, 0x8);  /* 002d cmp ax, 8 */
  CYC(2); if (!ZF) { goto L_0057; }  /* 0030 jne 0x57 */
  BX = CX;  /* 0032 mov bx, cx */
  AH = 0x48;  /* 0034 mov ah, 0x48 */
  CYC(3); rt_int(0x21, 0x20800036u);  /* 0036 int 0x21 */
  CYC(1); if (CF) { goto L_0057; }  /* 0038 jb 0x57 */
  CYC(1); goto L_0047;  /* 003a jmp 0x47 */
 L_003c:
  AX = RD16(DS,0x1da8);  /* 003c mov ax, word ptr [0x1da8] */
  AX = (uint16_t)(AX + RD16(DS,0x1ab1));  /* 003f add ax, word ptr [0x1ab1] */
  WR16(DS,0x1ab1,(uint16_t)(RD16(DS,0x1ab1) + CX));  /* 0043 add word ptr [0x1ab1], cx */
  CYC(3);
 L_0047:
  BX = op_xor16(BX, BX);  /* 0047 xor bx, bx */
  ES = AX;  /* 0049 mov es, ax */
  WR16(ES,BX,DX);  /* 004b mov word ptr es:[bx], dx */
  DX = AX;  /* 004e mov dx, ax */
  AX = BX;  /* 0050 mov ax, bx */
  BP = POP();  /* 0052 pop bp */
  CYC(7); RETF();  /* 0053 retf  */
 L_0057:
  WR16(DS,0x1dac,AX);  /* 0057 mov word ptr [0x1dac], ax */
  AX = 0xffff;  /* 005a mov ax, 0xffff */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 005d cdq  */
  BP = POP();  /* 005e pop bp */
  CYC(5); RETF();  /* 005f retf  */
}

void dos_2086_0000(void) {
  FN_ENTER(0x20860000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  AH = 0x2c;  /* 0003 mov ah, 0x2c */
  CYC(4); rt_int(0x21, 0x20860005u);  /* 0005 int 0x21 */
  BP = POP();  /* 0007 pop bp */
  PUSH(DX);  /* 0008 push dx */
  PUSH(DX);  /* 0009 push dx */
  BX = 0x3c;  /* 000a mov bx, 0x3c */
  AL = BL;  /* 000d mov al, bl */
  op_mul8(CH, 0x2086000fu);  /* 000f mul ch */
  CH = 0;  /* 0011 xor ch, ch */
  AX = (uint16_t)(AX + CX);  /* 0013 add ax, cx */
  op_mul16(BX, 0x20860015u);  /* 0015 mul bx */
  BX = POP();  /* 0017 pop bx */
  BL = BH;  /* 0018 mov bl, bh */
  BH = 0;  /* 001a xor bh, bh */
  AX = op_add16(AX, BX);  /* 001c add ax, bx */
  DX = op_adc16(DX, 0x0);  /* 001e adc dx, 0 */
  BX = AX;  /* 0021 mov bx, ax */
  AX = DX;  /* 0023 mov ax, dx */
  CX = 0x64;  /* 0025 mov cx, 0x64 */
  op_mul16(CX, 0x20860028u);  /* 0028 mul cx */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 002a xchg bx, ax */
  op_mul16(CX, 0x2086002bu);  /* 002b mul cx */
  DX = (uint16_t)(DX + BX);  /* 002d add dx, bx */
  BX = POP();  /* 002f pop bx */
  BH = 0;  /* 0030 xor bh, bh */
  AX = op_add16(AX, BX);  /* 0032 add ax, bx */
  DL = op_adc8(DL, BH);  /* 0034 adc dl, bh */
  AX = op_sub16(AX, RD16(DS,0x20aa));  /* 0036 sub ax, word ptr [0x20aa] */
  DX = op_sbb16(DX, RD16(DS,0x20ac));  /* 003a sbb dx, word ptr [0x20ac] */
  CYC(28); if (CF) { goto L_0041; }  /* 003e jb 0x41 */
  CYC(1); RETF();  /* 0040 retf  */
 L_0041:
  AX = op_add16(AX, 0xd600);  /* 0041 add ax, 0xd600 */
  DX = op_adc16(DX, 0x83);  /* 0044 adc dx, 0x83 */
  CYC(3); RETF();  /* 0048 retf  */
}

void fn_2086_0049(void) {
  FN_ENTER(0x20860049u);
  CYC(1); CALLF(dos_2086_0000, 0x004e, SEG(0x2086));  /* 0049 lcall 0x2086, 0 */
  WR16(DS,0x20aa,AX);  /* 004e mov word ptr [0x20aa], ax */
  WR16(DS,0x20ac,DX);  /* 0051 mov word ptr [0x20ac], dx */
  CYC(3); RETF();  /* 0055 retf  */
}

void fn_208b_0006(void) {
  FN_ENTER(0x208b0006u);
  PUSH(BP);  /* 0006 push bp */
  BP = SP;  /* 0007 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0009 mov ax, word ptr [bp + 6] */
  op_sub16(AX, 0x61);  /* 000c cmp ax, 0x61 */
  CYC(5); if ((SF!=OF)) { goto L_0019; }  /* 000f jl 0x19 */
  op_sub16(AX, 0x7a);  /* 0011 cmp ax, 0x7a */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_0019; }  /* 0014 jg 0x19 */
  AX = op_add16(AX, 0xffe0);  /* 0016 add ax, -0x20 */
  CYC(1);
 L_0019:
  BP = POP();  /* 0019 pop bp */
  CYC(2); RETF();  /* 001a retf  */
}

void fn_208b_001c(void) {
  FN_ENTER(0x208b001cu);
  PUSH(BP);  /* 001c push bp */
  BP = SP;  /* 001d mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 001f mov ax, word ptr [bp + 6] */
  op_sub16(AX, 0x41);  /* 0022 cmp ax, 0x41 */
  CYC(5); if ((SF!=OF)) { goto L_002f; }  /* 0025 jl 0x2f */
  op_sub16(AX, 0x5a);  /* 0027 cmp ax, 0x5a */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_002f; }  /* 002a jg 0x2f */
  AX = op_add16(AX, 0x20);  /* 002c add ax, 0x20 */
  CYC(1);
 L_002f:
  BP = POP();  /* 002f pop bp */
  CYC(2); RETF();  /* 0030 retf  */
}

void io_208e_0001(void) {
  FN_ENTER(0x208e0001u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0001 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0004 in al, dx */
  SP = (uint16_t)(SP - 0x8);  /* 0005 sub sp, 8 */
  PUSH(DI);  /* 0008 push di */
  DI = RD16(DS,0x1dac);  /* 0009 mov di, word ptr [0x1dac] */
  AX = op_xor16(AX, AX);  /* 000d xor ax, ax */
  PUSH(AX);  /* 000f push ax */
  PUSH(AX);  /* 0010 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0011 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0014 push word ptr [bp + 6] */
  CYC(9); CALLF(fn_208e_0034, 0x001c, SEG(0x208e));  /* 0017 lcall 0x208e, 0x34 */
  SP = op_add16(SP, 0x8);  /* 001c add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 001f mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),BX);  /* 0022 mov word ptr [bp - 4], bx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0025 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 0028 mov word ptr [bp - 8], dx */
  WR16(DS,0x1dac,DI);  /* 002b mov word ptr [0x1dac], di */
  DI = POP();  /* 002f pop di */
  SP = BP;  /* 0030 mov sp, bp */
  BP = POP();  /* 0032 pop bp */
  CYC(10); RETF();  /* 0033 retf  */
}

void fn_208e_0002(void) {
  FN_ENTER(0x208e0002u);
  PUSH(BP);  /* 0002 push bp */
  BP = SP;  /* 0003 mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 0005 sub sp, 8 */
  PUSH(DI);  /* 0008 push di */
  DI = RD16(DS,0x1dac);  /* 0009 mov di, word ptr [0x1dac] */
  AX = op_xor16(AX, AX);  /* 000d xor ax, ax */
  PUSH(AX);  /* 000f push ax */
  PUSH(AX);  /* 0010 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0011 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0014 push word ptr [bp + 6] */
  CYC(11); CALLF(fn_208e_0034, 0x001c, SEG(0x208e));  /* 0017 lcall 0x208e, 0x34 */
  SP = op_add16(SP, 0x8);  /* 001c add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 001f mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),BX);  /* 0022 mov word ptr [bp - 4], bx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0025 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 0028 mov word ptr [bp - 8], dx */
  WR16(DS,0x1dac,DI);  /* 002b mov word ptr [0x1dac], di */
  DI = POP();  /* 002f pop di */
  SP = BP;  /* 0030 mov sp, bp */
  BP = POP();  /* 0032 pop bp */
  CYC(10); RETF();  /* 0033 retf  */
}

void fn_208e_0034(void) {
  FN_ENTER(0x208e0034u);
  PUSH(BP);  /* 0034 push bp */
  BP = SP;  /* 0035 mov bp, sp */
  SP = (uint16_t)(SP - 0x30);  /* 0037 sub sp, 0x30 */
  PUSH(SI);  /* 003a push si */
  PUSH(DI);  /* 003b push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 003c mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 003f mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0042 mov word ptr [bp - 0x14], dx */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0045 mov word ptr [bp - 0x16], ax */
  CYC(10); goto L_004d;  /* 0048 jmp 0x4d */
 L_004a:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 004a inc word ptr [bp + 6] */
  CYC(1);
 L_004d:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 004d les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 0050 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0053 cwde  */
  BX = AX;  /* 0054 mov bx, ax */
  /* 0056 test byte ptr [bx + 0x1dc7], 8  -- folded into the jump below */
  CYC(6); if ((RD8(DS,(uint16_t)(BX + 0x1dc7)) & 0x8) != 0) { POLL(); goto L_004a; }  /* 005b jne 0x4a */
  WR8(SS,(uint16_t)(BP - 0x18),0x0);  /* 005d mov byte ptr [bp - 0x18], 0 */
  /* 0061 cmp ax, 0x2d  -- folded into the jump below */
  CYC(3); if (AX == 0x2d) { goto L_006d; }  /* 0064 je 0x6d */
  /* 0066 cmp ax, 0x2b  -- folded into the jump below */
  CYC(2); if (AX == 0x2b) { goto L_0070; }  /* 0069 je 0x70 */
  CYC(1); goto L_0073;  /* 006b jmp 0x73 */
 L_006d:
  WR8(SS,(uint16_t)(BP - 0x18),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x18)) + 1));  /* 006d inc byte ptr [bp - 0x18] */
  CYC(1);
 L_0070:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 0070 inc word ptr [bp + 6] */
  CYC(1);
 L_0073:
  AX = op_xor16(AX, AX);  /* 0073 xor ax, ax */
  WR8(SS,(uint16_t)(BP - 0x17),AL);  /* 0075 mov byte ptr [bp - 0x17], al */
  WR16(SS,(uint16_t)(BP - 0x30),AX);  /* 0078 mov word ptr [bp - 0x30], ax */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 007b mov word ptr [bp - 0x2e], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 007e mov word ptr [bp - 0x2c], ax */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0081 mov word ptr [bp - 0x2a], ax */
  WR8(SS,(uint16_t)(BP - 0x19),AL);  /* 0084 mov byte ptr [bp - 0x19], al */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 0087 mov word ptr [bp - 0x28], ax */
  WR8(SS,(uint16_t)(BP - 0x1a),AL);  /* 008a mov byte ptr [bp - 0x1a], al */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 008d cdq  */
  WR16(SS,(uint16_t)(BP - 0x20),DX);  /* 008e mov word ptr [bp - 0x20], dx */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 0091 mov word ptr [bp - 0x22], ax */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 0094 mov word ptr [bp - 0x24], dx */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 0097 mov word ptr [bp - 0x26], ax */
  WR16(SS,(uint16_t)(BP - 0x1e),0x1);  /* 009a mov word ptr [bp - 0x1e], 1 */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 009f mov word ptr [bp - 0x1c], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00a2 les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 00a5 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 00a8 cwde  */
  DI = 0x2268;  /* 00a9 mov di, 0x2268 */
  CX = 0x4;  /* 00ac mov cx, 4 */
  PUSH(DS);  /* 00af push ds */
  ES = POP();  /* 00b0 pop es */
  CYC(24); str_scas16(2, DS);  /* 00b1 repne scasw ax, word ptr es:[di] */
  CYC(1); if (ZF) { goto L_00b8; }  /* 00b3 je 0xb8 */
  CYC(1); goto L_0182;  /* 00b5 jmp 0x182 */
 L_00b8:
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0x6))) { case 0x00bb: goto L_00bb; case 0x010b: goto L_010b; default: rt_jmpn(SEG(0x208e), RD16(DS,(uint16_t)(DI + 0x6)), 0x208e00b8u); return; }  /* 00b8 jmp word ptr [di + 6] */
 L_00bb:
  AX = 0x8;  /* 00bb mov ax, 8 */
  PUSH(AX);  /* 00be push ax */
  PUSH(DS);  /* 00bf push ds */
  AX = 0x2258;  /* 00c0 mov ax, 0x2258 */
  PUSH(AX);  /* 00c3 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00c4 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00c7 push word ptr [bp + 6] */
  CYC(8); CALLF(fn_268b_000a, 0x00cf, SEG(0x208e));  /* 00ca lcall 0x268b, 0xa */
  SP = (uint16_t)(SP + 0xa);  /* 00cf add sp, 0xa */
  AX = op_or16(AX, AX);  /* 00d2 or ax, ax */
  CYC(3); if (ZF) { goto L_00f4; }  /* 00d4 je 0xf4 */
  AX = 0x3;  /* 00d6 mov ax, 3 */
  PUSH(AX);  /* 00d9 push ax */
  PUSH(DS);  /* 00da push ds */
  AX = 0x2258;  /* 00db mov ax, 0x2258 */
  PUSH(AX);  /* 00de push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00df push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00e2 push word ptr [bp + 6] */
  CYC(8); CALLF(fn_268b_000a, 0x00ea, SEG(0x208e));  /* 00e5 lcall 0x268b, 0xa */
  SP = (uint16_t)(SP + 0xa);  /* 00ea add sp, 0xa */
  AX = op_or16(AX, AX);  /* 00ed or ax, ax */
  CYC(3); if (ZF) { goto L_00f4; }  /* 00ef je 0xf4 */
  CYC(1); goto L_0182;  /* 00f1 jmp 0x182 */
 L_00f4:
  WR16(SS,(uint16_t)(BP - 0x30),0x0);  /* 00f4 mov word ptr [bp - 0x30], 0 */
  WR16(SS,(uint16_t)(BP - 0x2e),0x0);  /* 00f9 mov word ptr [bp - 0x2e], 0 */
  WR16(SS,(uint16_t)(BP - 0x2c),0x0);  /* 00fe mov word ptr [bp - 0x2c], 0 */
  WR16(SS,(uint16_t)(BP - 0x2a),0x7ff0);  /* 0103 mov word ptr [bp - 0x2a], 0x7ff0 */
  CYC(5); goto L_05cf;  /* 0108 jmp 0x5cf */
 L_010b:
  AX = 0x4;  /* 010b mov ax, 4 */
  PUSH(AX);  /* 010e push ax */
  PUSH(DS);  /* 010f push ds */
  AX = 0x2262;  /* 0110 mov ax, 0x2262 */
  PUSH(AX);  /* 0113 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0114 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0117 push word ptr [bp + 6] */
  CYC(8); CALLF(fn_268b_000a, 0x011f, SEG(0x208e));  /* 011a lcall 0x268b, 0xa */
  SP = (uint16_t)(SP + 0xa);  /* 011f add sp, 0xa */
  AX = op_or16(AX, AX);  /* 0122 or ax, ax */
  CYC(3); if (!ZF) { goto L_0140; }  /* 0124 jne 0x140 */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 0x4));  /* 0126 add word ptr [bp + 6], 4 */
  WR16(SS,(uint16_t)(BP - 0x30),0x0);  /* 012a mov word ptr [bp - 0x30], 0 */
  WR16(SS,(uint16_t)(BP - 0x2e),0x0);  /* 012f mov word ptr [bp - 0x2e], 0 */
  WR16(SS,(uint16_t)(BP - 0x2c),0x2000);  /* 0134 mov word ptr [bp - 0x2c], 0x2000 */
  WR16(SS,(uint16_t)(BP - 0x2a),0x7ff0);  /* 0139 mov word ptr [bp - 0x2a], 0x7ff0 */
  CYC(6); goto L_0173;  /* 013e jmp 0x173 */
 L_0140:
  AX = 0x3;  /* 0140 mov ax, 3 */
  PUSH(AX);  /* 0143 push ax */
  PUSH(DS);  /* 0144 push ds */
  AX = 0x2262;  /* 0145 mov ax, 0x2262 */
  PUSH(AX);  /* 0148 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0149 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 014c push word ptr [bp + 6] */
  CYC(8); CALLF(fn_268b_000a, 0x0154, SEG(0x208e));  /* 014f lcall 0x268b, 0xa */
  SP = (uint16_t)(SP + 0xa);  /* 0154 add sp, 0xa */
  AX = op_or16(AX, AX);  /* 0157 or ax, ax */
  CYC(3); if (!ZF) { goto L_0182; }  /* 0159 jne 0x182 */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 0x3));  /* 015b add word ptr [bp + 6], 3 */
  WR16(SS,(uint16_t)(BP - 0x30),0x0);  /* 015f mov word ptr [bp - 0x30], 0 */
  WR16(SS,(uint16_t)(BP - 0x2e),0x0);  /* 0164 mov word ptr [bp - 0x2e], 0 */
  WR16(SS,(uint16_t)(BP - 0x2c),0x0);  /* 0169 mov word ptr [bp - 0x2c], 0 */
  WR16(SS,(uint16_t)(BP - 0x2a),0x7ff8);  /* 016e mov word ptr [bp - 0x2a], 0x7ff8 */
  CYC(5);
 L_0173:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0173 les bx, ptr [bp + 6] */
  /* 0176 cmp byte ptr es:[bx], 0x28  -- folded into the jump below */
  CYC(3); if (RD8(ES,BX) != 0x28) { goto L_017f; }  /* 017a jne 0x17f */
  CYC(1); goto L_05a5;  /* 017c jmp 0x5a5 */
 L_017f:
  CYC(1); goto L_05cf;  /* 017f jmp 0x5cf */
 L_0182:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0182 les bx, ptr [bp + 6] */
  /* 0185 cmp byte ptr es:[bx], 0x30  -- folded into the jump below */
  CYC(3); if (RD8(ES,BX) == 0x30) { goto L_018e; }  /* 0189 je 0x18e */
  CYC(1); goto L_02af;  /* 018b jmp 0x2af */
 L_018e:
  AL = RD8(ES,(uint16_t)(BX + 0x1));  /* 018e mov al, byte ptr es:[bx + 1] */
  /* 0192 cmp al, 0x78  -- folded into the jump below */
  CYC(3); if (AL == 0x78) { goto L_019d; }  /* 0194 je 0x19d */
  /* 0196 cmp al, 0x58  -- folded into the jump below */
  CYC(2); if (AL == 0x58) { goto L_019d; }  /* 0198 je 0x19d */
  CYC(1); goto L_02af;  /* 019a jmp 0x2af */
 L_019d:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 0x2));  /* 019d add word ptr [bp + 6], 2 */
  WR8(SS,(uint16_t)(BP - 0x1a),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x1a)) + 1));  /* 01a1 inc byte ptr [bp - 0x1a] */
  CYC(2);
 L_01a4:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01a4 les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 01a7 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 01aa cwde  */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 01ab mov word ptr [bp - 0x12], ax */
  AL = RD8(SS,(uint16_t)(BP - 0x19));  /* 01ae mov al, byte ptr [bp - 0x19] */
  AX = (uint16_t)(int8_t)AL;  /* 01b1 cwde  */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 01b2 mov word ptr [bp - 0xc], ax */
  CYC(8); goto L_0262;  /* 01b5 jmp 0x262 */
 L_01b8:
  WR8(SS,(uint16_t)(BP - 0x17),0x1);  /* 01b8 mov byte ptr [bp - 0x17], 1 */
  BX = RD16(SS,(uint16_t)(BP - 0x12));  /* 01bc mov bx, word ptr [bp - 0x12] */
  /* 01bf test byte ptr [bx + 0x1dc7], 3  -- folded into the jump below */
  CYC(4); if ((RD8(DS,(uint16_t)(BX + 0x1dc7)) & 0x3) == 0) { goto L_01ce; }  /* 01c4 je 0x1ce */
  BL = (uint8_t)(BL & 0xdf);  /* 01c6 and bl, 0xdf */
  BX = (uint16_t)(BX + 0xffc9);  /* 01c9 add bx, -0x37 */
  CYC(3); goto L_01d1;  /* 01cc jmp 0x1d1 */
 L_01ce:
  BX = (uint16_t)(BX + 0xffd0);  /* 01ce add bx, -0x30 */
  CYC(1);
 L_01d1:
  WR16(SS,(uint16_t)(BP - 0x12),BX);  /* 01d1 mov word ptr [bp - 0x12], bx */
  DX = RD16(SS,(uint16_t)(BP - 0x24));  /* 01d4 mov dx, word ptr [bp - 0x24] */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 01d7 mov ax, word ptr [bp - 0x26] */
  op_sub16(DX, 0xfff);  /* 01da cmp dx, 0xfff */
  CYC(5); if (!ZF) { goto L_01e3; }  /* 01de jne 0x1e3 */
  op_sub16(AX, 0xfffe);  /* 01e0 cmp ax, -2 */
  CYC(1);
 L_01e3:
  CYC(1); if (!CF) { goto L_0209; }  /* 01e3 jae 0x209 */
  CX = 0x4;  /* 01e5 mov cx, 4 */
  CYC(1);
 L_01e8:
  AX = op_shl16(AX, 1);  /* 01e8 shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 01ea rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_01e8; }  /* 01ec loop 0x1e8 */
  SI = AX;  /* 01ee mov si, ax */
  DI = DX;  /* 01f0 mov di, dx */
  AX = BX;  /* 01f2 mov ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 01f4 cdq  */
  CX = DX;  /* 01f5 mov cx, dx */
  BX = AX;  /* 01f7 mov bx, ax */
  DX = DI;  /* 01f9 mov dx, di */
  AX = SI;  /* 01fb mov ax, si */
  AX = op_add16(AX, BX);  /* 01fd add ax, bx */
  DX = op_adc16(DX, CX);  /* 01ff adc dx, cx */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 0201 mov word ptr [bp - 0x24], dx */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 0204 mov word ptr [bp - 0x26], ax */
  CYC(13); goto L_024f;  /* 0207 jmp 0x24f */
 L_0209:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x1c)), 0xfff);  /* 0209 cmp word ptr [bp - 0x1c], 0xfff */
  CYC(2); if (!ZF) { goto L_0214; }  /* 020e jne 0x214 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x1e)), 0xfffe);  /* 0210 cmp word ptr [bp - 0x1e], -2 */
  CYC(1);
 L_0214:
  CYC(1); if (!CF) { goto L_024c; }  /* 0214 jae 0x24c */
  DX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0216 mov dx, word ptr [bp - 0x20] */
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0219 mov ax, word ptr [bp - 0x22] */
  CX = 0x4;  /* 021c mov cx, 4 */
  CYC(3);
 L_021f:
  AX = op_shl16(AX, 1);  /* 021f shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 0221 rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_021f; }  /* 0223 loop 0x21f */
  SI = AX;  /* 0225 mov si, ax */
  DI = DX;  /* 0227 mov di, dx */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0229 mov ax, word ptr [bp - 0x12] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 022c cdq  */
  CX = DX;  /* 022d mov cx, dx */
  BX = AX;  /* 022f mov bx, ax */
  DX = DI;  /* 0231 mov dx, di */
  AX = SI;  /* 0233 mov ax, si */
  AX = op_add16(AX, BX);  /* 0235 add ax, bx */
  DX = op_adc16(DX, CX);  /* 0237 adc dx, cx */
  WR16(SS,(uint16_t)(BP - 0x20),DX);  /* 0239 mov word ptr [bp - 0x20], dx */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 023c mov word ptr [bp - 0x22], ax */
  CX = 0x4;  /* 023f mov cx, 4 */
  CYC(13);
 L_0242:
  WR16(SS,(uint16_t)(BP - 0x1e),op_shl16(RD16(SS,(uint16_t)(BP - 0x1e)), 1));  /* 0242 shl word ptr [bp - 0x1e], 1 */
  WR16(SS,(uint16_t)(BP - 0x1c),op_rcl16(RD16(SS,(uint16_t)(BP - 0x1c)), 1));  /* 0245 rcl word ptr [bp - 0x1c] */
  CYC(3); if (--CX) { POLL(); goto L_0242; }  /* 0248 loop 0x242 */
  CYC(1); goto L_024f;  /* 024a jmp 0x24f */
 L_024c:
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) + 1));  /* 024c inc word ptr [bp - 0x28] */
  CYC(1);
 L_024f:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 024f mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) - AX));  /* 0252 sub word ptr [bp - 0x28], ax */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 0255 inc word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0258 les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 025b mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 025e cwde  */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 025f mov word ptr [bp - 0x12], ax */
  CYC(7);
 L_0262:
  BX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0262 mov bx, word ptr [bp - 0x12] */
  AL = RD8(DS,(uint16_t)(BX + 0x1dc7));  /* 0265 mov al, byte ptr [bx + 0x1dc7] */
  AX = (uint16_t)(int8_t)AL;  /* 0269 cwde  */
  /* 026a test al, 0x80  -- folded into the jump below */
  CYC(5); if ((AL & 0x80) == 0) { goto L_0271; }  /* 026c je 0x271 */
  CYC(1); POLL(); goto L_01b8;  /* 026e jmp 0x1b8 */
 L_0271:
  /* 0271 cmp bx, 0x2e  -- folded into the jump below */
  CYC(2); if (BX != 0x2e) { goto L_0285; }  /* 0274 jne 0x285 */
  /* 0276 cmp byte ptr [bp - 0x19], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x19)) != 0x0) { goto L_0285; }  /* 027a jne 0x285 */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 027c inc word ptr [bp + 6] */
  WR8(SS,(uint16_t)(BP - 0x19),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x19)) + 1));  /* 027f inc byte ptr [bp - 0x19] */
  CYC(3); POLL(); goto L_01a4;  /* 0282 jmp 0x1a4 */
 L_0285:
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) << 1));  /* 0285 shl word ptr [bp - 0x28], 1 */
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) << 1));  /* 0288 shl word ptr [bp - 0x28], 1 */
  /* 028b cmp byte ptr [bp - 0x17], 0  -- folded into the jump below */
  CYC(4); if (RD8(SS,(uint16_t)(BP - 0x17)) != 0x0) { goto L_0294; }  /* 028f jne 0x294 */
  CYC(1); goto L_05a5;  /* 0291 jmp 0x5a5 */
 L_0294:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0294 les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 0297 mov al, byte ptr es:[bx] */
  /* 029a cmp al, 0x70  -- folded into the jump below */
  CYC(4); if (AL != 0x70) { goto L_02a1; }  /* 029c jne 0x2a1 */
  CYC(1); goto L_039d;  /* 029e jmp 0x39d */
 L_02a1:
  /* 02a1 cmp al, 0x50  -- folded into the jump below */
  CYC(2); if (AL != 0x50) { goto L_02a8; }  /* 02a3 jne 0x2a8 */
  CYC(1); goto L_039d;  /* 02a5 jmp 0x39d */
 L_02a8:
  WR8(SS,(uint16_t)(BP - 0x17),0x0);  /* 02a8 mov byte ptr [bp - 0x17], 0 */
  CYC(2); goto L_05a5;  /* 02ac jmp 0x5a5 */
 L_02af:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02af les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 02b2 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 02b5 cwde  */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 02b6 mov word ptr [bp - 0x10], ax */
  AL = RD8(SS,(uint16_t)(BP - 0x19));  /* 02b9 mov al, byte ptr [bp - 0x19] */
  AX = (uint16_t)(int8_t)AL;  /* 02bc cwde  */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 02bd mov word ptr [bp - 0xa], ax */
  CYC(8); goto L_0365;  /* 02c0 jmp 0x365 */
 L_02c3:
  WR8(SS,(uint16_t)(BP - 0x17),0x1);  /* 02c3 mov byte ptr [bp - 0x17], 1 */
  DX = RD16(SS,(uint16_t)(BP - 0x24));  /* 02c7 mov dx, word ptr [bp - 0x24] */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 02ca mov ax, word ptr [bp - 0x26] */
  op_sub16(DX, 0xccc);  /* 02cd cmp dx, 0xccc */
  CYC(5); if (!ZF) { goto L_02d6; }  /* 02d1 jne 0x2d6 */
  op_sub16(AX, 0xcccb);  /* 02d3 cmp ax, 0xcccb */
  CYC(1);
 L_02d6:
  CYC(1); if (!CF) { goto L_0301; }  /* 02d6 jae 0x301 */
  BX = 0xa;  /* 02d8 mov bx, 0xa */
  CX = op_xor16(CX, CX);  /* 02db xor cx, cx */
  CYC(3); CALLF(fn_1041_0006, 0x02e2, SEG(0x208e));  /* 02dd lcall 0x1041, 6 */
  SI = AX;  /* 02e2 mov si, ax */
  DI = DX;  /* 02e4 mov di, dx */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 02e6 mov ax, word ptr [bp - 0x10] */
  AX = (uint16_t)(AX + 0xffd0);  /* 02e9 add ax, -0x30 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02ec cdq  */
  CX = DX;  /* 02ed mov cx, dx */
  BX = AX;  /* 02ef mov bx, ax */
  DX = DI;  /* 02f1 mov dx, di */
  AX = SI;  /* 02f3 mov ax, si */
  AX = op_add16(AX, BX);  /* 02f5 add ax, bx */
  DX = op_adc16(DX, CX);  /* 02f7 adc dx, cx */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 02f9 mov word ptr [bp - 0x24], dx */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 02fc mov word ptr [bp - 0x26], ax */
  CYC(14); goto L_0352;  /* 02ff jmp 0x352 */
 L_0301:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x1c)), 0xccc);  /* 0301 cmp word ptr [bp - 0x1c], 0xccc */
  CYC(2); if (!ZF) { goto L_030d; }  /* 0306 jne 0x30d */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x1e)), 0xcccb);  /* 0308 cmp word ptr [bp - 0x1e], 0xcccb */
  CYC(1);
 L_030d:
  CYC(1); if (!CF) { goto L_034f; }  /* 030d jae 0x34f */
  DX = RD16(SS,(uint16_t)(BP - 0x20));  /* 030f mov dx, word ptr [bp - 0x20] */
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0312 mov ax, word ptr [bp - 0x22] */
  BX = 0xa;  /* 0315 mov bx, 0xa */
  CX = op_xor16(CX, CX);  /* 0318 xor cx, cx */
  CYC(5); CALLF(fn_1041_0006, 0x031f, SEG(0x208e));  /* 031a lcall 0x1041, 6 */
  DI = AX;  /* 031f mov di, ax */
  PUSH(DX);  /* 0321 push dx */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0322 mov ax, word ptr [bp - 0x10] */
  AX = (uint16_t)(AX + 0xffd0);  /* 0325 add ax, -0x30 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0328 cdq  */
  CX = DX;  /* 0329 mov cx, dx */
  SI = AX;  /* 032b mov si, ax */
  DX = POP();  /* 032d pop dx */
  AX = DI;  /* 032e mov ax, di */
  AX = op_add16(AX, SI);  /* 0330 add ax, si */
  DX = op_adc16(DX, CX);  /* 0332 adc dx, cx */
  WR16(SS,(uint16_t)(BP - 0x20),DX);  /* 0334 mov word ptr [bp - 0x20], dx */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 0337 mov word ptr [bp - 0x22], ax */
  CX = op_xor16(CX, CX);  /* 033a xor cx, cx */
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 033c mov ax, word ptr [bp - 0x1e] */
  DX = RD16(SS,(uint16_t)(BP - 0x1c));  /* 033f mov dx, word ptr [bp - 0x1c] */
  CYC(17); CALLF(fn_1041_0006, 0x0347, SEG(0x208e));  /* 0342 lcall 0x1041, 6 */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0347 mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0x1c),DX);  /* 034a mov word ptr [bp - 0x1c], dx */
  CYC(3); goto L_0352;  /* 034d jmp 0x352 */
 L_034f:
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) + 1));  /* 034f inc word ptr [bp - 0x28] */
  CYC(1);
 L_0352:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0352 mov ax, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) - AX));  /* 0355 sub word ptr [bp - 0x28], ax */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 0358 inc word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 035b les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 035e mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0361 cwde  */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0362 mov word ptr [bp - 0x10], ax */
  CYC(7);
 L_0365:
  BX = RD16(SS,(uint16_t)(BP - 0x10));  /* 0365 mov bx, word ptr [bp - 0x10] */
  /* 0368 test byte ptr [bx + 0x1dc7], 4  -- folded into the jump below */
  CYC(3); if ((RD8(DS,(uint16_t)(BX + 0x1dc7)) & 0x4) == 0) { goto L_0372; }  /* 036d je 0x372 */
  CYC(1); POLL(); goto L_02c3;  /* 036f jmp 0x2c3 */
 L_0372:
  /* 0372 cmp bx, 0x2e  -- folded into the jump below */
  CYC(2); if (BX != 0x2e) { goto L_0386; }  /* 0375 jne 0x386 */
  /* 0377 cmp byte ptr [bp - 0x19], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x19)) != 0x0) { goto L_0386; }  /* 037b jne 0x386 */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 037d inc word ptr [bp + 6] */
  WR8(SS,(uint16_t)(BP - 0x19),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x19)) + 1));  /* 0380 inc byte ptr [bp - 0x19] */
  CYC(3); POLL(); goto L_02af;  /* 0383 jmp 0x2af */
 L_0386:
  /* 0386 cmp byte ptr [bp - 0x17], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x17)) != 0x0) { goto L_038f; }  /* 038a jne 0x38f */
  CYC(1); goto L_05a5;  /* 038c jmp 0x5a5 */
 L_038f:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 038f les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 0392 mov al, byte ptr es:[bx] */
  /* 0395 cmp al, 0x65  -- folded into the jump below */
  CYC(4); if (AL == 0x65) { goto L_039d; }  /* 0397 je 0x39d */
  op_sub8(AL, 0x45);  /* 0399 cmp al, 0x45 */
  CYC(2); if (!ZF) { goto L_0417; }  /* 039b jne 0x417 */
 L_039d:
  WR8(SS,(uint16_t)(BP - 0xe),0x0);  /* 039d mov byte ptr [bp - 0xe], 0 */
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 03a1 inc word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03a4 les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 03a7 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 03aa cwde  */
  /* 03ab cmp ax, 0x2d  -- folded into the jump below */
  CYC(7); if (AX == 0x2d) { goto L_03b7; }  /* 03ae je 0x3b7 */
  /* 03b0 cmp ax, 0x2b  -- folded into the jump below */
  CYC(2); if (AX == 0x2b) { goto L_03ba; }  /* 03b3 je 0x3ba */
  CYC(1); goto L_03bd;  /* 03b5 jmp 0x3bd */
 L_03b7:
  WR8(SS,(uint16_t)(BP - 0xe),(uint8_t)(RD8(SS,(uint16_t)(BP - 0xe)) + 1));  /* 03b7 inc byte ptr [bp - 0xe] */
  CYC(1);
 L_03ba:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 03ba inc word ptr [bp + 6] */
  CYC(1);
 L_03bd:
  WR8(SS,(uint16_t)(BP - 0x17),0x0);  /* 03bd mov byte ptr [bp - 0x17], 0 */
  SI = 0;  /* 03c1 xor si, si */
  CYC(3); goto L_03ed;  /* 03c3 jmp 0x3ed */
 L_03c5:
  /* 03c5 cmp si, 0x800  -- folded into the jump below */
  CYC(2); if ((int16_t)SI >= (int16_t)0x800) { goto L_03e6; }  /* 03c9 jge 0x3e6 */
  AX = SI;  /* 03cb mov ax, si */
  CX = 0xa;  /* 03cd mov cx, 0xa */
  op_imul16(CX, 0x208e03d0u);  /* 03d0 imul cx */
  DX = AX;  /* 03d2 mov dx, ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03d4 les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 03d7 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 03da cwde  */
  CX = AX;  /* 03db mov cx, ax */
  AX = DX;  /* 03dd mov ax, dx */
  AX = (uint16_t)(AX + CX);  /* 03df add ax, cx */
  AX = (uint16_t)(AX + 0xffd0);  /* 03e1 add ax, -0x30 */
  SI = AX;  /* 03e4 mov si, ax */
  CYC(12);
 L_03e6:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) + 1));  /* 03e6 inc word ptr [bp + 6] */
  WR8(SS,(uint16_t)(BP - 0x17),0x1);  /* 03e9 mov byte ptr [bp - 0x17], 1 */
  CYC(2);
 L_03ed:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03ed les bx, ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 03f0 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 03f3 cwde  */
  BX = AX;  /* 03f4 mov bx, ax */
  /* 03f6 test byte ptr [bx + 0x1dc7], 4  -- folded into the jump below */
  CYC(6); if ((RD8(DS,(uint16_t)(BX + 0x1dc7)) & 0x4) != 0) { POLL(); goto L_03c5; }  /* 03fb jne 0x3c5 */
  /* 03fd cmp byte ptr [bp - 0xe], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0xe)) == 0x0) { goto L_0409; }  /* 0401 je 0x409 */
  AX = SI;  /* 0403 mov ax, si */
  AX = (uint16_t)(-AX);  /* 0405 neg ax */
  CYC(3); goto L_040b;  /* 0407 jmp 0x40b */
 L_0409:
  AX = SI;  /* 0409 mov ax, si */
  CYC(1);
 L_040b:
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) + AX));  /* 040b add word ptr [bp - 0x28], ax */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x17)), 0x0);  /* 040e cmp byte ptr [bp - 0x17], 0 */
  CYC(3); if (!ZF) { goto L_0417; }  /* 0412 jne 0x417 */
  CYC(1); goto L_05a5;  /* 0414 jmp 0x5a5 */
 L_0417:
  DX = RD16(SS,(uint16_t)(BP - 0x24));  /* 0417 mov dx, word ptr [bp - 0x24] */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 041a mov ax, word ptr [bp - 0x26] */
  CYC(3); CALLF(fpu_0e60_0c78, 0x0422, SEG(0x208e));  /* 041d lcall 0xe60, 0xc78 */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0422 mov word ptr [bp - 0x2a], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),BX);  /* 0425 mov word ptr [bp - 0x2c], bx */
  WR16(SS,(uint16_t)(BP - 0x2e),CX);  /* 0428 mov word ptr [bp - 0x2e], cx */
  WR16(SS,(uint16_t)(BP - 0x30),DX);  /* 042b mov word ptr [bp - 0x30], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x1c));  /* 042e mov dx, word ptr [bp - 0x1c] */
  SI = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0431 mov si, word ptr [bp - 0x1e] */
  DX = op_or16(DX, DX);  /* 0434 or dx, dx */
  CYC(8); if (!ZF) { goto L_043b; }  /* 0436 jne 0x43b */
  op_sub16(SI, 0x1);  /* 0438 cmp si, 1 */
  CYC(1);
 L_043b:
  CYC(1); if (ZF) { goto L_0478; }  /* 043b je 0x478 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 043d push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0440 push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0443 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 0446 push word ptr [bp - 0x30] */
  DX = RD16(SS,(uint16_t)(BP - 0x1c));  /* 0449 mov dx, word ptr [bp - 0x1c] */
  AX = SI;  /* 044c mov ax, si */
  CYC(7); CALLF(fpu_0e60_0c78, 0x0453, SEG(0x208e));  /* 044e lcall 0xe60, 0xc78 */
  CYC(1); CALLF(fpu_0e60_0928, 0x0458, SEG(0x208e));  /* 0453 lcall 0xe60, 0x928 */
  PUSH(AX);  /* 0458 push ax */
  PUSH(BX);  /* 0459 push bx */
  PUSH(CX);  /* 045a push cx */
  PUSH(DX);  /* 045b push dx */
  DX = RD16(SS,(uint16_t)(BP - 0x20));  /* 045c mov dx, word ptr [bp - 0x20] */
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 045f mov ax, word ptr [bp - 0x22] */
  CYC(7); CALLF(fpu_0e60_0c78, 0x0467, SEG(0x208e));  /* 0462 lcall 0xe60, 0xc78 */
  CYC(1); CALLF(fpu_0e60_059c, 0x046c, SEG(0x208e));  /* 0467 lcall 0xe60, 0x59c */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 046c mov word ptr [bp - 0x2a], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),BX);  /* 046f mov word ptr [bp - 0x2c], bx */
  WR16(SS,(uint16_t)(BP - 0x2e),CX);  /* 0472 mov word ptr [bp - 0x2e], cx */
  WR16(SS,(uint16_t)(BP - 0x30),DX);  /* 0475 mov word ptr [bp - 0x30], dx */
  CYC(4);
 L_0478:
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0478 mov ax, word ptr [bp - 0x2a] */
  AX = (uint16_t)(AX << 1);  /* 047b shl ax, 1 */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x2c)));  /* 047d or ax, word ptr [bp - 0x2c] */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0480 or ax, word ptr [bp - 0x2e] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x30)));  /* 0483 or ax, word ptr [bp - 0x30] */
  CYC(6); if (!ZF) { goto L_048b; }  /* 0486 jne 0x48b */
  CYC(1); goto L_05a5;  /* 0488 jmp 0x5a5 */
 L_048b:
  op_sub8(RD8(SS,(uint16_t)(BP - 0x1a)), 0x0);  /* 048b cmp byte ptr [bp - 0x1a], 0 */
  CYC(2); if (ZF) { goto L_04b9; }  /* 048f je 0x4b9 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x28)));  /* 0491 push word ptr [bp - 0x28] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0494 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0497 push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 049a push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 049d push word ptr [bp - 0x30] */
  CYC(6); CALLF(fpu_0e60_1006, 0x04a5, SEG(0x208e));  /* 04a0 lcall 0xe60, 0x1006 */
  SP = (uint16_t)(SP + 0xa);  /* 04a5 add sp, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 04a8 mov word ptr [bp - 0x2a], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),BX);  /* 04ab mov word ptr [bp - 0x2c], bx */
  WR16(SS,(uint16_t)(BP - 0x2e),CX);  /* 04ae mov word ptr [bp - 0x2e], cx */
  WR16(SS,(uint16_t)(BP - 0x30),DX);  /* 04b1 mov word ptr [bp - 0x30], dx */
  WR16(SS,(uint16_t)(BP - 0x28),0x0);  /* 04b4 mov word ptr [bp - 0x28], 0 */
  CYC(6);
 L_04b9:
  DI = 0;  /* 04b9 xor di, di */
  SI = 0x100;  /* 04bb mov si, 0x100 */
  WR16(SS,(uint16_t)(BP - 0x8),0x2210);  /* 04be mov word ptr [bp - 8], 0x2210 */
  WR16(SS,(uint16_t)(BP - 0x6),DS);  /* 04c3 mov word ptr [bp - 6], ds */
  CYC(5); goto L_0508;  /* 04c6 jmp 0x508 */
 L_04c8:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 04c8 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 04cb push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 04ce push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 04d1 push word ptr [bp - 0x30] */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 04d4 les bx, ptr [bp - 8] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 04d7 mov ax, word ptr es:[bx + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 04db mov cx, word ptr es:[bx + 2] */
  DX = RD16(ES,BX);  /* 04df mov dx, word ptr es:[bx] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 04e2 mov bx, word ptr es:[bx + 4] */
  CYC(10); CALLF(fpu_0e60_0928, 0x04eb, SEG(0x208e));  /* 04e6 lcall 0xe60, 0x928 */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 04eb mov word ptr [bp - 0x2a], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),BX);  /* 04ee mov word ptr [bp - 0x2c], bx */
  WR16(SS,(uint16_t)(BP - 0x2e),CX);  /* 04f1 mov word ptr [bp - 0x2e], cx */
  WR16(SS,(uint16_t)(BP - 0x30),DX);  /* 04f4 mov word ptr [bp - 0x30], dx */
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) - SI));  /* 04f7 sub word ptr [bp - 0x28], si */
  CYC(5);
 L_04fa:
  CX = RD16(SS,(uint16_t)(BP - 0x28));  /* 04fa mov cx, word ptr [bp - 0x28] */
  op_sub16(CX, SI);  /* 04fd cmp cx, si */
  CYC(3); if ((SF==OF)) { POLL(); goto L_04c8; }  /* 04ff jge 0x4c8 */
  SI = (uint16_t)((int16_t)SI >> 1);  /* 0501 sar si, 1 */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 0x8));  /* 0503 add word ptr [bp - 8], 8 */
  DI = (uint16_t)(DI + 1);  /* 0507 inc di */
  CYC(3);
 L_0508:
  /* 0508 cmp word ptr [bp - 0x28], 0  -- folded into the jump below */
  CYC(2); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x28)) <= (int16_t)0x0) { goto L_0567; }  /* 050c jle 0x567 */
  CYC(1); POLL(); goto L_04fa;  /* 050e jmp 0x4fa */
 L_0510:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0510 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0513 push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0516 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 0519 push word ptr [bp - 0x30] */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 051c les bx, ptr [bp - 4] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 051f mov ax, word ptr es:[bx + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0523 mov cx, word ptr es:[bx + 2] */
  DX = RD16(ES,BX);  /* 0527 mov dx, word ptr es:[bx] */
  BX = RD16(ES,(uint16_t)(BX + 0x4));  /* 052a mov bx, word ptr es:[bx + 4] */
  CYC(10); CALLF(fpu_0e60_0928, 0x0533, SEG(0x208e));  /* 052e lcall 0xe60, 0x928 */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0533 mov word ptr [bp - 0x2a], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),BX);  /* 0536 mov word ptr [bp - 0x2c], bx */
  WR16(SS,(uint16_t)(BP - 0x2e),CX);  /* 0539 mov word ptr [bp - 0x2e], cx */
  WR16(SS,(uint16_t)(BP - 0x30),DX);  /* 053c mov word ptr [bp - 0x30], dx */
  AX = (uint16_t)(AX << 1);  /* 053f shl ax, 1 */
  AX = (uint16_t)(AX | BX);  /* 0541 or ax, bx */
  AX = (uint16_t)(AX | CX);  /* 0543 or ax, cx */
  AX = op_or16(AX, DX);  /* 0545 or ax, dx */
  CYC(9); if (!ZF) { goto L_054f; }  /* 0547 jne 0x54f */
  WR16(DS,0x1dac,0x3eb);  /* 0549 mov word ptr [0x1dac], 0x3eb */
  CYC(1);
 L_054f:
  WR16(SS,(uint16_t)(BP - 0x28),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x28)) + SI));  /* 054f add word ptr [bp - 0x28], si */
  CYC(2); goto L_0558;  /* 0552 jmp 0x558 */
 L_0554:
  DI = SI;  /* 0554 mov di, si */
  DI = (uint16_t)(-DI);  /* 0556 neg di */
  CYC(2);
 L_0558:
  CX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0558 mov cx, word ptr [bp - 0x28] */
  op_sub16(CX, DI);  /* 055b cmp cx, di */
  CYC(3); if ((ZF||SF!=OF)) { POLL(); goto L_0510; }  /* 055d jle 0x510 */
  SI = (uint16_t)((int16_t)SI >> 1);  /* 055f sar si, 1 */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 0x8));  /* 0561 add word ptr [bp - 4], 8 */
  CYC(3); goto L_057c;  /* 0565 jmp 0x57c */
 L_0567:
  AX = DI;  /* 0567 mov ax, di */
  AX = (uint16_t)(AX << 1);  /* 0569 shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 056b shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 056d shl ax, 1 */
  DX = DS;  /* 056f mov dx, ds */
  BX = 0x21c0;  /* 0571 mov bx, 0x21c0 */
  BX = (uint16_t)(BX + AX);  /* 0574 add bx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0576 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),BX);  /* 0579 mov word ptr [bp - 4], bx */
  CYC(9);
 L_057c:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x28)), 0x0);  /* 057c cmp word ptr [bp - 0x28], 0 */
  CYC(2); if (SF) { POLL(); goto L_0554; }  /* 0580 js 0x554 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0582 push word ptr [bp - 0x2a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0585 push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0588 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 058b push word ptr [bp - 0x30] */
  AX = 0x7ff0;  /* 058e mov ax, 0x7ff0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0591 cdq  */
  CX = DX;  /* 0592 mov cx, dx */
  BX = CX;  /* 0594 mov bx, cx */
  CYC(9); CALLF(fn_0e60_0328, 0x059b, SEG(0x208e));  /* 0596 lcall 0xe60, 0x328 */
  CYC(1); if (!ZF) { goto L_05a5; }  /* 059b jne 0x5a5 */
  CYC(1); if (PFLAG) { goto L_05a5; }  /* 059d jp 0x5a5 */
  WR16(DS,0x1dac,0x3eb);  /* 059f mov word ptr [0x1dac], 0x3eb */
  CYC(1);
 L_05a5:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 05a5 mov ax, word ptr [bp + 0xc] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0xa)));  /* 05a8 or ax, word ptr [bp + 0xa] */
  CYC(3); if (ZF) { goto L_05cf; }  /* 05ab je 0x5cf */
  /* 05ad cmp byte ptr [bp - 0x17], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x17)) != 0x0) { goto L_05bf; }  /* 05b1 jne 0x5bf */
  DX = RD16(SS,(uint16_t)(BP - 0x14));  /* 05b3 mov dx, word ptr [bp - 0x14] */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 05b6 mov ax, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP + 0x8),DX);  /* 05b9 mov word ptr [bp + 8], dx */
  WR16(SS,(uint16_t)(BP + 0x6),AX);  /* 05bc mov word ptr [bp + 6], ax */
  CYC(4);
 L_05bf:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 05bf mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 05c2 mov ax, word ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05c5 les bx, ptr [bp + 0xa] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 05c8 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 05cc mov word ptr es:[bx], ax */
  CYC(5);
 L_05cf:
  op_sub8(RD8(SS,(uint16_t)(BP - 0x18)), 0x0);  /* 05cf cmp byte ptr [bp - 0x18], 0 */
  CYC(2); if (ZF) { goto L_05e6; }  /* 05d3 je 0x5e6 */
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 05d5 mov ax, word ptr [bp - 0x2a] */
  BX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 05d8 mov bx, word ptr [bp - 0x2c] */
  CX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 05db mov cx, word ptr [bp - 0x2e] */
  DX = RD16(SS,(uint16_t)(BP - 0x30));  /* 05de mov dx, word ptr [bp - 0x30] */
  AH = op_xor8(AH, 0x80);  /* 05e1 xor ah, 0x80 */
  CYC(6); goto L_05f2;  /* 05e4 jmp 0x5f2 */
 L_05e6:
  AX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 05e6 mov ax, word ptr [bp - 0x2a] */
  BX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 05e9 mov bx, word ptr [bp - 0x2c] */
  CX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 05ec mov cx, word ptr [bp - 0x2e] */
  DX = RD16(SS,(uint16_t)(BP - 0x30));  /* 05ef mov dx, word ptr [bp - 0x30] */
  CYC(4);
 L_05f2:
  DI = POP();  /* 05f2 pop di */
  SI = POP();  /* 05f3 pop si */
  SP = BP;  /* 05f4 mov sp, bp */
  BP = POP();  /* 05f6 pop bp */
  CYC(5); RETF();  /* 05f7 retf  */
}

void fn_20ed_0008(void) {
  FN_ENTER(0x20ed0008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  PUSH(SI);  /* 000b push si */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 000c les bx, ptr [bp + 8] */
  op_and8(RD8(ES,(uint16_t)(BX + 0xa)), 0x32);  /* 000f test byte ptr es:[bx + 0xa], 0x32 */
  CYC(6); if (!ZF) { goto L_0026; }  /* 0014 jne 0x26 */
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), 0xffff);  /* 0016 cmp word ptr [bp + 6], -1 */
  CYC(2); if (ZF) { goto L_0026; }  /* 001a je 0x26 */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 001c mov ax, word ptr es:[bx + 8] */
  AX = op_or16(AX, RD16(ES,(uint16_t)(BX + 0x6)));  /* 0020 or ax, word ptr es:[bx + 6] */
  CYC(3); if (!ZF) { goto L_002c; }  /* 0024 jne 0x2c */
 L_0026:
  AX = 0xffff;  /* 0026 mov ax, 0xffff */
  SI = POP();  /* 0029 pop si */
  BP = POP();  /* 002a pop bp */
  CYC(4); RETF();  /* 002b retf  */
 L_002c:
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 002c les bx, ptr [bp + 8] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 002f mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0033 mov ax, word ptr es:[bx] */
  CX = RD16(ES,(uint16_t)(BX + 0x8));  /* 0036 mov cx, word ptr es:[bx + 8] */
  SI = RD16(ES,(uint16_t)(BX + 0x6));  /* 003a mov si, word ptr es:[bx + 6] */
  op_sub16(DX, CX);  /* 003e cmp dx, cx */
  CYC(7); if (!ZF) { goto L_0044; }  /* 0040 jne 0x44 */
  op_sub16(AX, SI);  /* 0042 cmp ax, si */
  CYC(1);
 L_0044:
  CYC(1); if (ZF) { goto L_0049; }  /* 0044 je 0x49 */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) - 1));  /* 0046 dec word ptr es:[bx] */
  CYC(1);
 L_0049:
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0049 mov al, byte ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 004c les bx, ptr [bp + 8] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 004f les si, ptr es:[bx] */
  WR8(ES,SI,AL);  /* 0052 mov byte ptr es:[si], al */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0055 les si, ptr [bp + 8] */
  WR16(ES,(uint16_t)(SI + 0x4),op_inc16(RD16(ES,(uint16_t)(SI + 0x4))));  /* 0058 inc word ptr es:[si + 4] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 005c mov ax, word ptr [bp + 6] */
  SI = POP();  /* 005f pop si */
  BP = POP();  /* 0060 pop bp */
  CYC(10); RETF();  /* 0061 retf  */
}

void fn_20ed_0062(void) {
  FN_ENTER(0x20ed0062u);
  PUSH(BP);  /* 0062 push bp */
  BP = SP;  /* 0063 mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 0065 sub sp, 6 */
  PUSH(SI);  /* 0068 push si */
  PUSH(DI);  /* 0069 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 006a les bx, ptr [bp + 6] */
  WR8(ES,(uint16_t)(BX + 0xa),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xa)) & 0xcf));  /* 006d and byte ptr es:[bx + 0xa], 0xcf */
  AX = RD16(ES,(uint16_t)(BX + 0xa));  /* 0072 mov ax, word ptr es:[bx + 0xa] */
  AX = op_and16(AX, 0x83);  /* 0076 and ax, 0x83 */
  DI = 0x2146;  /* 0079 mov di, 0x2146 */
  CX = 0x5;  /* 007c mov cx, 5 */
  PUSH(DS);  /* 007f push ds */
  ES = POP();  /* 0080 pop es */
  CYC(14); str_scas16(2, DS);  /* 0081 repne scasw ax, word ptr es:[di] */
  CYC(1); if (ZF) { goto L_0088; }  /* 0083 je 0x88 */
  CYC(1); goto L_01cb;  /* 0085 jmp 0x1cb */
 L_0088:
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0x8))) { case 0x008b: goto L_008b; case 0x009c: goto L_009c; case 0x00b5: goto L_00b5; case 0x019b: goto L_019b; default: rt_jmpn(SEG(0x20ed), RD16(DS,(uint16_t)(DI + 0x8)), 0x20ed0088u); return; }  /* 0088 jmp word ptr [di + 8] */
 L_008b:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 008b push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 008e push word ptr [bp + 6] */
  CYC(3); CALLF(fn_14f5_0194, 0x0096, SEG(0x20ed));  /* 0091 lcall 0x14f5, 0x194 */
  SP = op_add16(SP, 0x4);  /* 0096 add sp, 4 */
  CYC(2); goto L_01d4;  /* 0099 jmp 0x1d4 */
 L_009c:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 009c push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 009f push word ptr [bp + 6] */
  CYC(3); CALLF(fn_14f5_0194, 0x00a7, SEG(0x20ed));  /* 00a2 lcall 0x14f5, 0x194 */
  SP = (uint16_t)(SP + 0x4);  /* 00a7 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00aa les bx, ptr [bp + 6] */
  WR8(ES,(uint16_t)(BX + 0xa),op_and8(RD8(ES,(uint16_t)(BX + 0xa)), 0xfd));  /* 00ad and byte ptr es:[bx + 0xa], 0xfd */
  CYC(4); goto L_01b7;  /* 00b2 jmp 0x1b7 */
 L_00b5:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00b5 les bx, ptr [bp + 6] */
  /* 00b8 test byte ptr es:[bx + 0xa], 4  -- folded into the jump below */
  CYC(3); if ((RD8(ES,(uint16_t)(BX + 0xa)) & 0x4) == 0) { goto L_00c2; }  /* 00bd je 0xc2 */
  CYC(1); goto L_01a3;  /* 00bf jmp 0x1a3 */
 L_00c2:
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 00c2 mov ax, word ptr es:[bx + 8] */
  AX = op_or16(AX, RD16(ES,(uint16_t)(BX + 0x6)));  /* 00c6 or ax, word ptr es:[bx + 6] */
  CYC(3); if (!ZF) { goto L_00cf; }  /* 00ca jne 0xcf */
  CYC(1); goto L_01a3;  /* 00cc jmp 0x1a3 */
 L_00cf:
  /* 00cf cmp word ptr [bp + 0xe], 2  -- folded into the jump below */
  CYC(2); if ((int16_t)RD16(SS,(uint16_t)(BP + 0xe)) < (int16_t)0x2) { goto L_00d8; }  /* 00d3 jl 0xd8 */
  CYC(1); goto L_01a3;  /* 00d5 jmp 0x1a3 */
 L_00d8:
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 00d8 mov ax, word ptr es:[bx + 4] */
  AX = op_or16(AX, AX);  /* 00dc or ax, ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 00de mov word ptr [bp - 6], ax */
  CYC(4); if (!ZF) { goto L_00e6; }  /* 00e1 jne 0xe6 */
  CYC(1); goto L_01a3;  /* 00e3 jmp 0x1a3 */
 L_00e6:
  op_sub16(RD16(SS,(uint16_t)(BP + 0xe)), 0x1);  /* 00e6 cmp word ptr [bp + 0xe], 1 */
  CYC(2); if (!ZF) { goto L_00fa; }  /* 00ea jne 0xfa */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 00ec mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00ef mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 00f2 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 00f5 mov word ptr [bp - 4], ax */
  CYC(5); goto L_0134;  /* 00f8 jmp 0x134 */
 L_00fa:
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 00fa mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00fd mov ax, word ptr [bp + 0xa] */
  SI = AX;  /* 0100 mov si, ax */
  DI = DX;  /* 0102 mov di, dx */
  CX = 0x1;  /* 0104 mov cx, 1 */
  PUSH(CX);  /* 0107 push cx */
  CX = op_dec16(CX);  /* 0108 dec cx */
  PUSH(CX);  /* 0109 push cx */
  PUSH(CX);  /* 010a push cx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 010b les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0xc)));  /* 010e push word ptr es:[bx + 0xc] */
  CYC(12); CALLF(dos_1c7b_016f, 0x0117, SEG(0x20ed));  /* 0112 lcall 0x1c7b, 0x16f */
  SP = (uint16_t)(SP + 0x8);  /* 0117 add sp, 8 */
  CX = DX;  /* 011a mov cx, dx */
  BX = AX;  /* 011c mov bx, ax */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 011e mov ax, word ptr [bp - 6] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0121 cdq  */
  BX = op_sub16(BX, AX);  /* 0122 sub bx, ax */
  CX = op_sbb16(CX, DX);  /* 0124 sbb cx, dx */
  DX = DI;  /* 0126 mov dx, di */
  AX = SI;  /* 0128 mov ax, si */
  AX = op_sub16(AX, BX);  /* 012a sub ax, bx */
  DX = op_sbb16(DX, CX);  /* 012c sbb dx, cx */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 012e mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0131 mov word ptr [bp - 4], ax */
  CYC(13);
 L_0134:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0134 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0137 mov ax, word ptr [bp - 4] */
  SI = AX;  /* 013a mov si, ax */
  DI = DX;  /* 013c mov di, dx */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 013e mov ax, word ptr [bp - 6] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0141 cdq  */
  CX = DX;  /* 0142 mov cx, dx */
  BX = AX;  /* 0144 mov bx, ax */
  DX = DI;  /* 0146 mov dx, di */
  AX = SI;  /* 0148 mov ax, si */
  op_sub16(DX, CX);  /* 014a cmp dx, cx */
  CYC(12); if ((!ZF&&SF==OF)) { goto L_01a3; }  /* 014c jg 0x1a3 */
  CYC(1); if ((SF!=OF)) { goto L_0154; }  /* 014e jl 0x154 */
  /* 0150 cmp ax, bx  -- folded into the jump below */
  CYC(2); if (AX > BX) { goto L_01a3; }  /* 0152 ja 0x1a3 */
 L_0154:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0154 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0157 mov ax, word ptr [bp - 4] */
  DX = (uint16_t)(-DX);  /* 015a neg dx */
  AX = op_neg16(AX);  /* 015c neg ax */
  DX = op_sbb16(DX, 0x0);  /* 015e sbb dx, 0 */
  DI = AX;  /* 0161 mov di, ax */
  PUSH(DX);  /* 0163 push dx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0164 les bx, ptr [bp + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0167 mov cx, word ptr es:[bx + 2] */
  SI = RD16(ES,BX);  /* 016b mov si, word ptr es:[bx] */
  AX = SI;  /* 016e mov ax, si */
  CX = RD16(ES,(uint16_t)(BX + 0x8));  /* 0170 mov cx, word ptr es:[bx + 8] */
  BX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0174 mov bx, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX - BX);  /* 0178 sub ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 017a cdq  */
  CX = DX;  /* 017b mov cx, dx */
  BX = AX;  /* 017d mov bx, ax */
  DX = POP();  /* 017f pop dx */
  AX = DI;  /* 0180 mov ax, di */
  op_sub16(DX, CX);  /* 0182 cmp dx, cx */
  CYC(21); if ((!ZF&&SF==OF)) { goto L_01a3; }  /* 0184 jg 0x1a3 */
  CYC(1); if ((SF!=OF)) { goto L_018c; }  /* 0186 jl 0x18c */
  /* 0188 cmp ax, bx  -- folded into the jump below */
  CYC(2); if (AX > BX) { goto L_01a3; }  /* 018a ja 0x1a3 */
 L_018c:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 018c mov ax, word ptr [bp - 4] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 018f les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x4),(uint16_t)(RD16(ES,(uint16_t)(BX + 0x4)) - AX));  /* 0192 sub word ptr es:[bx + 4], ax */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + AX));  /* 0196 add word ptr es:[bx], ax */
  CYC(5); goto L_01fc;  /* 0199 jmp 0x1fc */
 L_019b:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 019b les si, ptr [bp + 6] */
  WR8(ES,(uint16_t)(SI + 0xa),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xa)) & 0xfe));  /* 019e and byte ptr es:[si + 0xa], 0xfe */
  CYC(2);
 L_01a3:
  op_sub16(RD16(SS,(uint16_t)(BP + 0xe)), 0x1);  /* 01a3 cmp word ptr [bp + 0xe], 1 */
  CYC(2); if (!ZF) { goto L_01b7; }  /* 01a7 jne 0x1b7 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01a9 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 01ac mov ax, word ptr es:[bx + 4] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 01b0 cdq  */
  WR16(SS,(uint16_t)(BP + 0xa),op_sub16(RD16(SS,(uint16_t)(BP + 0xa)), AX));  /* 01b1 sub word ptr [bp + 0xa], ax */
  WR16(SS,(uint16_t)(BP + 0xc),op_sbb16(RD16(SS,(uint16_t)(BP + 0xc)), DX));  /* 01b4 sbb word ptr [bp + 0xc], dx */
  CYC(5);
 L_01b7:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01b7 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x8));  /* 01ba mov dx, word ptr es:[bx + 8] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 01be mov ax, word ptr es:[bx + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 01c2 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 01c6 mov word ptr es:[bx], ax */
  CYC(6); goto L_01d4;  /* 01c9 jmp 0x1d4 */
 L_01cb:
  AX = 0xffff;  /* 01cb mov ax, 0xffff */
  DI = POP();  /* 01ce pop di */
  SI = POP();  /* 01cf pop si */
  SP = BP;  /* 01d0 mov sp, bp */
  BP = POP();  /* 01d2 pop bp */
  CYC(6); RETF();  /* 01d3 retf  */
 L_01d4:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01d4 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x4),0x0);  /* 01d7 mov word ptr es:[bx + 4], 0 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 01dd push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 01e0 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 01e3 push word ptr [bp + 0xa] */
  PUSH(RD16(ES,(uint16_t)(BX + 0xc)));  /* 01e6 push word ptr es:[bx + 0xc] */
  CYC(7); CALLF(dos_1c7b_016f, 0x01ef, SEG(0x20ed));  /* 01ea lcall 0x1c7b, 0x16f */
  SP = (uint16_t)(SP + 0x8);  /* 01ef add sp, 8 */
  op_sub16(DX, 0xffff);  /* 01f2 cmp dx, -1 */
  CYC(3); if (!ZF) { goto L_01fa; }  /* 01f5 jne 0x1fa */
  op_sub16(AX, 0xffff);  /* 01f7 cmp ax, -1 */
  CYC(1);
 L_01fa:
  CYC(1); if (ZF) { POLL(); goto L_01cb; }  /* 01fa je 0x1cb */
 L_01fc:
  AX = op_xor16(AX, AX);  /* 01fc xor ax, ax */
  DI = POP();  /* 01fe pop di */
  SI = POP();  /* 01ff pop si */
  SP = BP;  /* 0200 mov sp, bp */
  BP = POP();  /* 0202 pop bp */
  CYC(6); RETF();  /* 0203 retf  */
}

void fn_20ed_0204(void) {
  FN_ENTER(0x20ed0204u);
  PUSH(BP);  /* 0204 push bp */
  BP = SP;  /* 0205 mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 0207 sub sp, 4 */
  PUSH(SI);  /* 020a push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 020b les bx, ptr [bp + 6] */
  SI = RD16(ES,(uint16_t)(BX + 0xa));  /* 020e mov si, word ptr es:[bx + 0xa] */
  op_and16(SI, 0x83);  /* 0212 test si, 0x83 */
  CYC(8); if (!ZF) { goto L_0224; }  /* 0216 jne 0x224 */
  WR16(SS,(uint16_t)(BP - 0x4),0xffff);  /* 0218 mov word ptr [bp - 4], 0xffff */
  WR16(SS,(uint16_t)(BP - 0x2),0xffff);  /* 021d mov word ptr [bp - 2], 0xffff */
  CYC(3); goto L_0293;  /* 0222 jmp 0x293 */
 L_0224:
  AX = 0x1;  /* 0224 mov ax, 1 */
  PUSH(AX);  /* 0227 push ax */
  CX = op_xor16(CX, CX);  /* 0228 xor cx, cx */
  PUSH(CX);  /* 022a push cx */
  PUSH(CX);  /* 022b push cx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 022c les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0xc)));  /* 022f push word ptr es:[bx + 0xc] */
  CYC(8); CALLF(dos_1c7b_016f, 0x0238, SEG(0x20ed));  /* 0233 lcall 0x1c7b, 0x16f */
  SP = (uint16_t)(SP + 0x8);  /* 0238 add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 023b mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 023e mov word ptr [bp - 4], ax */
  op_sub16(DX, 0xffff);  /* 0241 cmp dx, -1 */
  CYC(5); if (!ZF) { goto L_0249; }  /* 0244 jne 0x249 */
  op_sub16(AX, 0xffff);  /* 0246 cmp ax, -1 */
  CYC(1);
 L_0249:
  CYC(1); if (ZF) { goto L_0293; }  /* 0249 je 0x293 */
  /* 024b test si, 1  -- folded into the jump below */
  CYC(2); if ((SI & 0x1) == 0) { goto L_0261; }  /* 024f je 0x261 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0251 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0254 mov ax, word ptr es:[bx + 4] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0258 cdq  */
  WR16(SS,(uint16_t)(BP - 0x4),op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 0259 sub word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_sbb16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 025c sbb word ptr [bp - 2], dx */
  CYC(6); goto L_0293;  /* 025f jmp 0x293 */
 L_0261:
  AX = SI;  /* 0261 mov ax, si */
  AX = (uint16_t)(AX & 0x6);  /* 0263 and ax, 6 */
  op_sub16(AX, 0x2);  /* 0266 cmp ax, 2 */
  CYC(4); if (!ZF) { goto L_0293; }  /* 0269 jne 0x293 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 026b les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x8));  /* 026e mov ax, word ptr es:[bx + 8] */
  AX = op_or16(AX, RD16(ES,(uint16_t)(BX + 0x6)));  /* 0272 or ax, word ptr es:[bx + 6] */
  CYC(4); if (ZF) { goto L_0293; }  /* 0276 je 0x293 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0278 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 027b mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 027f mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x8));  /* 0282 mov dx, word ptr es:[bx + 8] */
  BX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0286 mov bx, word ptr es:[bx + 6] */
  AX = (uint16_t)(AX - BX);  /* 028a sub ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 028c cdq  */
  WR16(SS,(uint16_t)(BP - 0x4),op_add16(RD16(SS,(uint16_t)(BP - 0x4)), AX));  /* 028d add word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_adc16(RD16(SS,(uint16_t)(BP - 0x2)), DX));  /* 0290 adc word ptr [bp - 2], dx */
  CYC(9);
 L_0293:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0293 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0296 mov ax, word ptr [bp - 4] */
  SI = POP();  /* 0299 pop si */
  SP = BP;  /* 029a mov sp, bp */
  BP = POP();  /* 029c pop bp */
  CYC(6); RETF();  /* 029d retf  */
}

void fn_20ed_029e(void) {
  FN_ENTER(0x20ed029eu);
  PUSH(BP);  /* 029e push bp */
  BP = SP;  /* 029f mov bp, sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 02a1 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 02a4 push word ptr [bp + 6] */
  CYC(5); CALLF(fn_20ed_0204, 0x02ac, SEG(0x20ed));  /* 02a7 lcall 0x20ed, 0x204 */
  SP = (uint16_t)(SP + 0x4);  /* 02ac add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02af les bx, ptr [bp + 0xa] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 02b2 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 02b6 mov word ptr es:[bx], ax */
  op_sub16(DX, 0xffff);  /* 02b9 cmp dx, -1 */
  CYC(6); if (!ZF) { goto L_02c1; }  /* 02bc jne 0x2c1 */
  op_sub16(AX, 0xffff);  /* 02be cmp ax, -1 */
  CYC(1);
 L_02c1:
  CYC(1); if (!ZF) { goto L_02c8; }  /* 02c1 jne 0x2c8 */
  AX = 0xffff;  /* 02c3 mov ax, 0xffff */
  CYC(2); goto L_02ca;  /* 02c6 jmp 0x2ca */
 L_02c8:
  AX = op_xor16(AX, AX);  /* 02c8 xor ax, ax */
  CYC(1);
 L_02ca:
  BP = POP();  /* 02ca pop bp */
  CYC(2); RETF();  /* 02cb retf  */
}

void fpu_211b_000c(void) {
  FN_ENTER(0x211b000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  ;  /* 000f wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 0010 fld qword ptr [bp + 6] */
  ;  /* 0013 wait  */
  ST(0) = sqrt(ST(0));  /* 0014 fsqrt  */
  SP = (uint16_t)(SP - 0x8);  /* 0016 sub sp, 8 */
  ;  /* 0019 nop  */
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(23); RETF();  /* 0033 retf  */
}

void fpu_211b_0034(void) {
  FN_ENTER(0x211b0034u);
  goto L_0034;
 L_001a:
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(15); RETF();  /* 0033 retf  */
 L_0034:
  PUSH(BP);  /* 0034 push bp */
  BP = SP;  /* 0035 mov bp, sp */
  CX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0037 mov cx, word ptr [bp + 0xe] */
  BX = CX;  /* 003a mov bx, cx */
  BX = (uint16_t)(BX << 1);  /* 003c shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 003e shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0040 shl bx, 1 */
  BX = (uint16_t)(BX + RD16(SS,(uint16_t)(BP + 0x10)));  /* 0042 add bx, word ptr [bp + 0x10] */
  ES = RD16(SS,(uint16_t)(BP + 0x12));  /* 0045 mov es, word ptr [bp + 0x12] */
  ;  /* 0048 wait  */
  fpu_push(fpu_rd_f64(ES,BX));  /* 0049 fld qword ptr es:[bx] */
  SP = (uint16_t)(SP - 0x8);  /* 004c sub sp, 8 */
  CYC(13); if (!CX) goto L_001a;  /* 004f jcxz 0x1a */
  ;  /* 0051 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 0052 fld qword ptr [bp + 6] */
  ;  /* 0055 wait  */
  { double t_ = ST(0); ST(0) = ST(0); ST(0) = t_; }  /* 0056 fxch st(1) */
  CYC(4);
 L_0058:
  ;  /* 0058 wait  */
  ST(0) = ST(0) * ST(1);  /* 0059 fmul st(1) */
  BX = (uint16_t)(BX - 0x8);  /* 005b sub bx, 8 */
  ;  /* 005e wait  */
  ST(0) = ST(0) + fpu_rd_f64(ES,BX);  /* 005f fadd qword ptr es:[bx] */
  CYC(6); if (--CX) { POLL(); goto L_0058; }  /* 0062 loop 0x58 */
  ;  /* 0064 wait  */
  { double t_ = ST(0); ST(0) = ST(0); ST(0) = t_; }  /* 0065 fxch st(1) */
  ;  /* 0067 wait  */
  ST(0) = ST(0); fpu_pop();  /* 0068 fstp st(0) */
  CYC(5); POLL(); goto L_001a;  /* 006a jmp 0x1a */
}

void fpu_211b_006c(void) {
  FN_ENTER(0x211b006cu);
  goto L_006c;
 L_001a:
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(15); RETF();  /* 0033 retf  */
 L_006c:
  AH = 0xc;  /* 006c mov ah, 0xc */
  CYC(2); goto L_0076;  /* 006e jmp 0x76 */
 L_0076:
  PUSH(BP);  /* 0076 push bp */
  BP = SP;  /* 0077 mov bp, sp */
  ;  /* 0079 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 007a fld qword ptr [bp + 6] */
  SP = (uint16_t)(SP - 0x8);  /* 007d sub sp, 8 */
  ;  /* 0080 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_cw);  /* 0081 fnstcw word ptr [bp - 2] */
  ;  /* 0084 wait  */
  AL = RD8(SS,(uint16_t)(BP - 0x1));  /* 0085 mov al, byte ptr [bp - 1] */
  BL = AL;  /* 0088 mov bl, al */
  AL = (uint8_t)(AL & 0xf3);  /* 008a and al, 0xf3 */
  AL = (uint8_t)(AL | AH);  /* 008c or al, ah */
  WR8(SS,(uint16_t)(BP - 0x1),AL);  /* 008e mov byte ptr [bp - 1], al */
  fpu_cw = RD16(SS,(uint16_t)(BP - 0x2));  /* 0091 fldcw word ptr [bp - 2] */
  ;  /* 0094 wait  */
  ST(0) = fpu_round(ST(0));  /* 0095 frndint  */
  WR8(SS,(uint16_t)(BP - 0x1),BL);  /* 0097 mov byte ptr [bp - 1], bl */
  ;  /* 009a wait  */
  fpu_cw = RD16(SS,(uint16_t)(BP - 0x2));  /* 009b fldcw word ptr [bp - 2] */
  CYC(20); POLL(); goto L_001a;  /* 009e jmp 0x1a */
}

void fpu_211b_0070(void) {
  FN_ENTER(0x211b0070u);
  goto L_0070;
 L_001a:
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(15); RETF();  /* 0033 retf  */
 L_0070:
  AH = 0x4;  /* 0070 mov ah, 4 */
  CYC(2); goto L_0076;  /* 0072 jmp 0x76 */
 L_0076:
  PUSH(BP);  /* 0076 push bp */
  BP = SP;  /* 0077 mov bp, sp */
  ;  /* 0079 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 007a fld qword ptr [bp + 6] */
  SP = (uint16_t)(SP - 0x8);  /* 007d sub sp, 8 */
  ;  /* 0080 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_cw);  /* 0081 fnstcw word ptr [bp - 2] */
  ;  /* 0084 wait  */
  AL = RD8(SS,(uint16_t)(BP - 0x1));  /* 0085 mov al, byte ptr [bp - 1] */
  BL = AL;  /* 0088 mov bl, al */
  AL = (uint8_t)(AL & 0xf3);  /* 008a and al, 0xf3 */
  AL = (uint8_t)(AL | AH);  /* 008c or al, ah */
  WR8(SS,(uint16_t)(BP - 0x1),AL);  /* 008e mov byte ptr [bp - 1], al */
  fpu_cw = RD16(SS,(uint16_t)(BP - 0x2));  /* 0091 fldcw word ptr [bp - 2] */
  ;  /* 0094 wait  */
  ST(0) = fpu_round(ST(0));  /* 0095 frndint  */
  WR8(SS,(uint16_t)(BP - 0x1),BL);  /* 0097 mov byte ptr [bp - 1], bl */
  ;  /* 009a wait  */
  fpu_cw = RD16(SS,(uint16_t)(BP - 0x2));  /* 009b fldcw word ptr [bp - 2] */
  CYC(20); POLL(); goto L_001a;  /* 009e jmp 0x1a */
}

void fpu_211b_0074(void) {
  FN_ENTER(0x211b0074u);
  goto L_0074;
 L_001a:
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(15); RETF();  /* 0033 retf  */
 L_0074:
  AH = 0x8;  /* 0074 mov ah, 8 */
  PUSH(BP);  /* 0076 push bp */
  BP = SP;  /* 0077 mov bp, sp */
  ;  /* 0079 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 007a fld qword ptr [bp + 6] */
  SP = (uint16_t)(SP - 0x8);  /* 007d sub sp, 8 */
  ;  /* 0080 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_cw);  /* 0081 fnstcw word ptr [bp - 2] */
  ;  /* 0084 wait  */
  AL = RD8(SS,(uint16_t)(BP - 0x1));  /* 0085 mov al, byte ptr [bp - 1] */
  BL = AL;  /* 0088 mov bl, al */
  AL = (uint8_t)(AL & 0xf3);  /* 008a and al, 0xf3 */
  AL = (uint8_t)(AL | AH);  /* 008c or al, ah */
  WR8(SS,(uint16_t)(BP - 0x1),AL);  /* 008e mov byte ptr [bp - 1], al */
  fpu_cw = RD16(SS,(uint16_t)(BP - 0x2));  /* 0091 fldcw word ptr [bp - 2] */
  ;  /* 0094 wait  */
  ST(0) = fpu_round(ST(0));  /* 0095 frndint  */
  WR8(SS,(uint16_t)(BP - 0x1),BL);  /* 0097 mov byte ptr [bp - 1], bl */
  ;  /* 009a wait  */
  fpu_cw = RD16(SS,(uint16_t)(BP - 0x2));  /* 009b fldcw word ptr [bp - 2] */
  CYC(21); POLL(); goto L_001a;  /* 009e jmp 0x1a */
}

void fpu_211b_00a1(void) {
  FN_ENTER(0x211b00a1u);
  goto L_00a1;
 L_001a:
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(15); RETF();  /* 0033 retf  */
 L_00a1:
  PUSH(BP);  /* 00a1 push bp */
  BP = SP;  /* 00a2 mov bp, sp */
  SP = op_sub16(SP, 0x8);  /* 00a4 sub sp, 8 */
  ;  /* 00a7 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0xe)));  /* 00a8 fld qword ptr [bp + 0xe] */
  ;  /* 00ab wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 00ac fld qword ptr [bp + 6] */
  CYC(7);
 L_00af:
  ;  /* 00af wait  */
  fpu_prem();  /* 00b0 fprem  */
  ;  /* 00b2 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 00b3 fnstsw word ptr [bp - 2] */
  ;  /* 00b6 wait  */
  AH = RD8(SS,(uint16_t)(BP - 0x1));  /* 00b7 mov ah, byte ptr [bp - 1] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 00ba sahf  */
  CYC(8); if (PFLAG) { POLL(); goto L_00af; }  /* 00bb jp 0xaf */
  ;  /* 00bd wait  */
  ST(1) = ST(0); fpu_pop();  /* 00be fstp st(1) */
  CYC(3); POLL(); goto L_001a;  /* 00c0 jmp 0x1a */
}

void fpu_211b_00c3(void) {
  FN_ENTER(0x211b00c3u);
  goto L_00c3;
 L_001a:
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(15); RETF();  /* 0033 retf  */
 L_00c3:
  PUSH(BP);  /* 00c3 push bp */
  BP = SP;  /* 00c4 mov bp, sp */
  ;  /* 00c6 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 00c7 fld qword ptr [bp + 6] */
  SP = (uint16_t)(SP - 0x8);  /* 00ca sub sp, 8 */
  ;  /* 00cd wait  */
  fpu_compare(ST(0), 0.0);  /* 00ce ftst  */
  ;  /* 00d0 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 00d1 fnstsw word ptr [bp - 2] */
  ;  /* 00d4 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0xe)));  /* 00d5 fld qword ptr [bp + 0xe] */
  ;  /* 00d8 wait  */
  fpu_compare(ST(0), 0.0);  /* 00d9 ftst  */
  ;  /* 00db wait  */
  WR16(SS,(uint16_t)(BP - 0x4),fpu_status());  /* 00dc fnstsw word ptr [bp - 4] */
  ;  /* 00df wait  */
  ST(0) = ST(0) / ST(1); fpu_pop();  /* 00e0 fdivp st(1) */
  ;  /* 00e2 wait  */
  ST(0) = fabs(ST(0));  /* 00e3 fabs  */
  ;  /* 00e5 wait  */
  fpu_push(1.0);  /* 00e6 fld1  */
  ;  /* 00e8 wait  */
  fpu_compare(ST(0), ST(1));  /* 00e9 fcom st(1) */
  ;  /* 00eb wait  */
  WR16(SS,(uint16_t)(BP - 0x6),fpu_status());  /* 00ec fnstsw word ptr [bp - 6] */
  ;  /* 00ef wait  */
  AH = RD8(SS,(uint16_t)(BP - 0x5));  /* 00f0 mov ah, byte ptr [bp - 5] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 00f3 sahf  */
  CYC(29); if ((!CF&&!ZF)) { goto L_0114; }  /* 00f4 ja 0x114 */
  CYC(1); if (CF) { goto L_0101; }  /* 00f6 jb 0x101 */
  fpu_compare(ST(0), ST(1)); fpu_pop(); fpu_pop();  /* 00f8 fcompp  */
  ;  /* 00fa wait  */
  fpu_push(fpu_rd_f80(DS,0x215a));  /* 00fb fld xword ptr [0x215a] */
  CYC(4); goto L_0117;  /* 00ff jmp 0x117 */
 L_0101:
  ;  /* 0101 wait  */
  { double t_ = ST(0); ST(0) = ST(0); ST(0) = t_; }  /* 0102 fxch st(1) */
  ;  /* 0104 wait  */
  ST(1) = atan2(ST(1), ST(0)); fpu_pop();  /* 0105 fpatan  */
  ;  /* 0107 wait  */
  fpu_push(fpu_rd_f80(DS,0x215a));  /* 0108 fld xword ptr [0x215a] */
  ;  /* 010c wait  */
  ST(0) = ST(0) + ST(0);  /* 010d fadd st(0) */
  ;  /* 010f wait  */
  ST(0) = ST(1) - ST(0); fpu_pop();  /* 0110 fsubrp st(1) */
  CYC(11); goto L_0117;  /* 0112 jmp 0x117 */
 L_0114:
  ;  /* 0114 wait  */
  ST(1) = atan2(ST(1), ST(0)); fpu_pop();  /* 0115 fpatan  */
  CYC(2);
 L_0117:
  AH = RD8(SS,(uint16_t)(BP - 0x3));  /* 0117 mov ah, byte ptr [bp - 3] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 011a sahf  */
  CYC(3); if ((!CF&&!ZF)) { goto L_0123; }  /* 011b ja 0x123 */
  ;  /* 011d wait  */
  fpu_push(3.14159265358979323846);  /* 011e fldpi  */
  ;  /* 0120 wait  */
  ST(0) = ST(1) - ST(0); fpu_pop();  /* 0121 fsubrp st(1) */
  CYC(4);
 L_0123:
  AH = RD8(SS,(uint16_t)(BP - 0x1));  /* 0123 mov ah, byte ptr [bp - 1] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 0126 sahf  */
  CYC(3); if (!CF) { goto L_012c; }  /* 0127 jae 0x12c */
  ;  /* 0129 wait  */
  ST(0) = -ST(0);  /* 012a fchs  */
  CYC(2);
 L_012c:
  CYC(1); POLL(); goto L_001a;  /* 012c jmp 0x1a */
}

void fpu_211b_012f(void) {
  FN_ENTER(0x211b012fu);
  goto L_012f;
 L_001a:
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(15); RETF();  /* 0033 retf  */
 L_00d8:
  ;  /* 00d8 wait  */
  fpu_compare(ST(0), 0.0);  /* 00d9 ftst  */
  ;  /* 00db wait  */
  WR16(SS,(uint16_t)(BP - 0x4),fpu_status());  /* 00dc fnstsw word ptr [bp - 4] */
  ;  /* 00df wait  */
  ST(0) = ST(0) / ST(1); fpu_pop();  /* 00e0 fdivp st(1) */
  ;  /* 00e2 wait  */
  ST(0) = fabs(ST(0));  /* 00e3 fabs  */
  ;  /* 00e5 wait  */
  fpu_push(1.0);  /* 00e6 fld1  */
  ;  /* 00e8 wait  */
  fpu_compare(ST(0), ST(1));  /* 00e9 fcom st(1) */
  ;  /* 00eb wait  */
  WR16(SS,(uint16_t)(BP - 0x6),fpu_status());  /* 00ec fnstsw word ptr [bp - 6] */
  ;  /* 00ef wait  */
  AH = RD8(SS,(uint16_t)(BP - 0x5));  /* 00f0 mov ah, byte ptr [bp - 5] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 00f3 sahf  */
  CYC(18); if ((!CF&&!ZF)) { goto L_0114; }  /* 00f4 ja 0x114 */
  CYC(1); if (CF) { goto L_0101; }  /* 00f6 jb 0x101 */
  fpu_compare(ST(0), ST(1)); fpu_pop(); fpu_pop();  /* 00f8 fcompp  */
  ;  /* 00fa wait  */
  fpu_push(fpu_rd_f80(DS,0x215a));  /* 00fb fld xword ptr [0x215a] */
  CYC(4); goto L_0117;  /* 00ff jmp 0x117 */
 L_0101:
  ;  /* 0101 wait  */
  { double t_ = ST(0); ST(0) = ST(0); ST(0) = t_; }  /* 0102 fxch st(1) */
  ;  /* 0104 wait  */
  ST(1) = atan2(ST(1), ST(0)); fpu_pop();  /* 0105 fpatan  */
  ;  /* 0107 wait  */
  fpu_push(fpu_rd_f80(DS,0x215a));  /* 0108 fld xword ptr [0x215a] */
  ;  /* 010c wait  */
  ST(0) = ST(0) + ST(0);  /* 010d fadd st(0) */
  ;  /* 010f wait  */
  ST(0) = ST(1) - ST(0); fpu_pop();  /* 0110 fsubrp st(1) */
  CYC(11); goto L_0117;  /* 0112 jmp 0x117 */
 L_0114:
  ;  /* 0114 wait  */
  ST(1) = atan2(ST(1), ST(0)); fpu_pop();  /* 0115 fpatan  */
  CYC(2);
 L_0117:
  AH = RD8(SS,(uint16_t)(BP - 0x3));  /* 0117 mov ah, byte ptr [bp - 3] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 011a sahf  */
  CYC(3); if ((!CF&&!ZF)) { goto L_0123; }  /* 011b ja 0x123 */
  ;  /* 011d wait  */
  fpu_push(3.14159265358979323846);  /* 011e fldpi  */
  ;  /* 0120 wait  */
  ST(0) = ST(1) - ST(0); fpu_pop();  /* 0121 fsubrp st(1) */
  CYC(4);
 L_0123:
  AH = RD8(SS,(uint16_t)(BP - 0x1));  /* 0123 mov ah, byte ptr [bp - 1] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 0126 sahf  */
  CYC(3); if (!CF) { goto L_012c; }  /* 0127 jae 0x12c */
  ;  /* 0129 wait  */
  ST(0) = -ST(0);  /* 012a fchs  */
  CYC(2);
 L_012c:
  CYC(1); POLL(); goto L_001a;  /* 012c jmp 0x1a */
 L_012f:
  PUSH(BP);  /* 012f push bp */
  BP = SP;  /* 0130 mov bp, sp */
  ;  /* 0132 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x8)));  /* 0133 fld qword ptr [bp + 8] */
  SP = op_sub16(SP, 0x8);  /* 0136 sub sp, 8 */
  ;  /* 0139 wait  */
  fpu_compare(ST(0), 0.0);  /* 013a ftst  */
  ;  /* 013c wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 013d fnstsw word ptr [bp - 2] */
  ;  /* 0140 wait  */
  fpu_push(ST(0));  /* 0141 fld st(0) */
  ;  /* 0143 wait  */
  ST(0) = ST(0) * ST(0);  /* 0144 fmul st(0) */
  ;  /* 0146 wait  */
  fpu_push(1.0);  /* 0147 fld1  */
  ;  /* 0149 wait  */
  ST(0) = ST(1) - ST(0); fpu_pop();  /* 014a fsubrp st(1) */
  ;  /* 014c wait  */
  fpu_compare(ST(0), 0.0);  /* 014d ftst  */
  ;  /* 014f wait  */
  WR16(SS,(uint16_t)(BP - 0x6),fpu_status());  /* 0150 fnstsw word ptr [bp - 6] */
  ;  /* 0153 wait  */
  AH = RD8(SS,(uint16_t)(BP - 0x5));  /* 0154 mov ah, byte ptr [bp - 5] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 0157 sahf  */
  CYC(25); if (!CF) { goto L_0164; }  /* 0158 jae 0x164 */
  fpu_compare(ST(0), ST(1)); fpu_pop(); fpu_pop();  /* 015a fcompp  */
  SP = BP;  /* 015c mov sp, bp */
  BP = POP();  /* 015e pop bp */
  CYC(4); fn_1af7_138c(); return;  /* 015f ljmp 0x1af7:0x138c */
 L_0164:
  ;  /* 0164 wait  */
  ST(0) = sqrt(ST(0));  /* 0165 fsqrt  */
  /* 0167 cmp word ptr [bp + 6], 0  -- folded into the jump below */
  CYC(4); if (RD16(SS,(uint16_t)(BP + 0x6)) == 0x0) { goto L_0177; }  /* 016b je 0x177 */
  ;  /* 016d wait  */
  fpu_compare(ST(0), 0.0);  /* 016e ftst  */
  ;  /* 0170 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 0171 fnstsw word ptr [bp - 2] */
  ;  /* 0174 wait  */
  { double t_ = ST(0); ST(0) = ST(0); ST(0) = t_; }  /* 0175 fxch st(1) */
  CYC(6);
 L_0177:
  CYC(1); POLL(); goto L_00d8;  /* 0177 jmp 0xd8 */
}

void fpu_211b_017a(void) {
  FN_ENTER(0x211b017au);
  ;  /* 017a wait  */
  ST(0) = ST(0); fpu_pop();  /* 017b fstp st(0) */
  ;  /* 017d wait  */
  ST(0) = ST(0); fpu_pop();  /* 017e fstp st(0) */
  SP = op_sub16(SP, 0xc);  /* 0180 sub sp, 0xc */
  ;  /* 0183 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 0184 fld qword ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 0187 mov word ptr [bp - 2], bx */
  ;  /* 018a wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0xa),ST(0)); fpu_pop();  /* 018b fstp qword ptr [bp - 0xa] */
  ;  /* 018e wait  */
  fpu_push(0.0);  /* 018f fldz  */
  ;  /* 0191 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x12),ST(0)); fpu_pop();  /* 0192 fstp qword ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x14),0x5);  /* 0195 mov word ptr [bp - 0x14], 5 */
  ;  /* 019a wait  */
  CYC(17); CALLF(fn_1af7_11fe, 0x01a0, SEG(0x211b));  /* 019b lcall 0x1af7, 0x11fe */
  SP = BP;  /* 01a0 mov sp, bp */
  BP = POP();  /* 01a2 pop bp */
  CYC(3); RETF();  /* 01a3 retf  */
}

void fpu_211b_01a4(void) {
  FN_ENTER(0x211b01a4u);
  goto L_01a4;
 L_001a:
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(15); RETF();  /* 0033 retf  */
 L_017a:
  ;  /* 017a wait  */
  ST(0) = ST(0); fpu_pop();  /* 017b fstp st(0) */
  ;  /* 017d wait  */
  ST(0) = ST(0); fpu_pop();  /* 017e fstp st(0) */
  SP = op_sub16(SP, 0xc);  /* 0180 sub sp, 0xc */
  ;  /* 0183 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 0184 fld qword ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 0187 mov word ptr [bp - 2], bx */
  ;  /* 018a wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0xa),ST(0)); fpu_pop();  /* 018b fstp qword ptr [bp - 0xa] */
  ;  /* 018e wait  */
  fpu_push(0.0);  /* 018f fldz  */
  ;  /* 0191 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x12),ST(0)); fpu_pop();  /* 0192 fstp qword ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x14),0x5);  /* 0195 mov word ptr [bp - 0x14], 5 */
  ;  /* 019a wait  */
  CYC(17); CALLF(fn_1af7_11fe, 0x01a0, SEG(0x211b));  /* 019b lcall 0x1af7, 0x11fe */
  SP = BP;  /* 01a0 mov sp, bp */
  BP = POP();  /* 01a2 pop bp */
  CYC(3); RETF();  /* 01a3 retf  */
 L_01a4:
  PUSH(BP);  /* 01a4 push bp */
  BP = SP;  /* 01a5 mov bp, sp */
  SP = (uint16_t)(SP - 0x8);  /* 01a7 sub sp, 8 */
  BX = RD16(SS,(uint16_t)(BP + 0xe));  /* 01aa mov bx, word ptr [bp + 0xe] */
  /* 01ad cmp word ptr [0x1c98], 3  -- folded into the jump below */
  CYC(6); if (RD16(DS,0x1c98) < 0x3) { goto L_01ed; }  /* 01b2 jb 0x1ed */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 01b4 fld qword ptr [bp + 6] */
  fpu_xam();  /* 01b7 fxam  */
  ;  /* 01b9 wait  */
  AX = fpu_status();  /* 01ba fnstsw ax */
  set_flags((get_flags() & 0xFF00) | AH);  /* 01bc sahf  */
  CYC(6); if (CF) { goto L_0219; }  /* 01bd jb 0x219 */
  BL = op_or8(BL, BL);  /* 01bf or bl, bl */
  CYC(2); if (!ZF) { goto L_01c7; }  /* 01c1 jne 0x1c7 */
  ST(0) = sin(ST(0));  /* 01c3 fsin  */
  CYC(2); goto L_01d4;  /* 01c5 jmp 0x1d4 */
 L_01c7:
  op_sub8(BL, 0x2);  /* 01c7 cmp bl, 2 */
  CYC(2); if (!ZF) { goto L_01d2; }  /* 01ca jne 0x1d2 */
  ST(0) = tan(ST(0)); fpu_push(1.0);  /* 01cc fptan  */
  ST(0) = ST(0); fpu_pop();  /* 01ce fstp st(0) */
  CYC(3); goto L_01d4;  /* 01d0 jmp 0x1d4 */
 L_01d2:
  ST(0) = cos(ST(0));  /* 01d2 fcos  */
  CYC(1);
 L_01d4:
  ;  /* 01d4 wait  */
  AX = fpu_status();  /* 01d5 fnstsw ax */
  set_flags((get_flags() & 0xFF00) | AH);  /* 01d7 sahf  */
  CYC(4); if (PFLAG) { goto L_01dd; }  /* 01d8 jp 0x1dd */
  CYC(1); POLL(); goto L_001a;  /* 01da jmp 0x1a */
 L_01dd:
  fpu_push(3.14159265358979323846);  /* 01dd fldpi  */
  { double t_ = ST(0); ST(0) = ST(0); ST(0) = t_; }  /* 01df fxch st(1) */
  CYC(3); rt_fail(0x211b01e1u, "unsupported: fpu fprem1 ");  /* 01e1 fprem1  */
 L_01ed:
  ;  /* 01ed wait  */
  fpu_push(fpu_rd_f80(DS,0x215a));  /* 01ee fld xword ptr [0x215a] */
  ;  /* 01f2 wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 01f3 fld qword ptr [bp + 6] */
  ;  /* 01f6 wait  */
  fpu_xam();  /* 01f7 fxam  */
  ;  /* 01f9 wait  */
  WR16(SS,(uint16_t)(BP - 0x6),fpu_status());  /* 01fa fnstsw word ptr [bp - 6] */
  ;  /* 01fd wait  */
  AL = RD8(SS,(uint16_t)(BP - 0x5));  /* 01fe mov al, byte ptr [bp - 5] */
  AH = AL;  /* 0201 mov ah, al */
  set_flags((get_flags() & 0xFF00) | AH);  /* 0203 sahf  */
  CYC(13); if (CF) { goto L_0219; }  /* 0204 jb 0x219 */
  CYC(1); if (PFLAG) { goto L_021c; }  /* 0206 jp 0x21c */
  CYC(1); if (!ZF) { goto L_021c; }  /* 0208 jne 0x21c */
  ST(1) = ST(0); fpu_pop();  /* 020a fstp st(1) */
  /* 020c cmp bl, 1  -- folded into the jump below */
  CYC(3); if (BL != 0x1) { goto L_0286; }  /* 020f jne 0x286 */
  ;  /* 0211 wait  */
  ST(0) = ST(0); fpu_pop();  /* 0212 fstp st(0) */
  ;  /* 0214 wait  */
  fpu_push(1.0);  /* 0215 fld1  */
  CYC(5); goto L_0286;  /* 0217 jmp 0x286 */
 L_0219:
  CYC(1); POLL(); goto L_017a;  /* 0219 jmp 0x17a */
 L_021c:
  ST(0) = fabs(ST(0));  /* 021c fabs  */
  ;  /* 021e wait  */
  fpu_prem();  /* 021f fprem  */
  ;  /* 0221 wait  */
  WR16(SS,(uint16_t)(BP - 0x4),fpu_status());  /* 0222 fnstsw word ptr [bp - 4] */
  ;  /* 0225 wait  */
  AH = RD8(SS,(uint16_t)(BP - 0x3));  /* 0226 mov ah, byte ptr [bp - 3] */
  set_flags((get_flags() & 0xFF00) | AH);  /* 0229 sahf  */
  CYC(9); if (PFLAG) { POLL(); goto L_0219; }  /* 022a jp 0x219 */
  /* 022c cmp bl, 2  -- folded into the jump below */
  CYC(2); if (BL == 0x2) { goto L_0289; }  /* 022f je 0x289 */
  BL = op_or8(BL, BL);  /* 0231 or bl, bl */
  CYC(2); if (ZF) { goto L_0242; }  /* 0233 je 0x242 */
  AL = (uint8_t)(AL & 0xfd);  /* 0235 and al, 0xfd */
  AH = (uint8_t)(AH ^ 0x40);  /* 0237 xor ah, 0x40 */
  /* 023a test ah, 0x40  -- folded into the jump below */
  CYC(4); if ((AH & 0x40) != 0) { goto L_0242; }  /* 023d jne 0x242 */
  AH = (uint8_t)(AH ^ 0x1);  /* 023f xor ah, 1 */
  CYC(1);
 L_0242:
  /* 0242 test ah, 2  -- folded into the jump below */
  CYC(2); if ((AH & 0x2) == 0) { goto L_024b; }  /* 0245 je 0x24b */
  ST(0) = ST(0) - ST(1); fpu_pop();  /* 0247 fsubp st(1) */
  CYC(2); goto L_025f;  /* 0249 jmp 0x25f */
 L_024b:
  fpu_compare(ST(0), 0.0);  /* 024b ftst  */
  ;  /* 024d wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 024e fnstsw word ptr [bp - 2] */
  ;  /* 0251 wait  */
  ST(1) = ST(0); fpu_pop();  /* 0252 fstp st(1) */
  /* 0254 test byte ptr [bp - 1], 0x40  -- folded into the jump below */
  CYC(7); if ((RD8(SS,(uint16_t)(BP - 0x1)) & 0x40) == 0) { goto L_025f; }  /* 0258 je 0x25f */
  ;  /* 025a wait  */
  fpu_push(1.0);  /* 025b fld1  */
  CYC(3); goto L_0262;  /* 025d jmp 0x262 */
 L_025f:
  ;  /* 025f wait  */
  ST(0) = tan(ST(0)); fpu_push(1.0);  /* 0260 fptan  */
  CYC(2);
 L_0262:
  op_and8(AH, 0x42);  /* 0262 test ah, 0x42 */
  CYC(2); if (PFLAG) { goto L_026a; }  /* 0265 jp 0x26a */
  ;  /* 0267 wait  */
  { double t_ = ST(0); ST(0) = ST(0); ST(0) = t_; }  /* 0268 fxch st(1) */
  CYC(2);
 L_026a:
  ;  /* 026a wait  */
  ST(0) = ST(0) * ST(0);  /* 026b fmul st(0) */
  ;  /* 026d wait  */
  fpu_push(ST(1));  /* 026e fld st(1) */
  ;  /* 0270 wait  */
  ST(0) = ST(0) * ST(0);  /* 0271 fmul st(0) */
  ;  /* 0273 wait  */
  ST(0) = ST(0) + ST(1); fpu_pop();  /* 0274 faddp st(1) */
  ;  /* 0276 wait  */
  ST(0) = sqrt(ST(0));  /* 0277 fsqrt  */
  ;  /* 0279 wait  */
  ST(0) = ST(0) / ST(1); fpu_pop();  /* 027a fdivp st(1) */
  AX = (uint16_t)(AX & 0x102);  /* 027c and ax, 0x102 */
  CYC(13);
 L_027f:
  AL = op_or8(AL, AH);  /* 027f or al, ah */
  CYC(2); if (PFLAG) { goto L_0286; }  /* 0281 jp 0x286 */
  ;  /* 0283 wait  */
  ST(0) = -ST(0);  /* 0284 fchs  */
  CYC(2);
 L_0286:
  CYC(1); POLL(); goto L_001a;  /* 0286 jmp 0x1a */
 L_0289:
  /* 0289 test ah, 2  -- folded into the jump below */
  CYC(2); if ((AH & 0x2) == 0) { goto L_0293; }  /* 028c je 0x293 */
  ;  /* 028e wait  */
  ST(0) = ST(0) - ST(1); fpu_pop();  /* 028f fsubp st(1) */
  CYC(3); goto L_02ac;  /* 0291 jmp 0x2ac */
 L_0293:
  ;  /* 0293 wait  */
  ST(1) = ST(0); fpu_pop();  /* 0294 fstp st(1) */
  ;  /* 0296 wait  */
  fpu_compare(ST(0), 0.0);  /* 0297 ftst  */
  ;  /* 0299 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 029a fnstsw word ptr [bp - 2] */
  ;  /* 029d wait  */
  /* 029e test byte ptr [bp - 1], 0x40  -- folded into the jump below */
  CYC(9); if ((RD8(SS,(uint16_t)(BP - 0x1)) & 0x40) == 0) { goto L_02ac; }  /* 02a2 je 0x2ac */
  ;  /* 02a4 wait  */
  fpu_push(1.0);  /* 02a5 fld1  */
  ;  /* 02a7 wait  */
  { double t_ = ST(0); ST(0) = ST(0); ST(0) = t_; }  /* 02a8 fxch st(1) */
  CYC(5); goto L_02af;  /* 02aa jmp 0x2af */
 L_02ac:
  ;  /* 02ac wait  */
  ST(0) = tan(ST(0)); fpu_push(1.0);  /* 02ad fptan  */
  CYC(2);
 L_02af:
  AH = op_and8(AH, 0x42);  /* 02af and ah, 0x42 */
  CYC(2); if (PFLAG) { goto L_02b9; }  /* 02b2 jp 0x2b9 */
  ;  /* 02b4 wait  */
  ST(0) = ST(1) / ST(0); fpu_pop();  /* 02b5 fdivrp st(1) */
  CYC(3); goto L_02bc;  /* 02b7 jmp 0x2bc */
 L_02b9:
  ;  /* 02b9 wait  */
  ST(0) = ST(0) / ST(1); fpu_pop();  /* 02ba fdivp st(1) */
  CYC(2);
 L_02bc:
  AX = (uint16_t)(AX & 0x4002);  /* 02bc and ax, 0x4002 */
  CYC(2); POLL(); goto L_027f;  /* 02bf jmp 0x27f */
}

void fpu_211b_02c1(void) {
  FN_ENTER(0x211b02c1u);
  goto L_02c1;
 L_001a:
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(15); RETF();  /* 0033 retf  */
 L_02c1:
  ;  /* 02c1 wait  */
  fpu_push(0.69314718055994530942);  /* 02c2 fldln2  */
  CYC(3); goto L_02c9;  /* 02c4 jmp 0x2c9 */
 L_02c9:
  PUSH(BP);  /* 02c9 push bp */
  BP = SP;  /* 02ca mov bp, sp */
  ;  /* 02cc wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 02cd fld qword ptr [bp + 6] */
  ;  /* 02d0 wait  */
  ST(1) = ST(1) * log2(ST(0)); fpu_pop();  /* 02d1 fyl2x  */
  SP = (uint16_t)(SP - 0x8);  /* 02d3 sub sp, 8 */
  CYC(8); POLL(); goto L_001a;  /* 02d6 jmp 0x1a */
}

void fpu_211b_02c6(void) {
  FN_ENTER(0x211b02c6u);
  goto L_02c6;
 L_001a:
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(15); RETF();  /* 0033 retf  */
 L_02c6:
  ;  /* 02c6 wait  */
  fpu_push(0.30102999566398119521);  /* 02c7 fldlg2  */
  PUSH(BP);  /* 02c9 push bp */
  BP = SP;  /* 02ca mov bp, sp */
  ;  /* 02cc wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 02cd fld qword ptr [bp + 6] */
  ;  /* 02d0 wait  */
  ST(1) = ST(1) * log2(ST(0)); fpu_pop();  /* 02d1 fyl2x  */
  SP = (uint16_t)(SP - 0x8);  /* 02d3 sub sp, 8 */
  CYC(10); POLL(); goto L_001a;  /* 02d6 jmp 0x1a */
}

void fpu_211b_02d9(void) {
  FN_ENTER(0x211b02d9u);
  goto L_02d9;
 L_001a:
  ;  /* 001a wait  */
  WR16(SS,(uint16_t)(BP - 0x8),fpu_status());  /* 001b fnstsw word ptr [bp - 8] */
  ;  /* 001e wait  */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 001f mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX & 0x3f);  /* 0022 and ax, 0x3f */
  WR16(DS,0x0c40,op_or16(RD16(DS,0x0c40), AX));  /* 0025 or word ptr [0xc40], ax */
  ;  /* 0029 wait  */
  fpu_wr_f64(SS,(uint16_t)(BP - 0x8),ST(0)); fpu_pop();  /* 002a fstp qword ptr [bp - 8] */
  ;  /* 002d wait  */
  DX = POP();  /* 002e pop dx */
  CX = POP();  /* 002f pop cx */
  BX = POP();  /* 0030 pop bx */
  AX = POP();  /* 0031 pop ax */
  BP = POP();  /* 0032 pop bp */
  CYC(15); RETF();  /* 0033 retf  */
 L_02d9:
  ;  /* 02d9 wait  */
  fpu_push(1.44269504088896340736);  /* 02da fldl2e  */
  PUSH(BP);  /* 02dc push bp */
  BP = SP;  /* 02dd mov bp, sp */
  ;  /* 02df wait  */
  fpu_push(fpu_rd_f64(SS,(uint16_t)(BP + 0x6)));  /* 02e0 fld qword ptr [bp + 6] */
  BH = 0;  /* 02e3 xor bh, bh */
  ;  /* 02e5 wait  */
  ST(0) = ST(0) * ST(1); fpu_pop();  /* 02e6 fmulp st(1) */
  CYC(10); goto L_02fb;  /* 02e8 jmp 0x2fb */
 L_02fb:
  SP = (uint16_t)(SP - 0x8);  /* 02fb sub sp, 8 */
  ;  /* 02fe wait  */
  fpu_push(ST(0));  /* 02ff fld st(0) */
  ;  /* 0301 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_cw);  /* 0302 fnstcw word ptr [bp - 2] */
  ;  /* 0305 wait  */
  AL = RD8(SS,(uint16_t)(BP - 0x1));  /* 0306 mov al, byte ptr [bp - 1] */
  BL = AL;  /* 0309 mov bl, al */
  AL = (uint8_t)(AL & 0xf3);  /* 030b and al, 0xf3 */
  AL = (uint8_t)(AL | 0x4);  /* 030d or al, 4 */
  WR8(SS,(uint16_t)(BP - 0x1),AL);  /* 030f mov byte ptr [bp - 1], al */
  fpu_cw = RD16(SS,(uint16_t)(BP - 0x2));  /* 0312 fldcw word ptr [bp - 2] */
  ;  /* 0315 wait  */
  ST(0) = fpu_round(ST(0));  /* 0316 frndint  */
  WR8(SS,(uint16_t)(BP - 0x1),BL);  /* 0318 mov byte ptr [bp - 1], bl */
  ;  /* 031b wait  */
  fpu_cw = RD16(SS,(uint16_t)(BP - 0x2));  /* 031c fldcw word ptr [bp - 2] */
  ;  /* 031f wait  */
  ST(1) = ST(1) - ST(0);  /* 0320 fsub st(1), st(0) */
  ;  /* 0322 wait  */
  { double t_ = ST(0); ST(0) = ST(0); ST(0) = t_; }  /* 0323 fxch st(1) */
  ;  /* 0325 wait  */
  fpu_push(fpu_rd_f32(DS,0x216e));  /* 0326 fld dword ptr [0x216e] */
  ;  /* 032a wait  */
  { double t_ = ST(0); ST(0) = ST(0); ST(0) = t_; }  /* 032b fxch st(1) */
  ;  /* 032d wait  */
  fpu_prem();  /* 032e fprem  */
  ;  /* 0330 wait  */
  WR16(SS,(uint16_t)(BP - 0x2),fpu_status());  /* 0331 fnstsw word ptr [bp - 2] */
  ;  /* 0334 wait  */
  ST(1) = ST(0); fpu_pop();  /* 0335 fstp st(1) */
  ;  /* 0337 wait  */
  ST(0) = exp2(ST(0)) - 1.0;  /* 0338 f2xm1  */
  op_and8(RD8(SS,(uint16_t)(BP - 0x1)), 0x2);  /* 033a test byte ptr [bp - 1], 2 */
  ;  /* 033e wait  */
  fpu_push(1.0);  /* 033f fld1  */
  ;  /* 0341 wait  */
  ST(0) = ST(0) + ST(1); fpu_pop();  /* 0342 faddp st(1) */
  CYC(39); if (ZF) { goto L_034e; }  /* 0344 je 0x34e */
  ;  /* 0346 wait  */
  fpu_push(fpu_rd_f80(DS,0x2164));  /* 0347 fld xword ptr [0x2164] */
  ;  /* 034b wait  */
  ST(0) = ST(0) * ST(1); fpu_pop();  /* 034c fmulp st(1) */
  CYC(4);
 L_034e:
  ;  /* 034e wait  */
  ST(0) = ldexp(ST(0), (int)trunc(ST(1)));  /* 034f fscale  */
  BH = op_or8(BH, BH);  /* 0351 or bh, bh */
  ;  /* 0353 wait  */
  ST(1) = ST(0); fpu_pop();  /* 0354 fstp st(1) */
  CYC(6); if (ZF) { goto L_035b; }  /* 0356 je 0x35b */
  ;  /* 0358 wait  */
  ST(0) = -ST(0);  /* 0359 fchs  */
  CYC(2);
 L_035b:
  CYC(1); POLL(); goto L_001a;  /* 035b jmp 0x1a */
}

void fn_2150_000e(void) {
  FN_ENTER(0x2150000eu);
  PUSH(SI);  /* 000e push si */
  SI = 0x1f60;  /* 000f mov si, 0x1f60 */
  CYC(3); goto L_002c;  /* 0012 jmp 0x2c */
 L_0014:
  AX = RD16(DS,(uint16_t)(SI + 0xa));  /* 0014 mov ax, word ptr [si + 0xa] */
  /* 0017 test al, 0x83  -- folded into the jump below */
  CYC(3); if ((AL & 0x83) == 0) { goto L_0029; }  /* 0019 je 0x29 */
  op_and8(AL, 0x40);  /* 001b test al, 0x40 */
  CYC(2); if (ZF) { goto L_0029; }  /* 001d je 0x29 */
  PUSH(DS);  /* 001f push ds */
  PUSH(SI);  /* 0020 push si */
  CYC(3); CALLF(fn_14f5_0194, 0x0026, SEG(0x2150));  /* 0021 lcall 0x14f5, 0x194 */
  SP = (uint16_t)(SP + 0x4);  /* 0026 add sp, 4 */
  CYC(1);
 L_0029:
  SI = (uint16_t)(SI + 0x10);  /* 0029 add si, 0x10 */
  CYC(1);
 L_002c:
  op_sub16(SI, 0x20a0);  /* 002c cmp si, 0x20a0 */
  CYC(2); if (CF) { POLL(); goto L_0014; }  /* 0030 jb 0x14 */
  SI = POP();  /* 0032 pop si */
  CYC(2); RETF();  /* 0033 retf  */
}

void fn_2150_0034(void) {
  FN_ENTER(0x21500034u);
  PUSH(BP);  /* 0034 push bp */
  BP = SP;  /* 0035 mov bp, sp */
  AX = 0x400;  /* 0037 mov ax, 0x400 */
  PUSH(AX);  /* 003a push ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 003b mov ax, word ptr [bp + 0xc] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0xa)));  /* 003e or ax, word ptr [bp + 0xa] */
  CYC(7); if (ZF) { goto L_0047; }  /* 0041 je 0x47 */
  AX = op_xor16(AX, AX);  /* 0043 xor ax, ax */
  CYC(2); goto L_004a;  /* 0045 jmp 0x4a */
 L_0047:
  AX = 0x4;  /* 0047 mov ax, 4 */
  CYC(1);
 L_004a:
  PUSH(AX);  /* 004a push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 004b push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 004e push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0051 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0054 push word ptr [bp + 6] */
  CYC(6); CALLF(fn_2150_0061, 0x005c, SEG(0x2150));  /* 0057 lcall 0x2150, 0x61 */
  SP = op_add16(SP, 0xc);  /* 005c add sp, 0xc */
  BP = POP();  /* 005f pop bp */
  CYC(3); RETF();  /* 0060 retf  */
}

void fn_2150_0061(void) {
  FN_ENTER(0x21500061u);
  PUSH(BP);  /* 0061 push bp */
  BP = SP;  /* 0062 mov bp, sp */
  PUSH(SI);  /* 0064 push si */
  PUSH(DI);  /* 0065 push di */
  SI = RD16(SS,(uint16_t)(BP + 0xe));  /* 0066 mov si, word ptr [bp + 0xe] */
  DI = RD16(SS,(uint16_t)(BP + 0x10));  /* 0069 mov di, word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 006c push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 006f push word ptr [bp + 6] */
  CYC(9); CALLF(fn_2150_010f, 0x0077, SEG(0x2150));  /* 0072 lcall 0x2150, 0x10f */
  /* 0077 cmp si, 4  -- folded into the jump below */
  CYC(2); if (SI != 0x4) { goto L_009f; }  /* 007a jne 0x9f */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 007c mov ax, word ptr [bp + 6] */
  BX = 0x1f60;  /* 007f mov bx, 0x1f60 */
  AX = (uint16_t)(AX - BX);  /* 0082 sub ax, bx */
  CX = 0x10;  /* 0084 mov cx, 0x10 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0087 cdq  */
  op_idiv16(CX, 0x21500088u);  /* 0088 idiv cx */
  AX = (uint16_t)(AX + 0x6846);  /* 008a add ax, 0x6846 */
  CX = DS;  /* 008d mov cx, ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 008f les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x8),CX);  /* 0092 mov word ptr es:[bx + 8], cx */
  WR16(ES,(uint16_t)(BX + 0x6),AX);  /* 0096 mov word ptr es:[bx + 6], ax */
  DI = 0x1;  /* 009a mov di, 1 */
  CYC(13); goto L_00e6;  /* 009d jmp 0xe6 */
 L_009f:
  /* 009f cmp si, 0x40  -- folded into the jump below */
  CYC(2); if (SI == 0x40) { goto L_00a8; }  /* 00a2 je 0xa8 */
  SI = op_or16(SI, SI);  /* 00a4 or si, si */
  CYC(2); if (!ZF) { goto L_00df; }  /* 00a6 jne 0xdf */
 L_00a8:
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 00a8 mov dx, word ptr [bp + 0xc] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00ab mov ax, word ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00ae les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x8),DX);  /* 00b1 mov word ptr es:[bx + 8], dx */
  WR16(ES,(uint16_t)(BX + 0x6),AX);  /* 00b5 mov word ptr es:[bx + 6], ax */
  CX = DX;  /* 00b9 mov cx, dx */
  CX = op_or16(CX, AX);  /* 00bb or cx, ax */
  CYC(8); if (!ZF) { goto L_00e6; }  /* 00bd jne 0xe6 */
  PUSH(DI);  /* 00bf push di */
  CYC(2); CALLF(fn_1ac1_0082, 0x00c5, SEG(0x2150));  /* 00c0 lcall 0x1ac1, 0x82 */
  SP = (uint16_t)(SP + 1);  /* 00c5 inc sp */
  SP = (uint16_t)(SP + 1);  /* 00c6 inc sp */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00c7 les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x8),DX);  /* 00ca mov word ptr es:[bx + 8], dx */
  WR16(ES,(uint16_t)(BX + 0x6),AX);  /* 00ce mov word ptr es:[bx + 6], ax */
  CX = DX;  /* 00d2 mov cx, dx */
  CX = op_or16(CX, AX);  /* 00d4 or cx, ax */
  CYC(8); if (ZF) { goto L_00df; }  /* 00d6 je 0xdf */
  WR8(ES,(uint16_t)(BX + 0xa),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xa)) | 0x8));  /* 00d8 or byte ptr es:[bx + 0xa], 8 */
  CYC(2); goto L_00e6;  /* 00dd jmp 0xe6 */
 L_00df:
  AX = 0xffff;  /* 00df mov ax, 0xffff */
  DI = POP();  /* 00e2 pop di */
  SI = POP();  /* 00e3 pop si */
  BP = POP();  /* 00e4 pop bp */
  CYC(5); RETF();  /* 00e5 retf  */
 L_00e6:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00e6 les bx, ptr [bp + 6] */
  DX = RD16(ES,(uint16_t)(BX + 0x8));  /* 00e9 mov dx, word ptr es:[bx + 8] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 00ed mov ax, word ptr es:[bx + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 00f1 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 00f5 mov word ptr es:[bx], ax */
  CX = RD16(ES,(uint16_t)(BX + 0xa));  /* 00f8 mov cx, word ptr es:[bx + 0xa] */
  CL = (uint8_t)(CL & 0xbb);  /* 00fc and cl, 0xbb */
  CX = (uint16_t)(CX | SI);  /* 00ff or cx, si */
  WR16(ES,(uint16_t)(BX + 0xa),CX);  /* 0101 mov word ptr es:[bx + 0xa], cx */
  WR16(ES,(uint16_t)(BX + 0xe),DI);  /* 0105 mov word ptr es:[bx + 0xe], di */
  AX = op_xor16(AX, AX);  /* 0109 xor ax, ax */
  DI = POP();  /* 010b pop di */
  SI = POP();  /* 010c pop si */
  BP = POP();  /* 010d pop bp */
  CYC(15); RETF();  /* 010e retf  */
}

void fn_2150_010f(void) {
  FN_ENTER(0x2150010fu);
  PUSH(BP);  /* 010f push bp */
  BP = SP;  /* 0110 mov bp, sp */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0112 les bx, ptr [bp + 6] */
  /* 0115 test byte ptr es:[bx + 0xa], 8  -- folded into the jump below */
  CYC(5); if ((RD8(ES,(uint16_t)(BX + 0xa)) & 0x8) == 0) { goto L_013c; }  /* 011a je 0x13c */
  DX = RD16(ES,(uint16_t)(BX + 0x8));  /* 011c mov dx, word ptr es:[bx + 8] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0120 mov ax, word ptr es:[bx + 6] */
  CX = DX;  /* 0124 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0126 or cx, ax */
  CYC(5); if (ZF) { goto L_0134; }  /* 0128 je 0x134 */
  PUSH(DX);  /* 012a push dx */
  PUSH(AX);  /* 012b push ax */
  CYC(3); CALLF(dos_1ac1_0220, 0x0131, SEG(0x2150));  /* 012c lcall 0x1ac1, 0x220 */
  SP = (uint16_t)(SP + 0x4);  /* 0131 add sp, 4 */
  CYC(1);
 L_0134:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0134 les bx, ptr [bp + 6] */
  WR8(ES,(uint16_t)(BX + 0xa),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xa)) & 0xf7));  /* 0137 and byte ptr es:[bx + 0xa], 0xf7 */
  CYC(2);
 L_013c:
  AX = op_xor16(AX, AX);  /* 013c xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 013e cdq  */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 013f les bx, ptr [bp + 6] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0142 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0146 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x8),DX);  /* 0149 mov word ptr es:[bx + 8], dx */
  WR16(ES,(uint16_t)(BX + 0x6),AX);  /* 014d mov word ptr es:[bx + 6], ax */
  WR16(ES,(uint16_t)(BX + 0xe),AX);  /* 0151 mov word ptr es:[bx + 0xe], ax */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 0155 mov word ptr es:[bx + 4], ax */
  BP = POP();  /* 0159 pop bp */
  CYC(11); RETF_POP(4);  /* 015a retf 4 */
}

void fn_2150_015d(void) {
  FN_ENTER(0x2150015du);
  PUSH(BP);  /* 015d push bp */
  BP = SP;  /* 015e mov bp, sp */
  SP = (uint16_t)(SP - 0xc);  /* 0160 sub sp, 0xc */
  PUSH(SI);  /* 0163 push si */
  PUSH(DI);  /* 0164 push di */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0165 mov di, word ptr [bp + 8] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0168 mov bx, word ptr [bp + 8] */
  AX = RD16(DS,(uint16_t)(BX + 0xa));  /* 016b mov ax, word ptr [bx + 0xa] */
  /* 016e test al, 0x80  -- folded into the jump below */
  CYC(10); if ((AL & 0x80) == 0) { goto L_0179; }  /* 0170 je 0x179 */
  AL = (uint8_t)(AL & 0xfe);  /* 0172 and al, 0xfe */
  AL = (uint8_t)(AL | 0x2);  /* 0174 or al, 2 */
  WR16(DS,(uint16_t)(BX + 0xa),AX);  /* 0176 mov word ptr [bx + 0xa], ax */
  CYC(3);
 L_0179:
  AX = DI;  /* 0179 mov ax, di */
  AX = (uint16_t)(AX + 0x4);  /* 017b add ax, 4 */
  CX = RD16(DS,(uint16_t)(DI + 0xa));  /* 017e mov cx, word ptr [di + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0181 mov word ptr [bp - 0xa], cx */
  CX = (uint16_t)(CX & 0x32);  /* 0184 and cx, 0x32 */
  op_sub16(CX, 0x2);  /* 0188 cmp cx, 2 */
  CYC(7); if (ZF) { goto L_0190; }  /* 018b je 0x190 */
  CYC(1); goto L_0273;  /* 018d jmp 0x273 */
 L_0190:
  AX = DI;  /* 0190 mov ax, di */
  AX = (uint16_t)(AX + 0xc);  /* 0192 add ax, 0xc */
  CX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0195 mov cx, word ptr [bp - 0xa] */
  op_and8(CL, 0x4);  /* 0198 test cl, 4 */
  CYC(5); if (ZF) { goto L_01c1; }  /* 019b je 0x1c1 */
 L_019d:
  AX = 0x1;  /* 019d mov ax, 1 */
  PUSH(AX);  /* 01a0 push ax */
  PUSH(SS);  /* 01a1 push ss */
  AX = (uint16_t)(BP + 0x6);  /* 01a2 lea ax, [bp + 6] */
  PUSH(AX);  /* 01a5 push ax */
  PUSH(RD16(DS,(uint16_t)(DI + 0xc)));  /* 01a6 push word ptr [di + 0xc] */
  CYC(7); CALLF(dos_1c7b_000a, 0x01ae, SEG(0x2150));  /* 01a9 lcall 0x1c7b, 0xa */
  SP = (uint16_t)(SP + 0x8);  /* 01ae add sp, 8 */
  /* 01b1 cmp ax, 1  -- folded into the jump below */
  CYC(3); if (AX == 0x1) { goto L_01b9; }  /* 01b4 je 0x1b9 */
  CYC(1); goto L_026f;  /* 01b6 jmp 0x26f */
 L_01b9:
  WR16(DS,(uint16_t)(DI + 0x4),0x0);  /* 01b9 mov word ptr [di + 4], 0 */
  CYC(2); goto L_0264;  /* 01be jmp 0x264 */
 L_01c1:
  AX = RD16(DS,(uint16_t)(DI + 0x8));  /* 01c1 mov ax, word ptr [di + 8] */
  AX = op_or16(AX, RD16(DS,(uint16_t)(DI + 0x6)));  /* 01c4 or ax, word ptr [di + 6] */
  CYC(3); if (!ZF) { goto L_0223; }  /* 01c7 jne 0x223 */
  SI = CX;  /* 01c9 mov si, cx */
  SI = op_and16(SI, 0x44);  /* 01cb and si, 0x44 */
  CYC(3); if (!ZF) { goto L_01d3; }  /* 01cf jne 0x1d3 */
  SI = op_xor16(SI, SI);  /* 01d1 xor si, si */
  CYC(1);
 L_01d3:
  PUSH(RD16(DS,(uint16_t)(DI + 0xc)));  /* 01d3 push word ptr [di + 0xc] */
  CYC(2); CALLF(dos_1c7b_01bf, 0x01db, SEG(0x2150));  /* 01d6 lcall 0x1c7b, 0x1bf */
  SP = (uint16_t)(SP + 1);  /* 01db inc sp */
  SP = (uint16_t)(SP + 1);  /* 01dc inc sp */
  AX = op_or16(AX, AX);  /* 01dd or ax, ax */
  CYC(4); if (ZF) { goto L_01e4; }  /* 01df je 0x1e4 */
  SI = 0x40;  /* 01e1 mov si, 0x40 */
  CYC(1);
 L_01e4:
  CX = 0x400;  /* 01e4 mov cx, 0x400 */
  PUSH(CX);  /* 01e7 push cx */
  PUSH(SI);  /* 01e8 push si */
  CX = op_xor16(CX, CX);  /* 01e9 xor cx, cx */
  PUSH(CX);  /* 01eb push cx */
  PUSH(CX);  /* 01ec push cx */
  AX = DI;  /* 01ed mov ax, di */
  CX = DS;  /* 01ef mov cx, ds */
  PUSH(CX);  /* 01f1 push cx */
  PUSH(AX);  /* 01f2 push ax */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 01f3 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 01f6 mov word ptr [bp - 2], cx */
  CYC(13); CALLF(fn_2150_0061, 0x01fe, SEG(0x2150));  /* 01f9 lcall 0x2150, 0x61 */
  SP = (uint16_t)(SP + 0xc);  /* 01fe add sp, 0xc */
  AX = op_or16(AX, AX);  /* 0201 or ax, ax */
  CYC(3); if (ZF) { goto L_0246; }  /* 0203 je 0x246 */
  AX = 0x1;  /* 0205 mov ax, 1 */
  PUSH(AX);  /* 0208 push ax */
  AL = 0x4;  /* 0209 mov al, 4 */
  PUSH(AX);  /* 020b push ax */
  AX = op_xor16(AX, AX);  /* 020c xor ax, ax */
  PUSH(AX);  /* 020e push ax */
  PUSH(AX);  /* 020f push ax */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0210 mov cx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0213 mov ax, word ptr [bp - 4] */
  PUSH(CX);  /* 0216 push cx */
  PUSH(AX);  /* 0217 push ax */
  CYC(12); CALLF(fn_2150_0061, 0x021d, SEG(0x2150));  /* 0218 lcall 0x2150, 0x61 */
  SP = op_add16(SP, 0xc);  /* 021d add sp, 0xc */
  CYC(2); POLL(); goto L_019d;  /* 0220 jmp 0x19d */
 L_0223:
  DX = RD16(DS,(uint16_t)(DI + 0x2));  /* 0223 mov dx, word ptr [di + 2] */
  AX = RD16(DS,DI);  /* 0226 mov ax, word ptr [di] */
  SI = AX;  /* 0228 mov si, ax */
  DX = RD16(DS,(uint16_t)(DI + 0x8));  /* 022a mov dx, word ptr [di + 8] */
  AX = RD16(DS,(uint16_t)(DI + 0x6));  /* 022d mov ax, word ptr [di + 6] */
  SI = op_sub16(SI, AX);  /* 0230 sub si, ax */
  CYC(7); if (ZF) { goto L_0246; }  /* 0232 je 0x246 */
  PUSH(SI);  /* 0234 push si */
  PUSH(DX);  /* 0235 push dx */
  PUSH(AX);  /* 0236 push ax */
  PUSH(RD16(DS,(uint16_t)(DI + 0xc)));  /* 0237 push word ptr [di + 0xc] */
  CYC(5); CALLF(dos_1c7b_000a, 0x023f, SEG(0x2150));  /* 023a lcall 0x1c7b, 0xa */
  SP = (uint16_t)(SP + 0x8);  /* 023f add sp, 8 */
  /* 0242 cmp ax, si  -- folded into the jump below */
  CYC(3); if (AX != SI) { goto L_026f; }  /* 0244 jne 0x26f */
 L_0246:
  DX = RD16(DS,(uint16_t)(DI + 0x8));  /* 0246 mov dx, word ptr [di + 8] */
  AX = RD16(DS,(uint16_t)(DI + 0x6));  /* 0249 mov ax, word ptr [di + 6] */
  WR16(DS,(uint16_t)(DI + 0x2),DX);  /* 024c mov word ptr [di + 2], dx */
  WR16(DS,DI,AX);  /* 024f mov word ptr [di], ax */
  CL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0251 mov cl, byte ptr [bp + 6] */
  ES = DX;  /* 0254 mov es, dx */
  BX = AX;  /* 0256 mov bx, ax */
  WR8(ES,BX,CL);  /* 0258 mov byte ptr es:[bx], cl */
  WR16(DS,DI,(uint16_t)(RD16(DS,DI) + 1));  /* 025b inc word ptr [di] */
  AX = RD16(DS,(uint16_t)(DI + 0xe));  /* 025d mov ax, word ptr [di + 0xe] */
  AX = (uint16_t)(AX - 1);  /* 0260 dec ax */
  WR16(DS,(uint16_t)(DI + 0x4),AX);  /* 0261 mov word ptr [di + 4], ax */
  CYC(12);
 L_0264:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0264 mov ax, word ptr [bp + 6] */
  AH = op_xor8(AH, AH);  /* 0267 xor ah, ah */
  DI = POP();  /* 0269 pop di */
  SI = POP();  /* 026a pop si */
  SP = BP;  /* 026b mov sp, bp */
  BP = POP();  /* 026d pop bp */
  CYC(7); RETF();  /* 026e retf  */
 L_026f:
  WR8(DS,(uint16_t)(DI + 0xa),op_or8(RD8(DS,(uint16_t)(DI + 0xa)), 0x20));  /* 026f or byte ptr [di + 0xa], 0x20 */
  CYC(1);
 L_0273:
  WR16(DS,(uint16_t)(DI + 0x4),0x0);  /* 0273 mov word ptr [di + 4], 0 */
  AX = 0xffff;  /* 0278 mov ax, 0xffff */
  DI = POP();  /* 027b pop di */
  SI = POP();  /* 027c pop si */
  SP = BP;  /* 027d mov sp, bp */
  BP = POP();  /* 027f pop bp */
  CYC(7); RETF();  /* 0280 retf  */
}

void fn_2150_0281(void) {
  FN_ENTER(0x21500281u);
  PUSH(BP);  /* 0281 push bp */
  BP = SP;  /* 0282 mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 0284 sub sp, 4 */
  PUSH(SI);  /* 0287 push si */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0288 mov bx, word ptr [bp + 6] */
  AX = RD16(DS,(uint16_t)(BX + 0xa));  /* 028b mov ax, word ptr [bx + 0xa] */
  /* 028e test al, 0x80  -- folded into the jump below */
  CYC(8); if ((AL & 0x80) == 0) { goto L_0299; }  /* 0290 je 0x299 */
  AL = (uint8_t)(AL & 0xfd);  /* 0292 and al, 0xfd */
  AL = (uint8_t)(AL | 0x1);  /* 0294 or al, 1 */
  WR16(DS,(uint16_t)(BX + 0xa),AX);  /* 0296 mov word ptr [bx + 0xa], ax */
  CYC(3);
 L_0299:
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0299 mov bx, word ptr [bp + 6] */
  AX = RD16(DS,(uint16_t)(BX + 0xa));  /* 029c mov ax, word ptr [bx + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 029f mov word ptr [bp - 2], ax */
  AX = (uint16_t)(AX & 0x31);  /* 02a2 and ax, 0x31 */
  op_sub16(AX, 0x1);  /* 02a5 cmp ax, 1 */
  CYC(6); if (ZF) { goto L_02ad; }  /* 02a8 je 0x2ad */
  CYC(1); goto L_035d;  /* 02aa jmp 0x35d */
 L_02ad:
  AX = RD16(DS,(uint16_t)(BX + 0x8));  /* 02ad mov ax, word ptr [bx + 8] */
  AX = op_or16(AX, RD16(DS,(uint16_t)(BX + 0x6)));  /* 02b0 or ax, word ptr [bx + 6] */
  CYC(3); if (!ZF) { goto L_030b; }  /* 02b3 jne 0x30b */
  SI = RD16(SS,(uint16_t)(BP - 0x2));  /* 02b5 mov si, word ptr [bp - 2] */
  SI = op_and16(SI, 0x44);  /* 02b8 and si, 0x44 */
  CYC(3); if (!ZF) { goto L_02c0; }  /* 02bc jne 0x2c0 */
  SI = 0;  /* 02be xor si, si */
  CYC(1);
 L_02c0:
  op_and16(SI, 0x4);  /* 02c0 test si, 4 */
  CYC(2); if (ZF) { goto L_02df; }  /* 02c4 je 0x2df */
 L_02c6:
  AX = 0x1;  /* 02c6 mov ax, 1 */
  PUSH(AX);  /* 02c9 push ax */
  AL = 0x4;  /* 02ca mov al, 4 */
  PUSH(AX);  /* 02cc push ax */
  AX = op_xor16(AX, AX);  /* 02cd xor ax, ax */
  PUSH(AX);  /* 02cf push ax */
  PUSH(AX);  /* 02d0 push ax */
  PUSH(DS);  /* 02d1 push ds */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 02d2 push word ptr [bp + 6] */
  CYC(10); CALLF(fn_2150_0061, 0x02da, SEG(0x2150));  /* 02d5 lcall 0x2150, 0x61 */
  SP = (uint16_t)(SP + 0xc);  /* 02da add sp, 0xc */
  CYC(2); goto L_030b;  /* 02dd jmp 0x30b */
 L_02df:
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 02df mov bx, word ptr [bp + 6] */
  PUSH(RD16(DS,(uint16_t)(BX + 0xc)));  /* 02e2 push word ptr [bx + 0xc] */
  CYC(3); CALLF(dos_1c7b_01bf, 0x02ea, SEG(0x2150));  /* 02e5 lcall 0x1c7b, 0x1bf */
  SP = (uint16_t)(SP + 1);  /* 02ea inc sp */
  SP = (uint16_t)(SP + 1);  /* 02eb inc sp */
  AX = op_or16(AX, AX);  /* 02ec or ax, ax */
  CYC(4); if (ZF) { goto L_02f3; }  /* 02ee je 0x2f3 */
  SI = 0x40;  /* 02f0 mov si, 0x40 */
  CYC(1);
 L_02f3:
  AX = 0x400;  /* 02f3 mov ax, 0x400 */
  PUSH(AX);  /* 02f6 push ax */
  PUSH(SI);  /* 02f7 push si */
  AX = (uint16_t)(int8_t)AL;  /* 02f8 cwde  */
  PUSH(AX);  /* 02f9 push ax */
  PUSH(AX);  /* 02fa push ax */
  PUSH(DS);  /* 02fb push ds */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 02fc push word ptr [bp + 6] */
  CYC(9); CALLF(fn_2150_0061, 0x0304, SEG(0x2150));  /* 02ff lcall 0x2150, 0x61 */
  SP = (uint16_t)(SP + 0xc);  /* 0304 add sp, 0xc */
  AX = op_or16(AX, AX);  /* 0307 or ax, ax */
  CYC(3); if (!ZF) { POLL(); goto L_02c6; }  /* 0309 jne 0x2c6 */
 L_030b:
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 030b mov bx, word ptr [bp + 6] */
  op_and8(RD8(DS,(uint16_t)(BX + 0xa)), 0x44);  /* 030e test byte ptr [bx + 0xa], 0x44 */
  CYC(3); if (ZF) { goto L_0319; }  /* 0312 je 0x319 */
  CYC(1); CALLF(fn_2150_000e, 0x0319, SEG(0x2150));  /* 0314 lcall 0x2150, 0xe */
 L_0319:
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0319 mov bx, word ptr [bp + 6] */
  DX = RD16(DS,(uint16_t)(BX + 0x8));  /* 031c mov dx, word ptr [bx + 8] */
  AX = RD16(DS,(uint16_t)(BX + 0x6));  /* 031f mov ax, word ptr [bx + 6] */
  WR16(DS,(uint16_t)(BX + 0x2),DX);  /* 0322 mov word ptr [bx + 2], dx */
  WR16(DS,BX,AX);  /* 0325 mov word ptr [bx], ax */
  PUSH(RD16(DS,(uint16_t)(BX + 0xe)));  /* 0327 push word ptr [bx + 0xe] */
  PUSH(DX);  /* 032a push dx */
  PUSH(AX);  /* 032b push ax */
  PUSH(RD16(DS,(uint16_t)(BX + 0xc)));  /* 032c push word ptr [bx + 0xc] */
  CYC(10); CALLF(dos_1c7b_000e, 0x0334, SEG(0x2150));  /* 032f lcall 0x1c7b, 0xe */
  SP = (uint16_t)(SP + 0x8);  /* 0334 add sp, 8 */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0337 mov bx, word ptr [bp + 6] */
  WR16(DS,(uint16_t)(BX + 0x4),AX);  /* 033a mov word ptr [bx + 4], ax */
  AX = op_or16(AX, AX);  /* 033d or ax, ax */
  CYC(5); if ((!ZF&&SF==OF)) { goto L_036d; }  /* 033f jg 0x36d */
  AX = op_or16(AX, AX);  /* 0341 or ax, ax */
  CYC(2); if (!ZF) { goto L_0356; }  /* 0343 jne 0x356 */
  WR8(DS,(uint16_t)(BX + 0xa),(uint8_t)(RD8(DS,(uint16_t)(BX + 0xa)) | 0x10));  /* 0345 or byte ptr [bx + 0xa], 0x10 */
  AX = RD16(DS,(uint16_t)(BX + 0xa));  /* 0349 mov ax, word ptr [bx + 0xa] */
  op_and8(AL, 0x80);  /* 034c test al, 0x80 */
  CYC(4); if (ZF) { goto L_035d; }  /* 034e je 0x35d */
  WR8(DS,(uint16_t)(BX + 0xa),op_and8(RD8(DS,(uint16_t)(BX + 0xa)), 0xdf));  /* 0350 and byte ptr [bx + 0xa], 0xdf */
  CYC(2); goto L_035d;  /* 0354 jmp 0x35d */
 L_0356:
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0356 mov bx, word ptr [bp + 6] */
  WR8(DS,(uint16_t)(BX + 0xa),op_or8(RD8(DS,(uint16_t)(BX + 0xa)), 0x20));  /* 0359 or byte ptr [bx + 0xa], 0x20 */
  CYC(2);
 L_035d:
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 035d mov bx, word ptr [bp + 6] */
  WR16(DS,(uint16_t)(BX + 0x4),0x0);  /* 0360 mov word ptr [bx + 4], 0 */
  AX = 0xffff;  /* 0365 mov ax, 0xffff */
  SI = POP();  /* 0368 pop si */
  SP = BP;  /* 0369 mov sp, bp */
  BP = POP();  /* 036b pop bp */
  CYC(7); RETF();  /* 036c retf  */
 L_036d:
  AX = op_xor16(AX, AX);  /* 036d xor ax, ax */
  SI = POP();  /* 036f pop si */
  SP = BP;  /* 0370 mov sp, bp */
  BP = POP();  /* 0372 pop bp */
  CYC(5); RETF();  /* 0373 retf  */
}

void fn_2187_0004(void) {
  FN_ENTER(0x21870004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  SP = (uint16_t)(SP - 0x12);  /* 0007 sub sp, 0x12 */
  PUSH(SI);  /* 000a push si */
  PUSH(DI);  /* 000b push di */
  PUSH(DS);  /* 000c push ds */
  PUSH(SS);  /* 000d push ss */
  DS = POP();  /* 000e pop ds */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 000f mov di, word ptr [bp + 0xc] */
  BX = 0x1;  /* 0012 mov bx, 1 */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0015 mov cx, word ptr [bp + 6] */
  SI = (uint16_t)(BP - 0x1);  /* 0018 lea si, [bp - 1] */
  WR8(DS,SI,BH);  /* 001b mov byte ptr [si], bh */
  /* 001d cmp di, 0xa  -- folded into the jump below */
  CYC(15); if (DI != 0xa) { goto L_0029; }  /* 0020 jne 0x29 */
  CX = op_or16(CX, CX);  /* 0022 or cx, cx */
  CYC(2); if (!SF) { goto L_0029; }  /* 0024 jns 0x29 */
  BX = (uint16_t)(BX - 1);  /* 0026 dec bx */
  CX = (uint16_t)(-CX);  /* 0027 neg cx */
  CYC(2);
 L_0029:
  SI = (uint16_t)(SI - 1);  /* 0029 dec si */
  AX = CX;  /* 002a mov ax, cx */
  DX = 0;  /* 002c xor dx, dx */
  op_div16(DI, 0x2187002eu);  /* 002e div di */
  CX = AX;  /* 0030 mov cx, ax */
  DL = (uint8_t)(DL + 0x30);  /* 0032 add dl, 0x30 */
  /* 0035 cmp dl, 0x39  -- folded into the jump below */
  CYC(8); if ((int8_t)DL <= (int8_t)0x39) { goto L_003d; }  /* 0038 jle 0x3d */
  DL = (uint8_t)(DL + 0x7);  /* 003a add dl, 7 */
  CYC(1);
 L_003d:
  WR8(DS,SI,DL);  /* 003d mov byte ptr [si], dl */
  AX = op_or16(AX, AX);  /* 003f or ax, ax */
  CYC(3); if (!ZF) { POLL(); goto L_0029; }  /* 0041 jne 0x29 */
  SI = (uint16_t)(SI - 1);  /* 0043 dec si */
  WR8(DS,SI,0x2d);  /* 0044 mov byte ptr [si], 0x2d */
  SI = (uint16_t)(SI + BX);  /* 0047 add si, bx */
  CX = BP;  /* 0049 mov cx, bp */
  CX = op_sub16(CX, SI);  /* 004b sub cx, si */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 004d les di, ptr [bp + 8] */
  AX = DI;  /* 0050 mov ax, di */
  DX = ES;  /* 0052 mov dx, es */
  CYC(9); str_movs8(1, DS);  /* 0054 rep movsb byte ptr es:[di], byte ptr [si] */
  DS = POP();  /* 0056 pop ds */
  DI = POP();  /* 0057 pop di */
  SI = POP();  /* 0058 pop si */
  SP = BP;  /* 0059 mov sp, bp */
  BP = POP();  /* 005b pop bp */
  CYC(6); RETF();  /* 005c retf  */
}

void io_218c_000d(void) {
  FN_ENTER(0x218c000du);
  WR8(DS,(uint16_t)(DI - 0x75),op_add8(RD8(DS,(uint16_t)(DI - 0x75)), DL));  /* 000d add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0010 in al, dx */
  PUSH(0x9);  /* 0011 push 9 */
  PUSH(0x3d4);  /* 0013 push 0x3d4 */
  CYC(3); CALLF(io_1068_1494, 0x001b, SEG(0x218c));  /* 0016 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 001b add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 001e mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 0021 cwde  */
  PUSH(AX);  /* 0022 push ax */
  PUSH(0x3d5);  /* 0023 push 0x3d5 */
  CYC(6); CALLF(io_1068_1494, 0x002b, SEG(0x218c));  /* 0026 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 002b add sp, 4 */
  BP = POP();  /* 002e pop bp */
  CYC(3); RETF();  /* 002f retf  */
}

void fn_218c_0030(void) {
  FN_ENTER(0x218c0030u);
  PUSH(BP);  /* 0030 push bp */
  BP = SP;  /* 0031 mov bp, sp */
  PUSH(0x5);  /* 0033 push 5 */
  PUSH(0x3ce);  /* 0035 push 0x3ce */
  CYC(5); CALLF(io_1068_1494, 0x003d, SEG(0x218c));  /* 0038 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 003d add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0040 mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 0043 cwde  */
  PUSH(AX);  /* 0044 push ax */
  PUSH(0x3cf);  /* 0045 push 0x3cf */
  CYC(6); CALLF(io_1068_1494, 0x004d, SEG(0x218c));  /* 0048 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 004d add sp, 4 */
  BP = POP();  /* 0050 pop bp */
  CYC(3); RETF();  /* 0051 retf  */
}

void fn_218c_0052(void) {
  FN_ENTER(0x218c0052u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 0052 enter 2, 0 */
  PUSH(0x4);  /* 0056 push 4 */
  PUSH(0x3ce);  /* 0058 push 0x3ce */
  CYC(4); CALLF(io_1068_1494, 0x0060, SEG(0x218c));  /* 005b lcall 0x1068, 0x1494 */
  SP = (uint16_t)(SP + 0x4);  /* 0060 add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0063 mov al, byte ptr [bp + 6] */
  AL = op_and8(AL, 0x3);  /* 0066 and al, 3 */
  CL = 0x4;  /* 0068 mov cl, 4 */
  AL = op_shl8(AL, CL);  /* 006a shl al, cl */
  PUSH(AX);  /* 006c push ax */
  CX = 0x3cf;  /* 006d mov cx, 0x3cf */
  PUSH(CX);  /* 0070 push cx */
  CYC(9); CALLF(io_1068_1482, 0x0076, SEG(0x218c));  /* 0071 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 0076 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0077 inc sp */
  CX = AX;  /* 0078 mov cx, ax */
  CL = (uint8_t)(CL & 0xf);  /* 007a and cl, 0xf */
  AX = POP();  /* 007d pop ax */
  AL = op_or8(AL, CL);  /* 007e or al, cl */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0080 mov byte ptr [bp - 2], al */
  AX = (uint16_t)(int8_t)AL;  /* 0083 cwde  */
  PUSH(AX);  /* 0084 push ax */
  AX = 0x3cf;  /* 0085 mov ax, 0x3cf */
  PUSH(AX);  /* 0088 push ax */
  CYC(12); CALLF(io_1068_1494, 0x008e, SEG(0x218c));  /* 0089 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 008e add sp, 4 */
  SP = BP; BP = POP();  /* 0091 leave  */
  CYC(3); RETF();  /* 0092 retf  */
}

void fn_218c_0093(void) {
  FN_ENTER(0x218c0093u);
  PUSH(BP);  /* 0093 push bp */
  BP = SP;  /* 0094 mov bp, sp */
  PUSH(0x2);  /* 0096 push 2 */
  PUSH(0x3c4);  /* 0098 push 0x3c4 */
  CYC(5); CALLF(io_1068_1494, 0x00a0, SEG(0x218c));  /* 009b lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 00a0 add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 00a3 mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 00a6 cwde  */
  PUSH(AX);  /* 00a7 push ax */
  PUSH(0x3c5);  /* 00a8 push 0x3c5 */
  CYC(6); CALLF(io_1068_1494, 0x00b0, SEG(0x218c));  /* 00ab lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 00b0 add sp, 4 */
  BP = POP();  /* 00b3 pop bp */
  CYC(3); RETF();  /* 00b4 retf  */
}

void fn_218c_00b5(void) {
  FN_ENTER(0x218c00b5u);
  PUSH(BP);  /* 00b5 push bp */
  BP = SP;  /* 00b6 mov bp, sp */
  PUSH(0x0);  /* 00b8 push 0 */
  PUSH(0x3ce);  /* 00ba push 0x3ce */
  CYC(5); CALLF(io_1068_1494, 0x00c2, SEG(0x218c));  /* 00bd lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 00c2 add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 00c5 mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 00c8 cwde  */
  PUSH(AX);  /* 00c9 push ax */
  PUSH(0x3cf);  /* 00ca push 0x3cf */
  CYC(6); CALLF(io_1068_1494, 0x00d2, SEG(0x218c));  /* 00cd lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 00d2 add sp, 4 */
  BP = POP();  /* 00d5 pop bp */
  CYC(3); RETF();  /* 00d6 retf  */
}

void fn_218c_00d7(void) {
  FN_ENTER(0x218c00d7u);
  PUSH(BP);  /* 00d7 push bp */
  BP = SP;  /* 00d8 mov bp, sp */
  PUSH(0x1);  /* 00da push 1 */
  PUSH(0x3ce);  /* 00dc push 0x3ce */
  CYC(5); CALLF(io_1068_1494, 0x00e4, SEG(0x218c));  /* 00df lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 00e4 add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 00e7 mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 00ea cwde  */
  PUSH(AX);  /* 00eb push ax */
  PUSH(0x3cf);  /* 00ec push 0x3cf */
  CYC(6); CALLF(io_1068_1494, 0x00f4, SEG(0x218c));  /* 00ef lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 00f4 add sp, 4 */
  BP = POP();  /* 00f7 pop bp */
  CYC(3); RETF();  /* 00f8 retf  */
}

void fn_218c_00f9(void) {
  FN_ENTER(0x218c00f9u);
  PUSH(BP);  /* 00f9 push bp */
  BP = SP;  /* 00fa mov bp, sp */
  PUSH(0x4);  /* 00fc push 4 */
  PUSH(0x3ce);  /* 00fe push 0x3ce */
  CYC(5); CALLF(io_1068_1494, 0x0106, SEG(0x218c));  /* 0101 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0106 add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0109 mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 010c cwde  */
  PUSH(AX);  /* 010d push ax */
  PUSH(0x3cf);  /* 010e push 0x3cf */
  CYC(6); CALLF(io_1068_1494, 0x0116, SEG(0x218c));  /* 0111 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0116 add sp, 4 */
  BP = POP();  /* 0119 pop bp */
  CYC(3); RETF();  /* 011a retf  */
}

void fn_218c_011b(void) {
  FN_ENTER(0x218c011bu);
  PUSH(BP);  /* 011b push bp */
  BP = SP;  /* 011c mov bp, sp */
  PUSH(0x8);  /* 011e push 8 */
  PUSH(0x3ce);  /* 0120 push 0x3ce */
  CYC(5); CALLF(io_1068_1494, 0x0128, SEG(0x218c));  /* 0123 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0128 add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 012b mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 012e cwde  */
  PUSH(AX);  /* 012f push ax */
  PUSH(0x3cf);  /* 0130 push 0x3cf */
  CYC(6); CALLF(io_1068_1494, 0x0138, SEG(0x218c));  /* 0133 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0138 add sp, 4 */
  BP = POP();  /* 013b pop bp */
  CYC(3); RETF();  /* 013c retf  */
}

void fn_218c_013d(void) {
  FN_ENTER(0x218c013du);
  PUSH(BP);  /* 013d push bp */
  BP = SP;  /* 013e mov bp, sp */
  PUSH(0x2);  /* 0140 push 2 */
  PUSH(0x3ce);  /* 0142 push 0x3ce */
  CYC(5); CALLF(io_1068_1494, 0x014a, SEG(0x218c));  /* 0145 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 014a add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 014d mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 0150 cwde  */
  PUSH(AX);  /* 0151 push ax */
  PUSH(0x3cf);  /* 0152 push 0x3cf */
  CYC(6); CALLF(io_1068_1494, 0x015a, SEG(0x218c));  /* 0155 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 015a add sp, 4 */
  BP = POP();  /* 015d pop bp */
  CYC(3); RETF();  /* 015e retf  */
}

void fn_218c_015f(void) {
  FN_ENTER(0x218c015fu);
  PUSH(BP);  /* 015f push bp */
  BP = SP;  /* 0160 mov bp, sp */
  PUSH(0x7);  /* 0162 push 7 */
  PUSH(0x3ce);  /* 0164 push 0x3ce */
  CYC(5); CALLF(io_1068_1494, 0x016c, SEG(0x218c));  /* 0167 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 016c add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 016f mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 0172 cwde  */
  PUSH(AX);  /* 0173 push ax */
  PUSH(0x3cf);  /* 0174 push 0x3cf */
  CYC(6); CALLF(io_1068_1494, 0x017c, SEG(0x218c));  /* 0177 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 017c add sp, 4 */
  BP = POP();  /* 017f pop bp */
  CYC(3); RETF();  /* 0180 retf  */
}

void fn_218c_0181(void) {
  FN_ENTER(0x218c0181u);
  PUSH(BP);  /* 0181 push bp */
  BP = SP;  /* 0182 mov bp, sp */
  PUSH(0x13);  /* 0184 push 0x13 */
  PUSH(0x3d4);  /* 0186 push 0x3d4 */
  CYC(5); CALLF(io_1068_1494, 0x018e, SEG(0x218c));  /* 0189 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 018e add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0191 mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 0194 cwde  */
  PUSH(AX);  /* 0195 push ax */
  PUSH(0x3d5);  /* 0196 push 0x3d5 */
  CYC(6); CALLF(io_1068_1494, 0x019e, SEG(0x218c));  /* 0199 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 019e add sp, 4 */
  BP = POP();  /* 01a1 pop bp */
  CYC(3); RETF();  /* 01a2 retf  */
}

void fn_218c_01a3(void) {
  FN_ENTER(0x218c01a3u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 01a3 enter 2, 0 */
  PUSH(0x3c2);  /* 01a7 push 0x3c2 */
  CYC(3); CALLF(io_1068_1482, 0x01af, SEG(0x218c));  /* 01aa lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 01af inc sp */
  SP = op_inc16(SP);  /* 01b0 inc sp */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 01b1 mov byte ptr [bp - 2], al */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 01b4 mov al, byte ptr [bp - 2] */
  SP = BP; BP = POP();  /* 01b7 leave  */
  CYC(6); RETF();  /* 01b8 retf  */
}

void fn_218c_01b9(void) {
  FN_ENTER(0x218c01b9u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 01b9 enter 2, 0 */
  PUSH(0x3da);  /* 01bd push 0x3da */
  CYC(3); CALLF(io_1068_1482, 0x01c5, SEG(0x218c));  /* 01c0 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 01c5 inc sp */
  SP = op_inc16(SP);  /* 01c6 inc sp */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 01c7 mov byte ptr [bp - 2], al */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 01ca mov al, byte ptr [bp - 2] */
  SP = BP; BP = POP();  /* 01cd leave  */
  CYC(6); RETF();  /* 01ce retf  */
}

void fn_218c_01cf(void) {
  FN_ENTER(0x218c01cfu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 01cf enter 2, 0 */
  PUSH(0x9);  /* 01d3 push 9 */
  PUSH(0x3d4);  /* 01d5 push 0x3d4 */
  CYC(4); CALLF(io_1068_1494, 0x01dd, SEG(0x218c));  /* 01d8 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 01dd add sp, 4 */
  PUSH(0x3d5);  /* 01e0 push 0x3d5 */
  CYC(3); CALLF(io_1068_1482, 0x01e8, SEG(0x218c));  /* 01e3 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 01e8 inc sp */
  SP = op_inc16(SP);  /* 01e9 inc sp */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 01ea mov byte ptr [bp - 2], al */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 01ed mov al, byte ptr [bp - 2] */
  SP = BP; BP = POP();  /* 01f0 leave  */
  CYC(6); RETF();  /* 01f1 retf  */
}

void fn_218c_01f2(void) {
  FN_ENTER(0x218c01f2u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 01f2 enter 2, 0 */
  PUSH(0x13);  /* 01f6 push 0x13 */
  PUSH(0x3d4);  /* 01f8 push 0x3d4 */
  CYC(4); CALLF(io_1068_1494, 0x0200, SEG(0x218c));  /* 01fb lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0200 add sp, 4 */
  PUSH(0x3d5);  /* 0203 push 0x3d5 */
  CYC(3); CALLF(io_1068_1482, 0x020b, SEG(0x218c));  /* 0206 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 020b inc sp */
  SP = op_inc16(SP);  /* 020c inc sp */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 020d mov byte ptr [bp - 2], al */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0210 mov al, byte ptr [bp - 2] */
  SP = BP; BP = POP();  /* 0213 leave  */
  CYC(6); RETF();  /* 0214 retf  */
}

void fn_218c_0215(void) {
  FN_ENTER(0x218c0215u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 0215 enter 2, 0 */
  PUSH(0x18);  /* 0219 push 0x18 */
  PUSH(0x3d4);  /* 021b push 0x3d4 */
  CYC(4); CALLF(io_1068_1494, 0x0223, SEG(0x218c));  /* 021e lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0223 add sp, 4 */
  PUSH(0x3d5);  /* 0226 push 0x3d5 */
  CYC(3); CALLF(io_1068_1482, 0x022e, SEG(0x218c));  /* 0229 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 022e inc sp */
  SP = op_inc16(SP);  /* 022f inc sp */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0230 mov byte ptr [bp - 2], al */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0233 mov al, byte ptr [bp - 2] */
  SP = BP; BP = POP();  /* 0236 leave  */
  CYC(6); RETF();  /* 0237 retf  */
}

void fn_218c_0238(void) {
  FN_ENTER(0x218c0238u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 0238 enter 2, 0 */
  PUSH(0x5);  /* 023c push 5 */
  PUSH(0x3ce);  /* 023e push 0x3ce */
  CYC(4); CALLF(io_1068_1494, 0x0246, SEG(0x218c));  /* 0241 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0246 add sp, 4 */
  PUSH(0x3cf);  /* 0249 push 0x3cf */
  CYC(3); CALLF(io_1068_1482, 0x0251, SEG(0x218c));  /* 024c lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 0251 inc sp */
  SP = op_inc16(SP);  /* 0252 inc sp */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0253 mov byte ptr [bp - 2], al */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0256 mov al, byte ptr [bp - 2] */
  SP = BP; BP = POP();  /* 0259 leave  */
  CYC(6); RETF();  /* 025a retf  */
}

void fn_218c_025b(void) {
  FN_ENTER(0x218c025bu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x8);  /* 025b enter 8, 0 */
  PUSH(SI);  /* 025f push si */
  PUSH(DI);  /* 0260 push di */
  CYC(4); CALLF(fn_218c_036c, 0x0266, SEG(0x218c));  /* 0261 lcall 0x218c, 0x36c */
  DI = AX;  /* 0266 mov di, ax */
  CYC(2); CALLF(fn_218c_03f9, 0x026d, SEG(0x218c));  /* 0268 lcall 0x218c, 0x3f9 */
  SI = AX;  /* 026d mov si, ax */
  CYC(2); CALLF(fn_218c_02d1, 0x0274, SEG(0x218c));  /* 026f lcall 0x218c, 0x2d1 */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0274 mov word ptr [bp - 8], ax */
  CYC(2); CALLF(fn_1795_0184, 0x027c, SEG(0x218c));  /* 0277 lcall 0x1795, 0x184 */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 027c mov word ptr [bp - 6], ax */
  CYC(2); CALLF(fn_1795_01a5, 0x0284, SEG(0x218c));  /* 027f lcall 0x1795, 0x1a5 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0284 mov word ptr [bp - 4], ax */
  CYC(2); CALLF(fn_1795_0193, 0x028c, SEG(0x218c));  /* 0287 lcall 0x1795, 0x193 */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 028c mov word ptr [bp - 2], ax */
  CX = DI;  /* 028f mov cx, di */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0291 les bx, ptr [bp + 0xa] */
  WR16(ES,BX,CX);  /* 0294 mov word ptr es:[bx], cx */
  CX = SI;  /* 0297 mov cx, si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0299 les bx, ptr [bp + 6] */
  WR16(ES,BX,CX);  /* 029c mov word ptr es:[bx], cx */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 029f mov cx, word ptr [bp - 4] */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02a2 les bx, ptr [bp + 0xe] */
  WR16(ES,BX,CX);  /* 02a5 mov word ptr es:[bx], cx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02a8 les bx, ptr [bp + 0x12] */
  WR16(ES,BX,AX);  /* 02ab mov word ptr es:[bx], ax */
  DI = POP();  /* 02ae pop di */
  SI = POP();  /* 02af pop si */
  SP = BP; BP = POP();  /* 02b0 leave  */
  CYC(16); RETF();  /* 02b1 retf  */
}

void fn_218c_02b2(void) {
  FN_ENTER(0x218c02b2u);
  PUSH(SI);  /* 02b2 push si */
  PUSH(0x6);  /* 02b3 push 6 */
  PUSH(0x3ce);  /* 02b5 push 0x3ce */
  CYC(4); CALLF(io_1068_1494, 0x02bd, SEG(0x218c));  /* 02b8 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 02bd add sp, 4 */
  PUSH(0x3cf);  /* 02c0 push 0x3cf */
  CYC(3); CALLF(io_1068_1482, 0x02c8, SEG(0x218c));  /* 02c3 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 02c8 inc sp */
  SP = (uint16_t)(SP + 1);  /* 02c9 inc sp */
  AX = op_and16(AX, 0x1);  /* 02ca and ax, 1 */
  SI = AX;  /* 02cd mov si, ax */
  SI = POP();  /* 02cf pop si */
  CYC(6); RETF();  /* 02d0 retf  */
}

void fn_218c_02d1(void) {
  FN_ENTER(0x218c02d1u);
  PUSH(SI);  /* 02d1 push si */
  PUSH(DI);  /* 02d2 push di */
  PUSH(0x6);  /* 02d3 push 6 */
  PUSH(0x3ce);  /* 02d5 push 0x3ce */
  CYC(5); CALLF(io_1068_1494, 0x02dd, SEG(0x218c));  /* 02d8 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 02dd add sp, 4 */
  PUSH(0x3cf);  /* 02e0 push 0x3cf */
  CYC(3); CALLF(io_1068_1482, 0x02e8, SEG(0x218c));  /* 02e3 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 02e8 inc sp */
  SP = (uint16_t)(SP + 1);  /* 02e9 inc sp */
  AX = op_and16(AX, 0x1);  /* 02ea and ax, 1 */
  SI = AX;  /* 02ed mov si, ax */
  AX = 0x1;  /* 02ef mov ax, 1 */
  PUSH(AX);  /* 02f2 push ax */
  PUSH(0x3c4);  /* 02f3 push 0x3c4 */
  CYC(8); CALLF(io_1068_1494, 0x02fb, SEG(0x218c));  /* 02f6 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 02fb add sp, 4 */
  PUSH(0x3c5);  /* 02fe push 0x3c5 */
  CYC(3); CALLF(io_1068_1482, 0x0306, SEG(0x218c));  /* 0301 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 0306 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0307 inc sp */
  op_and8(AL, 0x1);  /* 0308 test al, 1 */
  CYC(4); if (ZF) { goto L_0311; }  /* 030a je 0x311 */
  DI = 0x8;  /* 030c mov di, 8 */
  CYC(2); goto L_0314;  /* 030f jmp 0x314 */
 L_0311:
  DI = 0x9;  /* 0311 mov di, 9 */
  CYC(1);
 L_0314:
  AX = DI;  /* 0314 mov ax, di */
  DI = POP();  /* 0316 pop di */
  SI = POP();  /* 0317 pop si */
  CYC(4); RETF();  /* 0318 retf  */
}

void fn_218c_0319(void) {
  FN_ENTER(0x218c0319u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 0319 enter 2, 0 */
  PUSH(0x4);  /* 031d push 4 */
  PUSH(0x3c4);  /* 031f push 0x3c4 */
  CYC(4); CALLF(io_1068_1494, 0x0327, SEG(0x218c));  /* 0322 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0327 add sp, 4 */
  PUSH(0x3c5);  /* 032a push 0x3c5 */
  CYC(3); CALLF(io_1068_1482, 0x0332, SEG(0x218c));  /* 032d lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 0332 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0333 inc sp */
  AL = (uint8_t)(AL & 0x8);  /* 0334 and al, 8 */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0336 mov byte ptr [bp - 2], al */
  AL = op_or8(AL, AL);  /* 0339 or al, al */
  CYC(6); if (!ZF) { goto L_0342; }  /* 033b jne 0x342 */
  AX = 0x10;  /* 033d mov ax, 0x10 */
  SP = BP; BP = POP();  /* 0340 leave  */
  CYC(3); RETF();  /* 0341 retf  */
 L_0342:
  AX = 0x100;  /* 0342 mov ax, 0x100 */
  SP = BP; BP = POP();  /* 0345 leave  */
  CYC(3); RETF();  /* 0346 retf  */
}

void fn_218c_0347(void) {
  FN_ENTER(0x218c0347u);
  PUSH(SI);  /* 0347 push si */
  PUSH(DI);  /* 0348 push di */
  CYC(3); CALLF(fn_218c_03f9, 0x034e, SEG(0x218c));  /* 0349 lcall 0x218c, 0x3f9 */
  DI = AX;  /* 034e mov di, ax */
  CYC(2); CALLF(fn_218c_0319, 0x0355, SEG(0x218c));  /* 0350 lcall 0x218c, 0x319 */
  SI = AX;  /* 0355 mov si, ax */
  op_sub16(AX, 0x10);  /* 0357 cmp ax, 0x10 */
  CYC(3); if (!ZF) { goto L_0367; }  /* 035a jne 0x367 */
  AX = DI;  /* 035c mov ax, di */
  CX = 0x8;  /* 035e mov cx, 8 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0361 cdq  */
  op_idiv16(CX, 0x218c0362u);  /* 0362 idiv cx */
  DI = POP();  /* 0364 pop di */
  SI = POP();  /* 0365 pop si */
  CYC(7); RETF();  /* 0366 retf  */
 L_0367:
  AX = DI;  /* 0367 mov ax, di */
  DI = POP();  /* 0369 pop di */
  SI = POP();  /* 036a pop si */
  CYC(4); RETF();  /* 036b retf  */
}

void fn_218c_036c(void) {
  FN_ENTER(0x218c036cu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x8);  /* 036c enter 8, 0 */
  PUSH(SI);  /* 0370 push si */
  PUSH(DI);  /* 0371 push di */
  PUSH(0x3cc);  /* 0372 push 0x3cc */
  CYC(5); CALLF(io_1068_1482, 0x037a, SEG(0x218c));  /* 0375 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 037a inc sp */
  SP = (uint16_t)(SP + 1);  /* 037b inc sp */
  op_and8(AL, 0x1);  /* 037c test al, 1 */
  CYC(4); if (ZF) { goto L_0387; }  /* 037e je 0x387 */
  WR16(SS,(uint16_t)(BP - 0x8),0x3d4);  /* 0380 mov word ptr [bp - 8], 0x3d4 */
  CYC(2); goto L_038c;  /* 0385 jmp 0x38c */
 L_0387:
  WR16(SS,(uint16_t)(BP - 0x8),0x3b4);  /* 0387 mov word ptr [bp - 8], 0x3b4 */
  CYC(1);
 L_038c:
  PUSH(0x12);  /* 038c push 0x12 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 038e push word ptr [bp - 8] */
  CYC(3); CALLF(io_1068_1494, 0x0396, SEG(0x218c));  /* 0391 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0396 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0399 mov ax, word ptr [bp - 8] */
  AX = op_inc16(AX);  /* 039c inc ax */
  PUSH(AX);  /* 039d push ax */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 039e mov word ptr [bp - 2], ax */
  CYC(6); CALLF(io_1068_1482, 0x03a6, SEG(0x218c));  /* 03a1 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 03a6 inc sp */
  SP = (uint16_t)(SP + 1);  /* 03a7 inc sp */
  AX = op_inc16(AX);  /* 03a8 inc ax */
  SI = AX;  /* 03a9 mov si, ax */
  PUSH(0x7);  /* 03ab push 7 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 03ad push word ptr [bp - 8] */
  CYC(7); CALLF(io_1068_1494, 0x03b5, SEG(0x218c));  /* 03b0 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 03b5 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 03b8 mov ax, word ptr [bp - 2] */
  PUSH(AX);  /* 03bb push ax */
  CYC(4); CALLF(io_1068_1482, 0x03c1, SEG(0x218c));  /* 03bc lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 03c1 inc sp */
  SP = (uint16_t)(SP + 1);  /* 03c2 inc sp */
  DI = AX;  /* 03c3 mov di, ax */
  /* 03c5 test al, 2  -- folded into the jump below */
  CYC(5); if ((AL & 0x2) == 0) { goto L_03cd; }  /* 03c7 je 0x3cd */
  SI = (uint16_t)(SI + 0x100);  /* 03c9 add si, 0x100 */
  CYC(1);
 L_03cd:
  op_and16(DI, 0x40);  /* 03cd test di, 0x40 */
  CYC(2); if (ZF) { goto L_03d7; }  /* 03d1 je 0x3d7 */
  SI = op_add16(SI, 0x200);  /* 03d3 add si, 0x200 */
  CYC(1);
 L_03d7:
  CYC(1); CALLF(fn_1795_0193, 0x03dc, SEG(0x218c));  /* 03d7 lcall 0x1795, 0x193 */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 03dc mov word ptr [bp - 6], ax */
  CYC(2); CALLF(fn_1795_0184, 0x03e4, SEG(0x218c));  /* 03df lcall 0x1795, 0x184 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 03e4 mov word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 03e7 mov ax, word ptr [bp - 6] */
  op_imul16(RD16(SS,(uint16_t)(BP - 0x4)), 0x218c03eau);  /* 03ea imul word ptr [bp - 4] */
  op_sub16(AX, SI);  /* 03ed cmp ax, si */
  CYC(5); if ((ZF||SF!=OF)) { goto L_03f3; }  /* 03ef jle 0x3f3 */
  SI = op_shl16(SI, 1);  /* 03f1 shl si, 1 */
  CYC(1);
 L_03f3:
  AX = SI;  /* 03f3 mov ax, si */
  DI = POP();  /* 03f5 pop di */
  SI = POP();  /* 03f6 pop si */
  SP = BP; BP = POP();  /* 03f7 leave  */
  CYC(5); RETF();  /* 03f8 retf  */
}

void fn_218c_03f9(void) {
  FN_ENTER(0x218c03f9u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 03f9 enter 2, 0 */
  PUSH(SI);  /* 03fd push si */
  PUSH(DI);  /* 03fe push di */
  CYC(4); CALLF(fn_1795_01a5, 0x0404, SEG(0x218c));  /* 03ff lcall 0x1795, 0x1a5 */
  DI = AX;  /* 0404 mov di, ax */
  CYC(2); CALLF(fn_218c_02d1, 0x040b, SEG(0x218c));  /* 0406 lcall 0x218c, 0x2d1 */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 040b mov word ptr [bp - 2], ax */
  AX = DI;  /* 040e mov ax, di */
  op_imul16(RD16(SS,(uint16_t)(BP - 0x2)), 0x218c0410u);  /* 0410 imul word ptr [bp - 2] */
  SI = AX;  /* 0413 mov si, ax */
  DI = POP();  /* 0415 pop di */
  SI = POP();  /* 0416 pop si */
  SP = BP; BP = POP();  /* 0417 leave  */
  CYC(8); RETF();  /* 0418 retf  */
}

void fn_218c_0419(void) {
  FN_ENTER(0x218c0419u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 0419 enter 2, 0 */
  PUSH(0x6);  /* 041d push 6 */
  PUSH(0x3ce);  /* 041f push 0x3ce */
  CYC(4); CALLF(io_1068_1494, 0x0427, SEG(0x218c));  /* 0422 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0427 add sp, 4 */
  PUSH(0x3cf);  /* 042a push 0x3cf */
  CYC(3); CALLF(io_1068_1482, 0x0432, SEG(0x218c));  /* 042d lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 0432 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0433 inc sp */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0434 mov byte ptr [bp - 2], al */
  AH = 0;  /* 0437 xor ah, ah */
  AX = (uint16_t)((int16_t)AX >> 2);  /* 0439 sar ax, 2 */
  AL = (uint8_t)(AL & 0x3);  /* 043c and al, 3 */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 043e mov byte ptr [bp - 2], al */
  BX = AX;  /* 0441 mov bx, ax */
  BH = 0;  /* 0443 xor bh, bh */
  op_sub16(BX, 0x3);  /* 0445 cmp bx, 3 */
  CYC(11); if ((!CF&&!ZF)) { goto L_0464; }  /* 0448 ja 0x464 */
  BX = op_shl16(BX, 1);  /* 044a shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x21a0))) { case 0x0450: goto L_0450; case 0x0455: goto L_0455; case 0x045a: goto L_045a; case 0x045f: goto L_045f; default: rt_jmpn(SEG(0x218c), RD16(DS,(uint16_t)(BX + 0x21a0)), 0x218c044cu); return; }  /* 044c jmp word ptr [bx + 0x21a0] */
 L_0450:
  AX = 0xa000;  /* 0450 mov ax, 0xa000 */
  SP = BP; BP = POP();  /* 0453 leave  */
  CYC(3); RETF();  /* 0454 retf  */
 L_0455:
  AX = 0xa000;  /* 0455 mov ax, 0xa000 */
  SP = BP; BP = POP();  /* 0458 leave  */
  CYC(3); RETF();  /* 0459 retf  */
 L_045a:
  AX = 0xb000;  /* 045a mov ax, 0xb000 */
  SP = BP; BP = POP();  /* 045d leave  */
  CYC(3); RETF();  /* 045e retf  */
 L_045f:
  AX = 0xb800;  /* 045f mov ax, 0xb800 */
  SP = BP; BP = POP();  /* 0462 leave  */
  CYC(3); RETF();  /* 0463 retf  */
 L_0464:
  SP = BP; BP = POP();  /* 0464 leave  */
  CYC(2); RETF();  /* 0465 retf  */
}

void fn_21d2_0006(void) {
  FN_ENTER(0x21d20006u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x8);  /* 0006 enter 8, 0 */
  PUSH(0x6);  /* 000a push 6 */
  PUSH(SS);  /* 000c push ss */
  AX = (uint16_t)(BP - 0x8);  /* 000d lea ax, [bp - 8] */
  PUSH(AX);  /* 0010 push ax */
  CYC(6); CALLF(bios_2020_023a, 0x0016, SEG(0x21d2));  /* 0011 lcall 0x2020, 0x23a */
  SP = op_add16(SP, 0x6);  /* 0016 add sp, 6 */
  PUSH(0x10);  /* 0019 push 0x10 */
  PUSH(0x80);  /* 001b push 0x80 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 001e push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0021 push word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0024 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0027 push word ptr [bp - 8] */
  CYC(8); CALLF(fn_2020_007b, 0x002f, SEG(0x21d2));  /* 002a lcall 0x2020, 0x7b */
  SP = op_add16(SP, 0xc);  /* 002f add sp, 0xc */
  SP = BP; BP = POP();  /* 0032 leave  */
  CYC(3); RETF();  /* 0033 retf  */
}

void fn_21d2_0034(void) {
  FN_ENTER(0x21d20034u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0xc);  /* 0034 enter 0xc, 0 */
  PUSH(SI);  /* 0038 push si */
  PUSH(DI);  /* 0039 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 003a mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 003d mov di, word ptr [bp + 8] */
  PUSH(0x5);  /* 0040 push 5 */
  PUSH(0x3ce);  /* 0042 push 0x3ce */
  CYC(8); CALLF(io_1068_1494, 0x004a, SEG(0x21d2));  /* 0045 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 004a add sp, 4 */
  AX = 0x3cf;  /* 004d mov ax, 0x3cf */
  PUSH(AX);  /* 0050 push ax */
  CYC(4); CALLF(io_1068_1482, 0x0056, SEG(0x21d2));  /* 0051 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 0056 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0057 inc sp */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0058 mov byte ptr [bp - 2], al */
  AL = (uint8_t)(AL & 0xfc);  /* 005b and al, 0xfc */
  WR8(SS,(uint16_t)(BP - 0x8),AL);  /* 005d mov byte ptr [bp - 8], al */
  WR8(SS,(uint16_t)(BP - 0x8),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x8)) | 0x2));  /* 0060 or byte ptr [bp - 8], 2 */
  AL = RD8(SS,(uint16_t)(BP - 0x8));  /* 0064 mov al, byte ptr [bp - 8] */
  AH = op_xor8(AH, AH);  /* 0067 xor ah, ah */
  PUSH(AX);  /* 0069 push ax */
  AX = 0x3cf;  /* 006a mov ax, 0x3cf */
  PUSH(AX);  /* 006d push ax */
  CYC(12); CALLF(io_1068_1494, 0x0073, SEG(0x21d2));  /* 006e lcall 0x1068, 0x1494 */
  SP = (uint16_t)(SP + 0x4);  /* 0073 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 0076 mov word ptr [bp - 0xc], 0 */
  CYC(2);
 L_007b:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 007b les bx, ptr [bp + 0xe] */
  BX = (uint16_t)(BX + RD16(SS,(uint16_t)(BP - 0xc)));  /* 007e add bx, word ptr [bp - 0xc] */
  op_sub8(RD8(ES,BX), 0x0);  /* 0081 cmp byte ptr es:[bx], 0 */
  CYC(4); if (ZF) { goto L_00c5; }  /* 0085 je 0xc5 */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0087 mov ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 008a inc word ptr [bp - 0xc] */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 008d les bx, ptr [bp + 0xe] */
  BX = (uint16_t)(BX + AX);  /* 0090 add bx, ax */
  AL = RD8(ES,BX);  /* 0092 mov al, byte ptr es:[bx] */
  AH = 0;  /* 0095 xor ah, ah */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0097 mov word ptr [bp - 0xa], ax */
  AX = (uint16_t)(AX << 4);  /* 009a shl ax, 4 */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 009d mov dx, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00a0 mov bx, word ptr [bp + 0xa] */
  BX = (uint16_t)(BX + AX);  /* 00a3 add bx, ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 00a5 mov word ptr [bp - 4], dx */
  WR16(SS,(uint16_t)(BP - 0x6),BX);  /* 00a8 mov word ptr [bp - 6], bx */
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 00ab push word ptr [bp + 0x14] */
  AL = RD8(SS,(uint16_t)(BP + 0x12));  /* 00ae mov al, byte ptr [bp + 0x12] */
  AH = op_xor8(AH, AH);  /* 00b1 xor ah, ah */
  PUSH(AX);  /* 00b3 push ax */
  PUSH(DX);  /* 00b4 push dx */
  PUSH(BX);  /* 00b5 push bx */
  PUSH(DI);  /* 00b6 push di */
  PUSH(SI);  /* 00b7 push si */
  CYC(22); CALLF(fn_21d2_01cb, 0x00bd, SEG(0x21d2));  /* 00b8 lcall 0x21d2, 0x1cb */
  SP = (uint16_t)(SP + 0xc);  /* 00bd add sp, 0xc */
  SI = (uint16_t)(SI + 0x8);  /* 00c0 add si, 8 */
  CYC(3); POLL(); goto L_007b;  /* 00c3 jmp 0x7b */
 L_00c5:
  PUSH(0x5);  /* 00c5 push 5 */
  AX = 0x3ce;  /* 00c7 mov ax, 0x3ce */
  PUSH(AX);  /* 00ca push ax */
  CYC(4); CALLF(io_1068_1494, 0x00d0, SEG(0x21d2));  /* 00cb lcall 0x1068, 0x1494 */
  SP = (uint16_t)(SP + 0x4);  /* 00d0 add sp, 4 */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 00d3 mov al, byte ptr [bp - 2] */
  AH = op_xor8(AH, AH);  /* 00d6 xor ah, ah */
  PUSH(AX);  /* 00d8 push ax */
  AX = 0x3cf;  /* 00d9 mov ax, 0x3cf */
  PUSH(AX);  /* 00dc push ax */
  CYC(7); CALLF(io_1068_1494, 0x00e2, SEG(0x21d2));  /* 00dd lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 00e2 add sp, 4 */
  PUSH(0x8);  /* 00e5 push 8 */
  AX = 0x3ce;  /* 00e7 mov ax, 0x3ce */
  PUSH(AX);  /* 00ea push ax */
  CYC(5); CALLF(io_1068_1494, 0x00f0, SEG(0x21d2));  /* 00eb lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 00f0 add sp, 4 */
  PUSH(0xff);  /* 00f3 push 0xff */
  AX = 0x3cf;  /* 00f6 mov ax, 0x3cf */
  PUSH(AX);  /* 00f9 push ax */
  CYC(5); CALLF(io_1068_1494, 0x00ff, SEG(0x21d2));  /* 00fa lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 00ff add sp, 4 */
  DI = POP();  /* 0102 pop di */
  SI = POP();  /* 0103 pop si */
  SP = BP; BP = POP();  /* 0104 leave  */
  CYC(5); RETF();  /* 0105 retf  */
}

void fn_21d2_01cb(void) {
  FN_ENTER(0x21d201cbu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x6);  /* 01cb enter 6, 0 */
  PUSH(SI);  /* 01cf push si */
  PUSH(DI);  /* 01d0 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 01d1 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 01d4 mov di, word ptr [bp + 8] */
  AX = DI;  /* 01d7 mov ax, di */
  op_mul16(RD16(SS,(uint16_t)(BP + 0x10)), 0x21d201d9u);  /* 01d9 mul word ptr [bp + 0x10] */
  CX = SI;  /* 01dc mov cx, si */
  CX = (uint16_t)(CX >> 3);  /* 01de shr cx, 3 */
  AX = (uint16_t)(AX + CX);  /* 01e1 add ax, cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 01e3 mov word ptr [bp - 4], ax */
  CL = RD8(SS,(uint16_t)(BP + 0xe));  /* 01e6 mov cl, byte ptr [bp + 0xe] */
  CH = op_xor8(CH, CH);  /* 01e9 xor ch, ch */
  PUSH(CX);  /* 01eb push cx */
  PUSH(0x10);  /* 01ec push 0x10 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 01ee push word ptr [bp + 0x10] */
  PUSH(AX);  /* 01f1 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 01f2 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 01f5 push word ptr [bp + 0xa] */
  CYC(20); CALLF(io_2020_0049, 0x01fd, SEG(0x21d2));  /* 01f8 lcall 0x2020, 0x49 */
  SP = op_add16(SP, 0xc);  /* 01fd add sp, 0xc */
  DI = POP();  /* 0200 pop di */
  SI = POP();  /* 0201 pop si */
  SP = BP; BP = POP();  /* 0202 leave  */
  CYC(5); RETF();  /* 0203 retf  */
}

void fn_21d2_0204(void) {
  FN_ENTER(0x21d20204u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x8);  /* 0204 enter 8, 0 */
  PUSH(SI);  /* 0208 push si */
  PUSH(DI);  /* 0209 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 020a mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 020d mov di, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0210 mov word ptr [bp - 2], 0 */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0215 mov ax, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0218 mov word ptr [bp - 6], ax */
  CYC(8);
 L_021b:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 021b mov ax, word ptr [bp - 6] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x12)));  /* 021e cmp ax, word ptr [bp + 0x12] */
  CYC(3); if ((!CF&&!ZF)) { goto L_026d; }  /* 0221 ja 0x26d */
  AX = DI;  /* 0223 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0225 mov word ptr [bp - 4], ax */
  CYC(2);
 L_0228:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0228 mov ax, word ptr [bp - 4] */
  /* 022b cmp ax, word ptr [bp + 0x10]  -- folded into the jump below */
  CYC(3); if (AX > RD16(SS,(uint16_t)(BP + 0x10))) { goto L_0268; }  /* 022e ja 0x268 */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0230 mov cx, word ptr [bp - 2] */
  CX = (uint16_t)(CX + 1);  /* 0233 inc cx */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0234 les bx, ptr [bp + 8] */
  BX = (uint16_t)(BX + CX);  /* 0237 add bx, cx */
  CL = RD8(ES,BX);  /* 0239 mov cl, byte ptr es:[bx] */
  CH = 0;  /* 023c xor ch, ch */
  CX = (uint16_t)(CX << 8);  /* 023e shl cx, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0241 les bx, ptr [bp + 8] */
  BX = (uint16_t)(BX + RD16(SS,(uint16_t)(BP - 0x2)));  /* 0244 add bx, word ptr [bp - 2] */
  DL = RD8(ES,BX);  /* 0247 mov dl, byte ptr es:[bx] */
  DH = 0;  /* 024a xor dh, dh */
  CX = op_add16(CX, DX);  /* 024c add cx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 024e mov word ptr [bp - 8], cx */
  PUSH(AX);  /* 0251 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0252 push word ptr [bp - 6] */
  PUSH(CX);  /* 0255 push cx */
  PUSH(SI);  /* 0256 push si */
  CYC(18); CALLF(bios_222b_004b, 0x025c, SEG(0x21d2));  /* 0257 lcall 0x222b, 0x4b */
  SP = (uint16_t)(SP + 0x8);  /* 025c add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x2));  /* 025f add word ptr [bp - 2], 2 */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 0263 inc word ptr [bp - 4] */
  CYC(4); POLL(); goto L_0228;  /* 0266 jmp 0x228 */
 L_0268:
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 0268 inc word ptr [bp - 6] */
  CYC(2); POLL(); goto L_021b;  /* 026b jmp 0x21b */
 L_026d:
  DI = POP();  /* 026d pop di */
  SI = POP();  /* 026e pop si */
  SP = BP; BP = POP();  /* 026f leave  */
  CYC(4); RETF();  /* 0270 retf  */
}

void fn_21d2_0271(void) {
  FN_ENTER(0x21d20271u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x8);  /* 0271 enter 8, 0 */
  PUSH(SI);  /* 0275 push si */
  PUSH(DI);  /* 0276 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0277 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 027a mov di, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 027d mov word ptr [bp - 2], 0 */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0282 mov ax, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0285 mov word ptr [bp - 6], ax */
  CYC(8);
 L_0288:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0288 mov ax, word ptr [bp - 6] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x12)));  /* 028b cmp ax, word ptr [bp + 0x12] */
  CYC(3); if ((!CF&&!ZF)) { goto L_02d5; }  /* 028e ja 0x2d5 */
  AX = DI;  /* 0290 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0292 mov word ptr [bp - 4], ax */
  CYC(2);
 L_0295:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0295 mov ax, word ptr [bp - 4] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x10)));  /* 0298 cmp ax, word ptr [bp + 0x10] */
  CYC(3); if ((!CF&&!ZF)) { goto L_02d0; }  /* 029b ja 0x2d0 */
  PUSH(AX);  /* 029d push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 029e push word ptr [bp - 6] */
  PUSH(SI);  /* 02a1 push si */
  CYC(4); CALLF(bios_222b_000c, 0x02a7, SEG(0x21d2));  /* 02a2 lcall 0x222b, 0xc */
  SP = (uint16_t)(SP + 0x6);  /* 02a7 add sp, 6 */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 02aa mov word ptr [bp - 8], ax */
  CL = RD8(SS,(uint16_t)(BP - 0x8));  /* 02ad mov cl, byte ptr [bp - 8] */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02b0 les bx, ptr [bp + 8] */
  BX = (uint16_t)(BX + RD16(SS,(uint16_t)(BP - 0x2)));  /* 02b3 add bx, word ptr [bp - 2] */
  WR8(ES,BX,CL);  /* 02b6 mov byte ptr es:[bx], cl */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 02b9 inc word ptr [bp - 2] */
  AX = (uint16_t)(AX >> 8);  /* 02bc shr ax, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 02bf les bx, ptr [bp + 8] */
  BX = (uint16_t)(BX + RD16(SS,(uint16_t)(BP - 0x2)));  /* 02c2 add bx, word ptr [bp - 2] */
  WR8(ES,BX,AL);  /* 02c5 mov byte ptr es:[bx], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 02c8 inc word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 02cb inc word ptr [bp - 4] */
  CYC(14); POLL(); goto L_0295;  /* 02ce jmp 0x295 */
 L_02d0:
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 02d0 inc word ptr [bp - 6] */
  CYC(2); POLL(); goto L_0288;  /* 02d3 jmp 0x288 */
 L_02d5:
  DI = POP();  /* 02d5 pop di */
  SI = POP();  /* 02d6 pop si */
  SP = BP; BP = POP();  /* 02d7 leave  */
  CYC(4); RETF();  /* 02d8 retf  */
}

void fn_21d2_02d9(void) {
  FN_ENTER(0x21d202d9u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 02d9 enter 2, 0 */
  PUSH(0xa);  /* 02dd push 0xa */
  PUSH(0x3d4);  /* 02df push 0x3d4 */
  CYC(4); CALLF(io_1068_1494, 0x02e7, SEG(0x21d2));  /* 02e2 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 02e7 add sp, 4 */
  PUSH(0x354);  /* 02ea push 0x354 */
  CYC(3); CALLF(io_1068_1482, 0x02f2, SEG(0x21d2));  /* 02ed lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 02f2 inc sp */
  SP = (uint16_t)(SP + 1);  /* 02f3 inc sp */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 02f4 mov byte ptr [bp - 2], al */
  AX = 0;  /* 02f7 xor ax, ax */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 02f9 mov byte ptr [bp - 2], al */
  AH = op_xor8(AH, AH);  /* 02fc xor ah, ah */
  PUSH(AX);  /* 02fe push ax */
  PUSH(0x3d5);  /* 02ff push 0x3d5 */
  CYC(9); CALLF(io_1068_1494, 0x0307, SEG(0x21d2));  /* 0302 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 0307 add sp, 4 */
  SP = BP; BP = POP();  /* 030a leave  */
  CYC(3); RETF();  /* 030b retf  */
}

void fn_21d2_030c(void) {
  FN_ENTER(0x21d2030cu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 030c enter 2, 0 */
  PUSH(0xa);  /* 0310 push 0xa */
  PUSH(0x3d4);  /* 0312 push 0x3d4 */
  CYC(4); CALLF(io_1068_1494, 0x031a, SEG(0x21d2));  /* 0315 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 031a add sp, 4 */
  PUSH(0x354);  /* 031d push 0x354 */
  CYC(3); CALLF(io_1068_1482, 0x0325, SEG(0x21d2));  /* 0320 lcall 0x1068, 0x1482 */
  SP = (uint16_t)(SP + 1);  /* 0325 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0326 inc sp */
  WR8(SS,(uint16_t)(BP - 0x2),AL);  /* 0327 mov byte ptr [bp - 2], al */
  WR8(SS,(uint16_t)(BP - 0x2),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x2)) | 0x20));  /* 032a or byte ptr [bp - 2], 0x20 */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 032e mov al, byte ptr [bp - 2] */
  AH = op_xor8(AH, AH);  /* 0331 xor ah, ah */
  PUSH(AX);  /* 0333 push ax */
  PUSH(0x3d5);  /* 0334 push 0x3d5 */
  CYC(9); CALLF(io_1068_1494, 0x033c, SEG(0x21d2));  /* 0337 lcall 0x1068, 0x1494 */
  SP = op_add16(SP, 0x4);  /* 033c add sp, 4 */
  SP = BP; BP = POP();  /* 033f leave  */
  CYC(3); RETF();  /* 0340 retf  */
}

void fn_21d2_0341(void) {
  FN_ENTER(0x21d20341u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x94);  /* 0341 enter 0x94, 0 */
  PUSH(SI);  /* 0345 push si */
  PUSH(DI);  /* 0346 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0347 mov si, word ptr [bp + 6] */
  PUSH(SI);  /* 034a push si */
  PUSH(SS);  /* 034b push ss */
  AX = (uint16_t)(BP - 0x90);  /* 034c lea ax, [bp - 0x90] */
  PUSH(AX);  /* 0350 push ax */
  CYC(9); CALLF(bios_2020_023a, 0x0356, SEG(0x21d2));  /* 0351 lcall 0x2020, 0x23a */
  SP = (uint16_t)(SP + 0x6);  /* 0356 add sp, 6 */
  BX = SI;  /* 0359 mov bx, si */
  BX = (uint16_t)(BX - 0x2);  /* 035b sub bx, 2 */
  /* 035e cmp bx, 4  -- folded into the jump below */
  CYC(5); if (BX > 0x4) { goto L_039f; }  /* 0361 ja 0x39f */
  BX = op_shl16(BX, 1);  /* 0363 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x21a8))) { case 0x0369: goto L_0369; case 0x0377: goto L_0377; case 0x0385: goto L_0385; case 0x039f: goto L_039f; case 0x0393: goto L_0393; default: rt_jmpn(SEG(0x21d2), RD16(DS,(uint16_t)(BX + 0x21a8)), 0x21d20365u); return; }  /* 0365 jmp word ptr [bx + 0x21a8] */
 L_0369:
  WR16(SS,(uint16_t)(BP - 0x86),0xe);  /* 0369 mov word ptr [bp - 0x86], 0xe */
  WR16(SS,(uint16_t)(BP - 0x84),0x100);  /* 036f mov word ptr [bp - 0x84], 0x100 */
  CYC(3); goto L_039f;  /* 0375 jmp 0x39f */
 L_0377:
  WR16(SS,(uint16_t)(BP - 0x86),0x8);  /* 0377 mov word ptr [bp - 0x86], 8 */
  WR16(SS,(uint16_t)(BP - 0x84),0x80);  /* 037d mov word ptr [bp - 0x84], 0x80 */
  CYC(3); goto L_039f;  /* 0383 jmp 0x39f */
 L_0385:
  WR16(SS,(uint16_t)(BP - 0x86),0x8);  /* 0385 mov word ptr [bp - 0x86], 8 */
  WR16(SS,(uint16_t)(BP - 0x84),0x80);  /* 038b mov word ptr [bp - 0x84], 0x80 */
  CYC(3); goto L_039f;  /* 0391 jmp 0x39f */
 L_0393:
  WR16(SS,(uint16_t)(BP - 0x86),0x10);  /* 0393 mov word ptr [bp - 0x86], 0x10 */
  WR16(SS,(uint16_t)(BP - 0x84),0x100);  /* 0399 mov word ptr [bp - 0x84], 0x100 */
  CYC(2);
 L_039f:
  AX = RD16(SS,(uint16_t)(BP - 0x84));  /* 039f mov ax, word ptr [bp - 0x84] */
  op_imul16(RD16(SS,(uint16_t)(BP - 0x86)), 0x21d203a3u);  /* 03a3 imul word ptr [bp - 0x86] */
  WR16(SS,(uint16_t)(BP - 0x88),AX);  /* 03a7 mov word ptr [bp - 0x88], ax */
  PUSH(AX);  /* 03ab push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8e)));  /* 03ac push word ptr [bp - 0x8e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x90)));  /* 03b0 push word ptr [bp - 0x90] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 03b4 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 03b7 push word ptr [bp + 8] */
  CYC(9); CALLF(fn_1795_0259, 0x03bf, SEG(0x21d2));  /* 03ba lcall 0x1795, 0x259 */
  SP = op_add16(SP, 0xa);  /* 03bf add sp, 0xa */
  AX = RD16(SS,(uint16_t)(BP - 0x86));  /* 03c2 mov ax, word ptr [bp - 0x86] */
  DI = POP();  /* 03c6 pop di */
  SI = POP();  /* 03c7 pop si */
  SP = BP; BP = POP();  /* 03c8 leave  */
  CYC(6); RETF();  /* 03c9 retf  */
}

void fn_21d2_03ca(void) {
  FN_ENTER(0x21d203cau);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x90);  /* 03ca enter 0x90, 0 */
  PUSH(SI);  /* 03ce push si */
  PUSH(DI);  /* 03cf push di */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 03d0 mov di, word ptr [bp + 0xc] */
  AX = DI;  /* 03d3 mov ax, di */
  CX = 0x4;  /* 03d5 mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03d8 cdq  */
  op_idiv16(CX, 0x21d203d9u);  /* 03d9 idiv cx */
  AX = (uint16_t)(AX << 2);  /* 03db shl ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x86),AX);  /* 03de mov word ptr [bp - 0x86], ax */
  AX = (uint16_t)(AX + 0x7);  /* 03e2 add ax, 7 */
  WR16(SS,(uint16_t)(BP - 0x84),AX);  /* 03e5 mov word ptr [bp - 0x84], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 03e9 mov ax, word ptr [bp + 0x10] */
  AX = op_or16(AX, AX);  /* 03ec or ax, ax */
  CYC(15); if (ZF) { goto L_03fc; }  /* 03ee je 0x3fc */
  /* 03f0 cmp ax, 1  -- folded into the jump below */
  CYC(2); if (AX == 0x1) { goto L_0419; }  /* 03f3 je 0x419 */
  /* 03f5 cmp ax, 2  -- folded into the jump below */
  CYC(2); if (AX == 0x2) { goto L_0419; }  /* 03f8 je 0x419 */
  CYC(1); goto L_0439;  /* 03fa jmp 0x439 */
 L_03fc:
  WR16(SS,(uint16_t)(BP - 0x90),0x0);  /* 03fc mov word ptr [bp - 0x90], 0 */
  CYC(1);
 L_0402:
  AX = RD16(SS,(uint16_t)(BP - 0x90));  /* 0402 mov ax, word ptr [bp - 0x90] */
  /* 0406 cmp ax, 0x80  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)0x80) { goto L_0439; }  /* 0409 jge 0x439 */
  CL = RD8(SS,(uint16_t)(BP + 0xa));  /* 040b mov cl, byte ptr [bp + 0xa] */
  SI = AX;  /* 040e mov si, ax */
  WR8(SS,(uint16_t)(BP + SI - 0x80),CL);  /* 0410 mov byte ptr [bp + si - 0x80], cl */
  WR16(SS,(uint16_t)(BP - 0x90),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x90)) + 1));  /* 0413 inc word ptr [bp - 0x90] */
  CYC(5); POLL(); goto L_0402;  /* 0417 jmp 0x402 */
 L_0419:
  PUSH(SS);  /* 0419 push ss */
  AX = (uint16_t)(BP - 0x80);  /* 041a lea ax, [bp - 0x80] */
  PUSH(AX);  /* 041d push ax */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 041e mov ax, word ptr [bp + 0xe] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x16)));  /* 0421 add ax, word ptr [bp + 0x16] */
  AX = op_dec16(AX);  /* 0424 dec ax */
  PUSH(AX);  /* 0425 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x84)));  /* 0426 push word ptr [bp - 0x84] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 042a push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x86)));  /* 042d push word ptr [bp - 0x86] */
  CYC(11); CALLF(fn_228e_15aa, 0x0436, SEG(0x21d2));  /* 0431 lcall 0x228e, 0x15aa */
  SP = (uint16_t)(SP + 0xc);  /* 0436 add sp, 0xc */
  CYC(1);
 L_0439:
  WR16(SS,(uint16_t)(BP - 0x90),0x0);  /* 0439 mov word ptr [bp - 0x90], 0 */
  CYC(1);
 L_043f:
  AX = RD16(SS,(uint16_t)(BP + 0x16));  /* 043f mov ax, word ptr [bp + 0x16] */
  /* 0442 cmp word ptr [bp - 0x90], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x90)) < (int16_t)AX) { goto L_044b; }  /* 0446 jl 0x44b */
  CYC(1); goto L_050e;  /* 0448 jmp 0x50e */
 L_044b:
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 044b mov al, byte ptr [bp + 6] */
  AX = (uint16_t)(int8_t)AL;  /* 044e cwde  */
  op_imul16(RD16(SS,(uint16_t)(BP + 0x16)), 0x21d2044fu);  /* 044f imul word ptr [bp + 0x16] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x90)));  /* 0452 add ax, word ptr [bp - 0x90] */
  WR16(SS,(uint16_t)(BP - 0x8c),AX);  /* 0456 mov word ptr [bp - 0x8c], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x90));  /* 045a mov cx, word ptr [bp - 0x90] */
  CX = (uint16_t)(CX << 3);  /* 045e shl cx, 3 */
  WR16(SS,(uint16_t)(BP - 0x88),CX);  /* 0461 mov word ptr [bp - 0x88], cx */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0465 les bx, ptr [bp + 0x12] */
  BX = (uint16_t)(BX + AX);  /* 0468 add bx, ax */
  AL = RD8(ES,BX);  /* 046a mov al, byte ptr es:[bx] */
  WR8(SS,(uint16_t)(BP - 0x82),AL);  /* 046d mov byte ptr [bp - 0x82], al */
  /* 0471 test al, 0x80  -- folded into the jump below */
  CYC(14); if ((AL & 0x80) == 0) { goto L_047d; }  /* 0473 je 0x47d */
  AL = RD8(SS,(uint16_t)(BP + 0x8));  /* 0475 mov al, byte ptr [bp + 8] */
  SI = CX;  /* 0478 mov si, cx */
  WR8(SS,(uint16_t)(BP + SI - 0x80),AL);  /* 047a mov byte ptr [bp + si - 0x80], al */
  CYC(3);
 L_047d:
  /* 047d test byte ptr [bp - 0x82], 0x40  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x82)) & 0x40) == 0) { goto L_048f; }  /* 0482 je 0x48f */
  AL = RD8(SS,(uint16_t)(BP + 0x8));  /* 0484 mov al, byte ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP - 0x88));  /* 0487 mov si, word ptr [bp - 0x88] */
  SI = (uint16_t)(SI + 1);  /* 048b inc si */
  WR8(SS,(uint16_t)(BP + SI - 0x80),AL);  /* 048c mov byte ptr [bp + si - 0x80], al */
  CYC(4);
 L_048f:
  /* 048f test byte ptr [bp - 0x82], 0x20  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x82)) & 0x20) == 0) { goto L_04a3; }  /* 0494 je 0x4a3 */
  AL = RD8(SS,(uint16_t)(BP + 0x8));  /* 0496 mov al, byte ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP - 0x88));  /* 0499 mov si, word ptr [bp - 0x88] */
  SI = (uint16_t)(SI + 0x2);  /* 049d add si, 2 */
  WR8(SS,(uint16_t)(BP + SI - 0x80),AL);  /* 04a0 mov byte ptr [bp + si - 0x80], al */
  CYC(4);
 L_04a3:
  /* 04a3 test byte ptr [bp - 0x82], 0x10  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x82)) & 0x10) == 0) { goto L_04b7; }  /* 04a8 je 0x4b7 */
  AL = RD8(SS,(uint16_t)(BP + 0x8));  /* 04aa mov al, byte ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP - 0x88));  /* 04ad mov si, word ptr [bp - 0x88] */
  SI = (uint16_t)(SI + 0x3);  /* 04b1 add si, 3 */
  WR8(SS,(uint16_t)(BP + SI - 0x80),AL);  /* 04b4 mov byte ptr [bp + si - 0x80], al */
  CYC(4);
 L_04b7:
  /* 04b7 test byte ptr [bp - 0x82], 8  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x82)) & 0x8) == 0) { goto L_04cb; }  /* 04bc je 0x4cb */
  AL = RD8(SS,(uint16_t)(BP + 0x8));  /* 04be mov al, byte ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP - 0x88));  /* 04c1 mov si, word ptr [bp - 0x88] */
  SI = (uint16_t)(SI + 0x4);  /* 04c5 add si, 4 */
  WR8(SS,(uint16_t)(BP + SI - 0x80),AL);  /* 04c8 mov byte ptr [bp + si - 0x80], al */
  CYC(4);
 L_04cb:
  /* 04cb test byte ptr [bp - 0x82], 4  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x82)) & 0x4) == 0) { goto L_04df; }  /* 04d0 je 0x4df */
  AL = RD8(SS,(uint16_t)(BP + 0x8));  /* 04d2 mov al, byte ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP - 0x88));  /* 04d5 mov si, word ptr [bp - 0x88] */
  SI = (uint16_t)(SI + 0x5);  /* 04d9 add si, 5 */
  WR8(SS,(uint16_t)(BP + SI - 0x80),AL);  /* 04dc mov byte ptr [bp + si - 0x80], al */
  CYC(4);
 L_04df:
  /* 04df test byte ptr [bp - 0x82], 2  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x82)) & 0x2) == 0) { goto L_04f3; }  /* 04e4 je 0x4f3 */
  AL = RD8(SS,(uint16_t)(BP + 0x8));  /* 04e6 mov al, byte ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP - 0x88));  /* 04e9 mov si, word ptr [bp - 0x88] */
  SI = (uint16_t)(SI + 0x6);  /* 04ed add si, 6 */
  WR8(SS,(uint16_t)(BP + SI - 0x80),AL);  /* 04f0 mov byte ptr [bp + si - 0x80], al */
  CYC(4);
 L_04f3:
  /* 04f3 test byte ptr [bp - 0x82], 1  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x82)) & 0x1) == 0) { goto L_0507; }  /* 04f8 je 0x507 */
  AL = RD8(SS,(uint16_t)(BP + 0x8));  /* 04fa mov al, byte ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP - 0x88));  /* 04fd mov si, word ptr [bp - 0x88] */
  SI = (uint16_t)(SI + 0x7);  /* 0501 add si, 7 */
  WR8(SS,(uint16_t)(BP + SI - 0x80),AL);  /* 0504 mov byte ptr [bp + si - 0x80], al */
  CYC(4);
 L_0507:
  WR16(SS,(uint16_t)(BP - 0x90),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x90)) + 1));  /* 0507 inc word ptr [bp - 0x90] */
  CYC(2); POLL(); goto L_043f;  /* 050b jmp 0x43f */
 L_050e:
  PUSH(SS);  /* 050e push ss */
  AX = (uint16_t)(BP - 0x80);  /* 050f lea ax, [bp - 0x80] */
  PUSH(AX);  /* 0512 push ax */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0513 mov ax, word ptr [bp + 0xe] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x16)));  /* 0516 add ax, word ptr [bp + 0x16] */
  AX = op_dec16(AX);  /* 0519 dec ax */
  PUSH(AX);  /* 051a push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x84)));  /* 051b push word ptr [bp - 0x84] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 051f push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x86)));  /* 0522 push word ptr [bp - 0x86] */
  CYC(11); CALLF(fn_228e_123f, 0x052b, SEG(0x21d2));  /* 0526 lcall 0x228e, 0x123f */
  SP = op_add16(SP, 0xc);  /* 052b add sp, 0xc */
  DI = POP();  /* 052e pop di */
  SI = POP();  /* 052f pop si */
  SP = BP; BP = POP();  /* 0530 leave  */
  CYC(5); RETF();  /* 0531 retf  */
}

void bios_222b_000c(void) {
  FN_ENTER(0x222b000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 000f mov bh, byte ptr [bp + 6] */
  DH = RD8(SS,(uint16_t)(BP + 0x8));  /* 0012 mov dh, byte ptr [bp + 8] */
  DL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0015 mov dl, byte ptr [bp + 0xa] */
  AH = 0x2;  /* 0018 mov ah, 2 */
  CYC(7); rt_int(0x10, 0x222b001au);  /* 001a int 0x10 */
  AH = 0x8;  /* 001c mov ah, 8 */
  CYC(2); rt_int(0x10, 0x222b001eu);  /* 001e int 0x10 */
  BP = POP();  /* 0020 pop bp */
  CYC(2); RETF();  /* 0021 retf  */
}

void bios_222b_0022(void) {
  FN_ENTER(0x222b0022u);
  PUSH(BP);  /* 0022 push bp */
  BP = SP;  /* 0023 mov bp, sp */
  PUSH(ES);  /* 0025 push es */
  PUSH(DI);  /* 0026 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0027 les di, ptr [bp + 8] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 002a mov cx, word ptr [bp + 0xc] */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 002d mov bh, byte ptr [bp + 6] */
  DH = RD8(SS,(uint16_t)(BP + 0xe));  /* 0030 mov dh, byte ptr [bp + 0xe] */
  DL = RD8(SS,(uint16_t)(BP + 0x10));  /* 0033 mov dl, byte ptr [bp + 0x10] */
  CYC(9);
 L_0036:
  AH = 0x2;  /* 0036 mov ah, 2 */
  CYC(2); rt_int(0x10, 0x222b0038u);  /* 0038 int 0x10 */
  AH = 0x8;  /* 003a mov ah, 8 */
  CYC(2); rt_int(0x10, 0x222b003cu);  /* 003c int 0x10 */
  CYC(1); str_stos16(0, DS);  /* 003e stosw word ptr es:[di], ax */
  DH = (uint8_t)(DH + RD8(SS,(uint16_t)(BP + 0x12)));  /* 003f add dh, byte ptr [bp + 0x12] */
  DL = op_add8(DL, RD8(SS,(uint16_t)(BP + 0x14)));  /* 0042 add dl, byte ptr [bp + 0x14] */
  CYC(3); if (--CX) { POLL(); goto L_0036; }  /* 0045 loop 0x36 */
  DI = POP();  /* 0047 pop di */
  ES = POP();  /* 0048 pop es */
  BP = POP();  /* 0049 pop bp */
  CYC(4); RETF();  /* 004a retf  */
}

void bios_222b_004b(void) {
  FN_ENTER(0x222b004bu);
  PUSH(BP);  /* 004b push bp */
  BP = SP;  /* 004c mov bp, sp */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 004e mov bh, byte ptr [bp + 6] */
  DH = RD8(SS,(uint16_t)(BP + 0xa));  /* 0051 mov dh, byte ptr [bp + 0xa] */
  DL = RD8(SS,(uint16_t)(BP + 0xc));  /* 0054 mov dl, byte ptr [bp + 0xc] */
  AH = 0x2;  /* 0057 mov ah, 2 */
  CYC(7); rt_int(0x10, 0x222b0059u);  /* 0059 int 0x10 */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 005b mov ax, word ptr [bp + 8] */
  BL = AH;  /* 005e mov bl, ah */
  CX = 0x1;  /* 0060 mov cx, 1 */
  AH = 0x9;  /* 0063 mov ah, 9 */
  CYC(5); rt_int(0x10, 0x222b0065u);  /* 0065 int 0x10 */
  BP = POP();  /* 0067 pop bp */
  CYC(2); RETF();  /* 0068 retf  */
}

void bios_222b_0069(void) {
  FN_ENTER(0x222b0069u);
  PUSH(BP);  /* 0069 push bp */
  BP = SP;  /* 006a mov bp, sp */
  PUSH(DS);  /* 006c push ds */
  PUSH(SI);  /* 006d push si */
  DH = RD8(SS,(uint16_t)(BP + 0x10));  /* 006e mov dh, byte ptr [bp + 0x10] */
  DL = RD8(SS,(uint16_t)(BP + 0x12));  /* 0071 mov dl, byte ptr [bp + 0x12] */
  AH = 0x2;  /* 0074 mov ah, 2 */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 0076 mov bh, byte ptr [bp + 6] */
  CYC(9); rt_int(0x10, 0x222b0079u);  /* 0079 int 0x10 */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 007b lds si, ptr [bp + 8] */
  BL = RD8(SS,(uint16_t)(BP + 0xc));  /* 007e mov bl, byte ptr [bp + 0xc] */
  BL = op_and8(BL, 0xf);  /* 0081 and bl, 0xf */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0084 mov al, byte ptr [bp + 0xe] */
  CX = 0x4;  /* 0087 mov cx, 4 */
  AL = op_shl8(AL, CL);  /* 008a shl al, cl */
  AL = (uint8_t)(AL & 0xf0);  /* 008c and al, 0xf0 */
  BL = (uint8_t)(BL | AL);  /* 008e or bl, al */
  CYC(8);
 L_0090:
  AH = 0x9;  /* 0090 mov ah, 9 */
  AL = RD8(DS,SI);  /* 0092 mov al, byte ptr [si] */
  op_sub8(AL, 0x0);  /* 0094 cmp al, 0 */
  CYC(4); if (ZF) { goto L_00b0; }  /* 0096 je 0xb0 */
  SI = op_inc16(SI);  /* 0098 inc si */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 0099 mov bh, byte ptr [bp + 6] */
  CX = 0x1;  /* 009c mov cx, 1 */
  CYC(4); rt_int(0x10, 0x222b009fu);  /* 009f int 0x10 */
  DH = (uint8_t)(DH + RD8(SS,(uint16_t)(BP + 0x14)));  /* 00a1 add dh, byte ptr [bp + 0x14] */
  DL = op_add8(DL, RD8(SS,(uint16_t)(BP + 0x16)));  /* 00a4 add dl, byte ptr [bp + 0x16] */
  AH = 0x2;  /* 00a7 mov ah, 2 */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 00a9 mov bh, byte ptr [bp + 6] */
  CYC(5); rt_int(0x10, 0x222b00acu);  /* 00ac int 0x10 */
  CYC(1); POLL(); goto L_0090;  /* 00ae jmp 0x90 */
 L_00b0:
  SI = POP();  /* 00b0 pop si */
  DS = POP();  /* 00b1 pop ds */
  BP = POP();  /* 00b2 pop bp */
  CYC(4); RETF();  /* 00b3 retf  */
}

void bios_222b_00b4(void) {
  FN_ENTER(0x222b00b4u);
  PUSH(BP);  /* 00b4 push bp */
  BP = SP;  /* 00b5 mov bp, sp */
  PUSH(DS);  /* 00b7 push ds */
  PUSH(DI);  /* 00b8 push di */
  PUSH(SI);  /* 00b9 push si */
  PUSH(BP);  /* 00ba push bp */
  DI = BP;  /* 00bb mov di, bp */
  CX = 0;  /* 00bd xor cx, cx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 00bf lds si, ptr [bp + 6] */
  CYC(9);
 L_00c2:
  CYC(1); str_lods8(0, DS);  /* 00c2 lodsb al, byte ptr [si] */
  /* 00c3 cmp al, 0  -- folded into the jump below */
  CYC(2); if (AL == 0x0) { goto L_00ce; }  /* 00c5 je 0xce */
  CX = (uint16_t)(CX + 1);  /* 00c7 inc cx */
  /* 00c8 cmp cx, 0x1f4  -- folded into the jump below */
  CYC(3); if (CX < 0x1f4) { POLL(); goto L_00c2; }  /* 00cc jb 0xc2 */
 L_00ce:
  op_sub16(CX, 0x0);  /* 00ce cmp cx, 0 */
  CYC(2); if (ZF) { goto L_00eb; }  /* 00d1 je 0xeb */
  PUSH(CX);  /* 00d3 push cx */
  { uint16_t a_ = (uint16_t)(DI + 0x6); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BP = v_; }  /* 00d4 les bp, ptr [di + 6] */
  AH = 0xf;  /* 00d7 mov ah, 0xf */
  CYC(4); rt_int(0x10, 0x222b00d9u);  /* 00d9 int 0x10 */
  AH = 0x3;  /* 00db mov ah, 3 */
  CYC(2); rt_int(0x10, 0x222b00ddu);  /* 00dd int 0x10 */
  CX = POP();  /* 00df pop cx */
  BL = RD8(DS,(uint16_t)(DI + 0xa));  /* 00e0 mov bl, byte ptr [di + 0xa] */
  AL = RD8(DS,(uint16_t)(DI + 0xc));  /* 00e3 mov al, byte ptr [di + 0xc] */
  AH = 0x13;  /* 00e6 mov ah, 0x13 */
  CYC(5); rt_int(0x10, 0x222b00e8u);  /* 00e8 int 0x10 */
  BP = POP();  /* 00ea pop bp */
  CYC(1);
 L_00eb:
  SI = POP();  /* 00eb pop si */
  DI = POP();  /* 00ec pop di */
  DS = POP();  /* 00ed pop ds */
  BP = POP();  /* 00ee pop bp */
  CYC(5); RETF();  /* 00ef retf  */
}

void bios_222b_00f0(void) {
  FN_ENTER(0x222b00f0u);
  PUSH(BP);  /* 00f0 push bp */
  BP = SP;  /* 00f1 mov bp, sp */
  PUSH(DS);  /* 00f3 push ds */
  PUSH(SI);  /* 00f4 push si */
  PUSH(BP);  /* 00f5 push bp */
  CX = 0;  /* 00f6 xor cx, cx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 00f8 lds si, ptr [bp + 6] */
  PUSH(DS);  /* 00fb push ds */
  PUSH(SI);  /* 00fc push si */
  CYC(9);
 L_00fd:
  CYC(1); str_lods16(0, DS);  /* 00fd lodsw ax, word ptr [si] */
  /* 00fe cmp al, 0  -- folded into the jump below */
  CYC(2); if (AL == 0x0) { goto L_0109; }  /* 0100 je 0x109 */
  CX = (uint16_t)(CX + 1);  /* 0102 inc cx */
  /* 0103 cmp cx, 0x1f4  -- folded into the jump below */
  CYC(3); if (CX < 0x1f4) { POLL(); goto L_00fd; }  /* 0107 jb 0xfd */
 L_0109:
  op_sub16(CX, 0x0);  /* 0109 cmp cx, 0 */
  CYC(2); if (ZF) { goto L_0124; }  /* 010c je 0x124 */
  PUSH(CX);  /* 010e push cx */
  AH = 0xf;  /* 010f mov ah, 0xf */
  CYC(3); rt_int(0x10, 0x222b0111u);  /* 0111 int 0x10 */
  AH = 0x3;  /* 0113 mov ah, 3 */
  CYC(2); rt_int(0x10, 0x222b0115u);  /* 0115 int 0x10 */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0117 mov al, byte ptr [bp + 0xa] */
  CX = POP();  /* 011a pop cx */
  BP = POP();  /* 011b pop bp */
  ES = POP();  /* 011c pop es */
  AL = op_add8(AL, 0x2);  /* 011d add al, 2 */
  AH = 0x13;  /* 011f mov ah, 0x13 */
  CYC(7); rt_int(0x10, 0x222b0121u);  /* 0121 int 0x10 */
  BP = POP();  /* 0123 pop bp */
  CYC(1);
 L_0124:
  SI = POP();  /* 0124 pop si */
  DS = POP();  /* 0125 pop ds */
  BP = POP();  /* 0126 pop bp */
  CYC(4); RETF();  /* 0127 retf  */
}

void bios_222b_0128(void) {
  FN_ENTER(0x222b0128u);
  PUSH(BP);  /* 0128 push bp */
  BP = SP;  /* 0129 mov bp, sp */
  PUSH(DS);  /* 012b push ds */
  PUSH(SI);  /* 012c push si */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 012d mov al, byte ptr [bp + 6] */
  AH = 0x5;  /* 0130 mov ah, 5 */
  CYC(7); rt_int(0x10, 0x222b0132u);  /* 0132 int 0x10 */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0134 lds si, ptr [bp + 8] */
  BL = RD8(SS,(uint16_t)(BP + 0xc));  /* 0137 mov bl, byte ptr [bp + 0xc] */
  CYC(2);
 L_013a:
  CYC(1); str_lods8(0, DS);  /* 013a lodsb al, byte ptr [si] */
  op_sub8(AL, 0x0);  /* 013b cmp al, 0 */
  CYC(2); if (ZF) { goto L_0145; }  /* 013d je 0x145 */
  AH = 0xe;  /* 013f mov ah, 0xe */
  CYC(2); rt_int(0x10, 0x222b0141u);  /* 0141 int 0x10 */
  CYC(1); POLL(); goto L_013a;  /* 0143 jmp 0x13a */
 L_0145:
  SI = POP();  /* 0145 pop si */
  DS = POP();  /* 0146 pop ds */
  BP = POP();  /* 0147 pop bp */
  CYC(4); RETF();  /* 0148 retf  */
}


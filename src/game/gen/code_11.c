/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void bios_222b_0149(void) {
  FN_ENTER(0x222b0149u);
  PUSH(BP);  /* 0149 push bp */
  BP = SP;  /* 014a mov bp, sp */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 014c mov cx, word ptr [bp + 0xa] */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 014f mov bh, byte ptr [bp + 6] */
  AL = RD8(SS,(uint16_t)(BP + 0x8));  /* 0152 mov al, byte ptr [bp + 8] */
  BL = RD8(SS,(uint16_t)(BP + 0xc));  /* 0155 mov bl, byte ptr [bp + 0xc] */
  AH = 0xa;  /* 0158 mov ah, 0xa */
  CYC(8); rt_int(0x10, 0x222b015au);  /* 015a int 0x10 */
  BP = POP();  /* 015c pop bp */
  CYC(2); RETF();  /* 015d retf  */
}

void bios_222b_015e(void) {
  FN_ENTER(0x222b015eu);
  PUSH(BP);  /* 015e push bp */
  BP = SP;  /* 015f mov bp, sp */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 0161 mov bh, byte ptr [bp + 6] */
  CH = RD8(SS,(uint16_t)(BP + 0xa));  /* 0164 mov ch, byte ptr [bp + 0xa] */
  CL = RD8(SS,(uint16_t)(BP + 0x8));  /* 0167 mov cl, byte ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 016a mov ax, word ptr [bp + 0xe] */
  DL = RD8(SS,(uint16_t)(BP + 0xc));  /* 016d mov dl, byte ptr [bp + 0xc] */
  DH = AL;  /* 0170 mov dh, al */
  AL = op_sub8(AL, CH);  /* 0172 sub al, ch */
  AL = op_inc8(AL);  /* 0174 inc al */
  AH = 0x6;  /* 0176 mov ah, 6 */
  CYC(12); rt_int(0x10, 0x222b0178u);  /* 0178 int 0x10 */
  BP = POP();  /* 017a pop bp */
  CYC(2); RETF();  /* 017b retf  */
}

void bios_222b_017c(void) {
  FN_ENTER(0x222b017cu);
  PUSH(BP);  /* 017c push bp */
  BP = SP;  /* 017d mov bp, sp */
  BH = RD8(SS,(uint16_t)(BP + 0x10));  /* 017f mov bh, byte ptr [bp + 0x10] */
  BH = op_and8(BH, 0xf);  /* 0182 and bh, 0xf */
  AL = RD8(SS,(uint16_t)(BP + 0x12));  /* 0185 mov al, byte ptr [bp + 0x12] */
  CX = 0x4;  /* 0188 mov cx, 4 */
  AL = op_shl8(AL, CL);  /* 018b shl al, cl */
  AL = (uint8_t)(AL & 0xf0);  /* 018d and al, 0xf0 */
  BH = op_or8(BH, AL);  /* 018f or bh, al */
  AH = 0x6;  /* 0191 mov ah, 6 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0193 mov al, byte ptr [bp + 6] */
  CH = RD8(SS,(uint16_t)(BP + 0x8));  /* 0196 mov ch, byte ptr [bp + 8] */
  CL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0199 mov cl, byte ptr [bp + 0xa] */
  DH = RD8(SS,(uint16_t)(BP + 0xc));  /* 019c mov dh, byte ptr [bp + 0xc] */
  DL = RD8(SS,(uint16_t)(BP + 0xe));  /* 019f mov dl, byte ptr [bp + 0xe] */
  CYC(16); rt_int(0x10, 0x222b01a2u);  /* 01a2 int 0x10 */
  BP = POP();  /* 01a4 pop bp */
  CYC(2); RETF();  /* 01a5 retf  */
}

void bios_222b_01a6(void) {
  FN_ENTER(0x222b01a6u);
  PUSH(BP);  /* 01a6 push bp */
  BP = SP;  /* 01a7 mov bp, sp */
  BH = RD8(SS,(uint16_t)(BP + 0x10));  /* 01a9 mov bh, byte ptr [bp + 0x10] */
  BH = op_and8(BH, 0xf);  /* 01ac and bh, 0xf */
  AL = RD8(SS,(uint16_t)(BP + 0x12));  /* 01af mov al, byte ptr [bp + 0x12] */
  CX = 0x4;  /* 01b2 mov cx, 4 */
  AL = op_shl8(AL, CL);  /* 01b5 shl al, cl */
  AL = (uint8_t)(AL & 0xf0);  /* 01b7 and al, 0xf0 */
  BH = op_or8(BH, AL);  /* 01b9 or bh, al */
  AH = 0x7;  /* 01bb mov ah, 7 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 01bd mov al, byte ptr [bp + 6] */
  CH = RD8(SS,(uint16_t)(BP + 0x8));  /* 01c0 mov ch, byte ptr [bp + 8] */
  CL = RD8(SS,(uint16_t)(BP + 0xa));  /* 01c3 mov cl, byte ptr [bp + 0xa] */
  DH = RD8(SS,(uint16_t)(BP + 0xc));  /* 01c6 mov dh, byte ptr [bp + 0xc] */
  DL = RD8(SS,(uint16_t)(BP + 0xe));  /* 01c9 mov dl, byte ptr [bp + 0xe] */
  CYC(16); rt_int(0x10, 0x222b01ccu);  /* 01cc int 0x10 */
  BP = POP();  /* 01ce pop bp */
  CYC(2); RETF();  /* 01cf retf  */
}

void bios_222b_01d0(void) {
  FN_ENTER(0x222b01d0u);
  PUSH(BP);  /* 01d0 push bp */
  BP = SP;  /* 01d1 mov bp, sp */
  AH = 0x2;  /* 01d3 mov ah, 2 */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 01d5 mov bh, byte ptr [bp + 6] */
  DH = RD8(SS,(uint16_t)(BP + 0x8));  /* 01d8 mov dh, byte ptr [bp + 8] */
  DL = RD8(SS,(uint16_t)(BP + 0xa));  /* 01db mov dl, byte ptr [bp + 0xa] */
  CYC(7); rt_int(0x10, 0x222b01deu);  /* 01de int 0x10 */
  BP = POP();  /* 01e0 pop bp */
  CYC(2); RETF();  /* 01e1 retf  */
}

void bios_222b_01e2(void) {
  FN_ENTER(0x222b01e2u);
  PUSH(BP);  /* 01e2 push bp */
  BP = SP;  /* 01e3 mov bp, sp */
  PUSH(ES);  /* 01e5 push es */
  PUSH(DI);  /* 01e6 push di */
  AH = 0x3;  /* 01e7 mov ah, 3 */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 01e9 mov bh, byte ptr [bp + 6] */
  CYC(7); rt_int(0x10, 0x222b01ecu);  /* 01ec int 0x10 */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 01ee les di, ptr [bp + 8] */
  AH = op_xor8(AH, AH);  /* 01f1 xor ah, ah */
  AL = DH;  /* 01f3 mov al, dh */
  CYC(4); str_stos16(0, DS);  /* 01f5 stosw word ptr es:[di], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 01f6 les di, ptr [bp + 0xc] */
  AL = DL;  /* 01f9 mov al, dl */
  CYC(3); str_stos16(0, DS);  /* 01fb stosw word ptr es:[di], ax */
  DI = POP();  /* 01fc pop di */
  ES = POP();  /* 01fd pop es */
  BP = POP();  /* 01fe pop bp */
  CYC(4); RETF();  /* 01ff retf  */
}

void bios_222b_0200(void) {
  FN_ENTER(0x222b0200u);
  PUSH(BP);  /* 0200 push bp */
  BP = SP;  /* 0201 mov bp, sp */
  CH = RD8(SS,(uint16_t)(BP + 0x6));  /* 0203 mov ch, byte ptr [bp + 6] */
  CL = RD8(SS,(uint16_t)(BP + 0x8));  /* 0206 mov cl, byte ptr [bp + 8] */
  CX = op_and16(CX, 0x1fff);  /* 0209 and cx, 0x1fff */
  AH = 0x1;  /* 020d mov ah, 1 */
  CYC(7); rt_int(0x10, 0x222b020fu);  /* 020f int 0x10 */
  BP = POP();  /* 0211 pop bp */
  CYC(2); RETF();  /* 0212 retf  */
}

void bios_222b_0213(void) {
  FN_ENTER(0x222b0213u);
  PUSH(BP);  /* 0213 push bp */
  BP = SP;  /* 0214 mov bp, sp */
  DX = 0x3da;  /* 0216 mov dx, 0x3da */
  CYC(3);
 L_0219:
  CYC(1); AL = rt_in(DX);  /* 0219 in al, dx */
  op_and8(AL, 0x8);  /* 021a test al, 8 */
  CYC(2); if (ZF) { POLL(); goto L_0219; }  /* 021c je 0x219 */
  BL = RD8(SS,(uint16_t)(BP + 0x6));  /* 021e mov bl, byte ptr [bp + 6] */
  AX = 0x1003;  /* 0221 mov ax, 0x1003 */
  CYC(3); rt_int(0x10, 0x222b0224u);  /* 0224 int 0x10 */
  BP = POP();  /* 0226 pop bp */
  CYC(2); RETF();  /* 0227 retf  */
}

void bios_222b_0228(void) {
  FN_ENTER(0x222b0228u);
  PUSH(BP);  /* 0228 push bp */
  BP = SP;  /* 0229 mov bp, sp */
  AH = 0xf;  /* 022b mov ah, 0xf */
  CYC(4); rt_int(0x10, 0x222b022du);  /* 022d int 0x10 */
  PUSH(BX);  /* 022f push bx */
  AH = op_dec8(AH);  /* 0230 dec ah */
  PUSH(AX);  /* 0232 push ax */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0233 mov al, byte ptr [bp + 6] */
  AH = 0x5;  /* 0236 mov ah, 5 */
  CYC(6); rt_int(0x10, 0x222b0238u);  /* 0238 int 0x10 */
  AH = 0x7;  /* 023a mov ah, 7 */
  BH = RD8(SS,(uint16_t)(BP + 0xc));  /* 023c mov bh, byte ptr [bp + 0xc] */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 023f mov al, byte ptr [bp + 0xa] */
  CL = 0;  /* 0242 xor cl, cl */
  CH = RD8(SS,(uint16_t)(BP + 0x8));  /* 0244 mov ch, byte ptr [bp + 8] */
  DX = POP();  /* 0247 pop dx */
  DL = DH;  /* 0248 mov dl, dh */
  DH = AL;  /* 024a mov dh, al */
  DH = op_add8(DH, CH);  /* 024c add dh, ch */
  DH = op_dec8(DH);  /* 024e dec dh */
  CYC(11); rt_int(0x10, 0x222b0250u);  /* 0250 int 0x10 */
  AX = POP();  /* 0252 pop ax */
  AL = AH;  /* 0253 mov al, ah */
  AH = 0x5;  /* 0255 mov ah, 5 */
  CYC(4); rt_int(0x10, 0x222b0257u);  /* 0257 int 0x10 */
  BP = POP();  /* 0259 pop bp */
  CYC(2); RETF();  /* 025a retf  */
}

void io_222b_025b(void) {
  FN_ENTER(0x222b025bu);
  PUSH(BP);  /* 025b push bp */
  BP = SP;  /* 025c mov bp, sp */
  DX = 0x3d4;  /* 025e mov dx, 0x3d4 */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0261 mov ax, word ptr [bp + 6] */
  BL = AL;  /* 0264 mov bl, al */
  AL = 0xe;  /* 0266 mov al, 0xe */
  CYC(7); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0268 out dx, ax */
  AL = op_inc8(AL);  /* 0269 inc al */
  AH = BL;  /* 026b mov ah, bl */
  CYC(3); rt_out(DX, AL); rt_out(DX+1, AH);  /* 026d out dx, ax */
  BP = POP();  /* 026e pop bp */
  CYC(2); RETF();  /* 026f retf  */
}

void io_222b_0270(void) {
  FN_ENTER(0x222b0270u);
  DX = 0x3d4;  /* 0270 mov dx, 0x3d4 */
  AL = 0xe;  /* 0273 mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 0275 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0276 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0277 in al, dx */
  AH = AL;  /* 0278 mov ah, al */
  DX = op_dec16(DX);  /* 027a dec dx */
  AL = 0xf;  /* 027b mov al, 0xf */
  CYC(4); rt_out(DX, AL);  /* 027d out dx, al */
  CYC(1); AL = rt_in(DX);  /* 027e in al, dx */
  CYC(1); RETF();  /* 027f retf  */
}

void fn_2253_0000(void) {
  FN_ENTER(0x22530000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  PUSH(ES);  /* 0003 push es */
  PUSH(DI);  /* 0004 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0005 mov ax, word ptr [bp + 0xa] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0008 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x2253000bu);  /* 000b mul bx */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 000d mov cx, word ptr [bp + 6] */
  CX = (uint16_t)(CX >> 1);  /* 0010 shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 0012 shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 0014 shr cx, 1 */
  AX = op_add16(AX, CX);  /* 0016 add ax, cx */
  DX = op_adc16(DX, 0x0);  /* 0018 adc dx, 0 */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 001b les di, ptr [bp + 0xc] */
  WR16(ES,DI,AX);  /* 001e mov word ptr es:[di], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0021 les di, ptr [bp + 0x10] */
  WR16(ES,DI,DX);  /* 0024 mov word ptr es:[di], dx */
  DI = POP();  /* 0027 pop di */
  ES = POP();  /* 0028 pop es */
  BP = POP();  /* 0029 pop bp */
  CYC(21); RETF();  /* 002a retf  */
}

void fn_2253_002b(void) {
  FN_ENTER(0x2253002bu);
  PUSH(BP);  /* 002b push bp */
  BP = SP;  /* 002c mov bp, sp */
  PUSH(ES);  /* 002e push es */
  PUSH(DI);  /* 002f push di */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0030 mov ax, word ptr [bp + 0xa] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0033 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x22530036u);  /* 0036 mul bx */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0038 add ax, word ptr [bp + 6] */
  DX = op_adc16(DX, 0x0);  /* 003b adc dx, 0 */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 003e les di, ptr [bp + 0xc] */
  WR16(ES,DI,AX);  /* 0041 mov word ptr es:[di], ax */
  { uint16_t a_ = (uint16_t)(BP + 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0044 les di, ptr [bp + 0x10] */
  WR16(ES,DI,DX);  /* 0047 mov word ptr es:[di], dx */
  DI = POP();  /* 004a pop di */
  ES = POP();  /* 004b pop es */
  BP = POP();  /* 004c pop bp */
  CYC(17); RETF();  /* 004d retf  */
}

void fn_2253_004e(void) {
  FN_ENTER(0x2253004eu);
  PUSH(BP);  /* 004e push bp */
  BP = SP;  /* 004f mov bp, sp */
  PUSH(DS);  /* 0051 push ds */
  PUSH(ES);  /* 0052 push es */
  PUSH(DI);  /* 0053 push di */
  PUSH(SI);  /* 0054 push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0055 lds si, ptr [bp + 6] */
  AX = 0xa000;  /* 0058 mov ax, 0xa000 */
  ES = AX;  /* 005b mov es, ax */
  DI = RD16(SS,(uint16_t)(BP + 0xa));  /* 005d mov di, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0060 mov cx, word ptr [bp + 0xc] */
  CYC(12); str_movs16(1, DS);  /* 0063 rep movsw word ptr es:[di], word ptr [si] */
  SI = POP();  /* 0065 pop si */
  DI = POP();  /* 0066 pop di */
  ES = POP();  /* 0067 pop es */
  DS = POP();  /* 0068 pop ds */
  BP = POP();  /* 0069 pop bp */
  CYC(6); RETF();  /* 006a retf  */
}

void fn_2253_006b(void) {
  FN_ENTER(0x2253006bu);
  PUSH(BP);  /* 006b push bp */
  BP = SP;  /* 006c mov bp, sp */
  PUSH(DS);  /* 006e push ds */
  PUSH(DI);  /* 006f push di */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0070 les di, ptr [bp + 0xa] */
  CX = 0x8;  /* 0073 mov cx, 8 */
  AL = op_xor8(AL, AL);  /* 0076 xor al, al */
  CYC(8); str_stos8(1, DS);  /* 0078 rep stosb byte ptr es:[di], al */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 007a lds si, ptr [bp + 6] */
  DX = 0x4;  /* 007d mov dx, 4 */
  BL = 0x1;  /* 0080 mov bl, 1 */
  CYC(3);
 L_0082:
  CYC(1); CALL(fn_2253_02fa, 0x0085);  /* 0082 call 0x2fa */
  BL = op_shl8(BL, 1);  /* 0085 shl bl, 1 */
  DX = op_dec16(DX);  /* 0087 dec dx */
  CYC(3); if (!ZF) { POLL(); goto L_0082; }  /* 0088 jne 0x82 */
  DI = POP();  /* 008a pop di */
  DS = POP();  /* 008b pop ds */
  BP = POP();  /* 008c pop bp */
  CYC(4); RETF();  /* 008d retf  */
}

void fn_2253_008e(void) {
  FN_ENTER(0x2253008eu);
  PUSH(BP);  /* 008e push bp */
  BP = SP;  /* 008f mov bp, sp */
  PUSH(ES);  /* 0091 push es */
  PUSH(DI);  /* 0092 push di */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0093 les di, ptr [bp + 0xa] */
  AL = op_xor8(AL, AL);  /* 0096 xor al, al */
  CX = 0x4;  /* 0098 mov cx, 4 */
  CYC(8); str_stos8(1, DS);  /* 009b rep stosb byte ptr es:[di], al */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 009d lds si, ptr [bp + 6] */
  DX = 0x8;  /* 00a0 mov dx, 8 */
  BL = 0x80;  /* 00a3 mov bl, 0x80 */
  CYC(3);
 L_00a5:
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 00a5 les di, ptr [bp + 0xa] */
  CYC(2); CALL(fn_2253_030c, 0x00ab);  /* 00a8 call 0x30c */
  BL = op_shr8(BL, 1);  /* 00ab shr bl, 1 */
  DX = op_dec16(DX);  /* 00ad dec dx */
  CYC(3); if (!ZF) { POLL(); goto L_00a5; }  /* 00ae jne 0xa5 */
  DI = POP();  /* 00b0 pop di */
  ES = POP();  /* 00b1 pop es */
  BP = POP();  /* 00b2 pop bp */
  CYC(4); RETF();  /* 00b3 retf  */
}

void bios_2253_00b4(void) {
  FN_ENTER(0x225300b4u);
  PUSH(BP);  /* 00b4 push bp */
  BP = SP;  /* 00b5 mov bp, sp */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 00b7 mov bh, byte ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 00ba mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00bd mov dx, word ptr [bp + 0xa] */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 00c0 mov al, byte ptr [bp + 0xc] */
  AH = 0xc;  /* 00c3 mov ah, 0xc */
  CYC(8); rt_int(0x10, 0x225300c5u);  /* 00c5 int 0x10 */
  BP = POP();  /* 00c7 pop bp */
  CYC(2); RETF();  /* 00c8 retf  */
}

void bios_2253_00c9(void) {
  FN_ENTER(0x225300c9u);
  PUSH(BP);  /* 00c9 push bp */
  BP = SP;  /* 00ca mov bp, sp */
  BH = RD8(SS,(uint16_t)(BP + 0x6));  /* 00cc mov bh, byte ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 00cf mov cx, word ptr [bp + 8] */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 00d2 mov dx, word ptr [bp + 0xa] */
  AH = 0xd;  /* 00d5 mov ah, 0xd */
  CYC(7); rt_int(0x10, 0x225300d7u);  /* 00d7 int 0x10 */
  AH = op_xor8(AH, AH);  /* 00d9 xor ah, ah */
  BP = POP();  /* 00db pop bp */
  CYC(3); RETF();  /* 00dc retf  */
}

void io_2253_00dd(void) {
  FN_ENTER(0x225300ddu);
  PUSH(BP);  /* 00dd push bp */
  BP = SP;  /* 00de mov bp, sp */
  PUSH(ES);  /* 00e0 push es */
  PUSH(DI);  /* 00e1 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 00e2 mov ax, word ptr [bp + 0xc] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 00e5 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x225300e8u);  /* 00e8 mul bx */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 00ea add ax, word ptr [bp + 6] */
  DX = op_adc16(DX, 0x0);  /* 00ed adc dx, 0 */
  DX = op_and16(DX, 0xf);  /* 00f0 and dx, 0xf */
  PUSH(AX);  /* 00f3 push ax */
  AL = DL;  /* 00f4 mov al, dl */
  DX = 0x3cd;  /* 00f6 mov dx, 0x3cd */
  CYC(14); rt_out(DX, AL);  /* 00f9 out dx, al */
  AX = 0xa000;  /* 00fa mov ax, 0xa000 */
  ES = AX;  /* 00fd mov es, ax */
  DI = POP();  /* 00ff pop di */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0100 mov al, byte ptr [bp + 0xa] */
  WR8(ES,DI,AL);  /* 0103 mov byte ptr es:[di], al */
  DI = POP();  /* 0106 pop di */
  ES = POP();  /* 0107 pop es */
  BP = POP();  /* 0108 pop bp */
  CYC(9); RETF();  /* 0109 retf  */
}

void io_2253_010a(void) {
  FN_ENTER(0x2253010au);
  PUSH(BP);  /* 010a push bp */
  BP = SP;  /* 010b mov bp, sp */
  PUSH(DS);  /* 010d push ds */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 010e mov ax, word ptr [bp + 0xa] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0111 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x22530114u);  /* 0114 mul bx */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 0116 add ax, word ptr [bp + 6] */
  DX = op_adc16(DX, 0x0);  /* 0119 adc dx, 0 */
  DX = (uint16_t)(DX & 0x7);  /* 011c and dx, 7 */
  PUSH(AX);  /* 011f push ax */
  AL = DL;  /* 0120 mov al, dl */
  AL = (uint8_t)(AL << 1);  /* 0122 shl al, 1 */
  AL = (uint8_t)(AL << 1);  /* 0124 shl al, 1 */
  AL = (uint8_t)(AL << 1);  /* 0126 shl al, 1 */
  AL = (uint8_t)(AL << 1);  /* 0128 shl al, 1 */
  DX = 0x3cd;  /* 012a mov dx, 0x3cd */
  CYC(17); rt_out(DX, AL); rt_out(DX+1, AH);  /* 012d out dx, ax */
  AX = 0xa000;  /* 012e mov ax, 0xa000 */
  DS = AX;  /* 0131 mov ds, ax */
  SI = POP();  /* 0133 pop si */
  AL = RD8(DS,SI);  /* 0134 mov al, byte ptr [si] */
  AH = op_xor8(AH, AH);  /* 0136 xor ah, ah */
  DS = POP();  /* 0138 pop ds */
  BP = POP();  /* 0139 pop bp */
  CYC(8); RETF();  /* 013a retf  */
}

void io_2253_013b(void) {
  FN_ENTER(0x2253013bu);
  PUSH(BP);  /* 013b push bp */
  BP = SP;  /* 013c mov bp, sp */
  PUSH(ES);  /* 013e push es */
  PUSH(DI);  /* 013f push di */
  AX = 0x3ce;  /* 0140 mov ax, 0x3ce */
  DX = AX;  /* 0143 mov dx, ax */
  AX = 0x8;  /* 0145 mov ax, 8 */
  CYC(8); rt_out(DX, AL);  /* 0148 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0149 inc dx */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 014a mov cx, word ptr [bp + 6] */
  CX = op_and16(CX, 0x7);  /* 014d and cx, 7 */
  AL = 0x80;  /* 0150 mov al, 0x80 */
  AL = op_shr8(AL, CL);  /* 0152 shr al, cl */
  CYC(6); rt_out(DX, AL);  /* 0154 out dx, al */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0155 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX >> 1);  /* 0158 shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 015a shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 015c shr ax, 1 */
  PUSH(AX);  /* 015e push ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 015f mov ax, word ptr [bp + 0xa] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0162 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x22530165u);  /* 0165 mul bx */
  CX = POP();  /* 0167 pop cx */
  AX = op_add16(AX, CX);  /* 0168 add ax, cx */
  DI = AX;  /* 016a mov di, ax */
  AX = 0xa000;  /* 016c mov ax, 0xa000 */
  ES = AX;  /* 016f mov es, ax */
  BL = RD8(ES,DI);  /* 0171 mov bl, byte ptr es:[di] */
  WR8(ES,DI,BL);  /* 0174 mov byte ptr es:[di], bl */
  DI = POP();  /* 0177 pop di */
  ES = POP();  /* 0178 pop es */
  BP = POP();  /* 0179 pop bp */
  CYC(19); RETF();  /* 017a retf  */
}

void io_2253_01f6(void) {
  FN_ENTER(0x225301f6u);
  PUSH(BP);  /* 01f6 push bp */
  BP = SP;  /* 01f7 mov bp, sp */
  PUSH(ES);  /* 01f9 push es */
  PUSH(DI);  /* 01fa push di */
  AX = 0xa000;  /* 01fb mov ax, 0xa000 */
  ES = AX;  /* 01fe mov es, ax */
  AX = 0x50;  /* 0200 mov ax, 0x50 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0203 mov dx, word ptr [bp + 8] */
  op_mul16(DX, 0x22530206u);  /* 0206 mul dx */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0208 mov cx, word ptr [bp + 6] */
  PUSH(CX);  /* 020b push cx */
  CX = (uint16_t)(CX >> 1);  /* 020c shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 020e shr cx, 1 */
  AX = (uint16_t)(AX + CX);  /* 0210 add ax, cx */
  DI = AX;  /* 0212 mov di, ax */
  CX = POP();  /* 0214 pop cx */
  CL = op_and8(CL, 0x3);  /* 0215 and cl, 3 */
  AH = 0x1;  /* 0218 mov ah, 1 */
  AH = op_shl8(AH, CL);  /* 021a shl ah, cl */
  DX = 0x3c4;  /* 021c mov dx, 0x3c4 */
  AL = 0x2;  /* 021f mov al, 2 */
  CYC(22); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0221 out dx, ax */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0222 mov al, byte ptr [bp + 0xa] */
  CYC(2); str_stos8(0, DS);  /* 0225 stosb byte ptr es:[di], al */
  DI = POP();  /* 0226 pop di */
  ES = POP();  /* 0227 pop es */
  BP = POP();  /* 0228 pop bp */
  CYC(4); RETF();  /* 0229 retf  */
}

void io_2253_022a(void) {
  FN_ENTER(0x2253022au);
  PUSH(BP);  /* 022a push bp */
  BP = SP;  /* 022b mov bp, sp */
  PUSH(DS);  /* 022d push ds */
  PUSH(SI);  /* 022e push si */
  AX = 0xa000;  /* 022f mov ax, 0xa000 */
  DS = AX;  /* 0232 mov ds, ax */
  AX = 0x50;  /* 0234 mov ax, 0x50 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0237 mov dx, word ptr [bp + 8] */
  op_mul16(DX, 0x2253023au);  /* 023a mul dx */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 023c mov cx, word ptr [bp + 6] */
  PUSH(CX);  /* 023f push cx */
  CX = (uint16_t)(CX >> 1);  /* 0240 shr cx, 1 */
  CX = (uint16_t)(CX >> 1);  /* 0242 shr cx, 1 */
  AX = (uint16_t)(AX + CX);  /* 0244 add ax, cx */
  SI = AX;  /* 0246 mov si, ax */
  AX = POP();  /* 0248 pop ax */
  AL = (uint8_t)(AL & 0x3);  /* 0249 and al, 3 */
  AH = AL;  /* 024b mov ah, al */
  DX = 0x3ce;  /* 024d mov dx, 0x3ce */
  AL = 0x4;  /* 0250 mov al, 4 */
  CYC(21); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0252 out dx, ax */
  AL = RD8(DS,SI);  /* 0253 mov al, byte ptr [si] */
  AH = op_xor8(AH, AH);  /* 0255 xor ah, ah */
  SI = POP();  /* 0257 pop si */
  DS = POP();  /* 0258 pop ds */
  BP = POP();  /* 0259 pop bp */
  CYC(6); RETF();  /* 025a retf  */
}

void fn_2253_025b(void) {
  FN_ENTER(0x2253025bu);
  PUSH(BP);  /* 025b push bp */
  BP = SP;  /* 025c mov bp, sp */
  PUSH(ES);  /* 025e push es */
  PUSH(DI);  /* 025f push di */
  AX = 0xa000;  /* 0260 mov ax, 0xa000 */
  ES = AX;  /* 0263 mov es, ax */
  DI = op_xor16(DI, DI);  /* 0265 xor di, di */
  CX = 0x8000;  /* 0267 mov cx, 0x8000 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 026a mov al, byte ptr [bp + 6] */
  CYC(10); str_stos16(1, DS);  /* 026d rep stosw word ptr es:[di], ax */
  DI = POP();  /* 026f pop di */
  ES = POP();  /* 0270 pop es */
  BP = POP();  /* 0271 pop bp */
  CYC(4); RETF();  /* 0272 retf  */
}

void fn_2253_0273(void) {
  FN_ENTER(0x22530273u);
  PUSH(BP);  /* 0273 push bp */
  BP = SP;  /* 0274 mov bp, sp */
  PUSH(ES);  /* 0276 push es */
  PUSH(DI);  /* 0277 push di */
  AX = 0xa000;  /* 0278 mov ax, 0xa000 */
  ES = AX;  /* 027b mov es, ax */
  DI = RD16(SS,(uint16_t)(BP + 0xa));  /* 027d mov di, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0280 mov cx, word ptr [bp + 8] */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0283 mov al, byte ptr [bp + 6] */
  CYC(10); str_stos8(1, DS);  /* 0286 rep stosb byte ptr es:[di], al */
  DI = POP();  /* 0288 pop di */
  ES = POP();  /* 0289 pop es */
  BP = POP();  /* 028a pop bp */
  CYC(4); RETF();  /* 028b retf  */
}

void fn_2253_028c(void) {
  FN_ENTER(0x2253028cu);
  PUSH(BP);  /* 028c push bp */
  BP = SP;  /* 028d mov bp, sp */
  PUSH(ES);  /* 028f push es */
  PUSH(DI);  /* 0290 push di */
  PUSH(DS);  /* 0291 push ds */
  PUSH(SI);  /* 0292 push si */
  AX = 0xa000;  /* 0293 mov ax, 0xa000 */
  ES = AX;  /* 0296 mov es, ax */
  DI = op_xor16(DI, DI);  /* 0298 xor di, di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 029a lds si, ptr [bp + 6] */
  CX = 0x8000;  /* 029d mov cx, 0x8000 */
  CYC(12); str_movs16(1, DS);  /* 02a0 rep movsw word ptr es:[di], word ptr [si] */
  SI = POP();  /* 02a2 pop si */
  DS = POP();  /* 02a3 pop ds */
  DI = POP();  /* 02a4 pop di */
  ES = POP();  /* 02a5 pop es */
  BP = POP();  /* 02a6 pop bp */
  CYC(6); RETF();  /* 02a7 retf  */
}

void fn_2253_02a8(void) {
  FN_ENTER(0x225302a8u);
  PUSH(BP);  /* 02a8 push bp */
  BP = SP;  /* 02a9 mov bp, sp */
  PUSH(DS);  /* 02ab push ds */
  PUSH(ES);  /* 02ac push es */
  PUSH(DI);  /* 02ad push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 02ae lds si, ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 02b1 mov cx, word ptr [bp + 0xa] */
  AX = 0xa000;  /* 02b4 mov ax, 0xa000 */
  ES = AX;  /* 02b7 mov es, ax */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 02b9 mov di, word ptr [bp + 0xc] */
  CYC(11); str_movs8(1, DS);  /* 02bc rep movsb byte ptr es:[di], byte ptr [si] */
  DI = POP();  /* 02be pop di */
  ES = POP();  /* 02bf pop es */
  DS = POP();  /* 02c0 pop ds */
  BP = POP();  /* 02c1 pop bp */
  CYC(5); RETF();  /* 02c2 retf  */
}

void fn_2253_02c3(void) {
  FN_ENTER(0x225302c3u);
  PUSH(BP);  /* 02c3 push bp */
  BP = SP;  /* 02c4 mov bp, sp */
  PUSH(ES);  /* 02c6 push es */
  PUSH(DI);  /* 02c7 push di */
  PUSH(DS);  /* 02c8 push ds */
  PUSH(SI);  /* 02c9 push si */
  AX = 0xa000;  /* 02ca mov ax, 0xa000 */
  ES = AX;  /* 02cd mov es, ax */
  DI = op_xor16(DI, DI);  /* 02cf xor di, di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 02d1 lds si, ptr [bp + 6] */
  CX = 0x8000;  /* 02d4 mov cx, 0x8000 */
  CYC(12); str_movs16(1, DS);  /* 02d7 rep movsw word ptr es:[di], word ptr [si] */
  SI = POP();  /* 02d9 pop si */
  DS = POP();  /* 02da pop ds */
  DI = POP();  /* 02db pop di */
  ES = POP();  /* 02dc pop es */
  BP = POP();  /* 02dd pop bp */
  CYC(6); RETF();  /* 02de retf  */
}

void fn_2253_02df(void) {
  FN_ENTER(0x225302dfu);
  PUSH(BP);  /* 02df push bp */
  BP = SP;  /* 02e0 mov bp, sp */
  PUSH(ES);  /* 02e2 push es */
  PUSH(DS);  /* 02e3 push ds */
  PUSH(DI);  /* 02e4 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 02e5 les di, ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 02e8 mov cx, word ptr [bp + 0xa] */
  AX = 0xa000;  /* 02eb mov ax, 0xa000 */
  DS = AX;  /* 02ee mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0xc));  /* 02f0 mov si, word ptr [bp + 0xc] */
  CYC(11); str_movs8(1, DS);  /* 02f3 rep movsb byte ptr es:[di], byte ptr [si] */
  DI = POP();  /* 02f5 pop di */
  DS = POP();  /* 02f6 pop ds */
  ES = POP();  /* 02f7 pop es */
  BP = POP();  /* 02f8 pop bp */
  CYC(5); RETF();  /* 02f9 retf  */
}

void fn_2253_02fa(void) {
  FN_ENTER(0x225302fau);
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 02fa les di, ptr [bp + 0xa] */
  CYC(2); str_lods8(0, DS);  /* 02fd lodsb al, byte ptr [si] */
  CX = 0x8;  /* 02fe mov cx, 8 */
  CYC(1);
 L_0301:
  AL = op_rcl8(AL, 1);  /* 0301 rcl al, 1 */
  CYC(2); if (!CF) { goto L_0308; }  /* 0303 jae 0x308 */
  WR8(ES,DI,op_or8(RD8(ES,DI), BL));  /* 0305 or byte ptr es:[di], bl */
  CYC(1);
 L_0308:
  DI = op_inc16(DI);  /* 0308 inc di */
  CYC(2); if (--CX) { POLL(); goto L_0301; }  /* 0309 loop 0x301 */
  CYC(1); RETN();  /* 030b ret  */
}

void fn_2253_030c(void) {
  FN_ENTER(0x2253030cu);
  CYC(1); str_lods8(0, DS);  /* 030c lodsb al, byte ptr [si] */
  CX = 0x4;  /* 030d mov cx, 4 */
  CYC(1);
 L_0310:
  AL = op_rcr8(AL, 1);  /* 0310 rcr al, 1 */
  CYC(2); if (!CF) { goto L_0317; }  /* 0312 jae 0x317 */
  WR8(ES,DI,op_or8(RD8(ES,DI), BL));  /* 0314 or byte ptr es:[di], bl */
  CYC(1);
 L_0317:
  DI = op_inc16(DI);  /* 0317 inc di */
  CYC(2); if (--CX) { POLL(); goto L_0310; }  /* 0318 loop 0x310 */
  CYC(1); RETN();  /* 031a ret  */
}

void fn_2253_031b(void) {
  FN_ENTER(0x2253031bu);
  PUSH(BP);  /* 031b push bp */
  BP = SP;  /* 031c mov bp, sp */
  PUSH(ES);  /* 031e push es */
  PUSH(DS);  /* 031f push ds */
  PUSH(DI);  /* 0320 push di */
  PUSH(SI);  /* 0321 push si */
  AX = 0xa000;  /* 0322 mov ax, 0xa000 */
  ES = AX;  /* 0325 mov es, ax */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0327 mov ax, word ptr [bp + 0x12] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 032a mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x2253032du);  /* 032d mul bx */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x6)));  /* 032f add ax, word ptr [bp + 6] */
  DI = AX;  /* 0332 mov di, ax */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0334 lds si, ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0337 mov dx, word ptr [bp + 0x10] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 033a mov bx, word ptr [bp + 0x12] */
  BX = (uint16_t)(BX - RD16(SS,(uint16_t)(BP + 0xe)));  /* 033d sub bx, word ptr [bp + 0xe] */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0340 mov ax, word ptr [bp + 0xe] */
  CYC(18);
 L_0343:
  CX = AX;  /* 0343 mov cx, ax */
  CYC(2); str_movs8(1, DS);  /* 0345 rep movsb byte ptr es:[di], byte ptr [si] */
  DI = op_add16(DI, BX);  /* 0347 add di, bx */
  DX = op_dec16(DX);  /* 0349 dec dx */
  CYC(3); if ((!ZF&&SF==OF)) { POLL(); goto L_0343; }  /* 034a jg 0x343 */
  SI = POP();  /* 034c pop si */
  DI = POP();  /* 034d pop di */
  DS = POP();  /* 034e pop ds */
  ES = POP();  /* 034f pop es */
  BP = POP();  /* 0350 pop bp */
  CYC(6); RETF();  /* 0351 retf  */
}

void fn_2253_0352(void) {
  FN_ENTER(0x22530352u);
  PUSH(BP);  /* 0352 push bp */
  BP = SP;  /* 0353 mov bp, sp */
  PUSH(ES);  /* 0355 push es */
  PUSH(DS);  /* 0356 push ds */
  PUSH(DI);  /* 0357 push di */
  PUSH(SI);  /* 0358 push si */
  AX = 0xa000;  /* 0359 mov ax, 0xa000 */
  DS = AX;  /* 035c mov ds, ax */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 035e mov ax, word ptr [bp + 0x12] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0361 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x22530364u);  /* 0364 mul bx */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x6)));  /* 0366 add ax, word ptr [bp + 6] */
  SI = AX;  /* 0369 mov si, ax */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 036b les di, ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x10));  /* 036e mov dx, word ptr [bp + 0x10] */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0371 mov bx, word ptr [bp + 0x12] */
  BX = (uint16_t)(BX - RD16(SS,(uint16_t)(BP + 0xe)));  /* 0374 sub bx, word ptr [bp + 0xe] */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0377 mov ax, word ptr [bp + 0xe] */
  CYC(18);
 L_037a:
  CX = AX;  /* 037a mov cx, ax */
  CYC(2); str_movs8(1, DS);  /* 037c rep movsb byte ptr es:[di], byte ptr [si] */
  SI = op_add16(SI, BX);  /* 037e add si, bx */
  DX = op_dec16(DX);  /* 0380 dec dx */
  CYC(3); if ((!ZF&&SF==OF)) { POLL(); goto L_037a; }  /* 0381 jg 0x37a */
  SI = POP();  /* 0383 pop si */
  DI = POP();  /* 0384 pop di */
  DS = POP();  /* 0385 pop ds */
  ES = POP();  /* 0386 pop es */
  BP = POP();  /* 0387 pop bp */
  CYC(6); RETF();  /* 0388 retf  */
}

void fn_2253_0389(void) {
  FN_ENTER(0x22530389u);
  PUSH(BP);  /* 0389 push bp */
  BP = SP;  /* 038a mov bp, sp */
  PUSH(ES);  /* 038c push es */
  PUSH(DI);  /* 038d push di */
  AX = 0xa000;  /* 038e mov ax, 0xa000 */
  ES = AX;  /* 0391 mov es, ax */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0393 mov ax, word ptr [bp + 0x10] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0396 mov bx, word ptr [bp + 8] */
  op_mul16(BX, 0x22530399u);  /* 0399 mul bx */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x6)));  /* 039b add ax, word ptr [bp + 6] */
  DI = AX;  /* 039e mov di, ax */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 03a0 mov dx, word ptr [bp + 0xe] */
  BX = RD16(SS,(uint16_t)(BP + 0x10));  /* 03a3 mov bx, word ptr [bp + 0x10] */
  BX = (uint16_t)(BX - RD16(SS,(uint16_t)(BP + 0xc)));  /* 03a6 sub bx, word ptr [bp + 0xc] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 03a9 mov cx, word ptr [bp + 0xc] */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 03ac mov al, byte ptr [bp + 0xa] */
  CYC(16);
 L_03af:
  PUSH(CX);  /* 03af push cx */
  CYC(2); str_stos8(1, DS);  /* 03b0 rep stosb byte ptr es:[di], al */
  CX = POP();  /* 03b2 pop cx */
  DI = op_add16(DI, BX);  /* 03b3 add di, bx */
  DX = op_dec16(DX);  /* 03b5 dec dx */
  CYC(4); if ((!ZF&&SF==OF)) { POLL(); goto L_03af; }  /* 03b6 jg 0x3af */
  DI = POP();  /* 03b8 pop di */
  ES = POP();  /* 03b9 pop es */
  BP = POP();  /* 03ba pop bp */
  CYC(4); RETF();  /* 03bb retf  */
}

void fn_228e_000c(void) {
  FN_ENTER(0x228e000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  PUSH(SI);  /* 000f push si */
  PUSH(DI);  /* 0010 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0011 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0014 mov di, word ptr [bp + 8] */
  PUSH(0xf);  /* 0017 push 0xf */
  CYC(8); CALLF(fn_218c_00d7, 0x001e, SEG(0x228e));  /* 0019 lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 001e inc sp */
  SP = op_inc16(SP);  /* 001f inc sp */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0020 mov al, byte ptr [bp + 0xa] */
  AX = (uint16_t)(int8_t)AL;  /* 0023 cwde  */
  PUSH(AX);  /* 0024 push ax */
  CYC(6); CALLF(fn_218c_00b5, 0x002a, SEG(0x228e));  /* 0025 lcall 0x218c, 0xb5 */
  SP = (uint16_t)(SP + 1);  /* 002a inc sp */
  SP = op_inc16(SP);  /* 002b inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 002c push word ptr [bp + 0xc] */
  PUSH(DI);  /* 002f push di */
  PUSH(SI);  /* 0030 push si */
  CYC(6); CALLF(io_2253_013b, 0x0036, SEG(0x228e));  /* 0031 lcall 0x2253, 0x13b */
  SP = op_add16(SP, 0x6);  /* 0036 add sp, 6 */
  PUSH(0xff);  /* 0039 push 0xff */
  CYC(3); CALLF(fn_218c_011b, 0x0041, SEG(0x228e));  /* 003c lcall 0x218c, 0x11b */
  SP = (uint16_t)(SP + 1);  /* 0041 inc sp */
  SP = op_inc16(SP);  /* 0042 inc sp */
  PUSH(0x0);  /* 0043 push 0 */
  CYC(4); CALLF(fn_218c_00d7, 0x004a, SEG(0x228e));  /* 0045 lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 004a inc sp */
  SP = op_inc16(SP);  /* 004b inc sp */
  DI = POP();  /* 004c pop di */
  SI = POP();  /* 004d pop si */
  BP = POP();  /* 004e pop bp */
  CYC(6); RETF();  /* 004f retf  */
}

void fn_228e_0050(void) {
  FN_ENTER(0x228e0050u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x6);  /* 0050 enter 6, 0 */
  PUSH(SI);  /* 0054 push si */
  PUSH(DI);  /* 0055 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0056 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0059 mov di, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 005c mov word ptr [bp - 6], 0 */
  PUSH(0xf);  /* 0061 push 0xf */
  CYC(8); CALLF(fn_218c_00d7, 0x0068, SEG(0x228e));  /* 0063 lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 0068 inc sp */
  SP = op_inc16(SP);  /* 0069 inc sp */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 006a mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 006d cwde  */
  PUSH(AX);  /* 006e push ax */
  CYC(6); CALLF(fn_218c_00b5, 0x0074, SEG(0x228e));  /* 006f lcall 0x218c, 0xb5 */
  SP = (uint16_t)(SP + 1);  /* 0074 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0075 inc sp */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0076 mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0079 mov word ptr [bp - 4], ax */
  CX = 0x3;  /* 007c mov cx, 3 */
  AX = (uint16_t)(AX << 1);  /* 007f shl ax, 1 */
  CX = (uint16_t)(CX - AX);  /* 0081 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0083 mov word ptr [bp - 2], cx */
  CYC(8);
 L_0086:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0086 mov ax, word ptr [bp - 4] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), AX);  /* 0089 cmp word ptr [bp - 6], ax */
  CYC(3); if ((SF==OF)) { goto L_00d1; }  /* 008c jge 0xd1 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 008e push word ptr [bp + 0xe] */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 0091 mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 0094 cwde  */
  PUSH(AX);  /* 0095 push ax */
  PUSH(DI);  /* 0096 push di */
  PUSH(SI);  /* 0097 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0098 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 009b push word ptr [bp - 6] */
  CYC(9); CALLF(fn_228e_0b4e, 0x00a3, SEG(0x228e));  /* 009e lcall 0x228e, 0xb4e */
  SP = (uint16_t)(SP + 0xc);  /* 00a3 add sp, 0xc */
  /* 00a6 cmp word ptr [bp - 2], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0x2)) - 0x0) >= 0) { goto L_00ba; }  /* 00aa jns 0xba */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 00ac mov ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX << 2);  /* 00af shl ax, 2 */
  AX = (uint16_t)(AX + 0x6);  /* 00b2 add ax, 6 */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + AX));  /* 00b5 add word ptr [bp - 2], ax */
  CYC(5); goto L_00cc;  /* 00b8 jmp 0xcc */
 L_00ba:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 00ba mov ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x4)));  /* 00bd sub ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX << 2);  /* 00c0 shl ax, 2 */
  AX = (uint16_t)(AX + 0xa);  /* 00c3 add ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + AX));  /* 00c6 add word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) - 1));  /* 00c9 dec word ptr [bp - 4] */
  CYC(6);
 L_00cc:
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 00cc inc word ptr [bp - 6] */
  CYC(2); POLL(); goto L_0086;  /* 00cf jmp 0x86 */
 L_00d1:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 00d1 mov ax, word ptr [bp - 4] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), AX);  /* 00d4 cmp word ptr [bp - 6], ax */
  CYC(3); if (!ZF) { goto L_00f1; }  /* 00d7 jne 0xf1 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 00d9 push word ptr [bp + 0xe] */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 00dc mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 00df cwde  */
  PUSH(AX);  /* 00e0 push ax */
  PUSH(DI);  /* 00e1 push di */
  PUSH(SI);  /* 00e2 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 00e3 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 00e6 push word ptr [bp - 6] */
  CYC(9); CALLF(fn_228e_0b4e, 0x00ee, SEG(0x228e));  /* 00e9 lcall 0x228e, 0xb4e */
  SP = op_add16(SP, 0xc);  /* 00ee add sp, 0xc */
  CYC(1);
 L_00f1:
  PUSH(0xff);  /* 00f1 push 0xff */
  CYC(2); CALLF(fn_218c_011b, 0x00f9, SEG(0x228e));  /* 00f4 lcall 0x218c, 0x11b */
  SP = (uint16_t)(SP + 1);  /* 00f9 inc sp */
  SP = op_inc16(SP);  /* 00fa inc sp */
  PUSH(0x0);  /* 00fb push 0 */
  CYC(4); CALLF(fn_218c_00d7, 0x0102, SEG(0x228e));  /* 00fd lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 0102 inc sp */
  SP = op_inc16(SP);  /* 0103 inc sp */
  DI = POP();  /* 0104 pop di */
  SI = POP();  /* 0105 pop si */
  SP = BP; BP = POP();  /* 0106 leave  */
  CYC(6); RETF();  /* 0107 retf  */
}

void fn_228e_0108(void) {
  FN_ENTER(0x228e0108u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x6);  /* 0108 enter 6, 0 */
  PUSH(SI);  /* 010c push si */
  PUSH(DI);  /* 010d push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 010e mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0111 mov di, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0114 mov word ptr [bp - 6], 0 */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0119 mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 011c mov word ptr [bp - 4], ax */
  CX = 0x3;  /* 011f mov cx, 3 */
  AX = (uint16_t)(AX << 1);  /* 0122 shl ax, 1 */
  CX = (uint16_t)(CX - AX);  /* 0124 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0126 mov word ptr [bp - 2], cx */
  CYC(12);
 L_0129:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0129 mov ax, word ptr [bp - 4] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), AX);  /* 012c cmp word ptr [bp - 6], ax */
  CYC(3); if ((SF==OF)) { goto L_0174; }  /* 012f jge 0x174 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0131 push word ptr [bp + 0xe] */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 0134 mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 0137 cwde  */
  PUSH(AX);  /* 0138 push ax */
  PUSH(DI);  /* 0139 push di */
  PUSH(SI);  /* 013a push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 013b push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 013e push word ptr [bp - 6] */
  CYC(9); CALLF(fn_228e_0c20, 0x0146, SEG(0x228e));  /* 0141 lcall 0x228e, 0xc20 */
  SP = (uint16_t)(SP + 0xc);  /* 0146 add sp, 0xc */
  /* 0149 cmp word ptr [bp - 2], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0x2)) - 0x0) >= 0) { goto L_015d; }  /* 014d jns 0x15d */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 014f mov ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX << 2);  /* 0152 shl ax, 2 */
  AX = (uint16_t)(AX + 0x6);  /* 0155 add ax, 6 */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + AX));  /* 0158 add word ptr [bp - 2], ax */
  CYC(5); goto L_016f;  /* 015b jmp 0x16f */
 L_015d:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 015d mov ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x4)));  /* 0160 sub ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX << 2);  /* 0163 shl ax, 2 */
  AX = (uint16_t)(AX + 0xa);  /* 0166 add ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + AX));  /* 0169 add word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) - 1));  /* 016c dec word ptr [bp - 4] */
  CYC(6);
 L_016f:
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 016f inc word ptr [bp - 6] */
  CYC(2); POLL(); goto L_0129;  /* 0172 jmp 0x129 */
 L_0174:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0174 mov ax, word ptr [bp - 4] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), AX);  /* 0177 cmp word ptr [bp - 6], ax */
  CYC(3); if (!ZF) { goto L_0194; }  /* 017a jne 0x194 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 017c push word ptr [bp + 0xe] */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 017f mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 0182 cwde  */
  PUSH(AX);  /* 0183 push ax */
  PUSH(DI);  /* 0184 push di */
  PUSH(SI);  /* 0185 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0186 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0189 push word ptr [bp - 6] */
  CYC(9); CALLF(fn_228e_0c20, 0x0191, SEG(0x228e));  /* 018c lcall 0x228e, 0xc20 */
  SP = op_add16(SP, 0xc);  /* 0191 add sp, 0xc */
  CYC(1);
 L_0194:
  DI = POP();  /* 0194 pop di */
  SI = POP();  /* 0195 pop si */
  SP = BP; BP = POP();  /* 0196 leave  */
  CYC(4); RETF();  /* 0197 retf  */
}

void fn_228e_0198(void) {
  FN_ENTER(0x228e0198u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x6);  /* 0198 enter 6, 0 */
  PUSH(SI);  /* 019c push si */
  PUSH(DI);  /* 019d push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 019e mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 01a1 mov di, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 01a4 mov word ptr [bp - 6], 0 */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 01a9 mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 01ac mov word ptr [bp - 4], ax */
  CX = 0x3;  /* 01af mov cx, 3 */
  AX = (uint16_t)(AX << 1);  /* 01b2 shl ax, 1 */
  CX = (uint16_t)(CX - AX);  /* 01b4 sub cx, ax */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 01b6 mov word ptr [bp - 2], cx */
  CYC(12);
 L_01b9:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 01b9 mov ax, word ptr [bp - 4] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), AX);  /* 01bc cmp word ptr [bp - 6], ax */
  CYC(3); if ((SF==OF)) { goto L_0201; }  /* 01bf jge 0x201 */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 01c1 mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 01c4 cwde  */
  PUSH(AX);  /* 01c5 push ax */
  PUSH(DI);  /* 01c6 push di */
  PUSH(SI);  /* 01c7 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 01c8 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 01cb push word ptr [bp - 6] */
  CYC(8); CALLF(fn_228e_0d0a, 0x01d3, SEG(0x228e));  /* 01ce lcall 0x228e, 0xd0a */
  SP = (uint16_t)(SP + 0xa);  /* 01d3 add sp, 0xa */
  /* 01d6 cmp word ptr [bp - 2], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0x2)) - 0x0) >= 0) { goto L_01ea; }  /* 01da jns 0x1ea */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 01dc mov ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX << 2);  /* 01df shl ax, 2 */
  AX = (uint16_t)(AX + 0x6);  /* 01e2 add ax, 6 */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + AX));  /* 01e5 add word ptr [bp - 2], ax */
  CYC(5); goto L_01fc;  /* 01e8 jmp 0x1fc */
 L_01ea:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 01ea mov ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x4)));  /* 01ed sub ax, word ptr [bp - 4] */
  AX = (uint16_t)(AX << 2);  /* 01f0 shl ax, 2 */
  AX = (uint16_t)(AX + 0xa);  /* 01f3 add ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + AX));  /* 01f6 add word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) - 1));  /* 01f9 dec word ptr [bp - 4] */
  CYC(6);
 L_01fc:
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 01fc inc word ptr [bp - 6] */
  CYC(2); POLL(); goto L_01b9;  /* 01ff jmp 0x1b9 */
 L_0201:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0201 mov ax, word ptr [bp - 4] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), AX);  /* 0204 cmp word ptr [bp - 6], ax */
  CYC(3); if (!ZF) { goto L_021e; }  /* 0207 jne 0x21e */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 0209 mov al, byte ptr [bp + 0xc] */
  AX = (uint16_t)(int8_t)AL;  /* 020c cwde  */
  PUSH(AX);  /* 020d push ax */
  PUSH(DI);  /* 020e push di */
  PUSH(SI);  /* 020f push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0210 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0213 push word ptr [bp - 6] */
  CYC(8); CALLF(fn_228e_0d0a, 0x021b, SEG(0x228e));  /* 0216 lcall 0x228e, 0xd0a */
  SP = op_add16(SP, 0xa);  /* 021b add sp, 0xa */
  CYC(1);
 L_021e:
  DI = POP();  /* 021e pop di */
  SI = POP();  /* 021f pop si */
  SP = BP; BP = POP();  /* 0220 leave  */
  CYC(4); RETF();  /* 0221 retf  */
}

void fn_228e_0222(void) {
  FN_ENTER(0x228e0222u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x16);  /* 0222 enter 0x16, 0 */
  PUSH(SI);  /* 0226 push si */
  PUSH(DI);  /* 0227 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0228 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 022b mov di, word ptr [bp + 8] */
  PUSH(0xf);  /* 022e push 0xf */
  CYC(7); CALLF(fn_218c_00d7, 0x0235, SEG(0x228e));  /* 0230 lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 0235 inc sp */
  SP = op_inc16(SP);  /* 0236 inc sp */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0237 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 023a cwde  */
  PUSH(AX);  /* 023b push ax */
  CYC(6); CALLF(fn_218c_00b5, 0x0241, SEG(0x228e));  /* 023c lcall 0x218c, 0xb5 */
  SP = (uint16_t)(SP + 1);  /* 0241 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0242 inc sp */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0243 mov ax, word ptr [bp + 0xa] */
  AX = op_sub16(AX, SI);  /* 0246 sub ax, si */
  PUSH(AX);  /* 0248 push ax */
  CYC(6); CALLF(fn_1061_000c, 0x024e, SEG(0x228e));  /* 0249 lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 024e inc sp */
  SP = (uint16_t)(SP + 1);  /* 024f inc sp */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0250 mov word ptr [bp - 0x16], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0253 mov cx, word ptr [bp + 0xc] */
  CX = op_sub16(CX, DI);  /* 0256 sub cx, di */
  PUSH(CX);  /* 0258 push cx */
  CYC(7); CALLF(fn_1061_000c, 0x025e, SEG(0x228e));  /* 0259 lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 025e inc sp */
  SP = (uint16_t)(SP + 1);  /* 025f inc sp */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0260 mov word ptr [bp - 0x14], ax */
  /* 0263 cmp word ptr [bp - 0x16], ax  -- folded into the jump below */
  CYC(5); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x16)) >= (int16_t)AX) { goto L_026b; }  /* 0266 jge 0x26b */
  CYC(1); goto L_0339;  /* 0268 jmp 0x339 */
 L_026b:
  CX = SI;  /* 026b mov cx, si */
  /* 026d cmp cx, word ptr [bp + 0xa]  -- folded into the jump below */
  CYC(3); if ((int16_t)CX <= (int16_t)RD16(SS,(uint16_t)(BP + 0xa))) { goto L_02a1; }  /* 0270 jle 0x2a1 */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0272 mov dx, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0275 mov word ptr [bp - 0xc], dx */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0278 mov dx, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 027b mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 027e mov word ptr [bp - 8], cx */
  AX = op_or16(AX, AX);  /* 0281 or ax, ax */
  CYC(7); if (!ZF) { goto L_028c; }  /* 0283 jne 0x28c */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 0285 mov word ptr [bp - 4], 0 */
  CYC(2); goto L_02d1;  /* 028a jmp 0x2d1 */
 L_028c:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 028c mov ax, word ptr [bp + 0xc] */
  /* 028f cmp ax, di  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)DI) { goto L_029a; }  /* 0291 jle 0x29a */
  WR16(SS,(uint16_t)(BP - 0x4),0xffff);  /* 0293 mov word ptr [bp - 4], 0xffff */
  CYC(2); goto L_02d1;  /* 0298 jmp 0x2d1 */
 L_029a:
  WR16(SS,(uint16_t)(BP - 0x4),0x1);  /* 029a mov word ptr [bp - 4], 1 */
  CYC(2); goto L_02d1;  /* 029f jmp 0x2d1 */
 L_02a1:
  AX = SI;  /* 02a1 mov ax, si */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 02a3 mov word ptr [bp - 0xc], ax */
  AX = DI;  /* 02a6 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 02a8 mov word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 02ab mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 02ae mov word ptr [bp - 8], ax */
  /* 02b1 cmp word ptr [bp - 0x14], 0  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x14)) != 0x0) { goto L_02be; }  /* 02b5 jne 0x2be */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 02b7 mov word ptr [bp - 4], 0 */
  CYC(2); goto L_02d1;  /* 02bc jmp 0x2d1 */
 L_02be:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 02be mov ax, word ptr [bp + 0xc] */
  /* 02c1 cmp ax, di  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)DI) { goto L_02cc; }  /* 02c3 jle 0x2cc */
  WR16(SS,(uint16_t)(BP - 0x4),0x1);  /* 02c5 mov word ptr [bp - 4], 1 */
  CYC(2); goto L_02d1;  /* 02ca jmp 0x2d1 */
 L_02cc:
  WR16(SS,(uint16_t)(BP - 0x4),0xffff);  /* 02cc mov word ptr [bp - 4], 0xffff */
  CYC(1);
 L_02d1:
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 02d1 mov ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(AX << 1);  /* 02d4 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 02d6 mov word ptr [bp - 0x12], ax */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x16)));  /* 02d9 sub ax, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 02dc mov word ptr [bp - 0xe], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 02df mov ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x16)));  /* 02e2 sub ax, word ptr [bp - 0x16] */
  AX = op_shl16(AX, 1);  /* 02e5 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 02e7 mov word ptr [bp - 0x10], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 02ea push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 02ed push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 02f0 push word ptr [bp - 0xc] */
  CYC(13); CALLF(io_2253_013b, 0x02f8, SEG(0x228e));  /* 02f3 lcall 0x2253, 0x13b */
  SP = (uint16_t)(SP + 0x6);  /* 02f8 add sp, 6 */
  CYC(1);
 L_02fb:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 02fb mov ax, word ptr [bp - 0xc] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 02fe cmp ax, word ptr [bp - 8] */
  CYC(3); if ((SF!=OF)) { goto L_0306; }  /* 0301 jl 0x306 */
  CYC(1); goto L_0405;  /* 0303 jmp 0x405 */
 L_0306:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0306 inc word ptr [bp - 0xc] */
  /* 0309 cmp word ptr [bp - 0xe], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0xe)) - 0x0) >= 0) { goto L_0317; }  /* 030d jns 0x317 */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 030f mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0xe),op_add16(RD16(SS,(uint16_t)(BP - 0xe)), AX));  /* 0312 add word ptr [bp - 0xe], ax */
  CYC(3); goto L_0326;  /* 0315 jmp 0x326 */
 L_0317:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0317 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + AX));  /* 031a add word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 031d mov ax, word ptr [bp - 0xe] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x10)));  /* 0320 add ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0323 mov word ptr [bp - 0xe], ax */
  CYC(5);
 L_0326:
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0326 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0329 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 032c push word ptr [bp - 0xc] */
  CYC(4); CALLF(io_2253_013b, 0x0334, SEG(0x228e));  /* 032f lcall 0x2253, 0x13b */
  SP = (uint16_t)(SP + 0x6);  /* 0334 add sp, 6 */
  CYC(2); POLL(); goto L_02fb;  /* 0337 jmp 0x2fb */
 L_0339:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0339 mov ax, word ptr [bp + 0xc] */
  /* 033c cmp di, ax  -- folded into the jump below */
  CYC(3); if ((int16_t)DI <= (int16_t)AX) { goto L_0370; }  /* 033e jle 0x370 */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0340 mov cx, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 0343 mov word ptr [bp - 0xc], cx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0346 mov word ptr [bp - 0xa], ax */
  AX = DI;  /* 0349 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 034b mov word ptr [bp - 6], ax */
  /* 034e cmp word ptr [bp - 0x16], 0  -- folded into the jump below */
  CYC(7); if (RD16(SS,(uint16_t)(BP - 0x16)) != 0x0) { goto L_035b; }  /* 0352 jne 0x35b */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0354 mov word ptr [bp - 2], 0 */
  CYC(2); goto L_03a0;  /* 0359 jmp 0x3a0 */
 L_035b:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 035b mov ax, word ptr [bp + 0xa] */
  /* 035e cmp ax, si  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)SI) { goto L_0369; }  /* 0360 jle 0x369 */
  WR16(SS,(uint16_t)(BP - 0x2),0xffff);  /* 0362 mov word ptr [bp - 2], 0xffff */
  CYC(2); goto L_03a0;  /* 0367 jmp 0x3a0 */
 L_0369:
  WR16(SS,(uint16_t)(BP - 0x2),0x1);  /* 0369 mov word ptr [bp - 2], 1 */
  CYC(2); goto L_03a0;  /* 036e jmp 0x3a0 */
 L_0370:
  AX = SI;  /* 0370 mov ax, si */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0372 mov word ptr [bp - 0xc], ax */
  AX = DI;  /* 0375 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0377 mov word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 037a mov ax, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 037d mov word ptr [bp - 6], ax */
  /* 0380 cmp word ptr [bp - 0x16], 0  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x16)) != 0x0) { goto L_038d; }  /* 0384 jne 0x38d */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0386 mov word ptr [bp - 2], 0 */
  CYC(2); goto L_03a0;  /* 038b jmp 0x3a0 */
 L_038d:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 038d mov ax, word ptr [bp + 0xa] */
  /* 0390 cmp ax, si  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)SI) { goto L_039b; }  /* 0392 jle 0x39b */
  WR16(SS,(uint16_t)(BP - 0x2),0x1);  /* 0394 mov word ptr [bp - 2], 1 */
  CYC(2); goto L_03a0;  /* 0399 jmp 0x3a0 */
 L_039b:
  WR16(SS,(uint16_t)(BP - 0x2),0xffff);  /* 039b mov word ptr [bp - 2], 0xffff */
  CYC(1);
 L_03a0:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 03a0 mov ax, word ptr [bp - 0x16] */
  AX = (uint16_t)(AX << 1);  /* 03a3 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 03a5 mov word ptr [bp - 0x12], ax */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x14)));  /* 03a8 sub ax, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 03ab mov word ptr [bp - 0xe], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 03ae mov ax, word ptr [bp - 0x16] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x14)));  /* 03b1 sub ax, word ptr [bp - 0x14] */
  AX = op_shl16(AX, 1);  /* 03b4 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 03b6 mov word ptr [bp - 0x10], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 03b9 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 03bc push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 03bf push word ptr [bp - 0xc] */
  CYC(13); CALLF(io_2253_013b, 0x03c7, SEG(0x228e));  /* 03c2 lcall 0x2253, 0x13b */
  SP = (uint16_t)(SP + 0x6);  /* 03c7 add sp, 6 */
  CYC(1);
 L_03ca:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 03ca mov ax, word ptr [bp - 0xa] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x6)));  /* 03cd cmp ax, word ptr [bp - 6] */
  CYC(3); if ((SF==OF)) { goto L_0405; }  /* 03d0 jge 0x405 */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 1));  /* 03d2 inc word ptr [bp - 0xa] */
  /* 03d5 cmp word ptr [bp - 0xe], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0xe)) - 0x0) >= 0) { goto L_03e3; }  /* 03d9 jns 0x3e3 */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 03db mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0xe),op_add16(RD16(SS,(uint16_t)(BP - 0xe)), AX));  /* 03de add word ptr [bp - 0xe], ax */
  CYC(3); goto L_03f2;  /* 03e1 jmp 0x3f2 */
 L_03e3:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 03e3 mov ax, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + AX));  /* 03e6 add word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 03e9 mov ax, word ptr [bp - 0xe] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x10)));  /* 03ec add ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 03ef mov word ptr [bp - 0xe], ax */
  CYC(5);
 L_03f2:
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 03f2 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 03f5 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 03f8 push word ptr [bp - 0xc] */
  CYC(4); CALLF(io_2253_013b, 0x0400, SEG(0x228e));  /* 03fb lcall 0x2253, 0x13b */
  SP = (uint16_t)(SP + 0x6);  /* 0400 add sp, 6 */
  CYC(2); POLL(); goto L_03ca;  /* 0403 jmp 0x3ca */
 L_0405:
  PUSH(0xff);  /* 0405 push 0xff */
  CYC(2); CALLF(fn_218c_011b, 0x040d, SEG(0x228e));  /* 0408 lcall 0x218c, 0x11b */
  SP = (uint16_t)(SP + 1);  /* 040d inc sp */
  SP = op_inc16(SP);  /* 040e inc sp */
  PUSH(0x0);  /* 040f push 0 */
  CYC(4); CALLF(fn_218c_00d7, 0x0416, SEG(0x228e));  /* 0411 lcall 0x218c, 0xd7 */
  SP = (uint16_t)(SP + 1);  /* 0416 inc sp */
  SP = op_inc16(SP);  /* 0417 inc sp */
  DI = POP();  /* 0418 pop di */
  SI = POP();  /* 0419 pop si */
  SP = BP; BP = POP();  /* 041a leave  */
  CYC(6); RETF();  /* 041b retf  */
}

void fn_228e_041c(void) {
  FN_ENTER(0x228e041cu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x16);  /* 041c enter 0x16, 0 */
  PUSH(SI);  /* 0420 push si */
  PUSH(DI);  /* 0421 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0422 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0425 mov di, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0428 mov ax, word ptr [bp + 0xa] */
  AX = op_sub16(AX, SI);  /* 042b sub ax, si */
  PUSH(AX);  /* 042d push ax */
  CYC(9); CALLF(fn_1061_000c, 0x0433, SEG(0x228e));  /* 042e lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 0433 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0434 inc sp */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0435 mov word ptr [bp - 0x16], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0438 mov cx, word ptr [bp + 0xc] */
  CX = op_sub16(CX, DI);  /* 043b sub cx, di */
  PUSH(CX);  /* 043d push cx */
  CYC(7); CALLF(fn_1061_000c, 0x0443, SEG(0x228e));  /* 043e lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 0443 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0444 inc sp */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0445 mov word ptr [bp - 0x14], ax */
  /* 0448 cmp word ptr [bp - 0x16], ax  -- folded into the jump below */
  CYC(5); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x16)) >= (int16_t)AX) { goto L_0450; }  /* 044b jge 0x450 */
  CYC(1); goto L_0528;  /* 044d jmp 0x528 */
 L_0450:
  CX = SI;  /* 0450 mov cx, si */
  /* 0452 cmp cx, word ptr [bp + 0xa]  -- folded into the jump below */
  CYC(3); if ((int16_t)CX <= (int16_t)RD16(SS,(uint16_t)(BP + 0xa))) { goto L_0486; }  /* 0455 jle 0x486 */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0457 mov dx, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 045a mov word ptr [bp - 0xc], dx */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 045d mov dx, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0460 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 0463 mov word ptr [bp - 8], cx */
  AX = op_or16(AX, AX);  /* 0466 or ax, ax */
  CYC(7); if (!ZF) { goto L_0471; }  /* 0468 jne 0x471 */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 046a mov word ptr [bp - 4], 0 */
  CYC(2); goto L_04b6;  /* 046f jmp 0x4b6 */
 L_0471:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0471 mov ax, word ptr [bp + 0xc] */
  /* 0474 cmp ax, di  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)DI) { goto L_047f; }  /* 0476 jle 0x47f */
  WR16(SS,(uint16_t)(BP - 0x4),0xffff);  /* 0478 mov word ptr [bp - 4], 0xffff */
  CYC(2); goto L_04b6;  /* 047d jmp 0x4b6 */
 L_047f:
  WR16(SS,(uint16_t)(BP - 0x4),0x1);  /* 047f mov word ptr [bp - 4], 1 */
  CYC(2); goto L_04b6;  /* 0484 jmp 0x4b6 */
 L_0486:
  AX = SI;  /* 0486 mov ax, si */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0488 mov word ptr [bp - 0xc], ax */
  AX = DI;  /* 048b mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 048d mov word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0490 mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0493 mov word ptr [bp - 8], ax */
  /* 0496 cmp word ptr [bp - 0x14], 0  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x14)) != 0x0) { goto L_04a3; }  /* 049a jne 0x4a3 */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 049c mov word ptr [bp - 4], 0 */
  CYC(2); goto L_04b6;  /* 04a1 jmp 0x4b6 */
 L_04a3:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 04a3 mov ax, word ptr [bp + 0xc] */
  /* 04a6 cmp ax, di  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)DI) { goto L_04b1; }  /* 04a8 jle 0x4b1 */
  WR16(SS,(uint16_t)(BP - 0x4),0x1);  /* 04aa mov word ptr [bp - 4], 1 */
  CYC(2); goto L_04b6;  /* 04af jmp 0x4b6 */
 L_04b1:
  WR16(SS,(uint16_t)(BP - 0x4),0xffff);  /* 04b1 mov word ptr [bp - 4], 0xffff */
  CYC(1);
 L_04b6:
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 04b6 mov ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(AX << 1);  /* 04b9 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 04bb mov word ptr [bp - 0x12], ax */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x16)));  /* 04be sub ax, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 04c1 mov word ptr [bp - 0xe], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 04c4 mov ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x16)));  /* 04c7 sub ax, word ptr [bp - 0x16] */
  AX = op_shl16(AX, 1);  /* 04ca shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 04cc mov word ptr [bp - 0x10], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 04cf push word ptr [bp + 0x10] */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 04d2 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 04d5 cwde  */
  PUSH(AX);  /* 04d6 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 04d7 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 04da push word ptr [bp - 0xc] */
  CYC(16); CALLF(io_2253_00dd, 0x04e2, SEG(0x228e));  /* 04dd lcall 0x2253, 0xdd */
  SP = (uint16_t)(SP + 0x8);  /* 04e2 add sp, 8 */
  CYC(1);
 L_04e5:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 04e5 mov ax, word ptr [bp - 0xc] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 04e8 cmp ax, word ptr [bp - 8] */
  CYC(3); if ((SF!=OF)) { goto L_04f0; }  /* 04eb jl 0x4f0 */
  CYC(1); goto L_05fe;  /* 04ed jmp 0x5fe */
 L_04f0:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 04f0 inc word ptr [bp - 0xc] */
  /* 04f3 cmp word ptr [bp - 0xe], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0xe)) - 0x0) >= 0) { goto L_0501; }  /* 04f7 jns 0x501 */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 04f9 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0xe),op_add16(RD16(SS,(uint16_t)(BP - 0xe)), AX));  /* 04fc add word ptr [bp - 0xe], ax */
  CYC(3); goto L_0510;  /* 04ff jmp 0x510 */
 L_0501:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0501 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + AX));  /* 0504 add word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0507 mov ax, word ptr [bp - 0xe] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x10)));  /* 050a add ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 050d mov word ptr [bp - 0xe], ax */
  CYC(5);
 L_0510:
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0510 push word ptr [bp + 0x10] */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0513 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 0516 cwde  */
  PUSH(AX);  /* 0517 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0518 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 051b push word ptr [bp - 0xc] */
  CYC(7); CALLF(io_2253_00dd, 0x0523, SEG(0x228e));  /* 051e lcall 0x2253, 0xdd */
  SP = (uint16_t)(SP + 0x8);  /* 0523 add sp, 8 */
  CYC(2); POLL(); goto L_04e5;  /* 0526 jmp 0x4e5 */
 L_0528:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0528 mov ax, word ptr [bp + 0xc] */
  /* 052b cmp di, ax  -- folded into the jump below */
  CYC(3); if ((int16_t)DI <= (int16_t)AX) { goto L_055f; }  /* 052d jle 0x55f */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 052f mov cx, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 0532 mov word ptr [bp - 0xc], cx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0535 mov word ptr [bp - 0xa], ax */
  AX = DI;  /* 0538 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 053a mov word ptr [bp - 6], ax */
  /* 053d cmp word ptr [bp - 0x16], 0  -- folded into the jump below */
  CYC(7); if (RD16(SS,(uint16_t)(BP - 0x16)) != 0x0) { goto L_054a; }  /* 0541 jne 0x54a */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0543 mov word ptr [bp - 2], 0 */
  CYC(2); goto L_058f;  /* 0548 jmp 0x58f */
 L_054a:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 054a mov ax, word ptr [bp + 0xa] */
  /* 054d cmp ax, si  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)SI) { goto L_0558; }  /* 054f jle 0x558 */
  WR16(SS,(uint16_t)(BP - 0x2),0xffff);  /* 0551 mov word ptr [bp - 2], 0xffff */
  CYC(2); goto L_058f;  /* 0556 jmp 0x58f */
 L_0558:
  WR16(SS,(uint16_t)(BP - 0x2),0x1);  /* 0558 mov word ptr [bp - 2], 1 */
  CYC(2); goto L_058f;  /* 055d jmp 0x58f */
 L_055f:
  AX = SI;  /* 055f mov ax, si */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0561 mov word ptr [bp - 0xc], ax */
  AX = DI;  /* 0564 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0566 mov word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0569 mov ax, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 056c mov word ptr [bp - 6], ax */
  /* 056f cmp word ptr [bp - 0x16], 0  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x16)) != 0x0) { goto L_057c; }  /* 0573 jne 0x57c */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0575 mov word ptr [bp - 2], 0 */
  CYC(2); goto L_058f;  /* 057a jmp 0x58f */
 L_057c:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 057c mov ax, word ptr [bp + 0xa] */
  /* 057f cmp ax, si  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)SI) { goto L_058a; }  /* 0581 jle 0x58a */
  WR16(SS,(uint16_t)(BP - 0x2),0x1);  /* 0583 mov word ptr [bp - 2], 1 */
  CYC(2); goto L_058f;  /* 0588 jmp 0x58f */
 L_058a:
  WR16(SS,(uint16_t)(BP - 0x2),0xffff);  /* 058a mov word ptr [bp - 2], 0xffff */
  CYC(1);
 L_058f:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 058f mov ax, word ptr [bp - 0x16] */
  AX = (uint16_t)(AX << 1);  /* 0592 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0594 mov word ptr [bp - 0x12], ax */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x14)));  /* 0597 sub ax, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 059a mov word ptr [bp - 0xe], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 059d mov ax, word ptr [bp - 0x16] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x14)));  /* 05a0 sub ax, word ptr [bp - 0x14] */
  AX = op_shl16(AX, 1);  /* 05a3 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 05a5 mov word ptr [bp - 0x10], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 05a8 push word ptr [bp + 0x10] */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 05ab mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 05ae cwde  */
  PUSH(AX);  /* 05af push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 05b0 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 05b3 push word ptr [bp - 0xc] */
  CYC(16); CALLF(io_2253_00dd, 0x05bb, SEG(0x228e));  /* 05b6 lcall 0x2253, 0xdd */
  SP = (uint16_t)(SP + 0x8);  /* 05bb add sp, 8 */
  CYC(1);
 L_05be:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 05be mov ax, word ptr [bp - 0xa] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x6)));  /* 05c1 cmp ax, word ptr [bp - 6] */
  CYC(3); if ((SF==OF)) { goto L_05fe; }  /* 05c4 jge 0x5fe */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 1));  /* 05c6 inc word ptr [bp - 0xa] */
  /* 05c9 cmp word ptr [bp - 0xe], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0xe)) - 0x0) >= 0) { goto L_05d7; }  /* 05cd jns 0x5d7 */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 05cf mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0xe),op_add16(RD16(SS,(uint16_t)(BP - 0xe)), AX));  /* 05d2 add word ptr [bp - 0xe], ax */
  CYC(3); goto L_05e6;  /* 05d5 jmp 0x5e6 */
 L_05d7:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 05d7 mov ax, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + AX));  /* 05da add word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 05dd mov ax, word ptr [bp - 0xe] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x10)));  /* 05e0 add ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 05e3 mov word ptr [bp - 0xe], ax */
  CYC(5);
 L_05e6:
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 05e6 push word ptr [bp + 0x10] */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 05e9 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 05ec cwde  */
  PUSH(AX);  /* 05ed push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 05ee push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 05f1 push word ptr [bp - 0xc] */
  CYC(7); CALLF(io_2253_00dd, 0x05f9, SEG(0x228e));  /* 05f4 lcall 0x2253, 0xdd */
  SP = (uint16_t)(SP + 0x8);  /* 05f9 add sp, 8 */
  CYC(2); POLL(); goto L_05be;  /* 05fc jmp 0x5be */
 L_05fe:
  DI = POP();  /* 05fe pop di */
  SI = POP();  /* 05ff pop si */
  SP = BP; BP = POP();  /* 0600 leave  */
  CYC(4); RETF();  /* 0601 retf  */
}

void fn_228e_0602(void) {
  FN_ENTER(0x228e0602u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2e);  /* 0602 enter 0x2e, 0 */
  PUSH(SI);  /* 0606 push si */
  PUSH(DI);  /* 0607 push di */
  WR16(SS,(uint16_t)(BP - 0x26),0x0);  /* 0608 mov word ptr [bp - 0x26], 0 */
  CYC(4);
 L_060d:
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 060d push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0610 push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0613 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0616 push word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0619 les bx, ptr [bp + 0xa] */
  PUSH(RD16(ES,BX));  /* 061c push word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 061f les si, ptr [bp + 6] */
  PUSH(RD16(ES,SI));  /* 0622 push word ptr es:[si] */
  CYC(9); CALLF(fn_228e_0ddc, 0x062a, SEG(0x228e));  /* 0625 lcall 0x228e, 0xddc */
  SP = op_add16(SP, 0xc);  /* 062a add sp, 0xc */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 062d mov word ptr [bp - 0x2e], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x14)));  /* 0630 push word ptr [bp + 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x12)));  /* 0633 push word ptr [bp + 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0636 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0639 push word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 063c les bx, ptr [bp + 0xa] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 063f push word ptr es:[bx + 2] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0643 les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 0646 push word ptr es:[bx + 2] */
  CYC(11); CALLF(fn_228e_0ddc, 0x064f, SEG(0x228e));  /* 064a lcall 0x228e, 0xddc */
  SP = op_add16(SP, 0xc);  /* 064f add sp, 0xc */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 0652 mov word ptr [bp - 0x2c], ax */
  PUSH(AX);  /* 0655 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0656 push word ptr [bp - 0x2e] */
  CYC(5); CALLF(fn_228e_0e2a, 0x065e, SEG(0x228e));  /* 0659 lcall 0x228e, 0xe2a */
  SP = (uint16_t)(SP + 0x4);  /* 065e add sp, 4 */
  AX = op_or16(AX, AX);  /* 0661 or ax, ax */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0663 mov word ptr [bp - 0x2a], ax */
  CYC(4); if (ZF) { goto L_066f; }  /* 0666 je 0x66f */
  AX = 0x1;  /* 0668 mov ax, 1 */
  DI = POP();  /* 066b pop di */
  SI = POP();  /* 066c pop si */
  SP = BP; BP = POP();  /* 066d leave  */
  CYC(5); RETF();  /* 066e retf  */
 L_066f:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 066f push word ptr [bp - 0x2c] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0672 push word ptr [bp - 0x2e] */
  CYC(3); CALLF(fn_228e_0e42, 0x067a, SEG(0x228e));  /* 0675 lcall 0x228e, 0xe42 */
  SP = (uint16_t)(SP + 0x4);  /* 067a add sp, 4 */
  AX = op_or16(AX, AX);  /* 067d or ax, ax */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 067f mov word ptr [bp - 0x28], ax */
  CYC(4); if (ZF) { goto L_068a; }  /* 0682 je 0x68a */
  AX = op_xor16(AX, AX);  /* 0684 xor ax, ax */
  DI = POP();  /* 0686 pop di */
  SI = POP();  /* 0687 pop si */
  SP = BP; BP = POP();  /* 0688 leave  */
  CYC(5); RETF();  /* 0689 retf  */
 L_068a:
  /* 068a cmp word ptr [bp - 0x2e], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x2e)) != 0x0) { goto L_06e4; }  /* 068e jne 0x6e4 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0690 les bx, ptr [bp + 6] */
  AX = RD16(ES,BX);  /* 0693 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 0696 mov word ptr [bp - 0x24], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0699 les si, ptr [bp + 0xa] */
  CX = RD16(ES,SI);  /* 069c mov cx, word ptr es:[si] */
  WR16(SS,(uint16_t)(BP - 0x22),CX);  /* 069f mov word ptr [bp - 0x22], cx */
  DX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 06a2 mov dx, word ptr [bp - 0x2e] */
  WR16(SS,(uint16_t)(BP - 0x20),DX);  /* 06a5 mov word ptr [bp - 0x20], dx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 06a8 les di, ptr [bp + 6] */
  DI = (uint16_t)(DI + 0x2);  /* 06ab add di, 2 */
  AX = RD16(ES,DI);  /* 06ae mov ax, word ptr es:[di] */
  WR16(SS,(uint16_t)(BP - 0xc),ES);  /* 06b1 mov word ptr [bp - 0xc], es */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06b4 les bx, ptr [bp + 6] */
  WR16(ES,BX,AX);  /* 06b7 mov word ptr es:[bx], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06ba les bx, ptr [bp + 0xa] */
  BX = (uint16_t)(BX + 0x2);  /* 06bd add bx, 2 */
  AX = RD16(ES,BX);  /* 06c0 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0xa),ES);  /* 06c3 mov word ptr [bp - 0xa], es */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 06c6 les si, ptr [bp + 0xa] */
  WR16(ES,SI,AX);  /* 06c9 mov word ptr es:[si], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 06cc mov ax, word ptr [bp - 0x2c] */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 06cf mov word ptr [bp - 0x2e], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 06d2 mov ax, word ptr [bp - 0x24] */
  ES = RD16(SS,(uint16_t)(BP - 0xc));  /* 06d5 mov es, word ptr [bp - 0xc] */
  WR16(ES,DI,AX);  /* 06d8 mov word ptr es:[di], ax */
  ES = RD16(SS,(uint16_t)(BP - 0xa));  /* 06db mov es, word ptr [bp - 0xa] */
  WR16(ES,BX,CX);  /* 06de mov word ptr es:[bx], cx */
  WR16(SS,(uint16_t)(BP - 0x2c),DX);  /* 06e1 mov word ptr [bp - 0x2c], dx */
  CYC(28);
 L_06e4:
  /* 06e4 test byte ptr [bp - 0x2e], 1  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x2e)) & 0x1) != 0) { goto L_06ed; }  /* 06e8 jne 0x6ed */
  CYC(1); goto L_0788;  /* 06ea jmp 0x788 */
 L_06ed:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06ed les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 06f0 mov ax, word ptr es:[bx + 2] */
  AX = op_sub16(AX, RD16(ES,BX));  /* 06f4 sub ax, word ptr es:[bx] */
  CYC(4); CALLF(fpu_0e60_0c3f, 0x06fc, SEG(0x228e));  /* 06f7 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x0701, SEG(0x228e));  /* 06fc lcall 0xe60, 0xbd2 */
  PUSH(AX);  /* 0701 push ax */
  PUSH(DX);  /* 0702 push dx */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 0703 mov ax, word ptr [bp + 0x14] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0706 les bx, ptr [bp + 0xa] */
  CX = RD16(ES,BX);  /* 0709 mov cx, word ptr es:[bx] */
  AX = op_sub16(AX, CX);  /* 070c sub ax, cx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 070e mov word ptr [bp - 8], cx */
  CYC(8); CALLF(fpu_0e60_0c3f, 0x0716, SEG(0x228e));  /* 0711 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x071b, SEG(0x228e));  /* 0716 lcall 0xe60, 0xbd2 */
  CX = DX;  /* 071b mov cx, dx */
  BX = AX;  /* 071d mov bx, ax */
  DX = POP();  /* 071f pop dx */
  AX = POP();  /* 0720 pop ax */
  CYC(5); CALLF(fpu_0e60_1891, 0x0726, SEG(0x228e));  /* 0721 lcall 0xe60, 0x1891 */
  PUSH(AX);  /* 0726 push ax */
  PUSH(DX);  /* 0727 push dx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0728 les bx, ptr [bp + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 072b mov ax, word ptr es:[bx + 2] */
  CX = RD16(SS,(uint16_t)(BP - 0x8));  /* 072f mov cx, word ptr [bp - 8] */
  AX = op_sub16(AX, CX);  /* 0732 sub ax, cx */
  CYC(7); CALLF(fpu_0e60_0c3f, 0x0739, SEG(0x228e));  /* 0734 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x073e, SEG(0x228e));  /* 0739 lcall 0xe60, 0xbd2 */
  CX = DX;  /* 073e mov cx, dx */
  BX = AX;  /* 0740 mov bx, ax */
  DX = POP();  /* 0742 pop dx */
  AX = POP();  /* 0743 pop ax */
  CYC(5); CALLF(fpu_0e60_1730, 0x0749, SEG(0x228e));  /* 0744 lcall 0xe60, 0x1730 */
  PUSH(AX);  /* 0749 push ax */
  PUSH(DX);  /* 074a push dx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 074b les bx, ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x1c),BX);  /* 074e mov word ptr [bp - 0x1c], bx */
  WR16(SS,(uint16_t)(BP - 0x1a),ES);  /* 0751 mov word ptr [bp - 0x1a], es */
  AX = RD16(ES,BX);  /* 0754 mov ax, word ptr es:[bx] */
  CYC(7); CALLF(fpu_0e60_0c3f, 0x075c, SEG(0x228e));  /* 0757 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x0761, SEG(0x228e));  /* 075c lcall 0xe60, 0xbd2 */
  CX = DX;  /* 0761 mov cx, dx */
  BX = AX;  /* 0763 mov bx, ax */
  DX = POP();  /* 0765 pop dx */
  AX = POP();  /* 0766 pop ax */
  CYC(5); CALLF(fpu_0e60_15d2, 0x076c, SEG(0x228e));  /* 0767 lcall 0xe60, 0x15d2 */
  CYC(1); CALLF(fpu_0e60_0b5f, 0x0771, SEG(0x228e));  /* 076c lcall 0xe60, 0xb5f */
  CYC(1); CALLF(fn_0e60_0cc8, 0x0776, SEG(0x228e));  /* 0771 lcall 0xe60, 0xcc8 */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0776 les bx, ptr [bp - 0x1c] */
  WR16(ES,BX,AX);  /* 0779 mov word ptr es:[bx], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x14));  /* 077c mov ax, word ptr [bp + 0x14] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 077f les bx, ptr [bp + 0xa] */
  WR16(ES,BX,AX);  /* 0782 mov word ptr es:[bx], ax */
  CYC(6); POLL(); goto L_060d;  /* 0785 jmp 0x60d */
 L_0788:
  /* 0788 test byte ptr [bp - 0x2e], 2  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x2e)) & 0x2) != 0) { goto L_0791; }  /* 078c jne 0x791 */
  CYC(1); goto L_082c;  /* 078e jmp 0x82c */
 L_0791:
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0791 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0794 mov ax, word ptr es:[bx + 2] */
  AX = op_sub16(AX, RD16(ES,BX));  /* 0798 sub ax, word ptr es:[bx] */
  CYC(4); CALLF(fpu_0e60_0c3f, 0x07a0, SEG(0x228e));  /* 079b lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x07a5, SEG(0x228e));  /* 07a0 lcall 0xe60, 0xbd2 */
  PUSH(AX);  /* 07a5 push ax */
  PUSH(DX);  /* 07a6 push dx */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 07a7 mov ax, word ptr [bp + 0x12] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07aa les bx, ptr [bp + 0xa] */
  CX = RD16(ES,BX);  /* 07ad mov cx, word ptr es:[bx] */
  AX = op_sub16(AX, CX);  /* 07b0 sub ax, cx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 07b2 mov word ptr [bp - 6], cx */
  CYC(8); CALLF(fpu_0e60_0c3f, 0x07ba, SEG(0x228e));  /* 07b5 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x07bf, SEG(0x228e));  /* 07ba lcall 0xe60, 0xbd2 */
  CX = DX;  /* 07bf mov cx, dx */
  BX = AX;  /* 07c1 mov bx, ax */
  DX = POP();  /* 07c3 pop dx */
  AX = POP();  /* 07c4 pop ax */
  CYC(5); CALLF(fpu_0e60_1891, 0x07ca, SEG(0x228e));  /* 07c5 lcall 0xe60, 0x1891 */
  PUSH(AX);  /* 07ca push ax */
  PUSH(DX);  /* 07cb push dx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07cc les bx, ptr [bp + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 07cf mov ax, word ptr es:[bx + 2] */
  CX = RD16(SS,(uint16_t)(BP - 0x6));  /* 07d3 mov cx, word ptr [bp - 6] */
  AX = op_sub16(AX, CX);  /* 07d6 sub ax, cx */
  CYC(7); CALLF(fpu_0e60_0c3f, 0x07dd, SEG(0x228e));  /* 07d8 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x07e2, SEG(0x228e));  /* 07dd lcall 0xe60, 0xbd2 */
  CX = DX;  /* 07e2 mov cx, dx */
  BX = AX;  /* 07e4 mov bx, ax */
  DX = POP();  /* 07e6 pop dx */
  AX = POP();  /* 07e7 pop ax */
  CYC(5); CALLF(fpu_0e60_1730, 0x07ed, SEG(0x228e));  /* 07e8 lcall 0xe60, 0x1730 */
  PUSH(AX);  /* 07ed push ax */
  PUSH(DX);  /* 07ee push dx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07ef les bx, ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x18),BX);  /* 07f2 mov word ptr [bp - 0x18], bx */
  WR16(SS,(uint16_t)(BP - 0x16),ES);  /* 07f5 mov word ptr [bp - 0x16], es */
  AX = RD16(ES,BX);  /* 07f8 mov ax, word ptr es:[bx] */
  CYC(7); CALLF(fpu_0e60_0c3f, 0x0800, SEG(0x228e));  /* 07fb lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x0805, SEG(0x228e));  /* 0800 lcall 0xe60, 0xbd2 */
  CX = DX;  /* 0805 mov cx, dx */
  BX = AX;  /* 0807 mov bx, ax */
  DX = POP();  /* 0809 pop dx */
  AX = POP();  /* 080a pop ax */
  CYC(5); CALLF(fpu_0e60_15d2, 0x0810, SEG(0x228e));  /* 080b lcall 0xe60, 0x15d2 */
  CYC(1); CALLF(fpu_0e60_0b5f, 0x0815, SEG(0x228e));  /* 0810 lcall 0xe60, 0xb5f */
  CYC(1); CALLF(fn_0e60_0cc8, 0x081a, SEG(0x228e));  /* 0815 lcall 0xe60, 0xcc8 */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 081a les bx, ptr [bp - 0x18] */
  WR16(ES,BX,AX);  /* 081d mov word ptr es:[bx], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0820 mov ax, word ptr [bp + 0x12] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0823 les bx, ptr [bp + 0xa] */
  WR16(ES,BX,AX);  /* 0826 mov word ptr es:[bx], ax */
  CYC(6); POLL(); goto L_060d;  /* 0829 jmp 0x60d */
 L_082c:
  /* 082c test byte ptr [bp - 0x2e], 4  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x2e)) & 0x4) != 0) { goto L_0835; }  /* 0830 jne 0x835 */
  CYC(1); goto L_08d0;  /* 0832 jmp 0x8d0 */
 L_0835:
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0835 les bx, ptr [bp + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0838 mov ax, word ptr es:[bx + 2] */
  AX = op_sub16(AX, RD16(ES,BX));  /* 083c sub ax, word ptr es:[bx] */
  CYC(4); CALLF(fpu_0e60_0c3f, 0x0844, SEG(0x228e));  /* 083f lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x0849, SEG(0x228e));  /* 0844 lcall 0xe60, 0xbd2 */
  PUSH(AX);  /* 0849 push ax */
  PUSH(DX);  /* 084a push dx */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 084b mov ax, word ptr [bp + 0x10] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 084e les bx, ptr [bp + 6] */
  CX = RD16(ES,BX);  /* 0851 mov cx, word ptr es:[bx] */
  AX = op_sub16(AX, CX);  /* 0854 sub ax, cx */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 0856 mov word ptr [bp - 4], cx */
  CYC(8); CALLF(fpu_0e60_0c3f, 0x085e, SEG(0x228e));  /* 0859 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x0863, SEG(0x228e));  /* 085e lcall 0xe60, 0xbd2 */
  CX = DX;  /* 0863 mov cx, dx */
  BX = AX;  /* 0865 mov bx, ax */
  DX = POP();  /* 0867 pop dx */
  AX = POP();  /* 0868 pop ax */
  CYC(5); CALLF(fpu_0e60_1891, 0x086e, SEG(0x228e));  /* 0869 lcall 0xe60, 0x1891 */
  PUSH(AX);  /* 086e push ax */
  PUSH(DX);  /* 086f push dx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0870 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0873 mov ax, word ptr es:[bx + 2] */
  CX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0877 mov cx, word ptr [bp - 4] */
  AX = op_sub16(AX, CX);  /* 087a sub ax, cx */
  CYC(7); CALLF(fpu_0e60_0c3f, 0x0881, SEG(0x228e));  /* 087c lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x0886, SEG(0x228e));  /* 0881 lcall 0xe60, 0xbd2 */
  CX = DX;  /* 0886 mov cx, dx */
  BX = AX;  /* 0888 mov bx, ax */
  DX = POP();  /* 088a pop dx */
  AX = POP();  /* 088b pop ax */
  CYC(5); CALLF(fpu_0e60_1730, 0x0891, SEG(0x228e));  /* 088c lcall 0xe60, 0x1730 */
  PUSH(AX);  /* 0891 push ax */
  PUSH(DX);  /* 0892 push dx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0893 les bx, ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x14),BX);  /* 0896 mov word ptr [bp - 0x14], bx */
  WR16(SS,(uint16_t)(BP - 0x12),ES);  /* 0899 mov word ptr [bp - 0x12], es */
  AX = RD16(ES,BX);  /* 089c mov ax, word ptr es:[bx] */
  CYC(7); CALLF(fpu_0e60_0c3f, 0x08a4, SEG(0x228e));  /* 089f lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x08a9, SEG(0x228e));  /* 08a4 lcall 0xe60, 0xbd2 */
  CX = DX;  /* 08a9 mov cx, dx */
  BX = AX;  /* 08ab mov bx, ax */
  DX = POP();  /* 08ad pop dx */
  AX = POP();  /* 08ae pop ax */
  CYC(5); CALLF(fpu_0e60_15d2, 0x08b4, SEG(0x228e));  /* 08af lcall 0xe60, 0x15d2 */
  CYC(1); CALLF(fpu_0e60_0b5f, 0x08b9, SEG(0x228e));  /* 08b4 lcall 0xe60, 0xb5f */
  CYC(1); CALLF(fn_0e60_0cc8, 0x08be, SEG(0x228e));  /* 08b9 lcall 0xe60, 0xcc8 */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08be les bx, ptr [bp - 0x14] */
  WR16(ES,BX,AX);  /* 08c1 mov word ptr es:[bx], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 08c4 mov ax, word ptr [bp + 0x10] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08c7 les bx, ptr [bp + 6] */
  WR16(ES,BX,AX);  /* 08ca mov word ptr es:[bx], ax */
  CYC(6); POLL(); goto L_060d;  /* 08cd jmp 0x60d */
 L_08d0:
  op_and8(RD8(SS,(uint16_t)(BP - 0x2e)), 0x8);  /* 08d0 test byte ptr [bp - 0x2e], 8 */
  CYC(2); if (!ZF) { goto L_08d9; }  /* 08d4 jne 0x8d9 */
  CYC(1); POLL(); goto L_060d;  /* 08d6 jmp 0x60d */
 L_08d9:
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08d9 les bx, ptr [bp + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 08dc mov ax, word ptr es:[bx + 2] */
  AX = op_sub16(AX, RD16(ES,BX));  /* 08e0 sub ax, word ptr es:[bx] */
  CYC(4); CALLF(fpu_0e60_0c3f, 0x08e8, SEG(0x228e));  /* 08e3 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x08ed, SEG(0x228e));  /* 08e8 lcall 0xe60, 0xbd2 */
  PUSH(AX);  /* 08ed push ax */
  PUSH(DX);  /* 08ee push dx */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 08ef mov ax, word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 08f2 les bx, ptr [bp + 6] */
  CX = RD16(ES,BX);  /* 08f5 mov cx, word ptr es:[bx] */
  AX = op_sub16(AX, CX);  /* 08f8 sub ax, cx */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 08fa mov word ptr [bp - 2], cx */
  CYC(8); CALLF(fpu_0e60_0c3f, 0x0902, SEG(0x228e));  /* 08fd lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x0907, SEG(0x228e));  /* 0902 lcall 0xe60, 0xbd2 */
  CX = DX;  /* 0907 mov cx, dx */
  BX = AX;  /* 0909 mov bx, ax */
  DX = POP();  /* 090b pop dx */
  AX = POP();  /* 090c pop ax */
  CYC(5); CALLF(fpu_0e60_1891, 0x0912, SEG(0x228e));  /* 090d lcall 0xe60, 0x1891 */
  PUSH(AX);  /* 0912 push ax */
  PUSH(DX);  /* 0913 push dx */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0914 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0917 mov ax, word ptr es:[bx + 2] */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 091b mov cx, word ptr [bp - 2] */
  AX = op_sub16(AX, CX);  /* 091e sub ax, cx */
  CYC(7); CALLF(fpu_0e60_0c3f, 0x0925, SEG(0x228e));  /* 0920 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x092a, SEG(0x228e));  /* 0925 lcall 0xe60, 0xbd2 */
  CX = DX;  /* 092a mov cx, dx */
  BX = AX;  /* 092c mov bx, ax */
  DX = POP();  /* 092e pop dx */
  AX = POP();  /* 092f pop ax */
  CYC(5); CALLF(fpu_0e60_1730, 0x0935, SEG(0x228e));  /* 0930 lcall 0xe60, 0x1730 */
  PUSH(AX);  /* 0935 push ax */
  PUSH(DX);  /* 0936 push dx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0937 les bx, ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x10),BX);  /* 093a mov word ptr [bp - 0x10], bx */
  WR16(SS,(uint16_t)(BP - 0xe),ES);  /* 093d mov word ptr [bp - 0xe], es */
  AX = RD16(ES,BX);  /* 0940 mov ax, word ptr es:[bx] */
  CYC(7); CALLF(fpu_0e60_0c3f, 0x0948, SEG(0x228e));  /* 0943 lcall 0xe60, 0xc3f */
  CYC(1); CALLF(fpu_0e60_0bd2, 0x094d, SEG(0x228e));  /* 0948 lcall 0xe60, 0xbd2 */
  CX = DX;  /* 094d mov cx, dx */
  BX = AX;  /* 094f mov bx, ax */
  DX = POP();  /* 0951 pop dx */
  AX = POP();  /* 0952 pop ax */
  CYC(5); CALLF(fpu_0e60_15d2, 0x0958, SEG(0x228e));  /* 0953 lcall 0xe60, 0x15d2 */
  CYC(1); CALLF(fpu_0e60_0b5f, 0x095d, SEG(0x228e));  /* 0958 lcall 0xe60, 0xb5f */
  CYC(1); CALLF(fn_0e60_0cc8, 0x0962, SEG(0x228e));  /* 095d lcall 0xe60, 0xcc8 */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0962 les bx, ptr [bp - 0x10] */
  WR16(ES,BX,AX);  /* 0965 mov word ptr es:[bx], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0968 mov ax, word ptr [bp + 0xe] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 096b les bx, ptr [bp + 6] */
  WR16(ES,BX,AX);  /* 096e mov word ptr es:[bx], ax */
  CYC(6); POLL(); goto L_060d;  /* 0971 jmp 0x60d */
}

void fn_228e_0974(void) {
  FN_ENTER(0x228e0974u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x16);  /* 0974 enter 0x16, 0 */
  PUSH(SI);  /* 0978 push si */
  PUSH(DI);  /* 0979 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 097a mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 097d mov di, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0980 mov ax, word ptr [bp + 0xa] */
  AX = op_sub16(AX, SI);  /* 0983 sub ax, si */
  PUSH(AX);  /* 0985 push ax */
  CYC(9); CALLF(fn_1061_000c, 0x098b, SEG(0x228e));  /* 0986 lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 098b inc sp */
  SP = (uint16_t)(SP + 1);  /* 098c inc sp */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 098d mov word ptr [bp - 0x16], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0990 mov cx, word ptr [bp + 0xc] */
  CX = op_sub16(CX, DI);  /* 0993 sub cx, di */
  PUSH(CX);  /* 0995 push cx */
  CYC(7); CALLF(fn_1061_000c, 0x099b, SEG(0x228e));  /* 0996 lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 099b inc sp */
  SP = (uint16_t)(SP + 1);  /* 099c inc sp */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 099d mov word ptr [bp - 0x14], ax */
  /* 09a0 cmp word ptr [bp - 0x16], ax  -- folded into the jump below */
  CYC(5); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x16)) >= (int16_t)AX) { goto L_09a8; }  /* 09a3 jge 0x9a8 */
  CYC(1); goto L_0a7a;  /* 09a5 jmp 0xa7a */
 L_09a8:
  CX = SI;  /* 09a8 mov cx, si */
  /* 09aa cmp cx, word ptr [bp + 0xa]  -- folded into the jump below */
  CYC(3); if ((int16_t)CX <= (int16_t)RD16(SS,(uint16_t)(BP + 0xa))) { goto L_09de; }  /* 09ad jle 0x9de */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 09af mov dx, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 09b2 mov word ptr [bp - 0xc], dx */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 09b5 mov dx, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 09b8 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 09bb mov word ptr [bp - 8], cx */
  AX = op_or16(AX, AX);  /* 09be or ax, ax */
  CYC(7); if (!ZF) { goto L_09c9; }  /* 09c0 jne 0x9c9 */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 09c2 mov word ptr [bp - 4], 0 */
  CYC(2); goto L_0a0e;  /* 09c7 jmp 0xa0e */
 L_09c9:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 09c9 mov ax, word ptr [bp + 0xc] */
  /* 09cc cmp ax, di  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)DI) { goto L_09d7; }  /* 09ce jle 0x9d7 */
  WR16(SS,(uint16_t)(BP - 0x4),0xffff);  /* 09d0 mov word ptr [bp - 4], 0xffff */
  CYC(2); goto L_0a0e;  /* 09d5 jmp 0xa0e */
 L_09d7:
  WR16(SS,(uint16_t)(BP - 0x4),0x1);  /* 09d7 mov word ptr [bp - 4], 1 */
  CYC(2); goto L_0a0e;  /* 09dc jmp 0xa0e */
 L_09de:
  AX = SI;  /* 09de mov ax, si */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 09e0 mov word ptr [bp - 0xc], ax */
  AX = DI;  /* 09e3 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 09e5 mov word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 09e8 mov ax, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 09eb mov word ptr [bp - 8], ax */
  /* 09ee cmp word ptr [bp - 0x14], 0  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x14)) != 0x0) { goto L_09fb; }  /* 09f2 jne 0x9fb */
  WR16(SS,(uint16_t)(BP - 0x4),0x0);  /* 09f4 mov word ptr [bp - 4], 0 */
  CYC(2); goto L_0a0e;  /* 09f9 jmp 0xa0e */
 L_09fb:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 09fb mov ax, word ptr [bp + 0xc] */
  /* 09fe cmp ax, di  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)DI) { goto L_0a09; }  /* 0a00 jle 0xa09 */
  WR16(SS,(uint16_t)(BP - 0x4),0x1);  /* 0a02 mov word ptr [bp - 4], 1 */
  CYC(2); goto L_0a0e;  /* 0a07 jmp 0xa0e */
 L_0a09:
  WR16(SS,(uint16_t)(BP - 0x4),0xffff);  /* 0a09 mov word ptr [bp - 4], 0xffff */
  CYC(1);
 L_0a0e:
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0a0e mov ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(AX << 1);  /* 0a11 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0a13 mov word ptr [bp - 0x12], ax */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x16)));  /* 0a16 sub ax, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0a19 mov word ptr [bp - 0xe], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 0a1c mov ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x16)));  /* 0a1f sub ax, word ptr [bp - 0x16] */
  AX = op_shl16(AX, 1);  /* 0a22 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0a24 mov word ptr [bp - 0x10], ax */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0a27 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 0a2a cwde  */
  PUSH(AX);  /* 0a2b push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0a2c push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0a2f push word ptr [bp - 0xc] */
  CYC(15); CALLF(io_2253_01f6, 0x0a37, SEG(0x228e));  /* 0a32 lcall 0x2253, 0x1f6 */
  SP = (uint16_t)(SP + 0x6);  /* 0a37 add sp, 6 */
  CYC(1);
 L_0a3a:
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0a3a mov ax, word ptr [bp - 0xc] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0a3d cmp ax, word ptr [bp - 8] */
  CYC(3); if ((SF!=OF)) { goto L_0a45; }  /* 0a40 jl 0xa45 */
  CYC(1); goto L_0b4a;  /* 0a42 jmp 0xb4a */
 L_0a45:
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0a45 inc word ptr [bp - 0xc] */
  /* 0a48 cmp word ptr [bp - 0xe], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0xe)) - 0x0) >= 0) { goto L_0a56; }  /* 0a4c jns 0xa56 */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0a4e mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0xe),op_add16(RD16(SS,(uint16_t)(BP - 0xe)), AX));  /* 0a51 add word ptr [bp - 0xe], ax */
  CYC(3); goto L_0a65;  /* 0a54 jmp 0xa65 */
 L_0a56:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0a56 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + AX));  /* 0a59 add word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0a5c mov ax, word ptr [bp - 0xe] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x10)));  /* 0a5f add ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0a62 mov word ptr [bp - 0xe], ax */
  CYC(5);
 L_0a65:
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0a65 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 0a68 cwde  */
  PUSH(AX);  /* 0a69 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0a6a push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0a6d push word ptr [bp - 0xc] */
  CYC(6); CALLF(io_2253_01f6, 0x0a75, SEG(0x228e));  /* 0a70 lcall 0x2253, 0x1f6 */
  SP = (uint16_t)(SP + 0x6);  /* 0a75 add sp, 6 */
  CYC(2); POLL(); goto L_0a3a;  /* 0a78 jmp 0xa3a */
 L_0a7a:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0a7a mov ax, word ptr [bp + 0xc] */
  /* 0a7d cmp di, ax  -- folded into the jump below */
  CYC(3); if ((int16_t)DI <= (int16_t)AX) { goto L_0ab1; }  /* 0a7f jle 0xab1 */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0a81 mov cx, word ptr [bp + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 0a84 mov word ptr [bp - 0xc], cx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0a87 mov word ptr [bp - 0xa], ax */
  AX = DI;  /* 0a8a mov ax, di */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0a8c mov word ptr [bp - 6], ax */
  /* 0a8f cmp word ptr [bp - 0x16], 0  -- folded into the jump below */
  CYC(7); if (RD16(SS,(uint16_t)(BP - 0x16)) != 0x0) { goto L_0a9c; }  /* 0a93 jne 0xa9c */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0a95 mov word ptr [bp - 2], 0 */
  CYC(2); goto L_0ae1;  /* 0a9a jmp 0xae1 */
 L_0a9c:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0a9c mov ax, word ptr [bp + 0xa] */
  /* 0a9f cmp ax, si  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)SI) { goto L_0aaa; }  /* 0aa1 jle 0xaaa */
  WR16(SS,(uint16_t)(BP - 0x2),0xffff);  /* 0aa3 mov word ptr [bp - 2], 0xffff */
  CYC(2); goto L_0ae1;  /* 0aa8 jmp 0xae1 */
 L_0aaa:
  WR16(SS,(uint16_t)(BP - 0x2),0x1);  /* 0aaa mov word ptr [bp - 2], 1 */
  CYC(2); goto L_0ae1;  /* 0aaf jmp 0xae1 */
 L_0ab1:
  AX = SI;  /* 0ab1 mov ax, si */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0ab3 mov word ptr [bp - 0xc], ax */
  AX = DI;  /* 0ab6 mov ax, di */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0ab8 mov word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0abb mov ax, word ptr [bp + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0abe mov word ptr [bp - 6], ax */
  /* 0ac1 cmp word ptr [bp - 0x16], 0  -- folded into the jump below */
  CYC(8); if (RD16(SS,(uint16_t)(BP - 0x16)) != 0x0) { goto L_0ace; }  /* 0ac5 jne 0xace */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0ac7 mov word ptr [bp - 2], 0 */
  CYC(2); goto L_0ae1;  /* 0acc jmp 0xae1 */
 L_0ace:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0ace mov ax, word ptr [bp + 0xa] */
  /* 0ad1 cmp ax, si  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)SI) { goto L_0adc; }  /* 0ad3 jle 0xadc */
  WR16(SS,(uint16_t)(BP - 0x2),0x1);  /* 0ad5 mov word ptr [bp - 2], 1 */
  CYC(2); goto L_0ae1;  /* 0ada jmp 0xae1 */
 L_0adc:
  WR16(SS,(uint16_t)(BP - 0x2),0xffff);  /* 0adc mov word ptr [bp - 2], 0xffff */
  CYC(1);
 L_0ae1:
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0ae1 mov ax, word ptr [bp - 0x16] */
  AX = (uint16_t)(AX << 1);  /* 0ae4 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0ae6 mov word ptr [bp - 0x12], ax */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x14)));  /* 0ae9 sub ax, word ptr [bp - 0x14] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0aec mov word ptr [bp - 0xe], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0aef mov ax, word ptr [bp - 0x16] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x14)));  /* 0af2 sub ax, word ptr [bp - 0x14] */
  AX = op_shl16(AX, 1);  /* 0af5 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0af7 mov word ptr [bp - 0x10], ax */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0afa mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 0afd cwde  */
  PUSH(AX);  /* 0afe push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0aff push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0b02 push word ptr [bp - 0xc] */
  CYC(15); CALLF(io_2253_01f6, 0x0b0a, SEG(0x228e));  /* 0b05 lcall 0x2253, 0x1f6 */
  SP = (uint16_t)(SP + 0x6);  /* 0b0a add sp, 6 */
  CYC(1);
 L_0b0d:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0b0d mov ax, word ptr [bp - 0xa] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x6)));  /* 0b10 cmp ax, word ptr [bp - 6] */
  CYC(3); if ((SF==OF)) { goto L_0b4a; }  /* 0b13 jge 0xb4a */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 1));  /* 0b15 inc word ptr [bp - 0xa] */
  /* 0b18 cmp word ptr [bp - 0xe], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0xe)) - 0x0) >= 0) { goto L_0b26; }  /* 0b1c jns 0xb26 */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0b1e mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0xe),op_add16(RD16(SS,(uint16_t)(BP - 0xe)), AX));  /* 0b21 add word ptr [bp - 0xe], ax */
  CYC(3); goto L_0b35;  /* 0b24 jmp 0xb35 */
 L_0b26:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0b26 mov ax, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + AX));  /* 0b29 add word ptr [bp - 0xc], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0b2c mov ax, word ptr [bp - 0xe] */
  AX = op_add16(AX, RD16(SS,(uint16_t)(BP - 0x10)));  /* 0b2f add ax, word ptr [bp - 0x10] */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0b32 mov word ptr [bp - 0xe], ax */
  CYC(5);
 L_0b35:
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0b35 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 0b38 cwde  */
  PUSH(AX);  /* 0b39 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0b3a push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0b3d push word ptr [bp - 0xc] */
  CYC(6); CALLF(io_2253_01f6, 0x0b45, SEG(0x228e));  /* 0b40 lcall 0x2253, 0x1f6 */
  SP = (uint16_t)(SP + 0x6);  /* 0b45 add sp, 6 */
  CYC(2); POLL(); goto L_0b0d;  /* 0b48 jmp 0xb0d */
 L_0b4a:
  DI = POP();  /* 0b4a pop di */
  SI = POP();  /* 0b4b pop si */
  SP = BP; BP = POP();  /* 0b4c leave  */
  CYC(4); RETF();  /* 0b4d retf  */
}

void fn_228e_0b4e(void) {
  FN_ENTER(0x228e0b4eu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x10);  /* 0b4e enter 0x10, 0 */
  PUSH(SI);  /* 0b52 push si */
  PUSH(DI);  /* 0b53 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0b54 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x6)));  /* 0b57 add ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0b5a mov word ptr [bp - 0x10], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0b5d mov cx, word ptr [bp + 0xa] */
  CX = (uint16_t)(CX - RD16(SS,(uint16_t)(BP + 0x6)));  /* 0b60 sub cx, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 0b63 mov word ptr [bp - 0xe], cx */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0b66 mov dx, word ptr [bp + 0xa] */
  DX = (uint16_t)(DX + RD16(SS,(uint16_t)(BP + 0x8)));  /* 0b69 add dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0b6c mov word ptr [bp - 0xc], dx */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0b6f mov bx, word ptr [bp + 0xa] */
  BX = (uint16_t)(BX - RD16(SS,(uint16_t)(BP + 0x8)));  /* 0b72 sub bx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0b75 mov word ptr [bp - 0xa], bx */
  SI = RD16(SS,(uint16_t)(BP + 0xc));  /* 0b78 mov si, word ptr [bp + 0xc] */
  SI = (uint16_t)(SI + RD16(SS,(uint16_t)(BP + 0x6)));  /* 0b7b add si, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x8),SI);  /* 0b7e mov word ptr [bp - 8], si */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 0b81 mov di, word ptr [bp + 0xc] */
  DI = (uint16_t)(DI - RD16(SS,(uint16_t)(BP + 0x6)));  /* 0b84 sub di, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x6),DI);  /* 0b87 mov word ptr [bp - 6], di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0b8a mov ax, word ptr [bp + 0xc] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x8)));  /* 0b8d add ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0b90 mov word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0b93 mov ax, word ptr [bp + 0xc] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 0b96 sub ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0b99 mov word ptr [bp - 2], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0b9c push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0b9f push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0ba2 push word ptr [bp - 0x10] */
  CYC(31); CALLF(io_2253_013b, 0x0baa, SEG(0x228e));  /* 0ba5 lcall 0x2253, 0x13b */
  SP = op_add16(SP, 0x6);  /* 0baa add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0bad push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0bb0 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0bb3 push word ptr [bp - 0x10] */
  CYC(5); CALLF(io_2253_013b, 0x0bbb, SEG(0x228e));  /* 0bb6 lcall 0x2253, 0x13b */
  SP = op_add16(SP, 0x6);  /* 0bbb add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0bbe push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0bc1 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0bc4 push word ptr [bp - 0xe] */
  CYC(5); CALLF(io_2253_013b, 0x0bcc, SEG(0x228e));  /* 0bc7 lcall 0x2253, 0x13b */
  SP = op_add16(SP, 0x6);  /* 0bcc add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0bcf push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0bd2 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0bd5 push word ptr [bp - 0xe] */
  CYC(5); CALLF(io_2253_013b, 0x0bdd, SEG(0x228e));  /* 0bd8 lcall 0x2253, 0x13b */
  SP = op_add16(SP, 0x6);  /* 0bdd add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0be0 push word ptr [bp + 0x10] */
  PUSH(SI);  /* 0be3 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0be4 push word ptr [bp - 0xc] */
  CYC(5); CALLF(io_2253_013b, 0x0bec, SEG(0x228e));  /* 0be7 lcall 0x2253, 0x13b */
  SP = op_add16(SP, 0x6);  /* 0bec add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0bef push word ptr [bp + 0x10] */
  PUSH(DI);  /* 0bf2 push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0bf3 push word ptr [bp - 0xc] */
  CYC(5); CALLF(io_2253_013b, 0x0bfb, SEG(0x228e));  /* 0bf6 lcall 0x2253, 0x13b */
  SP = op_add16(SP, 0x6);  /* 0bfb add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0bfe push word ptr [bp + 0x10] */
  PUSH(SI);  /* 0c01 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0c02 push word ptr [bp - 0xa] */
  CYC(5); CALLF(io_2253_013b, 0x0c0a, SEG(0x228e));  /* 0c05 lcall 0x2253, 0x13b */
  SP = op_add16(SP, 0x6);  /* 0c0a add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0c0d push word ptr [bp + 0x10] */
  PUSH(DI);  /* 0c10 push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0c11 push word ptr [bp - 0xa] */
  CYC(5); CALLF(io_2253_013b, 0x0c19, SEG(0x228e));  /* 0c14 lcall 0x2253, 0x13b */
  SP = op_add16(SP, 0x6);  /* 0c19 add sp, 6 */
  DI = POP();  /* 0c1c pop di */
  SI = POP();  /* 0c1d pop si */
  SP = BP; BP = POP();  /* 0c1e leave  */
  CYC(5); RETF();  /* 0c1f retf  */
}

void fn_228e_0c20(void) {
  FN_ENTER(0x228e0c20u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x10);  /* 0c20 enter 0x10, 0 */
  PUSH(SI);  /* 0c24 push si */
  PUSH(DI);  /* 0c25 push di */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0c26 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x6)));  /* 0c29 add ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0c2c mov word ptr [bp - 0x10], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0c2f mov cx, word ptr [bp + 0xa] */
  CX = (uint16_t)(CX - RD16(SS,(uint16_t)(BP + 0x6)));  /* 0c32 sub cx, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 0c35 mov word ptr [bp - 0xe], cx */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0c38 mov dx, word ptr [bp + 0xa] */
  DX = (uint16_t)(DX + RD16(SS,(uint16_t)(BP + 0x8)));  /* 0c3b add dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0c3e mov word ptr [bp - 0xc], dx */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0c41 mov bx, word ptr [bp + 0xa] */
  BX = (uint16_t)(BX - RD16(SS,(uint16_t)(BP + 0x8)));  /* 0c44 sub bx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0c47 mov word ptr [bp - 0xa], bx */
  SI = RD16(SS,(uint16_t)(BP + 0xc));  /* 0c4a mov si, word ptr [bp + 0xc] */
  SI = (uint16_t)(SI + RD16(SS,(uint16_t)(BP + 0x6)));  /* 0c4d add si, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x8),SI);  /* 0c50 mov word ptr [bp - 8], si */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 0c53 mov di, word ptr [bp + 0xc] */
  DI = (uint16_t)(DI - RD16(SS,(uint16_t)(BP + 0x6)));  /* 0c56 sub di, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x6),DI);  /* 0c59 mov word ptr [bp - 6], di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0c5c mov ax, word ptr [bp + 0xc] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x8)));  /* 0c5f add ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0c62 mov word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0c65 mov ax, word ptr [bp + 0xc] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 0c68 sub ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0c6b mov word ptr [bp - 2], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0c6e push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0c71 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0c74 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c77 push word ptr [bp - 0x10] */
  CYC(32); CALLF(io_2253_00dd, 0x0c7f, SEG(0x228e));  /* 0c7a lcall 0x2253, 0xdd */
  SP = op_add16(SP, 0x8);  /* 0c7f add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0c82 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0c85 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0c88 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0c8b push word ptr [bp - 0x10] */
  CYC(6); CALLF(io_2253_00dd, 0x0c93, SEG(0x228e));  /* 0c8e lcall 0x2253, 0xdd */
  SP = op_add16(SP, 0x8);  /* 0c93 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0c96 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0c99 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0c9c push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0c9f push word ptr [bp - 0xe] */
  CYC(6); CALLF(io_2253_00dd, 0x0ca7, SEG(0x228e));  /* 0ca2 lcall 0x2253, 0xdd */
  SP = op_add16(SP, 0x8);  /* 0ca7 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0caa push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0cad push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0cb0 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0cb3 push word ptr [bp - 0xe] */
  CYC(6); CALLF(io_2253_00dd, 0x0cbb, SEG(0x228e));  /* 0cb6 lcall 0x2253, 0xdd */
  SP = op_add16(SP, 0x8);  /* 0cbb add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0cbe push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0cc1 push word ptr [bp + 0xe] */
  PUSH(SI);  /* 0cc4 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0cc5 push word ptr [bp - 0xc] */
  CYC(6); CALLF(io_2253_00dd, 0x0ccd, SEG(0x228e));  /* 0cc8 lcall 0x2253, 0xdd */
  SP = op_add16(SP, 0x8);  /* 0ccd add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0cd0 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0cd3 push word ptr [bp + 0xe] */
  PUSH(DI);  /* 0cd6 push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0cd7 push word ptr [bp - 0xc] */
  CYC(6); CALLF(io_2253_00dd, 0x0cdf, SEG(0x228e));  /* 0cda lcall 0x2253, 0xdd */
  SP = op_add16(SP, 0x8);  /* 0cdf add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0ce2 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0ce5 push word ptr [bp + 0xe] */
  PUSH(SI);  /* 0ce8 push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0ce9 push word ptr [bp - 0xa] */
  CYC(6); CALLF(io_2253_00dd, 0x0cf1, SEG(0x228e));  /* 0cec lcall 0x2253, 0xdd */
  SP = op_add16(SP, 0x8);  /* 0cf1 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0cf4 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0cf7 push word ptr [bp + 0xe] */
  PUSH(DI);  /* 0cfa push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0cfb push word ptr [bp - 0xa] */
  CYC(6); CALLF(io_2253_00dd, 0x0d03, SEG(0x228e));  /* 0cfe lcall 0x2253, 0xdd */
  SP = op_add16(SP, 0x8);  /* 0d03 add sp, 8 */
  DI = POP();  /* 0d06 pop di */
  SI = POP();  /* 0d07 pop si */
  SP = BP; BP = POP();  /* 0d08 leave  */
  CYC(5); RETF();  /* 0d09 retf  */
}

void fn_228e_0d0a(void) {
  FN_ENTER(0x228e0d0au);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x10);  /* 0d0a enter 0x10, 0 */
  PUSH(SI);  /* 0d0e push si */
  PUSH(DI);  /* 0d0f push di */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0d10 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x6)));  /* 0d13 add ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0d16 mov word ptr [bp - 0x10], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0d19 mov cx, word ptr [bp + 0xa] */
  CX = (uint16_t)(CX - RD16(SS,(uint16_t)(BP + 0x6)));  /* 0d1c sub cx, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 0d1f mov word ptr [bp - 0xe], cx */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0d22 mov dx, word ptr [bp + 0xa] */
  DX = (uint16_t)(DX + RD16(SS,(uint16_t)(BP + 0x8)));  /* 0d25 add dx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0d28 mov word ptr [bp - 0xc], dx */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0d2b mov bx, word ptr [bp + 0xa] */
  BX = (uint16_t)(BX - RD16(SS,(uint16_t)(BP + 0x8)));  /* 0d2e sub bx, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 0d31 mov word ptr [bp - 0xa], bx */
  SI = RD16(SS,(uint16_t)(BP + 0xc));  /* 0d34 mov si, word ptr [bp + 0xc] */
  SI = (uint16_t)(SI + RD16(SS,(uint16_t)(BP + 0x6)));  /* 0d37 add si, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x8),SI);  /* 0d3a mov word ptr [bp - 8], si */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 0d3d mov di, word ptr [bp + 0xc] */
  DI = (uint16_t)(DI - RD16(SS,(uint16_t)(BP + 0x6)));  /* 0d40 sub di, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x6),DI);  /* 0d43 mov word ptr [bp - 6], di */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0d46 mov ax, word ptr [bp + 0xc] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP + 0x8)));  /* 0d49 add ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0d4c mov word ptr [bp - 4], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0d4f mov ax, word ptr [bp + 0xc] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 0d52 sub ax, word ptr [bp + 8] */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0d55 mov word ptr [bp - 2], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0d58 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0d5b push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0d5e push word ptr [bp - 0x10] */
  CYC(31); CALLF(io_2253_01f6, 0x0d66, SEG(0x228e));  /* 0d61 lcall 0x2253, 0x1f6 */
  SP = op_add16(SP, 0x6);  /* 0d66 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0d69 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0d6c push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 0d6f push word ptr [bp - 0x10] */
  CYC(5); CALLF(io_2253_01f6, 0x0d77, SEG(0x228e));  /* 0d72 lcall 0x2253, 0x1f6 */
  SP = op_add16(SP, 0x6);  /* 0d77 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0d7a push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0d7d push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0d80 push word ptr [bp - 0xe] */
  CYC(5); CALLF(io_2253_01f6, 0x0d88, SEG(0x228e));  /* 0d83 lcall 0x2253, 0x1f6 */
  SP = op_add16(SP, 0x6);  /* 0d88 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0d8b push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0d8e push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 0d91 push word ptr [bp - 0xe] */
  CYC(5); CALLF(io_2253_01f6, 0x0d99, SEG(0x228e));  /* 0d94 lcall 0x2253, 0x1f6 */
  SP = op_add16(SP, 0x6);  /* 0d99 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0d9c push word ptr [bp + 0xe] */
  PUSH(SI);  /* 0d9f push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0da0 push word ptr [bp - 0xc] */
  CYC(5); CALLF(io_2253_01f6, 0x0da8, SEG(0x228e));  /* 0da3 lcall 0x2253, 0x1f6 */
  SP = op_add16(SP, 0x6);  /* 0da8 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0dab push word ptr [bp + 0xe] */
  PUSH(DI);  /* 0dae push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 0daf push word ptr [bp - 0xc] */
  CYC(5); CALLF(io_2253_01f6, 0x0db7, SEG(0x228e));  /* 0db2 lcall 0x2253, 0x1f6 */
  SP = op_add16(SP, 0x6);  /* 0db7 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0dba push word ptr [bp + 0xe] */
  PUSH(SI);  /* 0dbd push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0dbe push word ptr [bp - 0xa] */
  CYC(5); CALLF(io_2253_01f6, 0x0dc6, SEG(0x228e));  /* 0dc1 lcall 0x2253, 0x1f6 */
  SP = op_add16(SP, 0x6);  /* 0dc6 add sp, 6 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 0dc9 push word ptr [bp + 0xe] */
  PUSH(DI);  /* 0dcc push di */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 0dcd push word ptr [bp - 0xa] */
  CYC(5); CALLF(io_2253_01f6, 0x0dd5, SEG(0x228e));  /* 0dd0 lcall 0x2253, 0x1f6 */
  SP = op_add16(SP, 0x6);  /* 0dd5 add sp, 6 */
  DI = POP();  /* 0dd8 pop di */
  SI = POP();  /* 0dd9 pop si */
  SP = BP; BP = POP();  /* 0dda leave  */
  CYC(5); RETF();  /* 0ddb retf  */
}

void fn_228e_0ddc(void) {
  FN_ENTER(0x228e0ddcu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 0ddc enter 2, 0 */
  PUSH(SI);  /* 0de0 push si */
  PUSH(DI);  /* 0de1 push di */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0de2 mov cx, word ptr [bp + 6] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0de5 mov dx, word ptr [bp + 8] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0de8 mov bx, word ptr [bp + 0xa] */
  SI = RD16(SS,(uint16_t)(BP + 0xc));  /* 0deb mov si, word ptr [bp + 0xc] */
  DI = RD16(SS,(uint16_t)(BP + 0xe));  /* 0dee mov di, word ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0df1 mov word ptr [bp - 2], 0 */
  AX = DX;  /* 0df6 mov ax, dx */
  /* 0df8 cmp ax, word ptr [bp + 0x10]  -- folded into the jump below */
  CYC(12); if ((int16_t)AX <= (int16_t)RD16(SS,(uint16_t)(BP + 0x10))) { goto L_0e03; }  /* 0dfb jle 0xe03 */
  WR8(SS,(uint16_t)(BP - 0x2),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x2)) | 0x1));  /* 0dfd or byte ptr [bp - 2], 1 */
  CYC(2); goto L_0e0d;  /* 0e01 jmp 0xe0d */
 L_0e03:
  AX = DX;  /* 0e03 mov ax, dx */
  /* 0e05 cmp ax, di  -- folded into the jump below */
  CYC(3); if ((int16_t)AX >= (int16_t)DI) { goto L_0e0d; }  /* 0e07 jge 0xe0d */
  WR8(SS,(uint16_t)(BP - 0x2),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x2)) | 0x2));  /* 0e09 or byte ptr [bp - 2], 2 */
  CYC(1);
 L_0e0d:
  AX = CX;  /* 0e0d mov ax, cx */
  /* 0e0f cmp ax, si  -- folded into the jump below */
  CYC(3); if ((int16_t)AX <= (int16_t)SI) { goto L_0e19; }  /* 0e11 jle 0xe19 */
  WR8(SS,(uint16_t)(BP - 0x2),op_or8(RD8(SS,(uint16_t)(BP - 0x2)), 0x4));  /* 0e13 or byte ptr [bp - 2], 4 */
  CYC(2); goto L_0e23;  /* 0e17 jmp 0xe23 */
 L_0e19:
  AX = CX;  /* 0e19 mov ax, cx */
  op_sub16(AX, BX);  /* 0e1b cmp ax, bx */
  CYC(3); if ((SF==OF)) { goto L_0e23; }  /* 0e1d jge 0xe23 */
  WR8(SS,(uint16_t)(BP - 0x2),op_or8(RD8(SS,(uint16_t)(BP - 0x2)), 0x8));  /* 0e1f or byte ptr [bp - 2], 8 */
  CYC(1);
 L_0e23:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0e23 mov ax, word ptr [bp - 2] */
  DI = POP();  /* 0e26 pop di */
  SI = POP();  /* 0e27 pop si */
  SP = BP; BP = POP();  /* 0e28 leave  */
  CYC(5); RETF();  /* 0e29 retf  */
}

void fn_228e_0e2a(void) {
  FN_ENTER(0x228e0e2au);
  PUSH(BP);  /* 0e2a push bp */
  BP = SP;  /* 0e2b mov bp, sp */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0e2d mov cx, word ptr [bp + 6] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e30 mov dx, word ptr [bp + 8] */
  AX = CX;  /* 0e33 mov ax, cx */
  op_and16(DX, AX);  /* 0e35 test dx, ax */
  CYC(7); if (!ZF) { goto L_0e3d; }  /* 0e37 jne 0xe3d */
  AX = op_xor16(AX, AX);  /* 0e39 xor ax, ax */
  BP = POP();  /* 0e3b pop bp */
  CYC(3); RETF();  /* 0e3c retf  */
 L_0e3d:
  AX = 0x1;  /* 0e3d mov ax, 1 */
  BP = POP();  /* 0e40 pop bp */
  CYC(3); RETF();  /* 0e41 retf  */
}

void fn_228e_0e42(void) {
  FN_ENTER(0x228e0e42u);
  PUSH(BP);  /* 0e42 push bp */
  BP = SP;  /* 0e43 mov bp, sp */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0e45 mov cx, word ptr [bp + 6] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e48 mov dx, word ptr [bp + 8] */
  AX = CX;  /* 0e4b mov ax, cx */
  AX = op_or16(AX, DX);  /* 0e4d or ax, dx */
  CYC(7); if (!ZF) { goto L_0e56; }  /* 0e4f jne 0xe56 */
  AX = 0x1;  /* 0e51 mov ax, 1 */
  BP = POP();  /* 0e54 pop bp */
  CYC(3); RETF();  /* 0e55 retf  */
 L_0e56:
  AX = op_xor16(AX, AX);  /* 0e56 xor ax, ax */
  BP = POP();  /* 0e58 pop bp */
  CYC(3); RETF();  /* 0e59 retf  */
}

void fn_228e_0e5a(void) {
  FN_ENTER(0x228e0e5au);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x6);  /* 0e5a enter 6, 0 */
  PUSH(SI);  /* 0e5e push si */
  PUSH(DI);  /* 0e5f push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0e60 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e63 mov di, word ptr [bp + 8] */
  AX = SI;  /* 0e66 mov ax, si */
  AX = (uint16_t)((int16_t)AX >> 3);  /* 0e68 sar ax, 3 */
  SI = AX;  /* 0e6b mov si, ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0e6d mov cx, word ptr [bp + 0xa] */
  CX = (uint16_t)((int16_t)CX >> 3);  /* 0e70 sar cx, 3 */
  WR16(SS,(uint16_t)(BP + 0xa),CX);  /* 0e73 mov word ptr [bp + 0xa], cx */
  CX = (uint16_t)(CX - AX);  /* 0e76 sub cx, ax */
  CX = (uint16_t)(CX + 1);  /* 0e78 inc cx */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0e79 mov word ptr [bp - 6], cx */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0e7c mov ax, word ptr [bp + 0xc] */
  AX = (uint16_t)(AX - DI);  /* 0e7f sub ax, di */
  AX = (uint16_t)(AX + 1);  /* 0e81 inc ax */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0e82 mov word ptr [bp - 4], ax */
  op_and8(RD8(SS,(uint16_t)(BP + 0xe)), 0x1);  /* 0e85 test byte ptr [bp + 0xe], 1 */
  CYC(20); if (ZF) { goto L_0e91; }  /* 0e89 je 0xe91 */
  WR8(SS,(uint16_t)(BP - 0x2),0xff);  /* 0e8b mov byte ptr [bp - 2], 0xff */
  CYC(2); goto L_0e95;  /* 0e8f jmp 0xe95 */
 L_0e91:
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 0e91 mov byte ptr [bp - 2], 0 */
  CYC(1);
 L_0e95:
  PUSH(0x1);  /* 0e95 push 1 */
  CYC(2); CALLF(fn_218c_0093, 0x0e9c, SEG(0x228e));  /* 0e97 lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 0e9c inc sp */
  SP = op_inc16(SP);  /* 0e9d inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0e9e push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0ea1 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0ea4 push word ptr [bp - 6] */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0ea7 mov al, byte ptr [bp - 2] */
  AX = (uint16_t)(int8_t)AL;  /* 0eaa cwde  */
  PUSH(AX);  /* 0eab push ax */
  PUSH(DI);  /* 0eac push di */
  PUSH(SI);  /* 0ead push si */
  CYC(11); CALLF(fn_2253_0389, 0x0eb3, SEG(0x228e));  /* 0eae lcall 0x2253, 0x389 */
  SP = (uint16_t)(SP + 0xc);  /* 0eb3 add sp, 0xc */
  op_and8(RD8(SS,(uint16_t)(BP + 0xe)), 0x2);  /* 0eb6 test byte ptr [bp + 0xe], 2 */
  CYC(3); if (ZF) { goto L_0ec2; }  /* 0eba je 0xec2 */
  WR8(SS,(uint16_t)(BP - 0x2),0xff);  /* 0ebc mov byte ptr [bp - 2], 0xff */
  CYC(2); goto L_0ec6;  /* 0ec0 jmp 0xec6 */
 L_0ec2:
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 0ec2 mov byte ptr [bp - 2], 0 */
  CYC(1);
 L_0ec6:
  PUSH(0x2);  /* 0ec6 push 2 */
  CYC(2); CALLF(fn_218c_0093, 0x0ecd, SEG(0x228e));  /* 0ec8 lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 0ecd inc sp */
  SP = op_inc16(SP);  /* 0ece inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0ecf push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0ed2 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0ed5 push word ptr [bp - 6] */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0ed8 mov al, byte ptr [bp - 2] */
  AX = (uint16_t)(int8_t)AL;  /* 0edb cwde  */
  PUSH(AX);  /* 0edc push ax */
  PUSH(DI);  /* 0edd push di */
  PUSH(SI);  /* 0ede push si */
  CYC(11); CALLF(fn_2253_0389, 0x0ee4, SEG(0x228e));  /* 0edf lcall 0x2253, 0x389 */
  SP = (uint16_t)(SP + 0xc);  /* 0ee4 add sp, 0xc */
  op_and8(RD8(SS,(uint16_t)(BP + 0xe)), 0x4);  /* 0ee7 test byte ptr [bp + 0xe], 4 */
  CYC(3); if (ZF) { goto L_0ef3; }  /* 0eeb je 0xef3 */
  WR8(SS,(uint16_t)(BP - 0x2),0xff);  /* 0eed mov byte ptr [bp - 2], 0xff */
  CYC(2); goto L_0ef7;  /* 0ef1 jmp 0xef7 */
 L_0ef3:
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 0ef3 mov byte ptr [bp - 2], 0 */
  CYC(1);
 L_0ef7:
  PUSH(0x4);  /* 0ef7 push 4 */
  CYC(2); CALLF(fn_218c_0093, 0x0efe, SEG(0x228e));  /* 0ef9 lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 0efe inc sp */
  SP = op_inc16(SP);  /* 0eff inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0f00 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0f03 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0f06 push word ptr [bp - 6] */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0f09 mov al, byte ptr [bp - 2] */
  AX = (uint16_t)(int8_t)AL;  /* 0f0c cwde  */
  PUSH(AX);  /* 0f0d push ax */
  PUSH(DI);  /* 0f0e push di */
  PUSH(SI);  /* 0f0f push si */
  CYC(11); CALLF(fn_2253_0389, 0x0f15, SEG(0x228e));  /* 0f10 lcall 0x2253, 0x389 */
  SP = (uint16_t)(SP + 0xc);  /* 0f15 add sp, 0xc */
  op_and8(RD8(SS,(uint16_t)(BP + 0xe)), 0x8);  /* 0f18 test byte ptr [bp + 0xe], 8 */
  CYC(3); if (ZF) { goto L_0f24; }  /* 0f1c je 0xf24 */
  WR8(SS,(uint16_t)(BP - 0x2),0xff);  /* 0f1e mov byte ptr [bp - 2], 0xff */
  CYC(2); goto L_0f28;  /* 0f22 jmp 0xf28 */
 L_0f24:
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 0f24 mov byte ptr [bp - 2], 0 */
  CYC(1);
 L_0f28:
  PUSH(0x8);  /* 0f28 push 8 */
  CYC(2); CALLF(fn_218c_0093, 0x0f2f, SEG(0x228e));  /* 0f2a lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 0f2f inc sp */
  SP = op_inc16(SP);  /* 0f30 inc sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0f31 push word ptr [bp + 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0f34 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0f37 push word ptr [bp - 6] */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0f3a mov al, byte ptr [bp - 2] */
  AX = (uint16_t)(int8_t)AL;  /* 0f3d cwde  */
  PUSH(AX);  /* 0f3e push ax */
  PUSH(DI);  /* 0f3f push di */
  PUSH(SI);  /* 0f40 push si */
  CYC(11); CALLF(fn_2253_0389, 0x0f46, SEG(0x228e));  /* 0f41 lcall 0x2253, 0x389 */
  SP = op_add16(SP, 0xc);  /* 0f46 add sp, 0xc */
  PUSH(0xf);  /* 0f49 push 0xf */
  CYC(3); CALLF(fn_218c_0093, 0x0f50, SEG(0x228e));  /* 0f4b lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 0f50 inc sp */
  SP = op_inc16(SP);  /* 0f51 inc sp */
  DI = POP();  /* 0f52 pop di */
  SI = POP();  /* 0f53 pop si */
  SP = BP; BP = POP();  /* 0f54 leave  */
  CYC(6); RETF();  /* 0f55 retf  */
}

void fn_228e_0f56(void) {
  FN_ENTER(0x228e0f56u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x4);  /* 0f56 enter 4, 0 */
  PUSH(SI);  /* 0f5a push si */
  PUSH(DI);  /* 0f5b push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0f5c mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0f5f mov di, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0f62 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX - SI);  /* 0f65 sub ax, si */
  AX = (uint16_t)(AX + 1);  /* 0f67 inc ax */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0f68 mov word ptr [bp - 4], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0f6b mov cx, word ptr [bp + 0xc] */
  CX = op_sub16(CX, DI);  /* 0f6e sub cx, di */
  CX = op_inc16(CX);  /* 0f70 inc cx */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0f71 mov word ptr [bp - 2], cx */
  PUSH(RD16(SS,(uint16_t)(BP + 0x10)));  /* 0f74 push word ptr [bp + 0x10] */
  PUSH(CX);  /* 0f77 push cx */
  PUSH(AX);  /* 0f78 push ax */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 0f79 mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 0f7c cwde  */
  PUSH(AX);  /* 0f7d push ax */
  PUSH(DI);  /* 0f7e push di */
  PUSH(SI);  /* 0f7f push si */
  CYC(22); CALLF(fn_2253_0389, 0x0f85, SEG(0x228e));  /* 0f80 lcall 0x2253, 0x389 */
  SP = op_add16(SP, 0xc);  /* 0f85 add sp, 0xc */
  DI = POP();  /* 0f88 pop di */
  SI = POP();  /* 0f89 pop si */
  SP = BP; BP = POP();  /* 0f8a leave  */
  CYC(5); RETF();  /* 0f8b retf  */
}

void fn_228e_0f8c(void) {
  FN_ENTER(0x228e0f8cu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x2);  /* 0f8c enter 2, 0 */
  PUSH(SI);  /* 0f90 push si */
  PUSH(DI);  /* 0f91 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x8));  /* 0f92 mov si, word ptr [bp + 8] */
  DI = RD16(SS,(uint16_t)(BP + 0xa));  /* 0f95 mov di, word ptr [bp + 0xa] */
  op_and8(RD8(SS,(uint16_t)(BP + 0x6)), 0x1);  /* 0f98 test byte ptr [bp + 6], 1 */
  CYC(7); if (ZF) { goto L_0fa4; }  /* 0f9c je 0xfa4 */
  WR8(SS,(uint16_t)(BP - 0x2),0xff);  /* 0f9e mov byte ptr [bp - 2], 0xff */
  CYC(2); goto L_0fa8;  /* 0fa2 jmp 0xfa8 */
 L_0fa4:
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 0fa4 mov byte ptr [bp - 2], 0 */
  CYC(1);
 L_0fa8:
  PUSH(0x1);  /* 0fa8 push 1 */
  CYC(2); CALLF(fn_218c_0093, 0x0faf, SEG(0x228e));  /* 0faa lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 0faf inc sp */
  SP = op_inc16(SP);  /* 0fb0 inc sp */
  PUSH(DI);  /* 0fb1 push di */
  PUSH(SI);  /* 0fb2 push si */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0fb3 mov al, byte ptr [bp - 2] */
  AX = (uint16_t)(int8_t)AL;  /* 0fb6 cwde  */
  PUSH(AX);  /* 0fb7 push ax */
  CYC(8); CALLF(fn_2253_0273, 0x0fbd, SEG(0x228e));  /* 0fb8 lcall 0x2253, 0x273 */
  SP = (uint16_t)(SP + 0x6);  /* 0fbd add sp, 6 */
  op_and8(RD8(SS,(uint16_t)(BP + 0x6)), 0x2);  /* 0fc0 test byte ptr [bp + 6], 2 */
  CYC(3); if (ZF) { goto L_0fcc; }  /* 0fc4 je 0xfcc */
  WR8(SS,(uint16_t)(BP - 0x2),0xff);  /* 0fc6 mov byte ptr [bp - 2], 0xff */
  CYC(2); goto L_0fd0;  /* 0fca jmp 0xfd0 */
 L_0fcc:
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 0fcc mov byte ptr [bp - 2], 0 */
  CYC(1);
 L_0fd0:
  PUSH(0x2);  /* 0fd0 push 2 */
  CYC(2); CALLF(fn_218c_0093, 0x0fd7, SEG(0x228e));  /* 0fd2 lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 0fd7 inc sp */
  SP = op_inc16(SP);  /* 0fd8 inc sp */
  PUSH(DI);  /* 0fd9 push di */
  PUSH(SI);  /* 0fda push si */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0fdb mov al, byte ptr [bp - 2] */
  AX = (uint16_t)(int8_t)AL;  /* 0fde cwde  */
  PUSH(AX);  /* 0fdf push ax */
  CYC(8); CALLF(fn_2253_0273, 0x0fe5, SEG(0x228e));  /* 0fe0 lcall 0x2253, 0x273 */
  SP = (uint16_t)(SP + 0x6);  /* 0fe5 add sp, 6 */
  op_and8(RD8(SS,(uint16_t)(BP + 0x6)), 0x4);  /* 0fe8 test byte ptr [bp + 6], 4 */
  CYC(3); if (ZF) { goto L_0ff4; }  /* 0fec je 0xff4 */
  WR8(SS,(uint16_t)(BP - 0x2),0xff);  /* 0fee mov byte ptr [bp - 2], 0xff */
  CYC(2); goto L_0ff8;  /* 0ff2 jmp 0xff8 */
 L_0ff4:
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 0ff4 mov byte ptr [bp - 2], 0 */
  CYC(1);
 L_0ff8:
  PUSH(0x4);  /* 0ff8 push 4 */
  CYC(2); CALLF(fn_218c_0093, 0x0fff, SEG(0x228e));  /* 0ffa lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 0fff inc sp */
  SP = op_inc16(SP);  /* 1000 inc sp */
  PUSH(DI);  /* 1001 push di */
  PUSH(SI);  /* 1002 push si */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 1003 mov al, byte ptr [bp - 2] */
  AX = (uint16_t)(int8_t)AL;  /* 1006 cwde  */
  PUSH(AX);  /* 1007 push ax */
  CYC(8); CALLF(fn_2253_0273, 0x100d, SEG(0x228e));  /* 1008 lcall 0x2253, 0x273 */
  SP = (uint16_t)(SP + 0x6);  /* 100d add sp, 6 */
  op_and8(RD8(SS,(uint16_t)(BP + 0x6)), 0x8);  /* 1010 test byte ptr [bp + 6], 8 */
  CYC(3); if (ZF) { goto L_101c; }  /* 1014 je 0x101c */
  WR8(SS,(uint16_t)(BP - 0x2),0xff);  /* 1016 mov byte ptr [bp - 2], 0xff */
  CYC(2); goto L_1020;  /* 101a jmp 0x1020 */
 L_101c:
  WR8(SS,(uint16_t)(BP - 0x2),0x0);  /* 101c mov byte ptr [bp - 2], 0 */
  CYC(1);
 L_1020:
  PUSH(0x8);  /* 1020 push 8 */
  CYC(2); CALLF(fn_218c_0093, 0x1027, SEG(0x228e));  /* 1022 lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 1027 inc sp */
  SP = op_inc16(SP);  /* 1028 inc sp */
  PUSH(DI);  /* 1029 push di */
  PUSH(SI);  /* 102a push si */
  AL = RD8(SS,(uint16_t)(BP - 0x2));  /* 102b mov al, byte ptr [bp - 2] */
  AX = (uint16_t)(int8_t)AL;  /* 102e cwde  */
  PUSH(AX);  /* 102f push ax */
  CYC(8); CALLF(fn_2253_0273, 0x1035, SEG(0x228e));  /* 1030 lcall 0x2253, 0x273 */
  SP = op_add16(SP, 0x6);  /* 1035 add sp, 6 */
  PUSH(0xf);  /* 1038 push 0xf */
  CYC(3); CALLF(fn_218c_0093, 0x103f, SEG(0x228e));  /* 103a lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 103f inc sp */
  SP = op_inc16(SP);  /* 1040 inc sp */
  DI = POP();  /* 1041 pop di */
  SI = POP();  /* 1042 pop si */
  SP = BP; BP = POP();  /* 1043 leave  */
  CYC(6); RETF();  /* 1044 retf  */
}

void fn_228e_1045(void) {
  FN_ENTER(0x228e1045u);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x4);  /* 1045 enter 4, 0 */
  PUSH(SI);  /* 1049 push si */
  PUSH(DI);  /* 104a push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 104b mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 104e mov di, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1051 mov ax, word ptr [bp + 0xa] */
  AX = (uint16_t)(AX - SI);  /* 1054 sub ax, si */
  AX = (uint16_t)(AX + 1);  /* 1056 inc ax */
  CX = 0x4;  /* 1057 mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 105a cdq  */
  op_idiv16(CX, 0x228e105bu);  /* 105b idiv cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 105d mov word ptr [bp - 4], ax */
  DX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1060 mov dx, word ptr [bp + 0xc] */
  DX = op_sub16(DX, DI);  /* 1063 sub dx, di */
  DX = op_inc16(DX);  /* 1065 inc dx */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 1066 mov word ptr [bp - 2], dx */
  PUSH(0xf);  /* 1069 push 0xf */
  CYC(18); CALLF(fn_218c_0093, 0x1070, SEG(0x228e));  /* 106b lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 1070 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1071 inc sp */
  PUSH(0x50);  /* 1072 push 0x50 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 1074 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 1077 push word ptr [bp - 4] */
  AL = RD8(SS,(uint16_t)(BP + 0xe));  /* 107a mov al, byte ptr [bp + 0xe] */
  AX = (uint16_t)(int8_t)AL;  /* 107d cwde  */
  PUSH(AX);  /* 107e push ax */
  PUSH(DI);  /* 107f push di */
  AX = SI;  /* 1080 mov ax, si */
  CX = 0x4;  /* 1082 mov cx, 4 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1085 cdq  */
  op_idiv16(CX, 0x228e1086u);  /* 1086 idiv cx */
  PUSH(AX);  /* 1088 push ax */
  CYC(15); CALLF(fn_2253_0389, 0x108e, SEG(0x228e));  /* 1089 lcall 0x2253, 0x389 */
  SP = op_add16(SP, 0xc);  /* 108e add sp, 0xc */
  DI = POP();  /* 1091 pop di */
  SI = POP();  /* 1092 pop si */
  SP = BP; BP = POP();  /* 1093 leave  */
  CYC(5); RETF();  /* 1094 retf  */
}

void fn_228e_11b4(void) {
  FN_ENTER(0x228e11b4u);
  PUSH(BP);  /* 11b4 push bp */
  BP = SP;  /* 11b5 mov bp, sp */
  PUSH(SI);  /* 11b7 push si */
  PUSH(DI);  /* 11b8 push di */
  SI = RD16(SS,(uint16_t)(BP + 0xa));  /* 11b9 mov si, word ptr [bp + 0xa] */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 11bc mov di, word ptr [bp + 0xc] */
  PUSH(0x1);  /* 11bf push 1 */
  CYC(8); CALLF(fn_218c_0093, 0x11c6, SEG(0x228e));  /* 11c1 lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 11c6 inc sp */
  SP = op_inc16(SP);  /* 11c7 inc sp */
  PUSH(DI);  /* 11c8 push di */
  PUSH(SI);  /* 11c9 push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 11ca push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 11cd push word ptr [bp + 6] */
  CYC(7); CALLF(fn_2253_02a8, 0x11d5, SEG(0x228e));  /* 11d0 lcall 0x2253, 0x2a8 */
  SP = (uint16_t)(SP + 0x8);  /* 11d5 add sp, 8 */
  AX = SI;  /* 11d8 mov ax, si */
  WR16(SS,(uint16_t)(BP + 0x6),op_add16(RD16(SS,(uint16_t)(BP + 0x6)), AX));  /* 11da add word ptr [bp + 6], ax */
  PUSH(0x2);  /* 11dd push 2 */
  CYC(5); CALLF(fn_218c_0093, 0x11e4, SEG(0x228e));  /* 11df lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 11e4 inc sp */
  SP = op_inc16(SP);  /* 11e5 inc sp */
  PUSH(DI);  /* 11e6 push di */
  PUSH(SI);  /* 11e7 push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 11e8 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 11eb push word ptr [bp + 6] */
  CYC(7); CALLF(fn_2253_02a8, 0x11f3, SEG(0x228e));  /* 11ee lcall 0x2253, 0x2a8 */
  SP = (uint16_t)(SP + 0x8);  /* 11f3 add sp, 8 */
  AX = SI;  /* 11f6 mov ax, si */
  WR16(SS,(uint16_t)(BP + 0x6),op_add16(RD16(SS,(uint16_t)(BP + 0x6)), AX));  /* 11f8 add word ptr [bp + 6], ax */
  PUSH(0x4);  /* 11fb push 4 */
  CYC(5); CALLF(fn_218c_0093, 0x1202, SEG(0x228e));  /* 11fd lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 1202 inc sp */
  SP = op_inc16(SP);  /* 1203 inc sp */
  PUSH(DI);  /* 1204 push di */
  PUSH(SI);  /* 1205 push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1206 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1209 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_2253_02a8, 0x1211, SEG(0x228e));  /* 120c lcall 0x2253, 0x2a8 */
  SP = (uint16_t)(SP + 0x8);  /* 1211 add sp, 8 */
  AX = SI;  /* 1214 mov ax, si */
  WR16(SS,(uint16_t)(BP + 0x6),op_add16(RD16(SS,(uint16_t)(BP + 0x6)), AX));  /* 1216 add word ptr [bp + 6], ax */
  PUSH(0x8);  /* 1219 push 8 */
  CYC(5); CALLF(fn_218c_0093, 0x1220, SEG(0x228e));  /* 121b lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 1220 inc sp */
  SP = op_inc16(SP);  /* 1221 inc sp */
  PUSH(DI);  /* 1222 push di */
  PUSH(SI);  /* 1223 push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1224 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1227 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_2253_02a8, 0x122f, SEG(0x228e));  /* 122a lcall 0x2253, 0x2a8 */
  SP = op_add16(SP, 0x8);  /* 122f add sp, 8 */
  PUSH(0xf);  /* 1232 push 0xf */
  CYC(3); CALLF(fn_218c_0093, 0x1239, SEG(0x228e));  /* 1234 lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 1239 inc sp */
  SP = op_inc16(SP);  /* 123a inc sp */
  DI = POP();  /* 123b pop di */
  SI = POP();  /* 123c pop si */
  BP = POP();  /* 123d pop bp */
  CYC(6); RETF();  /* 123e retf  */
}

void fn_228e_123f(void) {
  FN_ENTER(0x228e123fu);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x10);  /* 123f enter 0x10, 0 */
  PUSH(SI);  /* 1243 push si */
  PUSH(DI);  /* 1244 push di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 1245 mov si, word ptr [bp + 6] */
  DI = RD16(SS,(uint16_t)(BP + 0x8));  /* 1248 mov di, word ptr [bp + 8] */
  PUSH(0x4000);  /* 124b push 0x4000 */
  CYC(7); CALLF(fn_1ac1_0082, 0x1253, SEG(0x228e));  /* 124e lcall 0x1ac1, 0x82 */
  SP = (uint16_t)(SP + 1);  /* 1253 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1254 inc sp */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 1255 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 1258 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 125b mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 125e mov word ptr [bp - 4], ax */
  AX = SI;  /* 1261 mov ax, si */
  AX = (uint16_t)((int16_t)AX >> 2);  /* 1263 sar ax, 2 */
  SI = AX;  /* 1266 mov si, ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1268 mov cx, word ptr [bp + 0xa] */
  CX = (uint16_t)((int16_t)CX >> 2);  /* 126b sar cx, 2 */
  WR16(SS,(uint16_t)(BP + 0xa),CX);  /* 126e mov word ptr [bp + 0xa], cx */
  CX = (uint16_t)(CX - AX);  /* 1271 sub cx, ax */
  CX = (uint16_t)(CX + 1);  /* 1273 inc cx */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 1274 mov word ptr [bp - 0xe], cx */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1277 mov ax, word ptr [bp + 0xc] */
  AX = (uint16_t)(AX - DI);  /* 127a sub ax, di */
  AX = (uint16_t)(AX + 1);  /* 127c inc ax */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 127d mov word ptr [bp - 0xc], ax */
  AX = CX;  /* 1280 mov ax, cx */
  op_imul16(RD16(SS,(uint16_t)(BP - 0xc)), 0x228e1282u);  /* 1282 imul word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 1285 mov word ptr [bp - 0xa], ax */
  WR16(SS,(uint16_t)(BP - 0x10),0x0);  /* 1288 mov word ptr [bp - 0x10], 0 */
  CYC(23);
 L_128d:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 128d mov ax, word ptr [bp - 0x10] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 1290 cmp ax, word ptr [bp - 0xa] */
  CYC(3); if ((SF==OF)) { goto L_12ae; }  /* 1293 jge 0x12ae */
  AX = (uint16_t)(AX << 2);  /* 1295 shl ax, 2 */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1298 les bx, ptr [bp + 0xe] */
  BX = (uint16_t)(BX + AX);  /* 129b add bx, ax */
  AL = RD8(ES,BX);  /* 129d mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 12a0 les bx, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 12a3 inc word ptr [bp - 8] */
  WR8(ES,BX,AL);  /* 12a6 mov byte ptr es:[bx], al */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 1));  /* 12a9 inc word ptr [bp - 0x10] */
  CYC(9); POLL(); goto L_128d;  /* 12ac jmp 0x128d */
 L_12ae:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 12ae mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 12b1 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 12b4 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 12b7 mov word ptr [bp - 8], ax */
  PUSH(0x1);  /* 12ba push 1 */
  CYC(6); CALLF(fn_218c_0093, 0x12c1, SEG(0x228e));  /* 12bc lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 12c1 inc sp */
  SP = op_inc16(SP);  /* 12c2 inc sp */
  PUSH(0x50);  /* 12c3 push 0x50 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 12c5 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 12c8 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 12cb push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 12ce push word ptr [bp - 8] */
  PUSH(DI);  /* 12d1 push di */
  PUSH(SI);  /* 12d2 push si */
  CYC(10); CALLF(fn_2253_031b, 0x12d8, SEG(0x228e));  /* 12d3 lcall 0x2253, 0x31b */
  SP = (uint16_t)(SP + 0xe);  /* 12d8 add sp, 0xe */
  WR16(SS,(uint16_t)(BP - 0x10),0x0);  /* 12db mov word ptr [bp - 0x10], 0 */
  CYC(2);
 L_12e0:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 12e0 mov ax, word ptr [bp - 0x10] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 12e3 cmp ax, word ptr [bp - 0xa] */
  CYC(3); if ((SF==OF)) { goto L_1302; }  /* 12e6 jge 0x1302 */
  AX = (uint16_t)(AX << 2);  /* 12e8 shl ax, 2 */
  AX = (uint16_t)(AX + 1);  /* 12eb inc ax */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 12ec les bx, ptr [bp + 0xe] */
  BX = (uint16_t)(BX + AX);  /* 12ef add bx, ax */
  AL = RD8(ES,BX);  /* 12f1 mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 12f4 les bx, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 12f7 inc word ptr [bp - 8] */
  WR8(ES,BX,AL);  /* 12fa mov byte ptr es:[bx], al */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 1));  /* 12fd inc word ptr [bp - 0x10] */
  CYC(10); POLL(); goto L_12e0;  /* 1300 jmp 0x12e0 */
 L_1302:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1302 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1305 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 1308 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 130b mov word ptr [bp - 8], ax */
  PUSH(0x2);  /* 130e push 2 */
  CYC(6); CALLF(fn_218c_0093, 0x1315, SEG(0x228e));  /* 1310 lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 1315 inc sp */
  SP = op_inc16(SP);  /* 1316 inc sp */
  PUSH(0x50);  /* 1317 push 0x50 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 1319 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 131c push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 131f push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 1322 push word ptr [bp - 8] */
  PUSH(DI);  /* 1325 push di */
  PUSH(SI);  /* 1326 push si */
  CYC(10); CALLF(fn_2253_031b, 0x132c, SEG(0x228e));  /* 1327 lcall 0x2253, 0x31b */
  SP = (uint16_t)(SP + 0xe);  /* 132c add sp, 0xe */
  WR16(SS,(uint16_t)(BP - 0x10),0x0);  /* 132f mov word ptr [bp - 0x10], 0 */
  CYC(2);
 L_1334:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1334 mov ax, word ptr [bp - 0x10] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 1337 cmp ax, word ptr [bp - 0xa] */
  CYC(3); if ((SF==OF)) { goto L_1358; }  /* 133a jge 0x1358 */
  AX = (uint16_t)(AX << 2);  /* 133c shl ax, 2 */
  AX = (uint16_t)(AX + 0x2);  /* 133f add ax, 2 */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1342 les bx, ptr [bp + 0xe] */
  BX = (uint16_t)(BX + AX);  /* 1345 add bx, ax */
  AL = RD8(ES,BX);  /* 1347 mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 134a les bx, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 134d inc word ptr [bp - 8] */
  WR8(ES,BX,AL);  /* 1350 mov byte ptr es:[bx], al */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 1));  /* 1353 inc word ptr [bp - 0x10] */
  CYC(10); POLL(); goto L_1334;  /* 1356 jmp 0x1334 */
 L_1358:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1358 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 135b mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 135e mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 1361 mov word ptr [bp - 8], ax */
  PUSH(0x4);  /* 1364 push 4 */
  CYC(6); CALLF(fn_218c_0093, 0x136b, SEG(0x228e));  /* 1366 lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 136b inc sp */
  SP = op_inc16(SP);  /* 136c inc sp */
  PUSH(0x50);  /* 136d push 0x50 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 136f push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 1372 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1375 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 1378 push word ptr [bp - 8] */
  PUSH(DI);  /* 137b push di */
  PUSH(SI);  /* 137c push si */
  CYC(10); CALLF(fn_2253_031b, 0x1382, SEG(0x228e));  /* 137d lcall 0x2253, 0x31b */
  SP = (uint16_t)(SP + 0xe);  /* 1382 add sp, 0xe */
  WR16(SS,(uint16_t)(BP - 0x10),0x0);  /* 1385 mov word ptr [bp - 0x10], 0 */
  CYC(2);
 L_138a:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 138a mov ax, word ptr [bp - 0x10] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 138d cmp ax, word ptr [bp - 0xa] */
  CYC(3); if ((SF==OF)) { goto L_13ae; }  /* 1390 jge 0x13ae */
  AX = (uint16_t)(AX << 2);  /* 1392 shl ax, 2 */
  AX = (uint16_t)(AX + 0x3);  /* 1395 add ax, 3 */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1398 les bx, ptr [bp + 0xe] */
  BX = (uint16_t)(BX + AX);  /* 139b add bx, ax */
  AL = RD8(ES,BX);  /* 139d mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 13a0 les bx, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 13a3 inc word ptr [bp - 8] */
  WR8(ES,BX,AL);  /* 13a6 mov byte ptr es:[bx], al */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 1));  /* 13a9 inc word ptr [bp - 0x10] */
  CYC(10); POLL(); goto L_138a;  /* 13ac jmp 0x138a */
 L_13ae:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 13ae mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 13b1 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 13b4 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 13b7 mov word ptr [bp - 8], ax */
  PUSH(0x8);  /* 13ba push 8 */
  CYC(6); CALLF(fn_218c_0093, 0x13c1, SEG(0x228e));  /* 13bc lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 13c1 inc sp */
  SP = op_inc16(SP);  /* 13c2 inc sp */
  PUSH(0x50);  /* 13c3 push 0x50 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 13c5 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 13c8 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 13cb push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 13ce push word ptr [bp - 8] */
  PUSH(DI);  /* 13d1 push di */
  PUSH(SI);  /* 13d2 push si */
  CYC(10); CALLF(fn_2253_031b, 0x13d8, SEG(0x228e));  /* 13d3 lcall 0x2253, 0x31b */
  SP = op_add16(SP, 0xe);  /* 13d8 add sp, 0xe */
  PUSH(0xf);  /* 13db push 0xf */
  CYC(3); CALLF(fn_218c_0093, 0x13e2, SEG(0x228e));  /* 13dd lcall 0x218c, 0x93 */
  SP = (uint16_t)(SP + 1);  /* 13e2 inc sp */
  SP = op_inc16(SP);  /* 13e3 inc sp */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 13e4 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 13e7 push word ptr [bp - 8] */
  CYC(5); CALLF(dos_1ac1_0220, 0x13ef, SEG(0x228e));  /* 13ea lcall 0x1ac1, 0x220 */
  SP = op_add16(SP, 0x4);  /* 13ef add sp, 4 */
  DI = POP();  /* 13f2 pop di */
  SI = POP();  /* 13f3 pop si */
  SP = BP; BP = POP();  /* 13f4 leave  */
  CYC(5); RETF();  /* 13f5 retf  */
}

void fn_228e_151d(void) {
  FN_ENTER(0x228e151du);
  PUSH(BP);  /* 151d push bp */
  BP = SP;  /* 151e mov bp, sp */
  PUSH(SI);  /* 1520 push si */
  PUSH(DI);  /* 1521 push di */
  SI = RD16(SS,(uint16_t)(BP + 0xa));  /* 1522 mov si, word ptr [bp + 0xa] */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 1525 mov di, word ptr [bp + 0xc] */
  AX = op_xor16(AX, AX);  /* 1528 xor ax, ax */
  PUSH(AX);  /* 152a push ax */
  CYC(9); CALLF(fn_218c_00f9, 0x1530, SEG(0x228e));  /* 152b lcall 0x218c, 0xf9 */
  SP = (uint16_t)(SP + 1);  /* 1530 inc sp */
  SP = op_inc16(SP);  /* 1531 inc sp */
  PUSH(DI);  /* 1532 push di */
  PUSH(SI);  /* 1533 push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1534 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1537 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_2253_02df, 0x153f, SEG(0x228e));  /* 153a lcall 0x2253, 0x2df */
  SP = (uint16_t)(SP + 0x8);  /* 153f add sp, 8 */
  AX = SI;  /* 1542 mov ax, si */
  WR16(SS,(uint16_t)(BP + 0x6),op_add16(RD16(SS,(uint16_t)(BP + 0x6)), AX));  /* 1544 add word ptr [bp + 6], ax */
  PUSH(0x1);  /* 1547 push 1 */
  CYC(5); CALLF(fn_218c_00f9, 0x154e, SEG(0x228e));  /* 1549 lcall 0x218c, 0xf9 */
  SP = (uint16_t)(SP + 1);  /* 154e inc sp */
  SP = op_inc16(SP);  /* 154f inc sp */
  PUSH(DI);  /* 1550 push di */
  PUSH(SI);  /* 1551 push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1552 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1555 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_2253_02df, 0x155d, SEG(0x228e));  /* 1558 lcall 0x2253, 0x2df */
  SP = (uint16_t)(SP + 0x8);  /* 155d add sp, 8 */
  AX = SI;  /* 1560 mov ax, si */
  WR16(SS,(uint16_t)(BP + 0x6),op_add16(RD16(SS,(uint16_t)(BP + 0x6)), AX));  /* 1562 add word ptr [bp + 6], ax */
  PUSH(0x2);  /* 1565 push 2 */
  CYC(5); CALLF(fn_218c_00f9, 0x156c, SEG(0x228e));  /* 1567 lcall 0x218c, 0xf9 */
  SP = (uint16_t)(SP + 1);  /* 156c inc sp */
  SP = op_inc16(SP);  /* 156d inc sp */
  PUSH(DI);  /* 156e push di */
  PUSH(SI);  /* 156f push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1570 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1573 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_2253_02df, 0x157b, SEG(0x228e));  /* 1576 lcall 0x2253, 0x2df */
  SP = (uint16_t)(SP + 0x8);  /* 157b add sp, 8 */
  AX = SI;  /* 157e mov ax, si */
  WR16(SS,(uint16_t)(BP + 0x6),op_add16(RD16(SS,(uint16_t)(BP + 0x6)), AX));  /* 1580 add word ptr [bp + 6], ax */
  PUSH(0x3);  /* 1583 push 3 */
  CYC(5); CALLF(fn_218c_00f9, 0x158a, SEG(0x228e));  /* 1585 lcall 0x218c, 0xf9 */
  SP = (uint16_t)(SP + 1);  /* 158a inc sp */
  SP = op_inc16(SP);  /* 158b inc sp */
  PUSH(DI);  /* 158c push di */
  PUSH(SI);  /* 158d push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 158e push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 1591 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_2253_02df, 0x1599, SEG(0x228e));  /* 1594 lcall 0x2253, 0x2df */
  SP = (uint16_t)(SP + 0x8);  /* 1599 add sp, 8 */
  AX = op_xor16(AX, AX);  /* 159c xor ax, ax */
  PUSH(AX);  /* 159e push ax */
  CYC(4); CALLF(fn_218c_00f9, 0x15a4, SEG(0x228e));  /* 159f lcall 0x218c, 0xf9 */
  SP = (uint16_t)(SP + 1);  /* 15a4 inc sp */
  SP = op_inc16(SP);  /* 15a5 inc sp */
  DI = POP();  /* 15a6 pop di */
  SI = POP();  /* 15a7 pop si */
  BP = POP();  /* 15a8 pop bp */
  CYC(6); RETF();  /* 15a9 retf  */
}

void fn_228e_15aa(void) {
  FN_ENTER(0x228e15aau);
  PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x10);  /* 15aa enter 0x10, 0 */
  PUSH(SI);  /* 15ae push si */
  PUSH(DI);  /* 15af push di */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 15b0 mov di, word ptr [bp + 6] */
  PUSH(0x4000);  /* 15b3 push 0x4000 */
  CYC(6); CALLF(fn_1ac1_0082, 0x15bb, SEG(0x228e));  /* 15b6 lcall 0x1ac1, 0x82 */
  SP = (uint16_t)(SP + 1);  /* 15bb inc sp */
  SP = (uint16_t)(SP + 1);  /* 15bc inc sp */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 15bd mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 15c0 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 15c3 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 15c6 mov word ptr [bp - 4], ax */
  CX = DI;  /* 15c9 mov cx, di */
  CX = (uint16_t)((int16_t)CX >> 2);  /* 15cb sar cx, 2 */
  DI = CX;  /* 15ce mov di, cx */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 15d0 mov bx, word ptr [bp + 0xa] */
  BX = (uint16_t)((int16_t)BX >> 2);  /* 15d3 sar bx, 2 */
  WR16(SS,(uint16_t)(BP + 0xa),BX);  /* 15d6 mov word ptr [bp + 0xa], bx */
  BX = (uint16_t)(BX - CX);  /* 15d9 sub bx, cx */
  BX = (uint16_t)(BX + 1);  /* 15db inc bx */
  WR16(SS,(uint16_t)(BP - 0xe),BX);  /* 15dc mov word ptr [bp - 0xe], bx */
  SI = RD16(SS,(uint16_t)(BP + 0xc));  /* 15df mov si, word ptr [bp + 0xc] */
  SI = (uint16_t)(SI - RD16(SS,(uint16_t)(BP + 0x8)));  /* 15e2 sub si, word ptr [bp + 8] */
  SI = (uint16_t)(SI + 1);  /* 15e5 inc si */
  WR16(SS,(uint16_t)(BP - 0xc),SI);  /* 15e6 mov word ptr [bp - 0xc], si */
  AX = BX;  /* 15e9 mov ax, bx */
  op_imul16(SI, 0x228e15ebu);  /* 15eb imul si */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 15ed mov word ptr [bp - 0xa], ax */
  AX = op_xor16(AX, AX);  /* 15f0 xor ax, ax */
  PUSH(AX);  /* 15f2 push ax */
  CYC(25); CALLF(fn_218c_00f9, 0x15f8, SEG(0x228e));  /* 15f3 lcall 0x218c, 0xf9 */
  SP = (uint16_t)(SP + 1);  /* 15f8 inc sp */
  SP = op_inc16(SP);  /* 15f9 inc sp */
  PUSH(0x50);  /* 15fa push 0x50 */
  PUSH(SI);  /* 15fc push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 15fd push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1600 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 1603 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1606 push word ptr [bp + 8] */
  PUSH(DI);  /* 1609 push di */
  CYC(10); CALLF(fn_2253_0352, 0x160f, SEG(0x228e));  /* 160a lcall 0x2253, 0x352 */
  SP = (uint16_t)(SP + 0xe);  /* 160f add sp, 0xe */
  WR16(SS,(uint16_t)(BP - 0x10),0x0);  /* 1612 mov word ptr [bp - 0x10], 0 */
  CYC(2);
 L_1617:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 1617 mov ax, word ptr [bp - 0x10] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 161a cmp ax, word ptr [bp - 0xa] */
  CYC(3); if ((SF==OF)) { goto L_1638; }  /* 161d jge 0x1638 */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 161f les bx, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 1622 inc word ptr [bp - 8] */
  CL = RD8(ES,BX);  /* 1625 mov cl, byte ptr es:[bx] */
  AX = (uint16_t)(AX << 2);  /* 1628 shl ax, 2 */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 162b les bx, ptr [bp + 0xe] */
  BX = (uint16_t)(BX + AX);  /* 162e add bx, ax */
  WR8(ES,BX,CL);  /* 1630 mov byte ptr es:[bx], cl */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 1));  /* 1633 inc word ptr [bp - 0x10] */
  CYC(9); POLL(); goto L_1617;  /* 1636 jmp 0x1617 */
 L_1638:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 1638 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 163b mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 163e mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 1641 mov word ptr [bp - 8], ax */
  PUSH(0x1);  /* 1644 push 1 */
  CYC(6); CALLF(fn_218c_00f9, 0x164b, SEG(0x228e));  /* 1646 lcall 0x218c, 0xf9 */
  SP = (uint16_t)(SP + 1);  /* 164b inc sp */
  SP = op_inc16(SP);  /* 164c inc sp */
  PUSH(0x50);  /* 164d push 0x50 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 164f push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 1652 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1655 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 1658 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 165b push word ptr [bp + 8] */
  PUSH(DI);  /* 165e push di */
  CYC(10); CALLF(fn_2253_0352, 0x1664, SEG(0x228e));  /* 165f lcall 0x2253, 0x352 */
  SP = (uint16_t)(SP + 0xe);  /* 1664 add sp, 0xe */
  WR16(SS,(uint16_t)(BP - 0x10),0x0);  /* 1667 mov word ptr [bp - 0x10], 0 */
  CYC(2);
 L_166c:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 166c mov ax, word ptr [bp - 0x10] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 166f cmp ax, word ptr [bp - 0xa] */
  CYC(3); if ((SF==OF)) { goto L_168e; }  /* 1672 jge 0x168e */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1674 les bx, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 1677 inc word ptr [bp - 8] */
  CL = RD8(ES,BX);  /* 167a mov cl, byte ptr es:[bx] */
  AX = (uint16_t)(AX << 2);  /* 167d shl ax, 2 */
  AX = (uint16_t)(AX + 1);  /* 1680 inc ax */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1681 les bx, ptr [bp + 0xe] */
  BX = (uint16_t)(BX + AX);  /* 1684 add bx, ax */
  WR8(ES,BX,CL);  /* 1686 mov byte ptr es:[bx], cl */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 1));  /* 1689 inc word ptr [bp - 0x10] */
  CYC(10); POLL(); goto L_166c;  /* 168c jmp 0x166c */
 L_168e:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 168e mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1691 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 1694 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 1697 mov word ptr [bp - 8], ax */
  PUSH(0x2);  /* 169a push 2 */
  CYC(6); CALLF(fn_218c_00f9, 0x16a1, SEG(0x228e));  /* 169c lcall 0x218c, 0xf9 */
  SP = (uint16_t)(SP + 1);  /* 16a1 inc sp */
  SP = op_inc16(SP);  /* 16a2 inc sp */
  PUSH(0x50);  /* 16a3 push 0x50 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 16a5 push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 16a8 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 16ab push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 16ae push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 16b1 push word ptr [bp + 8] */
  PUSH(DI);  /* 16b4 push di */
  CYC(10); CALLF(fn_2253_0352, 0x16ba, SEG(0x228e));  /* 16b5 lcall 0x2253, 0x352 */
  SP = (uint16_t)(SP + 0xe);  /* 16ba add sp, 0xe */
  WR16(SS,(uint16_t)(BP - 0x10),0x0);  /* 16bd mov word ptr [bp - 0x10], 0 */
  CYC(2);
 L_16c2:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 16c2 mov ax, word ptr [bp - 0x10] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 16c5 cmp ax, word ptr [bp - 0xa] */
  CYC(3); if ((SF==OF)) { goto L_16e6; }  /* 16c8 jge 0x16e6 */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 16ca les bx, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 16cd inc word ptr [bp - 8] */
  CL = RD8(ES,BX);  /* 16d0 mov cl, byte ptr es:[bx] */
  AX = (uint16_t)(AX << 2);  /* 16d3 shl ax, 2 */
  AX = (uint16_t)(AX + 0x2);  /* 16d6 add ax, 2 */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 16d9 les bx, ptr [bp + 0xe] */
  BX = (uint16_t)(BX + AX);  /* 16dc add bx, ax */
  WR8(ES,BX,CL);  /* 16de mov byte ptr es:[bx], cl */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 1));  /* 16e1 inc word ptr [bp - 0x10] */
  CYC(10); POLL(); goto L_16c2;  /* 16e4 jmp 0x16c2 */
 L_16e6:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 16e6 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 16e9 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 16ec mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 16ef mov word ptr [bp - 8], ax */
  PUSH(0x3);  /* 16f2 push 3 */
  CYC(6); CALLF(fn_218c_00f9, 0x16f9, SEG(0x228e));  /* 16f4 lcall 0x218c, 0xf9 */
  SP = (uint16_t)(SP + 1);  /* 16f9 inc sp */
  SP = op_inc16(SP);  /* 16fa inc sp */
  PUSH(0x50);  /* 16fb push 0x50 */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 16fd push word ptr [bp - 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xe)));  /* 1700 push word ptr [bp - 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1703 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 1706 push word ptr [bp - 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 1709 push word ptr [bp + 8] */
  PUSH(DI);  /* 170c push di */
  CYC(10); CALLF(fn_2253_0352, 0x1712, SEG(0x228e));  /* 170d lcall 0x2253, 0x352 */
  SP = (uint16_t)(SP + 0xe);  /* 1712 add sp, 0xe */
  WR16(SS,(uint16_t)(BP - 0x10),0x0);  /* 1715 mov word ptr [bp - 0x10], 0 */
  CYC(2);
 L_171a:
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 171a mov ax, word ptr [bp - 0x10] */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 171d cmp ax, word ptr [bp - 0xa] */
  CYC(3); if ((SF==OF)) { goto L_173e; }  /* 1720 jge 0x173e */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1722 les bx, ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 1725 inc word ptr [bp - 8] */
  CL = RD8(ES,BX);  /* 1728 mov cl, byte ptr es:[bx] */
  AX = (uint16_t)(AX << 2);  /* 172b shl ax, 2 */
  AX = (uint16_t)(AX + 0x3);  /* 172e add ax, 3 */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 1731 les bx, ptr [bp + 0xe] */
  BX = (uint16_t)(BX + AX);  /* 1734 add bx, ax */
  WR8(ES,BX,CL);  /* 1736 mov byte ptr es:[bx], cl */
  WR16(SS,(uint16_t)(BP - 0x10),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x10)) + 1));  /* 1739 inc word ptr [bp - 0x10] */
  CYC(10); POLL(); goto L_171a;  /* 173c jmp 0x171a */
 L_173e:
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 173e mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 1741 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 1744 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 1747 mov word ptr [bp - 8], ax */
  PUSH(0x0);  /* 174a push 0 */
  CYC(6); CALLF(fn_218c_00f9, 0x1751, SEG(0x228e));  /* 174c lcall 0x218c, 0xf9 */
  SP = (uint16_t)(SP + 1);  /* 1751 inc sp */
  SP = op_inc16(SP);  /* 1752 inc sp */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 1753 push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 1756 push word ptr [bp - 8] */
  CYC(5); CALLF(dos_1ac1_0220, 0x175e, SEG(0x228e));  /* 1759 lcall 0x1ac1, 0x220 */
  SP = op_add16(SP, 0x4);  /* 175e add sp, 4 */
  DI = POP();  /* 1761 pop di */
  SI = POP();  /* 1762 pop si */
  SP = BP; BP = POP();  /* 1763 leave  */
  CYC(5); RETF();  /* 1764 retf  */
}

void io_2404_0005(void) {
  FN_ENTER(0x24040005u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0005 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0008 in al, dx */
  SP = op_sub16(SP, 0xa);  /* 0009 sub sp, 0xa */
  PUSH(SS);  /* 000c push ss */
  AX = (uint16_t)(BP - 0xa);  /* 000d lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0010 push ax */
  CYC(5); CALLF(fn_2404_0155, 0x0016, SEG(0x2404));  /* 0011 lcall 0x2404, 0x155 */
  SP = (uint16_t)(SP + 0x4);  /* 0016 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0019 mov ax, word ptr [bp - 0xa] */
  AX = op_and16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 001c and ax, word ptr [bp + 6] */
  SP = BP;  /* 001f mov sp, bp */
  BP = POP();  /* 0021 pop bp */
  CYC(6); RETF();  /* 0022 retf  */
}

void fn_2404_0006(void) {
  FN_ENTER(0x24040006u);
  PUSH(BP);  /* 0006 push bp */
  BP = SP;  /* 0007 mov bp, sp */
  SP = op_sub16(SP, 0xa);  /* 0009 sub sp, 0xa */
  PUSH(SS);  /* 000c push ss */
  AX = (uint16_t)(BP - 0xa);  /* 000d lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0010 push ax */
  CYC(7); CALLF(fn_2404_0155, 0x0016, SEG(0x2404));  /* 0011 lcall 0x2404, 0x155 */
  SP = (uint16_t)(SP + 0x4);  /* 0016 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0019 mov ax, word ptr [bp - 0xa] */
  AX = op_and16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 001c and ax, word ptr [bp + 6] */
  SP = BP;  /* 001f mov sp, bp */
  BP = POP();  /* 0021 pop bp */
  CYC(6); RETF();  /* 0022 retf  */
}

void fn_2404_0023(void) {
  FN_ENTER(0x24040023u);
  PUSH(BP);  /* 0023 push bp */
  BP = SP;  /* 0024 mov bp, sp */
  SP = op_sub16(SP, 0xa);  /* 0026 sub sp, 0xa */
  PUSH(SS);  /* 0029 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 002a lea ax, [bp - 0xa] */
  PUSH(AX);  /* 002d push ax */
  CYC(7); CALLF(fn_2404_0155, 0x0033, SEG(0x2404));  /* 002e lcall 0x2404, 0x155 */
  SP = (uint16_t)(SP + 0x4);  /* 0033 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0036 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX & 0x3f);  /* 0039 and ax, 0x3f */
  AX = (uint16_t)~AX;  /* 003c not ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_and16(RD16(SS,(uint16_t)(BP - 0xa)), AX));  /* 003e and word ptr [bp - 0xa], ax */
  PUSH(SS);  /* 0041 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 0042 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0045 push ax */
  CYC(9); CALLF(fn_2404_019a, 0x004b, SEG(0x2404));  /* 0046 lcall 0x2404, 0x19a */
  SP = (uint16_t)(SP + 0x4);  /* 004b add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 004e mov ax, word ptr [bp + 6] */
  AL = (uint8_t)(AL & 0xc0);  /* 0051 and al, 0xc0 */
  AX = op_neg16(AX);  /* 0053 neg ax */
  AX = op_sbb16(AX, AX);  /* 0055 sbb ax, ax */
  AX = op_inc16(AX);  /* 0057 inc ax */
  SP = BP;  /* 0058 mov sp, bp */
  BP = POP();  /* 005a pop bp */
  CYC(9); RETF();  /* 005b retf  */
}

void fn_2404_005c(void) {
  FN_ENTER(0x2404005cu);
  PUSH(BP);  /* 005c push bp */
  BP = SP;  /* 005d mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 005f mov ax, word ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0062 les bx, ptr [bp + 6] */
  WR16(ES,BX,AX);  /* 0065 mov word ptr es:[bx], ax */
  AL = (uint8_t)(AL & 0xc0);  /* 0068 and al, 0xc0 */
  AX = op_neg16(AX);  /* 006a neg ax */
  AX = op_sbb16(AX, AX);  /* 006c sbb ax, ax */
  AX = op_inc16(AX);  /* 006e inc ax */
  BP = POP();  /* 006f pop bp */
  CYC(11); RETF();  /* 0070 retf  */
}

void fn_2404_0071(void) {
  FN_ENTER(0x24040071u);
  PUSH(BP);  /* 0071 push bp */
  BP = SP;  /* 0072 mov bp, sp */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0074 les bx, ptr [bp + 6] */
  AX = RD16(ES,BX);  /* 0077 mov ax, word ptr es:[bx] */
  AX = (uint16_t)(AX & 0x3f);  /* 007a and ax, 0x3f */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 007d or word ptr [0xc40], ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0081 mov ax, word ptr [bp + 0xa] */
  AL = (uint8_t)(AL & 0xc0);  /* 0084 and al, 0xc0 */
  AX = op_neg16(AX);  /* 0086 neg ax */
  AX = op_sbb16(AX, AX);  /* 0088 sbb ax, ax */
  AX = op_inc16(AX);  /* 008a inc ax */
  BP = POP();  /* 008b pop bp */
  CYC(13); RETF();  /* 008c retf  */
}

void fn_2404_008d(void) {
  FN_ENTER(0x2404008du);
  PUSH(BP);  /* 008d push bp */
  BP = SP;  /* 008e mov bp, sp */
  SP = op_sub16(SP, 0xa);  /* 0090 sub sp, 0xa */
  PUSH(SS);  /* 0093 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 0094 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0097 push ax */
  CYC(7); CALLF(fn_2404_0155, 0x009d, SEG(0x2404));  /* 0098 lcall 0x2404, 0x155 */
  SP = (uint16_t)(SP + 0x4);  /* 009d add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 00a0 mov ax, word ptr [bp - 8] */
  AX = op_and16(AX, 0xc00);  /* 00a3 and ax, 0xc00 */
  SP = BP;  /* 00a6 mov sp, bp */
  BP = POP();  /* 00a8 pop bp */
  CYC(6); RETF();  /* 00a9 retf  */
}

void fn_2404_00aa(void) {
  FN_ENTER(0x240400aau);
  PUSH(BP);  /* 00aa push bp */
  BP = SP;  /* 00ab mov bp, sp */
  SP = (uint16_t)(SP - 0xa);  /* 00ad sub sp, 0xa */
  PUSH(SI);  /* 00b0 push si */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 00b1 mov si, word ptr [bp + 6] */
  op_and16(SI, 0xf3ff);  /* 00b4 test si, 0xf3ff */
  CYC(7); if (!ZF) { goto L_00ea; }  /* 00b8 jne 0xea */
  PUSH(SS);  /* 00ba push ss */
  AX = (uint16_t)(BP - 0xa);  /* 00bb lea ax, [bp - 0xa] */
  PUSH(AX);  /* 00be push ax */
  CYC(4); CALLF(fn_2404_0155, 0x00c4, SEG(0x2404));  /* 00bf lcall 0x2404, 0x155 */
  SP = (uint16_t)(SP + 0x4);  /* 00c4 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 00c7 mov ax, word ptr [bp - 8] */
  AH = (uint8_t)(AH & 0xf3);  /* 00ca and ah, 0xf3 */
  AX = op_or16(AX, SI);  /* 00cd or ax, si */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 00cf mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),SI);  /* 00d2 mov word ptr [bp - 6], si */
  PUSH(SS);  /* 00d5 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 00d6 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 00d9 push ax */
  CYC(10); CALLF(fn_2404_019a, 0x00df, SEG(0x2404));  /* 00da lcall 0x2404, 0x19a */
  SP = op_add16(SP, 0x4);  /* 00df add sp, 4 */
  AX = 0x1;  /* 00e2 mov ax, 1 */
  SI = POP();  /* 00e5 pop si */
  SP = BP;  /* 00e6 mov sp, bp */
  BP = POP();  /* 00e8 pop bp */
  CYC(6); RETF();  /* 00e9 retf  */
 L_00ea:
  AX = op_xor16(AX, AX);  /* 00ea xor ax, ax */
  SI = POP();  /* 00ec pop si */
  SP = BP;  /* 00ed mov sp, bp */
  BP = POP();  /* 00ef pop bp */
  CYC(5); RETF();  /* 00f0 retf  */
}

void fn_2404_00f1(void) {
  FN_ENTER(0x240400f1u);
  PUSH(BP);  /* 00f1 push bp */
  BP = SP;  /* 00f2 mov bp, sp */
  SP = op_sub16(SP, 0xa);  /* 00f4 sub sp, 0xa */
  PUSH(SS);  /* 00f7 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 00f8 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 00fb push ax */
  CYC(7); CALLF(fn_2404_0155, 0x0101, SEG(0x2404));  /* 00fc lcall 0x2404, 0x155 */
  SP = (uint16_t)(SP + 0x4);  /* 0101 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0104 mov ax, word ptr [bp - 8] */
  AX = op_and16(AX, 0x300);  /* 0107 and ax, 0x300 */
  SP = BP;  /* 010a mov sp, bp */
  BP = POP();  /* 010c pop bp */
  CYC(6); RETF();  /* 010d retf  */
}

void fn_2404_010e(void) {
  FN_ENTER(0x2404010eu);
  PUSH(BP);  /* 010e push bp */
  BP = SP;  /* 010f mov bp, sp */
  SP = (uint16_t)(SP - 0xa);  /* 0111 sub sp, 0xa */
  /* 0114 test word ptr [bp + 6], 0xfcff  -- folded into the jump below */
  CYC(5); if ((RD16(SS,(uint16_t)(BP + 0x6)) & 0xfcff) != 0) { goto L_0122; }  /* 0119 jne 0x122 */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 011b cmp word ptr [0x1c98], 0 */
  CYC(2); if (!ZF) { goto L_0128; }  /* 0120 jne 0x128 */
 L_0122:
  AX = op_xor16(AX, AX);  /* 0122 xor ax, ax */
  SP = BP;  /* 0124 mov sp, bp */
  BP = POP();  /* 0126 pop bp */
  CYC(4); RETF();  /* 0127 retf  */
 L_0128:
  PUSH(SS);  /* 0128 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 0129 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 012c push ax */
  CYC(4); CALLF(fn_2404_0155, 0x0132, SEG(0x2404));  /* 012d lcall 0x2404, 0x155 */
  SP = (uint16_t)(SP + 0x4);  /* 0132 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0135 mov ax, word ptr [bp - 8] */
  AH = (uint8_t)(AH & 0xfc);  /* 0138 and ah, 0xfc */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 013b or ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 013e mov word ptr [bp - 8], ax */
  PUSH(SS);  /* 0141 push ss */
  AX = (uint16_t)(BP - 0xa);  /* 0142 lea ax, [bp - 0xa] */
  PUSH(AX);  /* 0145 push ax */
  CYC(9); CALLF(fn_2404_019a, 0x014b, SEG(0x2404));  /* 0146 lcall 0x2404, 0x19a */
  SP = op_add16(SP, 0x4);  /* 014b add sp, 4 */
  AX = 0x1;  /* 014e mov ax, 1 */
  SP = BP;  /* 0151 mov sp, bp */
  BP = POP();  /* 0153 pop bp */
  CYC(5); RETF();  /* 0154 retf  */
}

void fn_2404_0155(void) {
  FN_ENTER(0x24040155u);
  PUSH(BP);  /* 0155 push bp */
  BP = SP;  /* 0156 mov bp, sp */
  PUSH(SI);  /* 0158 push si */
  PUSH(DI);  /* 0159 push di */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 015a cmp word ptr [0x1c98], 0 */
  CYC(6); if (ZF) { goto L_018b; }  /* 015f je 0x18b */
  CYC(1); CALLF(fn_0e60_1de5, 0x0166, SEG(0x2404));  /* 0161 lcall 0xe60, 0x1de5 */
  CX = RD16(DS,0x0c40);  /* 0166 mov cx, word ptr [0xc40] */
  CX = (uint16_t)(CX & 0x3f);  /* 016a and cx, 0x3f */
  AX = (uint16_t)(AX | CX);  /* 016e or ax, cx */
  WR16(DS,0x0c40,AX);  /* 0170 mov word ptr [0xc40], ax */
  AX = op_xor16(AX, AX);  /* 0173 xor ax, ax */
  PUSH(AX);  /* 0175 push ax */
  PUSH(AX);  /* 0176 push ax */
  CYC(8); CALLF(fn_0e60_1df2, 0x017c, SEG(0x2404));  /* 0177 lcall 0xe60, 0x1df2 */
  SP = (uint16_t)(SP + 0x4);  /* 017c add sp, 4 */
  WR16(DS,0x0c42,AX);  /* 017f mov word ptr [0xc42], ax */
  AX = RD16(DS,0x0c42);  /* 0182 mov ax, word ptr [0xc42] */
  AX = op_and16(AX, 0xc00);  /* 0185 and ax, 0xc00 */
  WR16(DS,0x0c44,AX);  /* 0188 mov word ptr [0xc44], ax */
  CYC(5);
 L_018b:
  SI = 0xc40;  /* 018b mov si, 0xc40 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 018e les di, ptr [bp + 6] */
  CYC(3); str_movs16(0, DS);  /* 0191 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0192 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0193 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0194 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0195 movsw word ptr es:[di], word ptr [si] */
  DI = POP();  /* 0196 pop di */
  SI = POP();  /* 0197 pop si */
  BP = POP();  /* 0198 pop bp */
  CYC(4); RETF();  /* 0199 retf  */
}

void fn_2404_019a(void) {
  FN_ENTER(0x2404019au);
  PUSH(BP);  /* 019a push bp */
  BP = SP;  /* 019b mov bp, sp */
  PUSH(SI);  /* 019d push si */
  PUSH(DI);  /* 019e push di */
  CX = RD16(SS,(uint16_t)(BP + 0x8));  /* 019f mov cx, word ptr [bp + 8] */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 01a2 mov si, word ptr [bp + 6] */
  AX = DS;  /* 01a5 mov ax, ds */
  ES = AX;  /* 01a7 mov es, ax */
  DI = 0xc40;  /* 01a9 mov di, 0xc40 */
  PUSH(DS);  /* 01ac push ds */
  DS = CX;  /* 01ad mov ds, cx */
  CYC(12); str_movs16(0, DS);  /* 01af movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01b0 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01b1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01b2 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 01b3 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 01b4 pop ds */
  op_sub16(RD16(DS,0x1c98), 0x0);  /* 01b5 cmp word ptr [0x1c98], 0 */
  CYC(3); if (ZF) { goto L_01cc; }  /* 01ba je 0x1cc */
  AX = 0xf00;  /* 01bc mov ax, 0xf00 */
  PUSH(AX);  /* 01bf push ax */
  PUSH(RD16(DS,0x0c42));  /* 01c0 push word ptr [0xc42] */
  CYC(4); CALLF(fn_0e60_1df2, 0x01c9, SEG(0x2404));  /* 01c4 lcall 0xe60, 0x1df2 */
  SP = op_add16(SP, 0x4);  /* 01c9 add sp, 4 */
  CYC(1);
 L_01cc:
  DI = POP();  /* 01cc pop di */
  SI = POP();  /* 01cd pop si */
  BP = POP();  /* 01ce pop bp */
  CYC(4); RETF();  /* 01cf retf  */
}

void fn_2404_01d0(void) {
  FN_ENTER(0x240401d0u);
  PUSH(BP);  /* 01d0 push bp */
  BP = SP;  /* 01d1 mov bp, sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 01d3 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 01d6 push word ptr [bp + 6] */
  CYC(5); CALLF(fn_2404_0155, 0x01de, SEG(0x2404));  /* 01d9 lcall 0x2404, 0x155 */
  SP = op_add16(SP, 0x4);  /* 01de add sp, 4 */
  PUSH(DS);  /* 01e1 push ds */
  AX = 0xc36;  /* 01e2 mov ax, 0xc36 */
  PUSH(AX);  /* 01e5 push ax */
  CYC(5); CALLF(fn_2404_019a, 0x01eb, SEG(0x2404));  /* 01e6 lcall 0x2404, 0x19a */
  SP = op_add16(SP, 0x4);  /* 01eb add sp, 4 */
  BP = POP();  /* 01ee pop bp */
  CYC(3); RETF();  /* 01ef retf  */
}

void fn_2423_0000(void) {
  FN_ENTER(0x24230000u);
  CYC(1); goto L_110f;  /* 0000 jmp 0x110f */
 L_110f:
  PUSH(DS);  /* 110f push ds */
  PUSH(ES);  /* 1110 push es */
  PUSH(AX);  /* 1111 push ax */
  PUSH(BX);  /* 1112 push bx */
  PUSH(CX);  /* 1113 push cx */
  PUSH(DX);  /* 1114 push dx */
  PUSH(DI);  /* 1115 push di */
  PUSH(SI);  /* 1116 push si */
  PUSH(BP);  /* 1117 push bp */
  BP = SP;  /* 1118 mov bp, sp */
  AX = SEG(0x2423);  /* 111a mov ax, cs */
  DS = AX;  /* 111c mov ds, ax */
  ES = AX;  /* 111e mov es, ax */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 1120 mov ax, word ptr [bp + 0xc] */
  op_sub8(RD8(DS,0x01e4), 0x0);  /* 1123 cmp byte ptr [0x1e4], 0 */
  CYC(16); if (!ZF) { goto L_115e; }  /* 1128 jne 0x115e */
  WR8(DS,0x01e4,0x1);  /* 112a mov byte ptr [0x1e4], 1 */
  IFLAG = 1;  /* 112f sti  */
  DF = 0;  /* 1130 cld  */
  WR16(SS,(uint16_t)(BP + 0xc),0xffff);  /* 1131 mov word ptr [bp + 0xc], 0xffff */
  BX = op_or16(BX, BX);  /* 1136 or bx, bx */
  CYC(6); if (SF) { goto L_1147; }  /* 1138 js 0x1147 */
  op_sub16(BX, 0xf);  /* 113a cmp bx, 0xf */
  CYC(2); if (!CF) { goto L_1157; }  /* 113d jae 0x1157 */
  BX = op_shl16(BX, 1);  /* 113f shl bx, 1 */
  CYC(2); { uint16_t t_ = RD16(DS,(uint16_t)(BX + 0x261)); PUSH(0x1145); rt_calln(SEG(0x2423), t_, 0x24231141u); CHKRET(0x1145, 0x24231141u); }  /* 1141 call word ptr [bx + 0x261] */
  CYC(1); goto L_1154;  /* 1145 jmp 0x1154 */
 L_1147:
  BX = (uint16_t)~BX;  /* 1147 not bx */
  op_sub16(BX, 0x3);  /* 1149 cmp bx, 3 */
  CYC(3); if (!CF) { goto L_1157; }  /* 114c jae 0x1157 */
  BX = op_shl16(BX, 1);  /* 114e shl bx, 1 */
  CYC(2); { uint16_t t_ = RD16(DS,(uint16_t)(BX + 0x27f)); PUSH(0x1154); rt_calln(SEG(0x2423), t_, 0x24231150u); CHKRET(0x1154, 0x24231150u); }  /* 1150 call word ptr [bx + 0x27f] */
 L_1154:
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 1154 mov word ptr [bp + 0xc], ax */
  CYC(1);
 L_1157:
  WR8(DS,0x01e4,0x0);  /* 1157 mov byte ptr [0x1e4], 0 */
  CYC(2); goto L_1163;  /* 115c jmp 0x1163 */
 L_115e:
  WR16(SS,(uint16_t)(BP + 0xc),0xfff8);  /* 115e mov word ptr [bp + 0xc], 0xfff8 */
  CYC(1);
 L_1163:
  BP = POP();  /* 1163 pop bp */
  SI = POP();  /* 1164 pop si */
  DI = POP();  /* 1165 pop di */
  DX = POP();  /* 1166 pop dx */
  CX = POP();  /* 1167 pop cx */
  BX = POP();  /* 1168 pop bx */
  AX = POP();  /* 1169 pop ax */
  ES = POP();  /* 116a pop es */
  DS = POP();  /* 116b pop ds */
  CYC(10); RETF();  /* 116c retf  */
}

void fn_2423_0905(void) {
  FN_ENTER(0x24230905u);
  PUSH(get_flags());  /* 0905 pushf  */
  PUSH(DS);  /* 0906 push ds */
  PUSH(AX);  /* 0907 push ax */
  AX = 0;  /* 0908 sub ax, ax */
  DS = AX;  /* 090a mov ds, ax */
  AX = POP();  /* 090c pop ax */
  BX = (uint16_t)(BX << 1);  /* 090d shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 090f shl bx, 1 */
  IFLAG = 0;  /* 0911 cli  */
  WR16(DS,BX,AX);  /* 0912 mov word ptr [bx], ax */
  WR16(DS,(uint16_t)(BX + 0x2),DX);  /* 0914 mov word ptr [bx + 2], dx */
  DS = POP();  /* 0917 pop ds */
  set_flags(POP());  /* 0918 popf  */
  CYC(14); RETN();  /* 0919 ret  */
}

void fn_2423_091a(void) {
  FN_ENTER(0x2423091au);
  PUSH(get_flags());  /* 091a pushf  */
  PUSH(DS);  /* 091b push ds */
  AX = 0;  /* 091c sub ax, ax */
  DS = AX;  /* 091e mov ds, ax */
  BX = (uint16_t)(BX << 1);  /* 0920 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0922 shl bx, 1 */
  IFLAG = 0;  /* 0924 cli  */
  AX = RD16(DS,BX);  /* 0925 mov ax, word ptr [bx] */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 0927 mov dx, word ptr [bx + 2] */
  DS = POP();  /* 092a pop ds */
  set_flags(POP());  /* 092b popf  */
  CYC(12); RETN();  /* 092c ret  */
}

void io_2423_092d(void) {
  FN_ENTER(0x2423092du);
  WR16(DS,0x0036,AX);  /* 092d mov word ptr [0x36], ax */
  AL = 0x36;  /* 0930 mov al, 0x36 */
  CYC(3); rt_out(0x43, AL);  /* 0932 out 0x43, al */
  AL = RD8(DS,0x0036);  /* 0934 mov al, byte ptr [0x36] */
  CYC(2); rt_out(0x40, AL);  /* 0937 out 0x40, al */
  AL = AH;  /* 0939 mov al, ah */
  CYC(2); rt_out(0x40, AL);  /* 093b out 0x40, al */
  CYC(1); RETN();  /* 093d ret  */
}

void io_2423_093e(void) {
  FN_ENTER(0x2423093eu);
  PUSH(AX);  /* 093e push ax */
  PUSH(CX);  /* 093f push cx */
  PUSH(DX);  /* 0940 push dx */
  DX = RD16(DS,0x0009);  /* 0941 mov dx, word ptr [9] */
  { uint8_t t_ = AL; AL = AH; AH = t_; }  /* 0945 xchg al, ah */
  CYC(6); rt_out(DX, AL);  /* 0947 out dx, al */
  CX = RD16(DS,0x002e);  /* 0948 mov cx, word ptr [0x2e] */
  CYC(1);
 L_094c:
  ;  /* 094c nop  */
  CX = (uint16_t)(CX - 1);  /* 094d dec cx */
  CX = op_or16(CX, CX);  /* 094e or cx, cx */
  CYC(4); if (!ZF) { POLL(); goto L_094c; }  /* 0950 jne 0x94c */
  DX = (uint16_t)(DX + 1);  /* 0952 inc dx */
  AL = AH;  /* 0953 mov al, ah */
  CYC(3); rt_out(DX, AL);  /* 0955 out dx, al */
  CX = RD16(DS,0x0030);  /* 0956 mov cx, word ptr [0x30] */
  CYC(1);
 L_095a:
  ;  /* 095a nop  */
  CX = (uint16_t)(CX - 1);  /* 095b dec cx */
  CX = op_or16(CX, CX);  /* 095c or cx, cx */
  CYC(4); if (!ZF) { POLL(); goto L_095a; }  /* 095e jne 0x95a */
  DX = POP();  /* 0960 pop dx */
  CX = POP();  /* 0961 pop cx */
  AX = POP();  /* 0962 pop ax */
  CYC(4); RETN();  /* 0963 ret  */
}

void fn_2423_0964(void) {
  FN_ENTER(0x24230964u);
  PUSH(get_flags());  /* 0964 pushf  */
  IFLAG = 0;  /* 0965 cli  */
  BX = 0x8;  /* 0966 mov bx, 8 */
  CYC(3);
 L_0969:
  AH = 0x83;  /* 0969 mov ah, 0x83 */
  AL = op_add8(AL, BL);  /* 096b add al, bl */
  AL = 0x13;  /* 096d mov al, 0x13 */
  CYC(4); CALL(io_2423_093e, 0x0972);  /* 096f call 0x93e */
  /* 0972 cmp byte ptr [bx + 0x148], 0x7f  -- folded into the jump below */
  CYC(2); if (RD8(DS,(uint16_t)(BX + 0x148)) > 0x7f) { goto L_0993; }  /* 0977 ja 0x993 */
  BX = (uint16_t)(BX << 1);  /* 0979 shl bx, 1 */
  DX = RD16(DS,(uint16_t)(BX + 0x18a));  /* 097b mov dx, word ptr [bx + 0x18a] */
  BX = (uint16_t)(BX >> 1);  /* 097f shr bx, 1 */
  AH = 0xa0;  /* 0981 mov ah, 0xa0 */
  AH = op_add8(AH, BL);  /* 0983 add ah, bl */
  AL = DL;  /* 0985 mov al, dl */
  CYC(7); CALL(io_2423_093e, 0x098a);  /* 0987 call 0x93e */
  AH = 0xb0;  /* 098a mov ah, 0xb0 */
  AH = op_add8(AH, BL);  /* 098c add ah, bl */
  AL = DH;  /* 098e mov al, dh */
  CYC(4); CALL(io_2423_093e, 0x0993);  /* 0990 call 0x93e */
 L_0993:
  BL = op_dec8(BL);  /* 0993 dec bl */
  CYC(2); if (!SF) { POLL(); goto L_0969; }  /* 0995 jns 0x969 */
  /* 0997 cmp byte ptr [0x1e7], 0  -- folded into the jump below */
  CYC(2); if (RD8(DS,0x01e7) == 0x0) { goto L_09ab; }  /* 099c je 0x9ab */
  WR8(DS,0x01e6,op_and8(RD8(DS,0x01e6), 0xe0));  /* 099e and byte ptr [0x1e6], 0xe0 */
  AL = RD8(DS,0x01e6);  /* 09a3 mov al, byte ptr [0x1e6] */
  AH = 0xbd;  /* 09a6 mov ah, 0xbd */
  CYC(4); CALL(io_2423_093e, 0x09ab);  /* 09a8 call 0x93e */
 L_09ab:
  set_flags(POP());  /* 09ab popf  */
  CYC(2); RETN();  /* 09ac ret  */
}

void fn_2423_09ad(void) {
  FN_ENTER(0x242309adu);
  PUSH(ES);  /* 09ad push es */
  PUSH(DI);  /* 09ae push di */
  PUSH(SI);  /* 09af push si */
  CX = SEG(0x2423);  /* 09b0 mov cx, cs */
  ES = CX;  /* 09b2 mov es, cx */
  CX = 0x10;  /* 09b4 mov cx, 0x10 */
  DI = 0x1e9;  /* 09b7 mov di, 0x1e9 */
  AL = op_sub8(AL, AL);  /* 09ba sub al, al */
  CYC(9); str_stos8(1, DS);  /* 09bc rep stosb byte ptr es:[di], al */
  CX = 0xb;  /* 09be mov cx, 0xb */
  AL = 0xff;  /* 09c1 mov al, 0xff */
  DI = 0x148;  /* 09c3 mov di, 0x148 */
  CYC(4); str_stos8(1, DS);  /* 09c6 rep stosb byte ptr es:[di], al */
  DI = 0x1bd;  /* 09c8 mov di, 0x1bd */
  BL = 0x0;  /* 09cb mov bl, 0 */
  CYC(2);
 L_09cd:
  CYC(1); CALL(fn_2423_0bee, 0x09d0);  /* 09cd call 0xbee */
  AX = 0x800;  /* 09d0 mov ax, 0x800 */
  CYC(2); CALL(io_2423_093e, 0x09d6);  /* 09d3 call 0x93e */
  AH = RD8(DS,DI);  /* 09d6 mov ah, byte ptr [di] */
  CX = 0x4;  /* 09d8 mov cx, 4 */
  SI = 0x1c6;  /* 09db mov si, 0x1c6 */
  CYC(3);
 L_09de:
  AH = op_add8(AH, 0x20);  /* 09de add ah, 0x20 */
  CYC(2); str_lods8(0, DS);  /* 09e1 lodsb al, byte ptr [si] */
  CYC(1); CALL(io_2423_093e, 0x09e5);  /* 09e2 call 0x93e */
  AH = op_add8(AH, 0x3);  /* 09e5 add ah, 3 */
  CYC(2); str_lods8(0, DS);  /* 09e8 lodsb al, byte ptr [si] */
  CYC(1); CALL(io_2423_093e, 0x09ec);  /* 09e9 call 0x93e */
  AH = (uint8_t)(AH - 0x3);  /* 09ec sub ah, 3 */
  CYC(2); if (--CX) { POLL(); goto L_09de; }  /* 09ef loop 0x9de */
  AH = op_add8(AH, 0x60);  /* 09f1 add ah, 0x60 */
  CYC(2); str_lods8(0, DS);  /* 09f4 lodsb al, byte ptr [si] */
  CYC(1); CALL(io_2423_093e, 0x09f8);  /* 09f5 call 0x93e */
  AH = op_add8(AH, 0x3);  /* 09f8 add ah, 3 */
  CYC(2); str_lods8(0, DS);  /* 09fb lodsb al, byte ptr [si] */
  CYC(1); CALL(io_2423_093e, 0x09ff);  /* 09fc call 0x93e */
  AH = RD8(DS,DI);  /* 09ff mov ah, byte ptr [di] */
  AH = op_add8(AH, BL);  /* 0a01 add ah, bl */
  CYC(3); str_lods8(0, DS);  /* 0a03 lodsb al, byte ptr [si] */
  CYC(1); CALL(io_2423_093e, 0x0a07);  /* 0a04 call 0x93e */
  DI = (uint16_t)(DI + 1);  /* 0a07 inc di */
  BL = (uint8_t)(BL + 1);  /* 0a08 inc bl */
  op_sub8(BL, 0x9);  /* 0a0a cmp bl, 9 */
  CYC(4); if (CF) { POLL(); goto L_09cd; }  /* 0a0d jb 0x9cd */
  SI = POP();  /* 0a0f pop si */
  DI = POP();  /* 0a10 pop di */
  ES = POP();  /* 0a11 pop es */
  CYC(4); RETN();  /* 0a12 ret  */
}

void fn_2423_0a13(void) {
  FN_ENTER(0x24230a13u);
  PUSH(DS);  /* 0a13 push ds */
  PUSH(BX);  /* 0a14 push bx */
  { uint16_t a_ = 0x0026; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0a15 lds bx, ptr [0x26] */
  WR8(DS,BX,AL);  /* 0a19 mov byte ptr [bx], al */
  BX = POP();  /* 0a1b pop bx */
  DS = POP();  /* 0a1c pop ds */
  CYC(7); RETN();  /* 0a1d ret  */
}

void fn_2423_0a1e(void) {
  FN_ENTER(0x24230a1eu);
  PUSH(ES);  /* 0a1e push es */
  PUSH(CX);  /* 0a1f push cx */
  PUSH(DI);  /* 0a20 push di */
  op_sub8(AL, RD8(DS,0x01e0));  /* 0a21 cmp al, byte ptr [0x1e0] */
  CYC(5); if (CF) { goto L_0a2a; }  /* 0a25 jb 0xa2a */
  CYC(1); goto L_0b1b;  /* 0a27 jmp 0xb1b */
 L_0a2a:
  AX = (uint16_t)(int8_t)AL;  /* 0a2a cwde  */
  AX = (uint16_t)(AX << 1);  /* 0a2b shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 0a2d shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 0a2f shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 0a31 shl ax, 1 */
  { uint16_t a_ = 0x0016; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0a33 les di, ptr [0x16] */
  DI = (uint16_t)(DI + AX);  /* 0a37 add di, ax */
  AL = RD8(ES,(uint16_t)(DI + 0x3));  /* 0a39 mov al, byte ptr es:[di + 3] */
  /* 0a3d cmp byte ptr [0x1e7], 0  -- folded into the jump below */
  CYC(10); if (RD8(DS,0x01e7) == 0x0) { goto L_0a4d; }  /* 0a42 je 0xa4d */
  /* 0a44 cmp bl, 7  -- folded into the jump below */
  CYC(2); if (BL < 0x7) { goto L_0a4d; }  /* 0a47 jb 0xa4d */
  AL = RD8(ES,(uint16_t)(DI + 0x2));  /* 0a49 mov al, byte ptr es:[di + 2] */
  CYC(1);
 L_0a4d:
  AH = AL;  /* 0a4d mov ah, al */
  AX = (uint16_t)(AX & 0xc03f);  /* 0a4f and ax, 0xc03f */
  WR8(DS,(uint16_t)(BX + 0x169),AH);  /* 0a52 mov byte ptr [bx + 0x169], ah */
  AL = (uint8_t)(AL - 0x3f);  /* 0a56 sub al, 0x3f */
  AL = (uint8_t)(-AL);  /* 0a58 neg al */
  WR8(DS,(uint16_t)(BX + 0x17f),AL);  /* 0a5a mov byte ptr [bx + 0x17f], al */
  op_mul8(RD8(DS,0x01b6), 0x24230a5eu);  /* 0a5e mul byte ptr [0x1b6] */
  AL = op_add8(AL, AL);  /* 0a62 add al, al */
  AH = op_adc8(AH, 0x0);  /* 0a64 adc ah, 0 */
  WR8(DS,(uint16_t)(BX + 0x174),AH);  /* 0a67 mov byte ptr [bx + 0x174], ah */
  /* 0a6b cmp byte ptr [0x1e7], 0  -- folded into the jump below */
  CYC(12); if (RD8(DS,0x01e7) == 0x0) { goto L_0a77; }  /* 0a70 je 0xa77 */
  /* 0a72 cmp bx, 6  -- folded into the jump below */
  CYC(2); if (BX > 0x6) { goto L_0add; }  /* 0a75 ja 0xadd */
 L_0a77:
  AH = RD8(DS,(uint16_t)(BX + 0x1bd));  /* 0a77 mov ah, byte ptr [bx + 0x1bd] */
  AH = op_add8(AH, 0x20);  /* 0a7b add ah, 0x20 */
  AL = RD8(ES,DI);  /* 0a7e mov al, byte ptr es:[di] */
  DI = op_inc16(DI);  /* 0a81 inc di */
  CYC(5); CALL(io_2423_093e, 0x0a85);  /* 0a82 call 0x93e */
  AH = op_add8(AH, 0x3);  /* 0a85 add ah, 3 */
  AL = RD8(ES,DI);  /* 0a88 mov al, byte ptr es:[di] */
  DI = op_inc16(DI);  /* 0a8b inc di */
  CYC(4); CALL(io_2423_093e, 0x0a8f);  /* 0a8c call 0x93e */
  AH = (uint8_t)(AH - 0x3);  /* 0a8f sub ah, 3 */
  AH = op_add8(AH, 0x20);  /* 0a92 add ah, 0x20 */
  AL = RD8(ES,DI);  /* 0a95 mov al, byte ptr es:[di] */
  DI = op_inc16(DI);  /* 0a98 inc di */
  CYC(5); CALL(io_2423_093e, 0x0a9c);  /* 0a99 call 0x93e */
  DI = (uint16_t)(DI + 1);  /* 0a9c inc di */
  CX = 0x2;  /* 0a9d mov cx, 2 */
  CYC(2);
 L_0aa0:
  AH = op_add8(AH, 0x20);  /* 0aa0 add ah, 0x20 */
  AL = RD8(ES,DI);  /* 0aa3 mov al, byte ptr es:[di] */
  DI = op_inc16(DI);  /* 0aa6 inc di */
  CYC(4); CALL(io_2423_093e, 0x0aaa);  /* 0aa7 call 0x93e */
  AH = op_add8(AH, 0x3);  /* 0aaa add ah, 3 */
  AL = RD8(ES,DI);  /* 0aad mov al, byte ptr es:[di] */
  DI = op_inc16(DI);  /* 0ab0 inc di */
  CYC(4); CALL(io_2423_093e, 0x0ab4);  /* 0ab1 call 0x93e */
  AH = (uint8_t)(AH - 0x3);  /* 0ab4 sub ah, 3 */
  CYC(2); if (--CX) { POLL(); goto L_0aa0; }  /* 0ab7 loop 0xaa0 */
  AH = op_add8(AH, 0x60);  /* 0ab9 add ah, 0x60 */
  AL = RD8(ES,DI);  /* 0abc mov al, byte ptr es:[di] */
  DI = op_inc16(DI);  /* 0abf inc di */
  CYC(4); CALL(io_2423_093e, 0x0ac3);  /* 0ac0 call 0x93e */
  AH = op_add8(AH, 0x3);  /* 0ac3 add ah, 3 */
  AL = RD8(ES,DI);  /* 0ac6 mov al, byte ptr es:[di] */
  DI = op_inc16(DI);  /* 0ac9 inc di */
  CYC(4); CALL(io_2423_093e, 0x0acd);  /* 0aca call 0x93e */
  AH = (uint8_t)(AH - 0x3);  /* 0acd sub ah, 3 */
  AH = BL;  /* 0ad0 mov ah, bl */
  AH = op_add8(AH, 0xc0);  /* 0ad2 add ah, 0xc0 */
  AL = RD8(ES,DI);  /* 0ad5 mov al, byte ptr es:[di] */
  CYC(5); CALL(io_2423_093e, 0x0adb);  /* 0ad8 call 0x93e */
  CYC(1); goto L_0b1b;  /* 0adb jmp 0xb1b */
 L_0add:
  AH = RD8(DS,(uint16_t)(BX + 0x1cb));  /* 0add mov ah, byte ptr [bx + 0x1cb] */
  AH = op_add8(AH, 0x20);  /* 0ae1 add ah, 0x20 */
  AL = RD8(ES,DI);  /* 0ae4 mov al, byte ptr es:[di] */
  DI = (uint16_t)(DI + 1);  /* 0ae7 inc di */
  DI = op_inc16(DI);  /* 0ae8 inc di */
  CYC(6); CALL(io_2423_093e, 0x0aec);  /* 0ae9 call 0x93e */
  AH = (uint8_t)(AH + 0x20);  /* 0aec add ah, 0x20 */
  DI = (uint16_t)(DI + 1);  /* 0aef inc di */
  DI = (uint16_t)(DI + 1);  /* 0af0 inc di */
  CX = 0x2;  /* 0af1 mov cx, 2 */
  CYC(4);
 L_0af4:
  AH = op_add8(AH, 0x20);  /* 0af4 add ah, 0x20 */
  AL = RD8(ES,DI);  /* 0af7 mov al, byte ptr es:[di] */
  DI = (uint16_t)(DI + 1);  /* 0afa inc di */
  DI = op_inc16(DI);  /* 0afb inc di */
  CYC(5); CALL(io_2423_093e, 0x0aff);  /* 0afc call 0x93e */
  CYC(1); if (--CX) { POLL(); goto L_0af4; }  /* 0aff loop 0xaf4 */
  AH = op_add8(AH, 0x60);  /* 0b01 add ah, 0x60 */
  AL = RD8(ES,DI);  /* 0b04 mov al, byte ptr es:[di] */
  DI = (uint16_t)(DI + 1);  /* 0b07 inc di */
  DI = op_inc16(DI);  /* 0b08 inc di */
  CYC(5); CALL(io_2423_093e, 0x0b0c);  /* 0b09 call 0x93e */
  AH = RD8(DS,(uint16_t)(BX + 0x1d5));  /* 0b0c mov ah, byte ptr [bx + 0x1d5] */
  AH = op_add8(AH, 0xc0);  /* 0b10 add ah, 0xc0 */
  AL = RD8(ES,DI);  /* 0b13 mov al, byte ptr es:[di] */
  CYC(4); CALL(io_2423_093e, 0x0b19);  /* 0b16 call 0x93e */
  CYC(1); ;  /* 0b19 jmp 0xb1b */
 L_0b1b:
  DI = POP();  /* 0b1b pop di */
  CX = POP();  /* 0b1c pop cx */
  ES = POP();  /* 0b1d pop es */
  CYC(4); RETN();  /* 0b1e ret  */
}

void fn_2423_0b1f(void) {
  FN_ENTER(0x24230b1fu);
  PUSH(SI);  /* 0b1f push si */
  PUSH(BX);  /* 0b20 push bx */
  PUSH(DS);  /* 0b21 push ds */
  BX = 0;  /* 0b22 sub bx, bx */
  DX = 0;  /* 0b24 sub dx, dx */
  { uint16_t a_ = 0x001a; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 0b26 lds si, ptr [0x1a] */
  CYC(6);
 L_0b2a:
  CYC(1); str_lods8(0, DS);  /* 0b2a lodsb al, byte ptr [si] */
  PUSH(AX);  /* 0b2b push ax */
  AL = (uint8_t)(AL & 0x7f);  /* 0b2c and al, 0x7f */
  AX = (uint16_t)(int8_t)AL;  /* 0b2e cwde  */
  BX = op_add16(BX, AX);  /* 0b2f add bx, ax */
  DX = op_adc16(DX, 0x0);  /* 0b31 adc dx, 0 */
  AX = POP();  /* 0b34 pop ax */
  AL = op_or8(AL, AL);  /* 0b35 or al, al */
  CYC(8); if (!SF) { goto L_0b45; }  /* 0b37 jns 0xb45 */
  AL = 0x7;  /* 0b39 mov al, 7 */
  CYC(1);
 L_0b3b:
  BX = op_shl16(BX, 1);  /* 0b3b shl bx, 1 */
  DX = op_rcl16(DX, 1);  /* 0b3d rcl dx, 1 */
  AL = op_dec8(AL);  /* 0b3f dec al */
  CYC(4); if (!ZF) { POLL(); goto L_0b3b; }  /* 0b41 jne 0xb3b */
  CYC(1); POLL(); goto L_0b2a;  /* 0b43 jmp 0xb2a */
 L_0b45:
  DS = POP();  /* 0b45 pop ds */
  AX = BX;  /* 0b46 mov ax, bx */
  WR16(DS,0x001a,SI);  /* 0b48 mov word ptr [0x1a], si */
  BX = POP();  /* 0b4c pop bx */
  SI = POP();  /* 0b4d pop si */
  CYC(6); RETN();  /* 0b4e ret  */
}

void fn_2423_0b4f(void) {
  FN_ENTER(0x24230b4fu);
  PUSH(CX);  /* 0b4f push cx */
  WR16(DS,0x001a,op_add16(RD16(DS,0x001a), AX));  /* 0b50 add word ptr [0x1a], ax */
  CYC(3); if (!CF) { goto L_0b5c; }  /* 0b54 jae 0xb5c */
  WR16(DS,0x001c,(uint16_t)(RD16(DS,0x001c) + 0x1000));  /* 0b56 add word ptr [0x1c], 0x1000 */
  CYC(1);
 L_0b5c:
  CL = 0x4;  /* 0b5c mov cl, 4 */
  DH = DL;  /* 0b5e mov dh, dl */
  DL = op_sub8(DL, DL);  /* 0b60 sub dl, dl */
  DX = op_shl16(DX, CL);  /* 0b62 shl dx, cl */
  WR16(DS,0x001c,op_add16(RD16(DS,0x001c), DX));  /* 0b64 add word ptr [0x1c], dx */
  SI = RD16(DS,0x001a);  /* 0b68 mov si, word ptr [0x1a] */
  CX = POP();  /* 0b6c pop cx */
  CYC(8); RETN();  /* 0b6d ret  */
}

void fn_2423_0b6e(void) {
  FN_ENTER(0x24230b6eu);
  PUSH(ES);  /* 0b6e push es */
  CX = DS;  /* 0b6f mov cx, ds */
  ES = CX;  /* 0b71 mov es, cx */
  CX = RD16(DS,0x003a);  /* 0b73 mov cx, word ptr [0x3a] */
  AH = AL;  /* 0b77 mov ah, al */
  AL = op_or8(AL, 0x80);  /* 0b79 or al, 0x80 */
  DI = 0x148;  /* 0b7b mov di, 0x148 */
  CYC(8); str_scas8(2, DS);  /* 0b7e repne scasb al, byte ptr es:[di] */
  CYC(1); if (ZF) { goto L_0be6; }  /* 0b80 je 0xbe6 */
  CX = RD16(DS,0x003a);  /* 0b82 mov cx, word ptr [0x3a] */
  AL = 0xff;  /* 0b86 mov al, 0xff */
  DI = 0x148;  /* 0b88 mov di, 0x148 */
  CYC(4); str_scas8(2, DS);  /* 0b8b repne scasb al, byte ptr es:[di] */
  CYC(1); if (ZF) { goto L_0be6; }  /* 0b8d je 0xbe6 */
  CX = RD16(DS,0x003a);  /* 0b8f mov cx, word ptr [0x3a] */
  AL = 0x7f;  /* 0b93 mov al, 0x7f */
  DI = 0x148;  /* 0b95 mov di, 0x148 */
  CYC(3);
 L_0b98:
  /* 0b98 cmp al, byte ptr [di]  -- folded into the jump below */
  CYC(2); if (AL < RD8(DS,DI)) { goto L_0ba1; }  /* 0b9a jb 0xba1 */
  DI = (uint16_t)(DI + 1);  /* 0b9c inc di */
  CYC(2); if (--CX) { POLL(); goto L_0b98; }  /* 0b9d loop 0xb98 */
  CYC(1); goto L_0ba4;  /* 0b9f jmp 0xba4 */
 L_0ba1:
  DI = (uint16_t)(DI + 1);  /* 0ba1 inc di */
  CYC(2); goto L_0be6;  /* 0ba2 jmp 0xbe6 */
 L_0ba4:
  PUSH(SI);  /* 0ba4 push si */
  SI = 0;  /* 0ba5 sub si, si */
  CX = RD16(DS,0x003a);  /* 0ba7 mov cx, word ptr [0x3a] */
  DI = 0x1a0;  /* 0bab mov di, 0x1a0 */
  AX = DI;  /* 0bae mov ax, di */
  CYC(5);
 L_0bb0:
  DX = RD16(DS,DI);  /* 0bb0 mov dx, word ptr [di] */
  DX = (uint16_t)(DX - RD16(DS,0x0040));  /* 0bb2 sub dx, word ptr [0x40] */
  DX = (uint16_t)(-DX);  /* 0bb6 neg dx */
  /* 0bb8 cmp dx, si  -- folded into the jump below */
  CYC(5); if (DX <= SI) { goto L_0bc0; }  /* 0bba jbe 0xbc0 */
  SI = DX;  /* 0bbc mov si, dx */
  AX = DI;  /* 0bbe mov ax, di */
  CYC(2);
 L_0bc0:
  DI = (uint16_t)(DI + 1);  /* 0bc0 inc di */
  DI = (uint16_t)(DI + 1);  /* 0bc1 inc di */
  CX = op_dec16(CX);  /* 0bc2 dec cx */
  CYC(4); if (!ZF) { POLL(); goto L_0bb0; }  /* 0bc3 jne 0xbb0 */
  AX = (uint16_t)(AX - 0x1a0);  /* 0bc5 sub ax, 0x1a0 */
  BX = AX;  /* 0bc8 mov bx, ax */
  AX = RD16(DS,(uint16_t)(BX + 0x18a));  /* 0bca mov ax, word ptr [bx + 0x18a] */
  BX = (uint16_t)(BX >> 1);  /* 0bce shr bx, 1 */
  DH = 0xa0;  /* 0bd0 mov dh, 0xa0 */
  { uint8_t t_ = AH; AH = DH; DH = t_; }  /* 0bd2 xchg ah, dh */
  AH = op_add8(AH, BL);  /* 0bd4 add ah, bl */
  CYC(8); CALL(io_2423_093e, 0x0bd9);  /* 0bd6 call 0x93e */
  AH = op_add8(AH, 0x10);  /* 0bd9 add ah, 0x10 */
  AL = DH;  /* 0bdc mov al, dh */
  CYC(3); CALL(io_2423_093e, 0x0be1);  /* 0bde call 0x93e */
  AX = BX;  /* 0be1 mov ax, bx */
  SI = POP();  /* 0be3 pop si */
  CYC(3); goto L_0bec;  /* 0be4 jmp 0xbec */
 L_0be6:
  DI = op_sub16(DI, 0x149);  /* 0be6 sub di, 0x149 */
  AX = DI;  /* 0bea mov ax, di */
  CYC(2);
 L_0bec:
  ES = POP();  /* 0bec pop es */
  CYC(2); RETN();  /* 0bed ret  */
}

void fn_2423_0bee(void) {
  FN_ENTER(0x24230beeu);
  WR16(DS,0x003a,0x9);  /* 0bee mov word ptr [0x3a], 9 */
  AX = 0xc0;  /* 0bf4 mov ax, 0xc0 */
  WR16(DS,0x01e6,AX);  /* 0bf7 mov word ptr [0x1e6], ax */
  AH = 0xbd;  /* 0bfa mov ah, 0xbd */
  CYC(5); CALL(io_2423_093e, 0x0bff);  /* 0bfc call 0x93e */
  CYC(1); RETN();  /* 0bff ret  */
}

void fn_2423_0c00(void) {
  FN_ENTER(0x24230c00u);
  WR8(DS,0x01b6,0xff);  /* 0c00 mov byte ptr [0x1b6], 0xff */
  WR8(DS,0x01b7,0xff);  /* 0c05 mov byte ptr [0x1b7], 0xff */
  CYC(3); CALL(fn_2423_1198, 0x0c0d);  /* 0c0a call 0x1198 */
  CYC(1); CALL(fn_2423_0bee, 0x0c10);  /* 0c0d call 0xbee */
  CX = 0x8;  /* 0c10 mov cx, 8 */
  DI = 0x219;  /* 0c13 mov di, 0x219 */
  AX = 0x101;  /* 0c16 mov ax, 0x101 */
  CYC(4); str_stos16(1, DS);  /* 0c19 rep stosw word ptr es:[di], ax */
  WR8(DS,0x01e0,0x10);  /* 0c1b mov byte ptr [0x1e0], 0x10 */
  WR16(DS,0x0016,0x48);  /* 0c20 mov word ptr [0x16], 0x48 */
  WR16(DS,0x0018,DS);  /* 0c26 mov word ptr [0x18], ds */
  CYC(4); CALL(fn_2423_09ad, 0x0c2d);  /* 0c2a call 0x9ad */
  WR16(DS,0x0034,0x48d3);  /* 0c2d mov word ptr [0x34], 0x48d3 */
  AX = op_sub16(AX, AX);  /* 0c33 sub ax, ax */
  WR16(DS,0x0042,AX);  /* 0c35 mov word ptr [0x42], ax */
  CYC(4); RETN();  /* 0c38 ret  */
}

void fn_2423_0c39(void) {
  FN_ENTER(0x24230c39u);
  CX = AX;  /* 0c39 mov cx, ax */
  AX = 0xfffe;  /* 0c3b mov ax, 0xfffe */
  op_sub8(RD8(DS,0x01e1), 0x0);  /* 0c3e cmp byte ptr [0x1e1], 0 */
  CYC(4); if (!ZF) { goto L_0c97; }  /* 0c43 jne 0xc97 */
  WR16(DS,0x001e,CX);  /* 0c45 mov word ptr [0x1e], cx */
  WR16(DS,0x0020,DX);  /* 0c49 mov word ptr [0x20], dx */
  WR16(DS,0x001a,CX);  /* 0c4d mov word ptr [0x1a], cx */
  WR16(DS,0x001c,DX);  /* 0c51 mov word ptr [0x1c], dx */
  CX = 0x10;  /* 0c55 mov cx, 0x10 */
  AX = op_sub16(AX, AX);  /* 0c58 sub ax, ax */
  DI = 0x1f9;  /* 0c5a mov di, 0x1f9 */
  CYC(8); str_stos16(1, DS);  /* 0c5d rep stosw word ptr es:[di], ax */
  CX = 0x9;  /* 0c5f mov cx, 9 */
  AL = 0xff;  /* 0c62 mov al, 0xff */
  DI = 0x148;  /* 0c64 mov di, 0x148 */
  CYC(4); str_stos8(1, DS);  /* 0c67 rep stosb byte ptr es:[di], al */
  CYC(1); CALL(fn_2423_0b1f, 0x0c6c);  /* 0c69 call 0xb1f */
  WR16(DS,0x0022,AX);  /* 0c6c mov word ptr [0x22], ax */
  WR16(DS,0x0024,DX);  /* 0c6f mov word ptr [0x24], dx */
  WR16(DS,0x0040,0x0);  /* 0c73 mov word ptr [0x40], 0 */
  AX = RD16(DS,0x0034);  /* 0c79 mov ax, word ptr [0x34] */
  CYC(5); CALL(io_2423_092d, 0x0c7f);  /* 0c7c call 0x92d */
  WR16(DS,0x0038,0x0);  /* 0c7f mov word ptr [0x38], 0 */
  CYC(2); CALL(fn_2423_0bee, 0x0c88);  /* 0c85 call 0xbee */
  PUSH(get_flags());  /* 0c88 pushf  */
  IFLAG = 0;  /* 0c89 cli  */
  WR8(DS,0x01e1,0x1);  /* 0c8a mov byte ptr [0x1e1], 1 */
  AL = 0xff;  /* 0c8f mov al, 0xff */
  CYC(5); CALL(fn_2423_0a13, 0x0c94);  /* 0c91 call 0xa13 */
  set_flags(POP());  /* 0c94 popf  */
  AX = op_sub16(AX, AX);  /* 0c95 sub ax, ax */
  CYC(2);
 L_0c97:
  CYC(1); RETN();  /* 0c97 ret  */
}

void fn_2423_0c98(void) {
  FN_ENTER(0x24230c98u);
  AX = 0xfffd;  /* 0c98 mov ax, 0xfffd */
  op_sub8(RD8(DS,0x01e1), 0x1);  /* 0c9b cmp byte ptr [0x1e1], 1 */
  CYC(3); if (!ZF) { goto L_0cac; }  /* 0ca0 jne 0xcac */
  WR8(DS,0x01e1,0x2);  /* 0ca2 mov byte ptr [0x1e1], 2 */
  CYC(2); CALL(fn_2423_0964, 0x0caa);  /* 0ca7 call 0x964 */
  AX = op_sub16(AX, AX);  /* 0caa sub ax, ax */
  CYC(1);
 L_0cac:
  CYC(1); RETN();  /* 0cac ret  */
}

void fn_2423_0cad(void) {
  FN_ENTER(0x24230cadu);
  AX = 0xfffc;  /* 0cad mov ax, 0xfffc */
  op_sub8(RD8(DS,0x01e1), 0x2);  /* 0cb0 cmp byte ptr [0x1e1], 2 */
  CYC(3); if (!ZF) { goto L_0cbe; }  /* 0cb5 jne 0xcbe */
  WR8(DS,0x01e1,0x1);  /* 0cb7 mov byte ptr [0x1e1], 1 */
  AX = op_sub16(AX, AX);  /* 0cbc sub ax, ax */
  CYC(2);
 L_0cbe:
  CYC(1); RETN();  /* 0cbe ret  */
}

void fn_2423_0cbf(void) {
  FN_ENTER(0x24230cbfu);
  PUSH(ES);  /* 0cbf push es */
  WR16(DS,0x0040,(uint16_t)(RD16(DS,0x0040) + 1));  /* 0cc0 inc word ptr [0x40] */
  AX = RD16(DS,0x001a);  /* 0cc4 mov ax, word ptr [0x1a] */
  AX = (uint16_t)(AX >> 1);  /* 0cc7 shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 0cc9 shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 0ccb shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 0ccd shr ax, 1 */
  WR16(DS,0x001c,(uint16_t)(RD16(DS,0x001c) + AX));  /* 0ccf add word ptr [0x1c], ax */
  WR16(DS,0x001a,(uint16_t)(RD16(DS,0x001a) & 0xf));  /* 0cd3 and word ptr [0x1a], 0xf */
  CYC(9);
 L_0cd8:
  { uint16_t a_ = 0x001a; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); SI = v_; }  /* 0cd8 les si, ptr [0x1a] */
  AL = RD8(ES,SI);  /* 0cdc mov al, byte ptr es:[si] */
  AL = op_or8(AL, AL);  /* 0cdf or al, al */
  CYC(4); if (!SF) { goto L_0cfa; }  /* 0ce1 jns 0xcfa */
  SI = (uint16_t)(SI + 1);  /* 0ce3 inc si */
  AH = AL;  /* 0ce4 mov ah, al */
  AL = (uint8_t)(AL & 0xf);  /* 0ce6 and al, 0xf */
  WR8(DS,0x003c,AL);  /* 0ce8 mov byte ptr [0x3c], al */
  AH = (uint8_t)(AH >> 1);  /* 0ceb shr ah, 1 */
  AH = (uint8_t)(AH >> 1);  /* 0ced shr ah, 1 */
  AH = (uint8_t)(AH >> 1);  /* 0cef shr ah, 1 */
  AH = (uint8_t)(AH >> 1);  /* 0cf1 shr ah, 1 */
  AH = (uint8_t)(AH - 0x8);  /* 0cf3 sub ah, 8 */
  WR8(DS,0x003e,AH);  /* 0cf6 mov byte ptr [0x3e], ah */
  CYC(10);
 L_0cfa:
  BX = RD16(DS,0x003e);  /* 0cfa mov bx, word ptr [0x3e] */
  BX = op_shl16(BX, 1);  /* 0cfe shl bx, 1 */
  CYC(3); { uint16_t t_ = RD16(DS,(uint16_t)(BX + 0x229)); PUSH(0x0d04); rt_calln(SEG(0x2423), t_, 0x24230d00u); CHKRET(0x0d04, 0x24230d00u); }  /* 0d00 call word ptr [bx + 0x229] */
  WR16(DS,0x001a,SI);  /* 0d04 mov word ptr [0x1a], si */
  op_sub8(RD8(DS,0x01e1), 0x0);  /* 0d08 cmp byte ptr [0x1e1], 0 */
  CYC(3); if (ZF) { goto L_0d27; }  /* 0d0d je 0xd27 */
  CYC(1); CALL(fn_2423_0b1f, 0x0d12);  /* 0d0f call 0xb1f */
  WR16(DS,0x0022,AX);  /* 0d12 mov word ptr [0x22], ax */
  WR16(DS,0x0024,DX);  /* 0d15 mov word ptr [0x24], dx */
  AX = op_or16(AX, DX);  /* 0d19 or ax, dx */
  CYC(4); if (ZF) { POLL(); goto L_0cd8; }  /* 0d1b je 0xcd8 */
  WR16(DS,0x0022,op_sub16(RD16(DS,0x0022), 0x1));  /* 0d1d sub word ptr [0x22], 1 */
  WR16(DS,0x0024,op_sbb16(RD16(DS,0x0024), 0x0));  /* 0d22 sbb word ptr [0x24], 0 */
  CYC(2);
 L_0d27:
  ES = POP();  /* 0d27 pop es */
  CYC(2); RETN();  /* 0d28 ret  */
}

void fn_2423_0d29(void) {
  FN_ENTER(0x24230d29u);
  AX = RD16(ES,SI);  /* 0d29 mov ax, word ptr es:[si] */
  SI = (uint16_t)(SI + 1);  /* 0d2c inc si */
  SI = (uint16_t)(SI + 1);  /* 0d2d inc si */
  WR8(DS,0x01e2,AL);  /* 0d2e mov byte ptr [0x1e2], al */
  WR8(DS,0x01e3,AH);  /* 0d31 mov byte ptr [0x1e3], ah */
  PUSH(ES);  /* 0d35 push es */
  AX = DS;  /* 0d36 mov ax, ds */
  ES = AX;  /* 0d38 mov es, ax */
  CX = RD16(DS,0x003a);  /* 0d3a mov cx, word ptr [0x3a] */
  AH = RD8(DS,0x003c);  /* 0d3e mov ah, byte ptr [0x3c] */
  op_sub8(CL, 0x6);  /* 0d42 cmp cl, 6 */
  CYC(12); if ((!CF&&!ZF)) { goto L_0d64; }  /* 0d45 ja 0xd64 */
  op_sub8(AH, 0xb);  /* 0d47 cmp ah, 0xb */
  CYC(2); if (CF) { goto L_0d64; }  /* 0d4a jb 0xd64 */
  BH = 0;  /* 0d4c sub bh, bh */
  BL = AH;  /* 0d4e mov bl, ah */
  AL = RD8(DS,(uint16_t)(BX + 0x1cb));  /* 0d50 mov al, byte ptr [bx + 0x1cb] */
  AL = (uint8_t)~AL;  /* 0d54 not al */
  AL = op_and8(AL, RD8(DS,0x01e6));  /* 0d56 and al, byte ptr [0x1e6] */
  WR8(DS,0x01e6,AL);  /* 0d5a mov byte ptr [0x1e6], al */
  AH = 0xbd;  /* 0d5d mov ah, 0xbd */
  CYC(8); CALL(io_2423_093e, 0x0d62);  /* 0d5f call 0x93e */
  CYC(1); goto L_0d9c;  /* 0d62 jmp 0xd9c */
 L_0d64:
  AL = RD8(DS,0x01e2);  /* 0d64 mov al, byte ptr [0x1e2] */
  DI = 0x15e;  /* 0d67 mov di, 0x15e */
  CYC(2);
 L_0d6a:
  CYC(1); str_scas8(2, DS);  /* 0d6a repne scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { goto L_0d9c; }  /* 0d6c jne 0xd9c */
  BX = DI;  /* 0d6e mov bx, di */
  BX = (uint16_t)(BX - 0x15f);  /* 0d70 sub bx, 0x15f */
  op_sub8(AH, RD8(DS,(uint16_t)(BX + 0x148)));  /* 0d74 cmp ah, byte ptr [bx + 0x148] */
  CYC(4); if (ZF) { goto L_0d7e; }  /* 0d78 je 0xd7e */
  CYC(1); if (!CX) goto L_0d9c;  /* 0d7a jcxz 0xd9c */
  CYC(1); POLL(); goto L_0d6a;  /* 0d7c jmp 0xd6a */
 L_0d7e:
  WR8(DS,(uint16_t)(BX + 0x148),(uint8_t)(RD8(DS,(uint16_t)(BX + 0x148)) | 0x80));  /* 0d7e or byte ptr [bx + 0x148], 0x80 */
  BX = (uint16_t)(BX << 1);  /* 0d83 shl bx, 1 */
  AX = RD16(DS,(uint16_t)(BX + 0x18a));  /* 0d85 mov ax, word ptr [bx + 0x18a] */
  BX = (uint16_t)(BX >> 1);  /* 0d89 shr bx, 1 */
  DL = AH;  /* 0d8b mov dl, ah */
  AH = 0xa0;  /* 0d8d mov ah, 0xa0 */
  AH = op_add8(AH, BL);  /* 0d8f add ah, bl */
  CYC(8); CALL(io_2423_093e, 0x0d94);  /* 0d91 call 0x93e */
  AL = DL;  /* 0d94 mov al, dl */
  AH = op_add8(AH, 0x10);  /* 0d96 add ah, 0x10 */
  CYC(3); CALL(io_2423_093e, 0x0d9c);  /* 0d99 call 0x93e */
 L_0d9c:
  ES = POP();  /* 0d9c pop es */
  CYC(2); RETN();  /* 0d9d ret  */
}

void fn_2423_0d9e(void) {
  FN_ENTER(0x24230d9eu);
  goto L_0d9e;
 L_0d35:
  PUSH(ES);  /* 0d35 push es */
  AX = DS;  /* 0d36 mov ax, ds */
  ES = AX;  /* 0d38 mov es, ax */
  CX = RD16(DS,0x003a);  /* 0d3a mov cx, word ptr [0x3a] */
  AH = RD8(DS,0x003c);  /* 0d3e mov ah, byte ptr [0x3c] */
  op_sub8(CL, 0x6);  /* 0d42 cmp cl, 6 */
  CYC(7); if ((!CF&&!ZF)) { goto L_0d64; }  /* 0d45 ja 0xd64 */
  op_sub8(AH, 0xb);  /* 0d47 cmp ah, 0xb */
  CYC(2); if (CF) { goto L_0d64; }  /* 0d4a jb 0xd64 */
  BH = 0;  /* 0d4c sub bh, bh */
  BL = AH;  /* 0d4e mov bl, ah */
  AL = RD8(DS,(uint16_t)(BX + 0x1cb));  /* 0d50 mov al, byte ptr [bx + 0x1cb] */
  AL = (uint8_t)~AL;  /* 0d54 not al */
  AL = op_and8(AL, RD8(DS,0x01e6));  /* 0d56 and al, byte ptr [0x1e6] */
  WR8(DS,0x01e6,AL);  /* 0d5a mov byte ptr [0x1e6], al */
  AH = 0xbd;  /* 0d5d mov ah, 0xbd */
  CYC(8); CALL(io_2423_093e, 0x0d62);  /* 0d5f call 0x93e */
  CYC(1); goto L_0d9c;  /* 0d62 jmp 0xd9c */
 L_0d64:
  AL = RD8(DS,0x01e2);  /* 0d64 mov al, byte ptr [0x1e2] */
  DI = 0x15e;  /* 0d67 mov di, 0x15e */
  CYC(2);
 L_0d6a:
  CYC(1); str_scas8(2, DS);  /* 0d6a repne scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { goto L_0d9c; }  /* 0d6c jne 0xd9c */
  BX = DI;  /* 0d6e mov bx, di */
  BX = (uint16_t)(BX - 0x15f);  /* 0d70 sub bx, 0x15f */
  op_sub8(AH, RD8(DS,(uint16_t)(BX + 0x148)));  /* 0d74 cmp ah, byte ptr [bx + 0x148] */
  CYC(4); if (ZF) { goto L_0d7e; }  /* 0d78 je 0xd7e */
  CYC(1); if (!CX) goto L_0d9c;  /* 0d7a jcxz 0xd9c */
  CYC(1); POLL(); goto L_0d6a;  /* 0d7c jmp 0xd6a */
 L_0d7e:
  WR8(DS,(uint16_t)(BX + 0x148),(uint8_t)(RD8(DS,(uint16_t)(BX + 0x148)) | 0x80));  /* 0d7e or byte ptr [bx + 0x148], 0x80 */
  BX = (uint16_t)(BX << 1);  /* 0d83 shl bx, 1 */
  AX = RD16(DS,(uint16_t)(BX + 0x18a));  /* 0d85 mov ax, word ptr [bx + 0x18a] */
  BX = (uint16_t)(BX >> 1);  /* 0d89 shr bx, 1 */
  DL = AH;  /* 0d8b mov dl, ah */
  AH = 0xa0;  /* 0d8d mov ah, 0xa0 */
  AH = op_add8(AH, BL);  /* 0d8f add ah, bl */
  CYC(8); CALL(io_2423_093e, 0x0d94);  /* 0d91 call 0x93e */
  AL = DL;  /* 0d94 mov al, dl */
  AH = op_add8(AH, 0x10);  /* 0d96 add ah, 0x10 */
  CYC(3); CALL(io_2423_093e, 0x0d9c);  /* 0d99 call 0x93e */
 L_0d9c:
  ES = POP();  /* 0d9c pop es */
  CYC(2); RETN();  /* 0d9d ret  */
 L_0d9e:
  CYC(1); POLL(); goto L_0d35;  /* 0d9e jmp 0xd35 */
}

void fn_2423_0da0(void) {
  FN_ENTER(0x24230da0u);
  goto L_0da0;
 L_0d35:
  PUSH(ES);  /* 0d35 push es */
  AX = DS;  /* 0d36 mov ax, ds */
  ES = AX;  /* 0d38 mov es, ax */
  CX = RD16(DS,0x003a);  /* 0d3a mov cx, word ptr [0x3a] */
  AH = RD8(DS,0x003c);  /* 0d3e mov ah, byte ptr [0x3c] */
  op_sub8(CL, 0x6);  /* 0d42 cmp cl, 6 */
  CYC(7); if ((!CF&&!ZF)) { goto L_0d64; }  /* 0d45 ja 0xd64 */
  op_sub8(AH, 0xb);  /* 0d47 cmp ah, 0xb */
  CYC(2); if (CF) { goto L_0d64; }  /* 0d4a jb 0xd64 */
  BH = 0;  /* 0d4c sub bh, bh */
  BL = AH;  /* 0d4e mov bl, ah */
  AL = RD8(DS,(uint16_t)(BX + 0x1cb));  /* 0d50 mov al, byte ptr [bx + 0x1cb] */
  AL = (uint8_t)~AL;  /* 0d54 not al */
  AL = op_and8(AL, RD8(DS,0x01e6));  /* 0d56 and al, byte ptr [0x1e6] */
  WR8(DS,0x01e6,AL);  /* 0d5a mov byte ptr [0x1e6], al */
  AH = 0xbd;  /* 0d5d mov ah, 0xbd */
  CYC(8); CALL(io_2423_093e, 0x0d62);  /* 0d5f call 0x93e */
  CYC(1); goto L_0d9c;  /* 0d62 jmp 0xd9c */
 L_0d64:
  AL = RD8(DS,0x01e2);  /* 0d64 mov al, byte ptr [0x1e2] */
  DI = 0x15e;  /* 0d67 mov di, 0x15e */
  CYC(2);
 L_0d6a:
  CYC(1); str_scas8(2, DS);  /* 0d6a repne scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { goto L_0d9c; }  /* 0d6c jne 0xd9c */
  BX = DI;  /* 0d6e mov bx, di */
  BX = (uint16_t)(BX - 0x15f);  /* 0d70 sub bx, 0x15f */
  op_sub8(AH, RD8(DS,(uint16_t)(BX + 0x148)));  /* 0d74 cmp ah, byte ptr [bx + 0x148] */
  CYC(4); if (ZF) { goto L_0d7e; }  /* 0d78 je 0xd7e */
  CYC(1); if (!CX) goto L_0d9c;  /* 0d7a jcxz 0xd9c */
  CYC(1); POLL(); goto L_0d6a;  /* 0d7c jmp 0xd6a */
 L_0d7e:
  WR8(DS,(uint16_t)(BX + 0x148),(uint8_t)(RD8(DS,(uint16_t)(BX + 0x148)) | 0x80));  /* 0d7e or byte ptr [bx + 0x148], 0x80 */
  BX = (uint16_t)(BX << 1);  /* 0d83 shl bx, 1 */
  AX = RD16(DS,(uint16_t)(BX + 0x18a));  /* 0d85 mov ax, word ptr [bx + 0x18a] */
  BX = (uint16_t)(BX >> 1);  /* 0d89 shr bx, 1 */
  DL = AH;  /* 0d8b mov dl, ah */
  AH = 0xa0;  /* 0d8d mov ah, 0xa0 */
  AH = op_add8(AH, BL);  /* 0d8f add ah, bl */
  CYC(8); CALL(io_2423_093e, 0x0d94);  /* 0d91 call 0x93e */
  AL = DL;  /* 0d94 mov al, dl */
  AH = op_add8(AH, 0x10);  /* 0d96 add ah, 0x10 */
  CYC(3); CALL(io_2423_093e, 0x0d9c);  /* 0d99 call 0x93e */
 L_0d9c:
  ES = POP();  /* 0d9c pop es */
  CYC(2); RETN();  /* 0d9d ret  */
 L_0d9e:
  CYC(1); POLL(); goto L_0d35;  /* 0d9e jmp 0xd35 */
 L_0da0:
  AX = RD16(ES,SI);  /* 0da0 mov ax, word ptr es:[si] */
  SI = (uint16_t)(SI + 1);  /* 0da3 inc si */
  SI = (uint16_t)(SI + 1);  /* 0da4 inc si */
  WR8(DS,0x01e2,AL);  /* 0da5 mov byte ptr [0x1e2], al */
  WR8(DS,0x01e3,AH);  /* 0da8 mov byte ptr [0x1e3], ah */
  AH = op_or8(AH, AH);  /* 0dac or ah, ah */
  CYC(7); if (ZF) { POLL(); goto L_0d9e; }  /* 0dae je 0xd9e */
  AL = RD8(DS,0x003c);  /* 0db0 mov al, byte ptr [0x3c] */
  BL = AL;  /* 0db3 mov bl, al */
  BH = 0;  /* 0db5 sub bh, bh */
  op_sub8(BH, RD8(DS,(uint16_t)(BX + 0x219)));  /* 0db7 cmp bh, byte ptr [bx + 0x219] */
  CYC(5); if (ZF) { goto L_0e21; }  /* 0dbb je 0xe21 */
  op_sub8(RD8(DS,0x01e7), 0x0);  /* 0dbd cmp byte ptr [0x1e7], 0 */
  CYC(2); if (ZF) { goto L_0dcd; }  /* 0dc2 je 0xdcd */
  op_sub8(AL, 0xb);  /* 0dc4 cmp al, 0xb */
  CYC(2); if (CF) { goto L_0dcd; }  /* 0dc6 jb 0xdcd */
  CYC(1); CALL(fn_2423_0e22, 0x0dcb);  /* 0dc8 call 0xe22 */
  CYC(1); goto L_0e21;  /* 0dcb jmp 0xe21 */
 L_0dcd:
  CYC(1); CALL(fn_2423_0b6e, 0x0dd0);  /* 0dcd call 0xb6e */
  BX = AX;  /* 0dd0 mov bx, ax */
  AL = RD8(DS,0x003c);  /* 0dd2 mov al, byte ptr [0x3c] */
  { uint8_t t_ = RD8(DS,(uint16_t)(BX + 0x148)); WR8(DS,(uint16_t)(BX + 0x148),AL); AL = t_; }  /* 0dd5 xchg byte ptr [bx + 0x148], al */
  AL = (uint8_t)(AL & 0x7f);  /* 0dd9 and al, 0x7f */
  op_sub8(AL, RD8(DS,0x003c));  /* 0ddb cmp al, byte ptr [0x3c] */
  CYC(6); if (ZF) { goto L_0dec; }  /* 0ddf je 0xdec */
  DI = RD16(DS,0x003c);  /* 0de1 mov di, word ptr [0x3c] */
  AL = RD8(DS,(uint16_t)(DI + 0x1e9));  /* 0de5 mov al, byte ptr [di + 0x1e9] */
  CYC(3); CALL(fn_2423_0a1e, 0x0dec);  /* 0de9 call 0xa1e */
 L_0dec:
  CL = RD8(DS,0x01e3);  /* 0dec mov cl, byte ptr [0x1e3] */
  CL = (uint8_t)(CL | 0x80);  /* 0df0 or cl, 0x80 */
  AL = RD8(DS,(uint16_t)(BX + 0x174));  /* 0df3 mov al, byte ptr [bx + 0x174] */
  op_mul8(CL, 0x24230df7u);  /* 0df7 mul cl */
  AL = 0x3f;  /* 0df9 mov al, 0x3f */
  AL = (uint8_t)(AL - AH);  /* 0dfb sub al, ah */
  AL = (uint8_t)(AL | RD8(DS,(uint16_t)(BX + 0x169)));  /* 0dfd or al, byte ptr [bx + 0x169] */
  AH = RD8(DS,(uint16_t)(BX + 0x1bd));  /* 0e01 mov ah, byte ptr [bx + 0x1bd] */
  AH = op_add8(AH, 0x43);  /* 0e05 add ah, 0x43 */
  CYC(10); CALL(io_2423_093e, 0x0e0b);  /* 0e08 call 0x93e */
  CYC(1); CALL(fn_2423_0e75, 0x0e0e);  /* 0e0b call 0xe75 */
  DL = AH;  /* 0e0e mov dl, ah */
  AH = 0xa0;  /* 0e10 mov ah, 0xa0 */
  AH = op_add8(AH, BL);  /* 0e12 add ah, bl */
  CYC(4); CALL(io_2423_093e, 0x0e17);  /* 0e14 call 0x93e */
  AL = DL;  /* 0e17 mov al, dl */
  AL = (uint8_t)(AL | 0x20);  /* 0e19 or al, 0x20 */
  AH = op_add8(AH, 0x10);  /* 0e1b add ah, 0x10 */
  CYC(4); CALL(io_2423_093e, 0x0e21);  /* 0e1e call 0x93e */
 L_0e21:
  CYC(1); RETN();  /* 0e21 ret  */
}

void fn_2423_0e22(void) {
  FN_ENTER(0x24230e22u);
  AL = (uint8_t)(AL - 0x5);  /* 0e22 sub al, 5 */
  AX = (uint16_t)(int8_t)AL;  /* 0e24 cwde  */
  BX = AX;  /* 0e25 mov bx, ax */
  AL = RD8(DS,(uint16_t)(BX + 0x1d0));  /* 0e27 mov al, byte ptr [bx + 0x1d0] */
  WR8(DS,0x01e6,(uint8_t)(RD8(DS,0x01e6) | AL));  /* 0e2b or byte ptr [0x1e6], al */
  CL = RD8(DS,0x01e3);  /* 0e2f mov cl, byte ptr [0x1e3] */
  CL = (uint8_t)(CL | 0x80);  /* 0e33 or cl, 0x80 */
  AL = RD8(DS,(uint16_t)(BX + 0x174));  /* 0e36 mov al, byte ptr [bx + 0x174] */
  op_mul8(CL, 0x24230e3au);  /* 0e3a mul cl */
  AL = 0x3f;  /* 0e3c mov al, 0x3f */
  AL = (uint8_t)(AL - AH);  /* 0e3e sub al, ah */
  AL = (uint8_t)(AL | RD8(DS,(uint16_t)(BX + 0x169)));  /* 0e40 or al, byte ptr [bx + 0x169] */
  AH = RD8(DS,(uint16_t)(BX + 0x1cb));  /* 0e44 mov ah, byte ptr [bx + 0x1cb] */
  /* 0e48 cmp bl, 6  -- folded into the jump below */
  CYC(15); if (BL != 0x6) { goto L_0e50; }  /* 0e4b jne 0xe50 */
  AH = (uint8_t)(AH + 0x3);  /* 0e4d add ah, 3 */
  CYC(1);
 L_0e50:
  AH = op_add8(AH, 0x40);  /* 0e50 add ah, 0x40 */
  CYC(2); CALL(io_2423_093e, 0x0e56);  /* 0e53 call 0x93e */
  CYC(1); CALL(fn_2423_0e75, 0x0e59);  /* 0e56 call 0xe75 */
  DL = AH;  /* 0e59 mov dl, ah */
  AH = 0xa0;  /* 0e5b mov ah, 0xa0 */
  AH = op_add8(AH, RD8(DS,(uint16_t)(BX + 0x1d5)));  /* 0e5d add ah, byte ptr [bx + 0x1d5] */
  CYC(4); CALL(io_2423_093e, 0x0e64);  /* 0e61 call 0x93e */
  AL = DL;  /* 0e64 mov al, dl */
  AH = op_add8(AH, 0x10);  /* 0e66 add ah, 0x10 */
  CYC(3); CALL(io_2423_093e, 0x0e6c);  /* 0e69 call 0x93e */
  AL = RD8(DS,0x01e6);  /* 0e6c mov al, byte ptr [0x1e6] */
  AH = 0xbd;  /* 0e6f mov ah, 0xbd */
  CYC(3); CALL(io_2423_093e, 0x0e74);  /* 0e71 call 0x93e */
  CYC(1); RETN();  /* 0e74 ret  */
}

void fn_2423_0e75(void) {
  FN_ENTER(0x24230e75u);
  AL = RD8(DS,0x01e2);  /* 0e75 mov al, byte ptr [0x1e2] */
  WR8(DS,(uint16_t)(BX + 0x15e),AL);  /* 0e78 mov byte ptr [bx + 0x15e], al */
  AX = (uint16_t)(int8_t)AL;  /* 0e7c cwde  */
  DI = RD16(DS,0x0042);  /* 0e7d mov di, word ptr [0x42] */
  DI = op_add16(DI, AX);  /* 0e81 add di, ax */
  CYC(6); if (!SF) { goto L_0e89; }  /* 0e83 jns 0xe89 */
  DI = op_sub16(DI, DI);  /* 0e85 sub di, di */
  CYC(2); goto L_0e92;  /* 0e87 jmp 0xe92 */
 L_0e89:
  op_sub16(DI, 0x80);  /* 0e89 cmp di, 0x80 */
  CYC(2); if (CF) { goto L_0e92; }  /* 0e8d jb 0xe92 */
  DI = 0x7f;  /* 0e8f mov di, 0x7f */
  CYC(1);
 L_0e92:
  AL = RD8(DS,(uint16_t)(DI + 0x285));  /* 0e92 mov al, byte ptr [di + 0x285] */
  WR8(DS,(uint16_t)(BX + 0x153),AL);  /* 0e96 mov byte ptr [bx + 0x153], al */
  CYC(3); CALL(fn_2423_0e9e, 0x0e9d);  /* 0e9a call 0xe9e */
  CYC(1); RETN();  /* 0e9d ret  */
}

void fn_2423_0e9e(void) {
  FN_ENTER(0x24230e9eu);
  DL = AL;  /* 0e9e mov dl, al */
  DL = (uint8_t)(DL & 0x70);  /* 0ea0 and dl, 0x70 */
  DL = (uint8_t)(DL >> 1);  /* 0ea3 shr dl, 1 */
  DL = (uint8_t)(DL >> 1);  /* 0ea5 shr dl, 1 */
  AL = (uint8_t)(AL & 0xf);  /* 0ea7 and al, 0xf */
  AX = (uint16_t)(int8_t)AL;  /* 0ea9 cwde  */
  { uint8_t t_ = AH; AH = AL; AL = t_; }  /* 0eaa xchg ah, al */
  AX = (uint16_t)(AX >> 1);  /* 0eac shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 0eae shr ax, 1 */
  DI = RD16(DS,0x003c);  /* 0eb0 mov di, word ptr [0x3c] */
  DI = (uint16_t)(DI << 1);  /* 0eb4 shl di, 1 */
  AX = op_add16(AX, RD16(DS,(uint16_t)(DI + 0x1f9)));  /* 0eb6 add ax, word ptr [di + 0x1f9] */
  CYC(13); if (!SF) { goto L_0eca; }  /* 0eba jns 0xeca */
  AX = (uint16_t)(AX + 0x300);  /* 0ebc add ax, 0x300 */
  DL = op_sub8(DL, 0x4);  /* 0ebf sub dl, 4 */
  CYC(3); if (!SF) { goto L_0edf; }  /* 0ec2 jns 0xedf */
  DL = 0;  /* 0ec4 sub dl, dl */
  AX = 0;  /* 0ec6 sub ax, ax */
  CYC(3); goto L_0edf;  /* 0ec8 jmp 0xedf */
 L_0eca:
  /* 0eca cmp ax, 0x300  -- folded into the jump below */
  CYC(2); if (AX < 0x300) { goto L_0edf; }  /* 0ecd jb 0xedf */
  AX = (uint16_t)(AX - 0x300);  /* 0ecf sub ax, 0x300 */
  DL = (uint8_t)(DL + 0x4);  /* 0ed2 add dl, 4 */
  /* 0ed5 cmp dl, 0x1c  -- folded into the jump below */
  CYC(4); if (DL <= 0x1c) { goto L_0edf; }  /* 0ed8 jbe 0xedf */
  AX = 0x2ff;  /* 0eda mov ax, 0x2ff */
  DL = 0x1c;  /* 0edd mov dl, 0x1c */
  CYC(2);
 L_0edf:
  AX = (uint16_t)(AX << 1);  /* 0edf shl ax, 1 */
  DI = AX;  /* 0ee1 mov di, ax */
  AX = RD16(DS,(uint16_t)(DI + 0x305));  /* 0ee3 mov ax, word ptr [di + 0x305] */
  AH = (uint8_t)(AH | DL);  /* 0ee7 or ah, dl */
  BX = (uint16_t)(BX << 1);  /* 0ee9 shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x18a),AX);  /* 0eeb mov word ptr [bx + 0x18a], ax */
  CX = RD16(DS,0x0040);  /* 0eef mov cx, word ptr [0x40] */
  WR16(DS,(uint16_t)(BX + 0x1a0),CX);  /* 0ef3 mov word ptr [bx + 0x1a0], cx */
  BX = op_shr16(BX, 1);  /* 0ef7 shr bx, 1 */
  CYC(10); RETN();  /* 0ef9 ret  */
}

void fn_2423_0efa(void) {
  FN_ENTER(0x24230efau);
  AX = RD16(ES,SI);  /* 0efa mov ax, word ptr es:[si] */
  SI = (uint16_t)(SI + 1);  /* 0efd inc si */
  SI = (uint16_t)(SI + 1);  /* 0efe inc si */
  AL = (uint8_t)(AL - 0x66);  /* 0eff sub al, 0x66 */
  op_sub8(AL, 0x4);  /* 0f01 cmp al, 4 */
  CYC(6); if (!CF) { goto L_0f0f; }  /* 0f03 jae 0xf0f */
  BL = AL;  /* 0f05 mov bl, al */
  BH = 0;  /* 0f07 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0f09 shl bx, 1 */
  CYC(4); { uint16_t t_ = RD16(DS,(uint16_t)(BX + 0x239)); PUSH(0x0f0f); rt_calln(SEG(0x2423), t_, 0x24230f0bu); CHKRET(0x0f0f, 0x24230f0bu); }  /* 0f0b call word ptr [bx + 0x239] */
 L_0f0f:
  CYC(1); RETN();  /* 0f0f ret  */
}

void fn_2423_0f10(void) {
  FN_ENTER(0x24230f10u);
  AL = AH;  /* 0f10 mov al, ah */
  CYC(2); CALL(fn_2423_0a13, 0x0f15);  /* 0f12 call 0xa13 */
  CYC(1); RETN();  /* 0f15 ret  */
}

void fn_2423_0f16(void) {
  FN_ENTER(0x24230f16u);
  PUSH(AX);  /* 0f16 push ax */
  CYC(2); CALL(fn_2423_09ad, 0x0f1a);  /* 0f17 call 0x9ad */
  AX = POP();  /* 0f1a pop ax */
  CX = 0x9c0;  /* 0f1b mov cx, 0x9c0 */
  WR8(DS,0x01e7,AH);  /* 0f1e mov byte ptr [0x1e7], ah */
  AH = op_or8(AH, AH);  /* 0f22 or ah, ah */
  CYC(5); if (ZF) { goto L_0f29; }  /* 0f24 je 0xf29 */
  CX = 0x6e0;  /* 0f26 mov cx, 0x6e0 */
  CYC(1);
 L_0f29:
  WR8(DS,0x01e6,CL);  /* 0f29 mov byte ptr [0x1e6], cl */
  WR8(DS,0x003a,CH);  /* 0f2d mov byte ptr [0x3a], ch */
  AL = RD8(DS,0x01e6);  /* 0f31 mov al, byte ptr [0x1e6] */
  AH = 0xbd;  /* 0f34 mov ah, 0xbd */
  CYC(5); CALL(io_2423_093e, 0x0f39);  /* 0f36 call 0x93e */
  CYC(1); RETN();  /* 0f39 ret  */
}

void fn_2423_0f3a(void) {
  FN_ENTER(0x24230f3au);
  AH = (uint8_t)(-AH);  /* 0f3a neg ah */
  PUSH(ES);  /* 0f3c push es */
  BX = SEG(0x2423);  /* 0f3d mov bx, cs */
  ES = BX;  /* 0f3f mov es, bx */
  AL = AH;  /* 0f41 mov al, ah */
  AX = (uint16_t)(int8_t)AL;  /* 0f43 cwde  */
  AX = (uint16_t)((int16_t)AX >> 1);  /* 0f44 sar ax, 1 */
  AX = (uint16_t)((int16_t)AX >> 1);  /* 0f46 sar ax, 1 */
  BX = RD16(DS,0x003c);  /* 0f48 mov bx, word ptr [0x3c] */
  BX = (uint16_t)(BX << 1);  /* 0f4c shl bx, 1 */
  WR16(DS,(uint16_t)(BX + 0x1f9),AX);  /* 0f4e mov word ptr [bx + 0x1f9], ax */
  BX = op_shr16(BX, 1);  /* 0f52 shr bx, 1 */
  CX = RD16(DS,0x003a);  /* 0f54 mov cx, word ptr [0x3a] */
  DI = 0x148;  /* 0f58 mov di, 0x148 */
  AL = BL;  /* 0f5b mov al, bl */
  CYC(15);
 L_0f5d:
  CYC(1); str_scas8(2, DS);  /* 0f5d repne scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { goto L_0f8b; }  /* 0f5f jne 0xf8b */
  PUSH(AX);  /* 0f61 push ax */
  PUSH(CX);  /* 0f62 push cx */
  PUSH(DI);  /* 0f63 push di */
  DI = op_sub16(DI, 0x149);  /* 0f64 sub di, 0x149 */
  BX = DI;  /* 0f68 mov bx, di */
  AL = RD8(DS,(uint16_t)(BX + 0x153));  /* 0f6a mov al, byte ptr [bx + 0x153] */
  CYC(7); CALL(fn_2423_0e9e, 0x0f71);  /* 0f6e call 0xe9e */
  DL = AH;  /* 0f71 mov dl, ah */
  AH = 0xa0;  /* 0f73 mov ah, 0xa0 */
  AH = op_add8(AH, BL);  /* 0f75 add ah, bl */
  CYC(4); CALL(io_2423_093e, 0x0f7a);  /* 0f77 call 0x93e */
  AL = DL;  /* 0f7a mov al, dl */
  AL = (uint8_t)(AL | 0x20);  /* 0f7c or al, 0x20 */
  AH = op_add8(AH, 0x10);  /* 0f7e add ah, 0x10 */
  CYC(4); CALL(io_2423_093e, 0x0f84);  /* 0f81 call 0x93e */
  DI = POP();  /* 0f84 pop di */
  CX = POP();  /* 0f85 pop cx */
  AX = POP();  /* 0f86 pop ax */
  CX = op_or16(CX, CX);  /* 0f87 or cx, cx */
  CYC(5); if (!ZF) { POLL(); goto L_0f5d; }  /* 0f89 jne 0xf5d */
 L_0f8b:
  ES = POP();  /* 0f8b pop es */
  CYC(2); RETN();  /* 0f8c ret  */
}

void fn_2423_0f8d(void) {
  FN_ENTER(0x24230f8du);
  SI = (uint16_t)(SI + 1);  /* 0f8d inc si */
  SI = op_inc16(SI);  /* 0f8e inc si */
  CYC(3); RETN();  /* 0f8f ret  */
}

void fn_2423_0f90(void) {
  FN_ENTER(0x24230f90u);
  AL = RD8(ES,SI);  /* 0f90 mov al, byte ptr es:[si] */
  SI = (uint16_t)(SI + 1);  /* 0f93 inc si */
  CYC(2);
 L_0f94:
  /* 0f94 cmp al, byte ptr [0x1e0]  -- folded into the jump below */
  CYC(2); if (AL < RD8(DS,0x01e0)) { goto L_0fa0; }  /* 0f98 jb 0xfa0 */
  AL = (uint8_t)(AL - RD8(DS,0x01e0));  /* 0f9a sub al, byte ptr [0x1e0] */
  CYC(2); POLL(); goto L_0f94;  /* 0f9e jmp 0xf94 */
 L_0fa0:
  BX = RD16(DS,0x003c);  /* 0fa0 mov bx, word ptr [0x3c] */
  BX = (uint16_t)(BX + 0x1e9);  /* 0fa4 add bx, 0x1e9 */
  WR8(DS,BX,AL);  /* 0fa8 mov byte ptr [bx], al */
  PUSH(ES);  /* 0faa push es */
  AX = DS;  /* 0fab mov ax, ds */
  ES = AX;  /* 0fad mov es, ax */
  /* 0faf cmp byte ptr [0x1e7], 0  -- folded into the jump below */
  CYC(8); if (RD8(DS,0x01e7) == 0x0) { goto L_0fcd; }  /* 0fb4 je 0xfcd */
  /* 0fb6 cmp word ptr [0x3c], 0xb  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x003c) < 0xb) { goto L_0fcd; }  /* 0fbb jb 0xfcd */
  BX = RD16(DS,0x003c);  /* 0fbd mov bx, word ptr [0x3c] */
  AL = RD8(DS,(uint16_t)(BX + 0x1e9));  /* 0fc1 mov al, byte ptr [bx + 0x1e9] */
  BL = op_sub8(BL, 0x5);  /* 0fc5 sub bl, 5 */
  CYC(4); CALL(fn_2423_0a1e, 0x0fcb);  /* 0fc8 call 0xa1e */
  CYC(1); goto L_1008;  /* 0fcb jmp 0x1008 */
 L_0fcd:
  CX = RD16(DS,0x003a);  /* 0fcd mov cx, word ptr [0x3a] */
  AL = RD8(DS,0x003c);  /* 0fd1 mov al, byte ptr [0x3c] */
  AL = op_or8(AL, 0x80);  /* 0fd4 or al, 0x80 */
  DI = 0x148;  /* 0fd6 mov di, 0x148 */
  CYC(4);
 L_0fd9:
  CYC(1); str_scas8(2, DS);  /* 0fd9 repne scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { goto L_0fe5; }  /* 0fdb jne 0xfe5 */
  WR8(DS,(uint16_t)(DI - 0x1),0xff);  /* 0fdd mov byte ptr [di - 1], 0xff */
  CX = op_or16(CX, CX);  /* 0fe1 or cx, cx */
  CYC(3); if (!ZF) { POLL(); goto L_0fd9; }  /* 0fe3 jne 0xfd9 */
 L_0fe5:
  CX = RD16(DS,0x003a);  /* 0fe5 mov cx, word ptr [0x3a] */
  DI = 0x148;  /* 0fe9 mov di, 0x148 */
  CYC(2);
 L_0fec:
  AL = RD8(DS,0x003c);  /* 0fec mov al, byte ptr [0x3c] */
  CYC(2); str_scas8(2, DS);  /* 0fef repne scasb al, byte ptr es:[di] */
  CYC(1); if (!ZF) { goto L_1008; }  /* 0ff1 jne 0x1008 */
  BX = RD16(DS,0x003c);  /* 0ff3 mov bx, word ptr [0x3c] */
  AL = RD8(DS,(uint16_t)(BX + 0x1e9));  /* 0ff7 mov al, byte ptr [bx + 0x1e9] */
  BX = DI;  /* 0ffb mov bx, di */
  BX = op_sub16(BX, 0x149);  /* 0ffd sub bx, 0x149 */
  CYC(5); CALL(fn_2423_0a1e, 0x1004);  /* 1001 call 0xa1e */
  CX = op_or16(CX, CX);  /* 1004 or cx, cx */
  CYC(2); if (!ZF) { POLL(); goto L_0fec; }  /* 1006 jne 0xfec */
 L_1008:
  ES = POP();  /* 1008 pop es */
  CYC(2); RETN();  /* 1009 ret  */
}

void fn_2423_100a(void) {
  FN_ENTER(0x2423100au);
  BL = RD8(DS,0x003c);  /* 100a mov bl, byte ptr [0x3c] */
  BH = 0;  /* 100e sub bh, bh */
  BX = op_shl16(BX, 1);  /* 1010 shl bx, 1 */
  CYC(4); { uint16_t t_ = RD16(DS,(uint16_t)(BX + 0x241)); PUSH(0x1016); rt_calln(SEG(0x2423), t_, 0x24231012u); CHKRET(0x1016, 0x24231012u); }  /* 1012 call word ptr [bx + 0x241] */
  CYC(1); RETN();  /* 1016 ret  */
}

void fn_2423_1017(void) {
  FN_ENTER(0x24231017u);
  WR16(DS,0x001a,SI);  /* 1017 mov word ptr [0x1a], si */
  op_sub16(RD16(DS,0x002c), 0x0);  /* 101b cmp word ptr [0x2c], 0 */
  CYC(3); if (ZF) { goto L_1026; }  /* 1020 je 0x1026 */
  CYC(1); { uint16_t o_ = RD16(DS,0x002a), s_ = RD16(DS,(uint16_t)((0x002a) + 2)); PUSH(SEG(0x2423)); PUSH(0x1026); rt_callf(s_, o_, 0x24231022u); CHKRETF(0x1026, SEG(0x2423), 0x24231022u); }  /* 1022 lcall [0x2a] */
 L_1026:
  CYC(1); CALL(fn_2423_0b1f, 0x1029);  /* 1026 call 0xb1f */
  CYC(1); CALL(fn_2423_0b4f, 0x102c);  /* 1029 call 0xb4f */
  CYC(1); RETN();  /* 102c ret  */
}

void fn_2423_102d(void) {
  FN_ENTER(0x2423102du);
  WR16(DS,0x001a,SI);  /* 102d mov word ptr [0x1a], si */
  CYC(2); CALL(fn_2423_0b1f, 0x1034);  /* 1031 call 0xb1f */
  CYC(1); CALL(fn_2423_0b4f, 0x1037);  /* 1034 call 0xb4f */
  CYC(1); RETN();  /* 1037 ret  */
}

void fn_2423_1038(void) {
  FN_ENTER(0x24231038u);
  CYC(1); CALL(fn_2423_1198, 0x103b);  /* 1038 call 0x1198 */
  CYC(1); RETN();  /* 103b ret  */
}

void fn_2423_103c(void) {
  FN_ENTER(0x2423103cu);
  AL = RD8(ES,SI);  /* 103c mov al, byte ptr es:[si] */
  SI = (uint16_t)(SI + 1);  /* 103f inc si */
  op_sub8(AL, 0x2f);  /* 1040 cmp al, 0x2f */
  CYC(4); if (!ZF) { goto L_1047; }  /* 1042 jne 0x1047 */
  CYC(1); CALL(fn_2423_1198, 0x1047);  /* 1044 call 0x1198 */
 L_1047:
  WR16(DS,0x001a,SI);  /* 1047 mov word ptr [0x1a], si */
  CYC(2); CALL(fn_2423_0b1f, 0x104e);  /* 104b call 0xb1f */
  CYC(1); CALL(fn_2423_0b4f, 0x1051);  /* 104e call 0xb4f */
  CYC(1); RETN();  /* 1051 ret  */
}

void io_2423_1052(void) {
  FN_ENTER(0x24231052u);
  PUSH(DS);  /* 1052 push ds */
  PUSH(ES);  /* 1053 push es */
  PUSH(AX);  /* 1054 push ax */
  PUSH(BX);  /* 1055 push bx */
  PUSH(CX);  /* 1056 push cx */
  PUSH(DX);  /* 1057 push dx */
  PUSH(DI);  /* 1058 push di */
  PUSH(SI);  /* 1059 push si */
  PUSH(BP);  /* 105a push bp */
  AX = SEG(0x2423);  /* 105b mov ax, cs */
  DS = AX;  /* 105d mov ds, ax */
  ES = AX;  /* 105f mov es, ax */
  /* 1061 cmp byte ptr [0x1e1], 1  -- folded into the jump below */
  CYC(14); if (RD8(DS,0x01e1) != 0x1) { goto L_10a8; }  /* 1066 jne 0x10a8 */
  AX = RD16(DS,0x01b6);  /* 1068 mov ax, word ptr [0x1b6] */
  op_sub8(AL, AH);  /* 106b cmp al, ah */
  CYC(3); if (ZF) { goto L_1080; }  /* 106d je 0x1080 */
  WR16(DS,0x01b8,op_dec16(RD16(DS,0x01b8)));  /* 106f dec word ptr [0x1b8] */
  CYC(2); if (!ZF) { goto L_1080; }  /* 1073 jne 0x1080 */
  CX = RD16(DS,0x01ba);  /* 1075 mov cx, word ptr [0x1ba] */
  WR16(DS,0x01b8,CX);  /* 1079 mov word ptr [0x1b8], cx */
  CYC(3); CALL(fn_2423_12a0, 0x1080);  /* 107d call 0x12a0 */
 L_1080:
  WR16(DS,0x0022,op_sub16(RD16(DS,0x0022), 0x1));  /* 1080 sub word ptr [0x22], 1 */
  WR16(DS,0x0024,op_sbb16(RD16(DS,0x0024), 0x0));  /* 1085 sbb word ptr [0x24], 0 */
  CYC(3); if (!CF) { goto L_10a8; }  /* 108a jae 0x10a8 */
  WR16(DS,0x0046,SS);  /* 108c mov word ptr [0x46], ss */
  WR16(DS,0x0044,SP);  /* 1090 mov word ptr [0x44], sp */
  IFLAG = 0;  /* 1094 cli  */
  AX = SEG(0x2423);  /* 1095 mov ax, cs */
  SS = AX;  /* 1097 mov ss, ax */
  SP = 0x1337;  /* 1099 mov sp, 0x1337 */
  DF = 0;  /* 109c cld  */
  CYC(8); CALL(fn_2423_0cbf, 0x10a0);  /* 109d call 0xcbf */
  SS = RD16(DS,0x0046);  /* 10a0 mov ss, word ptr [0x46] */
  SP = RD16(DS,0x0044);  /* 10a4 mov sp, word ptr [0x44] */
  CYC(2);
 L_10a8:
  CX = RD16(DS,0x0032);  /* 10a8 mov cx, word ptr [0x32] */
  AX = RD16(DS,0x0036);  /* 10ac mov ax, word ptr [0x36] */
  WR16(DS,0x0038,op_add16(RD16(DS,0x0038), AX));  /* 10af add word ptr [0x38], ax */
  CYC(4); if (CF) { goto L_10bb; }  /* 10b3 jb 0x10bb */
  op_sub16(RD16(DS,0x0038), CX);  /* 10b5 cmp word ptr [0x38], cx */
  CYC(2); if (CF) { goto L_10cc; }  /* 10b9 jb 0x10cc */
 L_10bb:
  WR16(DS,0x0038,op_sub16(RD16(DS,0x0038), CX));  /* 10bb sub word ptr [0x38], cx */
  PUSH(get_flags());  /* 10bf pushf  */
  CYC(3); { uint16_t o_ = RD16(DS,0x000e), s_ = RD16(DS,(uint16_t)((0x000e) + 2)); PUSH(SEG(0x2423)); PUSH(0x10c4); rt_callf(s_, o_, 0x242310c0u); CHKRETF(0x10c4, SEG(0x2423), 0x242310c0u); }  /* 10c0 lcall [0xe] */
  op_sub16(RD16(DS,0x0038), CX);  /* 10c4 cmp word ptr [0x38], cx */
  CYC(2); if ((!CF&&!ZF)) { POLL(); goto L_10bb; }  /* 10c8 ja 0x10bb */
  CYC(1); goto L_10d0;  /* 10ca jmp 0x10d0 */
 L_10cc:
  AL = 0x20;  /* 10cc mov al, 0x20 */
  CYC(2); rt_out(0x20, AL);  /* 10ce out 0x20, al */
 L_10d0:
  BP = POP();  /* 10d0 pop bp */
  SI = POP();  /* 10d1 pop si */
  DI = POP();  /* 10d2 pop di */
  DX = POP();  /* 10d3 pop dx */
  CX = POP();  /* 10d4 pop cx */
  BX = POP();  /* 10d5 pop bx */
  AX = POP();  /* 10d6 pop ax */
  ES = POP();  /* 10d7 pop es */
  DS = POP();  /* 10d8 pop ds */
  CYC(10); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 10d9 iret  */
}

void io_2423_10da(void) {
  FN_ENTER(0x242310dau);
  PUSH(DS);  /* 10da push ds */
  PUSH(ES);  /* 10db push es */
  PUSH(AX);  /* 10dc push ax */
  PUSH(BX);  /* 10dd push bx */
  PUSH(CX);  /* 10de push cx */
  PUSH(DX);  /* 10df push dx */
  PUSH(DI);  /* 10e0 push di */
  PUSH(SI);  /* 10e1 push si */
  PUSH(BP);  /* 10e2 push bp */
  AX = SEG(0x2423);  /* 10e3 mov ax, cs */
  DS = AX;  /* 10e5 mov ds, ax */
  ES = AX;  /* 10e7 mov es, ax */
  DF = 0;  /* 10e9 cld  */
  CYC(14); AL = rt_in(0x60);  /* 10ea in al, 0x60 */
  AL = op_or8(AL, AL);  /* 10ec or al, al */
  CYC(2); if (SF) { goto L_1101; }  /* 10ee js 0x1101 */
  op_sub8(AL, 0x83);  /* 10f0 cmp al, 0x83 */
  CYC(2); if (!ZF) { goto L_1101; }  /* 10f2 jne 0x1101 */
  AH = 0x2;  /* 10f4 mov ah, 2 */
  CYC(2); rt_int(0x16, 0x242310f6u);  /* 10f6 int 0x16 */
  AL = (uint8_t)(AL & 0xc);  /* 10f8 and al, 0xc */
  op_sub8(AL, 0xc);  /* 10fa cmp al, 0xc */
  CYC(3); if (!ZF) { goto L_1101; }  /* 10fc jne 0x1101 */
  CYC(1); CALL(fn_2423_0964, 0x1101);  /* 10fe call 0x964 */
 L_1101:
  BP = POP();  /* 1101 pop bp */
  SI = POP();  /* 1102 pop si */
  DI = POP();  /* 1103 pop di */
  DX = POP();  /* 1104 pop dx */
  CX = POP();  /* 1105 pop cx */
  BX = POP();  /* 1106 pop bx */
  AX = POP();  /* 1107 pop ax */
  ES = POP();  /* 1108 pop es */
  DS = POP();  /* 1109 pop ds */
  CYC(10); { uint16_t o_ = RD16(SEG(0x2423),0x0012), s_ = RD16(SEG(0x2423),(uint16_t)((0x0012) + 2)); rt_jmpf(s_, o_, 0x2423110au); return; }  /* 110a ljmp cs:[0x12] */
}

void fn_2423_116d(void) {
  FN_ENTER(0x2423116du);
  AX = RD16(DS,0x000c);  /* 116d mov ax, word ptr [0xc] */
  CYC(2); RETN();  /* 1170 ret  */
}

void fn_2423_1171(void) {
  FN_ENTER(0x24231171u);
  { uint16_t t_ = RD16(DS,0x0028); WR16(DS,0x0028,DX); DX = t_; }  /* 1171 xchg word ptr [0x28], dx */
  { uint16_t t_ = RD16(DS,0x0026); WR16(DS,0x0026,AX); AX = t_; }  /* 1175 xchg word ptr [0x26], ax */
  WR16(SS,(uint16_t)(BP + 0x6),DX);  /* 1179 mov word ptr [bp + 6], dx */
  PUSH(AX);  /* 117c push ax */
  AX = op_sub16(AX, AX);  /* 117d sub ax, ax */
  CYC(6); CALL(fn_2423_0a13, 0x1182);  /* 117f call 0xa13 */
  AX = POP();  /* 1182 pop ax */
  CYC(2); RETN();  /* 1183 ret  */
}

void fn_2423_1184(void) {
  FN_ENTER(0x24231184u);
  WR8(DS,0x01e0,CL);  /* 1184 mov byte ptr [0x1e0], cl */
  WR16(DS,0x0018,DX);  /* 1188 mov word ptr [0x18], dx */
  WR16(DS,0x0016,AX);  /* 118c mov word ptr [0x16], ax */
  CYC(4); CALL(fn_2423_0bee, 0x1192);  /* 118f call 0xbee */
  CYC(1); CALL(fn_2423_09ad, 0x1195);  /* 1192 call 0x9ad */
  AX = op_sub16(AX, AX);  /* 1195 sub ax, ax */
  CYC(2); RETN();  /* 1197 ret  */
}

void fn_2423_1198(void) {
  FN_ENTER(0x24231198u);
  op_sub8(RD8(DS,0x01e1), 0x0);  /* 1198 cmp byte ptr [0x1e1], 0 */
  CYC(2); if (ZF) { goto L_11b5; }  /* 119d je 0x11b5 */
  PUSH(get_flags());  /* 119f pushf  */
  IFLAG = 0;  /* 11a0 cli  */
  AL = op_sub8(AL, AL);  /* 11a1 sub al, al */
  WR8(DS,0x01e1,AL);  /* 11a3 mov byte ptr [0x1e1], al */
  AX = RD16(DS,0x0032);  /* 11a6 mov ax, word ptr [0x32] */
  CYC(6); CALL(io_2423_092d, 0x11ac);  /* 11a9 call 0x92d */
  CYC(1); CALL(fn_2423_0964, 0x11af);  /* 11ac call 0x964 */
  AX = op_sub16(AX, AX);  /* 11af sub ax, ax */
  CYC(2); CALL(fn_2423_0a13, 0x11b4);  /* 11b1 call 0xa13 */
  set_flags(POP());  /* 11b4 popf  */
  CYC(1);
 L_11b5:
  CYC(1); RETN();  /* 11b5 ret  */
}

void fn_2423_11b6(void) {
  FN_ENTER(0x242311b6u);
  AX = 0xfffd;  /* 11b6 mov ax, 0xfffd */
  op_sub8(RD8(DS,0x01e1), 0x0);  /* 11b9 cmp byte ptr [0x1e1], 0 */
  CYC(3); if (ZF) { goto L_11c5; }  /* 11be je 0x11c5 */
  CYC(1); CALL(fn_2423_1198, 0x11c3);  /* 11c0 call 0x1198 */
  AX = op_sub16(AX, AX);  /* 11c3 sub ax, ax */
  CYC(1);
 L_11c5:
  CYC(1); RETN();  /* 11c5 ret  */
}

void fn_2423_11c6(void) {
  FN_ENTER(0x242311c6u);
  WR16(DS,0x0032,AX);  /* 11c6 mov word ptr [0x32], ax */
  CYC(2); RETN();  /* 11c9 ret  */
}

void fn_2423_11ca(void) {
  FN_ENTER(0x242311cau);
  WR16(DS,0x0034,AX);  /* 11ca mov word ptr [0x34], ax */
  CYC(2); CALL(io_2423_092d, 0x11d0);  /* 11cd call 0x92d */
  AX = op_sub16(AX, AX);  /* 11d0 sub ax, ax */
  CYC(2); RETN();  /* 11d2 ret  */
}

void fn_2423_11d3(void) {
  FN_ENTER(0x242311d3u);
  WR16(DS,0x0042,AX);  /* 11d3 mov word ptr [0x42], ax */
  AX = op_sub16(AX, AX);  /* 11d6 sub ax, ax */
  CYC(3); RETN();  /* 11d8 ret  */
}

void fn_2423_11d9(void) {
  FN_ENTER(0x242311d9u);
  PUSH(get_flags());  /* 11d9 pushf  */
  IFLAG = 0;  /* 11da cli  */
  WR16(DS,0x002c,DX);  /* 11db mov word ptr [0x2c], dx */
  WR16(DS,0x002a,AX);  /* 11df mov word ptr [0x2a], ax */
  AX = 0;  /* 11e2 sub ax, ax */
  set_flags(POP());  /* 11e4 popf  */
  CYC(7); RETN();  /* 11e5 ret  */
}

void fn_2423_11e6(void) {
  FN_ENTER(0x242311e6u);
  WR16(SS,(uint16_t)(BP + 0x6),SEG(0x2423));  /* 11e6 mov word ptr [bp + 6], cs */
  AX = 0x219;  /* 11e9 mov ax, 0x219 */
  CYC(3); RETN();  /* 11ec ret  */
}

void fn_2423_11ed(void) {
  FN_ENTER(0x242311edu);
  PUSH(get_flags());  /* 11ed pushf  */
  IFLAG = 0;  /* 11ee cli  */
  DX = RD16(DS,0x001c);  /* 11ef mov dx, word ptr [0x1c] */
  AX = RD16(DS,0x001a);  /* 11f3 mov ax, word ptr [0x1a] */
  WR16(SS,(uint16_t)(BP + 0x6),DX);  /* 11f6 mov word ptr [bp + 6], dx */
  set_flags(POP());  /* 11f9 popf  */
  CYC(7); RETN();  /* 11fa ret  */
}

void fn_2423_11fb(void) {
  FN_ENTER(0x242311fbu);
  PUSH(DX);  /* 11fb push dx */
  PUSH(AX);  /* 11fc push ax */
  WR16(DS,0x01ba,DI);  /* 11fd mov word ptr [0x1ba], di */
  WR16(DS,0x01b8,DI);  /* 1201 mov word ptr [0x1b8], di */
  AX = CX;  /* 1205 mov ax, cx */
  CYC(6); CALL(fn_2423_1265, 0x120a);  /* 1207 call 0x1265 */
  AH = 0x64;  /* 120a mov ah, 0x64 */
  CYC(2); CALL(fn_2423_1276, 0x120f);  /* 120c call 0x1276 */
  WR8(DS,0x01bc,AL);  /* 120f mov byte ptr [0x1bc], al */
  AX = POP();  /* 1212 pop ax */
  IFLAG = 0;  /* 1213 cli  */
  op_sub16(AX, 0xffff);  /* 1214 cmp ax, 0xffff */
  CYC(5); if (!ZF) { goto L_121e; }  /* 1217 jne 0x121e */
  AL = RD8(DS,0x01b6);  /* 1219 mov al, byte ptr [0x1b6] */
  CYC(2); goto L_1226;  /* 121c jmp 0x1226 */
 L_121e:
  CYC(1); CALL(fn_2423_1265, 0x1221);  /* 121e call 0x1265 */
  AH = 0x64;  /* 1221 mov ah, 0x64 */
  CYC(2); CALL(fn_2423_1276, 0x1226);  /* 1223 call 0x1276 */
 L_1226:
  WR8(DS,0x01b6,AL);  /* 1226 mov byte ptr [0x1b6], al */
  WR8(DS,0x01b7,AL);  /* 1229 mov byte ptr [0x1b7], al */
  IFLAG = 1;  /* 122c sti  */
  CX = 0xb;  /* 122d mov cx, 0xb */
  DI = 0x174;  /* 1230 mov di, 0x174 */
  SI = 0x17f;  /* 1233 mov si, 0x17f */
  DL = AL;  /* 1236 mov dl, al */
  CYC(7);
 L_1238:
  CYC(1); str_lods8(0, DS);  /* 1238 lodsb al, byte ptr [si] */
  op_mul8(DL, 0x24231239u);  /* 1239 mul dl */
  AL = op_add8(AL, AL);  /* 123b add al, al */
  AH = op_adc8(AH, 0x0);  /* 123d adc ah, 0 */
  AL = AH;  /* 1240 mov al, ah */
  CYC(5); str_stos8(0, DS);  /* 1242 stosb byte ptr es:[di], al */
  CYC(1); if (--CX) { POLL(); goto L_1238; }  /* 1243 loop 0x1238 */
  AX = POP();  /* 1245 pop ax */
  CYC(2); CALL(fn_2423_1265, 0x1249);  /* 1246 call 0x1265 */
  AH = 0x64;  /* 1249 mov ah, 0x64 */
  CYC(2); CALL(fn_2423_1276, 0x124e);  /* 124b call 0x1276 */
  WR8(DS,0x01b7,AL);  /* 124e mov byte ptr [0x1b7], al */
  CYC(2); RETN();  /* 1251 ret  */
}

void fn_2423_1252(void) {
  FN_ENTER(0x24231252u);
  AX = (uint16_t)(int8_t)AL;  /* 1252 cwde  */
  BX = AX;  /* 1253 mov bx, ax */
  BX = (uint16_t)(BX << 1);  /* 1255 shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 1257 shl bx, 1 */
  AX = RD16(DS,(uint16_t)(BX + 0xe));  /* 1259 mov ax, word ptr [bx + 0xe] */
  DX = RD16(DS,(uint16_t)(BX + 0x10));  /* 125d mov dx, word ptr [bx + 0x10] */
  WR16(SS,(uint16_t)(BP + 0x6),DX);  /* 1261 mov word ptr [bp + 6], dx */
  CYC(8); RETN();  /* 1264 ret  */
}

void fn_2423_1265(void) {
  FN_ENTER(0x24231265u);
  AX = op_or16(AX, AX);  /* 1265 or ax, ax */
  CYC(2); if (!SF) { goto L_126d; }  /* 1267 jns 0x126d */
  AX = op_sub16(AX, AX);  /* 1269 sub ax, ax */
  CYC(2); goto L_1275;  /* 126b jmp 0x1275 */
 L_126d:
  op_sub16(AX, 0x64);  /* 126d cmp ax, 0x64 */
  CYC(2); if (CF) { goto L_1275; }  /* 1270 jb 0x1275 */
  AX = 0x63;  /* 1272 mov ax, 0x63 */
  CYC(1);
 L_1275:
  CYC(1); RETN();  /* 1275 ret  */
}

void fn_2423_1276(void) {
  FN_ENTER(0x24231276u);
  PUSH(CX);  /* 1276 push cx */
  PUSH(DX);  /* 1277 push dx */
  DH = AH;  /* 1278 mov dh, ah */
  AH = 0;  /* 127a sub ah, ah */
  op_div8(DH, 0x2423127cu);  /* 127c div dh */
  { uint8_t t_ = AH; AH = AL; AL = t_; }  /* 127e xchg ah, al */
  DL = 0;  /* 1280 sub dl, dl */
  CX = 0x8;  /* 1282 mov cx, 8 */
  CYC(8);
 L_1285:
  DL = (uint8_t)(DL << 1);  /* 1285 shl dl, 1 */
  AL = op_shl8(AL, 1);  /* 1287 shl al, 1 */
  CYC(3); if (CF) { goto L_128f; }  /* 1289 jb 0x128f */
  /* 128b cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL < DH) { goto L_1294; }  /* 128d jb 0x1294 */
 L_128f:
  DL = (uint8_t)(DL | 0x1);  /* 128f or dl, 1 */
  AL = (uint8_t)(AL - DH);  /* 1292 sub al, dh */
  CYC(2);
 L_1294:
  CYC(1); if (--CX) { POLL(); goto L_1285; }  /* 1294 loop 0x1285 */
  AL = op_shl8(AL, 1);  /* 1296 shl al, 1 */
  DL = op_adc8(DL, 0x0);  /* 1298 adc dl, 0 */
  AL = DL;  /* 129b mov al, dl */
  DX = POP();  /* 129d pop dx */
  CX = POP();  /* 129e pop cx */
  CYC(6); RETN();  /* 129f ret  */
}

void fn_2423_12a0(void) {
  FN_ENTER(0x242312a0u);
  CL = RD8(DS,0x01bc);  /* 12a0 mov cl, byte ptr [0x1bc] */
  AX = RD16(DS,0x01b6);  /* 12a4 mov ax, word ptr [0x1b6] */
  /* 12a7 cmp al, ah  -- folded into the jump below */
  CYC(4); if (AL < AH) { goto L_12b1; }  /* 12a9 jb 0x12b1 */
  AL = op_sub8(AL, CL);  /* 12ab sub al, cl */
  CYC(2); if (!CF) { goto L_12b7; }  /* 12ad jae 0x12b7 */
  CYC(1); goto L_12b5;  /* 12af jmp 0x12b5 */
 L_12b1:
  AL = op_add8(AL, CL);  /* 12b1 add al, cl */
  CYC(2); if (!CF) { goto L_12b7; }  /* 12b3 jae 0x12b7 */
 L_12b5:
  AL = AH;  /* 12b5 mov al, ah */
  CYC(1);
 L_12b7:
  WR8(DS,0x01b6,AL);  /* 12b7 mov byte ptr [0x1b6], al */
  DL = AL;  /* 12ba mov dl, al */
  SI = 0x17f;  /* 12bc mov si, 0x17f */
  DI = 0x174;  /* 12bf mov di, 0x174 */
  CX = 0xb;  /* 12c2 mov cx, 0xb */
  CYC(5);
 L_12c5:
  CYC(1); str_lods8(0, DS);  /* 12c5 lodsb al, byte ptr [si] */
  op_mul8(DL, 0x242312c6u);  /* 12c6 mul dl */
  AL = op_add8(AL, AL);  /* 12c8 add al, al */
  AH = op_adc8(AH, 0x0);  /* 12ca adc ah, 0 */
  AL = AH;  /* 12cd mov al, ah */
  CYC(5); str_stos8(0, DS);  /* 12cf stosb byte ptr es:[di], al */
  CYC(1); if (--CX) { POLL(); goto L_12c5; }  /* 12d0 loop 0x12c5 */
  CYC(1); RETN();  /* 12d2 ret  */
}

void io_2423_12d3(void) {
  FN_ENTER(0x242312d3u);
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12d3 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12d5 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12d7 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12d9 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12db add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12dd add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12df add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12e1 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12e3 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12e5 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12e7 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12e9 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12eb add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12ed add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12ef add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12f1 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12f3 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12f5 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12f7 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12f9 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12fb add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12fd add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 12ff add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1301 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1303 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1305 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1307 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1309 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 130b add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 130d add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 130f add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1311 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1313 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1315 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1317 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1319 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 131b add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 131d add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 131f add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1321 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1323 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1325 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1327 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1329 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 132b add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 132d add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 132f add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1331 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1333 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 1335 add byte ptr [bx + si], al */
  PUSH(CX);  /* 1337 push cx */
  PUSH(DX);  /* 1338 push dx */
  CX = 0x40;  /* 1339 mov cx, 0x40 */
  AH = AL;  /* 133c mov ah, al */
  AH = (uint8_t)(AH & 0xe0);  /* 133e and ah, 0xe0 */
  DX = RD16(DS,0x0009);  /* 1341 mov dx, word ptr [9] */
  CYC(56);
 L_1345:
  CYC(1); AL = rt_in(DX);  /* 1345 in al, dx */
  AL = (uint8_t)(AL & 0xe0);  /* 1346 and al, 0xe0 */
  op_sub8(AH, AL);  /* 1348 cmp ah, al */
  CYC(3); if (ZF) { goto L_1351; }  /* 134a je 0x1351 */
  CYC(1); if (--CX) { POLL(); goto L_1345; }  /* 134c loop 0x1345 */
  CF = 1;  /* 134e stc  */
  CYC(2); goto L_1352;  /* 134f jmp 0x1352 */
 L_1351:
  CF = 0;  /* 1351 clc  */
  CYC(1);
 L_1352:
  DX = POP();  /* 1352 pop dx */
  CX = POP();  /* 1353 pop cx */
  CYC(3); RETN();  /* 1354 ret  */
}

void io_2423_1337(void) {
  FN_ENTER(0x24231337u);
  PUSH(CX);  /* 1337 push cx */
  PUSH(DX);  /* 1338 push dx */
  CX = 0x40;  /* 1339 mov cx, 0x40 */
  AH = AL;  /* 133c mov ah, al */
  AH = (uint8_t)(AH & 0xe0);  /* 133e and ah, 0xe0 */
  DX = RD16(DS,0x0009);  /* 1341 mov dx, word ptr [9] */
  CYC(6);
 L_1345:
  CYC(1); AL = rt_in(DX);  /* 1345 in al, dx */
  AL = (uint8_t)(AL & 0xe0);  /* 1346 and al, 0xe0 */
  op_sub8(AH, AL);  /* 1348 cmp ah, al */
  CYC(3); if (ZF) { goto L_1351; }  /* 134a je 0x1351 */
  CYC(1); if (--CX) { POLL(); goto L_1345; }  /* 134c loop 0x1345 */
  CF = 1;  /* 134e stc  */
  CYC(2); goto L_1352;  /* 134f jmp 0x1352 */
 L_1351:
  CF = 0;  /* 1351 clc  */
  CYC(1);
 L_1352:
  DX = POP();  /* 1352 pop dx */
  CX = POP();  /* 1353 pop cx */
  CYC(3); RETN();  /* 1354 ret  */
}

void fn_2423_1355(void) {
  FN_ENTER(0x24231355u);
  AX = 0x100;  /* 1355 mov ax, 0x100 */
  CYC(2); CALL(io_2423_093e, 0x135b);  /* 1358 call 0x93e */
  AX = 0x460;  /* 135b mov ax, 0x460 */
  CYC(2); CALL(io_2423_093e, 0x1361);  /* 135e call 0x93e */
  AX = 0x480;  /* 1361 mov ax, 0x480 */
  CYC(2); CALL(io_2423_093e, 0x1367);  /* 1364 call 0x93e */
  AL = 0x0;  /* 1367 mov al, 0 */
  CYC(2); CALL(io_2423_1337, 0x136c);  /* 1369 call 0x1337 */
  CYC(1); if (CF) { goto L_138e; }  /* 136c jb 0x138e */
  AX = 0x2ff;  /* 136e mov ax, 0x2ff */
  CYC(2); CALL(io_2423_093e, 0x1374);  /* 1371 call 0x93e */
  AX = 0x421;  /* 1374 mov ax, 0x421 */
  CYC(2); CALL(io_2423_093e, 0x137a);  /* 1377 call 0x93e */
  AL = 0xc0;  /* 137a mov al, 0xc0 */
  CYC(2); CALL(io_2423_1337, 0x137f);  /* 137c call 0x1337 */
  CYC(1); if (CF) { goto L_138e; }  /* 137f jb 0x138e */
  AX = 0x460;  /* 1381 mov ax, 0x460 */
  CYC(2); CALL(io_2423_093e, 0x1387);  /* 1384 call 0x93e */
  AX = 0x480;  /* 1387 mov ax, 0x480 */
  CYC(2); CALL(io_2423_093e, 0x138d);  /* 138a call 0x93e */
  CF = 0;  /* 138d clc  */
  CYC(1);
 L_138e:
  CYC(1); RETN();  /* 138e ret  */
}

void io_2423_138f(void) {
  FN_ENTER(0x2423138fu);
  AX = (uint16_t)~AX;  /* 138f not ax */
  PUSH(AX);  /* 1391 push ax */
  AL = 0x20;  /* 1392 mov al, 0x20 */
  CYC(4); rt_out(0x20, AL);  /* 1394 out 0x20, al */
  AX = POP();  /* 1396 pop ax */
  CYC(2); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 1397 iret  */
}

void io_2423_1398(void) {
  FN_ENTER(0x24231398u);
  BX = 0x8;  /* 1398 mov bx, 8 */
  CYC(2); CALL(fn_2423_091a, 0x139e);  /* 139b call 0x91a */
  WR16(DS,0x000e,AX);  /* 139e mov word ptr [0xe], ax */
  WR16(DS,0x0010,DX);  /* 13a1 mov word ptr [0x10], dx */
  IFLAG = 0;  /* 13a5 cli  */
  CYC(4); AL = rt_in(0x21);  /* 13a6 in al, 0x21 */
  WR16(DS,0x002e,AX);  /* 13a8 mov word ptr [0x2e], ax */
  AL = 0xfe;  /* 13ab mov al, 0xfe */
  CYC(3); rt_out(0x21, AL);  /* 13ad out 0x21, al */
  AX = 0x1b58;  /* 13af mov ax, 0x1b58 */
  CYC(2); CALL(io_2423_092d, 0x13b5);  /* 13b2 call 0x92d */
  BX = 0x8;  /* 13b5 mov bx, 8 */
  DX = SEG(0x2423);  /* 13b8 mov dx, cs */
  AX = 0x138f;  /* 13ba mov ax, 0x138f */
  CYC(4); CALL(fn_2423_0905, 0x13c0);  /* 13bd call 0x905 */
  AX = 0;  /* 13c0 sub ax, ax */
  CX = 0;  /* 13c2 sub cx, cx */
  IFLAG = 1;  /* 13c4 sti  */
  CYC(3);
 L_13c5:
  AX = op_or16(AX, AX);  /* 13c5 or ax, ax */
  CYC(2); if (ZF) { POLL(); goto L_13c5; }  /* 13c7 je 0x13c5 */
 L_13c9:
  AX = op_or16(AX, AX);  /* 13c9 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_13c9; }  /* 13cb jne 0x13c9 */
 L_13cd:
  ;  /* 13cd nop  */
  CX = (uint16_t)(CX + 1);  /* 13ce inc cx */
  AX = op_or16(AX, AX);  /* 13cf or ax, ax */
  CYC(4); if (ZF) { POLL(); goto L_13cd; }  /* 13d1 je 0x13cd */
  IFLAG = 0;  /* 13d3 cli  */
  AX = RD16(DS,0x002e);  /* 13d4 mov ax, word ptr [0x2e] */
  CYC(3); rt_out(0x21, AL);  /* 13d7 out 0x21, al */
  AX = RD16(DS,0x0032);  /* 13d9 mov ax, word ptr [0x32] */
  CYC(2); CALL(io_2423_092d, 0x13df);  /* 13dc call 0x92d */
  IFLAG = 1;  /* 13df sti  */
  BX = 0x8;  /* 13e0 mov bx, 8 */
  DX = RD16(DS,0x0010);  /* 13e3 mov dx, word ptr [0x10] */
  AX = RD16(DS,0x000e);  /* 13e7 mov ax, word ptr [0xe] */
  CYC(5); CALL(fn_2423_0905, 0x13ed);  /* 13ea call 0x905 */
  AX = CX;  /* 13ed mov ax, cx */
  CX = (uint16_t)(CX >> 1);  /* 13ef shr cx, 1 */
  AX = op_add16(AX, CX);  /* 13f1 add ax, cx */
  CL = 0xa;  /* 13f3 mov cl, 0xa */
  AX = op_shr16(AX, CL);  /* 13f5 shr ax, cl */
  WR16(DS,0x002e,AX);  /* 13f7 mov word ptr [0x2e], ax */
  CX = AX;  /* 13fa mov cx, ax */
  CX = (uint16_t)(CX << 1);  /* 13fc shl cx, 1 */
  AX = (uint16_t)(AX + CX);  /* 13fe add ax, cx */
  CX = (uint16_t)(CX << 1);  /* 1400 shl cx, 1 */
  AX = (uint16_t)(AX + CX);  /* 1402 add ax, cx */
  WR16(DS,0x0030,AX);  /* 1404 mov word ptr [0x30], ax */
  WR16(DS,0x0009,op_add16(RD16(DS,0x0009), 0x8));  /* 1407 add word ptr [9], 8 */
  CYC(14); RETN();  /* 140c ret  */
}

void fn_2423_140d(void) {
  FN_ENTER(0x2423140du);
  WR16(DS,0x0032,0xffff);  /* 140d mov word ptr [0x32], 0xffff */
  WR16(DS,0x0036,0xffff);  /* 1413 mov word ptr [0x36], 0xffff */
  WR16(DS,0x0034,0x48d3);  /* 1419 mov word ptr [0x34], 0x48d3 */
  WR16(DS,0x0028,SEG(0x2423));  /* 141f mov word ptr [0x28], cs */
  WR16(DS,0x0026,0x1e5);  /* 1423 mov word ptr [0x26], 0x1e5 */
  AX = 0x120;  /* 1429 mov ax, 0x120 */
  CYC(7); CALL(io_2423_093e, 0x142f);  /* 142c call 0x93e */
  AX = 0x800;  /* 142f mov ax, 0x800 */
  CYC(2); CALL(io_2423_093e, 0x1435);  /* 1432 call 0x93e */
  CYC(1); CALL(fn_2423_0c00, 0x1438);  /* 1435 call 0xc00 */
  AX = op_sub16(AX, AX);  /* 1438 sub ax, ax */
  CYC(2); RETN();  /* 143a ret  */
}

void fn_2423_143b(void) {
  FN_ENTER(0x2423143bu);
  BX = 0x8;  /* 143b mov bx, 8 */
  CYC(2); CALL(fn_2423_091a, 0x1441);  /* 143e call 0x91a */
  WR16(DS,0x0010,DX);  /* 1441 mov word ptr [0x10], dx */
  WR16(DS,0x000e,AX);  /* 1445 mov word ptr [0xe], ax */
  BX = 0x8;  /* 1448 mov bx, 8 */
  DX = SEG(0x2423);  /* 144b mov dx, cs */
  AX = 0x1052;  /* 144d mov ax, 0x1052 */
  CYC(6); CALL(fn_2423_0905, 0x1453);  /* 1450 call 0x905 */
  BX = 0x9;  /* 1453 mov bx, 9 */
  CYC(2); CALL(fn_2423_091a, 0x1459);  /* 1456 call 0x91a */
  WR16(DS,0x0014,DX);  /* 1459 mov word ptr [0x14], dx */
  WR16(DS,0x0012,AX);  /* 145d mov word ptr [0x12], ax */
  BX = 0x9;  /* 1460 mov bx, 9 */
  DX = SEG(0x2423);  /* 1463 mov dx, cs */
  AX = 0x10da;  /* 1465 mov ax, 0x10da */
  CYC(6); CALL(fn_2423_0905, 0x146b);  /* 1468 call 0x905 */
  CYC(1); RETN();  /* 146b ret  */
}

void fn_2423_146c(void) {
  FN_ENTER(0x2423146cu);
  BX = 0x8;  /* 146c mov bx, 8 */
  DX = RD16(DS,0x0010);  /* 146f mov dx, word ptr [0x10] */
  AX = RD16(DS,0x000e);  /* 1473 mov ax, word ptr [0xe] */
  CYC(4); CALL(fn_2423_0905, 0x1479);  /* 1476 call 0x905 */
  BX = 0x9;  /* 1479 mov bx, 9 */
  DX = RD16(DS,0x0014);  /* 147c mov dx, word ptr [0x14] */
  AX = RD16(DS,0x0012);  /* 1480 mov ax, word ptr [0x12] */
  CYC(4); CALL(fn_2423_0905, 0x1486);  /* 1483 call 0x905 */
  CYC(1); RETN();  /* 1486 ret  */
}

void fn_2423_1487(void) {
  FN_ENTER(0x24231487u);
  CYC(1); CALL(io_2423_1398, 0x148a);  /* 1487 call 0x1398 */
  CYC(1); CALL(fn_2423_1355, 0x148d);  /* 148a call 0x1355 */
  CYC(1); if (CF) { goto L_149a; }  /* 148d jb 0x149a */
  CYC(1); CALL(fn_2423_140d, 0x1492);  /* 148f call 0x140d */
  CYC(1); CALL(fn_2423_143b, 0x1495);  /* 1492 call 0x143b */
  AX = 0x1;  /* 1495 mov ax, 1 */
  CYC(2); goto L_149c;  /* 1498 jmp 0x149c */
 L_149a:
  AX = op_sub16(AX, AX);  /* 149a sub ax, ax */
  CYC(1);
 L_149c:
  CYC(1); RETN();  /* 149c ret  */
}

void fn_2423_149d(void) {
  FN_ENTER(0x2423149du);
  CYC(1); CALL(fn_2423_1198, 0x14a0);  /* 149d call 0x1198 */
  CYC(1); CALL(fn_2423_146c, 0x14a3);  /* 14a0 call 0x146c */
  AX = op_sub16(AX, AX);  /* 14a3 sub ax, ax */
  CYC(2); RETN();  /* 14a5 ret  */
}

void fn_2423_14a6(void) {
  FN_ENTER(0x242314a6u);
  WR16(DS,0x0009,AX);  /* 14a6 mov word ptr [9], ax */
  AX = op_sub16(AX, AX);  /* 14a9 sub ax, ax */
  CYC(3); RETN();  /* 14ab ret  */
}

void io_256e_00e3(void) {
  FN_ENTER(0x256e00e3u);
  PUSH(CX);  /* 00e3 push cx */
  CX = 0x200;  /* 00e4 mov cx, 0x200 */
  AH = AL;  /* 00e7 mov ah, al */
  CYC(3);
 L_00e9:
  CYC(1); AL = rt_in(DX);  /* 00e9 in al, dx */
  AL = op_or8(AL, AL);  /* 00ea or al, al */
  CYC(2); if (!SF) { goto L_00f3; }  /* 00ec jns 0xf3 */
  CYC(1); if (--CX) { POLL(); goto L_00e9; }  /* 00ee loop 0xe9 */
  CF = 1;  /* 00f0 stc  */
  CYC(2); goto L_00f7;  /* 00f1 jmp 0xf7 */
 L_00f3:
  AL = AH;  /* 00f3 mov al, ah */
  CYC(2); rt_out(DX, AL);  /* 00f5 out dx, al */
  CF = 0;  /* 00f6 clc  */
  CYC(1);
 L_00f7:
  CX = POP();  /* 00f7 pop cx */
  CYC(2); RETN();  /* 00f8 ret  */
}

void io_256e_00f9(void) {
  FN_ENTER(0x256e00f9u);
  PUSH(CX);  /* 00f9 push cx */
  PUSH(DX);  /* 00fa push dx */
  DX = RD16(DS,0x0030);  /* 00fb mov dx, word ptr [0x30] */
  DL = (uint8_t)(DL + 0xe);  /* 00ff add dl, 0xe */
  CX = 0x200;  /* 0102 mov cx, 0x200 */
  CYC(5);
 L_0105:
  CYC(1); AL = rt_in(DX);  /* 0105 in al, dx */
  AL = op_or8(AL, AL);  /* 0106 or al, al */
  CYC(2); if (SF) { goto L_010f; }  /* 0108 js 0x10f */
  CYC(1); if (--CX) { POLL(); goto L_0105; }  /* 010a loop 0x105 */
  CF = 1;  /* 010c stc  */
  CYC(2); goto L_0114;  /* 010d jmp 0x114 */
 L_010f:
  DL = op_sub8(DL, 0x4);  /* 010f sub dl, 4 */
  CYC(2); AL = rt_in(DX);  /* 0112 in al, dx */
  CF = 0;  /* 0113 clc  */
  CYC(1);
 L_0114:
  DX = POP();  /* 0114 pop dx */
  CX = POP();  /* 0115 pop cx */
  CYC(3); RETN();  /* 0116 ret  */
}

void io_256e_0117(void) {
  FN_ENTER(0x256e0117u);
  AH = AL;  /* 0117 mov ah, al */
  AL = 0xf0;  /* 0119 mov al, 0xf0 */
  CYC(2);
 L_011b:
  CYC(1); AL = rt_in(DX);  /* 011b in al, dx */
  AL = op_or8(AL, AL);  /* 011c or al, al */
  CYC(2); if (SF) { POLL(); goto L_011b; }  /* 011e js 0x11b */
  AL = AH;  /* 0120 mov al, ah */
  CYC(2); rt_out(DX, AL);  /* 0122 out dx, al */
  CYC(1); RETN();  /* 0123 ret  */
}

void io_256e_0124(void) {
  FN_ENTER(0x256e0124u);
  PUSH(DX);  /* 0124 push dx */
  DX = RD16(DS,0x0030);  /* 0125 mov dx, word ptr [0x30] */
  DL = (uint8_t)(DL + 0xe);  /* 0129 add dl, 0xe */
  AL = 0;  /* 012c sub al, al */
  CYC(4);
 L_012e:
  CYC(1); AL = rt_in(DX);  /* 012e in al, dx */
  AL = op_or8(AL, AL);  /* 012f or al, al */
  CYC(2); if (!SF) { POLL(); goto L_012e; }  /* 0131 jns 0x12e */
  DL = op_sub8(DL, 0x4);  /* 0133 sub dl, 4 */
  CYC(2); AL = rt_in(DX);  /* 0136 in al, dx */
  DX = POP();  /* 0137 pop dx */
  CYC(2); RETN();  /* 0138 ret  */
}

void io_256e_0139(void) {
  FN_ENTER(0x256e0139u);
  DX = RD16(DS,0x0030);  /* 0139 mov dx, word ptr [0x30] */
  DL = (uint8_t)(DL + 0x6);  /* 013d add dl, 6 */
  AL = 0x1;  /* 0140 mov al, 1 */
  CYC(4); rt_out(DX, AL);  /* 0142 out dx, al */
  CYC(1); AL = rt_in(DX);  /* 0143 in al, dx */
  CYC(1); AL = rt_in(DX);  /* 0144 in al, dx */
  CYC(1); AL = rt_in(DX);  /* 0145 in al, dx */
  CYC(1); AL = rt_in(DX);  /* 0146 in al, dx */
  AL = op_sub8(AL, AL);  /* 0147 sub al, al */
  CYC(2); rt_out(DX, AL);  /* 0149 out dx, al */
  BL = 0x10;  /* 014a mov bl, 0x10 */
  CYC(1);
 L_014c:
  CYC(1); CALL(io_256e_00f9, 0x014f);  /* 014c call 0xf9 */
  op_sub8(AL, 0xaa);  /* 014f cmp al, 0xaa */
  CYC(2); if (ZF) { goto L_015d; }  /* 0151 je 0x15d */
  BL = op_dec8(BL);  /* 0153 dec bl */
  CYC(2); if (!ZF) { POLL(); goto L_014c; }  /* 0155 jne 0x14c */
  AX = 0x2;  /* 0157 mov ax, 2 */
  CF = 1;  /* 015a stc  */
  CYC(3); goto L_015f;  /* 015b jmp 0x15f */
 L_015d:
  AX = 0;  /* 015d sub ax, ax */
  CYC(1);
 L_015f:
  AX = op_or16(AX, AX);  /* 015f or ax, ax */
  CYC(2); RETN();  /* 0161 ret  */
}

void fn_256e_0162(void) {
  FN_ENTER(0x256e0162u);
  BX = 0x2;  /* 0162 mov bx, 2 */
  AL = 0xe0;  /* 0165 mov al, 0xe0 */
  DX = RD16(DS,0x0030);  /* 0167 mov dx, word ptr [0x30] */
  DX = op_add16(DX, 0xc);  /* 016b add dx, 0xc */
  CYC(5); CALL(io_256e_00e3, 0x0171);  /* 016e call 0xe3 */
  CYC(1); if (CF) { goto L_0185; }  /* 0171 jb 0x185 */
  AL = 0xaa;  /* 0173 mov al, 0xaa */
  CYC(2); CALL(io_256e_00e3, 0x0178);  /* 0175 call 0xe3 */
  CYC(1); if (CF) { goto L_0185; }  /* 0178 jb 0x185 */
  CYC(1); CALL(io_256e_00f9, 0x017d);  /* 017a call 0xf9 */
  CYC(1); if (CF) { goto L_0185; }  /* 017d jb 0x185 */
  /* 017f cmp al, 0x55  -- folded into the jump below */
  CYC(2); if (AL != 0x55) { goto L_0185; }  /* 0181 jne 0x185 */
  BX = 0;  /* 0183 sub bx, bx */
  CYC(1);
 L_0185:
  AX = BX;  /* 0185 mov ax, bx */
  AX = op_or16(AX, AX);  /* 0187 or ax, ax */
  CYC(3); RETN();  /* 0189 ret  */
}

void fn_256e_018a(void) {
  FN_ENTER(0x256e018au);
  WR8(DS,0x00b1,0x0);  /* 018a mov byte ptr [0xb1], 0 */
  AX = RD16(DS,0x00b8);  /* 018f mov ax, word ptr [0xb8] */
  AX = op_or16(AX, AX);  /* 0192 or ax, ax */
  CYC(4); if (ZF) { goto L_0199; }  /* 0194 je 0x199 */
  WR16(DS,0x0091,AX);  /* 0196 mov word ptr [0x91], ax */
  CYC(1);
 L_0199:
  AX = RD16(DS,0x0091);  /* 0199 mov ax, word ptr [0x91] */
  WR16(DS,0x00b8,AX);  /* 019c mov word ptr [0xb8], ax */
  AX = 0x34e;  /* 019f mov ax, 0x34e */
  CYC(4); CALL(io_256e_02db, 0x01a5);  /* 01a2 call 0x2db */
  DX = SEG(0x256e);  /* 01a5 mov dx, cs */
  AX = 0x91;  /* 01a7 mov ax, 0x91 */
  CYC(3); CALL(fn_256e_02a4, 0x01ad);  /* 01aa call 0x2a4 */
  CX = 0x1;  /* 01ad mov cx, 1 */
  DH = 0x45;  /* 01b0 mov dh, 0x45 */
  CYC(3); CALL(io_256e_027b, 0x01b5);  /* 01b2 call 0x27b */
  DX = RD16(DS,0x0030);  /* 01b5 mov dx, word ptr [0x30] */
  DX = op_add16(DX, 0xc);  /* 01b9 add dx, 0xc */
  AL = 0xe2;  /* 01bc mov al, 0xe2 */
  CYC(4); CALL(io_256e_0117, 0x01c1);  /* 01be call 0x117 */
  AL = RD8(DS,0x0091);  /* 01c1 mov al, byte ptr [0x91] */
  CYC(2); CALL(io_256e_0117, 0x01c7);  /* 01c4 call 0x117 */
  AL = 0xe2;  /* 01c7 mov al, 0xe2 */
  CYC(2); CALL(io_256e_0117, 0x01cc);  /* 01c9 call 0x117 */
  AL = RD8(DS,0x0092);  /* 01cc mov al, byte ptr [0x92] */
  CYC(2); CALL(io_256e_0117, 0x01d2);  /* 01cf call 0x117 */
  AL = 0xe4;  /* 01d2 mov al, 0xe4 */
  CYC(2); CALL(io_256e_0117, 0x01d7);  /* 01d4 call 0x117 */
  AL = 0xaa;  /* 01d7 mov al, 0xaa */
  CYC(2); CALL(io_256e_0117, 0x01dc);  /* 01d9 call 0x117 */
  AL = 0xe8;  /* 01dc mov al, 0xe8 */
  CYC(2); CALL(io_256e_0117, 0x01e1);  /* 01de call 0x117 */
 L_01e1:
  CYC(1); CALL(io_256e_0124, 0x01e4);  /* 01e1 call 0x124 */
  op_sub8(AL, 0xaa);  /* 01e4 cmp al, 0xaa */
  CYC(2); if (!ZF) { POLL(); goto L_01e1; }  /* 01e6 jne 0x1e1 */
  DX = SEG(0x256e);  /* 01e8 mov dx, cs */
  AX = 0xb6;  /* 01ea mov ax, 0xb6 */
  CYC(3); CALL(fn_256e_02a4, 0x01f0);  /* 01ed call 0x2a4 */
  CX = op_sub16(CX, CX);  /* 01f0 sub cx, cx */
  DH = 0x49;  /* 01f2 mov dh, 0x49 */
  CYC(3); CALL(io_256e_027b, 0x01f7);  /* 01f4 call 0x27b */
  DX = RD16(DS,0x0030);  /* 01f7 mov dx, word ptr [0x30] */
  DX = op_add16(DX, 0xc);  /* 01fb add dx, 0xc */
  AL = 0x40;  /* 01fe mov al, 0x40 */
  CYC(4); CALL(io_256e_0117, 0x0203);  /* 0200 call 0x117 */
  AL = 0x64;  /* 0203 mov al, 0x64 */
  CYC(2); CALL(io_256e_0117, 0x0208);  /* 0205 call 0x117 */
  AL = 0x14;  /* 0208 mov al, 0x14 */
  CYC(2); CALL(io_256e_0117, 0x020d);  /* 020a call 0x117 */
  AL = op_sub8(AL, AL);  /* 020d sub al, al */
  CYC(2); CALL(io_256e_0117, 0x0212);  /* 020f call 0x117 */
  AL = op_sub8(AL, AL);  /* 0212 sub al, al */
  CYC(2); CALL(io_256e_0117, 0x0217);  /* 0214 call 0x117 */
  AX = 0;  /* 0217 sub ax, ax */
  CX = 0x2000;  /* 0219 mov cx, 0x2000 */
  CYC(2);
 L_021c:
  op_sub8(RD8(DS,0x00b1), 0x0);  /* 021c cmp byte ptr [0xb1], 0 */
  CYC(2); if (!ZF) { goto L_0228; }  /* 0221 jne 0x228 */
  CYC(1); if (--CX) { POLL(); goto L_021c; }  /* 0223 loop 0x21c */
  AX = 0x3;  /* 0225 mov ax, 3 */
  CYC(1);
 L_0228:
  PUSH(AX);  /* 0228 push ax */
  CYC(2); CALL(io_256e_031d, 0x022c);  /* 0229 call 0x31d */
  AX = POP();  /* 022c pop ax */
  AX = op_or16(AX, AX);  /* 022d or ax, ax */
  CYC(3); RETN();  /* 022f ret  */
}

void fn_256e_0230(void) {
  FN_ENTER(0x256e0230u);
  AL = 0xe1;  /* 0230 mov al, 0xe1 */
  CYC(2); CALL(io_256e_0117, 0x0235);  /* 0232 call 0x117 */
  CYC(1); CALL(io_256e_0124, 0x0238);  /* 0235 call 0x124 */
  AH = AL;  /* 0238 mov ah, al */
  CYC(2); CALL(io_256e_0124, 0x023d);  /* 023a call 0x124 */
  BX = 0x1;  /* 023d mov bx, 1 */
  /* 0240 cmp ax, word ptr [0x35]  -- folded into the jump below */
  CYC(3); if (AX < RD16(DS,0x0035)) { goto L_0248; }  /* 0244 jb 0x248 */
  BX = 0;  /* 0246 sub bx, bx */
  CYC(1);
 L_0248:
  AX = BX;  /* 0248 mov ax, bx */
  AX = op_or16(AX, AX);  /* 024a or ax, ax */
  CYC(3); RETN();  /* 024c ret  */
}

void io_256e_024d(void) {
  FN_ENTER(0x256e024du);
  PUSH(get_flags());  /* 024d pushf  */
  PUSH(SI);  /* 024e push si */
  AH = 0xd0;  /* 024f mov ah, 0xd0 */
  BX = 0xb2;  /* 0251 mov bx, 0xb2 */
  CX = 0;  /* 0254 sub cx, cx */
  DX = RD16(DS,0x0030);  /* 0256 mov dx, word ptr [0x30] */
  DL = (uint8_t)(DL + 0xc);  /* 025a add dl, 0xc */
  SI = 0xffff;  /* 025d mov si, 0xffff */
  CYC(8);
 L_0260:
  IFLAG = 1;  /* 0260 sti  */
  /* 0261 cmp cl, byte ptr [bx]  -- folded into the jump below */
  CYC(3); if (CL == RD8(DS,BX)) { goto L_0278; }  /* 0263 je 0x278 */
  IFLAG = 0;  /* 0265 cli  */
  CYC(2); AL = rt_in(DX);  /* 0266 in al, dx */
  AL = op_or8(AL, AL);  /* 0267 or al, al */
  CYC(2); if (SF) { goto L_0270; }  /* 0269 js 0x270 */
  SI = op_dec16(SI);  /* 026b dec si */
  CYC(2); if (!ZF) { POLL(); goto L_0260; }  /* 026c jne 0x260 */
  CYC(1); goto L_0278;  /* 026e jmp 0x278 */
 L_0270:
  CYC(1); AL = rt_in(DX);  /* 0270 in al, dx */
  AL = op_or8(AL, AL);  /* 0271 or al, al */
  CYC(2); if (SF) { POLL(); goto L_0270; }  /* 0273 js 0x270 */
  AL = AH;  /* 0275 mov al, ah */
  CYC(2); rt_out(DX, AL);  /* 0277 out dx, al */
 L_0278:
  SI = POP();  /* 0278 pop si */
  set_flags(POP());  /* 0279 popf  */
  CYC(3); RETN();  /* 027a ret  */
}

void io_256e_027b(void) {
  FN_ENTER(0x256e027bu);
  PUSH(BX);  /* 027b push bx */
  BX = AX;  /* 027c mov bx, ax */
  AL = 0x5;  /* 027e mov al, 5 */
  CYC(4); rt_out(0xa, AL);  /* 0280 out 0xa, al */
  AL = op_sub8(AL, AL);  /* 0282 sub al, al */
  CYC(2); rt_out(0xc, AL);  /* 0284 out 0xc, al */
  AL = DH;  /* 0286 mov al, dh */
  CYC(2); rt_out(0xb, AL);  /* 0288 out 0xb, al */
  AL = BL;  /* 028a mov al, bl */
  CYC(2); rt_out(0x2, AL);  /* 028c out 2, al */
  AL = BH;  /* 028e mov al, bh */
  CYC(2); rt_out(0x2, AL);  /* 0290 out 2, al */
  AL = CL;  /* 0292 mov al, cl */
  CYC(2); rt_out(0x3, AL);  /* 0294 out 3, al */
  AL = CH;  /* 0296 mov al, ch */
  CYC(2); rt_out(0x3, AL);  /* 0298 out 3, al */
  AL = DL;  /* 029a mov al, dl */
  CYC(2); rt_out(0x83, AL);  /* 029c out 0x83, al */
  AL = 0x1;  /* 029e mov al, 1 */
  CYC(2); rt_out(0xa, AL);  /* 02a0 out 0xa, al */
  BX = POP();  /* 02a2 pop bx */
  CYC(2); RETN();  /* 02a3 ret  */
}

void fn_256e_02a4(void) {
  FN_ENTER(0x256e02a4u);
  PUSH(CX);  /* 02a4 push cx */
  CL = 0x4;  /* 02a5 mov cl, 4 */
  DX = op_rol16(DX, CL);  /* 02a7 rol dx, cl */
  CX = DX;  /* 02a9 mov cx, dx */
  DX = (uint16_t)(DX & 0xf);  /* 02ab and dx, 0xf */
  CX = (uint16_t)(CX & 0xfff0);  /* 02ae and cx, 0xfff0 */
  AX = op_add16(AX, CX);  /* 02b1 add ax, cx */
  DX = op_adc16(DX, 0x0);  /* 02b3 adc dx, 0 */
  CX = POP();  /* 02b6 pop cx */
  CYC(10); RETN();  /* 02b7 ret  */
}

void fn_256e_02b8(void) {
  FN_ENTER(0x256e02b8u);
  DX = RD16(DS,0x00cc);  /* 02b8 mov dx, word ptr [0xcc] */
  AX = op_add16(AX, RD16(DS,0x00ca));  /* 02bc add ax, word ptr [0xca] */
  CYC(3); if (!CF) { goto L_02c5; }  /* 02c0 jae 0x2c5 */
  DH = op_add8(DH, 0x10);  /* 02c2 add dh, 0x10 */
  CYC(1);
 L_02c5:
  CYC(1); RETN();  /* 02c5 ret  */
}

void fn_256e_02c6(void) {
  FN_ENTER(0x256e02c6u);
  PUSH(ES);  /* 02c6 push es */
  PUSH(DI);  /* 02c7 push di */
  { uint16_t a_ = 0x00ca; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 02c8 les di, ptr [0xca] */
  AX = RD16(ES,(uint16_t)(DI + 0x1));  /* 02cc mov ax, word ptr es:[di + 1] */
  DL = RD8(ES,(uint16_t)(DI + 0x3));  /* 02d1 mov dl, byte ptr es:[di + 3] */
  DH = op_sub8(DH, DH);  /* 02d6 sub dh, dh */
  DI = POP();  /* 02d8 pop di */
  ES = POP();  /* 02d9 pop es */
  CYC(9); RETN();  /* 02da ret  */
}

void io_256e_02db(void) {
  FN_ENTER(0x256e02dbu);
  PUSH(get_flags());  /* 02db pushf  */
  PUSH(BX);  /* 02dc push bx */
  PUSH(CX);  /* 02dd push cx */
  PUSH(DX);  /* 02de push dx */
  IFLAG = 0;  /* 02df cli  */
  DX = AX;  /* 02e0 mov dx, ax */
  AL = RD8(DS,0x0032);  /* 02e2 mov al, byte ptr [0x32] */
  AL = (uint8_t)(AL + 0x8);  /* 02e5 add al, 8 */
  AX = (uint16_t)(int8_t)AL;  /* 02e7 cwde  */
  AL = (uint8_t)(AL << 1);  /* 02e8 shl al, 1 */
  AL = (uint8_t)(AL << 1);  /* 02ea shl al, 1 */
  BX = AX;  /* 02ec mov bx, ax */
  PUSH(ES);  /* 02ee push es */
  AX = op_sub16(AX, AX);  /* 02ef sub ax, ax */
  ES = AX;  /* 02f1 mov es, ax */
  AX = RD16(ES,BX);  /* 02f3 mov ax, word ptr es:[bx] */
  WR16(DS,0x00be,AX);  /* 02f6 mov word ptr [0xbe], ax */
  WR16(ES,BX,DX);  /* 02f9 mov word ptr es:[bx], dx */
  AX = RD16(ES,(uint16_t)(BX + 0x2));  /* 02fc mov ax, word ptr es:[bx + 2] */
  WR16(DS,0x00c0,AX);  /* 0300 mov word ptr [0xc0], ax */
  WR16(ES,(uint16_t)(BX + 0x2),SEG(0x256e));  /* 0303 mov word ptr es:[bx + 2], cs */
  ES = POP();  /* 0307 pop es */
  CL = RD8(DS,0x0032);  /* 0308 mov cl, byte ptr [0x32] */
  AH = 0x1;  /* 030c mov ah, 1 */
  AH = op_shl8(AH, CL);  /* 030e shl ah, cl */
  AH = (uint8_t)~AH;  /* 0310 not ah */
  CYC(27); AL = rt_in(0x21);  /* 0312 in al, 0x21 */
  AL = (uint8_t)(AL & AH);  /* 0314 and al, ah */
  CYC(2); rt_out(0x21, AL);  /* 0316 out 0x21, al */
  DX = POP();  /* 0318 pop dx */
  CX = POP();  /* 0319 pop cx */
  BX = POP();  /* 031a pop bx */
  set_flags(POP());  /* 031b popf  */
  CYC(5); RETN();  /* 031c ret  */
}

void io_256e_031d(void) {
  FN_ENTER(0x256e031du);
  PUSH(get_flags());  /* 031d pushf  */
  IFLAG = 0;  /* 031e cli  */
  AL = RD8(DS,0x0032);  /* 031f mov al, byte ptr [0x32] */
  AL = (uint8_t)(AL + 0x8);  /* 0322 add al, 8 */
  AX = (uint16_t)(int8_t)AL;  /* 0324 cwde  */
  AL = (uint8_t)(AL << 1);  /* 0325 shl al, 1 */
  AL = (uint8_t)(AL << 1);  /* 0327 shl al, 1 */
  DI = AX;  /* 0329 mov di, ax */
  PUSH(ES);  /* 032b push es */
  AX = op_sub16(AX, AX);  /* 032c sub ax, ax */
  ES = AX;  /* 032e mov es, ax */
  AX = RD16(DS,0x00be);  /* 0330 mov ax, word ptr [0xbe] */
  WR16(ES,DI,AX);  /* 0333 mov word ptr es:[di], ax */
  AX = RD16(DS,0x00c0);  /* 0336 mov ax, word ptr [0xc0] */
  WR16(ES,(uint16_t)(DI + 0x2),AX);  /* 0339 mov word ptr es:[di + 2], ax */
  ES = POP();  /* 033d pop es */
  CL = RD8(DS,0x0032);  /* 033e mov cl, byte ptr [0x32] */
  AH = 0x1;  /* 0342 mov ah, 1 */
  AH = op_shl8(AH, CL);  /* 0344 shl ah, cl */
  CYC(20); AL = rt_in(0x21);  /* 0346 in al, 0x21 */
  AL = (uint8_t)(AL | AH);  /* 0348 or al, ah */
  CYC(2); rt_out(0x21, AL);  /* 034a out 0x21, al */
  set_flags(POP());  /* 034c popf  */
  CYC(2); RETN();  /* 034d ret  */
}

void io_256e_034e(void) {
  FN_ENTER(0x256e034eu);
  PUSH(DS);  /* 034e push ds */
  PUSH(AX);  /* 034f push ax */
  PUSH(DX);  /* 0350 push dx */
  AX = SEG(0x256e);  /* 0351 mov ax, cs */
  DS = AX;  /* 0353 mov ds, ax */
  WR8(DS,0x00b1,0x1);  /* 0355 mov byte ptr [0xb1], 1 */
  AL = 0x20;  /* 035a mov al, 0x20 */
  CYC(8); rt_out(0x20, AL);  /* 035c out 0x20, al */
  DX = RD16(DS,0x0030);  /* 035e mov dx, word ptr [0x30] */
  DX = op_add16(DX, 0xe);  /* 0362 add dx, 0xe */
  CYC(3); AL = rt_in(DX);  /* 0365 in al, dx */
  DX = POP();  /* 0366 pop dx */
  AX = POP();  /* 0367 pop ax */
  DS = POP();  /* 0368 pop ds */
  CYC(4); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 0369 iret  */
}

void fn_256e_036a(void) {
  FN_ENTER(0x256e036au);
  PUSH(DS);  /* 036a push ds */
  PUSH(BX);  /* 036b push bx */
  { uint16_t a_ = 0x00c2; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 036c lds bx, ptr [0xc2] */
  WR16(DS,BX,AX);  /* 0370 mov word ptr [bx], ax */
  BX = POP();  /* 0372 pop bx */
  DS = POP();  /* 0373 pop ds */
  CYC(7); RETN();  /* 0374 ret  */
}

void fn_256e_0375(void) {
  FN_ENTER(0x256e0375u);
  PUSH(DS);  /* 0375 push ds */
  PUSH(BX);  /* 0376 push bx */
  { uint16_t a_ = 0x00ca; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0377 lds bx, ptr [0xca] */
  AL = RD8(DS,BX);  /* 037b mov al, byte ptr [bx] */
  BX = POP();  /* 037f pop bx */
  DS = POP();  /* 0380 pop ds */
  CYC(7); RETN();  /* 0381 ret  */
}

void fn_256e_0382(void) {
  FN_ENTER(0x256e0382u);
  CX = AX;  /* 0382 mov cx, ax */
  CYC(2); CALL(fn_256e_02b8, 0x0387);  /* 0384 call 0x2b8 */
  CYC(1); CALL(fn_256e_02a4, 0x038a);  /* 0387 call 0x2a4 */
  WR8(DS,0x00d6,DL);  /* 038a mov byte ptr [0xd6], dl */
  WR16(DS,0x00d7,AX);  /* 038e mov word ptr [0xd7], ax */
  CYC(3); CALL(fn_256e_02c6, 0x0394);  /* 0391 call 0x2c6 */
  CX = (uint16_t)(CX - 0x4);  /* 0394 sub cx, 4 */
  AX = op_sub16(AX, CX);  /* 0397 sub ax, cx */
  DX = op_sbb16(DX, 0x0);  /* 0399 sbb dx, 0 */
  WR16(DS,0x00dc,AX);  /* 039c mov word ptr [0xdc], ax */
  WR16(DS,0x00de,DX);  /* 039f mov word ptr [0xde], dx */
  AX = op_sub16(AX, 0x1);  /* 03a3 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 03a6 sbb dx, 0 */
  AX = op_add16(AX, RD16(DS,0x00d7));  /* 03a9 add ax, word ptr [0xd7] */
  DL = op_adc8(DL, RD8(DS,0x00d6));  /* 03ad adc dl, byte ptr [0xd6] */
  WR16(DS,0x00e0,AX);  /* 03b1 mov word ptr [0xe0], ax */
  DL = op_sub8(DL, RD8(DS,0x00d6));  /* 03b4 sub dl, byte ptr [0xd6] */
  WR8(DS,0x00db,DL);  /* 03b8 mov byte ptr [0xdb], dl */
  CYC(13); RETN();  /* 03bc ret  */
}

void fn_256e_03bd(void) {
  FN_ENTER(0x256e03bdu);
  CYC(1); CALL(fn_256e_02a4, 0x03c0);  /* 03bd call 0x2a4 */
  WR8(DS,0x00d6,DL);  /* 03c0 mov byte ptr [0xd6], dl */
  WR16(DS,0x00d7,AX);  /* 03c4 mov word ptr [0xd7], ax */
  AX = op_add16(AX, RD16(DS,0x00dc));  /* 03c7 add ax, word ptr [0xdc] */
  DX = op_adc16(DX, RD16(DS,0x00de));  /* 03cb adc dx, word ptr [0xde] */
  AX = op_sub16(AX, 0x1);  /* 03cf sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 03d2 sbb dx, 0 */
  WR16(DS,0x00e0,AX);  /* 03d5 mov word ptr [0xe0], ax */
  DL = op_sub8(DL, RD8(DS,0x00d6));  /* 03d8 sub dl, byte ptr [0xd6] */
  WR8(DS,0x00db,DL);  /* 03dc mov byte ptr [0xdb], dl */
  CYC(10); RETN();  /* 03e0 ret  */
}

void io_256e_03e1(void) {
  FN_ENTER(0x256e03e1u);
  PUSH(DS);  /* 03e1 push ds */
  PUSH(ES);  /* 03e2 push es */
  PUSH(AX);  /* 03e3 push ax */
  PUSH(BX);  /* 03e4 push bx */
  PUSH(CX);  /* 03e5 push cx */
  PUSH(DX);  /* 03e6 push dx */
  PUSH(DI);  /* 03e7 push di */
  PUSH(SI);  /* 03e8 push si */
  PUSH(BP);  /* 03e9 push bp */
  DF = 0;  /* 03ea cld  */
  AX = SEG(0x256e);  /* 03eb mov ax, cs */
  DS = AX;  /* 03ed mov ds, ax */
  ES = AX;  /* 03ef mov es, ax */
  DX = RD16(DS,0x0030);  /* 03f1 mov dx, word ptr [0x30] */
  DL = (uint8_t)(DL + 0xe);  /* 03f5 add dl, 0xe */
  CYC(16); AL = rt_in(DX);  /* 03f8 in al, dx */
  AL = 0x20;  /* 03f9 mov al, 0x20 */
  CYC(2); rt_out(0x20, AL);  /* 03fb out 0x20, al */
  IFLAG = 1;  /* 03fd sti  */
  AX = RD16(DS,0x00dc);  /* 03fe mov ax, word ptr [0xdc] */
  AX = op_or16(AX, RD16(DS,0x00de));  /* 0401 or ax, word ptr [0xde] */
  CYC(4); if (!ZF) { goto L_0419; }  /* 0405 jne 0x419 */
  CYC(1); CALL(fn_256e_05e6, 0x040a);  /* 0407 call 0x5e6 */
  CYC(1); CALL(fn_256e_05b1, 0x040d);  /* 040a call 0x5b1 */
  op_sub8(RD8(DS,0x00e2), 0x0);  /* 040d cmp byte ptr [0xe2], 0 */
  CYC(2); if (ZF) { goto L_041c; }  /* 0412 je 0x41c */
  CYC(1); CALL(io_256e_048c, 0x0417);  /* 0414 call 0x48c */
  CYC(1); goto L_041c;  /* 0417 jmp 0x41c */
 L_0419:
  CYC(1); CALL(fn_256e_0426, 0x041c);  /* 0419 call 0x426 */
 L_041c:
  BP = POP();  /* 041c pop bp */
  SI = POP();  /* 041d pop si */
  DI = POP();  /* 041e pop di */
  DX = POP();  /* 041f pop dx */
  CX = POP();  /* 0420 pop cx */
  BX = POP();  /* 0421 pop bx */
  AX = POP();  /* 0422 pop ax */
  ES = POP();  /* 0423 pop es */
  DS = POP();  /* 0424 pop ds */
  CYC(10); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 0425 iret  */
}

void fn_256e_0426(void) {
  FN_ENTER(0x256e0426u);
  CX = 0xffff;  /* 0426 mov cx, 0xffff */
  /* 0429 cmp byte ptr [0xdb], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,0x00db) != 0x0) { goto L_0438; }  /* 042e jne 0x438 */
  WR8(DS,0x00db,(uint8_t)(RD8(DS,0x00db) + 1));  /* 0430 inc byte ptr [0xdb] */
  CX = RD16(DS,0x00e0);  /* 0434 mov cx, word ptr [0xe0] */
  CYC(2);
 L_0438:
  CX = op_sub16(CX, RD16(DS,0x00d7));  /* 0438 sub cx, word ptr [0xd7] */
  WR16(DS,0x00d9,CX);  /* 043c mov word ptr [0xd9], cx */
  CX = op_inc16(CX);  /* 0440 inc cx */
  CYC(4); if (ZF) { goto L_044e; }  /* 0441 je 0x44e */
  WR16(DS,0x00dc,op_sub16(RD16(DS,0x00dc), CX));  /* 0443 sub word ptr [0xdc], cx */
  WR16(DS,0x00de,op_sbb16(RD16(DS,0x00de), 0x0));  /* 0447 sbb word ptr [0xde], 0 */
  CYC(3); goto L_0452;  /* 044c jmp 0x452 */
 L_044e:
  WR16(DS,0x00de,op_dec16(RD16(DS,0x00de)));  /* 044e dec word ptr [0xde] */
  CYC(1);
 L_0452:
  DH = 0x49;  /* 0452 mov dh, 0x49 */
  DL = RD8(DS,0x00d6);  /* 0454 mov dl, byte ptr [0xd6] */
  AX = RD16(DS,0x00d7);  /* 0458 mov ax, word ptr [0xd7] */
  CX = RD16(DS,0x00d9);  /* 045b mov cx, word ptr [0xd9] */
  CYC(5); CALL(io_256e_027b, 0x0462);  /* 045f call 0x27b */
  WR8(DS,0x00db,(uint8_t)(RD8(DS,0x00db) - 1));  /* 0462 dec byte ptr [0xdb] */
  WR8(DS,0x00d6,(uint8_t)(RD8(DS,0x00d6) + 1));  /* 0466 inc byte ptr [0xd6] */
  WR16(DS,0x00d7,0x0);  /* 046a mov word ptr [0xd7], 0 */
  CX = RD16(DS,0x00d9);  /* 0470 mov cx, word ptr [0xd9] */
  DX = RD16(DS,0x0030);  /* 0474 mov dx, word ptr [0x30] */
  DL = op_add8(DL, 0xc);  /* 0478 add dl, 0xc */
  AL = RD8(DS,0x00b3);  /* 047b mov al, byte ptr [0xb3] */
  CYC(8); CALL(io_256e_0117, 0x0481);  /* 047e call 0x117 */
  AL = CL;  /* 0481 mov al, cl */
  CYC(2); CALL(io_256e_0117, 0x0486);  /* 0483 call 0x117 */
  AL = CH;  /* 0486 mov al, ch */
  CYC(2); CALL(io_256e_0117, 0x048b);  /* 0488 call 0x117 */
  CYC(1); RETN();  /* 048b ret  */
}

void io_256e_048c(void) {
  FN_ENTER(0x256e048cu);
  AL = 0x5;  /* 048c mov al, 5 */
  CYC(2); rt_out(0xa, AL);  /* 048e out 0xa, al */
  CYC(1); CALL(io_256e_031d, 0x0493);  /* 0490 call 0x31d */
  /* 0493 cmp byte ptr [0xb2], 2  -- folded into the jump below */
  CYC(2); if (RD8(DS,0x00b2) != 0x2) { goto L_04e0; }  /* 0498 jne 0x4e0 */
  PUSH(DS);  /* 049a push ds */
  { uint16_t a_ = 0x00c6; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 049b lds bx, ptr [0xc6] */
  CYC(3); AL = rt_in(0x3);  /* 049f in al, 3 */
  AH = AL;  /* 04a1 mov ah, al */
  CYC(2); AL = rt_in(0x3);  /* 04a3 in al, 3 */
  { uint8_t t_ = AL; AL = AH; AH = t_; }  /* 04a5 xchg al, ah */
  AX = (uint16_t)(AX + 1);  /* 04a7 inc ax */
  WR16(DS,(uint16_t)(BX + 0x1),op_sub16(RD16(DS,(uint16_t)(BX + 0x1)), AX));  /* 04a8 sub word ptr [bx + 1], ax */
  WR8(DS,(uint16_t)(BX + 0x3),op_sbb8(RD8(DS,(uint16_t)(BX + 0x3)), 0x0));  /* 04ac sbb byte ptr [bx + 3], 0 */
  WR16(DS,(uint16_t)(BX + 0x1),op_add16(RD16(DS,(uint16_t)(BX + 0x1)), 0x2));  /* 04b1 add word ptr [bx + 1], 2 */
  WR8(DS,(uint16_t)(BX + 0x3),op_adc8(RD8(DS,(uint16_t)(BX + 0x3)), 0x0));  /* 04b6 adc byte ptr [bx + 3], 0 */
  DX = DS;  /* 04bb mov dx, ds */
  AX = BX;  /* 04bd mov ax, bx */
  CYC(9); CALL(fn_256e_02a4, 0x04c2);  /* 04bf call 0x2a4 */
  AX = op_add16(AX, 0x4);  /* 04c2 add ax, 4 */
  DX = op_adc16(DX, 0x0);  /* 04c5 adc dx, 0 */
  AX = op_add16(AX, RD16(DS,(uint16_t)(BX + 0x1)));  /* 04c8 add ax, word ptr [bx + 1] */
  DL = op_adc8(DL, RD8(DS,(uint16_t)(BX + 0x3)));  /* 04cc adc dl, byte ptr [bx + 3] */
  DX = op_ror16(DX, 1);  /* 04d0 ror dx, 1 */
  DX = op_ror16(DX, 1);  /* 04d2 ror dx, 1 */
  DX = op_ror16(DX, 1);  /* 04d4 ror dx, 1 */
  DX = op_ror16(DX, 1);  /* 04d6 ror dx, 1 */
  DS = DX;  /* 04d8 mov ds, dx */
  BX = AX;  /* 04da mov bx, ax */
  WR8(DS,BX,0x0);  /* 04dc mov byte ptr [bx], 0 */
  DS = POP();  /* 04df pop ds */
  CYC(12);
 L_04e0:
  AX = op_sub16(AX, AX);  /* 04e0 sub ax, ax */
  WR8(DS,0x00b2,AL);  /* 04e2 mov byte ptr [0xb2], al */
  WR16(DS,0x00d4,AX);  /* 04e5 mov word ptr [0xd4], ax */
  WR16(DS,0x00d2,AX);  /* 04e8 mov word ptr [0xd2], ax */
  CYC(5); CALL(fn_256e_036a, 0x04ee);  /* 04eb call 0x36a */
  DX = RD16(DS,0x0030);  /* 04ee mov dx, word ptr [0x30] */
  DL = op_add8(DL, 0xe);  /* 04f2 add dl, 0xe */
  CYC(3); AL = rt_in(DX);  /* 04f5 in al, dx */
  CYC(1); RETN();  /* 04f6 ret  */
}

void io_256e_04f7(void) {
  FN_ENTER(0x256e04f7u);
  PUSH(DS);  /* 04f7 push ds */
  PUSH(ES);  /* 04f8 push es */
  PUSH(AX);  /* 04f9 push ax */
  PUSH(BX);  /* 04fa push bx */
  PUSH(CX);  /* 04fb push cx */
  PUSH(DX);  /* 04fc push dx */
  PUSH(DI);  /* 04fd push di */
  PUSH(SI);  /* 04fe push si */
  PUSH(BP);  /* 04ff push bp */
  DF = 0;  /* 0500 cld  */
  IFLAG = 1;  /* 0501 sti  */
  AX = SEG(0x256e);  /* 0502 mov ax, cs */
  DS = AX;  /* 0504 mov ds, ax */
  ES = AX;  /* 0506 mov es, ax */
  AX = RD16(DS,0x00dc);  /* 0508 mov ax, word ptr [0xdc] */
  AX = op_or16(AX, RD16(DS,0x00de));  /* 050b or ax, word ptr [0xde] */
  CYC(17); if (!ZF) { goto L_0516; }  /* 050f jne 0x516 */
  CYC(1); CALL(io_256e_048c, 0x0514);  /* 0511 call 0x48c */
  CYC(1); goto L_0519;  /* 0514 jmp 0x519 */
 L_0516:
  CYC(1); CALL(fn_256e_052f, 0x0519);  /* 0516 call 0x52f */
 L_0519:
  DX = RD16(DS,0x0030);  /* 0519 mov dx, word ptr [0x30] */
  DL = op_add8(DL, 0xe);  /* 051d add dl, 0xe */
  CYC(3); AL = rt_in(DX);  /* 0520 in al, dx */
  AL = 0x20;  /* 0521 mov al, 0x20 */
  CYC(2); rt_out(0x20, AL);  /* 0523 out 0x20, al */
  BP = POP();  /* 0525 pop bp */
  SI = POP();  /* 0526 pop si */
  DI = POP();  /* 0527 pop di */
  DX = POP();  /* 0528 pop dx */
  CX = POP();  /* 0529 pop cx */
  BX = POP();  /* 052a pop bx */
  AX = POP();  /* 052b pop ax */
  ES = POP();  /* 052c pop es */
  DS = POP();  /* 052d pop ds */
  CYC(10); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 052e iret  */
}

void fn_256e_052f(void) {
  FN_ENTER(0x256e052fu);
  CX = 0xffff;  /* 052f mov cx, 0xffff */
  /* 0532 cmp byte ptr [0xdb], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,0x00db) != 0x0) { goto L_0541; }  /* 0537 jne 0x541 */
  WR8(DS,0x00db,(uint8_t)(RD8(DS,0x00db) + 1));  /* 0539 inc byte ptr [0xdb] */
  CX = RD16(DS,0x00e0);  /* 053d mov cx, word ptr [0xe0] */
  CYC(2);
 L_0541:
  CX = op_sub16(CX, RD16(DS,0x00d7));  /* 0541 sub cx, word ptr [0xd7] */
  WR16(DS,0x00d9,CX);  /* 0545 mov word ptr [0xd9], cx */
  CX = op_inc16(CX);  /* 0549 inc cx */
  CYC(4); if (ZF) { goto L_0568; }  /* 054a je 0x568 */
  WR16(DS,0x00dc,op_sub16(RD16(DS,0x00dc), CX));  /* 054c sub word ptr [0xdc], cx */
  WR16(DS,0x00de,op_sbb16(RD16(DS,0x00de), 0x0));  /* 0550 sbb word ptr [0xde], 0 */
  PUSH(DS);  /* 0555 push ds */
  PUSH(BX);  /* 0556 push bx */
  { uint16_t a_ = 0x00c6; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0557 lds bx, ptr [0xc6] */
  WR16(DS,(uint16_t)(BX + 0x1),op_add16(RD16(DS,(uint16_t)(BX + 0x1)), CX));  /* 055b add word ptr [bx + 1], cx */
  WR8(DS,(uint16_t)(BX + 0x3),op_adc8(RD8(DS,(uint16_t)(BX + 0x3)), 0x0));  /* 055f adc byte ptr [bx + 3], 0 */
  BX = POP();  /* 0564 pop bx */
  DS = POP();  /* 0565 pop ds */
  CYC(10); goto L_0578;  /* 0566 jmp 0x578 */
 L_0568:
  WR16(DS,0x00de,(uint16_t)(RD16(DS,0x00de) - 1));  /* 0568 dec word ptr [0xde] */
  PUSH(DS);  /* 056c push ds */
  PUSH(BX);  /* 056d push bx */
  { uint16_t a_ = 0x00c6; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 056e lds bx, ptr [0xc6] */
  WR8(DS,(uint16_t)(BX + 0x3),op_inc8(RD8(DS,(uint16_t)(BX + 0x3))));  /* 0572 inc byte ptr [bx + 3] */
  BX = POP();  /* 0576 pop bx */
  DS = POP();  /* 0577 pop ds */
  CYC(7);
 L_0578:
  DH = 0x45;  /* 0578 mov dh, 0x45 */
  DL = RD8(DS,0x00d6);  /* 057a mov dl, byte ptr [0xd6] */
  AX = RD16(DS,0x00d7);  /* 057e mov ax, word ptr [0xd7] */
  CX = RD16(DS,0x00d9);  /* 0581 mov cx, word ptr [0xd9] */
  CYC(5); CALL(io_256e_027b, 0x0588);  /* 0585 call 0x27b */
  WR8(DS,0x00db,(uint8_t)(RD8(DS,0x00db) - 1));  /* 0588 dec byte ptr [0xdb] */
  WR8(DS,0x00d6,(uint8_t)(RD8(DS,0x00d6) + 1));  /* 058c inc byte ptr [0xd6] */
  WR16(DS,0x00d7,0x0);  /* 0590 mov word ptr [0xd7], 0 */
  CX = RD16(DS,0x00d9);  /* 0596 mov cx, word ptr [0xd9] */
  DX = RD16(DS,0x0030);  /* 059a mov dx, word ptr [0x30] */
  DL = op_add8(DL, 0xc);  /* 059e add dl, 0xc */
  AL = 0x24;  /* 05a1 mov al, 0x24 */
  CYC(8); CALL(io_256e_0117, 0x05a6);  /* 05a3 call 0x117 */
  AL = CL;  /* 05a6 mov al, cl */
  CYC(2); CALL(io_256e_0117, 0x05ab);  /* 05a8 call 0x117 */
  AL = CH;  /* 05ab mov al, ch */
  CYC(2); CALL(io_256e_0117, 0x05b0);  /* 05ad call 0x117 */
  CYC(1); RETN();  /* 05b0 ret  */
}

void fn_256e_05b1(void) {
  FN_ENTER(0x256e05b1u);
 L_05b1:
  op_sub16(RD16(DS,0x00bc), 0x0);  /* 05b1 cmp word ptr [0xbc], 0 */
  CYC(2); if (!ZF) { goto L_05bf; }  /* 05b6 jne 0x5bf */
  op_sub16(RD16(DS,0x00ba), 0x0);  /* 05b8 cmp word ptr [0xba], 0 */
  CYC(2); if (ZF) { goto L_05cb; }  /* 05bd je 0x5cb */
 L_05bf:
  PUSH(ES);  /* 05bf push es */
  { uint16_t a_ = 0x00ca; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 05c0 les bx, ptr [0xca] */
  CYC(3); { uint16_t o_ = RD16(DS,0x00ba), s_ = RD16(DS,(uint16_t)((0x00ba) + 2)); PUSH(SEG(0x256e)); PUSH(0x05c8); rt_callf(s_, o_, 0x256e05c4u); CHKRETF(0x05c8, SEG(0x256e), 0x256e05c4u); }  /* 05c4 lcall [0xba] */
  ES = POP();  /* 05c8 pop es */
  CYC(2); if (CF) { goto L_05e0; }  /* 05c9 jb 0x5e0 */
 L_05cb:
  CYC(1); CALL(fn_256e_0375, 0x05ce);  /* 05cb call 0x375 */
  AX = (uint16_t)(int8_t)AL;  /* 05ce cwde  */
  op_sub16(AX, 0x8);  /* 05cf cmp ax, 8 */
  CYC(3); if (!CF) { goto L_05e0; }  /* 05d2 jae 0x5e0 */
  BX = AX;  /* 05d4 mov bx, ax */
  BX = op_shl16(BX, 1);  /* 05d6 shl bx, 1 */
  CYC(3); { uint16_t t_ = RD16(DS,(uint16_t)(BX + 0xa1)); PUSH(0x05dc); rt_calln(SEG(0x256e), t_, 0x256e05d8u); CHKRET(0x05dc, 0x256e05d8u); }  /* 05d8 call word ptr [bx + 0xa1] */
  CYC(1); if (CF) { POLL(); goto L_05b1; }  /* 05dc jb 0x5b1 */
  CYC(1); goto L_05e5;  /* 05de jmp 0x5e5 */
 L_05e0:
  CYC(1); CALL(fn_256e_05e6, 0x05e3);  /* 05e0 call 0x5e6 */
  CYC(1); POLL(); goto L_05b1;  /* 05e3 jmp 0x5b1 */
 L_05e5:
  CYC(1); RETN();  /* 05e5 ret  */
}

void fn_256e_05e6(void) {
  FN_ENTER(0x256e05e6u);
  PUSH(ES);  /* 05e6 push es */
  PUSH(AX);  /* 05e7 push ax */
  PUSH(BX);  /* 05e8 push bx */
  PUSH(DX);  /* 05e9 push dx */
  { uint16_t a_ = 0x00ca; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 05ea les bx, ptr [0xca] */
  AX = RD16(ES,(uint16_t)(BX + 0x1));  /* 05ee mov ax, word ptr es:[bx + 1] */
  DL = RD8(ES,(uint16_t)(BX + 0x3));  /* 05f2 mov dl, byte ptr es:[bx + 3] */
  DH = 0;  /* 05f6 sub dh, dh */
  AX = op_add16(AX, 0x4);  /* 05f8 add ax, 4 */
  DX = op_adc16(DX, 0x0);  /* 05fb adc dx, 0 */
  AX = op_add16(AX, RD16(DS,0x00ca));  /* 05fe add ax, word ptr [0xca] */
  DX = op_adc16(DX, 0x0);  /* 0602 adc dx, 0 */
  DX = op_ror16(DX, 1);  /* 0605 ror dx, 1 */
  DX = op_ror16(DX, 1);  /* 0607 ror dx, 1 */
  DX = op_ror16(DX, 1);  /* 0609 ror dx, 1 */
  DX = op_ror16(DX, 1);  /* 060b ror dx, 1 */
  DX = (uint16_t)(DX + RD16(DS,0x00cc));  /* 060d add dx, word ptr [0xcc] */
  BX = AX;  /* 0611 mov bx, ax */
  BX = (uint16_t)(BX >> 1);  /* 0613 shr bx, 1 */
  BX = (uint16_t)(BX >> 1);  /* 0615 shr bx, 1 */
  BX = (uint16_t)(BX >> 1);  /* 0617 shr bx, 1 */
  BX = (uint16_t)(BX >> 1);  /* 0619 shr bx, 1 */
  DX = (uint16_t)(DX + BX);  /* 061b add dx, bx */
  AX = op_and16(AX, 0xf);  /* 061d and ax, 0xf */
  WR16(DS,0x00cc,DX);  /* 0620 mov word ptr [0xcc], dx */
  WR16(DS,0x00ca,AX);  /* 0624 mov word ptr [0xca], ax */
  DX = POP();  /* 0627 pop dx */
  BX = POP();  /* 0628 pop bx */
  AX = POP();  /* 0629 pop ax */
  ES = POP();  /* 062a pop es */
  CYC(31); RETN();  /* 062b ret  */
}

void fn_256e_062c(void) {
  FN_ENTER(0x256e062cu);
  PUSH(AX);  /* 062c push ax */
  AX = (uint16_t)(AX >> 1);  /* 062d shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 062f shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 0631 shr ax, 1 */
  AX = (uint16_t)(AX >> 1);  /* 0633 shr ax, 1 */
  DX = (uint16_t)(DX + AX);  /* 0635 add dx, ax */
  AX = POP();  /* 0637 pop ax */
  AX = op_and16(AX, 0xf);  /* 0638 and ax, 0xf */
  CYC(9); RETN();  /* 063b ret  */
}

void fn_256e_063c(void) {
  FN_ENTER(0x256e063cu);
  WR8(DS,0x00e2,0x1);  /* 063c mov byte ptr [0xe2], 1 */
  CF = 0;  /* 0641 clc  */
  CYC(3); RETN();  /* 0642 ret  */
}

void fn_256e_0643(void) {
  FN_ENTER(0x256e0643u);
  PUSH(ES);  /* 0643 push es */
  PUSH(DI);  /* 0644 push di */
  { uint16_t a_ = 0x00ca; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 0645 les di, ptr [0xca] */
  DX = RD16(DS,0x0030);  /* 0649 mov dx, word ptr [0x30] */
  DL = op_add8(DL, 0xc);  /* 064d add dl, 0xc */
  AL = 0x40;  /* 0650 mov al, 0x40 */
  CYC(7); CALL(io_256e_0117, 0x0655);  /* 0652 call 0x117 */
  AL = RD8(ES,(uint16_t)(DI + 0x4));  /* 0655 mov al, byte ptr es:[di + 4] */
  CYC(2); CALL(io_256e_0117, 0x065c);  /* 0659 call 0x117 */
  BL = RD8(ES,(uint16_t)(DI + 0x5));  /* 065c mov bl, byte ptr es:[di + 5] */
  BH = op_sub8(BH, BH);  /* 0660 sub bh, bh */
  AL = RD8(DS,(uint16_t)(BX + 0x749));  /* 0662 mov al, byte ptr [bx + 0x749] */
  WR8(DS,0x00b3,AL);  /* 0666 mov byte ptr [0xb3], al */
  DI = POP();  /* 0669 pop di */
  ES = POP();  /* 066a pop es */
  AX = 0x6;  /* 066b mov ax, 6 */
  CYC(8); CALL(fn_256e_0382, 0x0671);  /* 066e call 0x382 */
  CYC(1); CALL(fn_256e_0426, 0x0674);  /* 0671 call 0x426 */
  AL = RD8(DS,0x00b3);  /* 0674 mov al, byte ptr [0xb3] */
  /* 0677 cmp al, 0x61  -- folded into the jump below */
  CYC(3); if (AL < 0x61) { goto L_0686; }  /* 0679 jb 0x686 */
  /* 067b cmp al, 0x67  -- folded into the jump below */
  CYC(2); if (AL > 0x67) { goto L_0686; }  /* 067d ja 0x686 */
  WR8(DS,0x00b3,op_or8(RD8(DS,0x00b3), 0x8));  /* 067f or byte ptr [0xb3], 8 */
  CYC(2); goto L_068b;  /* 0684 jmp 0x68b */
 L_0686:
  WR8(DS,0x00b3,op_and8(RD8(DS,0x00b3), 0xfe));  /* 0686 and byte ptr [0xb3], 0xfe */
  CYC(1);
 L_068b:
  CF = 0;  /* 068b clc  */
  CYC(2); RETN();  /* 068c ret  */
}

void fn_256e_068d(void) {
  FN_ENTER(0x256e068du);
  AX = 0x4;  /* 068d mov ax, 4 */
  CYC(2); CALL(fn_256e_0382, 0x0693);  /* 0690 call 0x382 */
  AL = RD8(DS,0x00b3);  /* 0693 mov al, byte ptr [0xb3] */
  /* 0696 cmp al, 0x61  -- folded into the jump below */
  CYC(3); if (AL < 0x61) { goto L_06a5; }  /* 0698 jb 0x6a5 */
  /* 069a cmp al, 0x67  -- folded into the jump below */
  CYC(2); if (AL > 0x67) { goto L_06a5; }  /* 069c ja 0x6a5 */
  WR8(DS,0x00b3,op_or8(RD8(DS,0x00b3), 0x8));  /* 069e or byte ptr [0xb3], 8 */
  CYC(2); goto L_06aa;  /* 06a3 jmp 0x6aa */
 L_06a5:
  WR8(DS,0x00b3,op_and8(RD8(DS,0x00b3), 0xfe));  /* 06a5 and byte ptr [0xb3], 0xfe */
  CYC(1);
 L_06aa:
  CYC(1); CALL(fn_256e_0426, 0x06ad);  /* 06aa call 0x426 */
  CF = 0;  /* 06ad clc  */
  CYC(2); RETN();  /* 06ae ret  */
}

void fn_256e_06af(void) {
  FN_ENTER(0x256e06afu);
  DX = RD16(DS,0x0030);  /* 06af mov dx, word ptr [0x30] */
  DL = op_add8(DL, 0xc);  /* 06b3 add dl, 0xc */
  AL = 0x40;  /* 06b6 mov al, 0x40 */
  CYC(4); CALL(io_256e_0117, 0x06bb);  /* 06b8 call 0x117 */
  PUSH(ES);  /* 06bb push es */
  PUSH(BX);  /* 06bc push bx */
  { uint16_t a_ = 0x00ca; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 06bd les bx, ptr [0xca] */
  AL = RD8(ES,(uint16_t)(BX + 0x6));  /* 06c1 mov al, byte ptr es:[bx + 6] */
  CYC(5); CALL(io_256e_0117, 0x06c8);  /* 06c5 call 0x117 */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 06c8 mov ax, word ptr es:[bx + 4] */
  BX = POP();  /* 06cc pop bx */
  ES = POP();  /* 06cd pop es */
  BX = AX;  /* 06ce mov bx, ax */
  AL = 0x80;  /* 06d0 mov al, 0x80 */
  CYC(6); CALL(io_256e_0117, 0x06d5);  /* 06d2 call 0x117 */
  AL = BL;  /* 06d5 mov al, bl */
  CYC(2); CALL(io_256e_0117, 0x06da);  /* 06d7 call 0x117 */
  AL = BH;  /* 06da mov al, bh */
  CYC(2); CALL(io_256e_0117, 0x06df);  /* 06dc call 0x117 */
  CF = 0;  /* 06df clc  */
  CYC(2); RETN();  /* 06e0 ret  */
}

void fn_256e_06e1(void) {
  FN_ENTER(0x256e06e1u);
  PUSH(DS);  /* 06e1 push ds */
  PUSH(BX);  /* 06e2 push bx */
  { uint16_t a_ = 0x00ca; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 06e3 lds bx, ptr [0xca] */
  AX = RD16(DS,(uint16_t)(BX + 0x4));  /* 06e7 mov ax, word ptr [bx + 4] */
  BX = POP();  /* 06ea pop bx */
  DS = POP();  /* 06eb pop ds */
  CYC(7); CALL(fn_256e_036a, 0x06ef);  /* 06ec call 0x36a */
  CYC(1); CALL(fn_256e_05e6, 0x06f2);  /* 06ef call 0x5e6 */
  CF = 1;  /* 06f2 stc  */
  CYC(2); RETN();  /* 06f3 ret  */
}

void fn_256e_06f4(void) {
  FN_ENTER(0x256e06f4u);
  CYC(1); CALL(fn_256e_05e6, 0x06f7);  /* 06f4 call 0x5e6 */
  CF = 1;  /* 06f7 stc  */
  CYC(2); RETN();  /* 06f8 ret  */
}

void fn_256e_06f9(void) {
  FN_ENTER(0x256e06f9u);
  PUSH(DS);  /* 06f9 push ds */
  PUSH(BX);  /* 06fa push bx */
  { uint16_t a_ = 0x00ca; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 06fb lds bx, ptr [0xca] */
  AX = RD16(DS,(uint16_t)(BX + 0x4));  /* 06ff mov ax, word ptr [bx + 4] */
  BX = POP();  /* 0702 pop bx */
  DS = POP();  /* 0703 pop ds */
  WR16(DS,0x00d2,AX);  /* 0704 mov word ptr [0xd2], ax */
  CYC(8); CALL(fn_256e_05e6, 0x070a);  /* 0707 call 0x5e6 */
  AX = RD16(DS,0x00ca);  /* 070a mov ax, word ptr [0xca] */
  WR16(DS,0x00ce,AX);  /* 070d mov word ptr [0xce], ax */
  AX = RD16(DS,0x00cc);  /* 0710 mov ax, word ptr [0xcc] */
  WR16(DS,0x00d0,AX);  /* 0713 mov word ptr [0xd0], ax */
  WR16(DS,0x00d4,0x1);  /* 0716 mov word ptr [0xd4], 1 */
  CF = 1;  /* 071c stc  */
  CYC(7); RETN();  /* 071d ret  */
}

void fn_256e_071e(void) {
  FN_ENTER(0x256e071eu);
  op_sub16(RD16(DS,0x00d2), 0x0);  /* 071e cmp word ptr [0xd2], 0 */
  CYC(2); if (ZF) { goto L_073e; }  /* 0723 je 0x73e */
  AX = RD16(DS,0x00ce);  /* 0725 mov ax, word ptr [0xce] */
  WR16(DS,0x00ca,AX);  /* 0728 mov word ptr [0xca], ax */
  AX = RD16(DS,0x00d0);  /* 072b mov ax, word ptr [0xd0] */
  WR16(DS,0x00cc,AX);  /* 072e mov word ptr [0xcc], ax */
  op_sub16(RD16(DS,0x00d2), 0xffff);  /* 0731 cmp word ptr [0xd2], -1 */
  CYC(6); if (ZF) { goto L_0747; }  /* 0736 je 0x747 */
  WR16(DS,0x00d2,op_dec16(RD16(DS,0x00d2)));  /* 0738 dec word ptr [0xd2] */
  CYC(2); goto L_0747;  /* 073c jmp 0x747 */
 L_073e:
  WR16(DS,0x00d4,0x0);  /* 073e mov word ptr [0xd4], 0 */
  CYC(2); CALL(fn_256e_05e6, 0x0747);  /* 0744 call 0x5e6 */
 L_0747:
  CF = 1;  /* 0747 stc  */
  CYC(2); RETN();  /* 0748 ret  */
}

void fpu_256e_0749(void) {
  FN_ENTER(0x256e0749u);
  AL = op_adc8(AL, 0x75);  /* 0749 adc al, 0x75 */
  CYC(2); if ((!CF&&!ZF)) { goto L_0764; }  /* 074b ja 0x764 */
  POPA();  /* 074d popaw  */
  CYC(2); rt_fail(0x256e074eu, "unsupported: bound sp, dword ptr [bp + di + 0x64]");  /* 074e bound sp, dword ptr [bp + di + 0x64] */
 L_0764:
  ST(0) = ST(0) * fpu_rd_f32(SS,(uint16_t)(BP + 0x58c0));  /* 0764 fmul dword ptr [bp + 0x58c0] */
  DF = 0;  /* 0768 cld  */
  /* 0769 cmp bx, 0xe  -- folded into the jump below */
  CYC(4); if (BX >= 0xe) { goto L_0785; }  /* 076c jae 0x785 */
  /* 076e cmp bx, 4  -- folded into the jump below */
  CYC(2); if (BX < 0x4) { goto L_077a; }  /* 0771 jb 0x77a */
  /* 0773 cmp byte ptr [0xb1], 0  -- folded into the jump below */
  CYC(2); if (RD8(DS,0x00b1) == 0x0) { goto L_0785; }  /* 0778 je 0x785 */
 L_077a:
  BX = op_shl16(BX, 1);  /* 077a shl bx, 1 */
  CYC(2); { uint16_t t_ = RD16(DS,(uint16_t)(BX + 0x85)); PUSH(0x0780); rt_calln(SEG(0x256e), t_, 0x256e077cu); CHKRET(0x0780, 0x256e077cu); }  /* 077c call word ptr [bx + 0x85] */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 0780 mov word ptr [bp + 0xc], ax */
  CYC(2); goto L_078a;  /* 0783 jmp 0x78a */
 L_0785:
  WR16(SS,(uint16_t)(BP + 0xc),0xffff);  /* 0785 mov word ptr [bp + 0xc], 0xffff */
  CYC(1);
 L_078a:
  BP = POP();  /* 078a pop bp */
  SI = POP();  /* 078b pop si */
  DI = POP();  /* 078c pop di */
  DX = POP();  /* 078d pop dx */
  CX = POP();  /* 078e pop cx */
  BX = POP();  /* 078f pop bx */
  AX = POP();  /* 0790 pop ax */
  ES = POP();  /* 0791 pop es */
  DS = POP();  /* 0792 pop ds */
  set_flags(POP());  /* 0793 popf  */
  CYC(11); RETF();  /* 0794 retf  */
}

void fn_256e_0795(void) {
  FN_ENTER(0x256e0795u);
  AX = RD16(DS,0x0033);  /* 0795 mov ax, word ptr [0x33] */
  CYC(2); RETN();  /* 0798 ret  */
}

void fn_256e_0799(void) {
  FN_ENTER(0x256e0799u);
  BX = AX;  /* 0799 mov bx, ax */
  CL = 0x4;  /* 079b mov cl, 4 */
  AX = op_ror16(AX, CL);  /* 079d ror ax, cl */
  op_sub16(AX, 0x21);  /* 079f cmp ax, 0x21 */
  CYC(5); if (CF) { goto L_07b1; }  /* 07a2 jb 0x7b1 */
  op_sub16(AX, 0x26);  /* 07a4 cmp ax, 0x26 */
  CYC(2); if ((!CF&&!ZF)) { goto L_07b1; }  /* 07a7 ja 0x7b1 */
  WR16(DS,0x0030,BX);  /* 07a9 mov word ptr [0x30], bx */
  AX = op_sub16(AX, AX);  /* 07ad sub ax, ax */
  CYC(3); goto L_07b4;  /* 07af jmp 0x7b4 */
 L_07b1:
  AX = 0xffff;  /* 07b1 mov ax, 0xffff */
  CYC(1);
 L_07b4:
  CYC(1); RETN();  /* 07b4 ret  */
}

void fn_256e_07b5(void) {
  FN_ENTER(0x256e07b5u);
  /* 07b5 cmp al, 7  -- folded into the jump below */
  CYC(2); if (AL == 0x7) { goto L_07c5; }  /* 07b7 je 0x7c5 */
  /* 07b9 cmp al, 5  -- folded into the jump below */
  CYC(2); if (AL == 0x5) { goto L_07c5; }  /* 07bb je 0x7c5 */
  /* 07bd cmp al, 3  -- folded into the jump below */
  CYC(2); if (AL == 0x3) { goto L_07c5; }  /* 07bf je 0x7c5 */
  op_sub8(AL, 0x2);  /* 07c1 cmp al, 2 */
  CYC(2); if (!ZF) { goto L_07cc; }  /* 07c3 jne 0x7cc */
 L_07c5:
  WR8(DS,0x0032,AL);  /* 07c5 mov byte ptr [0x32], al */
  AX = op_sub16(AX, AX);  /* 07c8 sub ax, ax */
  CYC(3); goto L_07cf;  /* 07ca jmp 0x7cf */
 L_07cc:
  AX = 0xffff;  /* 07cc mov ax, 0xffff */
  CYC(1);
 L_07cf:
  CYC(1); RETN();  /* 07cf ret  */
}

void fn_256e_07d0(void) {
  FN_ENTER(0x256e07d0u);
  WR16(DS,0x00c4,SEG(0x256e));  /* 07d0 mov word ptr [0xc4], cs */
  WR16(DS,0x00c2,0xb6);  /* 07d4 mov word ptr [0xc2], 0xb6 */
  AX = 0x83a;  /* 07da mov ax, 0x83a */
  op_sub16(AX, RD16(DS,0x0091));  /* 07dd cmp ax, word ptr [0x91] */
  CYC(5); if (ZF) { goto L_0808; }  /* 07e1 je 0x808 */
  DX = RD16(DS,0x0030);  /* 07e3 mov dx, word ptr [0x30] */
  DL = op_add8(DL, 0xc);  /* 07e7 add dl, 0xc */
  AL = 0xd3;  /* 07ea mov al, 0xd3 */
  CYC(4); CALL(io_256e_00e3, 0x07ef);  /* 07ec call 0xe3 */
  CX = 0xffff;  /* 07ef mov cx, 0xffff */
  CYC(1);
 L_07f2:
  CYC(1); if (--CX) { POLL(); goto L_07f2; }  /* 07f2 loop 0x7f2 */
  CYC(1); CALL(io_256e_0139, 0x07f7);  /* 07f4 call 0x139 */
  CYC(1); if (!ZF) { goto L_080f; }  /* 07f7 jne 0x80f */
  CYC(1); CALL(fn_256e_0162, 0x07fc);  /* 07f9 call 0x162 */
  CYC(1); if (!ZF) { goto L_080f; }  /* 07fc jne 0x80f */
  CYC(1); CALL(fn_256e_0230, 0x0801);  /* 07fe call 0x230 */
  CYC(1); if (!ZF) { goto L_080f; }  /* 0801 jne 0x80f */
  CYC(1); CALL(fn_256e_018a, 0x0806);  /* 0803 call 0x18a */
  CYC(1); if (!ZF) { goto L_080f; }  /* 0806 jne 0x80f */
 L_0808:
  AL = 0x1;  /* 0808 mov al, 1 */
  CYC(2); CALL(fn_256e_0810, 0x080d);  /* 080a call 0x810 */
  AX = op_sub16(AX, AX);  /* 080d sub ax, ax */
  CYC(1);
 L_080f:
  CYC(1); RETN();  /* 080f ret  */
}

void fn_256e_0810(void) {
  FN_ENTER(0x256e0810u);
  DX = RD16(DS,0x0030);  /* 0810 mov dx, word ptr [0x30] */
  DX = (uint16_t)(DX + 0xc);  /* 0814 add dx, 0xc */
  AH = 0xd1;  /* 0817 mov ah, 0xd1 */
  AL = op_or8(AL, AL);  /* 0819 or al, al */
  CYC(5); if (!ZF) { goto L_081f; }  /* 081b jne 0x81f */
  AH = 0xd3;  /* 081d mov ah, 0xd3 */
  CYC(1);
 L_081f:
  AL = AH;  /* 081f mov al, ah */
  CYC(2); CALL(io_256e_0117, 0x0824);  /* 0821 call 0x117 */
  AX = op_sub16(AX, AX);  /* 0824 sub ax, ax */
  CYC(2); RETN();  /* 0826 ret  */
}

void fn_256e_0827(void) {
  FN_ENTER(0x256e0827u);
  AX = op_sub16(AX, AX);  /* 0827 sub ax, ax */
  PUSH(ES);  /* 0829 push es */
  ES = RD16(SS,(uint16_t)(BP + 0xe));  /* 082a mov es, word ptr [bp + 0xe] */
  WR16(ES,DI,AX);  /* 082d mov word ptr es:[di], ax */
  WR16(DS,0x00c4,ES);  /* 0830 mov word ptr [0xc4], es */
  WR16(DS,0x00c2,DI);  /* 0834 mov word ptr [0xc2], di */
  ES = POP();  /* 0838 pop es */
  CYC(8); RETN();  /* 0839 ret  */
}

void fn_256e_083a(void) {
  FN_ENTER(0x256e083au);
  op_sub8(RD8(DS,0x00b2), 0x0);  /* 083a cmp byte ptr [0xb2], 0 */
  CYC(2); if (ZF) { goto L_0846; }  /* 083f je 0x846 */
  AX = 0x1;  /* 0841 mov ax, 1 */
  CYC(2); goto L_088b;  /* 0844 jmp 0x88b */
 L_0846:
  WR8(DS,0x00b2,0x1);  /* 0846 mov byte ptr [0xb2], 1 */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 084b mov dx, word ptr [bp + 0xe] */
  AX = DI;  /* 084e mov ax, di */
  CYC(4); CALL(fn_256e_062c, 0x0853);  /* 0850 call 0x62c */
  WR16(DS,0x00cc,DX);  /* 0853 mov word ptr [0xcc], dx */
  WR16(DS,0x00ca,AX);  /* 0857 mov word ptr [0xca], ax */
  AX = op_sub16(AX, AX);  /* 085a sub ax, ax */
  WR8(DS,0x00e2,AL);  /* 085c mov byte ptr [0xe2], al */
  WR16(DS,0x00d2,AX);  /* 085f mov word ptr [0xd2], ax */
  WR16(DS,0x00d4,AX);  /* 0862 mov word ptr [0xd4], ax */
  WR16(DS,0x00de,AX);  /* 0865 mov word ptr [0xde], ax */
  WR16(DS,0x00dc,AX);  /* 0868 mov word ptr [0xdc], ax */
  CYC(9); CALL(fn_256e_036a, 0x086e);  /* 086b call 0x36a */
  AX = 0x3e1;  /* 086e mov ax, 0x3e1 */
  CYC(2); CALL(io_256e_02db, 0x0874);  /* 0871 call 0x2db */
  AX = 0xffff;  /* 0874 mov ax, 0xffff */
  CYC(2); CALL(fn_256e_036a, 0x087a);  /* 0877 call 0x36a */
  CYC(1); CALL(fn_256e_05b1, 0x087d);  /* 087a call 0x5b1 */
  /* 087d cmp byte ptr [0xe2], 1  -- folded into the jump below */
  CYC(2); if (RD8(DS,0x00e2) != 0x1) { goto L_0889; }  /* 0882 jne 0x889 */
  AX = op_sub16(AX, AX);  /* 0884 sub ax, ax */
  CYC(2); CALL(fn_256e_036a, 0x0889);  /* 0886 call 0x36a */
 L_0889:
  AX = op_sub16(AX, AX);  /* 0889 sub ax, ax */
  CYC(1);
 L_088b:
  CYC(1); RETN();  /* 088b ret  */
}

void fn_256e_088c(void) {
  FN_ENTER(0x256e088cu);
  AX = 0x1;  /* 088c mov ax, 1 */
  op_sub8(RD8(DS,0x00b2), 0x0);  /* 088f cmp byte ptr [0xb2], 0 */
  CYC(3); if (ZF) { goto L_089e; }  /* 0894 je 0x89e */
  CYC(1); CALL(io_256e_024d, 0x0899);  /* 0896 call 0x24d */
  CYC(1); CALL(io_256e_048c, 0x089c);  /* 0899 call 0x48c */
  AX = op_sub16(AX, AX);  /* 089c sub ax, ax */
  CYC(1);
 L_089e:
  CYC(1); RETN();  /* 089e ret  */
}

void fn_256e_089f(void) {
  FN_ENTER(0x256e089fu);
  op_sub8(RD8(DS,0x00b2), 0x0);  /* 089f cmp byte ptr [0xb2], 0 */
  CYC(2); if (ZF) { goto L_08ac; }  /* 08a4 je 0x8ac */
  AX = 0x1;  /* 08a6 mov ax, 1 */
  CYC(2); goto L_093e;  /* 08a9 jmp 0x93e */
 L_08ac:
  DX = op_or16(DX, DX);  /* 08ac or dx, dx */
  CYC(2); if (!ZF) { goto L_08bb; }  /* 08ae jne 0x8bb */
  op_sub16(CX, 0x7);  /* 08b0 cmp cx, 7 */
  CYC(2); if ((!CF&&!ZF)) { goto L_08bb; }  /* 08b3 ja 0x8bb */
  AX = 0x2;  /* 08b5 mov ax, 2 */
  CYC(2); goto L_093e;  /* 08b8 jmp 0x93e */
 L_08bb:
  WR8(DS,0x00b2,0x2);  /* 08bb mov byte ptr [0xb2], 2 */
  CX = op_sub16(CX, 0x7);  /* 08c0 sub cx, 7 */
  DX = op_sbb16(DX, 0x0);  /* 08c3 sbb dx, 0 */
  WR16(DS,0x00dc,CX);  /* 08c6 mov word ptr [0xdc], cx */
  WR16(DS,0x00de,DX);  /* 08ca mov word ptr [0xde], dx */
  CX = AX;  /* 08ce mov cx, ax */
  DX = 0xf;  /* 08d0 mov dx, 0xf */
  AX = 0x4240;  /* 08d3 mov ax, 0x4240 */
  op_div16(CX, 0x256e08d6u);  /* 08d6 div cx */
  AL = (uint8_t)(-AL);  /* 08d8 neg al */
  WR8(DS,0x00b5,AL);  /* 08da mov byte ptr [0xb5], al */
  DX = RD16(DS,0x0030);  /* 08dd mov dx, word ptr [0x30] */
  DL = op_add8(DL, 0xc);  /* 08e1 add dl, 0xc */
  AL = 0x40;  /* 08e4 mov al, 0x40 */
  CYC(15); CALL(io_256e_0117, 0x08e9);  /* 08e6 call 0x117 */
  AL = RD8(DS,0x00b5);  /* 08e9 mov al, byte ptr [0xb5] */
  CYC(2); CALL(io_256e_0117, 0x08ef);  /* 08ec call 0x117 */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 08ef mov dx, word ptr [bp + 0xe] */
  AX = DI;  /* 08f2 mov ax, di */
  CYC(3); CALL(fn_256e_062c, 0x08f7);  /* 08f4 call 0x62c */
  WR16(DS,0x00c6,AX);  /* 08f7 mov word ptr [0xc6], ax */
  WR16(DS,0x00c8,DX);  /* 08fa mov word ptr [0xc8], dx */
  AX = op_add16(AX, 0x6);  /* 08fe add ax, 6 */
  WR16(DS,0x00ca,AX);  /* 0901 mov word ptr [0xca], ax */
  WR16(DS,0x00cc,DX);  /* 0904 mov word ptr [0xcc], dx */
  CYC(6); CALL(fn_256e_03bd, 0x090b);  /* 0908 call 0x3bd */
  PUSH(DS);  /* 090b push ds */
  PUSH(BX);  /* 090c push bx */
  { uint16_t a_ = 0x00c6; uint16_t v_ = RD16(DS,a_); DS = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 090d lds bx, ptr [0xc6] */
  WR8(DS,BX,0x1);  /* 0911 mov byte ptr [bx], 1 */
  AX = 0;  /* 0914 sub ax, ax */
  WR16(DS,(uint16_t)(BX + 0x1),AX);  /* 0916 mov word ptr [bx + 1], ax */
  WR8(DS,(uint16_t)(BX + 0x3),AL);  /* 0919 mov byte ptr [bx + 3], al */
  WR8(DS,(uint16_t)(BX + 0x5),AL);  /* 091c mov byte ptr [bx + 5], al */
  AL = RD8(SEG(0x256e),0x00b5);  /* 091f mov al, byte ptr cs:[0xb5] */
  WR8(DS,(uint16_t)(BX + 0x4),AL);  /* 0923 mov byte ptr [bx + 4], al */
  BX = POP();  /* 0926 pop bx */
  DS = POP();  /* 0927 pop ds */
  AX = op_sub16(AX, AX);  /* 0928 sub ax, ax */
  CYC(14); CALL(fn_256e_036a, 0x092d);  /* 092a call 0x36a */
  AX = 0x4f7;  /* 092d mov ax, 0x4f7 */
  CYC(2); CALL(io_256e_02db, 0x0933);  /* 0930 call 0x2db */
  AX = 0xffff;  /* 0933 mov ax, 0xffff */
  CYC(2); CALL(fn_256e_036a, 0x0939);  /* 0936 call 0x36a */
  CYC(1); CALL(fn_256e_052f, 0x093c);  /* 0939 call 0x52f */
  AX = op_sub16(AX, AX);  /* 093c sub ax, ax */
  CYC(1);
 L_093e:
  CYC(1); RETN();  /* 093e ret  */
}

void fn_256e_093f(void) {
  FN_ENTER(0x256e093fu);
  AX = 0x1;  /* 093f mov ax, 1 */
  op_sub8(RD8(DS,0x00b2), 0x1);  /* 0942 cmp byte ptr [0xb2], 1 */
  CYC(3); if (!ZF) { goto L_094e; }  /* 0947 jne 0x94e */
  CYC(1); CALL(io_256e_024d, 0x094c);  /* 0949 call 0x24d */
  AX = op_sub16(AX, AX);  /* 094c sub ax, ax */
  CYC(1);
 L_094e:
  CYC(1); RETN();  /* 094e ret  */
}

void fn_256e_094f(void) {
  FN_ENTER(0x256e094fu);
  AX = 0x1;  /* 094f mov ax, 1 */
  op_sub8(RD8(DS,0x00b2), 0x1);  /* 0952 cmp byte ptr [0xb2], 1 */
  CYC(3); if (!ZF) { goto L_0967; }  /* 0957 jne 0x967 */
  DX = RD16(DS,0x0030);  /* 0959 mov dx, word ptr [0x30] */
  DL = op_add8(DL, 0xc);  /* 095d add dl, 0xc */
  AL = 0xd4;  /* 0960 mov al, 0xd4 */
  CYC(4); CALL(io_256e_0117, 0x0965);  /* 0962 call 0x117 */
  AX = op_sub16(AX, AX);  /* 0965 sub ax, ax */
  CYC(1);
 L_0967:
  CYC(1); RETN();  /* 0967 ret  */
}

void fn_256e_0968(void) {
  FN_ENTER(0x256e0968u);
  CYC(1); CALL(fn_256e_088c, 0x096b);  /* 0968 call 0x88c */
  AL = op_sub8(AL, AL);  /* 096b sub al, al */
  CYC(2); CALL(fn_256e_0810, 0x0970);  /* 096d call 0x810 */
  AX = op_sub16(AX, AX);  /* 0970 sub ax, ax */
  CYC(2); RETN();  /* 0972 ret  */
}

void dos_2609_000e(void) {
  FN_ENTER(0x2609000eu);
  PUSH(BP);  /* 000e push bp */
  BP = SP;  /* 000f mov bp, sp */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0011 mov bx, word ptr [bp + 6] */
  AH = 0x48;  /* 0014 mov ah, 0x48 */
  CYC(5); rt_int(0x21, 0x26090016u);  /* 0016 int 0x21 */
  CYC(1); if (!CF) { goto L_001f; }  /* 0018 jae 0x1f */
  WR16(DS,0x1dac,AX);  /* 001a mov word ptr [0x1dac], ax */
  AX = op_xor16(AX, AX);  /* 001d xor ax, ax */
  CYC(2);
 L_001f:
  BP = POP();  /* 001f pop bp */
  CYC(2); RETF();  /* 0020 retf  */
}

void fn_2609_0021(void) {
  FN_ENTER(0x26090021u);
  PUSH(BP);  /* 0021 push bp */
  BP = SP;  /* 0022 mov bp, sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0024 push word ptr [bp + 6] */
  PUSH(SEG(0x2609));  /* 0027 push cs */
  CYC(5); CALL(dos_2609_000e, 0x002b);  /* 0028 call 0xe */
  SP = BP;  /* 002b mov sp, bp */
  AX = op_or16(AX, AX);  /* 002d or ax, ax */
  CYC(3); if (ZF) { goto L_005c; }  /* 002f je 0x5c */
  PUSH(DI);  /* 0031 push di */
  BX = AX;  /* 0032 mov bx, ax */
  CYC(2);
 L_0034:
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0034 mov cx, word ptr [bp + 6] */
  CYC(2); if (!CX) goto L_0059;  /* 0037 jcxz 0x59 */
  ES = AX;  /* 0039 mov es, ax */
  /* 003b test ch, 0xf0  -- folded into the jump below */
  CYC(3); if ((CH & 0xf0) == 0) { goto L_0043; }  /* 003e je 0x43 */
  CX = 0x1000;  /* 0040 mov cx, 0x1000 */
  CYC(1);
 L_0043:
  WR16(SS,(uint16_t)(BP + 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x6)) - CX));  /* 0043 sub word ptr [bp + 6], cx */
  CX = (uint16_t)(CX << 1);  /* 0046 shl cx, 1 */
  CX = (uint16_t)(CX << 1);  /* 0048 shl cx, 1 */
  CX = (uint16_t)(CX << 1);  /* 004a shl cx, 1 */
  DI = 0;  /* 004c xor di, di */
  AX = DI;  /* 004e mov ax, di */
  CYC(7); str_stos16(1, DS);  /* 0050 rep stosw word ptr es:[di], ax */
  AX = ES;  /* 0052 mov ax, es */
  AX = op_add16(AX, 0x1000);  /* 0054 add ax, 0x1000 */
  CYC(3); POLL(); goto L_0034;  /* 0057 jmp 0x34 */
 L_0059:
  DI = POP();  /* 0059 pop di */
  AX = BX;  /* 005a mov ax, bx */
  CYC(2);
 L_005c:
  BP = POP();  /* 005c pop bp */
  CYC(2); RETF();  /* 005d retf  */
}

void dos_2609_005e(void) {
  FN_ENTER(0x2609005eu);
  PUSH(BP);  /* 005e push bp */
  BP = SP;  /* 005f mov bp, sp */
  ES = RD16(SS,(uint16_t)(BP + 0x6));  /* 0061 mov es, word ptr [bp + 6] */
  AH = 0x49;  /* 0064 mov ah, 0x49 */
  CYC(5); rt_int(0x21, 0x26090066u);  /* 0066 int 0x21 */
  CYC(1); if (!CF) { goto L_006d; }  /* 0068 jae 0x6d */
  WR16(DS,0x1dac,AX);  /* 006a mov word ptr [0x1dac], ax */
  CYC(1);
 L_006d:
  AX = op_sbb16(AX, AX);  /* 006d sbb ax, ax */
  BP = POP();  /* 006f pop bp */
  CYC(3); RETF();  /* 0070 retf  */
}

void dos_2609_0071(void) {
  FN_ENTER(0x26090071u);
  PUSH(BP);  /* 0071 push bp */
  BP = SP;  /* 0072 mov bp, sp */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0074 les bx, ptr [bp + 6] */
  AH = 0x4a;  /* 0077 mov ah, 0x4a */
  CYC(5); rt_int(0x21, 0x26090079u);  /* 0079 int 0x21 */
  CYC(1); if (!CF) { goto L_0080; }  /* 007b jae 0x80 */
  WR16(DS,0x1dac,AX);  /* 007d mov word ptr [0x1dac], ax */
  CYC(1);
 L_0080:
  AX = BX;  /* 0080 mov ax, bx */
  BP = POP();  /* 0082 pop bp */
  CYC(3); RETF();  /* 0083 retf  */
}

void fn_2609_0084(void) {
  FN_ENTER(0x26090084u);
  PUSH(BP);  /* 0084 push bp */
  BP = SP;  /* 0085 mov bp, sp */
  PUSH(SI);  /* 0087 push si */
  PUSH(DI);  /* 0088 push di */
  PUSH(DS);  /* 0089 push ds */
  ES = RD16(SS,(uint16_t)(BP + 0x6));  /* 008a mov es, word ptr [bp + 6] */
  DS = RD16(SS,(uint16_t)(BP + 0x8));  /* 008d mov ds, word ptr [bp + 8] */
  BX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0090 mov bx, word ptr [bp + 0xa] */
  CYC(8);
 L_0093:
  CX = BX;  /* 0093 mov cx, bx */
  CYC(2); if (!CX) goto L_00be;  /* 0095 jcxz 0xbe */
  CX = op_and16(CX, 0xfff);  /* 0097 and cx, 0xfff */
  CYC(2); if (!ZF) { goto L_00a0; }  /* 009b jne 0xa0 */
  CX = 0x1000;  /* 009d mov cx, 0x1000 */
  CYC(1);
 L_00a0:
  BX = (uint16_t)(BX - CX);  /* 00a0 sub bx, cx */
  CX = (uint16_t)(CX << 1);  /* 00a2 shl cx, 1 */
  CX = (uint16_t)(CX << 1);  /* 00a4 shl cx, 1 */
  CX = (uint16_t)(CX << 1);  /* 00a6 shl cx, 1 */
  DI = 0;  /* 00a8 xor di, di */
  SI = 0;  /* 00aa xor si, si */
  CYC(7); str_movs16(1, DS);  /* 00ac rep movsw word ptr es:[di], word ptr [si] */
  AX = ES;  /* 00ae mov ax, es */
  AX = (uint16_t)(AX + 0x1000);  /* 00b0 add ax, 0x1000 */
  ES = AX;  /* 00b3 mov es, ax */
  AX = DS;  /* 00b5 mov ax, ds */
  AX = op_add16(AX, 0x1000);  /* 00b7 add ax, 0x1000 */
  DS = AX;  /* 00ba mov ds, ax */
  CYC(7); POLL(); goto L_0093;  /* 00bc jmp 0x93 */
 L_00be:
  DS = POP();  /* 00be pop ds */
  DI = POP();  /* 00bf pop di */
  SI = POP();  /* 00c0 pop si */
  BP = POP();  /* 00c1 pop bp */
  CYC(5); RETF();  /* 00c2 retf  */
}

void dos_2609_00c3(void) {
  FN_ENTER(0x260900c3u);
  PUSH(BP);  /* 00c3 push bp */
  BP = SP;  /* 00c4 mov bp, sp */
  BX = 0xffff;  /* 00c6 mov bx, 0xffff */
  AH = 0x48;  /* 00c9 mov ah, 0x48 */
  CYC(5); rt_int(0x21, 0x260900cbu);  /* 00cb int 0x21 */
  CYC(1); if (CF) { goto L_00da; }  /* 00cd jb 0xda */
  ES = AX;  /* 00cf mov es, ax */
  AH = 0x49;  /* 00d1 mov ah, 0x49 */
  CYC(3); rt_int(0x21, 0x260900d3u);  /* 00d3 int 0x21 */
  BX = 0xffff;  /* 00d5 mov bx, 0xffff */
  CYC(2); goto L_00e4;  /* 00d8 jmp 0xe4 */
 L_00da:
  /* 00da cmp ax, 8  -- folded into the jump below */
  CYC(2); if (AX == 0x8) { goto L_00e4; }  /* 00dd je 0xe4 */
  WR16(DS,0x1dac,AX);  /* 00df mov word ptr [0x1dac], ax */
  BX = 0;  /* 00e2 xor bx, bx */
  CYC(2);
 L_00e4:
  AX = BX;  /* 00e4 mov ax, bx */
  DX = 0;  /* 00e6 xor dx, dx */
  CX = 0x4;  /* 00e8 mov cx, 4 */
  ;  /* 00eb nop  */
  CYC(4);
 L_00ec:
  AX = op_shl16(AX, 1);  /* 00ec shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 00ee rcl dx, 1 */
  CYC(3); if (--CX) { POLL(); goto L_00ec; }  /* 00f0 loop 0xec */
  BP = POP();  /* 00f2 pop bp */
  CYC(2); RETF();  /* 00f3 retf  */
}

void fn_2618_0004(void) {
  FN_ENTER(0x26180004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  PUSH(DS);  /* 0007 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0008 lds bx, ptr [bp + 6] */
  WR16(DS,BX,ES);  /* 000b mov word ptr [bx], es */
  WR16(DS,(uint16_t)(BX + 0x2),SEG(0x2618));  /* 000d mov word ptr [bx + 2], cs */
  WR16(DS,(uint16_t)(BX + 0x4),SS);  /* 0010 mov word ptr [bx + 4], ss */
  AX = POP();  /* 0013 pop ax */
  WR16(DS,(uint16_t)(BX + 0x6),AX);  /* 0014 mov word ptr [bx + 6], ax */
  DS = AX;  /* 0017 mov ds, ax */
  BP = POP();  /* 0019 pop bp */
  CYC(12); RETF();  /* 001a retf  */
}

void dos_2618_001b(void) {
  FN_ENTER(0x2618001bu);
  PUSH(BP);  /* 001b push bp */
  BP = SP;  /* 001c mov bp, sp */
  PUSH(SI);  /* 001e push si */
  PUSH(DI);  /* 001f push di */
  PUSH(DS);  /* 0020 push ds */
  PUSH(DS);  /* 0021 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0022 lds bx, ptr [bp + 6] */
  AX = RD16(DS,BX);  /* 0025 mov ax, word ptr [bx] */
  CX = RD16(DS,(uint16_t)(BX + 0x4));  /* 0027 mov cx, word ptr [bx + 4] */
  DX = RD16(DS,(uint16_t)(BX + 0x6));  /* 002a mov dx, word ptr [bx + 6] */
  SI = RD16(DS,(uint16_t)(BX + 0x8));  /* 002d mov si, word ptr [bx + 8] */
  DI = RD16(DS,(uint16_t)(BX + 0xa));  /* 0030 mov di, word ptr [bx + 0xa] */
  BX = RD16(DS,(uint16_t)(BX + 0x2));  /* 0033 mov bx, word ptr [bx + 2] */
  DS = POP();  /* 0036 pop ds */
  CYC(15); rt_int(0x21, 0x26180037u);  /* 0037 int 0x21 */
  PUSH(BX);  /* 0039 push bx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 003a lds bx, ptr [bp + 0xa] */
  CYC(3); goto L_00ad;  /* 003d jmp 0xad */
 L_00ad:
  PUSH(get_flags());  /* 00ad pushf  */
  WR16(DS,(uint16_t)(BX + 0xe),POP());  /* 00ae pop word ptr [bx + 0xe] */
  WR16(DS,BX,AX);  /* 00b1 mov word ptr [bx], ax */
  WR16(DS,(uint16_t)(BX + 0x4),CX);  /* 00b3 mov word ptr [bx + 4], cx */
  WR16(DS,(uint16_t)(BX + 0x6),DX);  /* 00b6 mov word ptr [bx + 6], dx */
  WR16(DS,(uint16_t)(BX + 0x8),SI);  /* 00b9 mov word ptr [bx + 8], si */
  WR16(DS,(uint16_t)(BX + 0xa),DI);  /* 00bc mov word ptr [bx + 0xa], di */
  WR16(DS,(uint16_t)(BX + 0x2),POP());  /* 00bf pop word ptr [bx + 2] */
  CX = op_sbb16(CX, CX);  /* 00c2 sbb cx, cx */
  WR16(DS,(uint16_t)(BX + 0xc),CX);  /* 00c4 mov word ptr [bx + 0xc], cx */
  DS = POP();  /* 00c7 pop ds */
  CYC(12); if (!CF) { goto L_00cd; }  /* 00c8 jae 0xcd */
  WR16(DS,0x1dac,AX);  /* 00ca mov word ptr [0x1dac], ax */
  CYC(1);
 L_00cd:
  DF = 0;  /* 00cd cld  */
  DI = POP();  /* 00ce pop di */
  SI = POP();  /* 00cf pop si */
  BP = POP();  /* 00d0 pop bp */
  CYC(5); RETF();  /* 00d1 retf  */
}

void dos_2618_003f(void) {
  FN_ENTER(0x2618003fu);
  goto L_003f;
 L_0039:
  PUSH(BX);  /* 0039 push bx */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 003a lds bx, ptr [bp + 0xa] */
  CYC(3); goto L_00ad;  /* 003d jmp 0xad */
 L_003f:
  ;  /* 003f nop  */
  PUSH(BP);  /* 0040 push bp */
  BP = SP;  /* 0041 mov bp, sp */
  PUSH(SI);  /* 0043 push si */
  PUSH(DI);  /* 0044 push di */
  PUSH(DS);  /* 0045 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0046 lds bx, ptr [bp + 0xe] */
  ES = RD16(DS,BX);  /* 0049 mov es, word ptr [bx] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x6)));  /* 004b push word ptr [bx + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 004e lds bx, ptr [bp + 6] */
  AX = RD16(DS,BX);  /* 0051 mov ax, word ptr [bx] */
  CX = RD16(DS,(uint16_t)(BX + 0x4));  /* 0053 mov cx, word ptr [bx + 4] */
  DX = RD16(DS,(uint16_t)(BX + 0x6));  /* 0056 mov dx, word ptr [bx + 6] */
  SI = RD16(DS,(uint16_t)(BX + 0x8));  /* 0059 mov si, word ptr [bx + 8] */
  DI = RD16(DS,(uint16_t)(BX + 0xa));  /* 005c mov di, word ptr [bx + 0xa] */
  BX = RD16(DS,(uint16_t)(BX + 0x2));  /* 005f mov bx, word ptr [bx + 2] */
  DS = POP();  /* 0062 pop ds */
  CYC(18); rt_int(0x21, 0x26180063u);  /* 0063 int 0x21 */
  PUSH(BX);  /* 0065 push bx */
  PUSH(DS);  /* 0066 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0067 lds bx, ptr [bp + 0xe] */
  WR16(DS,BX,ES);  /* 006a mov word ptr [bx], es */
  WR16(DS,(uint16_t)(BX + 0x6),POP());  /* 006c pop word ptr [bx + 6] */
  BX = POP();  /* 006f pop bx */
  CYC(7); POLL(); goto L_0039;  /* 0070 jmp 0x39 */
 L_00ad:
  PUSH(get_flags());  /* 00ad pushf  */
  WR16(DS,(uint16_t)(BX + 0xe),POP());  /* 00ae pop word ptr [bx + 0xe] */
  WR16(DS,BX,AX);  /* 00b1 mov word ptr [bx], ax */
  WR16(DS,(uint16_t)(BX + 0x4),CX);  /* 00b3 mov word ptr [bx + 4], cx */
  WR16(DS,(uint16_t)(BX + 0x6),DX);  /* 00b6 mov word ptr [bx + 6], dx */
  WR16(DS,(uint16_t)(BX + 0x8),SI);  /* 00b9 mov word ptr [bx + 8], si */
  WR16(DS,(uint16_t)(BX + 0xa),DI);  /* 00bc mov word ptr [bx + 0xa], di */
  WR16(DS,(uint16_t)(BX + 0x2),POP());  /* 00bf pop word ptr [bx + 2] */
  CX = op_sbb16(CX, CX);  /* 00c2 sbb cx, cx */
  WR16(DS,(uint16_t)(BX + 0xc),CX);  /* 00c4 mov word ptr [bx + 0xc], cx */
  DS = POP();  /* 00c7 pop ds */
  CYC(12); if (!CF) { goto L_00cd; }  /* 00c8 jae 0xcd */
  WR16(DS,0x1dac,AX);  /* 00ca mov word ptr [0x1dac], ax */
  CYC(1);
 L_00cd:
  DF = 0;  /* 00cd cld  */
  DI = POP();  /* 00ce pop di */
  SI = POP();  /* 00cf pop si */
  BP = POP();  /* 00d0 pop bp */
  CYC(5); RETF();  /* 00d1 retf  */
}

void dos_2618_0072(void) {
  FN_ENTER(0x26180072u);
  PUSH(BP);  /* 0072 push bp */
  BP = SP;  /* 0073 mov bp, sp */
  PUSH(SI);  /* 0075 push si */
  PUSH(DI);  /* 0076 push di */
  PUSH(DS);  /* 0077 push ds */
  PUSH(get_flags());  /* 0078 pushf  */
  DX = POP();  /* 0079 pop dx */
  PUSH(DX);  /* 007a push dx */
  PUSH(SEG(0x2618));  /* 007b push cs */
  AX = 0xa4;  /* 007c mov ax, 0xa4 */
  PUSH(AX);  /* 007f push ax */
  DH = op_and8(DH, 0xc);  /* 0080 and dh, 0xc */
  PUSH(DX);  /* 0083 push dx */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0084 mov al, byte ptr [bp + 6] */
  AH = 0x35;  /* 0087 mov ah, 0x35 */
  CYC(16); rt_int(0x21, 0x26180089u);  /* 0089 int 0x21 */
  PUSH(ES);  /* 008b push es */
  PUSH(BX);  /* 008c push bx */
  PUSH(DS);  /* 008d push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 008e lds bx, ptr [bp + 8] */
  AX = RD16(DS,BX);  /* 0091 mov ax, word ptr [bx] */
  CX = RD16(DS,(uint16_t)(BX + 0x4));  /* 0093 mov cx, word ptr [bx + 4] */
  DX = RD16(DS,(uint16_t)(BX + 0x6));  /* 0096 mov dx, word ptr [bx + 6] */
  SI = RD16(DS,(uint16_t)(BX + 0x8));  /* 0099 mov si, word ptr [bx + 8] */
  DI = RD16(DS,(uint16_t)(BX + 0xa));  /* 009c mov di, word ptr [bx + 0xa] */
  BX = RD16(DS,(uint16_t)(BX + 0x2));  /* 009f mov bx, word ptr [bx + 2] */
  DS = POP();  /* 00a2 pop ds */
  CYC(12); { uint16_t o_ = POP(), s_ = POP(); set_flags(POP()); rt_int_vector(s_, o_, 0x261800a3u); if (RET_IP != 0x00a4) rt_badret(0x00a4, 0x261800a3u); }  /* 00a3 iret  */
  BP = SP;  /* 00a4 mov bp, sp */
  BP = op_add16(BP, 0x6);  /* 00a6 add bp, 6 */
  PUSH(BX);  /* 00a9 push bx */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00aa lds bx, ptr [bp + 0xc] */
  PUSH(get_flags());  /* 00ad pushf  */
  WR16(DS,(uint16_t)(BX + 0xe),POP());  /* 00ae pop word ptr [bx + 0xe] */
  WR16(DS,BX,AX);  /* 00b1 mov word ptr [bx], ax */
  WR16(DS,(uint16_t)(BX + 0x4),CX);  /* 00b3 mov word ptr [bx + 4], cx */
  WR16(DS,(uint16_t)(BX + 0x6),DX);  /* 00b6 mov word ptr [bx + 6], dx */
  WR16(DS,(uint16_t)(BX + 0x8),SI);  /* 00b9 mov word ptr [bx + 8], si */
  WR16(DS,(uint16_t)(BX + 0xa),DI);  /* 00bc mov word ptr [bx + 0xa], di */
  WR16(DS,(uint16_t)(BX + 0x2),POP());  /* 00bf pop word ptr [bx + 2] */
  CX = op_sbb16(CX, CX);  /* 00c2 sbb cx, cx */
  WR16(DS,(uint16_t)(BX + 0xc),CX);  /* 00c4 mov word ptr [bx + 0xc], cx */
  DS = POP();  /* 00c7 pop ds */
  CYC(16); if (!CF) { goto L_00cd; }  /* 00c8 jae 0xcd */
  WR16(DS,0x1dac,AX);  /* 00ca mov word ptr [0x1dac], ax */
  CYC(1);
 L_00cd:
  DF = 0;  /* 00cd cld  */
  DI = POP();  /* 00ce pop di */
  SI = POP();  /* 00cf pop si */
  BP = POP();  /* 00d0 pop bp */
  CYC(5); RETF();  /* 00d1 retf  */
}

void dos_2618_00d2(void) {
  FN_ENTER(0x261800d2u);
  goto L_00d2;
 L_00a9:
  PUSH(BX);  /* 00a9 push bx */
  { uint16_t a_ = (uint16_t)(BP + 0xc); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00aa lds bx, ptr [bp + 0xc] */
  PUSH(get_flags());  /* 00ad pushf  */
  WR16(DS,(uint16_t)(BX + 0xe),POP());  /* 00ae pop word ptr [bx + 0xe] */
  WR16(DS,BX,AX);  /* 00b1 mov word ptr [bx], ax */
  WR16(DS,(uint16_t)(BX + 0x4),CX);  /* 00b3 mov word ptr [bx + 4], cx */
  WR16(DS,(uint16_t)(BX + 0x6),DX);  /* 00b6 mov word ptr [bx + 6], dx */
  WR16(DS,(uint16_t)(BX + 0x8),SI);  /* 00b9 mov word ptr [bx + 8], si */
  WR16(DS,(uint16_t)(BX + 0xa),DI);  /* 00bc mov word ptr [bx + 0xa], di */
  WR16(DS,(uint16_t)(BX + 0x2),POP());  /* 00bf pop word ptr [bx + 2] */
  CX = op_sbb16(CX, CX);  /* 00c2 sbb cx, cx */
  WR16(DS,(uint16_t)(BX + 0xc),CX);  /* 00c4 mov word ptr [bx + 0xc], cx */
  DS = POP();  /* 00c7 pop ds */
  CYC(14); if (!CF) { goto L_00cd; }  /* 00c8 jae 0xcd */
  WR16(DS,0x1dac,AX);  /* 00ca mov word ptr [0x1dac], ax */
  CYC(1);
 L_00cd:
  DF = 0;  /* 00cd cld  */
  DI = POP();  /* 00ce pop di */
  SI = POP();  /* 00cf pop si */
  BP = POP();  /* 00d0 pop bp */
  CYC(5); RETF();  /* 00d1 retf  */
 L_00d2:
  PUSH(BP);  /* 00d2 push bp */
  BP = SP;  /* 00d3 mov bp, sp */
  PUSH(SI);  /* 00d5 push si */
  PUSH(DI);  /* 00d6 push di */
  PUSH(DS);  /* 00d7 push ds */
  PUSH(get_flags());  /* 00d8 pushf  */
  DX = POP();  /* 00d9 pop dx */
  PUSH(DX);  /* 00da push dx */
  PUSH(SEG(0x2618));  /* 00db push cs */
  AX = 0x10b;  /* 00dc mov ax, 0x10b */
  PUSH(AX);  /* 00df push ax */
  DH = op_and8(DH, 0xc);  /* 00e0 and dh, 0xc */
  PUSH(DX);  /* 00e3 push dx */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 00e4 mov al, byte ptr [bp + 6] */
  AH = 0x35;  /* 00e7 mov ah, 0x35 */
  CYC(16); rt_int(0x21, 0x261800e9u);  /* 00e9 int 0x21 */
  PUSH(ES);  /* 00eb push es */
  PUSH(BX);  /* 00ec push bx */
  { uint16_t a_ = (uint16_t)(BP + 0x10); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00ed lds bx, ptr [bp + 0x10] */
  ES = RD16(DS,BX);  /* 00f0 mov es, word ptr [bx] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x6)));  /* 00f2 push word ptr [bx + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00f5 lds bx, ptr [bp + 8] */
  AX = RD16(DS,BX);  /* 00f8 mov ax, word ptr [bx] */
  CX = RD16(DS,(uint16_t)(BX + 0x4));  /* 00fa mov cx, word ptr [bx + 4] */
  DX = RD16(DS,(uint16_t)(BX + 0x6));  /* 00fd mov dx, word ptr [bx + 6] */
  SI = RD16(DS,(uint16_t)(BX + 0x8));  /* 0100 mov si, word ptr [bx + 8] */
  DI = RD16(DS,(uint16_t)(BX + 0xa));  /* 0103 mov di, word ptr [bx + 0xa] */
  BX = RD16(DS,(uint16_t)(BX + 0x2));  /* 0106 mov bx, word ptr [bx + 2] */
  DS = POP();  /* 0109 pop ds */
  CYC(14); { uint16_t o_ = POP(), s_ = POP(); set_flags(POP()); rt_int_vector(s_, o_, 0x2618010au); if (RET_IP != 0x010b) rt_badret(0x010b, 0x2618010au); }  /* 010a iret  */
  BP = SP;  /* 010b mov bp, sp */
  BP = op_add16(BP, 0x6);  /* 010d add bp, 6 */
  PUSH(BX);  /* 0110 push bx */
  PUSH(DS);  /* 0111 push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x10); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0112 lds bx, ptr [bp + 0x10] */
  WR16(DS,BX,ES);  /* 0115 mov word ptr [bx], es */
  WR16(DS,(uint16_t)(BX + 0x6),POP());  /* 0117 pop word ptr [bx + 6] */
  BX = POP();  /* 011a pop bx */
  CYC(9); POLL(); goto L_00a9;  /* 011b jmp 0xa9 */
}

void dos_2618_011d(void) {
  FN_ENTER(0x2618011du);
  PUSH(BP);  /* 011d push bp */
  BP = SP;  /* 011e mov bp, sp */
  PUSH(SI);  /* 0120 push si */
  PUSH(DI);  /* 0121 push di */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0122 mov dx, word ptr [bp + 8] */
  AL = RD8(SS,(uint16_t)(BP + 0xa));  /* 0125 mov al, byte ptr [bp + 0xa] */
  AH = RD8(SS,(uint16_t)(BP + 0x6));  /* 0128 mov ah, byte ptr [bp + 6] */
  CYC(8); rt_int(0x21, 0x2618012bu);  /* 012b int 0x21 */
  CYC(1); if (!CF) { goto L_0132; }  /* 012d jae 0x132 */
  WR16(DS,0x1dac,AX);  /* 012f mov word ptr [0x1dac], ax */
  CYC(1);
 L_0132:
  DI = POP();  /* 0132 pop di */
  SI = POP();  /* 0133 pop si */
  BP = POP();  /* 0134 pop bp */
  CYC(4); RETF();  /* 0135 retf  */
}

void bios_262c_000a(void) {
  FN_ENTER(0x262c000au);
  PUSH(BP);  /* 000a push bp */
  BP = SP;  /* 000b mov bp, sp */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 000d mov bx, word ptr [bp + 6] */
  AX = 0x6f05;  /* 0010 mov ax, 0x6f05 */
  CYC(5); rt_int(0x10, 0x262c0013u);  /* 0013 int 0x10 */
  BP = POP();  /* 0015 pop bp */
  CYC(2); RETF();  /* 0016 retf  */
}

void bios_262c_0017(void) {
  FN_ENTER(0x262c0017u);
  PUSH(BP);  /* 0017 push bp */
  BP = SP;  /* 0018 mov bp, sp */
  PUSH(ES);  /* 001a push es */
  PUSH(DI);  /* 001b push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 001c les di, ptr [bp + 6] */
  AH = 0xf;  /* 001f mov ah, 0xf */
  CYC(7); rt_int(0x10, 0x262c0021u);  /* 0021 int 0x10 */
  BL = op_xor8(BL, BL);  /* 0023 xor bl, bl */
  AX = BX;  /* 0025 mov ax, bx */
  CYC(3); str_stos16(0, DS);  /* 0027 stosw word ptr es:[di], ax */
  AX = 0x6f04;  /* 0028 mov ax, 0x6f04 */
  CYC(2); rt_int(0x10, 0x262c002bu);  /* 002b int 0x10 */
  AH = op_xor8(AH, AH);  /* 002d xor ah, ah */
  CYC(2); str_stos16(0, DS);  /* 002f stosw word ptr es:[di], ax */
  AX = BX;  /* 0030 mov ax, bx */
  CYC(2); str_stos16(0, DS);  /* 0032 stosw word ptr es:[di], ax */
  AX = CX;  /* 0033 mov ax, cx */
  CYC(2); str_stos16(0, DS);  /* 0035 stosw word ptr es:[di], ax */
  DI = POP();  /* 0036 pop di */
  ES = POP();  /* 0037 pop es */
  BP = POP();  /* 0038 pop bp */
  CYC(4); RETF();  /* 0039 retf  */
}

void io_262c_003a(void) {
  FN_ENTER(0x262c003au);
  DX = 0x3c4;  /* 003a mov dx, 0x3c4 */
  AL = 0x6;  /* 003d mov al, 6 */
  AH = 0xea;  /* 003f mov ah, 0xea */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0041 out dx, ax */
  CYC(1); RETF();  /* 0042 retf  */
}

void io_262c_0043(void) {
  FN_ENTER(0x262c0043u);
  DX = 0x3c4;  /* 0043 mov dx, 0x3c4 */
  AL = 0x6;  /* 0046 mov al, 6 */
  AH = 0xae;  /* 0048 mov ah, 0xae */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 004a out dx, ax */
  CYC(1); RETF();  /* 004b retf  */
}

void io_262c_004c(void) {
  FN_ENTER(0x262c004cu);
  DX = 0x3c4;  /* 004c mov dx, 0x3c4 */
  AL = 0x6;  /* 004f mov al, 6 */
  AH = 0xea;  /* 0051 mov ah, 0xea */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0053 out dx, ax */
  DX = 0x3c4;  /* 0054 mov dx, 0x3c4 */
  AL = 0xe0;  /* 0057 mov al, 0xe0 */
  CYC(3); rt_out(DX, AL);  /* 0059 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 005a inc dx */
  CYC(2); AL = rt_in(DX);  /* 005b in al, dx */
  AL = op_or8(AL, 0x80);  /* 005c or al, 0x80 */
  CYC(2); rt_out(DX, AL);  /* 005e out dx, al */
  DX = 0x3c4;  /* 005f mov dx, 0x3c4 */
  AL = 0x6;  /* 0062 mov al, 6 */
  AH = 0xae;  /* 0064 mov ah, 0xae */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0066 out dx, ax */
  CYC(1); RETF();  /* 0067 retf  */
}

void io_2634_0004(void) {
  FN_ENTER(0x26340004u);
  DX = 0x3bf;  /* 0004 mov dx, 0x3bf */
  AL = 0x3;  /* 0007 mov al, 3 */
  CYC(3); rt_out(DX, AL);  /* 0009 out dx, al */
  PUSH(AX);  /* 000a push ax */
  DX = 0x3cc;  /* 000b mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 000e in al, dx */
  /* 000f test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_0019; }  /* 0011 je 0x19 */
  DX = 0x3d0;  /* 0013 mov dx, 0x3d0 */
  CYC(2); goto L_001c;  /* 0016 jmp 0x1c */
 L_0019:
  DX = 0x3b0;  /* 0019 mov dx, 0x3b0 */
  CYC(1);
 L_001c:
  AX = POP();  /* 001c pop ax */
  DX = op_add16(DX, 0x8);  /* 001d add dx, 8 */
  AL = 0xa0;  /* 0020 mov al, 0xa0 */
  CYC(4); rt_out(DX, AL);  /* 0022 out dx, al */
  CYC(1); RETF();  /* 0023 retf  */
}

void io_2634_0018(void) {
  FN_ENTER(0x26340018u);
  ;  /* 0018 nop  */
  DX = 0x3b0;  /* 0019 mov dx, 0x3b0 */
  AX = POP();  /* 001c pop ax */
  DX = op_add16(DX, 0x8);  /* 001d add dx, 8 */
  AL = 0xa0;  /* 0020 mov al, 0xa0 */
  CYC(6); rt_out(DX, AL);  /* 0022 out dx, al */
  CYC(1); RETF();  /* 0023 retf  */
}

void io_2634_0024(void) {
  FN_ENTER(0x26340024u);
  DX = 0x3bf;  /* 0024 mov dx, 0x3bf */
  AL = 0x3;  /* 0027 mov al, 3 */
  CYC(3); rt_out(DX, AL);  /* 0029 out dx, al */
  PUSH(AX);  /* 002a push ax */
  DX = 0x3cc;  /* 002b mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 002e in al, dx */
  /* 002f test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_0039; }  /* 0031 je 0x39 */
  DX = 0x3d0;  /* 0033 mov dx, 0x3d0 */
  CYC(2); goto L_003c;  /* 0036 jmp 0x3c */
 L_0039:
  DX = 0x3b0;  /* 0039 mov dx, 0x3b0 */
  CYC(1);
 L_003c:
  AX = POP();  /* 003c pop ax */
  DX = op_add16(DX, 0x8);  /* 003d add dx, 8 */
  AL = 0xa0;  /* 0040 mov al, 0xa0 */
  CYC(4); rt_out(DX, AL);  /* 0042 out dx, al */
  CYC(1); RETF();  /* 0043 retf  */
}

void io_2638_0004(void) {
  FN_ENTER(0x26380004u);
  DX = 0x3ce;  /* 0004 mov dx, 0x3ce */
  AL = 0xf;  /* 0007 mov al, 0xf */
  AH = 0x5;  /* 0009 mov ah, 5 */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 000b out dx, ax */
  PUSH(AX);  /* 000c push ax */
  DX = 0x3cc;  /* 000d mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 0010 in al, dx */
  /* 0011 test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_001b; }  /* 0013 je 0x1b */
  DX = 0x3d0;  /* 0015 mov dx, 0x3d0 */
  CYC(2); goto L_001e;  /* 0018 jmp 0x1e */
 L_001b:
  DX = 0x3b0;  /* 001b mov dx, 0x3b0 */
  CYC(1);
 L_001e:
  AX = POP();  /* 001e pop ax */
  DX = op_add16(DX, 0x4);  /* 001f add dx, 4 */
  AL = 0x29;  /* 0022 mov al, 0x29 */
  AH = 0x85;  /* 0024 mov ah, 0x85 */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0026 out dx, ax */
  DX = 0x3c4;  /* 0027 mov dx, 0x3c4 */
  AL = 0x6;  /* 002a mov al, 6 */
  AH = 0x48;  /* 002c mov ah, 0x48 */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 002e out dx, ax */
  CYC(1); RETF();  /* 002f retf  */
}

void io_2638_001a(void) {
  FN_ENTER(0x2638001au);
  ;  /* 001a nop  */
  DX = 0x3b0;  /* 001b mov dx, 0x3b0 */
  AX = POP();  /* 001e pop ax */
  DX = op_add16(DX, 0x4);  /* 001f add dx, 4 */
  AL = 0x29;  /* 0022 mov al, 0x29 */
  AH = 0x85;  /* 0024 mov ah, 0x85 */
  CYC(7); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0026 out dx, ax */
  DX = 0x3c4;  /* 0027 mov dx, 0x3c4 */
  AL = 0x6;  /* 002a mov al, 6 */
  AH = 0x48;  /* 002c mov ah, 0x48 */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 002e out dx, ax */
  CYC(1); RETF();  /* 002f retf  */
}

void io_2638_0030(void) {
  FN_ENTER(0x26380030u);
  DX = 0x3ce;  /* 0030 mov dx, 0x3ce */
  AL = 0xf;  /* 0033 mov al, 0xf */
  AH = 0x0;  /* 0035 mov ah, 0 */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0037 out dx, ax */
  PUSH(AX);  /* 0038 push ax */
  DX = 0x3cc;  /* 0039 mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 003c in al, dx */
  /* 003d test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_0047; }  /* 003f je 0x47 */
  DX = 0x3d0;  /* 0041 mov dx, 0x3d0 */
  CYC(2); goto L_004a;  /* 0044 jmp 0x4a */
 L_0047:
  DX = 0x3b0;  /* 0047 mov dx, 0x3b0 */
  CYC(1);
 L_004a:
  AX = POP();  /* 004a pop ax */
  DX = op_add16(DX, 0x4);  /* 004b add dx, 4 */
  AL = 0x29;  /* 004e mov al, 0x29 */
  AH = 0x0;  /* 0050 mov ah, 0 */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0052 out dx, ax */
  DX = 0x3c4;  /* 0053 mov dx, 0x3c4 */
  AL = 0x6;  /* 0056 mov al, 6 */
  AH = 0x0;  /* 0058 mov ah, 0 */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 005a out dx, ax */
  CYC(1); RETF();  /* 005b retf  */
}

void io_2638_0046(void) {
  FN_ENTER(0x26380046u);
  ;  /* 0046 nop  */
  DX = 0x3b0;  /* 0047 mov dx, 0x3b0 */
  AX = POP();  /* 004a pop ax */
  DX = op_add16(DX, 0x4);  /* 004b add dx, 4 */
  AL = 0x29;  /* 004e mov al, 0x29 */
  AH = 0x0;  /* 0050 mov ah, 0 */
  CYC(7); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0052 out dx, ax */
  DX = 0x3c4;  /* 0053 mov dx, 0x3c4 */
  AL = 0x6;  /* 0056 mov al, 6 */
  AH = 0x0;  /* 0058 mov ah, 0 */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 005a out dx, ax */
  CYC(1); RETF();  /* 005b retf  */
}

void fn_2638_005c(void) {
  FN_ENTER(0x2638005cu);
  PUSH(BP);  /* 005c push bp */
  BP = SP;  /* 005d mov bp, sp */
  PUSH(DS);  /* 005f push ds */
  PUSH(SI);  /* 0060 push si */
  PUSH(ES);  /* 0061 push es */
  PUSH(DI);  /* 0062 push di */
  AX = 0xc000;  /* 0063 mov ax, 0xc000 */
  DS = AX;  /* 0066 mov ds, ax */
  SI = 0x7d;  /* 0068 mov si, 0x7d */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 006b les di, ptr [bp + 6] */
  CX = 0x4;  /* 006e mov cx, 4 */
  CYC(12); str_movs8(1, DS);  /* 0071 rep movsb byte ptr es:[di], byte ptr [si] */
  DI = POP();  /* 0073 pop di */
  ES = POP();  /* 0074 pop es */
  SI = POP();  /* 0075 pop si */
  DS = POP();  /* 0076 pop ds */
  BP = POP();  /* 0077 pop bp */
  CYC(6); RETF();  /* 0078 retf  */
}

void io_2638_0079(void) {
  FN_ENTER(0x26380079u);
  DX = 0x3c4;  /* 0079 mov dx, 0x3c4 */
  AL = 0x11;  /* 007c mov al, 0x11 */
  CYC(3); rt_out(DX, AL);  /* 007e out dx, al */
  DX = (uint16_t)(DX + 1);  /* 007f inc dx */
  CYC(2); AL = rt_in(DX);  /* 0080 in al, dx */
  AL = op_and8(AL, 0x7f);  /* 0081 and al, 0x7f */
  CYC(2); rt_out(DX, AL);  /* 0083 out dx, al */
  CYC(1); RETF();  /* 0084 retf  */
}

void fn_2641_0002(void) {
  FN_ENTER(0x26410002u);
  PUSH(BP);  /* 0002 push bp */
  BP = SP;  /* 0003 mov bp, sp */
  PUSH(SI);  /* 0005 push si */
  PUSH(DI);  /* 0006 push di */
  BX = DS;  /* 0007 mov bx, ds */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0009 les di, ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 000c lds si, ptr [bp + 6] */
  AX = op_xor16(AX, AX);  /* 000f xor ax, ax */
  CX = 0xffff;  /* 0011 mov cx, 0xffff */
  CYC(10); str_scas8(2, DS);  /* 0014 repne scasb al, byte ptr es:[di] */
  CX = (uint16_t)~CX;  /* 0016 not cx */
  DI = (uint16_t)(DI - CX);  /* 0018 sub di, cx */
  DX = RD16(SS,(uint16_t)(BP + 0xe));  /* 001a mov dx, word ptr [bp + 0xe] */
  /* 001d cmp cx, dx  -- folded into the jump below */
  CYC(5); if (CX < DX) { goto L_0023; }  /* 001f jb 0x23 */
  CX = DX;  /* 0021 mov cx, dx */
  CYC(1);
 L_0023:
  AX = op_or16(AX, AX);  /* 0023 or ax, ax */
  CYC(2); str_cmps8(1, DS);  /* 0025 repe cmpsb byte ptr [si], byte ptr es:[di] */
  CYC(1); if (ZF) { goto L_002f; }  /* 0027 je 0x2f */
  AX = op_sbb16(AX, AX);  /* 0029 sbb ax, ax */
  CF = !CF;  /* 002b cmc  */
  AX = op_adc16(AX, 0x0);  /* 002c adc ax, 0 */
  CYC(3);
 L_002f:
  DS = BX;  /* 002f mov ds, bx */
  DI = POP();  /* 0031 pop di */
  SI = POP();  /* 0032 pop si */
  BP = POP();  /* 0033 pop bp */
  CYC(5); RETF();  /* 0034 retf  */
}

void io_2644_0005(void) {
  FN_ENTER(0x26440005u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0005 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0008 in al, dx */
  PUSH(DS);  /* 0009 push ds */
  PUSH(SI);  /* 000a push si */
  PUSH(ES);  /* 000b push es */
  PUSH(DI);  /* 000c push di */
  AX = 0xc000;  /* 000d mov ax, 0xc000 */
  DS = AX;  /* 0010 mov ds, ax */
  SI = 0x37;  /* 0012 mov si, 0x37 */
  AX = op_xor16(AX, AX);  /* 0015 xor ax, ax */
  AL = RD8(DS,SI);  /* 0017 mov al, byte ptr [si] */
  SI = AX;  /* 0019 mov si, ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 001b les di, ptr [bp + 6] */
  CX = 0x4;  /* 001e mov cx, 4 */
  CYC(13); str_movs8(1, DS);  /* 0021 rep movsb byte ptr es:[di], byte ptr [si] */
  DI = POP();  /* 0023 pop di */
  ES = POP();  /* 0024 pop es */
  SI = POP();  /* 0025 pop si */
  DS = POP();  /* 0026 pop ds */
  BP = POP();  /* 0027 pop bp */
  CYC(6); RETF();  /* 0028 retf  */
}

void fn_2644_0006(void) {
  FN_ENTER(0x26440006u);
  PUSH(BP);  /* 0006 push bp */
  BP = SP;  /* 0007 mov bp, sp */
  PUSH(DS);  /* 0009 push ds */
  PUSH(SI);  /* 000a push si */
  PUSH(ES);  /* 000b push es */
  PUSH(DI);  /* 000c push di */
  AX = 0xc000;  /* 000d mov ax, 0xc000 */
  DS = AX;  /* 0010 mov ds, ax */
  SI = 0x37;  /* 0012 mov si, 0x37 */
  AX = op_xor16(AX, AX);  /* 0015 xor ax, ax */
  AL = RD8(DS,SI);  /* 0017 mov al, byte ptr [si] */
  SI = AX;  /* 0019 mov si, ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 001b les di, ptr [bp + 6] */
  CX = 0x4;  /* 001e mov cx, 4 */
  CYC(15); str_movs8(1, DS);  /* 0021 rep movsb byte ptr es:[di], byte ptr [si] */
  DI = POP();  /* 0023 pop di */
  ES = POP();  /* 0024 pop es */
  SI = POP();  /* 0025 pop si */
  DS = POP();  /* 0026 pop ds */
  BP = POP();  /* 0027 pop bp */
  CYC(6); RETF();  /* 0028 retf  */
}

void io_2644_0029(void) {
  FN_ENTER(0x26440029u);
  DX = 0x3bf;  /* 0029 mov dx, 0x3bf */
  AL = 0x3;  /* 002c mov al, 3 */
  CYC(3); rt_out(DX, AL);  /* 002e out dx, al */
  PUSH(AX);  /* 002f push ax */
  DX = 0x3cc;  /* 0030 mov dx, 0x3cc */
  CYC(3); AL = rt_in(DX);  /* 0033 in al, dx */
  /* 0034 test al, 1  -- folded into the jump below */
  CYC(2); if ((AL & 0x1) == 0) { goto L_003e; }  /* 0036 je 0x3e */
  DX = 0x3d0;  /* 0038 mov dx, 0x3d0 */
  CYC(2); goto L_0041;  /* 003b jmp 0x41 */
 L_003e:
  DX = 0x3b0;  /* 003e mov dx, 0x3b0 */
  CYC(1);
 L_0041:
  AX = POP();  /* 0041 pop ax */
  DX = op_add16(DX, 0x8);  /* 0042 add dx, 8 */
  AL = 0xa0;  /* 0045 mov al, 0xa0 */
  CYC(4); rt_out(DX, AL);  /* 0047 out dx, al */
  CYC(1); RETF();  /* 0048 retf  */
}

void io_2648_0009(void) {
  FN_ENTER(0x26480009u);
  WR8(SS,(uint16_t)(BP + SI + 0x46e8),op_add8(RD8(SS,(uint16_t)(BP + SI + 0x46e8)), BH));  /* 0009 add byte ptr [bp + si + 0x46e8], bh */
  AL = 0x1e;  /* 000d mov al, 0x1e */
  CYC(3); rt_out(DX, AL);  /* 000f out dx, al */
  CYC(1); RETF();  /* 0010 retf  */
}

void io_2648_000a(void) {
  FN_ENTER(0x2648000au);
  DX = 0x46e8;  /* 000a mov dx, 0x46e8 */
  AL = 0x1e;  /* 000d mov al, 0x1e */
  CYC(3); rt_out(DX, AL);  /* 000f out dx, al */
  CYC(1); RETF();  /* 0010 retf  */
}

void io_2648_0011(void) {
  FN_ENTER(0x26480011u);
  DX = 0x46e8;  /* 0011 mov dx, 0x46e8 */
  AL = 0xe;  /* 0014 mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 0016 out dx, al */
  CYC(1); RETF();  /* 0017 retf  */
}

void io_2648_0018(void) {
  FN_ENTER(0x26480018u);
  PUSH(BP);  /* 0018 push bp */
  BP = SP;  /* 0019 mov bp, sp */
  DX = 0x46e8;  /* 001b mov dx, 0x46e8 */
  AL = 0x1e;  /* 001e mov al, 0x1e */
  CYC(5); rt_out(DX, AL);  /* 0020 out dx, al */
  DX = 0x46e8;  /* 0021 mov dx, 0x46e8 */
  AL = 0x1e;  /* 0024 mov al, 0x1e */
  CYC(3); rt_out(DX, AL);  /* 0026 out dx, al */
  DX = 0x103;  /* 0027 mov dx, 0x103 */
  CYC(2); AL = rt_in(DX);  /* 002a in al, dx */
  AL = op_or8(AL, 0x80);  /* 002b or al, 0x80 */
  CYC(2); rt_out(DX, AL);  /* 002d out dx, al */
  DX = 0x46e8;  /* 002e mov dx, 0x46e8 */
  AL = 0xe;  /* 0031 mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 0033 out dx, al */
  DX = 0x46e8;  /* 0034 mov dx, 0x46e8 */
  AL = 0xe;  /* 0037 mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 0039 out dx, al */
  BP = POP();  /* 003a pop bp */
  CYC(2); RETF();  /* 003b retf  */
}

void io_2648_003c(void) {
  FN_ENTER(0x2648003cu);
  PUSH(BP);  /* 003c push bp */
  BP = SP;  /* 003d mov bp, sp */
  DX = 0x46e8;  /* 003f mov dx, 0x46e8 */
  AL = 0x1e;  /* 0042 mov al, 0x1e */
  CYC(5); rt_out(DX, AL);  /* 0044 out dx, al */
  DX = 0x46e8;  /* 0045 mov dx, 0x46e8 */
  AL = 0x1e;  /* 0048 mov al, 0x1e */
  CYC(3); rt_out(DX, AL);  /* 004a out dx, al */
  DX = 0x103;  /* 004b mov dx, 0x103 */
  CYC(2); AL = rt_in(DX);  /* 004e in al, dx */
  AL = op_and8(AL, 0x7f);  /* 004f and al, 0x7f */
  CYC(2); rt_out(DX, AL);  /* 0051 out dx, al */
  DX = 0x46e8;  /* 0052 mov dx, 0x46e8 */
  AL = 0xe;  /* 0055 mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 0057 out dx, al */
  DX = 0x46e8;  /* 0058 mov dx, 0x46e8 */
  AL = 0xe;  /* 005b mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 005d out dx, al */
  BP = POP();  /* 005e pop bp */
  CYC(2); RETF();  /* 005f retf  */
}

void io_2648_0060(void) {
  FN_ENTER(0x26480060u);
  DX = 0x46e8;  /* 0060 mov dx, 0x46e8 */
  AL = 0x1e;  /* 0063 mov al, 0x1e */
  CYC(3); rt_out(DX, AL);  /* 0065 out dx, al */
  DX = 0x103;  /* 0066 mov dx, 0x103 */
  CYC(2); AL = rt_in(DX);  /* 0069 in al, dx */
  AL = op_or8(AL, 0x80);  /* 006a or al, 0x80 */
  CYC(2); rt_out(DX, AL);  /* 006c out dx, al */
  DX = 0x46e8;  /* 006d mov dx, 0x46e8 */
  AL = 0xe;  /* 0070 mov al, 0xe */
  CYC(3); rt_out(DX, AL);  /* 0072 out dx, al */
  DX = 0x3d6;  /* 0073 mov dx, 0x3d6 */
  AL = 0xb;  /* 0076 mov al, 0xb */
  AH = 0x1;  /* 0078 mov ah, 1 */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 007a out dx, ax */
  CYC(1); RETF();  /* 007b retf  */
}

void fn_2651_0008(void) {
  FN_ENTER(0x26510008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  PUSH(ES);  /* 000b push es */
  PUSH(DI);  /* 000c push di */
  PUSH(DS);  /* 000d push ds */
  PUSH(SI);  /* 000e push si */
  AX = 0xc000;  /* 000f mov ax, 0xc000 */
  DS = AX;  /* 0012 mov ds, ax */
  SI = 0x31;  /* 0014 mov si, 0x31 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0017 les di, ptr [bp + 6] */
  CX = 0x9;  /* 001a mov cx, 9 */
  CYC(12); str_movs8(1, DS);  /* 001d rep movsb byte ptr es:[di], byte ptr [si] */
  SI = POP();  /* 001f pop si */
  DS = POP();  /* 0020 pop ds */
  DI = POP();  /* 0021 pop di */
  ES = POP();  /* 0022 pop es */
  BP = POP();  /* 0023 pop bp */
  CYC(6); RETF();  /* 0024 retf  */
}

void fn_2651_0025(void) {
  FN_ENTER(0x26510025u);
  PUSH(DS);  /* 0025 push ds */
  PUSH(SI);  /* 0026 push si */
  AX = 0xc000;  /* 0027 mov ax, 0xc000 */
  DS = AX;  /* 002a mov ds, ax */
  SI = 0x43;  /* 002c mov si, 0x43 */
  AL = RD8(DS,SI);  /* 002f mov al, byte ptr [si] */
  AH = op_xor8(AH, AH);  /* 0031 xor ah, ah */
  SI = POP();  /* 0033 pop si */
  DS = POP();  /* 0034 pop ds */
  CYC(10); RETF();  /* 0035 retf  */
}

void io_2651_0036(void) {
  FN_ENTER(0x26510036u);
  PUSH(ES);  /* 0036 push es */
  PUSH(BX);  /* 0037 push bx */
  AX = 0xc000;  /* 0038 mov ax, 0xc000 */
  ES = AX;  /* 003b mov es, ax */
  BX = 0x10;  /* 003d mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 0040 mov dx, word ptr es:[bx] */
  BX = POP();  /* 0043 pop bx */
  ES = POP();  /* 0044 pop es */
  AL = 0xbb;  /* 0045 mov al, 0xbb */
  CYC(10); rt_out(DX, AL);  /* 0047 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0048 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0049 in al, dx */
  AH = op_xor8(AH, AH);  /* 004a xor ah, ah */
  CYC(2); RETF();  /* 004c retf  */
}

void io_2651_004d(void) {
  FN_ENTER(0x2651004du);
  PUSH(BP);  /* 004d push bp */
  BP = SP;  /* 004e mov bp, sp */
  PUSH(ES);  /* 0050 push es */
  PUSH(BX);  /* 0051 push bx */
  AX = 0xc000;  /* 0052 mov ax, 0xc000 */
  ES = AX;  /* 0055 mov es, ax */
  BX = 0x10;  /* 0057 mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 005a mov dx, word ptr es:[bx] */
  BX = POP();  /* 005d pop bx */
  ES = POP();  /* 005e pop es */
  AL = 0xbb;  /* 005f mov al, 0xbb */
  CYC(12); rt_out(DX, AL);  /* 0061 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0062 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0063 in al, dx */
  AH = AL;  /* 0064 mov ah, al */
  AH = (uint8_t)(AH & 0xf0);  /* 0066 and ah, 0xf0 */
  AH = op_or8(AH, RD8(SS,(uint16_t)(BP + 0x6)));  /* 0069 or ah, byte ptr [bp + 6] */
  AL = 0xbb;  /* 006c mov al, 0xbb */
  DX = op_dec16(DX);  /* 006e dec dx */
  CYC(6); rt_out(DX, AL); rt_out(DX+1, AH);  /* 006f out dx, ax */
  BP = POP();  /* 0070 pop bp */
  CYC(2); RETF();  /* 0071 retf  */
}

void fn_2651_0072(void) {
  FN_ENTER(0x26510072u);
  PUSH(ES);  /* 0072 push es */
  PUSH(BX);  /* 0073 push bx */
  AX = 0xc000;  /* 0074 mov ax, 0xc000 */
  ES = AX;  /* 0077 mov es, ax */
  BX = 0x10;  /* 0079 mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 007c mov dx, word ptr es:[bx] */
  BX = POP();  /* 007f pop bx */
  ES = POP();  /* 0080 pop es */
  AX = DX;  /* 0081 mov ax, dx */
  CYC(10); RETF();  /* 0083 retf  */
}

void io_2651_0084(void) {
  FN_ENTER(0x26510084u);
  PUSH(ES);  /* 0084 push es */
  PUSH(BX);  /* 0085 push bx */
  AX = 0xc000;  /* 0086 mov ax, 0xc000 */
  ES = AX;  /* 0089 mov es, ax */
  BX = 0x10;  /* 008b mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 008e mov dx, word ptr es:[bx] */
  BX = POP();  /* 0091 pop bx */
  ES = POP();  /* 0092 pop es */
  AL = 0xbe;  /* 0093 mov al, 0xbe */
  CYC(10); rt_out(DX, AL);  /* 0095 out dx, al */
  DL = (uint8_t)(DL + 1);  /* 0096 inc dl */
  CYC(2); AL = rt_in(DX);  /* 0098 in al, dx */
  AH = AL;  /* 0099 mov ah, al */
  AH = op_and8(AH, 0xf7);  /* 009b and ah, 0xf7 */
  DL = op_dec8(DL);  /* 009e dec dl */
  AL = 0xbe;  /* 00a0 mov al, 0xbe */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 00a2 out dx, ax */
  CYC(1); RETF();  /* 00a3 retf  */
}

void io_2651_00a4(void) {
  FN_ENTER(0x265100a4u);
  PUSH(ES);  /* 00a4 push es */
  PUSH(BX);  /* 00a5 push bx */
  AX = 0xc000;  /* 00a6 mov ax, 0xc000 */
  ES = AX;  /* 00a9 mov es, ax */
  BX = 0x10;  /* 00ab mov bx, 0x10 */
  DX = RD16(ES,BX);  /* 00ae mov dx, word ptr es:[bx] */
  BX = POP();  /* 00b1 pop bx */
  ES = POP();  /* 00b2 pop es */
  AL = 0xbe;  /* 00b3 mov al, 0xbe */
  CYC(10); rt_out(DX, AL);  /* 00b5 out dx, al */
  DL = (uint8_t)(DL + 1);  /* 00b6 inc dl */
  CYC(2); AL = rt_in(DX);  /* 00b8 in al, dx */
  AH = AL;  /* 00b9 mov ah, al */
  AH = op_or8(AH, 0x8);  /* 00bb or ah, 8 */
  DL = op_dec8(DL);  /* 00be dec dl */
  AL = 0xbe;  /* 00c0 mov al, 0xbe */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 00c2 out dx, ax */
  CYC(1); RETF();  /* 00c3 retf  */
}

void fn_2651_00c4(void) {
  FN_ENTER(0x265100c4u);
  PUSH(DS);  /* 00c4 push ds */
  PUSH(SI);  /* 00c5 push si */
  AX = 0xc000;  /* 00c6 mov ax, 0xc000 */
  DS = AX;  /* 00c9 mov ds, ax */
  SI = 0x42;  /* 00cb mov si, 0x42 */
  AL = RD8(DS,SI);  /* 00ce mov al, byte ptr [si] */
  AH = op_xor8(AH, AH);  /* 00d0 xor ah, ah */
  SI = POP();  /* 00d2 pop si */
  DS = POP();  /* 00d3 pop ds */
  CYC(10); RETF();  /* 00d4 retf  */
}

void bios_2651_00d5(void) {
  FN_ENTER(0x265100d5u);
  PUSH(BP);  /* 00d5 push bp */
  BP = SP;  /* 00d6 mov bp, sp */
  PUSH(BP);  /* 00d8 push bp */
  PUSH(ES);  /* 00d9 push es */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 00da mov al, byte ptr [bp + 6] */
  AH = 0x12;  /* 00dd mov ah, 0x12 */
  BX = 0x5506;  /* 00df mov bx, 0x5506 */
  BP = 0xffff;  /* 00e2 mov bp, 0xffff */
  CYC(9); rt_int(0x10, 0x265100e5u);  /* 00e5 int 0x10 */
  AX = BP;  /* 00e7 mov ax, bp */
  ES = POP();  /* 00e9 pop es */
  BP = POP();  /* 00ea pop bp */
  BP = POP();  /* 00eb pop bp */
  CYC(5); RETF();  /* 00ec retf  */
}

void fn_2662_0008(void) {
  FN_ENTER(0x26620008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  SP = (uint16_t)(SP - 0x118);  /* 000b sub sp, 0x118 */
  WR8(SS,(uint16_t)(BP - 0x117),0x4f);  /* 000f mov byte ptr [bp - 0x117], 0x4f */
  WR8(SS,(uint16_t)(BP - 0x118),0x0);  /* 0014 mov byte ptr [bp - 0x118], 0 */
  DX = SS;  /* 0019 mov dx, ss */
  AX = (uint16_t)(BP - 0x100);  /* 001b lea ax, [bp - 0x100] */
  AX = DX;  /* 001f mov ax, dx */
  DX = op_xor16(DX, DX);  /* 0021 xor dx, dx */
  WR16(SS,(uint16_t)(BP - 0x108),AX);  /* 0023 mov word ptr [bp - 0x108], ax */
  AX = (uint16_t)(BP - 0x100);  /* 0027 lea ax, [bp - 0x100] */
  WR16(SS,(uint16_t)(BP - 0x10e),AX);  /* 002b mov word ptr [bp - 0x10e], ax */
  PUSH(SS);  /* 002f push ss */
  AX = (uint16_t)(BP - 0x108);  /* 0030 lea ax, [bp - 0x108] */
  PUSH(AX);  /* 0034 push ax */
  PUSH(SS);  /* 0035 push ss */
  AX = (uint16_t)(BP - 0x118);  /* 0036 lea ax, [bp - 0x118] */
  PUSH(AX);  /* 003a push ax */
  PUSH(SS);  /* 003b push ss */
  PUSH(AX);  /* 003c push ax */
  AX = 0x10;  /* 003d mov ax, 0x10 */
  PUSH(AX);  /* 0040 push ax */
  CYC(23); CALLF(dos_2618_00d2, 0x0046, SEG(0x2662));  /* 0041 lcall 0x2618, 0xd2 */
  SP = op_add16(SP, 0xe);  /* 0046 add sp, 0xe */
  AX = 0x4;  /* 0049 mov ax, 4 */
  PUSH(AX);  /* 004c push ax */
  PUSH(DS);  /* 004d push ds */
  AX = 0x21ba;  /* 004e mov ax, 0x21ba */
  PUSH(AX);  /* 0051 push ax */
  PUSH(SS);  /* 0052 push ss */
  AX = (uint16_t)(BP - 0x100);  /* 0053 lea ax, [bp - 0x100] */
  PUSH(AX);  /* 0057 push ax */
  CYC(10); CALLF(fn_2689_0008, 0x005d, SEG(0x2662));  /* 0058 lcall 0x2689, 8 */
  SP = (uint16_t)(SP + 0xa);  /* 005d add sp, 0xa */
  AX = op_or16(AX, AX);  /* 0060 or ax, ax */
  CYC(3); if (!ZF) { goto L_006b; }  /* 0062 jne 0x6b */
  AX = 0x1;  /* 0064 mov ax, 1 */
  SP = BP;  /* 0067 mov sp, bp */
  BP = POP();  /* 0069 pop bp */
  CYC(4); RETF();  /* 006a retf  */
 L_006b:
  AX = op_xor16(AX, AX);  /* 006b xor ax, ax */
  SP = BP;  /* 006d mov sp, bp */
  BP = POP();  /* 006f pop bp */
  CYC(4); RETF();  /* 0070 retf  */
}

void fn_2662_0071(void) {
  FN_ENTER(0x26620071u);
  PUSH(BP);  /* 0071 push bp */
  BP = SP;  /* 0072 mov bp, sp */
  SP = (uint16_t)(SP - 0x21e);  /* 0074 sub sp, 0x21e */
  PUSH(SI);  /* 0078 push si */
  PUSH(DI);  /* 0079 push di */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 007a mov di, word ptr [bp + 6] */
  WR8(SS,(uint16_t)(BP - 0x219),0x4f);  /* 007d mov byte ptr [bp - 0x219], 0x4f */
  WR8(SS,(uint16_t)(BP - 0x21a),0x0);  /* 0082 mov byte ptr [bp - 0x21a], 0 */
  DX = SS;  /* 0087 mov dx, ss */
  AX = (uint16_t)(BP - 0x202);  /* 0089 lea ax, [bp - 0x202] */
  AX = DX;  /* 008d mov ax, dx */
  DX = op_xor16(DX, DX);  /* 008f xor dx, dx */
  WR16(SS,(uint16_t)(BP - 0x20a),AX);  /* 0091 mov word ptr [bp - 0x20a], ax */
  AX = (uint16_t)(BP - 0x202);  /* 0095 lea ax, [bp - 0x202] */
  WR16(SS,(uint16_t)(BP - 0x210),AX);  /* 0099 mov word ptr [bp - 0x210], ax */
  PUSH(SS);  /* 009d push ss */
  AX = (uint16_t)(BP - 0x20a);  /* 009e lea ax, [bp - 0x20a] */
  PUSH(AX);  /* 00a2 push ax */
  PUSH(SS);  /* 00a3 push ss */
  AX = (uint16_t)(BP - 0x21a);  /* 00a4 lea ax, [bp - 0x21a] */
  PUSH(AX);  /* 00a8 push ax */
  PUSH(SS);  /* 00a9 push ss */
  PUSH(AX);  /* 00aa push ax */
  AX = 0x10;  /* 00ab mov ax, 0x10 */
  PUSH(AX);  /* 00ae push ax */
  CYC(26); CALLF(dos_2618_00d2, 0x00b4, SEG(0x2662));  /* 00af lcall 0x2618, 0xd2 */
  SP = (uint16_t)(SP + 0xe);  /* 00b4 add sp, 0xe */
  /* 00b7 cmp di, 0x80  -- folded into the jump below */
  CYC(3); if ((int16_t)DI >= (int16_t)0x80) { goto L_00c2; }  /* 00bb jge 0xc2 */
  SI = 0x1;  /* 00bd mov si, 1 */
  CYC(2); goto L_00c4;  /* 00c0 jmp 0xc4 */
 L_00c2:
  SI = 0;  /* 00c2 xor si, si */
  CYC(1);
 L_00c4:
  DX = RD16(SS,(uint16_t)(BP - 0x1f2));  /* 00c4 mov dx, word ptr [bp - 0x1f2] */
  AX = RD16(SS,(uint16_t)(BP - 0x1f4));  /* 00c8 mov ax, word ptr [bp - 0x1f4] */
  WR16(SS,(uint16_t)(BP - 0x21c),DX);  /* 00cc mov word ptr [bp - 0x21c], dx */
  WR16(SS,(uint16_t)(BP - 0x21e),AX);  /* 00d0 mov word ptr [bp - 0x21e], ax */
  SI = op_or16(SI, SI);  /* 00d4 or si, si */
  CYC(6); if (ZF) { goto L_00db; }  /* 00d6 je 0xdb */
  CYC(1); goto L_0186;  /* 00d8 jmp 0x186 */
 L_00db:
  ES = DX;  /* 00db mov es, dx */
  BX = AX;  /* 00dd mov bx, ax */
  /* 00df cmp word ptr es:[bx], -1  -- folded into the jump below */
  CYC(4); if (RD16(ES,BX) != 0xffff) { goto L_00e8; }  /* 00e3 jne 0xe8 */
  CYC(1); goto L_0186;  /* 00e5 jmp 0x186 */
 L_00e8:
  DX = SS;  /* 00e8 mov dx, ss */
  AX = (uint16_t)(BP - 0x102);  /* 00ea lea ax, [bp - 0x102] */
  AX = DX;  /* 00ee mov ax, dx */
  DX = 0;  /* 00f0 xor dx, dx */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 00f2 mov word ptr [bp - 2], ax */
  CYC(5);
 L_00f5:
  { uint16_t a_ = (uint16_t)(BP - 0x21e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00f5 les bx, ptr [bp - 0x21e] */
  CX = RD16(ES,BX);  /* 00f9 mov cx, word ptr es:[bx] */
  op_sub16(CX, DI);  /* 00fc cmp cx, di */
  CYC(4); if (!ZF) { goto L_0170; }  /* 00fe jne 0x170 */
  WR8(SS,(uint16_t)(BP - 0x219),0x4f);  /* 0100 mov byte ptr [bp - 0x219], 0x4f */
  WR8(SS,(uint16_t)(BP - 0x21a),0x1);  /* 0105 mov byte ptr [bp - 0x21a], 1 */
  CX = RD16(ES,BX);  /* 010a mov cx, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x216),CX);  /* 010d mov word ptr [bp - 0x216], cx */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0111 mov cx, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x20a),CX);  /* 0114 mov word ptr [bp - 0x20a], cx */
  CX = (uint16_t)(BP - 0x102);  /* 0118 lea cx, [bp - 0x102] */
  WR16(SS,(uint16_t)(BP - 0x210),CX);  /* 011c mov word ptr [bp - 0x210], cx */
  PUSH(SS);  /* 0120 push ss */
  AX = (uint16_t)(BP - 0x20a);  /* 0121 lea ax, [bp - 0x20a] */
  PUSH(AX);  /* 0125 push ax */
  PUSH(SS);  /* 0126 push ss */
  AX = (uint16_t)(BP - 0x21a);  /* 0127 lea ax, [bp - 0x21a] */
  PUSH(AX);  /* 012b push ax */
  PUSH(SS);  /* 012c push ss */
  PUSH(AX);  /* 012d push ax */
  CX = 0x10;  /* 012e mov cx, 0x10 */
  PUSH(CX);  /* 0131 push cx */
  CYC(19); CALLF(dos_2618_00d2, 0x0137, SEG(0x2662));  /* 0132 lcall 0x2618, 0xd2 */
  SP = (uint16_t)(SP + 0xe);  /* 0137 add sp, 0xe */
  /* 013a test byte ptr [bp - 0x102], 1  -- folded into the jump below */
  CYC(3); if ((RD8(SS,(uint16_t)(BP - 0x102)) & 0x1) == 0) { goto L_0170; }  /* 013f je 0x170 */
  AX = RD16(SS,(uint16_t)(BP - 0xfe));  /* 0141 mov ax, word ptr [bp - 0xfe] */
  WR16(DS,0xb5c0,AX);  /* 0145 mov word ptr [0xb5c0], ax */
  AX = RD16(SS,(uint16_t)(BP - 0xfc));  /* 0148 mov ax, word ptr [bp - 0xfc] */
  WR16(DS,0xb5c2,AX);  /* 014c mov word ptr [0xb5c2], ax */
  /* 014f test byte ptr [bp - 0x100], 2  -- folded into the jump below */
  CYC(6); if ((RD8(SS,(uint16_t)(BP - 0x100)) & 0x2) == 0) { goto L_015d; }  /* 0154 je 0x15d */
  WR8(DS,0xb5c6,0x0);  /* 0156 mov byte ptr [0xb5c6], 0 */
  CYC(2); goto L_0169;  /* 015b jmp 0x169 */
 L_015d:
  /* 015d test byte ptr [bp - 0xff], 2  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0xff)) & 0x2) == 0) { goto L_0169; }  /* 0162 je 0x169 */
  WR8(DS,0xb5c6,0x1);  /* 0164 mov byte ptr [0xb5c6], 1 */
  CYC(1);
 L_0169:
  SI = 0x1;  /* 0169 mov si, 1 */
  DI = (uint16_t)(DI | 0x8000);  /* 016c or di, 0x8000 */
  CYC(2);
 L_0170:
  WR16(SS,(uint16_t)(BP - 0x21e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x21e)) + 0x2));  /* 0170 add word ptr [bp - 0x21e], 2 */
  SI = op_or16(SI, SI);  /* 0175 or si, si */
  CYC(3); if (!ZF) { goto L_0186; }  /* 0177 jne 0x186 */
  { uint16_t a_ = (uint16_t)(BP - 0x21e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0179 les bx, ptr [bp - 0x21e] */
  /* 017d cmp word ptr es:[bx], -1  -- folded into the jump below */
  CYC(3); if (RD16(ES,BX) == 0xffff) { goto L_0186; }  /* 0181 je 0x186 */
  CYC(1); POLL(); goto L_00f5;  /* 0183 jmp 0xf5 */
 L_0186:
  SI = op_or16(SI, SI);  /* 0186 or si, si */
  CYC(2); if (ZF) { goto L_01b2; }  /* 0188 je 0x1b2 */
  WR8(SS,(uint16_t)(BP - 0x219),0x4f);  /* 018a mov byte ptr [bp - 0x219], 0x4f */
  WR8(SS,(uint16_t)(BP - 0x21a),0x2);  /* 018f mov byte ptr [bp - 0x21a], 2 */
  WR16(SS,(uint16_t)(BP - 0x218),DI);  /* 0194 mov word ptr [bp - 0x218], di */
  PUSH(SS);  /* 0198 push ss */
  AX = (uint16_t)(BP - 0x20a);  /* 0199 lea ax, [bp - 0x20a] */
  PUSH(AX);  /* 019d push ax */
  PUSH(SS);  /* 019e push ss */
  AX = (uint16_t)(BP - 0x21a);  /* 019f lea ax, [bp - 0x21a] */
  PUSH(AX);  /* 01a3 push ax */
  PUSH(SS);  /* 01a4 push ss */
  PUSH(AX);  /* 01a5 push ax */
  AX = 0x10;  /* 01a6 mov ax, 0x10 */
  PUSH(AX);  /* 01a9 push ax */
  CYC(14); CALLF(dos_2618_00d2, 0x01af, SEG(0x2662));  /* 01aa lcall 0x2618, 0xd2 */
  SP = op_add16(SP, 0xe);  /* 01af add sp, 0xe */
  CYC(1);
 L_01b2:
  DI = POP();  /* 01b2 pop di */
  SI = POP();  /* 01b3 pop si */
  SP = BP;  /* 01b4 mov sp, bp */
  BP = POP();  /* 01b6 pop bp */
  CYC(5); RETF();  /* 01b7 retf  */
}

void fn_2662_01b8(void) {
  FN_ENTER(0x266201b8u);
  PUSH(BP);  /* 01b8 push bp */
  BP = SP;  /* 01b9 mov bp, sp */
  SP = (uint16_t)(SP - 0x10);  /* 01bb sub sp, 0x10 */
  AL = 0x4f;  /* 01be mov al, 0x4f */
  WR8(SS,(uint16_t)(BP - 0xf),AL);  /* 01c0 mov byte ptr [bp - 0xf], al */
  CL = 0x5;  /* 01c3 mov cl, 5 */
  WR8(SS,(uint16_t)(BP - 0x10),CL);  /* 01c5 mov byte ptr [bp - 0x10], cl */
  DX = 0;  /* 01c8 xor dx, dx */
  WR8(SS,(uint16_t)(BP - 0xd),DL);  /* 01ca mov byte ptr [bp - 0xd], dl */
  WR8(SS,(uint16_t)(BP - 0xe),DL);  /* 01cd mov byte ptr [bp - 0xe], dl */
  AX = 0x40;  /* 01d0 mov ax, 0x40 */
  DX = 0;  /* 01d3 xor dx, dx */
  op_div16(RD16(DS,0xb5c0), 0x266201d5u);  /* 01d5 div word ptr [0xb5c0] */
  PUSH(AX);  /* 01d9 push ax */
  AX = 0x40;  /* 01da mov ax, 0x40 */
  DX = 0;  /* 01dd xor dx, dx */
  op_div16(RD16(DS,0xb5c2), 0x266201dfu);  /* 01df div word ptr [0xb5c2] */
  BX = AX;  /* 01e3 mov bx, ax */
  AX = POP();  /* 01e5 pop ax */
  DX = 0;  /* 01e6 xor dx, dx */
  op_div16(BX, 0x266201e8u);  /* 01e8 div bx */
  op_mul16(RD16(SS,(uint16_t)(BP + 0x6)), 0x266201eau);  /* 01ea mul word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 01ed mov word ptr [bp - 0xa], ax */
  PUSH(SS);  /* 01f0 push ss */
  AX = (uint16_t)(BP - 0x10);  /* 01f1 lea ax, [bp - 0x10] */
  PUSH(AX);  /* 01f4 push ax */
  PUSH(SS);  /* 01f5 push ss */
  PUSH(AX);  /* 01f6 push ax */
  DX = 0x10;  /* 01f7 mov dx, 0x10 */
  PUSH(DX);  /* 01fa push dx */
  CYC(31); CALLF(dos_2618_0072, 0x0200, SEG(0x2662));  /* 01fb lcall 0x2618, 0x72 */
  SP = (uint16_t)(SP + 0xa);  /* 0200 add sp, 0xa */
  op_sub16(RD16(DS,0xb5c2), 0x40);  /* 0203 cmp word ptr [0xb5c2], 0x40 */
  CYC(3); if (ZF) { goto L_023c; }  /* 0208 je 0x23c */
  WR8(SS,(uint16_t)(BP - 0xf),0x4f);  /* 020a mov byte ptr [bp - 0xf], 0x4f */
  WR8(SS,(uint16_t)(BP - 0x10),0x5);  /* 020e mov byte ptr [bp - 0x10], 5 */
  WR8(SS,(uint16_t)(BP - 0xd),0x0);  /* 0212 mov byte ptr [bp - 0xd], 0 */
  WR8(SS,(uint16_t)(BP - 0xe),0x1);  /* 0216 mov byte ptr [bp - 0xe], 1 */
  AX = 0x40;  /* 021a mov ax, 0x40 */
  DX = 0;  /* 021d xor dx, dx */
  op_div16(RD16(DS,0xb5c0), 0x2662021fu);  /* 021f div word ptr [0xb5c0] */
  op_mul16(RD16(SS,(uint16_t)(BP + 0x6)), 0x26620223u);  /* 0223 mul word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0226 mov word ptr [bp - 0xa], ax */
  PUSH(SS);  /* 0229 push ss */
  AX = (uint16_t)(BP - 0x10);  /* 022a lea ax, [bp - 0x10] */
  PUSH(AX);  /* 022d push ax */
  PUSH(SS);  /* 022e push ss */
  PUSH(AX);  /* 022f push ax */
  AX = 0x10;  /* 0230 mov ax, 0x10 */
  PUSH(AX);  /* 0233 push ax */
  CYC(17); CALLF(dos_2618_0072, 0x0239, SEG(0x2662));  /* 0234 lcall 0x2618, 0x72 */
  SP = op_add16(SP, 0xa);  /* 0239 add sp, 0xa */
  CYC(1);
 L_023c:
  SP = BP;  /* 023c mov sp, bp */
  BP = POP();  /* 023e pop bp */
  CYC(3); RETF();  /* 023f retf  */
}

void io_2686_0000(void) {
  FN_ENTER(0x26860000u);
  DX = 0x3c4;  /* 0000 mov dx, 0x3c4 */
  AX = 0xb;  /* 0003 mov ax, 0xb */
  CYC(3); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0006 out dx, ax */
  CYC(1); RETF();  /* 0007 retf  */
}

void io_2686_0008(void) {
  FN_ENTER(0x26860008u);
  DX = 0x3c4;  /* 0008 mov dx, 0x3c4 */
  AX = 0xb;  /* 000b mov ax, 0xb */
  CYC(3); rt_out(DX, AL); rt_out(DX+1, AH);  /* 000e out dx, ax */
  CYC(1); AX = rt_in(DX) | (rt_in(DX+1) << 8);  /* 000f in ax, dx */
  CYC(1); RETF();  /* 0010 retf  */
}

void fn_2687_0002(void) {
  FN_ENTER(0x26870002u);
  PUSH(BP);  /* 0002 push bp */
  BP = SP;  /* 0003 mov bp, sp */
  PUSH(SI);  /* 0005 push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0006 les bx, ptr [bp + 6] */
  SI = RD16(ES,BX);  /* 0009 mov si, word ptr es:[bx] */
  SI = (uint16_t)(SI << 1);  /* 000c shl si, 1 */
  AX = RD16(DS,(uint16_t)(SI + 0x2288));  /* 000e mov ax, word ptr [si + 0x2288] */
  WR16(DS,0x0c40,(uint16_t)(RD16(DS,0x0c40) | AX));  /* 0012 or word ptr [0xc40], ax */
  BX = RD16(ES,BX);  /* 0016 mov bx, word ptr es:[bx] */
  BX = (uint16_t)(BX << 1);  /* 0019 shl bx, 1 */
  AX = RD16(DS,(uint16_t)(BX + 0x2296));  /* 001b mov ax, word ptr [bx + 0x2296] */
  WR16(DS,0x1dac,AX);  /* 001f mov word ptr [0x1dac], ax */
  AX = op_xor16(AX, AX);  /* 0022 xor ax, ax */
  SI = POP();  /* 0024 pop si */
  BP = POP();  /* 0025 pop bp */
  CYC(16); RETF();  /* 0026 retf  */
}

void fn_2689_0008(void) {
  FN_ENTER(0x26890008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  PUSH(SI);  /* 000b push si */
  PUSH(DI);  /* 000c push di */
  BX = DS;  /* 000d mov bx, ds */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 000f les di, ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0012 lds si, ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0015 mov cx, word ptr [bp + 0xe] */
  AX = op_xor16(AX, AX);  /* 0018 xor ax, ax */
  CYC(10); str_cmps8(1, DS);  /* 001a repe cmpsb byte ptr [si], byte ptr es:[di] */
  CYC(1); if (ZF) { goto L_0024; }  /* 001c je 0x24 */
  AX = op_sbb16(AX, AX);  /* 001e sbb ax, ax */
  CF = !CF;  /* 0020 cmc  */
  AX = op_adc16(AX, 0x0);  /* 0021 adc ax, 0 */
  CYC(3);
 L_0024:
  DS = BX;  /* 0024 mov ds, bx */
  DI = POP();  /* 0026 pop di */
  SI = POP();  /* 0027 pop si */
  BP = POP();  /* 0028 pop bp */
  CYC(5); RETF();  /* 0029 retf  */
}

void fn_268b_000a(void) {
  FN_ENTER(0x268b000au);
  PUSH(BP);  /* 000a push bp */
  BP = SP;  /* 000b mov bp, sp */
  PUSH(SI);  /* 000d push si */
  PUSH(DS);  /* 000e push ds */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 000f lds si, ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0012 les bx, ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0xe));  /* 0015 mov cx, word ptr [bp + 0xe] */
  CYC(8); if (!CX) goto L_0047;  /* 0018 jcxz 0x47 */
  AH = 0x41;  /* 001a mov ah, 0x41 */
  DH = 0x5a;  /* 001c mov dh, 0x5a */
  CYC(2);
 L_001e:
  CYC(1); str_lods8(0, DS);  /* 001e lodsb al, byte ptr [si] */
  DL = RD8(ES,BX);  /* 001f mov dl, byte ptr es:[bx] */
  BX = (uint16_t)(BX + 1);  /* 0022 inc bx */
  op_sub8(AL, DL);  /* 0023 cmp al, dl */
  CYC(4); if (!ZF) { goto L_002c; }  /* 0025 jne 0x2c */
  CYC(1); if (--CX) { POLL(); goto L_001e; }  /* 0027 loop 0x1e */
  CYC(1); goto L_0047;  /* 0029 jmp 0x47 */
 L_002c:
  /* 002c cmp al, ah  -- folded into the jump below */
  CYC(2); if (AL < AH) { goto L_004d; }  /* 002e jb 0x4d */
  /* 0030 cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL > DH) { goto L_0036; }  /* 0032 ja 0x36 */
  AL = (uint8_t)(AL + 0x20);  /* 0034 add al, 0x20 */
  CYC(1);
 L_0036:
  /* 0036 cmp dl, ah  -- folded into the jump below */
  CYC(2); if (DL < AH) { goto L_004d; }  /* 0038 jb 0x4d */
  /* 003a cmp dl, dh  -- folded into the jump below */
  CYC(2); if (DL > DH) { goto L_0041; }  /* 003c ja 0x41 */
  DL = (uint8_t)(DL + 0x20);  /* 003e add dl, 0x20 */
  CYC(1);
 L_0041:
  op_sub8(AL, DL);  /* 0041 cmp al, dl */
  CYC(2); if (!ZF) { goto L_004d; }  /* 0043 jne 0x4d */
  CYC(1); if (--CX) { POLL(); goto L_001e; }  /* 0045 loop 0x1e */
 L_0047:
  AX = CX;  /* 0047 mov ax, cx */
  DS = POP();  /* 0049 pop ds */
  SI = POP();  /* 004a pop si */
  BP = POP();  /* 004b pop bp */
  CYC(5); RETF();  /* 004c retf  */
 L_004d:
  AH = 0;  /* 004d xor ah, ah */
  DH = AH;  /* 004f mov dh, ah */
  AX = op_sub16(AX, DX);  /* 0051 sub ax, dx */
  DS = POP();  /* 0053 pop ds */
  SI = POP();  /* 0054 pop si */
  BP = POP();  /* 0055 pop bp */
  CYC(7); RETF();  /* 0056 retf  */
}

void fn_268b_002b(void) {
  FN_ENTER(0x268b002bu);
  goto L_002b;
 L_001e:
  CYC(1); str_lods8(0, DS);  /* 001e lodsb al, byte ptr [si] */
  DL = RD8(ES,BX);  /* 001f mov dl, byte ptr es:[bx] */
  BX = (uint16_t)(BX + 1);  /* 0022 inc bx */
  op_sub8(AL, DL);  /* 0023 cmp al, dl */
  CYC(4); if (!ZF) { goto L_002c; }  /* 0025 jne 0x2c */
  CYC(1); if (--CX) { POLL(); goto L_001e; }  /* 0027 loop 0x1e */
  CYC(1); goto L_0047;  /* 0029 jmp 0x47 */
 L_002b:
  ;  /* 002b nop  */
  CYC(1);
 L_002c:
  /* 002c cmp al, ah  -- folded into the jump below */
  CYC(2); if (AL < AH) { goto L_004d; }  /* 002e jb 0x4d */
  /* 0030 cmp al, dh  -- folded into the jump below */
  CYC(2); if (AL > DH) { goto L_0036; }  /* 0032 ja 0x36 */
  AL = (uint8_t)(AL + 0x20);  /* 0034 add al, 0x20 */
  CYC(1);
 L_0036:
  /* 0036 cmp dl, ah  -- folded into the jump below */
  CYC(2); if (DL < AH) { goto L_004d; }  /* 0038 jb 0x4d */
  /* 003a cmp dl, dh  -- folded into the jump below */
  CYC(2); if (DL > DH) { goto L_0041; }  /* 003c ja 0x41 */
  DL = (uint8_t)(DL + 0x20);  /* 003e add dl, 0x20 */
  CYC(1);
 L_0041:
  op_sub8(AL, DL);  /* 0041 cmp al, dl */
  CYC(2); if (!ZF) { goto L_004d; }  /* 0043 jne 0x4d */
  CYC(1); if (--CX) { POLL(); goto L_001e; }  /* 0045 loop 0x1e */
 L_0047:
  AX = CX;  /* 0047 mov ax, cx */
  DS = POP();  /* 0049 pop ds */
  SI = POP();  /* 004a pop si */
  BP = POP();  /* 004b pop bp */
  CYC(5); RETF();  /* 004c retf  */
 L_004d:
  AH = 0;  /* 004d xor ah, ah */
  DH = AH;  /* 004f mov dh, ah */
  AX = op_sub16(AX, DX);  /* 0051 sub ax, dx */
  DS = POP();  /* 0053 pop ds */
  SI = POP();  /* 0054 pop si */
  BP = POP();  /* 0055 pop bp */
  CYC(7); RETF();  /* 0056 retf  */
}


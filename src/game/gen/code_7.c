/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void fn_1531_15e3(void) {
  FN_ENTER(0x153115e3u);
  PUSH(BP);  /* 15e3 push bp */
  BP = SP;  /* 15e4 mov bp, sp */
  PUSH(SI);  /* 15e6 push si */
  PUSH(DI);  /* 15e7 push di */
  /* 15e8 cmp word ptr [0x197e], -1  -- folded into the jump below */
  CYC(6); if ((int16_t)RD16(DS,0x197e) < (int16_t)0xffff) { goto L_1637; }  /* 15ed jl 0x1637 */
  /* 15ef cmp word ptr [bp + 6], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP + 0x6)) == 0x0) { goto L_1637; }  /* 15f3 je 0x1637 */
  op_sub8(RD8(DS,0x197c), 0x0);  /* 15f5 cmp byte ptr [0x197c], 0 */
  CYC(2); if (!ZF) { goto L_162a; }  /* 15fa jne 0x162a */
  SI = RD16(DS,0x67b2);  /* 15fc mov si, word ptr [0x67b2] */
  DI = RD16(DS,0x67b0);  /* 1600 mov di, word ptr [0x67b0] */
  CX = 0x280;  /* 1604 mov cx, 0x280 */
  PUSH(CX);  /* 1607 push cx */
  PUSH(RD16(DS,0xb320));  /* 1608 push word ptr [0xb320] */
  PUSH(RD16(DS,0xb31e));  /* 160c push word ptr [0xb31e] */
  CX = RD16(DS,0x67b0);  /* 1610 mov cx, word ptr [0x67b0] */
  CX = (uint16_t)(CX + 0xf);  /* 1614 add cx, 0xf */
  PUSH(CX);  /* 1617 push cx */
  CX = RD16(DS,0x67b2);  /* 1618 mov cx, word ptr [0x67b2] */
  CX = op_add16(CX, 0xf);  /* 161c add cx, 0xf */
  PUSH(CX);  /* 161f push cx */
  PUSH(DI);  /* 1620 push di */
  PUSH(SI);  /* 1621 push si */
  CYC(15); CALLF(fn_1ca5_0f73, 0x1627, SEG(0x1531));  /* 1622 lcall 0x1ca5, 0xf73 */
  SP = op_add16(SP, 0xe);  /* 1627 add sp, 0xe */
  CYC(1);
 L_162a:
  WR8(DS,0x135a,0x1);  /* 162a mov byte ptr [0x135a], 1 */
  WR16(DS,0x197e,0x0);  /* 162f mov word ptr [0x197e], 0 */
  CYC(3); goto L_1684;  /* 1635 jmp 0x1684 */
 L_1637:
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), 0x0);  /* 1637 cmp word ptr [bp + 6], 0 */
  CYC(2); if (!ZF) { goto L_1680; }  /* 163b jne 0x1680 */
  WR8(DS,0x135a,0x0);  /* 163d mov byte ptr [0x135a], 0 */
  op_sub8(RD8(DS,0x197c), 0x0);  /* 1642 cmp byte ptr [0x197c], 0 */
  CYC(3); if (!ZF) { goto L_167a; }  /* 1647 jne 0x167a */
  op_sub16(RD16(DS,0x197e), 0x0);  /* 1649 cmp word ptr [0x197e], 0 */
  CYC(2); if (!ZF) { goto L_167a; }  /* 164e jne 0x167a */
  AX = 0x280;  /* 1650 mov ax, 0x280 */
  PUSH(AX);  /* 1653 push ax */
  PUSH(RD16(DS,0xb320));  /* 1654 push word ptr [0xb320] */
  PUSH(RD16(DS,0xb31e));  /* 1658 push word ptr [0xb31e] */
  AX = RD16(DS,0x67b0);  /* 165c mov ax, word ptr [0x67b0] */
  AX = (uint16_t)(AX + 0xf);  /* 165f add ax, 0xf */
  PUSH(AX);  /* 1662 push ax */
  AX = RD16(DS,0x67b2);  /* 1663 mov ax, word ptr [0x67b2] */
  AX = op_add16(AX, 0xf);  /* 1666 add ax, 0xf */
  PUSH(AX);  /* 1669 push ax */
  PUSH(RD16(DS,0x67b0));  /* 166a push word ptr [0x67b0] */
  PUSH(RD16(DS,0x67b2));  /* 166e push word ptr [0x67b2] */
  CYC(13); CALLF(fn_1ca5_0b6e, 0x1677, SEG(0x1531));  /* 1672 lcall 0x1ca5, 0xb6e */
  SP = op_add16(SP, 0xe);  /* 1677 add sp, 0xe */
  CYC(1);
 L_167a:
  WR16(DS,0x197e,op_dec16(RD16(DS,0x197e)));  /* 167a dec word ptr [0x197e] */
  CYC(2); goto L_1684;  /* 167e jmp 0x1684 */
 L_1680:
  WR16(DS,0x197e,op_inc16(RD16(DS,0x197e)));  /* 1680 inc word ptr [0x197e] */
  CYC(1);
 L_1684:
  DI = POP();  /* 1684 pop di */
  SI = POP();  /* 1685 pop si */
  BP = POP();  /* 1686 pop bp */
  CYC(4); RETF();  /* 1687 retf  */
}

void fn_1531_1688(void) {
  FN_ENTER(0x15311688u);
  PUSH(BP);  /* 1688 push bp */
  BP = SP;  /* 1689 mov bp, sp */
  PUSH(SI);  /* 168b push si */
  PUSH(DI);  /* 168c push di */
  /* 168d test byte ptr [bp + 8], 1  -- folded into the jump below */
  CYC(6); if ((RD8(SS,(uint16_t)(BP + 0x8)) & 0x1) == 0) { goto L_169a; }  /* 1691 je 0x169a */
  WR8(DS,0x1350,0x1);  /* 1693 mov byte ptr [0x1350], 1 */
  CYC(2); goto L_169f;  /* 1698 jmp 0x169f */
 L_169a:
  WR8(DS,0x1350,0x0);  /* 169a mov byte ptr [0x1350], 0 */
  CYC(1);
 L_169f:
  op_sub8(RD8(DS,0x135a), 0x0);  /* 169f cmp byte ptr [0x135a], 0 */
  CYC(2); if (!ZF) { goto L_16a9; }  /* 16a4 jne 0x16a9 */
  CYC(1); goto L_175a;  /* 16a6 jmp 0x175a */
 L_16a9:
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 16a9 mov ax, word ptr [bp + 0xa] */
  /* 16ac cmp ax, word ptr [0x67b2]  -- folded into the jump below */
  CYC(3); if (AX != RD16(DS,0x67b2)) { goto L_16be; }  /* 16b0 jne 0x16be */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 16b2 mov ax, word ptr [bp + 0xc] */
  op_sub16(AX, RD16(DS,0x67b0));  /* 16b5 cmp ax, word ptr [0x67b0] */
  CYC(3); if (!ZF) { goto L_16be; }  /* 16b9 jne 0x16be */
  CYC(1); goto L_175a;  /* 16bb jmp 0x175a */
 L_16be:
  /* 16be cmp byte ptr [0x197c], 0  -- folded into the jump below */
  CYC(2); if (RD8(DS,0x197c) != 0x0) { goto L_16f3; }  /* 16c3 jne 0x16f3 */
  SI = RD16(DS,0x67b2);  /* 16c5 mov si, word ptr [0x67b2] */
  DI = RD16(DS,0x67b0);  /* 16c9 mov di, word ptr [0x67b0] */
  CX = 0x280;  /* 16cd mov cx, 0x280 */
  PUSH(CX);  /* 16d0 push cx */
  PUSH(RD16(DS,0xb320));  /* 16d1 push word ptr [0xb320] */
  PUSH(RD16(DS,0xb31e));  /* 16d5 push word ptr [0xb31e] */
  CX = RD16(DS,0x67b0);  /* 16d9 mov cx, word ptr [0x67b0] */
  CX = (uint16_t)(CX + 0xf);  /* 16dd add cx, 0xf */
  PUSH(CX);  /* 16e0 push cx */
  CX = RD16(DS,0x67b2);  /* 16e1 mov cx, word ptr [0x67b2] */
  CX = op_add16(CX, 0xf);  /* 16e5 add cx, 0xf */
  PUSH(CX);  /* 16e8 push cx */
  PUSH(DI);  /* 16e9 push di */
  PUSH(SI);  /* 16ea push si */
  CYC(15); CALLF(fn_1ca5_0b6e, 0x16f0, SEG(0x1531));  /* 16eb lcall 0x1ca5, 0xb6e */
  SP = (uint16_t)(SP + 0xe);  /* 16f0 add sp, 0xe */
  CYC(1);
 L_16f3:
  WR8(DS,0x197c,0x0);  /* 16f3 mov byte ptr [0x197c], 0 */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 16f8 mov ax, word ptr [bp + 0xa] */
  WR16(DS,0x67ba,AX);  /* 16fb mov word ptr [0x67ba], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 16fe mov cx, word ptr [bp + 0xc] */
  WR16(DS,0x67b8,CX);  /* 1701 mov word ptr [0x67b8], cx */
  AX = (uint16_t)(AX + 0x10);  /* 1705 add ax, 0x10 */
  WR16(DS,0x67be,AX);  /* 1708 mov word ptr [0x67be], ax */
  CX = (uint16_t)(CX + 0x10);  /* 170b add cx, 0x10 */
  WR16(DS,0x67bc,CX);  /* 170e mov word ptr [0x67bc], cx */
  AX = 0x280;  /* 1712 mov ax, 0x280 */
  PUSH(AX);  /* 1715 push ax */
  PUSH(RD16(DS,0xb320));  /* 1716 push word ptr [0xb320] */
  PUSH(RD16(DS,0xb31e));  /* 171a push word ptr [0xb31e] */
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 171e mov ax, word ptr [bp + 0xc] */
  AX = (uint16_t)(AX + 0xf);  /* 1721 add ax, 0xf */
  PUSH(AX);  /* 1724 push ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 1725 mov ax, word ptr [bp + 0xa] */
  AX = op_add16(AX, 0xf);  /* 1728 add ax, 0xf */
  PUSH(AX);  /* 172b push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 172c push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 172f push word ptr [bp + 0xa] */
  CYC(22); CALLF(fn_1ca5_0f73, 0x1737, SEG(0x1531));  /* 1732 lcall 0x1ca5, 0xf73 */
  SP = op_add16(SP, 0xe);  /* 1737 add sp, 0xe */
  PUSH(DS);  /* 173a push ds */
  AX = 0x67b8;  /* 173b mov ax, 0x67b8 */
  PUSH(AX);  /* 173e push ax */
  PUSH(DS);  /* 173f push ds */
  AX = 0x135c;  /* 1740 mov ax, 0x135c */
  PUSH(AX);  /* 1743 push ax */
  CYC(8); CALLF(fn_0683_0008, 0x1749, SEG(0x1531));  /* 1744 lcall 0x683, 8 */
  SP = op_add16(SP, 0x8);  /* 1749 add sp, 8 */
  SI = 0x67b8;  /* 174c mov si, 0x67b8 */
  AX = DS;  /* 174f mov ax, ds */
  ES = AX;  /* 1751 mov es, ax */
  DI = 0x67b0;  /* 1753 mov di, 0x67b0 */
  CYC(6); str_movs16(0, DS);  /* 1756 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1757 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1758 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 1759 movsw word ptr es:[di], word ptr [si] */
 L_175a:
  DI = POP();  /* 175a pop di */
  SI = POP();  /* 175b pop si */
  BP = POP();  /* 175c pop bp */
  CYC(4); RETF();  /* 175d retf  */
}

void fn_16a6_00c4(void) {
  FN_ENTER(0x16a600c4u);
  PUSH(BP);  /* 00c4 push bp */
  BP = SP;  /* 00c5 mov bp, sp */
  SP = (uint16_t)(SP - 0xc);  /* 00c7 sub sp, 0xc */
  PUSH(DI);  /* 00ca push di */
  PUSH(SI);  /* 00cb push si */
  PUSH(DS);  /* 00cc push ds */
  AX = SEG(0x269b);  /* 00cd mov ax, 0x269b */
  DS = AX;  /* 00d0 mov ds, ax */
  SI = 0x7292;  /* 00d2 mov si, 0x7292 */
  WR16(SS,(uint16_t)(BP - 0x4),0x6);  /* 00d5 mov word ptr [bp - 4], 6 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 00da mov es, word ptr [bp + 8] */
  CYC(11);
 L_00dd:
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 00dd mov bx, word ptr [bp - 4] */
  BX = (uint16_t)(BX + RD16(SS,(uint16_t)(BP + 0x6)));  /* 00e0 add bx, word ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 00e3 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 00e6 cwde  */
  DI = AX;  /* 00e7 mov di, ax */
  DI = op_or16(DI, DI);  /* 00e9 or di, di */
  CYC(7); if (ZF) { goto L_010f; }  /* 00eb je 0x10f */
  CX = AX;  /* 00ed mov cx, ax */
  CX = op_and16(CX, 0xf);  /* 00ef and cx, 0xf */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 00f2 mov word ptr [bp - 2], cx */
  AX = op_rol16(AX, CL);  /* 00f5 rol ax, cl */
  DI = AX;  /* 00f7 mov di, ax */
  SI = (uint16_t)(SI + DI);  /* 00f9 add si, di */
  CL = 0x3;  /* 00fb mov cl, 3 */
  SI = op_sub16(SI, RD16(SS,(uint16_t)(BP - 0x2)));  /* 00fd sub si, word ptr [bp - 2] */
  AX = SI;  /* 0100 mov ax, si */
  AX = op_ror16(AX, CL);  /* 0102 ror ax, cl */
  SI = AX;  /* 0104 mov si, ax */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 1));  /* 0106 inc word ptr [bp - 4] */
  /* 0109 cmp word ptr [bp - 4], 0x20  -- folded into the jump below */
  CYC(14); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x4)) < (int16_t)0x20) { POLL(); goto L_00dd; }  /* 010d jl 0xdd */
 L_010f:
  AX = SI;  /* 010f mov ax, si */
  AL = AH;  /* 0111 mov al, ah */
  AX = (uint16_t)(int8_t)AL;  /* 0113 cwde  */
  SI = (uint16_t)(SI + AX);  /* 0114 add si, ax */
  /* 0116 test si, 1  -- folded into the jump below */
  CYC(6); if ((SI & 0x1) == 0) { goto L_0120; }  /* 011a je 0x120 */
  SI = (uint16_t)(SI + 0x234);  /* 011c add si, 0x234 */
  CYC(1);
 L_0120:
  /* 0120 test si, 4  -- folded into the jump below */
  CYC(2); if ((SI & 0x4) == 0) { goto L_0129; }  /* 0124 je 0x129 */
  SI = (uint16_t)(SI + 0xa);  /* 0126 add si, 0xa */
  CYC(1);
 L_0129:
  /* 0129 test si, 0x100  -- folded into the jump below */
  CYC(2); if ((SI & 0x100) == 0) { goto L_0132; }  /* 012d je 0x132 */
  SI = (uint16_t)(SI - 0x14);  /* 012f sub si, 0x14 */
  CYC(1);
 L_0132:
  /* 0132 test si, 0x200  -- folded into the jump below */
  CYC(2); if ((SI & 0x200) == 0) { goto L_013c; }  /* 0136 je 0x13c */
  SI = (uint16_t)(SI - 0x141);  /* 0138 sub si, 0x141 */
  CYC(1);
 L_013c:
  /* 013c test si, 0x2010  -- folded into the jump below */
  CYC(2); if ((SI & 0x2010) == 0) { goto L_0145; }  /* 0140 je 0x145 */
  SI = (uint16_t)(SI - 0x64);  /* 0142 sub si, 0x64 */
  CYC(1);
 L_0145:
  AX = SI;  /* 0145 mov ax, si */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0147 cdq  */
  AX = (uint16_t)(AX ^ DX);  /* 0148 xor ax, dx */
  AX = (uint16_t)(AX - DX);  /* 014a sub ax, dx */
  CX = 0x7cf;  /* 014c mov cx, 0x7cf */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 014f cdq  */
  op_idiv16(CX, 0x16a60150u);  /* 0150 idiv cx */
  SI = DX;  /* 0152 mov si, dx */
  AX = (uint16_t)(SI + 0x7d0);  /* 0154 lea ax, [si + 0x7d0] */
  PUSH(AX);  /* 0158 push ax */
  AX = 0x1987;  /* 0159 mov ax, 0x1987 */
  PUSH(DS);  /* 015c push ds */
  PUSH(AX);  /* 015d push ax */
  AX = (uint16_t)(BP - 0xc);  /* 015e lea ax, [bp - 0xc] */
  PUSH(SS);  /* 0161 push ss */
  PUSH(AX);  /* 0162 push ax */
  CYC(17); CALLF(fn_1845_00c2, 0x0168, SEG(0x16a6));  /* 0163 lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xa);  /* 0168 add sp, 0xa */
  DI = 0;  /* 016b sub di, di */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 016d mov si, word ptr [bp + 6] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0170 mov es, word ptr [bp + 8] */
  CYC(4);
 L_0173:
  BX = SI;  /* 0173 mov bx, si */
  BX = (uint16_t)(BX + DI);  /* 0175 add bx, di */
  AL = RD8(SS,(uint16_t)(BP + DI - 0xc));  /* 0177 mov al, byte ptr [bp + di - 0xc] */
  /* 017a cmp byte ptr es:[bx], al  -- flags unused */
  ;  /* 017d nop  */
  ;  /* 017e nop  */
  DI = (uint16_t)(DI + 1);  /* 017f inc di */
  /* 0180 cmp di, 4  -- folded into the jump below */
  CYC(9); if ((int16_t)DI < (int16_t)0x4) { POLL(); goto L_0173; }  /* 0183 jl 0x173 */
  CYC(1); goto L_018e;  /* 0185 jmp 0x18e */
 L_018e:
  AX = op_sub16(AX, AX);  /* 018e sub ax, ax */
  DS = POP();  /* 0190 pop ds */
  SI = POP();  /* 0191 pop si */
  DI = POP();  /* 0192 pop di */
  SP = BP;  /* 0193 mov sp, bp */
  BP = POP();  /* 0195 pop bp */
  CYC(7); RETF();  /* 0196 retf  */
}

void fn_16a6_0187(void) {
  FN_ENTER(0x16a60187u);
  ;  /* 0187 nop  */
  AX = 0x1;  /* 0188 mov ax, 1 */
  CYC(3); goto L_0190;  /* 018b jmp 0x190 */
 L_0190:
  DS = POP();  /* 0190 pop ds */
  SI = POP();  /* 0191 pop si */
  DI = POP();  /* 0192 pop di */
  SP = BP;  /* 0193 mov sp, bp */
  BP = POP();  /* 0195 pop bp */
  CYC(6); RETF();  /* 0196 retf  */
}

void fn_16a6_018d(void) {
  FN_ENTER(0x16a6018du);
  ;  /* 018d nop  */
  AX = op_sub16(AX, AX);  /* 018e sub ax, ax */
  DS = POP();  /* 0190 pop ds */
  SI = POP();  /* 0191 pop si */
  DI = POP();  /* 0192 pop di */
  SP = BP;  /* 0193 mov sp, bp */
  BP = POP();  /* 0195 pop bp */
  CYC(8); RETF();  /* 0196 retf  */
}

void fn_16a6_0198(void) {
  FN_ENTER(0x16a60198u);
  PUSH(BP);  /* 0198 push bp */
  BP = SP;  /* 0199 mov bp, sp */
  SP = (uint16_t)(SP - 0x2);  /* 019b sub sp, 2 */
  PUSH(DI);  /* 019e push di */
  PUSH(SI);  /* 019f push si */
  PUSH(DS);  /* 01a0 push ds */
  AX = SEG(0x269b);  /* 01a1 mov ax, 0x269b */
  DS = AX;  /* 01a4 mov ds, ax */
  SI = 0x609;  /* 01a6 mov si, 0x609 */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 01a9 mov word ptr [bp - 2], 0 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 01ae mov es, word ptr [bp + 8] */
  CYC(11);
 L_01b1:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 01b1 mov bx, word ptr [bp - 2] */
  BX = (uint16_t)(BX + RD16(SS,(uint16_t)(BP + 0x6)));  /* 01b4 add bx, word ptr [bp + 6] */
  AL = RD8(ES,BX);  /* 01b7 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 01ba cwde  */
  DI = AX;  /* 01bb mov di, ax */
  DI = op_or16(DI, DI);  /* 01bd or di, di */
  CYC(7); if (ZF) { goto L_01de; }  /* 01bf je 0x1de */
  CX = DI;  /* 01c1 mov cx, di */
  CL = op_and8(CL, 0x9);  /* 01c3 and cl, 9 */
  AX = op_ror16(AX, CL);  /* 01c6 ror ax, cl */
  DI = AX;  /* 01c8 mov di, ax */
  SI = op_add16(SI, DI);  /* 01ca add si, di */
  AX = SI;  /* 01cc mov ax, si */
  CL = 0x5;  /* 01ce mov cl, 5 */
  AX = op_rol16(AX, CL);  /* 01d0 rol ax, cl */
  SI = AX;  /* 01d2 mov si, ax */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 01d4 inc word ptr [bp - 2] */
  /* 01d7 cmp word ptr [bp - 2], 0x400  -- folded into the jump below */
  CYC(12); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x2)) < (int16_t)0x400) { POLL(); goto L_01b1; }  /* 01dc jl 0x1b1 */
 L_01de:
  AX = SI;  /* 01de mov ax, si */
  AL = AH;  /* 01e0 mov al, ah */
  AX = (uint16_t)(int8_t)AL;  /* 01e2 cwde  */
  SI = (uint16_t)(SI + AX);  /* 01e3 add si, ax */
  /* 01e5 test si, 1  -- folded into the jump below */
  CYC(6); if ((SI & 0x1) == 0) { goto L_01ef; }  /* 01e9 je 0x1ef */
  SI = (uint16_t)(SI + 0x400);  /* 01eb add si, 0x400 */
  CYC(1);
 L_01ef:
  /* 01ef test si, 4  -- folded into the jump below */
  CYC(2); if ((SI & 0x4) == 0) { goto L_01f9; }  /* 01f3 je 0x1f9 */
  SI = (uint16_t)(SI + 0x100);  /* 01f5 add si, 0x100 */
  CYC(1);
 L_01f9:
  /* 01f9 test si, 0x100  -- folded into the jump below */
  CYC(2); if ((SI & 0x100) == 0) { goto L_0202; }  /* 01fd je 0x202 */
  SI = (uint16_t)(SI - 0x14);  /* 01ff sub si, 0x14 */
  CYC(1);
 L_0202:
  /* 0202 test si, 0x200  -- folded into the jump below */
  CYC(2); if ((SI & 0x200) == 0) { goto L_020b; }  /* 0206 je 0x20b */
  SI = (uint16_t)(SI - 0xd);  /* 0208 sub si, 0xd */
  CYC(1);
 L_020b:
  /* 020b test si, 0x2010  -- folded into the jump below */
  CYC(2); if ((SI & 0x2010) == 0) { goto L_0215; }  /* 020f je 0x215 */
  SI = (uint16_t)(SI - 0x159);  /* 0211 sub si, 0x159 */
  CYC(1);
 L_0215:
  AX = SI;  /* 0215 mov ax, si */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0217 cdq  */
  AX = (uint16_t)(AX ^ DX);  /* 0218 xor ax, dx */
  AX = (uint16_t)(AX - DX);  /* 021a sub ax, dx */
  SI = AX;  /* 021c mov si, ax */
  SI = (uint16_t)(SI & 0x7fff);  /* 021e and si, 0x7fff */
  op_sub16(SI, 0x2710);  /* 0222 cmp si, 0x2710 */
  CYC(8); if ((SF==OF)) { goto L_022c; }  /* 0226 jge 0x22c */
  SI = op_add16(SI, 0x2710);  /* 0228 add si, 0x2710 */
  CYC(1);
 L_022c:
  AX = SI;  /* 022c mov ax, si */
  DS = POP();  /* 022e pop ds */
  SI = POP();  /* 022f pop si */
  DI = POP();  /* 0230 pop di */
  SP = BP;  /* 0231 mov sp, bp */
  BP = POP();  /* 0233 pop bp */
  CYC(7); RETF();  /* 0234 retf  */
}

void fn_16a6_0235(void) {
  FN_ENTER(0x16a60235u);
  ;  /* 0235 nop  */
  PUSH(BP);  /* 0236 push bp */
  BP = SP;  /* 0237 mov bp, sp */
  SP = (uint16_t)(SP - 0x1e);  /* 0239 sub sp, 0x1e */
  PUSH(DI);  /* 023c push di */
  PUSH(SI);  /* 023d push si */
  PUSH(DS);  /* 023e push ds */
  AX = SEG(0x269b);  /* 023f mov ax, 0x269b */
  DS = AX;  /* 0242 mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0244 mov si, word ptr [bp + 6] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0247 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 024a mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 024e mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0252 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0255 mov word ptr es:[si + 2], dx */
  /* 0259 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(17); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_02a2; }  /* 025f je 0x2a2 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0261 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 0264 mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 026a mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 026e cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0296; }  /* 0274 jne 0x296 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0276 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0279 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 027e sub ah, ah */
  PUSH(AX);  /* 0280 push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 0281 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0285 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 028a push ax */
  CYC(8); CALLF(dos_14df_008b, 0x0290, SEG(0x16a6));  /* 028b lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0290 add sp, 6 */
  CYC(2); goto L_02a2;  /* 0293 jmp 0x2a2 */
 L_0296:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0296 push word ptr [bp + 8] */
  PUSH(SI);  /* 0299 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x029f, SEG(0x16a6));  /* 029a lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 029f add sp, 4 */
  CYC(1);
 L_02a2:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 02a2 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 02a5 mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 02a9 mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 02ad mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 02b0 mov word ptr [bp - 4], dx */
  /* 02b3 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_02c8; }  /* 02b9 jne 0x2c8 */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 02bb mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 02bf mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 02c3 mov word ptr [bp - 0xe], dx */
  CYC(4); goto L_02da;  /* 02c6 jmp 0x2da */
 L_02c8:
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 02c8 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 02cd sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 02cf shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 02d1 mov ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xe),0x0);  /* 02d5 mov word ptr [bp - 0xe], 0 */
  CYC(5);
 L_02da:
  AX = (uint16_t)(AX - 0xa);  /* 02da sub ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 02dd mov word ptr [bp - 0xc], ax */
  AX = RD16(ES,SI);  /* 02e0 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 02e3 mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 02e7 mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 02ea mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x2),0xa);  /* 02ed mov word ptr [bp - 2], 0xa */
  WR16(SS,(uint16_t)(BP - 0xa),0xa);  /* 02f2 mov word ptr [bp - 0xa], 0xa */
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 02f7 mov word ptr [bp - 8], 0 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 02fc cmp word ptr [bp - 4], 0 */
  CYC(11); if ((SF==OF)) { goto L_0305; }  /* 0300 jge 0x305 */
  CYC(1); goto L_0414;  /* 0302 jmp 0x414 */
 L_0305:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0310; }  /* 0305 jg 0x310 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), 0xa);  /* 0307 cmp word ptr [bp - 6], 0xa */
  CYC(2); if ((!CF&&!ZF)) { goto L_0310; }  /* 030b ja 0x310 */
  CYC(1); goto L_0414;  /* 030d jmp 0x414 */
 L_0310:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0310 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0313 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0xa);  /* 0316 sub ax, 0xa */
  DX = op_sbb16(DX, 0x0);  /* 0319 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 031c mov word ptr [bp - 0xe], ax */
  AX = DX;  /* 031f mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0321 mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0xe))));  /* 0324 neg word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0xe),op_neg16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0327 neg word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_adc16(RD16(SS,(uint16_t)(BP - 0x1e)), 0xffff));  /* 032a adc word ptr [bp - 0x1e], -1 */
  CYC(10);
 L_032e:
  CL = RD8(SS,(uint16_t)(BP - 0x2));  /* 032e mov cl, byte ptr [bp - 2] */
  CL = (uint8_t)(CL & 0x3);  /* 0331 and cl, 3 */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0334 les bx, ptr [bp - 0x18] */
  DI = RD16(SS,(uint16_t)(BP - 0x2));  /* 0337 mov di, word ptr [bp - 2] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 033a mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 033d sub ah, ah */
  AL = op_ror8(AL, CL);  /* 033f ror al, cl */
  CX = DI;  /* 0341 mov cx, di */
  AL = (uint8_t)(AL ^ CL);  /* 0343 xor al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 0345 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0348 inc word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),op_dec16(RD16(SS,(uint16_t)(BP - 0xc))));  /* 034b dec word ptr [bp - 0xc] */
  CYC(13); if (ZF) { goto L_0353; }  /* 034e je 0x353 */
  CYC(1); goto L_03fc;  /* 0350 jmp 0x3fc */
 L_0353:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0353 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0356 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0359 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 035c sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 035f cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0367; }  /* 0362 jge 0x367 */
  CYC(1); goto L_03fc;  /* 0364 jmp 0x3fc */
 L_0367:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0371; }  /* 0367 jg 0x371 */
  /* 0369 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0371; }  /* 036c ja 0x371 */
  CYC(1); goto L_03fc;  /* 036e jmp 0x3fc */
 L_0371:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0371 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 0374 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0379 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 037d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_03ae; }  /* 0383 jne 0x3ae */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0385 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0388 mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 038d sub ah, ah */
  PUSH(AX);  /* 038f push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0390 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0395 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0397 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0399 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 039d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 03a2 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x03a8, SEG(0x16a6));  /* 03a3 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 03a8 add sp, 6 */
  CYC(2); goto L_03ba;  /* 03ab jmp 0x3ba */
 L_03ae:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 03ae push word ptr [bp + 8] */
  PUSH(SI);  /* 03b1 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x03b7, SEG(0x16a6));  /* 03b2 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 03b7 add sp, 4 */
  CYC(1);
 L_03ba:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03ba mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 03bd mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 03c1 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 03c5 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 03c8 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 03cc mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 03cf mov word ptr [bp - 0x16], dx */
  /* 03d2 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_03e4; }  /* 03d8 jne 0x3e4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03da mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 03dd mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_03f4;  /* 03e1 jmp 0x3f4 */
 L_03e4:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03e4 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 03e7 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 03ec sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 03ee shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 03f0 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_03f4:
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 03f4 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 03f7 mov word ptr [bp - 2], 0 */
  CYC(2);
 L_03fc:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 03fc add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0400 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0xe),op_dec16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0404 dec word ptr [bp - 0xe] */
  CYC(4); if (ZF) { goto L_040c; }  /* 0407 je 0x40c */
  CYC(1); POLL(); goto L_032e;  /* 0409 jmp 0x32e */
 L_040c:
  WR16(SS,(uint16_t)(BP - 0x1e),op_dec16(RD16(SS,(uint16_t)(BP - 0x1e))));  /* 040c dec word ptr [bp - 0x1e] */
  CYC(2); if (SF) { goto L_0414; }  /* 040f js 0x414 */
  CYC(1); POLL(); goto L_032e;  /* 0411 jmp 0x32e */
 L_0414:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0414 push word ptr [bp + 8] */
  PUSH(SI);  /* 0417 push si */
  PUSH(SEG(0x16a6));  /* 0418 push cs */
  CYC(4); CALL(fn_16a6_0caf, 0x041c);  /* 0419 call 0xcaf */
  SP = (uint16_t)(SP + 0x4);  /* 041c add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 041f mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0422 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0426 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 042a mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 042d mov word ptr es:[si + 2], dx */
  /* 0431 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_047b; }  /* 0437 je 0x47b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0439 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 043c mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0442 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0446 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_046e; }  /* 044c jne 0x46e */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 044e mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0451 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 0456 sub ah, ah */
  PUSH(AX);  /* 0458 push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 0459 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 045d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0462 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x0468, SEG(0x16a6));  /* 0463 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0468 add sp, 6 */
  CYC(2); goto L_047b;  /* 046b jmp 0x47b */
 L_046e:
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 046e mov ax, word ptr [bp + 8] */
  PUSH(AX);  /* 0471 push ax */
  PUSH(SI);  /* 0472 push si */
  CYC(4); CALLF(fn_125b_0e2f, 0x0478, SEG(0x16a6));  /* 0473 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0478 add sp, 4 */
  CYC(1);
 L_047b:
  AX = op_sub16(AX, AX);  /* 047b sub ax, ax */
  DS = POP();  /* 047d pop ds */
  SI = POP();  /* 047e pop si */
  DI = POP();  /* 047f pop di */
  SP = BP;  /* 0480 mov sp, bp */
  BP = POP();  /* 0482 pop bp */
  CYC(7); RETF();  /* 0483 retf  */
}

void fn_16a6_0236(void) {
  FN_ENTER(0x16a60236u);
  PUSH(BP);  /* 0236 push bp */
  BP = SP;  /* 0237 mov bp, sp */
  SP = (uint16_t)(SP - 0x1e);  /* 0239 sub sp, 0x1e */
  PUSH(DI);  /* 023c push di */
  PUSH(SI);  /* 023d push si */
  PUSH(DS);  /* 023e push ds */
  AX = SEG(0x269b);  /* 023f mov ax, 0x269b */
  DS = AX;  /* 0242 mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0244 mov si, word ptr [bp + 6] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0247 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 024a mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 024e mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0252 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0255 mov word ptr es:[si + 2], dx */
  /* 0259 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(16); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_02a2; }  /* 025f je 0x2a2 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0261 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 0264 mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 026a mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 026e cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0296; }  /* 0274 jne 0x296 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0276 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0279 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 027e sub ah, ah */
  PUSH(AX);  /* 0280 push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 0281 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0285 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 028a push ax */
  CYC(8); CALLF(dos_14df_008b, 0x0290, SEG(0x16a6));  /* 028b lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0290 add sp, 6 */
  CYC(2); goto L_02a2;  /* 0293 jmp 0x2a2 */
 L_0296:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0296 push word ptr [bp + 8] */
  PUSH(SI);  /* 0299 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x029f, SEG(0x16a6));  /* 029a lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 029f add sp, 4 */
  CYC(1);
 L_02a2:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 02a2 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 02a5 mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 02a9 mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 02ad mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 02b0 mov word ptr [bp - 4], dx */
  /* 02b3 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_02c8; }  /* 02b9 jne 0x2c8 */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 02bb mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 02bf mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 02c3 mov word ptr [bp - 0xe], dx */
  CYC(4); goto L_02da;  /* 02c6 jmp 0x2da */
 L_02c8:
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 02c8 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 02cd sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 02cf shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 02d1 mov ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xe),0x0);  /* 02d5 mov word ptr [bp - 0xe], 0 */
  CYC(5);
 L_02da:
  AX = (uint16_t)(AX - 0xa);  /* 02da sub ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 02dd mov word ptr [bp - 0xc], ax */
  AX = RD16(ES,SI);  /* 02e0 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 02e3 mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 02e7 mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 02ea mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x2),0xa);  /* 02ed mov word ptr [bp - 2], 0xa */
  WR16(SS,(uint16_t)(BP - 0xa),0xa);  /* 02f2 mov word ptr [bp - 0xa], 0xa */
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 02f7 mov word ptr [bp - 8], 0 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 02fc cmp word ptr [bp - 4], 0 */
  CYC(11); if ((SF==OF)) { goto L_0305; }  /* 0300 jge 0x305 */
  CYC(1); goto L_0414;  /* 0302 jmp 0x414 */
 L_0305:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0310; }  /* 0305 jg 0x310 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), 0xa);  /* 0307 cmp word ptr [bp - 6], 0xa */
  CYC(2); if ((!CF&&!ZF)) { goto L_0310; }  /* 030b ja 0x310 */
  CYC(1); goto L_0414;  /* 030d jmp 0x414 */
 L_0310:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0310 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0313 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0xa);  /* 0316 sub ax, 0xa */
  DX = op_sbb16(DX, 0x0);  /* 0319 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 031c mov word ptr [bp - 0xe], ax */
  AX = DX;  /* 031f mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0321 mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0xe))));  /* 0324 neg word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0xe),op_neg16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0327 neg word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_adc16(RD16(SS,(uint16_t)(BP - 0x1e)), 0xffff));  /* 032a adc word ptr [bp - 0x1e], -1 */
  CYC(10);
 L_032e:
  CL = RD8(SS,(uint16_t)(BP - 0x2));  /* 032e mov cl, byte ptr [bp - 2] */
  CL = (uint8_t)(CL & 0x3);  /* 0331 and cl, 3 */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0334 les bx, ptr [bp - 0x18] */
  DI = RD16(SS,(uint16_t)(BP - 0x2));  /* 0337 mov di, word ptr [bp - 2] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 033a mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 033d sub ah, ah */
  AL = op_ror8(AL, CL);  /* 033f ror al, cl */
  CX = DI;  /* 0341 mov cx, di */
  AL = (uint8_t)(AL ^ CL);  /* 0343 xor al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 0345 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0348 inc word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),op_dec16(RD16(SS,(uint16_t)(BP - 0xc))));  /* 034b dec word ptr [bp - 0xc] */
  CYC(13); if (ZF) { goto L_0353; }  /* 034e je 0x353 */
  CYC(1); goto L_03fc;  /* 0350 jmp 0x3fc */
 L_0353:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0353 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0356 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0359 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 035c sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 035f cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0367; }  /* 0362 jge 0x367 */
  CYC(1); goto L_03fc;  /* 0364 jmp 0x3fc */
 L_0367:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0371; }  /* 0367 jg 0x371 */
  /* 0369 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0371; }  /* 036c ja 0x371 */
  CYC(1); goto L_03fc;  /* 036e jmp 0x3fc */
 L_0371:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0371 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 0374 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0379 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 037d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_03ae; }  /* 0383 jne 0x3ae */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0385 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0388 mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 038d sub ah, ah */
  PUSH(AX);  /* 038f push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0390 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0395 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0397 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0399 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 039d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 03a2 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x03a8, SEG(0x16a6));  /* 03a3 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 03a8 add sp, 6 */
  CYC(2); goto L_03ba;  /* 03ab jmp 0x3ba */
 L_03ae:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 03ae push word ptr [bp + 8] */
  PUSH(SI);  /* 03b1 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x03b7, SEG(0x16a6));  /* 03b2 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 03b7 add sp, 4 */
  CYC(1);
 L_03ba:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03ba mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 03bd mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 03c1 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 03c5 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 03c8 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 03cc mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 03cf mov word ptr [bp - 0x16], dx */
  /* 03d2 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_03e4; }  /* 03d8 jne 0x3e4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03da mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 03dd mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_03f4;  /* 03e1 jmp 0x3f4 */
 L_03e4:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03e4 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 03e7 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 03ec sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 03ee shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 03f0 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_03f4:
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 03f4 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 03f7 mov word ptr [bp - 2], 0 */
  CYC(2);
 L_03fc:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 03fc add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0400 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0xe),op_dec16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0404 dec word ptr [bp - 0xe] */
  CYC(4); if (ZF) { goto L_040c; }  /* 0407 je 0x40c */
  CYC(1); POLL(); goto L_032e;  /* 0409 jmp 0x32e */
 L_040c:
  WR16(SS,(uint16_t)(BP - 0x1e),op_dec16(RD16(SS,(uint16_t)(BP - 0x1e))));  /* 040c dec word ptr [bp - 0x1e] */
  CYC(2); if (SF) { goto L_0414; }  /* 040f js 0x414 */
  CYC(1); POLL(); goto L_032e;  /* 0411 jmp 0x32e */
 L_0414:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0414 push word ptr [bp + 8] */
  PUSH(SI);  /* 0417 push si */
  PUSH(SEG(0x16a6));  /* 0418 push cs */
  CYC(4); CALL(fn_16a6_0caf, 0x041c);  /* 0419 call 0xcaf */
  SP = (uint16_t)(SP + 0x4);  /* 041c add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 041f mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0422 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0426 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 042a mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 042d mov word ptr es:[si + 2], dx */
  /* 0431 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_047b; }  /* 0437 je 0x47b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0439 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 043c mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0442 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0446 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_046e; }  /* 044c jne 0x46e */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 044e mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0451 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 0456 sub ah, ah */
  PUSH(AX);  /* 0458 push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 0459 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 045d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0462 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x0468, SEG(0x16a6));  /* 0463 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0468 add sp, 6 */
  CYC(2); goto L_047b;  /* 046b jmp 0x47b */
 L_046e:
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 046e mov ax, word ptr [bp + 8] */
  PUSH(AX);  /* 0471 push ax */
  PUSH(SI);  /* 0472 push si */
  CYC(4); CALLF(fn_125b_0e2f, 0x0478, SEG(0x16a6));  /* 0473 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0478 add sp, 4 */
  CYC(1);
 L_047b:
  AX = op_sub16(AX, AX);  /* 047b sub ax, ax */
  DS = POP();  /* 047d pop ds */
  SI = POP();  /* 047e pop si */
  DI = POP();  /* 047f pop di */
  SP = BP;  /* 0480 mov sp, bp */
  BP = POP();  /* 0482 pop bp */
  CYC(7); RETF();  /* 0483 retf  */
}

void fn_16a6_0295(void) {
  FN_ENTER(0x16a60295u);
  ;  /* 0295 nop  */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0296 push word ptr [bp + 8] */
  PUSH(SI);  /* 0299 push si */
  CYC(4); CALLF(fn_125b_0e2f, 0x029f, SEG(0x16a6));  /* 029a lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 029f add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 02a2 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 02a5 mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 02a9 mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 02ad mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 02b0 mov word ptr [bp - 4], dx */
  /* 02b3 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_02c8; }  /* 02b9 jne 0x2c8 */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 02bb mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 02bf mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 02c3 mov word ptr [bp - 0xe], dx */
  CYC(4); goto L_02da;  /* 02c6 jmp 0x2da */
 L_02c8:
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 02c8 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 02cd sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 02cf shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 02d1 mov ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xe),0x0);  /* 02d5 mov word ptr [bp - 0xe], 0 */
  CYC(5);
 L_02da:
  AX = (uint16_t)(AX - 0xa);  /* 02da sub ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 02dd mov word ptr [bp - 0xc], ax */
  AX = RD16(ES,SI);  /* 02e0 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 02e3 mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 02e7 mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 02ea mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x2),0xa);  /* 02ed mov word ptr [bp - 2], 0xa */
  WR16(SS,(uint16_t)(BP - 0xa),0xa);  /* 02f2 mov word ptr [bp - 0xa], 0xa */
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 02f7 mov word ptr [bp - 8], 0 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 02fc cmp word ptr [bp - 4], 0 */
  CYC(11); if ((SF==OF)) { goto L_0305; }  /* 0300 jge 0x305 */
  CYC(1); goto L_0414;  /* 0302 jmp 0x414 */
 L_0305:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0310; }  /* 0305 jg 0x310 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x6)), 0xa);  /* 0307 cmp word ptr [bp - 6], 0xa */
  CYC(2); if ((!CF&&!ZF)) { goto L_0310; }  /* 030b ja 0x310 */
  CYC(1); goto L_0414;  /* 030d jmp 0x414 */
 L_0310:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0310 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0313 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0xa);  /* 0316 sub ax, 0xa */
  DX = op_sbb16(DX, 0x0);  /* 0319 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 031c mov word ptr [bp - 0xe], ax */
  AX = DX;  /* 031f mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0321 mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0xe))));  /* 0324 neg word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0xe),op_neg16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0327 neg word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_adc16(RD16(SS,(uint16_t)(BP - 0x1e)), 0xffff));  /* 032a adc word ptr [bp - 0x1e], -1 */
  CYC(10);
 L_032e:
  CL = RD8(SS,(uint16_t)(BP - 0x2));  /* 032e mov cl, byte ptr [bp - 2] */
  CL = (uint8_t)(CL & 0x3);  /* 0331 and cl, 3 */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0334 les bx, ptr [bp - 0x18] */
  DI = RD16(SS,(uint16_t)(BP - 0x2));  /* 0337 mov di, word ptr [bp - 2] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 033a mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 033d sub ah, ah */
  AL = op_ror8(AL, CL);  /* 033f ror al, cl */
  CX = DI;  /* 0341 mov cx, di */
  AL = (uint8_t)(AL ^ CL);  /* 0343 xor al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 0345 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0348 inc word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),op_dec16(RD16(SS,(uint16_t)(BP - 0xc))));  /* 034b dec word ptr [bp - 0xc] */
  CYC(13); if (ZF) { goto L_0353; }  /* 034e je 0x353 */
  CYC(1); goto L_03fc;  /* 0350 jmp 0x3fc */
 L_0353:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0353 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0356 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0359 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 035c sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 035f cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0367; }  /* 0362 jge 0x367 */
  CYC(1); goto L_03fc;  /* 0364 jmp 0x3fc */
 L_0367:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0371; }  /* 0367 jg 0x371 */
  /* 0369 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0371; }  /* 036c ja 0x371 */
  CYC(1); goto L_03fc;  /* 036e jmp 0x3fc */
 L_0371:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0371 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 0374 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0379 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 037d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_03ae; }  /* 0383 jne 0x3ae */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0385 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0388 mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 038d sub ah, ah */
  PUSH(AX);  /* 038f push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0390 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0395 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0397 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0399 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 039d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 03a2 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x03a8, SEG(0x16a6));  /* 03a3 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 03a8 add sp, 6 */
  CYC(2); goto L_03ba;  /* 03ab jmp 0x3ba */
 L_03ae:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 03ae push word ptr [bp + 8] */
  PUSH(SI);  /* 03b1 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x03b7, SEG(0x16a6));  /* 03b2 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 03b7 add sp, 4 */
  CYC(1);
 L_03ba:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03ba mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 03bd mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 03c1 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 03c5 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 03c8 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 03cc mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 03cf mov word ptr [bp - 0x16], dx */
  /* 03d2 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_03e4; }  /* 03d8 jne 0x3e4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03da mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 03dd mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_03f4;  /* 03e1 jmp 0x3f4 */
 L_03e4:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03e4 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 03e7 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 03ec sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 03ee shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 03f0 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_03f4:
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 03f4 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 03f7 mov word ptr [bp - 2], 0 */
  CYC(2);
 L_03fc:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 03fc add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0400 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0xe),op_dec16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0404 dec word ptr [bp - 0xe] */
  CYC(4); if (ZF) { goto L_040c; }  /* 0407 je 0x40c */
  CYC(1); POLL(); goto L_032e;  /* 0409 jmp 0x32e */
 L_040c:
  WR16(SS,(uint16_t)(BP - 0x1e),op_dec16(RD16(SS,(uint16_t)(BP - 0x1e))));  /* 040c dec word ptr [bp - 0x1e] */
  CYC(2); if (SF) { goto L_0414; }  /* 040f js 0x414 */
  CYC(1); POLL(); goto L_032e;  /* 0411 jmp 0x32e */
 L_0414:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0414 push word ptr [bp + 8] */
  PUSH(SI);  /* 0417 push si */
  PUSH(SEG(0x16a6));  /* 0418 push cs */
  CYC(4); CALL(fn_16a6_0caf, 0x041c);  /* 0419 call 0xcaf */
  SP = (uint16_t)(SP + 0x4);  /* 041c add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 041f mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0422 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0426 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 042a mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 042d mov word ptr es:[si + 2], dx */
  /* 0431 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_047b; }  /* 0437 je 0x47b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0439 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 043c mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0442 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0446 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_046e; }  /* 044c jne 0x46e */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 044e mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0451 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 0456 sub ah, ah */
  PUSH(AX);  /* 0458 push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 0459 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 045d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0462 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x0468, SEG(0x16a6));  /* 0463 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0468 add sp, 6 */
  CYC(2); goto L_047b;  /* 046b jmp 0x47b */
 L_046e:
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 046e mov ax, word ptr [bp + 8] */
  PUSH(AX);  /* 0471 push ax */
  PUSH(SI);  /* 0472 push si */
  CYC(4); CALLF(fn_125b_0e2f, 0x0478, SEG(0x16a6));  /* 0473 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0478 add sp, 4 */
  CYC(1);
 L_047b:
  AX = op_sub16(AX, AX);  /* 047b sub ax, ax */
  DS = POP();  /* 047d pop ds */
  SI = POP();  /* 047e pop si */
  DI = POP();  /* 047f pop di */
  SP = BP;  /* 0480 mov sp, bp */
  BP = POP();  /* 0482 pop bp */
  CYC(7); RETF();  /* 0483 retf  */
}

void fn_16a6_03ad(void) {
  FN_ENTER(0x16a603adu);
  goto L_03ad;
 L_032e:
  CL = RD8(SS,(uint16_t)(BP - 0x2));  /* 032e mov cl, byte ptr [bp - 2] */
  CL = (uint8_t)(CL & 0x3);  /* 0331 and cl, 3 */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0334 les bx, ptr [bp - 0x18] */
  DI = RD16(SS,(uint16_t)(BP - 0x2));  /* 0337 mov di, word ptr [bp - 2] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 033a mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 033d sub ah, ah */
  AL = op_ror8(AL, CL);  /* 033f ror al, cl */
  CX = DI;  /* 0341 mov cx, di */
  AL = (uint8_t)(AL ^ CL);  /* 0343 xor al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 0345 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0348 inc word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),op_dec16(RD16(SS,(uint16_t)(BP - 0xc))));  /* 034b dec word ptr [bp - 0xc] */
  CYC(13); if (ZF) { goto L_0353; }  /* 034e je 0x353 */
  CYC(1); goto L_03fc;  /* 0350 jmp 0x3fc */
 L_0353:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0353 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0356 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0359 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 035c sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 035f cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0367; }  /* 0362 jge 0x367 */
  CYC(1); goto L_03fc;  /* 0364 jmp 0x3fc */
 L_0367:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0371; }  /* 0367 jg 0x371 */
  /* 0369 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0371; }  /* 036c ja 0x371 */
  CYC(1); goto L_03fc;  /* 036e jmp 0x3fc */
 L_0371:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0371 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 0374 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0379 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 037d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_03ae; }  /* 0383 jne 0x3ae */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0385 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0388 mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 038d sub ah, ah */
  PUSH(AX);  /* 038f push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0390 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0395 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0397 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0399 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 039d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 03a2 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x03a8, SEG(0x16a6));  /* 03a3 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 03a8 add sp, 6 */
  CYC(2); goto L_03ba;  /* 03ab jmp 0x3ba */
 L_03ad:
  ;  /* 03ad nop  */
  CYC(1);
 L_03ae:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 03ae push word ptr [bp + 8] */
  PUSH(SI);  /* 03b1 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x03b7, SEG(0x16a6));  /* 03b2 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 03b7 add sp, 4 */
  CYC(1);
 L_03ba:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03ba mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 03bd mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 03c1 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 03c5 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 03c8 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 03cc mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 03cf mov word ptr [bp - 0x16], dx */
  /* 03d2 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_03e4; }  /* 03d8 jne 0x3e4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03da mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 03dd mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_03f4;  /* 03e1 jmp 0x3f4 */
 L_03e4:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03e4 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 03e7 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 03ec sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 03ee shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 03f0 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_03f4:
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 03f4 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 03f7 mov word ptr [bp - 2], 0 */
  CYC(2);
 L_03fc:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 03fc add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0400 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0xe),op_dec16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0404 dec word ptr [bp - 0xe] */
  CYC(4); if (ZF) { goto L_040c; }  /* 0407 je 0x40c */
  CYC(1); POLL(); goto L_032e;  /* 0409 jmp 0x32e */
 L_040c:
  WR16(SS,(uint16_t)(BP - 0x1e),op_dec16(RD16(SS,(uint16_t)(BP - 0x1e))));  /* 040c dec word ptr [bp - 0x1e] */
  CYC(2); if (SF) { goto L_0414; }  /* 040f js 0x414 */
  CYC(1); POLL(); goto L_032e;  /* 0411 jmp 0x32e */
 L_0414:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0414 push word ptr [bp + 8] */
  PUSH(SI);  /* 0417 push si */
  PUSH(SEG(0x16a6));  /* 0418 push cs */
  CYC(4); CALL(fn_16a6_0caf, 0x041c);  /* 0419 call 0xcaf */
  SP = (uint16_t)(SP + 0x4);  /* 041c add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 041f mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0422 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0426 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 042a mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 042d mov word ptr es:[si + 2], dx */
  /* 0431 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_047b; }  /* 0437 je 0x47b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0439 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 043c mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0442 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0446 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_046e; }  /* 044c jne 0x46e */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 044e mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0451 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 0456 sub ah, ah */
  PUSH(AX);  /* 0458 push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 0459 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 045d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0462 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x0468, SEG(0x16a6));  /* 0463 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0468 add sp, 6 */
  CYC(2); goto L_047b;  /* 046b jmp 0x47b */
 L_046e:
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 046e mov ax, word ptr [bp + 8] */
  PUSH(AX);  /* 0471 push ax */
  PUSH(SI);  /* 0472 push si */
  CYC(4); CALLF(fn_125b_0e2f, 0x0478, SEG(0x16a6));  /* 0473 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0478 add sp, 4 */
  CYC(1);
 L_047b:
  AX = op_sub16(AX, AX);  /* 047b sub ax, ax */
  DS = POP();  /* 047d pop ds */
  SI = POP();  /* 047e pop si */
  DI = POP();  /* 047f pop di */
  SP = BP;  /* 0480 mov sp, bp */
  BP = POP();  /* 0482 pop bp */
  CYC(7); RETF();  /* 0483 retf  */
}

void fn_16a6_03e3(void) {
  FN_ENTER(0x16a603e3u);
  goto L_03e3;
 L_032e:
  CL = RD8(SS,(uint16_t)(BP - 0x2));  /* 032e mov cl, byte ptr [bp - 2] */
  CL = (uint8_t)(CL & 0x3);  /* 0331 and cl, 3 */
  { uint16_t a_ = (uint16_t)(BP - 0x18); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0334 les bx, ptr [bp - 0x18] */
  DI = RD16(SS,(uint16_t)(BP - 0x2));  /* 0337 mov di, word ptr [bp - 2] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 033a mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 033d sub ah, ah */
  AL = op_ror8(AL, CL);  /* 033f ror al, cl */
  CX = DI;  /* 0341 mov cx, di */
  AL = (uint8_t)(AL ^ CL);  /* 0343 xor al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 0345 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 0348 inc word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),op_dec16(RD16(SS,(uint16_t)(BP - 0xc))));  /* 034b dec word ptr [bp - 0xc] */
  CYC(13); if (ZF) { goto L_0353; }  /* 034e je 0x353 */
  CYC(1); goto L_03fc;  /* 0350 jmp 0x3fc */
 L_0353:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0353 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0356 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0359 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 035c sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 035f cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0367; }  /* 0362 jge 0x367 */
  CYC(1); goto L_03fc;  /* 0364 jmp 0x3fc */
 L_0367:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0371; }  /* 0367 jg 0x371 */
  /* 0369 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0371; }  /* 036c ja 0x371 */
  CYC(1); goto L_03fc;  /* 036e jmp 0x3fc */
 L_0371:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0371 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 0374 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0379 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 037d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_03ae; }  /* 0383 jne 0x3ae */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0385 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0388 mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 038d sub ah, ah */
  PUSH(AX);  /* 038f push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0390 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0395 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0397 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0399 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 039d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 03a2 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x03a8, SEG(0x16a6));  /* 03a3 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 03a8 add sp, 6 */
  CYC(2); goto L_03ba;  /* 03ab jmp 0x3ba */
 L_03ae:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 03ae push word ptr [bp + 8] */
  PUSH(SI);  /* 03b1 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x03b7, SEG(0x16a6));  /* 03b2 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 03b7 add sp, 4 */
  CYC(1);
 L_03ba:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03ba mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 03bd mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 03c1 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 03c5 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 03c8 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 03cc mov word ptr [bp - 0x18], ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 03cf mov word ptr [bp - 0x16], dx */
  /* 03d2 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_03e4; }  /* 03d8 jne 0x3e4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03da mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 03dd mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_03f4;  /* 03e1 jmp 0x3f4 */
 L_03e3:
  ;  /* 03e3 nop  */
  CYC(1);
 L_03e4:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 03e4 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 03e7 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 03ec sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 03ee shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 03f0 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_03f4:
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 03f4 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 03f7 mov word ptr [bp - 2], 0 */
  CYC(2);
 L_03fc:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 03fc add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0400 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0xe),op_dec16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0404 dec word ptr [bp - 0xe] */
  CYC(4); if (ZF) { goto L_040c; }  /* 0407 je 0x40c */
  CYC(1); POLL(); goto L_032e;  /* 0409 jmp 0x32e */
 L_040c:
  WR16(SS,(uint16_t)(BP - 0x1e),op_dec16(RD16(SS,(uint16_t)(BP - 0x1e))));  /* 040c dec word ptr [bp - 0x1e] */
  CYC(2); if (SF) { goto L_0414; }  /* 040f js 0x414 */
  CYC(1); POLL(); goto L_032e;  /* 0411 jmp 0x32e */
 L_0414:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0414 push word ptr [bp + 8] */
  PUSH(SI);  /* 0417 push si */
  PUSH(SEG(0x16a6));  /* 0418 push cs */
  CYC(4); CALL(fn_16a6_0caf, 0x041c);  /* 0419 call 0xcaf */
  SP = (uint16_t)(SP + 0x4);  /* 041c add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 041f mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0422 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0426 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 042a mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 042d mov word ptr es:[si + 2], dx */
  /* 0431 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_047b; }  /* 0437 je 0x47b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0439 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 043c mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0442 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0446 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_046e; }  /* 044c jne 0x46e */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 044e mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0451 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 0456 sub ah, ah */
  PUSH(AX);  /* 0458 push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 0459 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 045d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0462 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x0468, SEG(0x16a6));  /* 0463 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0468 add sp, 6 */
  CYC(2); goto L_047b;  /* 046b jmp 0x47b */
 L_046e:
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 046e mov ax, word ptr [bp + 8] */
  PUSH(AX);  /* 0471 push ax */
  PUSH(SI);  /* 0472 push si */
  CYC(4); CALLF(fn_125b_0e2f, 0x0478, SEG(0x16a6));  /* 0473 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0478 add sp, 4 */
  CYC(1);
 L_047b:
  AX = op_sub16(AX, AX);  /* 047b sub ax, ax */
  DS = POP();  /* 047d pop ds */
  SI = POP();  /* 047e pop si */
  DI = POP();  /* 047f pop di */
  SP = BP;  /* 0480 mov sp, bp */
  BP = POP();  /* 0482 pop bp */
  CYC(7); RETF();  /* 0483 retf  */
}

void fn_16a6_046d(void) {
  FN_ENTER(0x16a6046du);
  ;  /* 046d nop  */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 046e mov ax, word ptr [bp + 8] */
  PUSH(AX);  /* 0471 push ax */
  PUSH(SI);  /* 0472 push si */
  CYC(5); CALLF(fn_125b_0e2f, 0x0478, SEG(0x16a6));  /* 0473 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0478 add sp, 4 */
  AX = op_sub16(AX, AX);  /* 047b sub ax, ax */
  DS = POP();  /* 047d pop ds */
  SI = POP();  /* 047e pop si */
  DI = POP();  /* 047f pop di */
  SP = BP;  /* 0480 mov sp, bp */
  BP = POP();  /* 0482 pop bp */
  CYC(8); RETF();  /* 0483 retf  */
}

void fn_16a6_0484(void) {
  FN_ENTER(0x16a60484u);
  PUSH(BP);  /* 0484 push bp */
  BP = SP;  /* 0485 mov bp, sp */
  SP = op_sub16(SP, 0x1e);  /* 0487 sub sp, 0x1e */
  PUSH(DI);  /* 048a push di */
  PUSH(SI);  /* 048b push si */
  PUSH(DS);  /* 048c push ds */
  AX = SEG(0x269b);  /* 048d mov ax, 0x269b */
  DS = AX;  /* 0490 mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0492 mov si, word ptr [bp + 6] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0495 push word ptr [bp + 8] */
  PUSH(SI);  /* 0498 push si */
  PUSH(SEG(0x16a6));  /* 0499 push cs */
  CYC(13); CALL(fn_16a6_0caf, 0x049d);  /* 049a call 0xcaf */
  SP = (uint16_t)(SP + 0x4);  /* 049d add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 04a0 mov word ptr [bp - 0x1e], ax */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 04a3 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 04a6 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 04aa mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 04ae mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 04b1 mov word ptr es:[si + 2], dx */
  /* 04b5 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_04fe; }  /* 04bb je 0x4fe */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 04bd mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 04c0 mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 04c6 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 04ca cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_04f2; }  /* 04d0 jne 0x4f2 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 04d2 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 04d5 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 04da sub ah, ah */
  PUSH(AX);  /* 04dc push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 04dd push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 04e1 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 04e6 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x04ec, SEG(0x16a6));  /* 04e7 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 04ec add sp, 6 */
  CYC(2); goto L_04fe;  /* 04ef jmp 0x4fe */
 L_04f2:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 04f2 push word ptr [bp + 8] */
  PUSH(SI);  /* 04f5 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x04fb, SEG(0x16a6));  /* 04f6 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 04fb add sp, 4 */
  CYC(1);
 L_04fe:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 04fe mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0501 mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 0505 mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0509 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 050c mov word ptr [bp - 4], dx */
  /* 050f cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0522; }  /* 0515 jne 0x522 */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0517 mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 051b mov dx, word ptr es:[si + 0xa] */
  CYC(3); goto L_052f;  /* 051f jmp 0x52f */
 L_0522:
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0522 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0527 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0529 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 052b mov ax, word ptr es:[bx + si + 0xc] */
  CYC(4);
 L_052f:
  AX = (uint16_t)(AX - 0xa);  /* 052f sub ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0532 mov word ptr [bp - 0xc], ax */
  AX = RD16(ES,SI);  /* 0535 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0538 mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 053c mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 053f mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x2),0xa);  /* 0542 mov word ptr [bp - 2], 0xa */
  WR16(SS,(uint16_t)(BP - 0xa),0xa);  /* 0547 mov word ptr [bp - 0xa], 0xa */
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 054c mov word ptr [bp - 8], 0 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 0551 cmp word ptr [bp - 4], 0 */
  CYC(11); if ((SF==OF)) { goto L_055a; }  /* 0555 jge 0x55a */
  CYC(1); goto L_0666;  /* 0557 jmp 0x666 */
 L_055a:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0565; }  /* 055a jg 0x565 */
  /* 055c cmp word ptr [bp - 6], 0xa  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x6)) > 0xa) { goto L_0565; }  /* 0560 ja 0x565 */
  CYC(1); goto L_0666;  /* 0562 jmp 0x666 */
 L_0565:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0565 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0568 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0xa);  /* 056b sub ax, 0xa */
  DX = op_sbb16(DX, 0x0);  /* 056e sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0571 mov word ptr [bp - 0x1a], ax */
  AX = DX;  /* 0574 mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0576 mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0579 neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_neg16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 057c neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_adc16(RD16(SS,(uint16_t)(BP - 0x1c)), 0xffff));  /* 057f adc word ptr [bp - 0x1c], -1 */
  CYC(10);
 L_0583:
  CL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0583 mov cl, byte ptr [bp - 2] */
  CL = (uint8_t)(CL & 0x3);  /* 0586 and cl, 3 */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0589 les bx, ptr [bp - 0x14] */
  DI = RD16(SS,(uint16_t)(BP - 0x2));  /* 058c mov di, word ptr [bp - 2] */
  AX = DI;  /* 058f mov ax, di */
  AL = (uint8_t)(AL ^ RD8(ES,(uint16_t)(BX + DI)));  /* 0591 xor al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 0594 sub ah, ah */
  AL = op_rol8(AL, CL);  /* 0596 rol al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 0598 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 059b inc word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),op_dec16(RD16(SS,(uint16_t)(BP - 0xc))));  /* 059e dec word ptr [bp - 0xc] */
  CYC(12); if (ZF) { goto L_05a6; }  /* 05a1 je 0x5a6 */
  CYC(1); goto L_064e;  /* 05a3 jmp 0x64e */
 L_05a6:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 05a6 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 05a9 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 05ac sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 05af sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 05b2 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_05ba; }  /* 05b5 jge 0x5ba */
  CYC(1); goto L_064e;  /* 05b7 jmp 0x64e */
 L_05ba:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_05c4; }  /* 05ba jg 0x5c4 */
  /* 05bc cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_05c4; }  /* 05bf ja 0x5c4 */
  CYC(1); goto L_064e;  /* 05c1 jmp 0x64e */
 L_05c4:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 05c4 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 05c7 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 05cc mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 05d0 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0600; }  /* 05d6 jne 0x600 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 05d8 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 05db mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 05e0 sub ah, ah */
  PUSH(AX);  /* 05e2 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 05e3 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 05e8 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 05ea shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 05ec push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 05f0 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 05f5 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x05fb, SEG(0x16a6));  /* 05f6 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 05fb add sp, 6 */
  CYC(2); goto L_060c;  /* 05fe jmp 0x60c */
 L_0600:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0600 push word ptr [bp + 8] */
  PUSH(SI);  /* 0603 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0609, SEG(0x16a6));  /* 0604 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0609 add sp, 4 */
  CYC(1);
 L_060c:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 060c mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 060f mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0613 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0617 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 061a mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 061e mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0621 mov word ptr [bp - 0x12], dx */
  /* 0624 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0636; }  /* 062a jne 0x636 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 062c mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 062f mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0646;  /* 0633 jmp 0x646 */
 L_0636:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0636 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0639 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 063e sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0640 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0642 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0646:
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0646 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0649 mov word ptr [bp - 2], 0 */
  CYC(2);
 L_064e:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 064e add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0652 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0656 dec word ptr [bp - 0x1a] */
  CYC(4); if (ZF) { goto L_065e; }  /* 0659 je 0x65e */
  CYC(1); POLL(); goto L_0583;  /* 065b jmp 0x583 */
 L_065e:
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 065e dec word ptr [bp - 0x1c] */
  CYC(2); if (SF) { goto L_0666; }  /* 0661 js 0x666 */
  CYC(1); POLL(); goto L_0583;  /* 0663 jmp 0x583 */
 L_0666:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0666 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0669 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 066d mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0671 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0674 mov word ptr es:[si + 2], dx */
  op_sub8(RD8(ES,(uint16_t)(SI + 0xc0)), 0xff);  /* 0678 cmp byte ptr es:[si + 0xc0], 0xff */
  CYC(7); if (ZF) { goto L_06c0; }  /* 067e je 0x6c0 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0680 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 0683 mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0689 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 068d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_06b4; }  /* 0693 jne 0x6b4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0695 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0698 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 069d sub ah, ah */
  PUSH(AX);  /* 069f push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 06a0 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 06a4 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 06a9 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x06af, SEG(0x16a6));  /* 06aa lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 06af add sp, 6 */
  CYC(2); goto L_06c0;  /* 06b2 jmp 0x6c0 */
 L_06b4:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 06b4 push word ptr [bp + 8] */
  PUSH(SI);  /* 06b7 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x06bd, SEG(0x16a6));  /* 06b8 lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 06bd add sp, 4 */
  CYC(1);
 L_06c0:
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 06c0 mov ax, word ptr [bp - 0x1e] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 06c3 mov es, word ptr [bp + 8] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 06c6 les bx, ptr es:[si] */
  WR16(ES,BX,AX);  /* 06c9 mov word ptr es:[bx], ax */
  DS = POP();  /* 06cc pop ds */
  SI = POP();  /* 06cd pop si */
  DI = POP();  /* 06ce pop di */
  SP = BP;  /* 06cf mov sp, bp */
  BP = POP();  /* 06d1 pop bp */
  CYC(10); RETF();  /* 06d2 retf  */
}

void fn_16a6_04f1(void) {
  FN_ENTER(0x16a604f1u);
  ;  /* 04f1 nop  */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 04f2 push word ptr [bp + 8] */
  PUSH(SI);  /* 04f5 push si */
  CYC(4); CALLF(fn_125b_0e2f, 0x04fb, SEG(0x16a6));  /* 04f6 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 04fb add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 04fe mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0501 mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 0505 mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0509 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 050c mov word ptr [bp - 4], dx */
  /* 050f cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0522; }  /* 0515 jne 0x522 */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0517 mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 051b mov dx, word ptr es:[si + 0xa] */
  CYC(3); goto L_052f;  /* 051f jmp 0x52f */
 L_0522:
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0522 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0527 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0529 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 052b mov ax, word ptr es:[bx + si + 0xc] */
  CYC(4);
 L_052f:
  AX = (uint16_t)(AX - 0xa);  /* 052f sub ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0532 mov word ptr [bp - 0xc], ax */
  AX = RD16(ES,SI);  /* 0535 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0538 mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 053c mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 053f mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x2),0xa);  /* 0542 mov word ptr [bp - 2], 0xa */
  WR16(SS,(uint16_t)(BP - 0xa),0xa);  /* 0547 mov word ptr [bp - 0xa], 0xa */
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 054c mov word ptr [bp - 8], 0 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 0551 cmp word ptr [bp - 4], 0 */
  CYC(11); if ((SF==OF)) { goto L_055a; }  /* 0555 jge 0x55a */
  CYC(1); goto L_0666;  /* 0557 jmp 0x666 */
 L_055a:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0565; }  /* 055a jg 0x565 */
  /* 055c cmp word ptr [bp - 6], 0xa  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x6)) > 0xa) { goto L_0565; }  /* 0560 ja 0x565 */
  CYC(1); goto L_0666;  /* 0562 jmp 0x666 */
 L_0565:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0565 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0568 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0xa);  /* 056b sub ax, 0xa */
  DX = op_sbb16(DX, 0x0);  /* 056e sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0571 mov word ptr [bp - 0x1a], ax */
  AX = DX;  /* 0574 mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0576 mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0579 neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_neg16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 057c neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_adc16(RD16(SS,(uint16_t)(BP - 0x1c)), 0xffff));  /* 057f adc word ptr [bp - 0x1c], -1 */
  CYC(10);
 L_0583:
  CL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0583 mov cl, byte ptr [bp - 2] */
  CL = (uint8_t)(CL & 0x3);  /* 0586 and cl, 3 */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0589 les bx, ptr [bp - 0x14] */
  DI = RD16(SS,(uint16_t)(BP - 0x2));  /* 058c mov di, word ptr [bp - 2] */
  AX = DI;  /* 058f mov ax, di */
  AL = (uint8_t)(AL ^ RD8(ES,(uint16_t)(BX + DI)));  /* 0591 xor al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 0594 sub ah, ah */
  AL = op_rol8(AL, CL);  /* 0596 rol al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 0598 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 059b inc word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),op_dec16(RD16(SS,(uint16_t)(BP - 0xc))));  /* 059e dec word ptr [bp - 0xc] */
  CYC(12); if (ZF) { goto L_05a6; }  /* 05a1 je 0x5a6 */
  CYC(1); goto L_064e;  /* 05a3 jmp 0x64e */
 L_05a6:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 05a6 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 05a9 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 05ac sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 05af sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 05b2 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_05ba; }  /* 05b5 jge 0x5ba */
  CYC(1); goto L_064e;  /* 05b7 jmp 0x64e */
 L_05ba:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_05c4; }  /* 05ba jg 0x5c4 */
  /* 05bc cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_05c4; }  /* 05bf ja 0x5c4 */
  CYC(1); goto L_064e;  /* 05c1 jmp 0x64e */
 L_05c4:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 05c4 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 05c7 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 05cc mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 05d0 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0600; }  /* 05d6 jne 0x600 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 05d8 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 05db mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 05e0 sub ah, ah */
  PUSH(AX);  /* 05e2 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 05e3 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 05e8 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 05ea shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 05ec push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 05f0 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 05f5 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x05fb, SEG(0x16a6));  /* 05f6 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 05fb add sp, 6 */
  CYC(2); goto L_060c;  /* 05fe jmp 0x60c */
 L_0600:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0600 push word ptr [bp + 8] */
  PUSH(SI);  /* 0603 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0609, SEG(0x16a6));  /* 0604 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0609 add sp, 4 */
  CYC(1);
 L_060c:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 060c mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 060f mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0613 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0617 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 061a mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 061e mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0621 mov word ptr [bp - 0x12], dx */
  /* 0624 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0636; }  /* 062a jne 0x636 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 062c mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 062f mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0646;  /* 0633 jmp 0x646 */
 L_0636:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0636 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0639 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 063e sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0640 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0642 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0646:
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0646 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0649 mov word ptr [bp - 2], 0 */
  CYC(2);
 L_064e:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 064e add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0652 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0656 dec word ptr [bp - 0x1a] */
  CYC(4); if (ZF) { goto L_065e; }  /* 0659 je 0x65e */
  CYC(1); POLL(); goto L_0583;  /* 065b jmp 0x583 */
 L_065e:
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 065e dec word ptr [bp - 0x1c] */
  CYC(2); if (SF) { goto L_0666; }  /* 0661 js 0x666 */
  CYC(1); POLL(); goto L_0583;  /* 0663 jmp 0x583 */
 L_0666:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0666 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0669 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 066d mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0671 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0674 mov word ptr es:[si + 2], dx */
  op_sub8(RD8(ES,(uint16_t)(SI + 0xc0)), 0xff);  /* 0678 cmp byte ptr es:[si + 0xc0], 0xff */
  CYC(7); if (ZF) { goto L_06c0; }  /* 067e je 0x6c0 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0680 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 0683 mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0689 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 068d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_06b4; }  /* 0693 jne 0x6b4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0695 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0698 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 069d sub ah, ah */
  PUSH(AX);  /* 069f push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 06a0 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 06a4 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 06a9 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x06af, SEG(0x16a6));  /* 06aa lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 06af add sp, 6 */
  CYC(2); goto L_06c0;  /* 06b2 jmp 0x6c0 */
 L_06b4:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 06b4 push word ptr [bp + 8] */
  PUSH(SI);  /* 06b7 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x06bd, SEG(0x16a6));  /* 06b8 lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 06bd add sp, 4 */
  CYC(1);
 L_06c0:
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 06c0 mov ax, word ptr [bp - 0x1e] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 06c3 mov es, word ptr [bp + 8] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 06c6 les bx, ptr es:[si] */
  WR16(ES,BX,AX);  /* 06c9 mov word ptr es:[bx], ax */
  DS = POP();  /* 06cc pop ds */
  SI = POP();  /* 06cd pop si */
  DI = POP();  /* 06ce pop di */
  SP = BP;  /* 06cf mov sp, bp */
  BP = POP();  /* 06d1 pop bp */
  CYC(10); RETF();  /* 06d2 retf  */
}

void fn_16a6_0521(void) {
  FN_ENTER(0x16a60521u);
  ;  /* 0521 nop  */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0522 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0527 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0529 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 052b mov ax, word ptr es:[bx + si + 0xc] */
  AX = (uint16_t)(AX - 0xa);  /* 052f sub ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0532 mov word ptr [bp - 0xc], ax */
  AX = RD16(ES,SI);  /* 0535 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0538 mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 053c mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 053f mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x2),0xa);  /* 0542 mov word ptr [bp - 2], 0xa */
  WR16(SS,(uint16_t)(BP - 0xa),0xa);  /* 0547 mov word ptr [bp - 0xa], 0xa */
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 054c mov word ptr [bp - 8], 0 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 0551 cmp word ptr [bp - 4], 0 */
  CYC(16); if ((SF==OF)) { goto L_055a; }  /* 0555 jge 0x55a */
  CYC(1); goto L_0666;  /* 0557 jmp 0x666 */
 L_055a:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0565; }  /* 055a jg 0x565 */
  /* 055c cmp word ptr [bp - 6], 0xa  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x6)) > 0xa) { goto L_0565; }  /* 0560 ja 0x565 */
  CYC(1); goto L_0666;  /* 0562 jmp 0x666 */
 L_0565:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0565 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0568 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0xa);  /* 056b sub ax, 0xa */
  DX = op_sbb16(DX, 0x0);  /* 056e sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0571 mov word ptr [bp - 0x1a], ax */
  AX = DX;  /* 0574 mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0576 mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0579 neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_neg16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 057c neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_adc16(RD16(SS,(uint16_t)(BP - 0x1c)), 0xffff));  /* 057f adc word ptr [bp - 0x1c], -1 */
  CYC(10);
 L_0583:
  CL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0583 mov cl, byte ptr [bp - 2] */
  CL = (uint8_t)(CL & 0x3);  /* 0586 and cl, 3 */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0589 les bx, ptr [bp - 0x14] */
  DI = RD16(SS,(uint16_t)(BP - 0x2));  /* 058c mov di, word ptr [bp - 2] */
  AX = DI;  /* 058f mov ax, di */
  AL = (uint8_t)(AL ^ RD8(ES,(uint16_t)(BX + DI)));  /* 0591 xor al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 0594 sub ah, ah */
  AL = op_rol8(AL, CL);  /* 0596 rol al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 0598 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 059b inc word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),op_dec16(RD16(SS,(uint16_t)(BP - 0xc))));  /* 059e dec word ptr [bp - 0xc] */
  CYC(12); if (ZF) { goto L_05a6; }  /* 05a1 je 0x5a6 */
  CYC(1); goto L_064e;  /* 05a3 jmp 0x64e */
 L_05a6:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 05a6 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 05a9 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 05ac sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 05af sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 05b2 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_05ba; }  /* 05b5 jge 0x5ba */
  CYC(1); goto L_064e;  /* 05b7 jmp 0x64e */
 L_05ba:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_05c4; }  /* 05ba jg 0x5c4 */
  /* 05bc cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_05c4; }  /* 05bf ja 0x5c4 */
  CYC(1); goto L_064e;  /* 05c1 jmp 0x64e */
 L_05c4:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 05c4 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 05c7 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 05cc mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 05d0 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0600; }  /* 05d6 jne 0x600 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 05d8 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 05db mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 05e0 sub ah, ah */
  PUSH(AX);  /* 05e2 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 05e3 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 05e8 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 05ea shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 05ec push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 05f0 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 05f5 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x05fb, SEG(0x16a6));  /* 05f6 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 05fb add sp, 6 */
  CYC(2); goto L_060c;  /* 05fe jmp 0x60c */
 L_0600:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0600 push word ptr [bp + 8] */
  PUSH(SI);  /* 0603 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0609, SEG(0x16a6));  /* 0604 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0609 add sp, 4 */
  CYC(1);
 L_060c:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 060c mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 060f mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0613 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0617 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 061a mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 061e mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0621 mov word ptr [bp - 0x12], dx */
  /* 0624 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0636; }  /* 062a jne 0x636 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 062c mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 062f mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0646;  /* 0633 jmp 0x646 */
 L_0636:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0636 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0639 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 063e sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0640 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0642 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0646:
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0646 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0649 mov word ptr [bp - 2], 0 */
  CYC(2);
 L_064e:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 064e add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0652 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0656 dec word ptr [bp - 0x1a] */
  CYC(4); if (ZF) { goto L_065e; }  /* 0659 je 0x65e */
  CYC(1); POLL(); goto L_0583;  /* 065b jmp 0x583 */
 L_065e:
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 065e dec word ptr [bp - 0x1c] */
  CYC(2); if (SF) { goto L_0666; }  /* 0661 js 0x666 */
  CYC(1); POLL(); goto L_0583;  /* 0663 jmp 0x583 */
 L_0666:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0666 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0669 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 066d mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0671 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0674 mov word ptr es:[si + 2], dx */
  op_sub8(RD8(ES,(uint16_t)(SI + 0xc0)), 0xff);  /* 0678 cmp byte ptr es:[si + 0xc0], 0xff */
  CYC(7); if (ZF) { goto L_06c0; }  /* 067e je 0x6c0 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0680 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 0683 mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0689 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 068d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_06b4; }  /* 0693 jne 0x6b4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0695 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0698 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 069d sub ah, ah */
  PUSH(AX);  /* 069f push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 06a0 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 06a4 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 06a9 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x06af, SEG(0x16a6));  /* 06aa lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 06af add sp, 6 */
  CYC(2); goto L_06c0;  /* 06b2 jmp 0x6c0 */
 L_06b4:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 06b4 push word ptr [bp + 8] */
  PUSH(SI);  /* 06b7 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x06bd, SEG(0x16a6));  /* 06b8 lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 06bd add sp, 4 */
  CYC(1);
 L_06c0:
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 06c0 mov ax, word ptr [bp - 0x1e] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 06c3 mov es, word ptr [bp + 8] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 06c6 les bx, ptr es:[si] */
  WR16(ES,BX,AX);  /* 06c9 mov word ptr es:[bx], ax */
  DS = POP();  /* 06cc pop ds */
  SI = POP();  /* 06cd pop si */
  DI = POP();  /* 06ce pop di */
  SP = BP;  /* 06cf mov sp, bp */
  BP = POP();  /* 06d1 pop bp */
  CYC(10); RETF();  /* 06d2 retf  */
}

void fn_16a6_0635(void) {
  FN_ENTER(0x16a60635u);
  goto L_0635;
 L_0583:
  CL = RD8(SS,(uint16_t)(BP - 0x2));  /* 0583 mov cl, byte ptr [bp - 2] */
  CL = (uint8_t)(CL & 0x3);  /* 0586 and cl, 3 */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0589 les bx, ptr [bp - 0x14] */
  DI = RD16(SS,(uint16_t)(BP - 0x2));  /* 058c mov di, word ptr [bp - 2] */
  AX = DI;  /* 058f mov ax, di */
  AL = (uint8_t)(AL ^ RD8(ES,(uint16_t)(BX + DI)));  /* 0591 xor al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 0594 sub ah, ah */
  AL = op_rol8(AL, CL);  /* 0596 rol al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 0598 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 1));  /* 059b inc word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0xc),op_dec16(RD16(SS,(uint16_t)(BP - 0xc))));  /* 059e dec word ptr [bp - 0xc] */
  CYC(12); if (ZF) { goto L_05a6; }  /* 05a1 je 0x5a6 */
  CYC(1); goto L_064e;  /* 05a3 jmp 0x64e */
 L_05a6:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 05a6 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 05a9 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 05ac sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 05af sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 05b2 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_05ba; }  /* 05b5 jge 0x5ba */
  CYC(1); goto L_064e;  /* 05b7 jmp 0x64e */
 L_05ba:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_05c4; }  /* 05ba jg 0x5c4 */
  /* 05bc cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_05c4; }  /* 05bf ja 0x5c4 */
  CYC(1); goto L_064e;  /* 05c1 jmp 0x64e */
 L_05c4:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 05c4 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 05c7 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 05cc mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 05d0 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0600; }  /* 05d6 jne 0x600 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 05d8 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 05db mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 05e0 sub ah, ah */
  PUSH(AX);  /* 05e2 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 05e3 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 05e8 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 05ea shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 05ec push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 05f0 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 05f5 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x05fb, SEG(0x16a6));  /* 05f6 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 05fb add sp, 6 */
  CYC(2); goto L_060c;  /* 05fe jmp 0x60c */
 L_0600:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0600 push word ptr [bp + 8] */
  PUSH(SI);  /* 0603 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0609, SEG(0x16a6));  /* 0604 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0609 add sp, 4 */
  CYC(1);
 L_060c:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 060c mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 060f mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0613 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0617 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 061a mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 061e mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0621 mov word ptr [bp - 0x12], dx */
  /* 0624 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0636; }  /* 062a jne 0x636 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 062c mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 062f mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0646;  /* 0633 jmp 0x646 */
 L_0635:
  ;  /* 0635 nop  */
  CYC(1);
 L_0636:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0636 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0639 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 063e sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0640 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0642 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0646:
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0646 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0x0);  /* 0649 mov word ptr [bp - 2], 0 */
  CYC(2);
 L_064e:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 064e add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0652 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0656 dec word ptr [bp - 0x1a] */
  CYC(4); if (ZF) { goto L_065e; }  /* 0659 je 0x65e */
  CYC(1); POLL(); goto L_0583;  /* 065b jmp 0x583 */
 L_065e:
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 065e dec word ptr [bp - 0x1c] */
  CYC(2); if (SF) { goto L_0666; }  /* 0661 js 0x666 */
  CYC(1); POLL(); goto L_0583;  /* 0663 jmp 0x583 */
 L_0666:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0666 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0669 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 066d mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0671 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0674 mov word ptr es:[si + 2], dx */
  op_sub8(RD8(ES,(uint16_t)(SI + 0xc0)), 0xff);  /* 0678 cmp byte ptr es:[si + 0xc0], 0xff */
  CYC(7); if (ZF) { goto L_06c0; }  /* 067e je 0x6c0 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0680 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 0683 mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0689 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 068d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_06b4; }  /* 0693 jne 0x6b4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0695 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0698 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 069d sub ah, ah */
  PUSH(AX);  /* 069f push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 06a0 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 06a4 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 06a9 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x06af, SEG(0x16a6));  /* 06aa lcall 0x14df, 0x8b */
  SP = op_add16(SP, 0x6);  /* 06af add sp, 6 */
  CYC(2); goto L_06c0;  /* 06b2 jmp 0x6c0 */
 L_06b4:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 06b4 push word ptr [bp + 8] */
  PUSH(SI);  /* 06b7 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x06bd, SEG(0x16a6));  /* 06b8 lcall 0x125b, 0xe2f */
  SP = op_add16(SP, 0x4);  /* 06bd add sp, 4 */
  CYC(1);
 L_06c0:
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 06c0 mov ax, word ptr [bp - 0x1e] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 06c3 mov es, word ptr [bp + 8] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 06c6 les bx, ptr es:[si] */
  WR16(ES,BX,AX);  /* 06c9 mov word ptr es:[bx], ax */
  DS = POP();  /* 06cc pop ds */
  SI = POP();  /* 06cd pop si */
  DI = POP();  /* 06ce pop di */
  SP = BP;  /* 06cf mov sp, bp */
  BP = POP();  /* 06d1 pop bp */
  CYC(10); RETF();  /* 06d2 retf  */
}

void fn_16a6_06d3(void) {
  FN_ENTER(0x16a606d3u);
  ;  /* 06d3 nop  */
  PUSH(BP);  /* 06d4 push bp */
  BP = SP;  /* 06d5 mov bp, sp */
  SP = (uint16_t)(SP - 0x1c);  /* 06d7 sub sp, 0x1c */
  PUSH(DI);  /* 06da push di */
  PUSH(SI);  /* 06db push si */
  PUSH(DS);  /* 06dc push ds */
  AX = SEG(0x269b);  /* 06dd mov ax, 0x269b */
  DS = AX;  /* 06e0 mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 06e2 mov si, word ptr [bp + 6] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 06e5 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 06e8 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 06ec mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 06f0 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 06f3 mov word ptr es:[si + 2], dx */
  /* 06f7 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(17); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_0740; }  /* 06fd je 0x740 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 06ff mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 0702 mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0708 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 070c cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0734; }  /* 0712 jne 0x734 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0714 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0717 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 071c sub ah, ah */
  PUSH(AX);  /* 071e push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 071f push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0723 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0728 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x072e, SEG(0x16a6));  /* 0729 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 072e add sp, 6 */
  CYC(2); goto L_0740;  /* 0731 jmp 0x740 */
 L_0734:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0734 push word ptr [bp + 8] */
  PUSH(SI);  /* 0737 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x073d, SEG(0x16a6));  /* 0738 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 073d add sp, 4 */
  CYC(1);
 L_0740:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0740 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0743 mov ax, word ptr es:[si + 8] */
  AX = (uint16_t)(AX - 0xa);  /* 0747 sub ax, 0xa */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 074a mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 074e mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0751 mov word ptr [bp - 2], dx */
  /* 0754 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0763; }  /* 075a jne 0x763 */
  DI = RD16(ES,(uint16_t)(SI + 0x8));  /* 075c mov di, word ptr es:[si + 8] */
  CYC(2); goto L_0770;  /* 0760 jmp 0x770 */
 L_0763:
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0763 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0768 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 076a shl bx, 1 */
  DI = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 076c mov di, word ptr es:[bx + si + 0xc] */
  CYC(4);
 L_0770:
  AX = RD16(ES,SI);  /* 0770 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0773 mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0777 mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 077a mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 077d mov word ptr [bp - 6], 0 */
  AX = 0;  /* 0782 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0784 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0787 mov word ptr [bp - 0xa], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), AX);  /* 078a cmp word ptr [bp - 2], ax */
  CYC(10); if ((SF==OF)) { goto L_0792; }  /* 078d jge 0x792 */
  CYC(1); goto L_08a3;  /* 078f jmp 0x8a3 */
 L_0792:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_079c; }  /* 0792 jg 0x79c */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX);  /* 0794 cmp word ptr [bp - 4], ax */
  CYC(2); if (!ZF) { goto L_079c; }  /* 0797 jne 0x79c */
  CYC(1); goto L_08a3;  /* 0799 jmp 0x8a3 */
 L_079c:
  WR16(SS,(uint16_t)(BP - 0x1c),DI);  /* 079c mov word ptr [bp - 0x1c], di */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 079f mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 07a2 mov dx, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 07a5 mov word ptr [bp - 0x18], ax */
  AX = DX;  /* 07a8 mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 07aa mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x18))));  /* 07ad neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x18),op_neg16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 07b0 neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_adc16(RD16(SS,(uint16_t)(BP - 0x1a)), 0xffff));  /* 07b3 adc word ptr [bp - 0x1a], -1 */
  CYC(9);
 L_07b7:
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 07b7 mov cl, byte ptr [bp - 6] */
  CL = (uint8_t)(CL & 0x6);  /* 07ba and cl, 6 */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07bd les bx, ptr [bp - 0x12] */
  DI = RD16(SS,(uint16_t)(BP - 0x6));  /* 07c0 mov di, word ptr [bp - 6] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 07c3 mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 07c6 sub ah, ah */
  AL = op_ror8(AL, CL);  /* 07c8 ror al, cl */
  AL = (uint8_t)(AL ^ 0xa5);  /* 07ca xor al, 0xa5 */
  AH = 0;  /* 07cc sub ah, ah */
  CX = DI;  /* 07ce mov cx, di */
  CL = op_and8(CL, 0x9);  /* 07d0 and cl, 9 */
  AL = op_ror8(AL, CL);  /* 07d3 ror al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 07d5 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 07d8 inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 07db dec word ptr [bp - 0x1c] */
  CYC(16); if (ZF) { goto L_07e3; }  /* 07de je 0x7e3 */
  CYC(1); goto L_088b;  /* 07e0 jmp 0x88b */
 L_07e3:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 07e3 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 07e6 mov dx, word ptr [bp - 2] */
  AX = op_sub16(AX, 0x1);  /* 07e9 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 07ec sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 07ef cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_07f7; }  /* 07f2 jge 0x7f7 */
  CYC(1); goto L_088b;  /* 07f4 jmp 0x88b */
 L_07f7:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0801; }  /* 07f7 jg 0x801 */
  /* 07f9 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0801; }  /* 07fc ja 0x801 */
  CYC(1); goto L_088b;  /* 07fe jmp 0x88b */
 L_0801:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0801 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 0804 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0809 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 080d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_083d; }  /* 0813 jne 0x83d */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0815 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0818 mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 081d sub ah, ah */
  PUSH(AX);  /* 081f push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0820 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0825 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0827 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0829 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 082d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0832 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0838, SEG(0x16a6));  /* 0833 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0838 add sp, 6 */
  CYC(2); goto L_0849;  /* 083b jmp 0x849 */
 L_083d:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 083d push word ptr [bp + 8] */
  PUSH(SI);  /* 0840 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0846, SEG(0x16a6));  /* 0841 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0846 add sp, 4 */
  CYC(1);
 L_0849:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0849 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 084c mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0850 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0854 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0857 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 085b mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 085e mov word ptr [bp - 0x10], dx */
  /* 0861 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0873; }  /* 0867 jne 0x873 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0869 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 086c mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0883;  /* 0870 jmp 0x883 */
 L_0873:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0873 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0876 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 087b sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 087d shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 087f mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0883:
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0883 mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0886 mov word ptr [bp - 6], 0 */
  CYC(2);
 L_088b:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 088b add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 088f adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),op_dec16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0893 dec word ptr [bp - 0x18] */
  CYC(4); if (ZF) { goto L_089b; }  /* 0896 je 0x89b */
  CYC(1); POLL(); goto L_07b7;  /* 0898 jmp 0x7b7 */
 L_089b:
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 089b dec word ptr [bp - 0x1a] */
  CYC(2); if (SF) { goto L_08a3; }  /* 089e js 0x8a3 */
  CYC(1); POLL(); goto L_07b7;  /* 08a0 jmp 0x7b7 */
 L_08a3:
  DS = POP();  /* 08a3 pop ds */
  SI = POP();  /* 08a4 pop si */
  DI = POP();  /* 08a5 pop di */
  SP = BP;  /* 08a6 mov sp, bp */
  BP = POP();  /* 08a8 pop bp */
  CYC(6); RETF();  /* 08a9 retf  */
}

void fn_16a6_06d4(void) {
  FN_ENTER(0x16a606d4u);
  PUSH(BP);  /* 06d4 push bp */
  BP = SP;  /* 06d5 mov bp, sp */
  SP = (uint16_t)(SP - 0x1c);  /* 06d7 sub sp, 0x1c */
  PUSH(DI);  /* 06da push di */
  PUSH(SI);  /* 06db push si */
  PUSH(DS);  /* 06dc push ds */
  AX = SEG(0x269b);  /* 06dd mov ax, 0x269b */
  DS = AX;  /* 06e0 mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 06e2 mov si, word ptr [bp + 6] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 06e5 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 06e8 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 06ec mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 06f0 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 06f3 mov word ptr es:[si + 2], dx */
  /* 06f7 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(16); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_0740; }  /* 06fd je 0x740 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 06ff mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 0702 mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0708 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 070c cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0734; }  /* 0712 jne 0x734 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0714 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0717 mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 071c sub ah, ah */
  PUSH(AX);  /* 071e push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 071f push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0723 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0728 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x072e, SEG(0x16a6));  /* 0729 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 072e add sp, 6 */
  CYC(2); goto L_0740;  /* 0731 jmp 0x740 */
 L_0734:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0734 push word ptr [bp + 8] */
  PUSH(SI);  /* 0737 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x073d, SEG(0x16a6));  /* 0738 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 073d add sp, 4 */
  CYC(1);
 L_0740:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0740 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0743 mov ax, word ptr es:[si + 8] */
  AX = (uint16_t)(AX - 0xa);  /* 0747 sub ax, 0xa */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 074a mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 074e mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0751 mov word ptr [bp - 2], dx */
  /* 0754 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0763; }  /* 075a jne 0x763 */
  DI = RD16(ES,(uint16_t)(SI + 0x8));  /* 075c mov di, word ptr es:[si + 8] */
  CYC(2); goto L_0770;  /* 0760 jmp 0x770 */
 L_0763:
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0763 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0768 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 076a shl bx, 1 */
  DI = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 076c mov di, word ptr es:[bx + si + 0xc] */
  CYC(4);
 L_0770:
  AX = RD16(ES,SI);  /* 0770 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0773 mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0777 mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 077a mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 077d mov word ptr [bp - 6], 0 */
  AX = 0;  /* 0782 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0784 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0787 mov word ptr [bp - 0xa], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), AX);  /* 078a cmp word ptr [bp - 2], ax */
  CYC(10); if ((SF==OF)) { goto L_0792; }  /* 078d jge 0x792 */
  CYC(1); goto L_08a3;  /* 078f jmp 0x8a3 */
 L_0792:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_079c; }  /* 0792 jg 0x79c */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX);  /* 0794 cmp word ptr [bp - 4], ax */
  CYC(2); if (!ZF) { goto L_079c; }  /* 0797 jne 0x79c */
  CYC(1); goto L_08a3;  /* 0799 jmp 0x8a3 */
 L_079c:
  WR16(SS,(uint16_t)(BP - 0x1c),DI);  /* 079c mov word ptr [bp - 0x1c], di */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 079f mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 07a2 mov dx, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 07a5 mov word ptr [bp - 0x18], ax */
  AX = DX;  /* 07a8 mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 07aa mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x18))));  /* 07ad neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x18),op_neg16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 07b0 neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_adc16(RD16(SS,(uint16_t)(BP - 0x1a)), 0xffff));  /* 07b3 adc word ptr [bp - 0x1a], -1 */
  CYC(9);
 L_07b7:
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 07b7 mov cl, byte ptr [bp - 6] */
  CL = (uint8_t)(CL & 0x6);  /* 07ba and cl, 6 */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07bd les bx, ptr [bp - 0x12] */
  DI = RD16(SS,(uint16_t)(BP - 0x6));  /* 07c0 mov di, word ptr [bp - 6] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 07c3 mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 07c6 sub ah, ah */
  AL = op_ror8(AL, CL);  /* 07c8 ror al, cl */
  AL = (uint8_t)(AL ^ 0xa5);  /* 07ca xor al, 0xa5 */
  AH = 0;  /* 07cc sub ah, ah */
  CX = DI;  /* 07ce mov cx, di */
  CL = op_and8(CL, 0x9);  /* 07d0 and cl, 9 */
  AL = op_ror8(AL, CL);  /* 07d3 ror al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 07d5 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 07d8 inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 07db dec word ptr [bp - 0x1c] */
  CYC(16); if (ZF) { goto L_07e3; }  /* 07de je 0x7e3 */
  CYC(1); goto L_088b;  /* 07e0 jmp 0x88b */
 L_07e3:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 07e3 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 07e6 mov dx, word ptr [bp - 2] */
  AX = op_sub16(AX, 0x1);  /* 07e9 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 07ec sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 07ef cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_07f7; }  /* 07f2 jge 0x7f7 */
  CYC(1); goto L_088b;  /* 07f4 jmp 0x88b */
 L_07f7:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0801; }  /* 07f7 jg 0x801 */
  /* 07f9 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0801; }  /* 07fc ja 0x801 */
  CYC(1); goto L_088b;  /* 07fe jmp 0x88b */
 L_0801:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0801 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 0804 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0809 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 080d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_083d; }  /* 0813 jne 0x83d */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0815 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0818 mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 081d sub ah, ah */
  PUSH(AX);  /* 081f push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0820 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0825 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0827 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0829 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 082d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0832 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0838, SEG(0x16a6));  /* 0833 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0838 add sp, 6 */
  CYC(2); goto L_0849;  /* 083b jmp 0x849 */
 L_083d:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 083d push word ptr [bp + 8] */
  PUSH(SI);  /* 0840 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0846, SEG(0x16a6));  /* 0841 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0846 add sp, 4 */
  CYC(1);
 L_0849:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0849 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 084c mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0850 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0854 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0857 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 085b mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 085e mov word ptr [bp - 0x10], dx */
  /* 0861 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0873; }  /* 0867 jne 0x873 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0869 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 086c mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0883;  /* 0870 jmp 0x883 */
 L_0873:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0873 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0876 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 087b sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 087d shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 087f mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0883:
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0883 mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0886 mov word ptr [bp - 6], 0 */
  CYC(2);
 L_088b:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 088b add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 088f adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),op_dec16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0893 dec word ptr [bp - 0x18] */
  CYC(4); if (ZF) { goto L_089b; }  /* 0896 je 0x89b */
  CYC(1); POLL(); goto L_07b7;  /* 0898 jmp 0x7b7 */
 L_089b:
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 089b dec word ptr [bp - 0x1a] */
  CYC(2); if (SF) { goto L_08a3; }  /* 089e js 0x8a3 */
  CYC(1); POLL(); goto L_07b7;  /* 08a0 jmp 0x7b7 */
 L_08a3:
  DS = POP();  /* 08a3 pop ds */
  SI = POP();  /* 08a4 pop si */
  DI = POP();  /* 08a5 pop di */
  SP = BP;  /* 08a6 mov sp, bp */
  BP = POP();  /* 08a8 pop bp */
  CYC(6); RETF();  /* 08a9 retf  */
}

void fn_16a6_0733(void) {
  FN_ENTER(0x16a60733u);
  ;  /* 0733 nop  */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0734 push word ptr [bp + 8] */
  PUSH(SI);  /* 0737 push si */
  CYC(4); CALLF(fn_125b_0e2f, 0x073d, SEG(0x16a6));  /* 0738 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 073d add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0740 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0743 mov ax, word ptr es:[si + 8] */
  AX = (uint16_t)(AX - 0xa);  /* 0747 sub ax, 0xa */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 074a mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 074e mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0751 mov word ptr [bp - 2], dx */
  /* 0754 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0763; }  /* 075a jne 0x763 */
  DI = RD16(ES,(uint16_t)(SI + 0x8));  /* 075c mov di, word ptr es:[si + 8] */
  CYC(2); goto L_0770;  /* 0760 jmp 0x770 */
 L_0763:
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0763 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0768 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 076a shl bx, 1 */
  DI = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 076c mov di, word ptr es:[bx + si + 0xc] */
  CYC(4);
 L_0770:
  AX = RD16(ES,SI);  /* 0770 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0773 mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0777 mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 077a mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 077d mov word ptr [bp - 6], 0 */
  AX = 0;  /* 0782 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0784 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0787 mov word ptr [bp - 0xa], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), AX);  /* 078a cmp word ptr [bp - 2], ax */
  CYC(10); if ((SF==OF)) { goto L_0792; }  /* 078d jge 0x792 */
  CYC(1); goto L_08a3;  /* 078f jmp 0x8a3 */
 L_0792:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_079c; }  /* 0792 jg 0x79c */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX);  /* 0794 cmp word ptr [bp - 4], ax */
  CYC(2); if (!ZF) { goto L_079c; }  /* 0797 jne 0x79c */
  CYC(1); goto L_08a3;  /* 0799 jmp 0x8a3 */
 L_079c:
  WR16(SS,(uint16_t)(BP - 0x1c),DI);  /* 079c mov word ptr [bp - 0x1c], di */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 079f mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 07a2 mov dx, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 07a5 mov word ptr [bp - 0x18], ax */
  AX = DX;  /* 07a8 mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 07aa mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x18))));  /* 07ad neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x18),op_neg16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 07b0 neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_adc16(RD16(SS,(uint16_t)(BP - 0x1a)), 0xffff));  /* 07b3 adc word ptr [bp - 0x1a], -1 */
  CYC(9);
 L_07b7:
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 07b7 mov cl, byte ptr [bp - 6] */
  CL = (uint8_t)(CL & 0x6);  /* 07ba and cl, 6 */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07bd les bx, ptr [bp - 0x12] */
  DI = RD16(SS,(uint16_t)(BP - 0x6));  /* 07c0 mov di, word ptr [bp - 6] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 07c3 mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 07c6 sub ah, ah */
  AL = op_ror8(AL, CL);  /* 07c8 ror al, cl */
  AL = (uint8_t)(AL ^ 0xa5);  /* 07ca xor al, 0xa5 */
  AH = 0;  /* 07cc sub ah, ah */
  CX = DI;  /* 07ce mov cx, di */
  CL = op_and8(CL, 0x9);  /* 07d0 and cl, 9 */
  AL = op_ror8(AL, CL);  /* 07d3 ror al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 07d5 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 07d8 inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 07db dec word ptr [bp - 0x1c] */
  CYC(16); if (ZF) { goto L_07e3; }  /* 07de je 0x7e3 */
  CYC(1); goto L_088b;  /* 07e0 jmp 0x88b */
 L_07e3:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 07e3 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 07e6 mov dx, word ptr [bp - 2] */
  AX = op_sub16(AX, 0x1);  /* 07e9 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 07ec sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 07ef cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_07f7; }  /* 07f2 jge 0x7f7 */
  CYC(1); goto L_088b;  /* 07f4 jmp 0x88b */
 L_07f7:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0801; }  /* 07f7 jg 0x801 */
  /* 07f9 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0801; }  /* 07fc ja 0x801 */
  CYC(1); goto L_088b;  /* 07fe jmp 0x88b */
 L_0801:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0801 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 0804 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0809 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 080d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_083d; }  /* 0813 jne 0x83d */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0815 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0818 mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 081d sub ah, ah */
  PUSH(AX);  /* 081f push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0820 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0825 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0827 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0829 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 082d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0832 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0838, SEG(0x16a6));  /* 0833 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0838 add sp, 6 */
  CYC(2); goto L_0849;  /* 083b jmp 0x849 */
 L_083d:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 083d push word ptr [bp + 8] */
  PUSH(SI);  /* 0840 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0846, SEG(0x16a6));  /* 0841 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0846 add sp, 4 */
  CYC(1);
 L_0849:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0849 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 084c mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0850 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0854 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0857 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 085b mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 085e mov word ptr [bp - 0x10], dx */
  /* 0861 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0873; }  /* 0867 jne 0x873 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0869 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 086c mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0883;  /* 0870 jmp 0x883 */
 L_0873:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0873 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0876 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 087b sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 087d shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 087f mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0883:
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0883 mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0886 mov word ptr [bp - 6], 0 */
  CYC(2);
 L_088b:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 088b add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 088f adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),op_dec16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0893 dec word ptr [bp - 0x18] */
  CYC(4); if (ZF) { goto L_089b; }  /* 0896 je 0x89b */
  CYC(1); POLL(); goto L_07b7;  /* 0898 jmp 0x7b7 */
 L_089b:
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 089b dec word ptr [bp - 0x1a] */
  CYC(2); if (SF) { goto L_08a3; }  /* 089e js 0x8a3 */
  CYC(1); POLL(); goto L_07b7;  /* 08a0 jmp 0x7b7 */
 L_08a3:
  DS = POP();  /* 08a3 pop ds */
  SI = POP();  /* 08a4 pop si */
  DI = POP();  /* 08a5 pop di */
  SP = BP;  /* 08a6 mov sp, bp */
  BP = POP();  /* 08a8 pop bp */
  CYC(6); RETF();  /* 08a9 retf  */
}

void fn_16a6_0762(void) {
  FN_ENTER(0x16a60762u);
  ;  /* 0762 nop  */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0763 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0768 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 076a shl bx, 1 */
  DI = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 076c mov di, word ptr es:[bx + si + 0xc] */
  AX = RD16(ES,SI);  /* 0770 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 0773 mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0777 mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 077a mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 077d mov word ptr [bp - 6], 0 */
  AX = 0;  /* 0782 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0784 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0787 mov word ptr [bp - 0xa], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), AX);  /* 078a cmp word ptr [bp - 2], ax */
  CYC(15); if ((SF==OF)) { goto L_0792; }  /* 078d jge 0x792 */
  CYC(1); goto L_08a3;  /* 078f jmp 0x8a3 */
 L_0792:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_079c; }  /* 0792 jg 0x79c */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX);  /* 0794 cmp word ptr [bp - 4], ax */
  CYC(2); if (!ZF) { goto L_079c; }  /* 0797 jne 0x79c */
  CYC(1); goto L_08a3;  /* 0799 jmp 0x8a3 */
 L_079c:
  WR16(SS,(uint16_t)(BP - 0x1c),DI);  /* 079c mov word ptr [bp - 0x1c], di */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 079f mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 07a2 mov dx, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 07a5 mov word ptr [bp - 0x18], ax */
  AX = DX;  /* 07a8 mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 07aa mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x18))));  /* 07ad neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x18),op_neg16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 07b0 neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_adc16(RD16(SS,(uint16_t)(BP - 0x1a)), 0xffff));  /* 07b3 adc word ptr [bp - 0x1a], -1 */
  CYC(9);
 L_07b7:
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 07b7 mov cl, byte ptr [bp - 6] */
  CL = (uint8_t)(CL & 0x6);  /* 07ba and cl, 6 */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07bd les bx, ptr [bp - 0x12] */
  DI = RD16(SS,(uint16_t)(BP - 0x6));  /* 07c0 mov di, word ptr [bp - 6] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 07c3 mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 07c6 sub ah, ah */
  AL = op_ror8(AL, CL);  /* 07c8 ror al, cl */
  AL = (uint8_t)(AL ^ 0xa5);  /* 07ca xor al, 0xa5 */
  AH = 0;  /* 07cc sub ah, ah */
  CX = DI;  /* 07ce mov cx, di */
  CL = op_and8(CL, 0x9);  /* 07d0 and cl, 9 */
  AL = op_ror8(AL, CL);  /* 07d3 ror al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 07d5 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 07d8 inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 07db dec word ptr [bp - 0x1c] */
  CYC(16); if (ZF) { goto L_07e3; }  /* 07de je 0x7e3 */
  CYC(1); goto L_088b;  /* 07e0 jmp 0x88b */
 L_07e3:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 07e3 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 07e6 mov dx, word ptr [bp - 2] */
  AX = op_sub16(AX, 0x1);  /* 07e9 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 07ec sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 07ef cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_07f7; }  /* 07f2 jge 0x7f7 */
  CYC(1); goto L_088b;  /* 07f4 jmp 0x88b */
 L_07f7:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0801; }  /* 07f7 jg 0x801 */
  /* 07f9 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0801; }  /* 07fc ja 0x801 */
  CYC(1); goto L_088b;  /* 07fe jmp 0x88b */
 L_0801:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0801 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 0804 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0809 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 080d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_083d; }  /* 0813 jne 0x83d */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0815 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0818 mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 081d sub ah, ah */
  PUSH(AX);  /* 081f push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0820 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0825 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0827 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0829 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 082d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0832 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0838, SEG(0x16a6));  /* 0833 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0838 add sp, 6 */
  CYC(2); goto L_0849;  /* 083b jmp 0x849 */
 L_083d:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 083d push word ptr [bp + 8] */
  PUSH(SI);  /* 0840 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0846, SEG(0x16a6));  /* 0841 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0846 add sp, 4 */
  CYC(1);
 L_0849:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0849 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 084c mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0850 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0854 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0857 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 085b mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 085e mov word ptr [bp - 0x10], dx */
  /* 0861 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0873; }  /* 0867 jne 0x873 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0869 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 086c mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0883;  /* 0870 jmp 0x883 */
 L_0873:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0873 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0876 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 087b sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 087d shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 087f mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0883:
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0883 mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0886 mov word ptr [bp - 6], 0 */
  CYC(2);
 L_088b:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 088b add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 088f adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),op_dec16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0893 dec word ptr [bp - 0x18] */
  CYC(4); if (ZF) { goto L_089b; }  /* 0896 je 0x89b */
  CYC(1); POLL(); goto L_07b7;  /* 0898 jmp 0x7b7 */
 L_089b:
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 089b dec word ptr [bp - 0x1a] */
  CYC(2); if (SF) { goto L_08a3; }  /* 089e js 0x8a3 */
  CYC(1); POLL(); goto L_07b7;  /* 08a0 jmp 0x7b7 */
 L_08a3:
  DS = POP();  /* 08a3 pop ds */
  SI = POP();  /* 08a4 pop si */
  DI = POP();  /* 08a5 pop di */
  SP = BP;  /* 08a6 mov sp, bp */
  BP = POP();  /* 08a8 pop bp */
  CYC(6); RETF();  /* 08a9 retf  */
}

void fn_16a6_0872(void) {
  FN_ENTER(0x16a60872u);
  goto L_0872;
 L_07b7:
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 07b7 mov cl, byte ptr [bp - 6] */
  CL = (uint8_t)(CL & 0x6);  /* 07ba and cl, 6 */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 07bd les bx, ptr [bp - 0x12] */
  DI = RD16(SS,(uint16_t)(BP - 0x6));  /* 07c0 mov di, word ptr [bp - 6] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 07c3 mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 07c6 sub ah, ah */
  AL = op_ror8(AL, CL);  /* 07c8 ror al, cl */
  AL = (uint8_t)(AL ^ 0xa5);  /* 07ca xor al, 0xa5 */
  AH = 0;  /* 07cc sub ah, ah */
  CX = DI;  /* 07ce mov cx, di */
  CL = op_and8(CL, 0x9);  /* 07d0 and cl, 9 */
  AL = op_ror8(AL, CL);  /* 07d3 ror al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 07d5 mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 07d8 inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 07db dec word ptr [bp - 0x1c] */
  CYC(16); if (ZF) { goto L_07e3; }  /* 07de je 0x7e3 */
  CYC(1); goto L_088b;  /* 07e0 jmp 0x88b */
 L_07e3:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 07e3 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 07e6 mov dx, word ptr [bp - 2] */
  AX = op_sub16(AX, 0x1);  /* 07e9 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 07ec sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 07ef cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_07f7; }  /* 07f2 jge 0x7f7 */
  CYC(1); goto L_088b;  /* 07f4 jmp 0x88b */
 L_07f7:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0801; }  /* 07f7 jg 0x801 */
  /* 07f9 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0801; }  /* 07fc ja 0x801 */
  CYC(1); goto L_088b;  /* 07fe jmp 0x88b */
 L_0801:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0801 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 0804 inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0809 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 080d cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_083d; }  /* 0813 jne 0x83d */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0815 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 0818 mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 081d sub ah, ah */
  PUSH(AX);  /* 081f push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0820 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0825 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0827 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0829 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 082d mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0832 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0838, SEG(0x16a6));  /* 0833 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0838 add sp, 6 */
  CYC(2); goto L_0849;  /* 083b jmp 0x849 */
 L_083d:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 083d push word ptr [bp + 8] */
  PUSH(SI);  /* 0840 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0846, SEG(0x16a6));  /* 0841 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0846 add sp, 4 */
  CYC(1);
 L_0849:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0849 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 084c mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0850 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0854 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0857 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 085b mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 085e mov word ptr [bp - 0x10], dx */
  /* 0861 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0873; }  /* 0867 jne 0x873 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0869 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 086c mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0883;  /* 0870 jmp 0x883 */
 L_0872:
  ;  /* 0872 nop  */
  CYC(1);
 L_0873:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0873 mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0876 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 087b sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 087d shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 087f mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0883:
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0883 mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0886 mov word ptr [bp - 6], 0 */
  CYC(2);
 L_088b:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 088b add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 088f adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),op_dec16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0893 dec word ptr [bp - 0x18] */
  CYC(4); if (ZF) { goto L_089b; }  /* 0896 je 0x89b */
  CYC(1); POLL(); goto L_07b7;  /* 0898 jmp 0x7b7 */
 L_089b:
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 089b dec word ptr [bp - 0x1a] */
  CYC(2); if (SF) { goto L_08a3; }  /* 089e js 0x8a3 */
  CYC(1); POLL(); goto L_07b7;  /* 08a0 jmp 0x7b7 */
 L_08a3:
  DS = POP();  /* 08a3 pop ds */
  SI = POP();  /* 08a4 pop si */
  DI = POP();  /* 08a5 pop di */
  SP = BP;  /* 08a6 mov sp, bp */
  BP = POP();  /* 08a8 pop bp */
  CYC(6); RETF();  /* 08a9 retf  */
}

void fn_16a6_08aa(void) {
  FN_ENTER(0x16a608aau);
  ;  /* 08aa nop  */
  PUSH(BP);  /* 08ab push bp */
  BP = SP;  /* 08ac mov bp, sp */
  SP = (uint16_t)(SP - 0x1c);  /* 08ae sub sp, 0x1c */
  PUSH(DI);  /* 08b1 push di */
  PUSH(SI);  /* 08b2 push si */
  PUSH(DS);  /* 08b3 push ds */
  AX = SEG(0x269b);  /* 08b4 mov ax, 0x269b */
  DS = AX;  /* 08b7 mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 08b9 mov si, word ptr [bp + 6] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 08bc mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 08bf mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 08c3 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 08c7 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 08ca mov word ptr es:[si + 2], dx */
  /* 08ce cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(17); if (RD8(ES,(uint16_t)(SI + 0xc0)) == 0xff) { goto L_0917; }  /* 08d4 je 0x917 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 08d6 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),0x0);  /* 08d9 mov byte ptr es:[si + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 08df mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 08e3 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_090b; }  /* 08e9 jne 0x90b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 08eb mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 08ee mov al, byte ptr es:[si + 0xc1] */
  AH = op_sub8(AH, AH);  /* 08f3 sub ah, ah */
  PUSH(AX);  /* 08f5 push ax */
  PUSH(RD16(ES,(uint16_t)(SI + 0x66)));  /* 08f6 push word ptr es:[si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 08fa mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 08ff push ax */
  CYC(8); CALLF(dos_14df_008b, 0x0905, SEG(0x16a6));  /* 0900 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0905 add sp, 6 */
  CYC(2); goto L_0917;  /* 0908 jmp 0x917 */
 L_090b:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 090b push word ptr [bp + 8] */
  PUSH(SI);  /* 090e push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0914, SEG(0x16a6));  /* 090f lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0914 add sp, 4 */
  CYC(1);
 L_0917:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0917 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 091a mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 091e mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0922 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0925 mov word ptr [bp - 2], dx */
  /* 0928 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0937; }  /* 092e jne 0x937 */
  DI = RD16(ES,(uint16_t)(SI + 0x8));  /* 0930 mov di, word ptr es:[si + 8] */
  CYC(2); goto L_0947;  /* 0934 jmp 0x947 */
 L_0937:
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0937 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 093c sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 093e shl bx, 1 */
  DI = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0940 mov di, word ptr es:[bx + si + 0xc] */
  DI = (uint16_t)(DI - 0xa);  /* 0944 sub di, 0xa */
  CYC(5);
 L_0947:
  AX = RD16(ES,SI);  /* 0947 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 094a mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 094e mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0951 mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0954 mov word ptr [bp - 6], 0 */
  AX = 0;  /* 0959 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 095b mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 095e mov word ptr [bp - 0xa], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), AX);  /* 0961 cmp word ptr [bp - 2], ax */
  CYC(10); if ((SF==OF)) { goto L_0969; }  /* 0964 jge 0x969 */
  CYC(1); goto L_0a7b;  /* 0966 jmp 0xa7b */
 L_0969:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0973; }  /* 0969 jg 0x973 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX);  /* 096b cmp word ptr [bp - 4], ax */
  CYC(2); if (!ZF) { goto L_0973; }  /* 096e jne 0x973 */
  CYC(1); goto L_0a7b;  /* 0970 jmp 0xa7b */
 L_0973:
  WR16(SS,(uint16_t)(BP - 0x1c),DI);  /* 0973 mov word ptr [bp - 0x1c], di */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0976 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0979 mov dx, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 097c mov word ptr [bp - 0x18], ax */
  AX = DX;  /* 097f mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0981 mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x18))));  /* 0984 neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x18),op_neg16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0987 neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_adc16(RD16(SS,(uint16_t)(BP - 0x1a)), 0xffff));  /* 098a adc word ptr [bp - 0x1a], -1 */
  CYC(9);
 L_098e:
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 098e mov cl, byte ptr [bp - 6] */
  CL = (uint8_t)(CL & 0x9);  /* 0991 and cl, 9 */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0994 les bx, ptr [bp - 0x12] */
  DI = RD16(SS,(uint16_t)(BP - 0x6));  /* 0997 mov di, word ptr [bp - 6] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 099a mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 099d sub ah, ah */
  AL = op_rol8(AL, CL);  /* 099f rol al, cl */
  AL = (uint8_t)(AL ^ 0xa5);  /* 09a1 xor al, 0xa5 */
  AH = 0;  /* 09a3 sub ah, ah */
  CX = DI;  /* 09a5 mov cx, di */
  CL = op_and8(CL, 0x6);  /* 09a7 and cl, 6 */
  AL = op_rol8(AL, CL);  /* 09aa rol al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 09ac mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 09af inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 09b2 dec word ptr [bp - 0x1c] */
  CYC(16); if (ZF) { goto L_09ba; }  /* 09b5 je 0x9ba */
  CYC(1); goto L_0a63;  /* 09b7 jmp 0xa63 */
 L_09ba:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 09ba mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 09bd mov dx, word ptr [bp - 2] */
  AX = op_sub16(AX, 0x1);  /* 09c0 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 09c3 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 09c6 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_09ce; }  /* 09c9 jge 0x9ce */
  CYC(1); goto L_0a63;  /* 09cb jmp 0xa63 */
 L_09ce:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_09d8; }  /* 09ce jg 0x9d8 */
  /* 09d0 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_09d8; }  /* 09d3 ja 0x9d8 */
  CYC(1); goto L_0a63;  /* 09d5 jmp 0xa63 */
 L_09d8:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 09d8 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 09db inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 09e0 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 09e4 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0a15; }  /* 09ea jne 0xa15 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 09ec mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 09ef mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 09f4 sub ah, ah */
  PUSH(AX);  /* 09f6 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 09f7 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 09fc sub bh, bh */
  BX = op_shl16(BX, 1);  /* 09fe shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0a00 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0a04 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0a09 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0a0f, SEG(0x16a6));  /* 0a0a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0a0f add sp, 6 */
  CYC(2); goto L_0a21;  /* 0a12 jmp 0xa21 */
 L_0a15:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0a15 push word ptr [bp + 8] */
  PUSH(SI);  /* 0a18 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0a1e, SEG(0x16a6));  /* 0a19 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0a1e add sp, 4 */
  CYC(1);
 L_0a21:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a21 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0a24 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0a28 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0a2c mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0a2f mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0a33 mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0a36 mov word ptr [bp - 0x10], dx */
  /* 0a39 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0a4b; }  /* 0a3f jne 0xa4b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a41 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0a44 mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0a5b;  /* 0a48 jmp 0xa5b */
 L_0a4b:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a4b mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0a4e mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0a53 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0a55 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0a57 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0a5b:
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0a5b mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0a5e mov word ptr [bp - 6], 0 */
  CYC(2);
 L_0a63:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0a63 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0a67 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),op_dec16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0a6b dec word ptr [bp - 0x18] */
  CYC(4); if (ZF) { goto L_0a73; }  /* 0a6e je 0xa73 */
  CYC(1); POLL(); goto L_098e;  /* 0a70 jmp 0x98e */
 L_0a73:
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0a73 dec word ptr [bp - 0x1a] */
  CYC(2); if (SF) { goto L_0a7b; }  /* 0a76 js 0xa7b */
  CYC(1); POLL(); goto L_098e;  /* 0a78 jmp 0x98e */
 L_0a7b:
  DS = POP();  /* 0a7b pop ds */
  SI = POP();  /* 0a7c pop si */
  DI = POP();  /* 0a7d pop di */
  SP = BP;  /* 0a7e mov sp, bp */
  BP = POP();  /* 0a80 pop bp */
  CYC(6); RETF();  /* 0a81 retf  */
}

void fn_16a6_090a(void) {
  FN_ENTER(0x16a6090au);
  ;  /* 090a nop  */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 090b push word ptr [bp + 8] */
  PUSH(SI);  /* 090e push si */
  CYC(4); CALLF(fn_125b_0e2f, 0x0914, SEG(0x16a6));  /* 090f lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0914 add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0917 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 091a mov ax, word ptr es:[si + 8] */
  DX = RD16(ES,(uint16_t)(SI + 0xa));  /* 091e mov dx, word ptr es:[si + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0922 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0925 mov word ptr [bp - 2], dx */
  /* 0928 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0937; }  /* 092e jne 0x937 */
  DI = RD16(ES,(uint16_t)(SI + 0x8));  /* 0930 mov di, word ptr es:[si + 8] */
  CYC(2); goto L_0947;  /* 0934 jmp 0x947 */
 L_0937:
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0937 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 093c sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 093e shl bx, 1 */
  DI = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0940 mov di, word ptr es:[bx + si + 0xc] */
  DI = (uint16_t)(DI - 0xa);  /* 0944 sub di, 0xa */
  CYC(5);
 L_0947:
  AX = RD16(ES,SI);  /* 0947 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 094a mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 094e mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0951 mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0954 mov word ptr [bp - 6], 0 */
  AX = 0;  /* 0959 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 095b mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 095e mov word ptr [bp - 0xa], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), AX);  /* 0961 cmp word ptr [bp - 2], ax */
  CYC(10); if ((SF==OF)) { goto L_0969; }  /* 0964 jge 0x969 */
  CYC(1); goto L_0a7b;  /* 0966 jmp 0xa7b */
 L_0969:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0973; }  /* 0969 jg 0x973 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX);  /* 096b cmp word ptr [bp - 4], ax */
  CYC(2); if (!ZF) { goto L_0973; }  /* 096e jne 0x973 */
  CYC(1); goto L_0a7b;  /* 0970 jmp 0xa7b */
 L_0973:
  WR16(SS,(uint16_t)(BP - 0x1c),DI);  /* 0973 mov word ptr [bp - 0x1c], di */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0976 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0979 mov dx, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 097c mov word ptr [bp - 0x18], ax */
  AX = DX;  /* 097f mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0981 mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x18))));  /* 0984 neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x18),op_neg16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0987 neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_adc16(RD16(SS,(uint16_t)(BP - 0x1a)), 0xffff));  /* 098a adc word ptr [bp - 0x1a], -1 */
  CYC(9);
 L_098e:
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 098e mov cl, byte ptr [bp - 6] */
  CL = (uint8_t)(CL & 0x9);  /* 0991 and cl, 9 */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0994 les bx, ptr [bp - 0x12] */
  DI = RD16(SS,(uint16_t)(BP - 0x6));  /* 0997 mov di, word ptr [bp - 6] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 099a mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 099d sub ah, ah */
  AL = op_rol8(AL, CL);  /* 099f rol al, cl */
  AL = (uint8_t)(AL ^ 0xa5);  /* 09a1 xor al, 0xa5 */
  AH = 0;  /* 09a3 sub ah, ah */
  CX = DI;  /* 09a5 mov cx, di */
  CL = op_and8(CL, 0x6);  /* 09a7 and cl, 6 */
  AL = op_rol8(AL, CL);  /* 09aa rol al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 09ac mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 09af inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 09b2 dec word ptr [bp - 0x1c] */
  CYC(16); if (ZF) { goto L_09ba; }  /* 09b5 je 0x9ba */
  CYC(1); goto L_0a63;  /* 09b7 jmp 0xa63 */
 L_09ba:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 09ba mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 09bd mov dx, word ptr [bp - 2] */
  AX = op_sub16(AX, 0x1);  /* 09c0 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 09c3 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 09c6 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_09ce; }  /* 09c9 jge 0x9ce */
  CYC(1); goto L_0a63;  /* 09cb jmp 0xa63 */
 L_09ce:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_09d8; }  /* 09ce jg 0x9d8 */
  /* 09d0 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_09d8; }  /* 09d3 ja 0x9d8 */
  CYC(1); goto L_0a63;  /* 09d5 jmp 0xa63 */
 L_09d8:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 09d8 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 09db inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 09e0 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 09e4 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0a15; }  /* 09ea jne 0xa15 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 09ec mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 09ef mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 09f4 sub ah, ah */
  PUSH(AX);  /* 09f6 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 09f7 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 09fc sub bh, bh */
  BX = op_shl16(BX, 1);  /* 09fe shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0a00 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0a04 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0a09 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0a0f, SEG(0x16a6));  /* 0a0a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0a0f add sp, 6 */
  CYC(2); goto L_0a21;  /* 0a12 jmp 0xa21 */
 L_0a15:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0a15 push word ptr [bp + 8] */
  PUSH(SI);  /* 0a18 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0a1e, SEG(0x16a6));  /* 0a19 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0a1e add sp, 4 */
  CYC(1);
 L_0a21:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a21 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0a24 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0a28 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0a2c mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0a2f mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0a33 mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0a36 mov word ptr [bp - 0x10], dx */
  /* 0a39 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0a4b; }  /* 0a3f jne 0xa4b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a41 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0a44 mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0a5b;  /* 0a48 jmp 0xa5b */
 L_0a4b:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a4b mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0a4e mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0a53 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0a55 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0a57 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0a5b:
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0a5b mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0a5e mov word ptr [bp - 6], 0 */
  CYC(2);
 L_0a63:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0a63 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0a67 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),op_dec16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0a6b dec word ptr [bp - 0x18] */
  CYC(4); if (ZF) { goto L_0a73; }  /* 0a6e je 0xa73 */
  CYC(1); POLL(); goto L_098e;  /* 0a70 jmp 0x98e */
 L_0a73:
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0a73 dec word ptr [bp - 0x1a] */
  CYC(2); if (SF) { goto L_0a7b; }  /* 0a76 js 0xa7b */
  CYC(1); POLL(); goto L_098e;  /* 0a78 jmp 0x98e */
 L_0a7b:
  DS = POP();  /* 0a7b pop ds */
  SI = POP();  /* 0a7c pop si */
  DI = POP();  /* 0a7d pop di */
  SP = BP;  /* 0a7e mov sp, bp */
  BP = POP();  /* 0a80 pop bp */
  CYC(6); RETF();  /* 0a81 retf  */
}

void fn_16a6_0936(void) {
  FN_ENTER(0x16a60936u);
  ;  /* 0936 nop  */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0937 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 093c sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 093e shl bx, 1 */
  DI = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0940 mov di, word ptr es:[bx + si + 0xc] */
  DI = (uint16_t)(DI - 0xa);  /* 0944 sub di, 0xa */
  AX = RD16(ES,SI);  /* 0947 mov ax, word ptr es:[si] */
  DX = RD16(ES,(uint16_t)(SI + 0x2));  /* 094a mov dx, word ptr es:[si + 2] */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 094e mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0951 mov word ptr [bp - 0x10], dx */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0954 mov word ptr [bp - 6], 0 */
  AX = 0;  /* 0959 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 095b mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 095e mov word ptr [bp - 0xa], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x2)), AX);  /* 0961 cmp word ptr [bp - 2], ax */
  CYC(16); if ((SF==OF)) { goto L_0969; }  /* 0964 jge 0x969 */
  CYC(1); goto L_0a7b;  /* 0966 jmp 0xa7b */
 L_0969:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0973; }  /* 0969 jg 0x973 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX);  /* 096b cmp word ptr [bp - 4], ax */
  CYC(2); if (!ZF) { goto L_0973; }  /* 096e jne 0x973 */
  CYC(1); goto L_0a7b;  /* 0970 jmp 0xa7b */
 L_0973:
  WR16(SS,(uint16_t)(BP - 0x1c),DI);  /* 0973 mov word ptr [bp - 0x1c], di */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0976 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0979 mov dx, word ptr [bp - 2] */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 097c mov word ptr [bp - 0x18], ax */
  AX = DX;  /* 097f mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0981 mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x18))));  /* 0984 neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x18),op_neg16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0987 neg word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_adc16(RD16(SS,(uint16_t)(BP - 0x1a)), 0xffff));  /* 098a adc word ptr [bp - 0x1a], -1 */
  CYC(9);
 L_098e:
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 098e mov cl, byte ptr [bp - 6] */
  CL = (uint8_t)(CL & 0x9);  /* 0991 and cl, 9 */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0994 les bx, ptr [bp - 0x12] */
  DI = RD16(SS,(uint16_t)(BP - 0x6));  /* 0997 mov di, word ptr [bp - 6] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 099a mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 099d sub ah, ah */
  AL = op_rol8(AL, CL);  /* 099f rol al, cl */
  AL = (uint8_t)(AL ^ 0xa5);  /* 09a1 xor al, 0xa5 */
  AH = 0;  /* 09a3 sub ah, ah */
  CX = DI;  /* 09a5 mov cx, di */
  CL = op_and8(CL, 0x6);  /* 09a7 and cl, 6 */
  AL = op_rol8(AL, CL);  /* 09aa rol al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 09ac mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 09af inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 09b2 dec word ptr [bp - 0x1c] */
  CYC(16); if (ZF) { goto L_09ba; }  /* 09b5 je 0x9ba */
  CYC(1); goto L_0a63;  /* 09b7 jmp 0xa63 */
 L_09ba:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 09ba mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 09bd mov dx, word ptr [bp - 2] */
  AX = op_sub16(AX, 0x1);  /* 09c0 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 09c3 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 09c6 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_09ce; }  /* 09c9 jge 0x9ce */
  CYC(1); goto L_0a63;  /* 09cb jmp 0xa63 */
 L_09ce:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_09d8; }  /* 09ce jg 0x9d8 */
  /* 09d0 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_09d8; }  /* 09d3 ja 0x9d8 */
  CYC(1); goto L_0a63;  /* 09d5 jmp 0xa63 */
 L_09d8:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 09d8 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 09db inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 09e0 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 09e4 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0a15; }  /* 09ea jne 0xa15 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 09ec mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 09ef mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 09f4 sub ah, ah */
  PUSH(AX);  /* 09f6 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 09f7 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 09fc sub bh, bh */
  BX = op_shl16(BX, 1);  /* 09fe shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0a00 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0a04 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0a09 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0a0f, SEG(0x16a6));  /* 0a0a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0a0f add sp, 6 */
  CYC(2); goto L_0a21;  /* 0a12 jmp 0xa21 */
 L_0a15:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0a15 push word ptr [bp + 8] */
  PUSH(SI);  /* 0a18 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0a1e, SEG(0x16a6));  /* 0a19 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0a1e add sp, 4 */
  CYC(1);
 L_0a21:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a21 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0a24 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0a28 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0a2c mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0a2f mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0a33 mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0a36 mov word ptr [bp - 0x10], dx */
  /* 0a39 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0a4b; }  /* 0a3f jne 0xa4b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a41 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0a44 mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0a5b;  /* 0a48 jmp 0xa5b */
 L_0a4b:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a4b mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0a4e mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0a53 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0a55 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0a57 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0a5b:
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0a5b mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0a5e mov word ptr [bp - 6], 0 */
  CYC(2);
 L_0a63:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0a63 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0a67 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),op_dec16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0a6b dec word ptr [bp - 0x18] */
  CYC(4); if (ZF) { goto L_0a73; }  /* 0a6e je 0xa73 */
  CYC(1); POLL(); goto L_098e;  /* 0a70 jmp 0x98e */
 L_0a73:
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0a73 dec word ptr [bp - 0x1a] */
  CYC(2); if (SF) { goto L_0a7b; }  /* 0a76 js 0xa7b */
  CYC(1); POLL(); goto L_098e;  /* 0a78 jmp 0x98e */
 L_0a7b:
  DS = POP();  /* 0a7b pop ds */
  SI = POP();  /* 0a7c pop si */
  DI = POP();  /* 0a7d pop di */
  SP = BP;  /* 0a7e mov sp, bp */
  BP = POP();  /* 0a80 pop bp */
  CYC(6); RETF();  /* 0a81 retf  */
}

void fn_16a6_0a14(void) {
  FN_ENTER(0x16a60a14u);
  goto L_0a14;
 L_098e:
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 098e mov cl, byte ptr [bp - 6] */
  CL = (uint8_t)(CL & 0x9);  /* 0991 and cl, 9 */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0994 les bx, ptr [bp - 0x12] */
  DI = RD16(SS,(uint16_t)(BP - 0x6));  /* 0997 mov di, word ptr [bp - 6] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 099a mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 099d sub ah, ah */
  AL = op_rol8(AL, CL);  /* 099f rol al, cl */
  AL = (uint8_t)(AL ^ 0xa5);  /* 09a1 xor al, 0xa5 */
  AH = 0;  /* 09a3 sub ah, ah */
  CX = DI;  /* 09a5 mov cx, di */
  CL = op_and8(CL, 0x6);  /* 09a7 and cl, 6 */
  AL = op_rol8(AL, CL);  /* 09aa rol al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 09ac mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 09af inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 09b2 dec word ptr [bp - 0x1c] */
  CYC(16); if (ZF) { goto L_09ba; }  /* 09b5 je 0x9ba */
  CYC(1); goto L_0a63;  /* 09b7 jmp 0xa63 */
 L_09ba:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 09ba mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 09bd mov dx, word ptr [bp - 2] */
  AX = op_sub16(AX, 0x1);  /* 09c0 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 09c3 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 09c6 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_09ce; }  /* 09c9 jge 0x9ce */
  CYC(1); goto L_0a63;  /* 09cb jmp 0xa63 */
 L_09ce:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_09d8; }  /* 09ce jg 0x9d8 */
  /* 09d0 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_09d8; }  /* 09d3 ja 0x9d8 */
  CYC(1); goto L_0a63;  /* 09d5 jmp 0xa63 */
 L_09d8:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 09d8 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 09db inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 09e0 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 09e4 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0a15; }  /* 09ea jne 0xa15 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 09ec mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 09ef mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 09f4 sub ah, ah */
  PUSH(AX);  /* 09f6 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 09f7 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 09fc sub bh, bh */
  BX = op_shl16(BX, 1);  /* 09fe shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0a00 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0a04 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0a09 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0a0f, SEG(0x16a6));  /* 0a0a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0a0f add sp, 6 */
  CYC(2); goto L_0a21;  /* 0a12 jmp 0xa21 */
 L_0a14:
  ;  /* 0a14 nop  */
  CYC(1);
 L_0a15:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0a15 push word ptr [bp + 8] */
  PUSH(SI);  /* 0a18 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0a1e, SEG(0x16a6));  /* 0a19 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0a1e add sp, 4 */
  CYC(1);
 L_0a21:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a21 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0a24 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0a28 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0a2c mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0a2f mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0a33 mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0a36 mov word ptr [bp - 0x10], dx */
  /* 0a39 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0a4b; }  /* 0a3f jne 0xa4b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a41 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0a44 mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0a5b;  /* 0a48 jmp 0xa5b */
 L_0a4b:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a4b mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0a4e mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0a53 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0a55 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0a57 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0a5b:
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0a5b mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0a5e mov word ptr [bp - 6], 0 */
  CYC(2);
 L_0a63:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0a63 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0a67 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),op_dec16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0a6b dec word ptr [bp - 0x18] */
  CYC(4); if (ZF) { goto L_0a73; }  /* 0a6e je 0xa73 */
  CYC(1); POLL(); goto L_098e;  /* 0a70 jmp 0x98e */
 L_0a73:
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0a73 dec word ptr [bp - 0x1a] */
  CYC(2); if (SF) { goto L_0a7b; }  /* 0a76 js 0xa7b */
  CYC(1); POLL(); goto L_098e;  /* 0a78 jmp 0x98e */
 L_0a7b:
  DS = POP();  /* 0a7b pop ds */
  SI = POP();  /* 0a7c pop si */
  DI = POP();  /* 0a7d pop di */
  SP = BP;  /* 0a7e mov sp, bp */
  BP = POP();  /* 0a80 pop bp */
  CYC(6); RETF();  /* 0a81 retf  */
}

void fn_16a6_0a4a(void) {
  FN_ENTER(0x16a60a4au);
  goto L_0a4a;
 L_098e:
  CL = RD8(SS,(uint16_t)(BP - 0x6));  /* 098e mov cl, byte ptr [bp - 6] */
  CL = (uint8_t)(CL & 0x9);  /* 0991 and cl, 9 */
  { uint16_t a_ = (uint16_t)(BP - 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0994 les bx, ptr [bp - 0x12] */
  DI = RD16(SS,(uint16_t)(BP - 0x6));  /* 0997 mov di, word ptr [bp - 6] */
  AL = RD8(ES,(uint16_t)(BX + DI));  /* 099a mov al, byte ptr es:[bx + di] */
  AH = op_sub8(AH, AH);  /* 099d sub ah, ah */
  AL = op_rol8(AL, CL);  /* 099f rol al, cl */
  AL = (uint8_t)(AL ^ 0xa5);  /* 09a1 xor al, 0xa5 */
  AH = 0;  /* 09a3 sub ah, ah */
  CX = DI;  /* 09a5 mov cx, di */
  CL = op_and8(CL, 0x6);  /* 09a7 and cl, 6 */
  AL = op_rol8(AL, CL);  /* 09aa rol al, cl */
  WR8(ES,(uint16_t)(BX + DI),AL);  /* 09ac mov byte ptr es:[bx + di], al */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 09af inc word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 09b2 dec word ptr [bp - 0x1c] */
  CYC(16); if (ZF) { goto L_09ba; }  /* 09b5 je 0x9ba */
  CYC(1); goto L_0a63;  /* 09b7 jmp 0xa63 */
 L_09ba:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 09ba mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 09bd mov dx, word ptr [bp - 2] */
  AX = op_sub16(AX, 0x1);  /* 09c0 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 09c3 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 09c6 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_09ce; }  /* 09c9 jge 0x9ce */
  CYC(1); goto L_0a63;  /* 09cb jmp 0xa63 */
 L_09ce:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_09d8; }  /* 09ce jg 0x9d8 */
  /* 09d0 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_09d8; }  /* 09d3 ja 0x9d8 */
  CYC(1); goto L_0a63;  /* 09d5 jmp 0xa63 */
 L_09d8:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 09d8 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 09db inc byte ptr es:[si + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 09e0 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 09e4 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0a15; }  /* 09ea jne 0xa15 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 09ec mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 09ef mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 09f4 sub ah, ah */
  PUSH(AX);  /* 09f6 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 09f7 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 09fc sub bh, bh */
  BX = op_shl16(BX, 1);  /* 09fe shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0a00 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0a04 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0a09 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0a0f, SEG(0x16a6));  /* 0a0a lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0a0f add sp, 6 */
  CYC(2); goto L_0a21;  /* 0a12 jmp 0xa21 */
 L_0a15:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0a15 push word ptr [bp + 8] */
  PUSH(SI);  /* 0a18 push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x0a1e, SEG(0x16a6));  /* 0a19 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0a1e add sp, 4 */
  CYC(1);
 L_0a21:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a21 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0a24 mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 0a28 mov dx, word ptr es:[si + 6] */
  WR16(ES,SI,AX);  /* 0a2c mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 0a2f mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0a33 mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0x10),DX);  /* 0a36 mov word ptr [bp - 0x10], dx */
  /* 0a39 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_0a4b; }  /* 0a3f jne 0xa4b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a41 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(SI + 0x8));  /* 0a44 mov ax, word ptr es:[si + 8] */
  CYC(3); goto L_0a5b;  /* 0a48 jmp 0xa5b */
 L_0a4a:
  ;  /* 0a4a nop  */
  CYC(1);
 L_0a4b:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a4b mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0a4e mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0a53 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0a55 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + SI + 0xc));  /* 0a57 mov ax, word ptr es:[bx + si + 0xc] */
  CYC(5);
 L_0a5b:
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0a5b mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0a5e mov word ptr [bp - 6], 0 */
  CYC(2);
 L_0a63:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0a63 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0a67 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),op_dec16(RD16(SS,(uint16_t)(BP - 0x18))));  /* 0a6b dec word ptr [bp - 0x18] */
  CYC(4); if (ZF) { goto L_0a73; }  /* 0a6e je 0xa73 */
  CYC(1); POLL(); goto L_098e;  /* 0a70 jmp 0x98e */
 L_0a73:
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0a73 dec word ptr [bp - 0x1a] */
  CYC(2); if (SF) { goto L_0a7b; }  /* 0a76 js 0xa7b */
  CYC(1); POLL(); goto L_098e;  /* 0a78 jmp 0x98e */
 L_0a7b:
  DS = POP();  /* 0a7b pop ds */
  SI = POP();  /* 0a7c pop si */
  DI = POP();  /* 0a7d pop di */
  SP = BP;  /* 0a7e mov sp, bp */
  BP = POP();  /* 0a80 pop bp */
  CYC(6); RETF();  /* 0a81 retf  */
}

void fn_16a6_0a82(void) {
  FN_ENTER(0x16a60a82u);
  ;  /* 0a82 nop  */
  PUSH(BP);  /* 0a83 push bp */
  BP = SP;  /* 0a84 mov bp, sp */
  SP = (uint16_t)(SP - 0x1e);  /* 0a86 sub sp, 0x1e */
  PUSH(DI);  /* 0a89 push di */
  PUSH(SI);  /* 0a8a push si */
  PUSH(DS);  /* 0a8b push ds */
  AX = SEG(0x269b);  /* 0a8c mov ax, 0x269b */
  DS = AX;  /* 0a8f mov ds, ax */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0a91 mov di, word ptr [bp + 6] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0a94 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0a97 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 0a9b mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 0a9f mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0aa2 mov word ptr es:[di + 2], dx */
  /* 0aa6 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(17); if (RD8(ES,(uint16_t)(DI + 0xc0)) == 0xff) { goto L_0aef; }  /* 0aac je 0xaef */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0aae mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(DI + 0xc3),0x0);  /* 0ab1 mov byte ptr es:[di + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0ab7 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0abb cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0ae3; }  /* 0ac1 jne 0xae3 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0ac3 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 0ac6 mov al, byte ptr es:[di + 0xc1] */
  AH = op_sub8(AH, AH);  /* 0acb sub ah, ah */
  PUSH(AX);  /* 0acd push ax */
  PUSH(RD16(ES,(uint16_t)(DI + 0x66)));  /* 0ace push word ptr es:[di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 0ad2 mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 0ad7 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x0add, SEG(0x16a6));  /* 0ad8 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0add add sp, 6 */
  CYC(2); goto L_0aef;  /* 0ae0 jmp 0xaef */
 L_0ae3:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0ae3 push word ptr [bp + 8] */
  PUSH(DI);  /* 0ae6 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x0aec, SEG(0x16a6));  /* 0ae7 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0aec add sp, 4 */
  CYC(1);
 L_0aef:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0aef mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0af2 mov ax, word ptr es:[di + 8] */
  DX = RD16(ES,(uint16_t)(DI + 0xa));  /* 0af6 mov dx, word ptr es:[di + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0afa mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 0afd mov word ptr [bp - 4], dx */
  /* 0b00 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_0b0f; }  /* 0b06 jne 0xb0f */
  SI = RD16(ES,(uint16_t)(DI + 0x8));  /* 0b08 mov si, word ptr es:[di + 8] */
  CYC(2); goto L_0b1c;  /* 0b0c jmp 0xb1c */
 L_0b0f:
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0b0f mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0b14 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0b16 shl bx, 1 */
  SI = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0b18 mov si, word ptr es:[bx + di + 0xc] */
  CYC(4);
 L_0b1c:
  AX = RD16(ES,DI);  /* 0b1c mov ax, word ptr es:[di] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 0b1f mov dx, word ptr es:[di + 2] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0b23 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0b26 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 0b29 mov word ptr [bp - 0xc], 0 */
  WR16(SS,(uint16_t)(BP - 0x2),0x209);  /* 0b2e mov word ptr [bp - 2], 0x209 */
  AX = 0;  /* 0b33 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0b35 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0b38 mov word ptr [bp - 0xa], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX);  /* 0b3b cmp word ptr [bp - 4], ax */
  CYC(11); if ((SF==OF)) { goto L_0b43; }  /* 0b3e jge 0xb43 */
  CYC(1); goto L_0c5b;  /* 0b40 jmp 0xc5b */
 L_0b43:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0b4d; }  /* 0b43 jg 0xb4d */
  /* 0b45 cmp word ptr [bp - 6], ax  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x6)) != AX) { goto L_0b4d; }  /* 0b48 jne 0xb4d */
  CYC(1); goto L_0c5b;  /* 0b4a jmp 0xc5b */
 L_0b4d:
  WR16(SS,(uint16_t)(BP - 0x1e),SI);  /* 0b4d mov word ptr [bp - 0x1e], si */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0b50 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0b53 mov dx, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0b56 mov word ptr [bp - 0x1a], ax */
  AX = DX;  /* 0b59 mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0b5b mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0b5e neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_neg16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0b61 neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_adc16(RD16(SS,(uint16_t)(BP - 0x1c)), 0xffff));  /* 0b64 adc word ptr [bp - 0x1c], -1 */
  CYC(9);
 L_0b68:
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b68 les bx, ptr [bp - 0x14] */
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0b6b mov si, word ptr [bp - 0xc] */
  CL = RD8(ES,(uint16_t)(BX + SI));  /* 0b6e mov cl, byte ptr es:[bx + si] */
  CH = 0;  /* 0b71 sub ch, ch */
  AX = CX;  /* 0b73 mov ax, cx */
  DX = SI;  /* 0b75 mov dx, si */
  CL = (uint8_t)(CL + DL);  /* 0b77 add cl, dl */
  CL = op_and8(CL, 0x3);  /* 0b79 and cl, 3 */
  AX = op_ror16(AX, CL);  /* 0b7c ror ax, cl */
  AX = (uint16_t)(AX ^ 0x55aa);  /* 0b7e xor ax, 0x55aa */
  AX = (uint16_t)~AX;  /* 0b81 not ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_add16(RD16(SS,(uint16_t)(BP - 0x2)), AX));  /* 0b83 add word ptr [bp - 2], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0b86 mov ax, word ptr [bp - 2] */
  CL = 0x7;  /* 0b89 mov cl, 7 */
  AX = op_rol16(AX, CL);  /* 0b8b rol ax, cl */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0b8d mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0b90 inc word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_dec16(RD16(SS,(uint16_t)(BP - 0x1e))));  /* 0b93 dec word ptr [bp - 0x1e] */
  CYC(19); if (ZF) { goto L_0b9b; }  /* 0b96 je 0xb9b */
  CYC(1); goto L_0c43;  /* 0b98 jmp 0xc43 */
 L_0b9b:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0b9b mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0b9e mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0ba1 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 0ba4 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0ba7 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0baf; }  /* 0baa jge 0xbaf */
  CYC(1); goto L_0c43;  /* 0bac jmp 0xc43 */
 L_0baf:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0bb9; }  /* 0baf jg 0xbb9 */
  /* 0bb1 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0bb9; }  /* 0bb4 ja 0xbb9 */
  CYC(1); goto L_0c43;  /* 0bb6 jmp 0xc43 */
 L_0bb9:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0bb9 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0bbc inc byte ptr es:[di + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0bc1 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bc5 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0bf5; }  /* 0bcb jne 0xbf5 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0bcd mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 0bd0 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 0bd5 sub ah, ah */
  PUSH(AX);  /* 0bd7 push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0bd8 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0bdd sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0bdf shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 0be1 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 0be5 mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 0bea push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0bf0, SEG(0x16a6));  /* 0beb lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0bf0 add sp, 6 */
  CYC(2); goto L_0c01;  /* 0bf3 jmp 0xc01 */
 L_0bf5:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0bf5 push word ptr [bp + 8] */
  PUSH(DI);  /* 0bf8 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x0bfe, SEG(0x16a6));  /* 0bf9 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0bfe add sp, 4 */
  CYC(1);
 L_0c01:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c01 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0c04 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 0c08 mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 0c0c mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0c0f mov word ptr es:[di + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0c13 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0c16 mov word ptr [bp - 0x12], dx */
  /* 0c19 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_0c2b; }  /* 0c1f jne 0xc2b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c21 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0c24 mov ax, word ptr es:[di + 8] */
  CYC(3); goto L_0c3b;  /* 0c28 jmp 0xc3b */
 L_0c2b:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c2b mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0c2e mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0c33 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0c35 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0c37 mov ax, word ptr es:[bx + di + 0xc] */
  CYC(5);
 L_0c3b:
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c3b mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 0c3e mov word ptr [bp - 0xc], 0 */
  CYC(2);
 L_0c43:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0c43 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0c47 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0c4b dec word ptr [bp - 0x1a] */
  CYC(4); if (ZF) { goto L_0c53; }  /* 0c4e je 0xc53 */
  CYC(1); POLL(); goto L_0b68;  /* 0c50 jmp 0xb68 */
 L_0c53:
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 0c53 dec word ptr [bp - 0x1c] */
  CYC(2); if (SF) { goto L_0c5b; }  /* 0c56 js 0xc5b */
  CYC(1); POLL(); goto L_0b68;  /* 0c58 jmp 0xb68 */
 L_0c5b:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0c5b mov bx, word ptr [bp - 2] */
  AX = BX;  /* 0c5e mov ax, bx */
  AL = AH;  /* 0c60 mov al, ah */
  AX = (uint16_t)(int8_t)AL;  /* 0c62 cwde  */
  BX = (uint16_t)(BX + AX);  /* 0c63 add bx, ax */
  /* 0c65 test bh, 0x10  -- folded into the jump below */
  CYC(7); if ((BH & 0x10) == 0) { goto L_0c6d; }  /* 0c68 je 0xc6d */
  BH = (uint8_t)(BH + 0x4);  /* 0c6a add bh, 4 */
  CYC(1);
 L_0c6d:
  /* 0c6d test bh, 1  -- folded into the jump below */
  CYC(2); if ((BH & 0x1) == 0) { goto L_0c76; }  /* 0c70 je 0xc76 */
  BX = (uint16_t)(BX + 0xe2);  /* 0c72 add bx, 0xe2 */
  CYC(1);
 L_0c76:
  /* 0c76 test bx, 0x4020  -- folded into the jump below */
  CYC(2); if ((BX & 0x4020) == 0) { goto L_0c7f; }  /* 0c7a je 0xc7f */
  BX = (uint16_t)(BX - 0x32);  /* 0c7c sub bx, 0x32 */
  CYC(1);
 L_0c7f:
  /* 0c7f test bh, 2  -- folded into the jump below */
  CYC(2); if ((BH & 0x2) == 0) { goto L_0c87; }  /* 0c82 je 0xc87 */
  BX = (uint16_t)(BX - 0x12);  /* 0c84 sub bx, 0x12 */
  CYC(1);
 L_0c87:
  /* 0c87 test bl, 0x80  -- folded into the jump below */
  CYC(2); if ((BL & 0x80) == 0) { goto L_0c90; }  /* 0c8a je 0xc90 */
  BX = (uint16_t)(BX - 0x181);  /* 0c8c sub bx, 0x181 */
  CYC(1);
 L_0c90:
  AX = BX;  /* 0c90 mov ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0c92 cdq  */
  AX = (uint16_t)(AX ^ DX);  /* 0c93 xor ax, dx */
  AX = (uint16_t)(AX - DX);  /* 0c95 sub ax, dx */
  BX = AX;  /* 0c97 mov bx, ax */
  BH = (uint8_t)(BH & 0x7f);  /* 0c99 and bh, 0x7f */
  op_sub16(BX, 0x2710);  /* 0c9c cmp bx, 0x2710 */
  CYC(8); if ((SF==OF)) { goto L_0ca6; }  /* 0ca0 jge 0xca6 */
  BX = op_add16(BX, 0x2710);  /* 0ca2 add bx, 0x2710 */
  CYC(1);
 L_0ca6:
  AX = BX;  /* 0ca6 mov ax, bx */
  DS = POP();  /* 0ca8 pop ds */
  SI = POP();  /* 0ca9 pop si */
  DI = POP();  /* 0caa pop di */
  SP = BP;  /* 0cab mov sp, bp */
  BP = POP();  /* 0cad pop bp */
  CYC(7); RETF();  /* 0cae retf  */
}

void fn_16a6_0ae2(void) {
  FN_ENTER(0x16a60ae2u);
  ;  /* 0ae2 nop  */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0ae3 push word ptr [bp + 8] */
  PUSH(DI);  /* 0ae6 push di */
  CYC(4); CALLF(fn_125b_0e2f, 0x0aec, SEG(0x16a6));  /* 0ae7 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0aec add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0aef mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0af2 mov ax, word ptr es:[di + 8] */
  DX = RD16(ES,(uint16_t)(DI + 0xa));  /* 0af6 mov dx, word ptr es:[di + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0afa mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 0afd mov word ptr [bp - 4], dx */
  /* 0b00 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_0b0f; }  /* 0b06 jne 0xb0f */
  SI = RD16(ES,(uint16_t)(DI + 0x8));  /* 0b08 mov si, word ptr es:[di + 8] */
  CYC(2); goto L_0b1c;  /* 0b0c jmp 0xb1c */
 L_0b0f:
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0b0f mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0b14 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0b16 shl bx, 1 */
  SI = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0b18 mov si, word ptr es:[bx + di + 0xc] */
  CYC(4);
 L_0b1c:
  AX = RD16(ES,DI);  /* 0b1c mov ax, word ptr es:[di] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 0b1f mov dx, word ptr es:[di + 2] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0b23 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0b26 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 0b29 mov word ptr [bp - 0xc], 0 */
  WR16(SS,(uint16_t)(BP - 0x2),0x209);  /* 0b2e mov word ptr [bp - 2], 0x209 */
  AX = 0;  /* 0b33 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0b35 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0b38 mov word ptr [bp - 0xa], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX);  /* 0b3b cmp word ptr [bp - 4], ax */
  CYC(11); if ((SF==OF)) { goto L_0b43; }  /* 0b3e jge 0xb43 */
  CYC(1); goto L_0c5b;  /* 0b40 jmp 0xc5b */
 L_0b43:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0b4d; }  /* 0b43 jg 0xb4d */
  /* 0b45 cmp word ptr [bp - 6], ax  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x6)) != AX) { goto L_0b4d; }  /* 0b48 jne 0xb4d */
  CYC(1); goto L_0c5b;  /* 0b4a jmp 0xc5b */
 L_0b4d:
  WR16(SS,(uint16_t)(BP - 0x1e),SI);  /* 0b4d mov word ptr [bp - 0x1e], si */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0b50 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0b53 mov dx, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0b56 mov word ptr [bp - 0x1a], ax */
  AX = DX;  /* 0b59 mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0b5b mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0b5e neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_neg16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0b61 neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_adc16(RD16(SS,(uint16_t)(BP - 0x1c)), 0xffff));  /* 0b64 adc word ptr [bp - 0x1c], -1 */
  CYC(9);
 L_0b68:
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b68 les bx, ptr [bp - 0x14] */
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0b6b mov si, word ptr [bp - 0xc] */
  CL = RD8(ES,(uint16_t)(BX + SI));  /* 0b6e mov cl, byte ptr es:[bx + si] */
  CH = 0;  /* 0b71 sub ch, ch */
  AX = CX;  /* 0b73 mov ax, cx */
  DX = SI;  /* 0b75 mov dx, si */
  CL = (uint8_t)(CL + DL);  /* 0b77 add cl, dl */
  CL = op_and8(CL, 0x3);  /* 0b79 and cl, 3 */
  AX = op_ror16(AX, CL);  /* 0b7c ror ax, cl */
  AX = (uint16_t)(AX ^ 0x55aa);  /* 0b7e xor ax, 0x55aa */
  AX = (uint16_t)~AX;  /* 0b81 not ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_add16(RD16(SS,(uint16_t)(BP - 0x2)), AX));  /* 0b83 add word ptr [bp - 2], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0b86 mov ax, word ptr [bp - 2] */
  CL = 0x7;  /* 0b89 mov cl, 7 */
  AX = op_rol16(AX, CL);  /* 0b8b rol ax, cl */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0b8d mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0b90 inc word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_dec16(RD16(SS,(uint16_t)(BP - 0x1e))));  /* 0b93 dec word ptr [bp - 0x1e] */
  CYC(19); if (ZF) { goto L_0b9b; }  /* 0b96 je 0xb9b */
  CYC(1); goto L_0c43;  /* 0b98 jmp 0xc43 */
 L_0b9b:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0b9b mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0b9e mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0ba1 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 0ba4 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0ba7 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0baf; }  /* 0baa jge 0xbaf */
  CYC(1); goto L_0c43;  /* 0bac jmp 0xc43 */
 L_0baf:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0bb9; }  /* 0baf jg 0xbb9 */
  /* 0bb1 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0bb9; }  /* 0bb4 ja 0xbb9 */
  CYC(1); goto L_0c43;  /* 0bb6 jmp 0xc43 */
 L_0bb9:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0bb9 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0bbc inc byte ptr es:[di + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0bc1 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bc5 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0bf5; }  /* 0bcb jne 0xbf5 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0bcd mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 0bd0 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 0bd5 sub ah, ah */
  PUSH(AX);  /* 0bd7 push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0bd8 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0bdd sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0bdf shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 0be1 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 0be5 mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 0bea push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0bf0, SEG(0x16a6));  /* 0beb lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0bf0 add sp, 6 */
  CYC(2); goto L_0c01;  /* 0bf3 jmp 0xc01 */
 L_0bf5:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0bf5 push word ptr [bp + 8] */
  PUSH(DI);  /* 0bf8 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x0bfe, SEG(0x16a6));  /* 0bf9 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0bfe add sp, 4 */
  CYC(1);
 L_0c01:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c01 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0c04 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 0c08 mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 0c0c mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0c0f mov word ptr es:[di + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0c13 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0c16 mov word ptr [bp - 0x12], dx */
  /* 0c19 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_0c2b; }  /* 0c1f jne 0xc2b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c21 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0c24 mov ax, word ptr es:[di + 8] */
  CYC(3); goto L_0c3b;  /* 0c28 jmp 0xc3b */
 L_0c2b:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c2b mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0c2e mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0c33 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0c35 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0c37 mov ax, word ptr es:[bx + di + 0xc] */
  CYC(5);
 L_0c3b:
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c3b mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 0c3e mov word ptr [bp - 0xc], 0 */
  CYC(2);
 L_0c43:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0c43 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0c47 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0c4b dec word ptr [bp - 0x1a] */
  CYC(4); if (ZF) { goto L_0c53; }  /* 0c4e je 0xc53 */
  CYC(1); POLL(); goto L_0b68;  /* 0c50 jmp 0xb68 */
 L_0c53:
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 0c53 dec word ptr [bp - 0x1c] */
  CYC(2); if (SF) { goto L_0c5b; }  /* 0c56 js 0xc5b */
  CYC(1); POLL(); goto L_0b68;  /* 0c58 jmp 0xb68 */
 L_0c5b:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0c5b mov bx, word ptr [bp - 2] */
  AX = BX;  /* 0c5e mov ax, bx */
  AL = AH;  /* 0c60 mov al, ah */
  AX = (uint16_t)(int8_t)AL;  /* 0c62 cwde  */
  BX = (uint16_t)(BX + AX);  /* 0c63 add bx, ax */
  /* 0c65 test bh, 0x10  -- folded into the jump below */
  CYC(7); if ((BH & 0x10) == 0) { goto L_0c6d; }  /* 0c68 je 0xc6d */
  BH = (uint8_t)(BH + 0x4);  /* 0c6a add bh, 4 */
  CYC(1);
 L_0c6d:
  /* 0c6d test bh, 1  -- folded into the jump below */
  CYC(2); if ((BH & 0x1) == 0) { goto L_0c76; }  /* 0c70 je 0xc76 */
  BX = (uint16_t)(BX + 0xe2);  /* 0c72 add bx, 0xe2 */
  CYC(1);
 L_0c76:
  /* 0c76 test bx, 0x4020  -- folded into the jump below */
  CYC(2); if ((BX & 0x4020) == 0) { goto L_0c7f; }  /* 0c7a je 0xc7f */
  BX = (uint16_t)(BX - 0x32);  /* 0c7c sub bx, 0x32 */
  CYC(1);
 L_0c7f:
  /* 0c7f test bh, 2  -- folded into the jump below */
  CYC(2); if ((BH & 0x2) == 0) { goto L_0c87; }  /* 0c82 je 0xc87 */
  BX = (uint16_t)(BX - 0x12);  /* 0c84 sub bx, 0x12 */
  CYC(1);
 L_0c87:
  /* 0c87 test bl, 0x80  -- folded into the jump below */
  CYC(2); if ((BL & 0x80) == 0) { goto L_0c90; }  /* 0c8a je 0xc90 */
  BX = (uint16_t)(BX - 0x181);  /* 0c8c sub bx, 0x181 */
  CYC(1);
 L_0c90:
  AX = BX;  /* 0c90 mov ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0c92 cdq  */
  AX = (uint16_t)(AX ^ DX);  /* 0c93 xor ax, dx */
  AX = (uint16_t)(AX - DX);  /* 0c95 sub ax, dx */
  BX = AX;  /* 0c97 mov bx, ax */
  BH = (uint8_t)(BH & 0x7f);  /* 0c99 and bh, 0x7f */
  op_sub16(BX, 0x2710);  /* 0c9c cmp bx, 0x2710 */
  CYC(8); if ((SF==OF)) { goto L_0ca6; }  /* 0ca0 jge 0xca6 */
  BX = op_add16(BX, 0x2710);  /* 0ca2 add bx, 0x2710 */
  CYC(1);
 L_0ca6:
  AX = BX;  /* 0ca6 mov ax, bx */
  DS = POP();  /* 0ca8 pop ds */
  SI = POP();  /* 0ca9 pop si */
  DI = POP();  /* 0caa pop di */
  SP = BP;  /* 0cab mov sp, bp */
  BP = POP();  /* 0cad pop bp */
  CYC(7); RETF();  /* 0cae retf  */
}

void fn_16a6_0b0e(void) {
  FN_ENTER(0x16a60b0eu);
  ;  /* 0b0e nop  */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0b0f mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0b14 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0b16 shl bx, 1 */
  SI = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0b18 mov si, word ptr es:[bx + di + 0xc] */
  AX = RD16(ES,DI);  /* 0b1c mov ax, word ptr es:[di] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 0b1f mov dx, word ptr es:[di + 2] */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0b23 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0b26 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 0b29 mov word ptr [bp - 0xc], 0 */
  WR16(SS,(uint16_t)(BP - 0x2),0x209);  /* 0b2e mov word ptr [bp - 2], 0x209 */
  AX = 0;  /* 0b33 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0b35 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0b38 mov word ptr [bp - 0xa], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), AX);  /* 0b3b cmp word ptr [bp - 4], ax */
  CYC(16); if ((SF==OF)) { goto L_0b43; }  /* 0b3e jge 0xb43 */
  CYC(1); goto L_0c5b;  /* 0b40 jmp 0xc5b */
 L_0b43:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0b4d; }  /* 0b43 jg 0xb4d */
  /* 0b45 cmp word ptr [bp - 6], ax  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x6)) != AX) { goto L_0b4d; }  /* 0b48 jne 0xb4d */
  CYC(1); goto L_0c5b;  /* 0b4a jmp 0xc5b */
 L_0b4d:
  WR16(SS,(uint16_t)(BP - 0x1e),SI);  /* 0b4d mov word ptr [bp - 0x1e], si */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0b50 mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0b53 mov dx, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0b56 mov word ptr [bp - 0x1a], ax */
  AX = DX;  /* 0b59 mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 0b5b mov word ptr [bp - 0x1c], ax */
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0b5e neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1a),op_neg16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0b61 neg word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x1c),op_adc16(RD16(SS,(uint16_t)(BP - 0x1c)), 0xffff));  /* 0b64 adc word ptr [bp - 0x1c], -1 */
  CYC(9);
 L_0b68:
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b68 les bx, ptr [bp - 0x14] */
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0b6b mov si, word ptr [bp - 0xc] */
  CL = RD8(ES,(uint16_t)(BX + SI));  /* 0b6e mov cl, byte ptr es:[bx + si] */
  CH = 0;  /* 0b71 sub ch, ch */
  AX = CX;  /* 0b73 mov ax, cx */
  DX = SI;  /* 0b75 mov dx, si */
  CL = (uint8_t)(CL + DL);  /* 0b77 add cl, dl */
  CL = op_and8(CL, 0x3);  /* 0b79 and cl, 3 */
  AX = op_ror16(AX, CL);  /* 0b7c ror ax, cl */
  AX = (uint16_t)(AX ^ 0x55aa);  /* 0b7e xor ax, 0x55aa */
  AX = (uint16_t)~AX;  /* 0b81 not ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_add16(RD16(SS,(uint16_t)(BP - 0x2)), AX));  /* 0b83 add word ptr [bp - 2], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0b86 mov ax, word ptr [bp - 2] */
  CL = 0x7;  /* 0b89 mov cl, 7 */
  AX = op_rol16(AX, CL);  /* 0b8b rol ax, cl */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0b8d mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0b90 inc word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_dec16(RD16(SS,(uint16_t)(BP - 0x1e))));  /* 0b93 dec word ptr [bp - 0x1e] */
  CYC(19); if (ZF) { goto L_0b9b; }  /* 0b96 je 0xb9b */
  CYC(1); goto L_0c43;  /* 0b98 jmp 0xc43 */
 L_0b9b:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0b9b mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0b9e mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0ba1 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 0ba4 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0ba7 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0baf; }  /* 0baa jge 0xbaf */
  CYC(1); goto L_0c43;  /* 0bac jmp 0xc43 */
 L_0baf:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0bb9; }  /* 0baf jg 0xbb9 */
  /* 0bb1 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0bb9; }  /* 0bb4 ja 0xbb9 */
  CYC(1); goto L_0c43;  /* 0bb6 jmp 0xc43 */
 L_0bb9:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0bb9 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0bbc inc byte ptr es:[di + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0bc1 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bc5 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0bf5; }  /* 0bcb jne 0xbf5 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0bcd mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 0bd0 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 0bd5 sub ah, ah */
  PUSH(AX);  /* 0bd7 push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0bd8 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0bdd sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0bdf shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 0be1 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 0be5 mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 0bea push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0bf0, SEG(0x16a6));  /* 0beb lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0bf0 add sp, 6 */
  CYC(2); goto L_0c01;  /* 0bf3 jmp 0xc01 */
 L_0bf5:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0bf5 push word ptr [bp + 8] */
  PUSH(DI);  /* 0bf8 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x0bfe, SEG(0x16a6));  /* 0bf9 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0bfe add sp, 4 */
  CYC(1);
 L_0c01:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c01 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0c04 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 0c08 mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 0c0c mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0c0f mov word ptr es:[di + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0c13 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0c16 mov word ptr [bp - 0x12], dx */
  /* 0c19 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_0c2b; }  /* 0c1f jne 0xc2b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c21 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0c24 mov ax, word ptr es:[di + 8] */
  CYC(3); goto L_0c3b;  /* 0c28 jmp 0xc3b */
 L_0c2b:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c2b mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0c2e mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0c33 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0c35 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0c37 mov ax, word ptr es:[bx + di + 0xc] */
  CYC(5);
 L_0c3b:
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c3b mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 0c3e mov word ptr [bp - 0xc], 0 */
  CYC(2);
 L_0c43:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0c43 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0c47 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0c4b dec word ptr [bp - 0x1a] */
  CYC(4); if (ZF) { goto L_0c53; }  /* 0c4e je 0xc53 */
  CYC(1); POLL(); goto L_0b68;  /* 0c50 jmp 0xb68 */
 L_0c53:
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 0c53 dec word ptr [bp - 0x1c] */
  CYC(2); if (SF) { goto L_0c5b; }  /* 0c56 js 0xc5b */
  CYC(1); POLL(); goto L_0b68;  /* 0c58 jmp 0xb68 */
 L_0c5b:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0c5b mov bx, word ptr [bp - 2] */
  AX = BX;  /* 0c5e mov ax, bx */
  AL = AH;  /* 0c60 mov al, ah */
  AX = (uint16_t)(int8_t)AL;  /* 0c62 cwde  */
  BX = (uint16_t)(BX + AX);  /* 0c63 add bx, ax */
  /* 0c65 test bh, 0x10  -- folded into the jump below */
  CYC(7); if ((BH & 0x10) == 0) { goto L_0c6d; }  /* 0c68 je 0xc6d */
  BH = (uint8_t)(BH + 0x4);  /* 0c6a add bh, 4 */
  CYC(1);
 L_0c6d:
  /* 0c6d test bh, 1  -- folded into the jump below */
  CYC(2); if ((BH & 0x1) == 0) { goto L_0c76; }  /* 0c70 je 0xc76 */
  BX = (uint16_t)(BX + 0xe2);  /* 0c72 add bx, 0xe2 */
  CYC(1);
 L_0c76:
  /* 0c76 test bx, 0x4020  -- folded into the jump below */
  CYC(2); if ((BX & 0x4020) == 0) { goto L_0c7f; }  /* 0c7a je 0xc7f */
  BX = (uint16_t)(BX - 0x32);  /* 0c7c sub bx, 0x32 */
  CYC(1);
 L_0c7f:
  /* 0c7f test bh, 2  -- folded into the jump below */
  CYC(2); if ((BH & 0x2) == 0) { goto L_0c87; }  /* 0c82 je 0xc87 */
  BX = (uint16_t)(BX - 0x12);  /* 0c84 sub bx, 0x12 */
  CYC(1);
 L_0c87:
  /* 0c87 test bl, 0x80  -- folded into the jump below */
  CYC(2); if ((BL & 0x80) == 0) { goto L_0c90; }  /* 0c8a je 0xc90 */
  BX = (uint16_t)(BX - 0x181);  /* 0c8c sub bx, 0x181 */
  CYC(1);
 L_0c90:
  AX = BX;  /* 0c90 mov ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0c92 cdq  */
  AX = (uint16_t)(AX ^ DX);  /* 0c93 xor ax, dx */
  AX = (uint16_t)(AX - DX);  /* 0c95 sub ax, dx */
  BX = AX;  /* 0c97 mov bx, ax */
  BH = (uint8_t)(BH & 0x7f);  /* 0c99 and bh, 0x7f */
  op_sub16(BX, 0x2710);  /* 0c9c cmp bx, 0x2710 */
  CYC(8); if ((SF==OF)) { goto L_0ca6; }  /* 0ca0 jge 0xca6 */
  BX = op_add16(BX, 0x2710);  /* 0ca2 add bx, 0x2710 */
  CYC(1);
 L_0ca6:
  AX = BX;  /* 0ca6 mov ax, bx */
  DS = POP();  /* 0ca8 pop ds */
  SI = POP();  /* 0ca9 pop si */
  DI = POP();  /* 0caa pop di */
  SP = BP;  /* 0cab mov sp, bp */
  BP = POP();  /* 0cad pop bp */
  CYC(7); RETF();  /* 0cae retf  */
}

void fn_16a6_0c2a(void) {
  FN_ENTER(0x16a60c2au);
  goto L_0c2a;
 L_0b68:
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0b68 les bx, ptr [bp - 0x14] */
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0b6b mov si, word ptr [bp - 0xc] */
  CL = RD8(ES,(uint16_t)(BX + SI));  /* 0b6e mov cl, byte ptr es:[bx + si] */
  CH = 0;  /* 0b71 sub ch, ch */
  AX = CX;  /* 0b73 mov ax, cx */
  DX = SI;  /* 0b75 mov dx, si */
  CL = (uint8_t)(CL + DL);  /* 0b77 add cl, dl */
  CL = op_and8(CL, 0x3);  /* 0b79 and cl, 3 */
  AX = op_ror16(AX, CL);  /* 0b7c ror ax, cl */
  AX = (uint16_t)(AX ^ 0x55aa);  /* 0b7e xor ax, 0x55aa */
  AX = (uint16_t)~AX;  /* 0b81 not ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_add16(RD16(SS,(uint16_t)(BP - 0x2)), AX));  /* 0b83 add word ptr [bp - 2], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0b86 mov ax, word ptr [bp - 2] */
  CL = 0x7;  /* 0b89 mov cl, 7 */
  AX = op_rol16(AX, CL);  /* 0b8b rol ax, cl */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0b8d mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0b90 inc word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x1e),op_dec16(RD16(SS,(uint16_t)(BP - 0x1e))));  /* 0b93 dec word ptr [bp - 0x1e] */
  CYC(19); if (ZF) { goto L_0b9b; }  /* 0b96 je 0xb9b */
  CYC(1); goto L_0c43;  /* 0b98 jmp 0xc43 */
 L_0b9b:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0b9b mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0b9e mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0ba1 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 0ba4 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0ba7 cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0baf; }  /* 0baa jge 0xbaf */
  CYC(1); goto L_0c43;  /* 0bac jmp 0xc43 */
 L_0baf:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0bb9; }  /* 0baf jg 0xbb9 */
  /* 0bb1 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0bb9; }  /* 0bb4 ja 0xbb9 */
  CYC(1); goto L_0c43;  /* 0bb6 jmp 0xc43 */
 L_0bb9:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0bb9 mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0bbc inc byte ptr es:[di + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0bc1 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0bc5 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0bf5; }  /* 0bcb jne 0xbf5 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0bcd mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 0bd0 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 0bd5 sub ah, ah */
  PUSH(AX);  /* 0bd7 push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0bd8 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0bdd sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0bdf shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 0be1 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 0be5 mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 0bea push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0bf0, SEG(0x16a6));  /* 0beb lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0bf0 add sp, 6 */
  CYC(2); goto L_0c01;  /* 0bf3 jmp 0xc01 */
 L_0bf5:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0bf5 push word ptr [bp + 8] */
  PUSH(DI);  /* 0bf8 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x0bfe, SEG(0x16a6));  /* 0bf9 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0bfe add sp, 4 */
  CYC(1);
 L_0c01:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c01 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0c04 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 0c08 mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 0c0c mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0c0f mov word ptr es:[di + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 0c13 mov word ptr [bp - 0x14], ax */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0c16 mov word ptr [bp - 0x12], dx */
  /* 0c19 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_0c2b; }  /* 0c1f jne 0xc2b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c21 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0c24 mov ax, word ptr es:[di + 8] */
  CYC(3); goto L_0c3b;  /* 0c28 jmp 0xc3b */
 L_0c2a:
  ;  /* 0c2a nop  */
  CYC(1);
 L_0c2b:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0c2b mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0c2e mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0c33 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0c35 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0c37 mov ax, word ptr es:[bx + di + 0xc] */
  CYC(5);
 L_0c3b:
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0c3b mov word ptr [bp - 0x1e], ax */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 0c3e mov word ptr [bp - 0xc], 0 */
  CYC(2);
 L_0c43:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0c43 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0c47 adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),op_dec16(RD16(SS,(uint16_t)(BP - 0x1a))));  /* 0c4b dec word ptr [bp - 0x1a] */
  CYC(4); if (ZF) { goto L_0c53; }  /* 0c4e je 0xc53 */
  CYC(1); POLL(); goto L_0b68;  /* 0c50 jmp 0xb68 */
 L_0c53:
  WR16(SS,(uint16_t)(BP - 0x1c),op_dec16(RD16(SS,(uint16_t)(BP - 0x1c))));  /* 0c53 dec word ptr [bp - 0x1c] */
  CYC(2); if (SF) { goto L_0c5b; }  /* 0c56 js 0xc5b */
  CYC(1); POLL(); goto L_0b68;  /* 0c58 jmp 0xb68 */
 L_0c5b:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0c5b mov bx, word ptr [bp - 2] */
  AX = BX;  /* 0c5e mov ax, bx */
  AL = AH;  /* 0c60 mov al, ah */
  AX = (uint16_t)(int8_t)AL;  /* 0c62 cwde  */
  BX = (uint16_t)(BX + AX);  /* 0c63 add bx, ax */
  /* 0c65 test bh, 0x10  -- folded into the jump below */
  CYC(7); if ((BH & 0x10) == 0) { goto L_0c6d; }  /* 0c68 je 0xc6d */
  BH = (uint8_t)(BH + 0x4);  /* 0c6a add bh, 4 */
  CYC(1);
 L_0c6d:
  /* 0c6d test bh, 1  -- folded into the jump below */
  CYC(2); if ((BH & 0x1) == 0) { goto L_0c76; }  /* 0c70 je 0xc76 */
  BX = (uint16_t)(BX + 0xe2);  /* 0c72 add bx, 0xe2 */
  CYC(1);
 L_0c76:
  /* 0c76 test bx, 0x4020  -- folded into the jump below */
  CYC(2); if ((BX & 0x4020) == 0) { goto L_0c7f; }  /* 0c7a je 0xc7f */
  BX = (uint16_t)(BX - 0x32);  /* 0c7c sub bx, 0x32 */
  CYC(1);
 L_0c7f:
  /* 0c7f test bh, 2  -- folded into the jump below */
  CYC(2); if ((BH & 0x2) == 0) { goto L_0c87; }  /* 0c82 je 0xc87 */
  BX = (uint16_t)(BX - 0x12);  /* 0c84 sub bx, 0x12 */
  CYC(1);
 L_0c87:
  /* 0c87 test bl, 0x80  -- folded into the jump below */
  CYC(2); if ((BL & 0x80) == 0) { goto L_0c90; }  /* 0c8a je 0xc90 */
  BX = (uint16_t)(BX - 0x181);  /* 0c8c sub bx, 0x181 */
  CYC(1);
 L_0c90:
  AX = BX;  /* 0c90 mov ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0c92 cdq  */
  AX = (uint16_t)(AX ^ DX);  /* 0c93 xor ax, dx */
  AX = (uint16_t)(AX - DX);  /* 0c95 sub ax, dx */
  BX = AX;  /* 0c97 mov bx, ax */
  BH = (uint8_t)(BH & 0x7f);  /* 0c99 and bh, 0x7f */
  op_sub16(BX, 0x2710);  /* 0c9c cmp bx, 0x2710 */
  CYC(8); if ((SF==OF)) { goto L_0ca6; }  /* 0ca0 jge 0xca6 */
  BX = op_add16(BX, 0x2710);  /* 0ca2 add bx, 0x2710 */
  CYC(1);
 L_0ca6:
  AX = BX;  /* 0ca6 mov ax, bx */
  DS = POP();  /* 0ca8 pop ds */
  SI = POP();  /* 0ca9 pop si */
  DI = POP();  /* 0caa pop di */
  SP = BP;  /* 0cab mov sp, bp */
  BP = POP();  /* 0cad pop bp */
  CYC(7); RETF();  /* 0cae retf  */
}

void fn_16a6_0caf(void) {
  FN_ENTER(0x16a60cafu);
  PUSH(BP);  /* 0caf push bp */
  BP = SP;  /* 0cb0 mov bp, sp */
  SP = (uint16_t)(SP - 0x20);  /* 0cb2 sub sp, 0x20 */
  PUSH(DI);  /* 0cb5 push di */
  PUSH(SI);  /* 0cb6 push si */
  PUSH(DS);  /* 0cb7 push ds */
  AX = SEG(0x269b);  /* 0cb8 mov ax, 0x269b */
  DS = AX;  /* 0cbb mov ds, ax */
  DI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0cbd mov di, word ptr [bp + 6] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0cc0 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0cc3 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 0cc7 mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 0ccb mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0cce mov word ptr es:[di + 2], dx */
  /* 0cd2 cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(16); if (RD8(ES,(uint16_t)(DI + 0xc0)) == 0xff) { goto L_0d1b; }  /* 0cd8 je 0xd1b */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0cda mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(DI + 0xc3),0x0);  /* 0cdd mov byte ptr es:[di + 0xc3], 0 */
  ES = RD16(DS,0x22bc);  /* 0ce3 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0ce7 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0d0f; }  /* 0ced jne 0xd0f */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0cef mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 0cf2 mov al, byte ptr es:[di + 0xc1] */
  AH = op_sub8(AH, AH);  /* 0cf7 sub ah, ah */
  PUSH(AX);  /* 0cf9 push ax */
  PUSH(RD16(ES,(uint16_t)(DI + 0x66)));  /* 0cfa push word ptr es:[di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 0cfe mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 0d03 push ax */
  CYC(8); CALLF(dos_14df_008b, 0x0d09, SEG(0x16a6));  /* 0d04 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0d09 add sp, 6 */
  CYC(2); goto L_0d1b;  /* 0d0c jmp 0xd1b */
 L_0d0f:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0d0f push word ptr [bp + 8] */
  PUSH(DI);  /* 0d12 push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x0d18, SEG(0x16a6));  /* 0d13 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0d18 add sp, 4 */
  CYC(1);
 L_0d1b:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0d1b mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0d1e mov ax, word ptr es:[di + 8] */
  DX = RD16(ES,(uint16_t)(DI + 0xa));  /* 0d22 mov dx, word ptr es:[di + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0d26 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 0d29 mov word ptr [bp - 4], dx */
  /* 0d2c cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(7); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_0d41; }  /* 0d32 jne 0xd41 */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0d34 mov ax, word ptr es:[di + 8] */
  DX = RD16(ES,(uint16_t)(DI + 0xa));  /* 0d38 mov dx, word ptr es:[di + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0d3c mov word ptr [bp - 0xe], dx */
  CYC(4); goto L_0d53;  /* 0d3f jmp 0xd53 */
 L_0d41:
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0d41 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0d46 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0d48 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0d4a mov ax, word ptr es:[bx + di + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xe),0x0);  /* 0d4e mov word ptr [bp - 0xe], 0 */
  CYC(5);
 L_0d53:
  AX = (uint16_t)(AX - 0xa);  /* 0d53 sub ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0d56 mov word ptr [bp - 0x12], ax */
  AX = RD16(ES,DI);  /* 0d59 mov ax, word ptr es:[di] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 0d5c mov dx, word ptr es:[di + 2] */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0d60 mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 0d63 mov word ptr [bp - 0x18], dx */
  WR16(SS,(uint16_t)(BP - 0xc),0xa);  /* 0d66 mov word ptr [bp - 0xc], 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),0x1008);  /* 0d6b mov word ptr [bp - 2], 0x1008 */
  WR16(SS,(uint16_t)(BP - 0xa),0xa);  /* 0d70 mov word ptr [bp - 0xa], 0xa */
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 0d75 mov word ptr [bp - 8], 0 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 0d7a cmp word ptr [bp - 4], 0 */
  CYC(12); if ((SF==OF)) { goto L_0d83; }  /* 0d7e jge 0xd83 */
  CYC(1); goto L_0e9f;  /* 0d80 jmp 0xe9f */
 L_0d83:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0d8e; }  /* 0d83 jg 0xd8e */
  /* 0d85 cmp word ptr [bp - 6], 0xa  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x6)) > 0xa) { goto L_0d8e; }  /* 0d89 ja 0xd8e */
  CYC(1); goto L_0e9f;  /* 0d8b jmp 0xe9f */
 L_0d8e:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0d8e mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0d91 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0xa);  /* 0d94 sub ax, 0xa */
  DX = op_sbb16(DX, 0x0);  /* 0d97 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0d9a mov word ptr [bp - 0xe], ax */
  AX = DX;  /* 0d9d mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 0d9f mov word ptr [bp - 0x20], ax */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0xe))));  /* 0da2 neg word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0xe),op_neg16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0da5 neg word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0x20),op_adc16(RD16(SS,(uint16_t)(BP - 0x20)), 0xffff));  /* 0da8 adc word ptr [bp - 0x20], -1 */
  CYC(10);
 L_0dac:
  { uint16_t a_ = (uint16_t)(BP - 0x1a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0dac les bx, ptr [bp - 0x1a] */
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0daf mov si, word ptr [bp - 0xc] */
  CL = RD8(ES,(uint16_t)(BX + SI));  /* 0db2 mov cl, byte ptr es:[bx + si] */
  CH = 0;  /* 0db5 sub ch, ch */
  AX = CX;  /* 0db7 mov ax, cx */
  DX = SI;  /* 0db9 mov dx, si */
  CL = (uint8_t)(CL + DL);  /* 0dbb add cl, dl */
  CL = op_and8(CL, 0x5);  /* 0dbd and cl, 5 */
  AX = op_ror16(AX, CL);  /* 0dc0 ror ax, cl */
  AX = (uint16_t)(AX ^ 0x5fcc);  /* 0dc2 xor ax, 0x5fcc */
  AX = (uint16_t)~AX;  /* 0dc5 not ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_add16(RD16(SS,(uint16_t)(BP - 0x2)), AX));  /* 0dc7 add word ptr [bp - 2], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0dca mov ax, word ptr [bp - 2] */
  CL = 0x3;  /* 0dcd mov cl, 3 */
  AX = op_rol16(AX, CL);  /* 0dcf rol ax, cl */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0dd1 mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0dd4 inc word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x12),op_dec16(RD16(SS,(uint16_t)(BP - 0x12))));  /* 0dd7 dec word ptr [bp - 0x12] */
  CYC(19); if (ZF) { goto L_0ddf; }  /* 0dda je 0xddf */
  CYC(1); goto L_0e87;  /* 0ddc jmp 0xe87 */
 L_0ddf:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0ddf mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0de2 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0de5 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 0de8 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0deb cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0df3; }  /* 0dee jge 0xdf3 */
  CYC(1); goto L_0e87;  /* 0df0 jmp 0xe87 */
 L_0df3:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0dfd; }  /* 0df3 jg 0xdfd */
  /* 0df5 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0dfd; }  /* 0df8 ja 0xdfd */
  CYC(1); goto L_0e87;  /* 0dfa jmp 0xe87 */
 L_0dfd:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0dfd mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0e00 inc byte ptr es:[di + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0e05 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0e09 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0e39; }  /* 0e0f jne 0xe39 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e11 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 0e14 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 0e19 sub ah, ah */
  PUSH(AX);  /* 0e1b push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0e1c mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0e21 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0e23 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 0e25 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 0e29 mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 0e2e push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0e34, SEG(0x16a6));  /* 0e2f lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0e34 add sp, 6 */
  CYC(2); goto L_0e45;  /* 0e37 jmp 0xe45 */
 L_0e39:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0e39 push word ptr [bp + 8] */
  PUSH(DI);  /* 0e3c push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x0e42, SEG(0x16a6));  /* 0e3d lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0e42 add sp, 4 */
  CYC(1);
 L_0e45:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e45 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0e48 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 0e4c mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 0e50 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0e53 mov word ptr es:[di + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0e57 mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 0e5a mov word ptr [bp - 0x18], dx */
  /* 0e5d cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_0e6f; }  /* 0e63 jne 0xe6f */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e65 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0e68 mov ax, word ptr es:[di + 8] */
  CYC(3); goto L_0e7f;  /* 0e6c jmp 0xe7f */
 L_0e6f:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e6f mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0e72 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0e77 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0e79 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0e7b mov ax, word ptr es:[bx + di + 0xc] */
  CYC(5);
 L_0e7f:
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0e7f mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 0e82 mov word ptr [bp - 0xc], 0 */
  CYC(2);
 L_0e87:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0e87 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0e8b adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0xe),op_dec16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0e8f dec word ptr [bp - 0xe] */
  CYC(4); if (ZF) { goto L_0e97; }  /* 0e92 je 0xe97 */
  CYC(1); POLL(); goto L_0dac;  /* 0e94 jmp 0xdac */
 L_0e97:
  WR16(SS,(uint16_t)(BP - 0x20),op_dec16(RD16(SS,(uint16_t)(BP - 0x20))));  /* 0e97 dec word ptr [bp - 0x20] */
  CYC(2); if (SF) { goto L_0e9f; }  /* 0e9a js 0xe9f */
  CYC(1); POLL(); goto L_0dac;  /* 0e9c jmp 0xdac */
 L_0e9f:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0e9f mov bx, word ptr [bp - 2] */
  AX = BX;  /* 0ea2 mov ax, bx */
  AL = AH;  /* 0ea4 mov al, ah */
  AX = (uint16_t)(int8_t)AL;  /* 0ea6 cwde  */
  BX = (uint16_t)(BX + AX);  /* 0ea7 add bx, ax */
  /* 0ea9 test bh, 1  -- folded into the jump below */
  CYC(7); if ((BH & 0x1) == 0) { goto L_0eb2; }  /* 0eac je 0xeb2 */
  BX = (uint16_t)(BX + 0x7e8);  /* 0eae add bx, 0x7e8 */
  CYC(1);
 L_0eb2:
  /* 0eb2 test bh, 8  -- folded into the jump below */
  CYC(2); if ((BH & 0x8) == 0) { goto L_0ebb; }  /* 0eb5 je 0xebb */
  BX = (uint16_t)(BX + 0x9c);  /* 0eb7 add bx, 0x9c */
  CYC(1);
 L_0ebb:
  /* 0ebb test bl, 0x20  -- folded into the jump below */
  CYC(2); if ((BL & 0x20) == 0) { goto L_0ec3; }  /* 0ebe je 0xec3 */
  BX = (uint16_t)(BX - 0x18);  /* 0ec0 sub bx, 0x18 */
  CYC(1);
 L_0ec3:
  /* 0ec3 test bh, 0x10  -- folded into the jump below */
  CYC(2); if ((BH & 0x10) == 0) { goto L_0ecb; }  /* 0ec6 je 0xecb */
  BX = (uint16_t)(BX - 0x11);  /* 0ec8 sub bx, 0x11 */
  CYC(1);
 L_0ecb:
  /* 0ecb test bl, 4  -- folded into the jump below */
  CYC(2); if ((BL & 0x4) == 0) { goto L_0ed4; }  /* 0ece je 0xed4 */
  BX = (uint16_t)(BX - 0x18b);  /* 0ed0 sub bx, 0x18b */
  CYC(1);
 L_0ed4:
  AX = BX;  /* 0ed4 mov ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0ed6 cdq  */
  AX = (uint16_t)(AX ^ DX);  /* 0ed7 xor ax, dx */
  AX = (uint16_t)(AX - DX);  /* 0ed9 sub ax, dx */
  BX = AX;  /* 0edb mov bx, ax */
  BH = (uint8_t)(BH & 0x7f);  /* 0edd and bh, 0x7f */
  op_sub16(BX, 0x2710);  /* 0ee0 cmp bx, 0x2710 */
  CYC(8); if ((SF==OF)) { goto L_0eea; }  /* 0ee4 jge 0xeea */
  BX = op_add16(BX, 0x2710);  /* 0ee6 add bx, 0x2710 */
  CYC(1);
 L_0eea:
  AX = BX;  /* 0eea mov ax, bx */
  DS = POP();  /* 0eec pop ds */
  SI = POP();  /* 0eed pop si */
  DI = POP();  /* 0eee pop di */
  SP = BP;  /* 0eef mov sp, bp */
  BP = POP();  /* 0ef1 pop bp */
  CYC(7); RETF();  /* 0ef2 retf  */
}

void fn_16a6_0d0e(void) {
  FN_ENTER(0x16a60d0eu);
  ;  /* 0d0e nop  */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0d0f push word ptr [bp + 8] */
  PUSH(DI);  /* 0d12 push di */
  CYC(4); CALLF(fn_125b_0e2f, 0x0d18, SEG(0x16a6));  /* 0d13 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0d18 add sp, 4 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0d1b mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0d1e mov ax, word ptr es:[di + 8] */
  DX = RD16(ES,(uint16_t)(DI + 0xa));  /* 0d22 mov dx, word ptr es:[di + 0xa] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0d26 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 0d29 mov word ptr [bp - 4], dx */
  /* 0d2c cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(8); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_0d41; }  /* 0d32 jne 0xd41 */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0d34 mov ax, word ptr es:[di + 8] */
  DX = RD16(ES,(uint16_t)(DI + 0xa));  /* 0d38 mov dx, word ptr es:[di + 0xa] */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 0d3c mov word ptr [bp - 0xe], dx */
  CYC(4); goto L_0d53;  /* 0d3f jmp 0xd53 */
 L_0d41:
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0d41 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0d46 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0d48 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0d4a mov ax, word ptr es:[bx + di + 0xc] */
  WR16(SS,(uint16_t)(BP - 0xe),0x0);  /* 0d4e mov word ptr [bp - 0xe], 0 */
  CYC(5);
 L_0d53:
  AX = (uint16_t)(AX - 0xa);  /* 0d53 sub ax, 0xa */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0d56 mov word ptr [bp - 0x12], ax */
  AX = RD16(ES,DI);  /* 0d59 mov ax, word ptr es:[di] */
  DX = RD16(ES,(uint16_t)(DI + 0x2));  /* 0d5c mov dx, word ptr es:[di + 2] */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0d60 mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 0d63 mov word ptr [bp - 0x18], dx */
  WR16(SS,(uint16_t)(BP - 0xc),0xa);  /* 0d66 mov word ptr [bp - 0xc], 0xa */
  WR16(SS,(uint16_t)(BP - 0x2),0x1008);  /* 0d6b mov word ptr [bp - 2], 0x1008 */
  WR16(SS,(uint16_t)(BP - 0xa),0xa);  /* 0d70 mov word ptr [bp - 0xa], 0xa */
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 0d75 mov word ptr [bp - 8], 0 */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x4)), 0x0);  /* 0d7a cmp word ptr [bp - 4], 0 */
  CYC(12); if ((SF==OF)) { goto L_0d83; }  /* 0d7e jge 0xd83 */
  CYC(1); goto L_0e9f;  /* 0d80 jmp 0xe9f */
 L_0d83:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0d8e; }  /* 0d83 jg 0xd8e */
  /* 0d85 cmp word ptr [bp - 6], 0xa  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x6)) > 0xa) { goto L_0d8e; }  /* 0d89 ja 0xd8e */
  CYC(1); goto L_0e9f;  /* 0d8b jmp 0xe9f */
 L_0d8e:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0d8e mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0d91 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0xa);  /* 0d94 sub ax, 0xa */
  DX = op_sbb16(DX, 0x0);  /* 0d97 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0d9a mov word ptr [bp - 0xe], ax */
  AX = DX;  /* 0d9d mov ax, dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 0d9f mov word ptr [bp - 0x20], ax */
  WR16(SS,(uint16_t)(BP - 0xe),(uint16_t)(-RD16(SS,(uint16_t)(BP - 0xe))));  /* 0da2 neg word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0xe),op_neg16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0da5 neg word ptr [bp - 0xe] */
  WR16(SS,(uint16_t)(BP - 0x20),op_adc16(RD16(SS,(uint16_t)(BP - 0x20)), 0xffff));  /* 0da8 adc word ptr [bp - 0x20], -1 */
  CYC(10);
 L_0dac:
  { uint16_t a_ = (uint16_t)(BP - 0x1a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0dac les bx, ptr [bp - 0x1a] */
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0daf mov si, word ptr [bp - 0xc] */
  CL = RD8(ES,(uint16_t)(BX + SI));  /* 0db2 mov cl, byte ptr es:[bx + si] */
  CH = 0;  /* 0db5 sub ch, ch */
  AX = CX;  /* 0db7 mov ax, cx */
  DX = SI;  /* 0db9 mov dx, si */
  CL = (uint8_t)(CL + DL);  /* 0dbb add cl, dl */
  CL = op_and8(CL, 0x5);  /* 0dbd and cl, 5 */
  AX = op_ror16(AX, CL);  /* 0dc0 ror ax, cl */
  AX = (uint16_t)(AX ^ 0x5fcc);  /* 0dc2 xor ax, 0x5fcc */
  AX = (uint16_t)~AX;  /* 0dc5 not ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_add16(RD16(SS,(uint16_t)(BP - 0x2)), AX));  /* 0dc7 add word ptr [bp - 2], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0dca mov ax, word ptr [bp - 2] */
  CL = 0x3;  /* 0dcd mov cl, 3 */
  AX = op_rol16(AX, CL);  /* 0dcf rol ax, cl */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0dd1 mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0dd4 inc word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x12),op_dec16(RD16(SS,(uint16_t)(BP - 0x12))));  /* 0dd7 dec word ptr [bp - 0x12] */
  CYC(19); if (ZF) { goto L_0ddf; }  /* 0dda je 0xddf */
  CYC(1); goto L_0e87;  /* 0ddc jmp 0xe87 */
 L_0ddf:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0ddf mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0de2 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0de5 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 0de8 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0deb cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0df3; }  /* 0dee jge 0xdf3 */
  CYC(1); goto L_0e87;  /* 0df0 jmp 0xe87 */
 L_0df3:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0dfd; }  /* 0df3 jg 0xdfd */
  /* 0df5 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0dfd; }  /* 0df8 ja 0xdfd */
  CYC(1); goto L_0e87;  /* 0dfa jmp 0xe87 */
 L_0dfd:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0dfd mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0e00 inc byte ptr es:[di + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0e05 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0e09 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0e39; }  /* 0e0f jne 0xe39 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e11 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 0e14 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 0e19 sub ah, ah */
  PUSH(AX);  /* 0e1b push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0e1c mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0e21 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0e23 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 0e25 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 0e29 mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 0e2e push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0e34, SEG(0x16a6));  /* 0e2f lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0e34 add sp, 6 */
  CYC(2); goto L_0e45;  /* 0e37 jmp 0xe45 */
 L_0e39:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0e39 push word ptr [bp + 8] */
  PUSH(DI);  /* 0e3c push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x0e42, SEG(0x16a6));  /* 0e3d lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0e42 add sp, 4 */
  CYC(1);
 L_0e45:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e45 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0e48 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 0e4c mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 0e50 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0e53 mov word ptr es:[di + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0e57 mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 0e5a mov word ptr [bp - 0x18], dx */
  /* 0e5d cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_0e6f; }  /* 0e63 jne 0xe6f */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e65 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0e68 mov ax, word ptr es:[di + 8] */
  CYC(3); goto L_0e7f;  /* 0e6c jmp 0xe7f */
 L_0e6f:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e6f mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0e72 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0e77 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0e79 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0e7b mov ax, word ptr es:[bx + di + 0xc] */
  CYC(5);
 L_0e7f:
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0e7f mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 0e82 mov word ptr [bp - 0xc], 0 */
  CYC(2);
 L_0e87:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0e87 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0e8b adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0xe),op_dec16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0e8f dec word ptr [bp - 0xe] */
  CYC(4); if (ZF) { goto L_0e97; }  /* 0e92 je 0xe97 */
  CYC(1); POLL(); goto L_0dac;  /* 0e94 jmp 0xdac */
 L_0e97:
  WR16(SS,(uint16_t)(BP - 0x20),op_dec16(RD16(SS,(uint16_t)(BP - 0x20))));  /* 0e97 dec word ptr [bp - 0x20] */
  CYC(2); if (SF) { goto L_0e9f; }  /* 0e9a js 0xe9f */
  CYC(1); POLL(); goto L_0dac;  /* 0e9c jmp 0xdac */
 L_0e9f:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0e9f mov bx, word ptr [bp - 2] */
  AX = BX;  /* 0ea2 mov ax, bx */
  AL = AH;  /* 0ea4 mov al, ah */
  AX = (uint16_t)(int8_t)AL;  /* 0ea6 cwde  */
  BX = (uint16_t)(BX + AX);  /* 0ea7 add bx, ax */
  /* 0ea9 test bh, 1  -- folded into the jump below */
  CYC(7); if ((BH & 0x1) == 0) { goto L_0eb2; }  /* 0eac je 0xeb2 */
  BX = (uint16_t)(BX + 0x7e8);  /* 0eae add bx, 0x7e8 */
  CYC(1);
 L_0eb2:
  /* 0eb2 test bh, 8  -- folded into the jump below */
  CYC(2); if ((BH & 0x8) == 0) { goto L_0ebb; }  /* 0eb5 je 0xebb */
  BX = (uint16_t)(BX + 0x9c);  /* 0eb7 add bx, 0x9c */
  CYC(1);
 L_0ebb:
  /* 0ebb test bl, 0x20  -- folded into the jump below */
  CYC(2); if ((BL & 0x20) == 0) { goto L_0ec3; }  /* 0ebe je 0xec3 */
  BX = (uint16_t)(BX - 0x18);  /* 0ec0 sub bx, 0x18 */
  CYC(1);
 L_0ec3:
  /* 0ec3 test bh, 0x10  -- folded into the jump below */
  CYC(2); if ((BH & 0x10) == 0) { goto L_0ecb; }  /* 0ec6 je 0xecb */
  BX = (uint16_t)(BX - 0x11);  /* 0ec8 sub bx, 0x11 */
  CYC(1);
 L_0ecb:
  /* 0ecb test bl, 4  -- folded into the jump below */
  CYC(2); if ((BL & 0x4) == 0) { goto L_0ed4; }  /* 0ece je 0xed4 */
  BX = (uint16_t)(BX - 0x18b);  /* 0ed0 sub bx, 0x18b */
  CYC(1);
 L_0ed4:
  AX = BX;  /* 0ed4 mov ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0ed6 cdq  */
  AX = (uint16_t)(AX ^ DX);  /* 0ed7 xor ax, dx */
  AX = (uint16_t)(AX - DX);  /* 0ed9 sub ax, dx */
  BX = AX;  /* 0edb mov bx, ax */
  BH = (uint8_t)(BH & 0x7f);  /* 0edd and bh, 0x7f */
  op_sub16(BX, 0x2710);  /* 0ee0 cmp bx, 0x2710 */
  CYC(8); if ((SF==OF)) { goto L_0eea; }  /* 0ee4 jge 0xeea */
  BX = op_add16(BX, 0x2710);  /* 0ee6 add bx, 0x2710 */
  CYC(1);
 L_0eea:
  AX = BX;  /* 0eea mov ax, bx */
  DS = POP();  /* 0eec pop ds */
  SI = POP();  /* 0eed pop si */
  DI = POP();  /* 0eee pop di */
  SP = BP;  /* 0eef mov sp, bp */
  BP = POP();  /* 0ef1 pop bp */
  CYC(7); RETF();  /* 0ef2 retf  */
}

void fn_16a6_0e6e(void) {
  FN_ENTER(0x16a60e6eu);
  goto L_0e6e;
 L_0dac:
  { uint16_t a_ = (uint16_t)(BP - 0x1a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0dac les bx, ptr [bp - 0x1a] */
  SI = RD16(SS,(uint16_t)(BP - 0xc));  /* 0daf mov si, word ptr [bp - 0xc] */
  CL = RD8(ES,(uint16_t)(BX + SI));  /* 0db2 mov cl, byte ptr es:[bx + si] */
  CH = 0;  /* 0db5 sub ch, ch */
  AX = CX;  /* 0db7 mov ax, cx */
  DX = SI;  /* 0db9 mov dx, si */
  CL = (uint8_t)(CL + DL);  /* 0dbb add cl, dl */
  CL = op_and8(CL, 0x5);  /* 0dbd and cl, 5 */
  AX = op_ror16(AX, CL);  /* 0dc0 ror ax, cl */
  AX = (uint16_t)(AX ^ 0x5fcc);  /* 0dc2 xor ax, 0x5fcc */
  AX = (uint16_t)~AX;  /* 0dc5 not ax */
  WR16(SS,(uint16_t)(BP - 0x2),op_add16(RD16(SS,(uint16_t)(BP - 0x2)), AX));  /* 0dc7 add word ptr [bp - 2], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0dca mov ax, word ptr [bp - 2] */
  CL = 0x3;  /* 0dcd mov cl, 3 */
  AX = op_rol16(AX, CL);  /* 0dcf rol ax, cl */
  WR16(SS,(uint16_t)(BP - 0x2),AX);  /* 0dd1 mov word ptr [bp - 2], ax */
  WR16(SS,(uint16_t)(BP - 0xc),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xc)) + 1));  /* 0dd4 inc word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x12),op_dec16(RD16(SS,(uint16_t)(BP - 0x12))));  /* 0dd7 dec word ptr [bp - 0x12] */
  CYC(19); if (ZF) { goto L_0ddf; }  /* 0dda je 0xddf */
  CYC(1); goto L_0e87;  /* 0ddc jmp 0xe87 */
 L_0ddf:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0ddf mov ax, word ptr [bp - 6] */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0de2 mov dx, word ptr [bp - 4] */
  AX = op_sub16(AX, 0x1);  /* 0de5 sub ax, 1 */
  DX = op_sbb16(DX, 0x0);  /* 0de8 sbb dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0x8)));  /* 0deb cmp dx, word ptr [bp - 8] */
  CYC(6); if ((SF==OF)) { goto L_0df3; }  /* 0dee jge 0xdf3 */
  CYC(1); goto L_0e87;  /* 0df0 jmp 0xe87 */
 L_0df3:
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0dfd; }  /* 0df3 jg 0xdfd */
  /* 0df5 cmp ax, word ptr [bp - 0xa]  -- folded into the jump below */
  CYC(2); if (AX > RD16(SS,(uint16_t)(BP - 0xa))) { goto L_0dfd; }  /* 0df8 ja 0xdfd */
  CYC(1); goto L_0e87;  /* 0dfa jmp 0xe87 */
 L_0dfd:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0dfd mov es, word ptr [bp + 8] */
  WR8(ES,(uint16_t)(DI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(DI + 0xc3)) + 1));  /* 0e00 inc byte ptr es:[di + 0xc3] */
  ES = RD16(DS,0x22bc);  /* 0e05 mov es, word ptr [0x22bc] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0e09 cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_0e39; }  /* 0e0f jne 0xe39 */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e11 mov es, word ptr [bp + 8] */
  AL = RD8(ES,(uint16_t)(DI + 0xc1));  /* 0e14 mov al, byte ptr es:[di + 0xc1] */
  AH = 0;  /* 0e19 sub ah, ah */
  PUSH(AX);  /* 0e1b push ax */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0e1c mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0e21 sub bh, bh */
  BX = op_shl16(BX, 1);  /* 0e23 shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + DI + 0x66)));  /* 0e25 push word ptr es:[bx + di + 0x66] */
  AL = RD8(ES,(uint16_t)(DI + 0xc0));  /* 0e29 mov al, byte ptr es:[di + 0xc0] */
  PUSH(AX);  /* 0e2e push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0e34, SEG(0x16a6));  /* 0e2f lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0e34 add sp, 6 */
  CYC(2); goto L_0e45;  /* 0e37 jmp 0xe45 */
 L_0e39:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0e39 push word ptr [bp + 8] */
  PUSH(DI);  /* 0e3c push di */
  CYC(3); CALLF(fn_125b_0e2f, 0x0e42, SEG(0x16a6));  /* 0e3d lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0e42 add sp, 4 */
  CYC(1);
 L_0e45:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e45 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x4));  /* 0e48 mov ax, word ptr es:[di + 4] */
  DX = RD16(ES,(uint16_t)(DI + 0x6));  /* 0e4c mov dx, word ptr es:[di + 6] */
  WR16(ES,DI,AX);  /* 0e50 mov word ptr es:[di], ax */
  WR16(ES,(uint16_t)(DI + 0x2),DX);  /* 0e53 mov word ptr es:[di + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0e57 mov word ptr [bp - 0x1a], ax */
  WR16(SS,(uint16_t)(BP - 0x18),DX);  /* 0e5a mov word ptr [bp - 0x18], dx */
  /* 0e5d cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(9); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_0e6f; }  /* 0e63 jne 0xe6f */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e65 mov es, word ptr [bp + 8] */
  AX = RD16(ES,(uint16_t)(DI + 0x8));  /* 0e68 mov ax, word ptr es:[di + 8] */
  CYC(3); goto L_0e7f;  /* 0e6c jmp 0xe7f */
 L_0e6e:
  ;  /* 0e6e nop  */
  CYC(1);
 L_0e6f:
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 0e6f mov es, word ptr [bp + 8] */
  BL = RD8(ES,(uint16_t)(DI + 0xc3));  /* 0e72 mov bl, byte ptr es:[di + 0xc3] */
  BH = 0;  /* 0e77 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0e79 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI + 0xc));  /* 0e7b mov ax, word ptr es:[bx + di + 0xc] */
  CYC(5);
 L_0e7f:
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 0e7f mov word ptr [bp - 0x12], ax */
  WR16(SS,(uint16_t)(BP - 0xc),0x0);  /* 0e82 mov word ptr [bp - 0xc], 0 */
  CYC(2);
 L_0e87:
  WR16(SS,(uint16_t)(BP - 0xa),op_add16(RD16(SS,(uint16_t)(BP - 0xa)), 0x1));  /* 0e87 add word ptr [bp - 0xa], 1 */
  WR16(SS,(uint16_t)(BP - 0x8),op_adc16(RD16(SS,(uint16_t)(BP - 0x8)), 0x0));  /* 0e8b adc word ptr [bp - 8], 0 */
  WR16(SS,(uint16_t)(BP - 0xe),op_dec16(RD16(SS,(uint16_t)(BP - 0xe))));  /* 0e8f dec word ptr [bp - 0xe] */
  CYC(4); if (ZF) { goto L_0e97; }  /* 0e92 je 0xe97 */
  CYC(1); POLL(); goto L_0dac;  /* 0e94 jmp 0xdac */
 L_0e97:
  WR16(SS,(uint16_t)(BP - 0x20),op_dec16(RD16(SS,(uint16_t)(BP - 0x20))));  /* 0e97 dec word ptr [bp - 0x20] */
  CYC(2); if (SF) { goto L_0e9f; }  /* 0e9a js 0xe9f */
  CYC(1); POLL(); goto L_0dac;  /* 0e9c jmp 0xdac */
 L_0e9f:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0e9f mov bx, word ptr [bp - 2] */
  AX = BX;  /* 0ea2 mov ax, bx */
  AL = AH;  /* 0ea4 mov al, ah */
  AX = (uint16_t)(int8_t)AL;  /* 0ea6 cwde  */
  BX = (uint16_t)(BX + AX);  /* 0ea7 add bx, ax */
  /* 0ea9 test bh, 1  -- folded into the jump below */
  CYC(7); if ((BH & 0x1) == 0) { goto L_0eb2; }  /* 0eac je 0xeb2 */
  BX = (uint16_t)(BX + 0x7e8);  /* 0eae add bx, 0x7e8 */
  CYC(1);
 L_0eb2:
  /* 0eb2 test bh, 8  -- folded into the jump below */
  CYC(2); if ((BH & 0x8) == 0) { goto L_0ebb; }  /* 0eb5 je 0xebb */
  BX = (uint16_t)(BX + 0x9c);  /* 0eb7 add bx, 0x9c */
  CYC(1);
 L_0ebb:
  /* 0ebb test bl, 0x20  -- folded into the jump below */
  CYC(2); if ((BL & 0x20) == 0) { goto L_0ec3; }  /* 0ebe je 0xec3 */
  BX = (uint16_t)(BX - 0x18);  /* 0ec0 sub bx, 0x18 */
  CYC(1);
 L_0ec3:
  /* 0ec3 test bh, 0x10  -- folded into the jump below */
  CYC(2); if ((BH & 0x10) == 0) { goto L_0ecb; }  /* 0ec6 je 0xecb */
  BX = (uint16_t)(BX - 0x11);  /* 0ec8 sub bx, 0x11 */
  CYC(1);
 L_0ecb:
  /* 0ecb test bl, 4  -- folded into the jump below */
  CYC(2); if ((BL & 0x4) == 0) { goto L_0ed4; }  /* 0ece je 0xed4 */
  BX = (uint16_t)(BX - 0x18b);  /* 0ed0 sub bx, 0x18b */
  CYC(1);
 L_0ed4:
  AX = BX;  /* 0ed4 mov ax, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0ed6 cdq  */
  AX = (uint16_t)(AX ^ DX);  /* 0ed7 xor ax, dx */
  AX = (uint16_t)(AX - DX);  /* 0ed9 sub ax, dx */
  BX = AX;  /* 0edb mov bx, ax */
  BH = (uint8_t)(BH & 0x7f);  /* 0edd and bh, 0x7f */
  op_sub16(BX, 0x2710);  /* 0ee0 cmp bx, 0x2710 */
  CYC(8); if ((SF==OF)) { goto L_0eea; }  /* 0ee4 jge 0xeea */
  BX = op_add16(BX, 0x2710);  /* 0ee6 add bx, 0x2710 */
  CYC(1);
 L_0eea:
  AX = BX;  /* 0eea mov ax, bx */
  DS = POP();  /* 0eec pop ds */
  SI = POP();  /* 0eed pop si */
  DI = POP();  /* 0eee pop di */
  SP = BP;  /* 0eef mov sp, bp */
  BP = POP();  /* 0ef1 pop bp */
  CYC(7); RETF();  /* 0ef2 retf  */
}

void bios_1795_0003(void) {
  FN_ENTER(0x17950003u);
  WR8(SS,(uint16_t)(BP + DI - 0x47ca),(uint8_t)(RD8(SS,(uint16_t)(BP + DI - 0x47ca)) + DH));  /* 0003 add byte ptr [bp + di - 0x47ca], dh */
  WR8(SS,(uint16_t)(BP + SI),op_add8(RD8(SS,(uint16_t)(BP + SI)), DL));  /* 0007 add byte ptr [bp + si], dl */
  CYC(3); rt_int(0x10, 0x17950009u);  /* 0009 int 0x10 */
  CYC(1); RETF();  /* 000b retf  */
}

void bios_1795_000c(void) {
  FN_ENTER(0x1795000cu);
  BL = 0x36;  /* 000c mov bl, 0x36 */
  AX = 0x1201;  /* 000e mov ax, 0x1201 */
  CYC(3); rt_int(0x10, 0x17950011u);  /* 0011 int 0x10 */
  CYC(1); RETF();  /* 0013 retf  */
}

void io_1795_0014(void) {
  FN_ENTER(0x17950014u);
  DX = 0x3c4;  /* 0014 mov dx, 0x3c4 */
  AL = 0x1;  /* 0017 mov al, 1 */
  CYC(3); rt_out(DX, AL);  /* 0019 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 001a inc dx */
  CYC(2); AL = rt_in(DX);  /* 001b in al, dx */
  AL = op_and8(AL, 0xdf);  /* 001c and al, 0xdf */
  CYC(2); rt_out(DX, AL);  /* 001e out dx, al */
  CYC(1); RETF();  /* 001f retf  */
}

void io_1795_0020(void) {
  FN_ENTER(0x17950020u);
  DX = 0x3c4;  /* 0020 mov dx, 0x3c4 */
  AL = 0x1;  /* 0023 mov al, 1 */
  CYC(3); rt_out(DX, AL);  /* 0025 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0026 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0027 in al, dx */
  AL = op_or8(AL, 0x20);  /* 0028 or al, 0x20 */
  CYC(2); rt_out(DX, AL);  /* 002a out dx, al */
  CYC(1); RETF();  /* 002b retf  */
}

void bios_1795_002c(void) {
  FN_ENTER(0x1795002cu);
  PUSH(BP);  /* 002c push bp */
  BP = SP;  /* 002d mov bp, sp */
  AH = 0x0;  /* 002f mov ah, 0 */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0031 mov al, byte ptr [bp + 6] */
  CYC(5); rt_int(0x10, 0x17950034u);  /* 0034 int 0x10 */
  BP = POP();  /* 0036 pop bp */
  CYC(2); RETF();  /* 0037 retf  */
}

void bios_1795_0038(void) {
  FN_ENTER(0x17950038u);
  PUSH(BP);  /* 0038 push bp */
  BP = SP;  /* 0039 mov bp, sp */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 003b mov al, byte ptr [bp + 6] */
  AH = 0x5;  /* 003e mov ah, 5 */
  CYC(5); rt_int(0x10, 0x17950040u);  /* 0040 int 0x10 */
  BP = POP();  /* 0042 pop bp */
  CYC(2); RETF();  /* 0043 retf  */
}

void bios_1795_0044(void) {
  FN_ENTER(0x17950044u);
  AX = 0x13;  /* 0044 mov ax, 0x13 */
  CYC(2); rt_int(0x10, 0x17950047u);  /* 0047 int 0x10 */
  DX = 0x3c4;  /* 0049 mov dx, 0x3c4 */
  AL = 0x4;  /* 004c mov al, 4 */
  CYC(3); rt_out(DX, AL);  /* 004e out dx, al */
  DX = (uint16_t)(DX + 1);  /* 004f inc dx */
  CYC(2); AL = rt_in(DX);  /* 0050 in al, dx */
  AL = (uint8_t)(AL & 0xf7);  /* 0051 and al, 0xf7 */
  AL = (uint8_t)(AL | 0x4);  /* 0053 or al, 4 */
  CYC(3); rt_out(DX, AL);  /* 0055 out dx, al */
  DX = 0x3ce;  /* 0056 mov dx, 0x3ce */
  AL = 0x5;  /* 0059 mov al, 5 */
  CYC(3); rt_out(DX, AL);  /* 005b out dx, al */
  DX = (uint16_t)(DX + 1);  /* 005c inc dx */
  CYC(2); AL = rt_in(DX);  /* 005d in al, dx */
  AL = (uint8_t)(AL & 0xef);  /* 005e and al, 0xef */
  CYC(2); rt_out(DX, AL);  /* 0060 out dx, al */
  DX = 0x3ce;  /* 0061 mov dx, 0x3ce */
  AL = 0x6;  /* 0064 mov al, 6 */
  CYC(3); rt_out(DX, AL);  /* 0066 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0067 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0068 in al, dx */
  AL = (uint8_t)(AL & 0xfd);  /* 0069 and al, 0xfd */
  CYC(2); rt_out(DX, AL);  /* 006b out dx, al */
  DX = 0x3c4;  /* 006c mov dx, 0x3c4 */
  AL = 0x2;  /* 006f mov al, 2 */
  CYC(3); rt_out(DX, AL);  /* 0071 out dx, al */
  AL = 0xf;  /* 0072 mov al, 0xf */
  CYC(2); rt_out(DX, AL);  /* 0074 out dx, al */
  AX = 0xa000;  /* 0075 mov ax, 0xa000 */
  ES = AX;  /* 0078 mov es, ax */
  DI = 0;  /* 007a xor di, di */
  AX = 0;  /* 007c xor ax, ax */
  CX = 0x8000;  /* 007e mov cx, 0x8000 */
  DF = 0;  /* 0081 cld  */
  CYC(7); str_stos16(1, DS);  /* 0082 rep stosw word ptr es:[di], ax */
  DX = 0x3d4;  /* 0084 mov dx, 0x3d4 */
  AL = 0x9;  /* 0087 mov al, 9 */
  CYC(3); rt_out(DX, AL);  /* 0089 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 008a inc dx */
  CYC(2); AL = rt_in(DX);  /* 008b in al, dx */
  AL = (uint8_t)(AL & 0xe0);  /* 008c and al, 0xe0 */
  CYC(2); rt_out(DX, AL);  /* 008e out dx, al */
  DX = 0x3d4;  /* 008f mov dx, 0x3d4 */
  AL = 0x14;  /* 0092 mov al, 0x14 */
  CYC(3); rt_out(DX, AL);  /* 0094 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 0095 inc dx */
  CYC(2); AL = rt_in(DX);  /* 0096 in al, dx */
  AL = (uint8_t)(AL & 0xbf);  /* 0097 and al, 0xbf */
  CYC(2); rt_out(DX, AL);  /* 0099 out dx, al */
  DX = (uint16_t)(DX - 1);  /* 009a dec dx */
  AL = 0x17;  /* 009b mov al, 0x17 */
  CYC(3); rt_out(DX, AL);  /* 009d out dx, al */
  DX = (uint16_t)(DX + 1);  /* 009e inc dx */
  CYC(2); AL = rt_in(DX);  /* 009f in al, dx */
  AL = op_or8(AL, 0x40);  /* 00a0 or al, 0x40 */
  CYC(2); rt_out(DX, AL);  /* 00a2 out dx, al */
  CYC(1); RETF();  /* 00a3 retf  */
}

void io_1795_00a4(void) {
  FN_ENTER(0x179500a4u);
  PUSH(BP);  /* 00a4 push bp */
  BP = SP;  /* 00a5 mov bp, sp */
  DX = 0x3da;  /* 00a7 mov dx, 0x3da */
  CYC(3);
 L_00aa:
  CYC(1); AL = rt_in(DX);  /* 00aa in al, dx */
  /* 00ab test al, 8  -- folded into the jump below */
  CYC(2); if ((AL & 0x8) == 0) { POLL(); goto L_00aa; }  /* 00ad je 0xaa */
 L_00af:
  CYC(1); AL = rt_in(DX);  /* 00af in al, dx */
  op_and8(AL, 0x8);  /* 00b0 test al, 8 */
  CYC(2); if (!ZF) { POLL(); goto L_00af; }  /* 00b2 jne 0xaf */
  DX = 0x3d4;  /* 00b4 mov dx, 0x3d4 */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00b7 mov ax, word ptr [bp + 6] */
  BL = AL;  /* 00ba mov bl, al */
  AL = 0xc;  /* 00bc mov al, 0xc */
  CYC(5); rt_out(DX, AL); rt_out(DX+1, AH);  /* 00be out dx, ax */
  AL = op_inc8(AL);  /* 00bf inc al */
  AH = BL;  /* 00c1 mov ah, bl */
  CYC(3); rt_out(DX, AL); rt_out(DX+1, AH);  /* 00c3 out dx, ax */
  BP = POP();  /* 00c4 pop bp */
  CYC(2); RETF();  /* 00c5 retf  */
}

void io_1795_00c6(void) {
  FN_ENTER(0x179500c6u);
  DX = 0x3d4;  /* 00c6 mov dx, 0x3d4 */
  AL = 0xc;  /* 00c9 mov al, 0xc */
  CYC(3); rt_out(DX, AL);  /* 00cb out dx, al */
  DX = (uint16_t)(DX + 1);  /* 00cc inc dx */
  CYC(2); AL = rt_in(DX);  /* 00cd in al, dx */
  AH = AL;  /* 00ce mov ah, al */
  DX = op_dec16(DX);  /* 00d0 dec dx */
  AL = 0xd;  /* 00d1 mov al, 0xd */
  CYC(4); rt_out(DX, AL);  /* 00d3 out dx, al */
  CYC(1); AL = rt_in(DX);  /* 00d4 in al, dx */
  CYC(1); RETF();  /* 00d5 retf  */
}

void io_1795_00d6(void) {
  FN_ENTER(0x179500d6u);
  DX = 0x3ce;  /* 00d6 mov dx, 0x3ce */
  AL = 0x6;  /* 00d9 mov al, 6 */
  CYC(3); rt_out(DX, AL);  /* 00db out dx, al */
  DX = (uint16_t)(DX + 1);  /* 00dc inc dx */
  CYC(2); AL = rt_in(DX);  /* 00dd in al, dx */
  AL = (uint8_t)(AL & 0xf3);  /* 00de and al, 0xf3 */
  AL = op_or8(AL, 0x4);  /* 00e0 or al, 4 */
  CYC(3); rt_out(DX, AL);  /* 00e2 out dx, al */
  CYC(1); RETF();  /* 00e3 retf  */
}

void io_1795_00e4(void) {
  FN_ENTER(0x179500e4u);
  DX = 0x3ce;  /* 00e4 mov dx, 0x3ce */
  AL = 0x6;  /* 00e7 mov al, 6 */
  CYC(3); rt_out(DX, AL);  /* 00e9 out dx, al */
  DX = (uint16_t)(DX + 1);  /* 00ea inc dx */
  CYC(2); AL = rt_in(DX);  /* 00eb in al, dx */
  AL = op_and8(AL, 0xf3);  /* 00ec and al, 0xf3 */
  CYC(2); rt_out(DX, AL);  /* 00ee out dx, al */
  CYC(1); RETF();  /* 00ef retf  */
}

void io_1795_00f0(void) {
  FN_ENTER(0x179500f0u);
  PUSH(BP);  /* 00f0 push bp */
  BP = SP;  /* 00f1 mov bp, sp */
  PUSH(ES);  /* 00f3 push es */
  DX = 0x3da;  /* 00f4 mov dx, 0x3da */
  CYC(4);
 L_00f7:
  CYC(1); AL = rt_in(DX);  /* 00f7 in al, dx */
  /* 00f8 test al, 8  -- folded into the jump below */
  CYC(2); if ((AL & 0x8) != 0) { POLL(); goto L_00f7; }  /* 00fa jne 0xf7 */
 L_00fc:
  CYC(1); AL = rt_in(DX);  /* 00fc in al, dx */
  op_and8(AL, 0x8);  /* 00fd test al, 8 */
  CYC(2); if (ZF) { POLL(); goto L_00fc; }  /* 00ff je 0xfc */
  DX = 0x3c0;  /* 0101 mov dx, 0x3c0 */
  AL = 0x13;  /* 0104 mov al, 0x13 */
  CYC(3); rt_out(DX, AL);  /* 0106 out dx, al */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 0107 mov al, byte ptr [bp + 6] */
  CYC(2); rt_out(DX, AL);  /* 010a out dx, al */
  AL = 0x33;  /* 010b mov al, 0x33 */
  CYC(2); rt_out(DX, AL);  /* 010d out dx, al */
  ES = POP();  /* 010e pop es */
  BP = POP();  /* 010f pop bp */
  CYC(3); RETF();  /* 0110 retf  */
}

void io_1795_0111(void) {
  FN_ENTER(0x17950111u);
  PUSH(BP);  /* 0111 push bp */
  BP = SP;  /* 0112 mov bp, sp */
  PUSH(ES);  /* 0114 push es */
  DX = 0x3da;  /* 0115 mov dx, 0x3da */
  CYC(4);
 L_0118:
  CYC(1); AL = rt_in(DX);  /* 0118 in al, dx */
  /* 0119 test al, 8  -- folded into the jump below */
  CYC(2); if ((AL & 0x8) != 0) { POLL(); goto L_0118; }  /* 011b jne 0x118 */
 L_011d:
  CYC(1); AL = rt_in(DX);  /* 011d in al, dx */
  /* 011e test al, 8  -- folded into the jump below */
  CYC(2); if ((AL & 0x8) == 0) { POLL(); goto L_011d; }  /* 0120 je 0x11d */
  DL = (uint8_t)(DL - 0x6);  /* 0122 sub dl, 6 */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0125 mov ax, word ptr [bp + 6] */
  BH = AH;  /* 0128 mov bh, ah */
  BL = BH;  /* 012a mov bl, bh */
  BX = op_and16(BX, 0x201);  /* 012c and bx, 0x201 */
  CL = 0x4;  /* 0130 mov cl, 4 */
  BX = op_shl16(BX, CL);  /* 0132 shl bx, cl */
  BH = (uint8_t)(BH << 1);  /* 0134 shl bh, 1 */
  AH = AL;  /* 0136 mov ah, al */
  AL = 0x18;  /* 0138 mov al, 0x18 */
  CYC(11); rt_out(DX, AL); rt_out(DX+1, AH);  /* 013a out dx, ax */
  AL = 0x7;  /* 013b mov al, 7 */
  CYC(2); rt_out(DX, AL);  /* 013d out dx, al */
  DX = (uint16_t)(DX + 1);  /* 013e inc dx */
  CYC(2); AL = rt_in(DX);  /* 013f in al, dx */
  DX = (uint16_t)(DX - 1);  /* 0140 dec dx */
  AH = AL;  /* 0141 mov ah, al */
  AH = (uint8_t)(AH & 0xef);  /* 0143 and ah, 0xef */
  AH = (uint8_t)(AH | BL);  /* 0146 or ah, bl */
  AL = 0x7;  /* 0148 mov al, 7 */
  CYC(6); rt_out(DX, AL); rt_out(DX+1, AH);  /* 014a out dx, ax */
  AL = 0x9;  /* 014b mov al, 9 */
  CYC(2); rt_out(DX, AL);  /* 014d out dx, al */
  DX = (uint16_t)(DX + 1);  /* 014e inc dx */
  CYC(2); AL = rt_in(DX);  /* 014f in al, dx */
  DX = (uint16_t)(DX - 1);  /* 0150 dec dx */
  AH = AL;  /* 0151 mov ah, al */
  AH = (uint8_t)(AH & 0xbf);  /* 0153 and ah, 0xbf */
  AH = op_or8(AH, BH);  /* 0156 or ah, bh */
  AL = 0x9;  /* 0158 mov al, 9 */
  CYC(6); rt_out(DX, AL); rt_out(DX+1, AH);  /* 015a out dx, ax */
  ES = POP();  /* 015b pop es */
  BP = POP();  /* 015c pop bp */
  CYC(3); RETF();  /* 015d retf  */
}

void io_1795_015e(void) {
  FN_ENTER(0x1795015eu);
  PUSH(BP);  /* 015e push bp */
  BP = SP;  /* 015f mov bp, sp */
  PUSH(ES);  /* 0161 push es */
  DX = 0x3da;  /* 0162 mov dx, 0x3da */
  CYC(5); AL = rt_in(DX);  /* 0165 in al, dx */
  AX = 0x40;  /* 0166 mov ax, 0x40 */
  ES = AX;  /* 0169 mov es, ax */
  DX = RD16(ES,0x0063);  /* 016b mov dx, word ptr es:[0x63] */
  DL = (uint8_t)(DL + 0x6);  /* 0170 add dl, 6 */
  CYC(4);
 L_0173:
  CYC(1); AL = rt_in(DX);  /* 0173 in al, dx */
  /* 0174 test al, 8  -- folded into the jump below */
  CYC(2); if ((AL & 0x8) == 0) { POLL(); goto L_0173; }  /* 0176 je 0x173 */
  DL = op_sub8(DL, 0x6);  /* 0178 sub dl, 6 */
  AH = RD8(SS,(uint16_t)(BP + 0x6));  /* 017b mov ah, byte ptr [bp + 6] */
  AL = 0x8;  /* 017e mov al, 8 */
  CYC(4); rt_out(DX, AL); rt_out(DX+1, AH);  /* 0180 out dx, ax */
  ES = POP();  /* 0181 pop es */
  BP = POP();  /* 0182 pop bp */
  CYC(3); RETF();  /* 0183 retf  */
}

void fn_1795_0184(void) {
  FN_ENTER(0x17950184u);
  PUSH(DS);  /* 0184 push ds */
  PUSH(SI);  /* 0185 push si */
  AX = 0x0;  /* 0186 mov ax, 0 */
  DS = AX;  /* 0189 mov ds, ax */
  SI = 0x485;  /* 018b mov si, 0x485 */
  AX = RD16(DS,SI);  /* 018e mov ax, word ptr [si] */
  SI = POP();  /* 0190 pop si */
  DS = POP();  /* 0191 pop ds */
  CYC(9); RETF();  /* 0192 retf  */
}

void fn_1795_0193(void) {
  FN_ENTER(0x17950193u);
  PUSH(DS);  /* 0193 push ds */
  PUSH(SI);  /* 0194 push si */
  AX = 0x0;  /* 0195 mov ax, 0 */
  DS = AX;  /* 0198 mov ds, ax */
  SI = 0x484;  /* 019a mov si, 0x484 */
  AL = RD8(DS,SI);  /* 019d mov al, byte ptr [si] */
  AH = op_xor8(AH, AH);  /* 019f xor ah, ah */
  AX = op_inc16(AX);  /* 01a1 inc ax */
  SI = POP();  /* 01a2 pop si */
  DS = POP();  /* 01a3 pop ds */
  CYC(11); RETF();  /* 01a4 retf  */
}

void fn_1795_01a5(void) {
  FN_ENTER(0x179501a5u);
  PUSH(DS);  /* 01a5 push ds */
  PUSH(SI);  /* 01a6 push si */
  AX = 0x0;  /* 01a7 mov ax, 0 */
  DS = AX;  /* 01aa mov ds, ax */
  SI = 0x44a;  /* 01ac mov si, 0x44a */
  AX = RD16(DS,SI);  /* 01af mov ax, word ptr [si] */
  SI = POP();  /* 01b1 pop si */
  DS = POP();  /* 01b2 pop ds */
  CYC(9); RETF();  /* 01b3 retf  */
}

void bios_1795_01b4(void) {
  FN_ENTER(0x179501b4u);
  PUSH(BP);  /* 01b4 push bp */
  BP = SP;  /* 01b5 mov bp, sp */
  PUSH(ES);  /* 01b7 push es */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01b8 les bx, ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 01bb mov cx, word ptr [bp + 0xa] */
  AH = 0x1c;  /* 01be mov ah, 0x1c */
  AL = RD8(SS,(uint16_t)(BP + 0xc));  /* 01c0 mov al, byte ptr [bp + 0xc] */
  CYC(8); rt_int(0x10, 0x179501c3u);  /* 01c3 int 0x10 */
  AX = BX;  /* 01c5 mov ax, bx */
  ES = POP();  /* 01c7 pop es */
  BP = POP();  /* 01c8 pop bp */
  CYC(4); RETF();  /* 01c9 retf  */
}

void fn_1795_01ca(void) {
  FN_ENTER(0x179501cau);
  PUSH(DS);  /* 01ca push ds */
  PUSH(SI);  /* 01cb push si */
  AX = 0x0;  /* 01cc mov ax, 0 */
  DS = AX;  /* 01cf mov ds, ax */
  SI = 0x449;  /* 01d1 mov si, 0x449 */
  AL = RD8(DS,SI);  /* 01d4 mov al, byte ptr [si] */
  AH = op_xor8(AH, AH);  /* 01d6 xor ah, ah */
  SI = POP();  /* 01d8 pop si */
  DS = POP();  /* 01d9 pop ds */
  CYC(10); RETF();  /* 01da retf  */
}

void io_1795_01db(void) {
  FN_ENTER(0x179501dbu);
  PUSH(BP);  /* 01db push bp */
  BP = SP;  /* 01dc mov bp, sp */
  DX = 0x3da;  /* 01de mov dx, 0x3da */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 01e1 mov cx, word ptr [bp + 6] */
  CYC(4);
 L_01e4:
  CYC(1); AL = rt_in(DX);  /* 01e4 in al, dx */
  /* 01e5 test al, 8  -- folded into the jump below */
  CYC(2); if ((AL & 0x8) != 0) { POLL(); goto L_01e4; }  /* 01e7 jne 0x1e4 */
 L_01e9:
  CYC(1); AL = rt_in(DX);  /* 01e9 in al, dx */
  op_and8(AL, 0x8);  /* 01ea test al, 8 */
  CYC(2); if (ZF) { POLL(); goto L_01e9; }  /* 01ec je 0x1e9 */
  CYC(1); if (--CX) { POLL(); goto L_01e4; }  /* 01ee loop 0x1e4 */
  BP = POP();  /* 01f0 pop bp */
  CYC(2); RETF();  /* 01f1 retf  */
}

void fn_1795_01f2(void) {
  FN_ENTER(0x179501f2u);
  PUSH(BP);  /* 01f2 push bp */
  BP = SP;  /* 01f3 mov bp, sp */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 01f5 mov al, byte ptr [bp + 6] */
  AL = op_ror8(AL, 1);  /* 01f8 ror al, 1 */
  BP = POP();  /* 01fa pop bp */
  CYC(6); RETF();  /* 01fb retf  */
}

void fn_1795_01fc(void) {
  FN_ENTER(0x179501fcu);
  PUSH(BP);  /* 01fc push bp */
  BP = SP;  /* 01fd mov bp, sp */
  PUSH(ES);  /* 01ff push es */
  PUSH(DI);  /* 0200 push di */
  PUSH(DS);  /* 0201 push ds */
  PUSH(SI);  /* 0202 push si */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0203 mov ax, word ptr [bp + 6] */
  DS = AX;  /* 0206 mov ds, ax */
  ES = AX;  /* 0208 mov es, ax */
  SI = RD16(SS,(uint16_t)(BP + 0x8));  /* 020a mov si, word ptr [bp + 8] */
  DI = RD16(SS,(uint16_t)(BP + 0xa));  /* 020d mov di, word ptr [bp + 0xa] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0210 mov cx, word ptr [bp + 0xc] */
  CYC(13); str_movs8(1, DS);  /* 0213 rep movsb byte ptr es:[di], byte ptr [si] */
  SI = POP();  /* 0215 pop si */
  DS = POP();  /* 0216 pop ds */
  DI = POP();  /* 0217 pop di */
  ES = POP();  /* 0218 pop es */
  BP = POP();  /* 0219 pop bp */
  CYC(6); RETF();  /* 021a retf  */
}

void fn_1795_021b(void) {
  FN_ENTER(0x1795021bu);
  PUSH(BP);  /* 021b push bp */
  BP = SP;  /* 021c mov bp, sp */
  PUSH(ES);  /* 021e push es */
  PUSH(DI);  /* 021f push di */
  PUSH(DS);  /* 0220 push ds */
  PUSH(SI);  /* 0221 push si */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0222 mov ax, word ptr [bp + 0xa] */
  ES = AX;  /* 0225 mov es, ax */
  DI = RD16(SS,(uint16_t)(BP + 0xc));  /* 0227 mov di, word ptr [bp + 0xc] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 022a lds si, ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0xe));  /* 022d mov cx, word ptr [bp + 0xe] */
  CYC(12); str_movs8(1, DS);  /* 0230 rep movsb byte ptr es:[di], byte ptr [si] */
  SI = POP();  /* 0232 pop si */
  DS = POP();  /* 0233 pop ds */
  DI = POP();  /* 0234 pop di */
  ES = POP();  /* 0235 pop es */
  BP = POP();  /* 0236 pop bp */
  CYC(6); RETF();  /* 0237 retf  */
}

void fn_1795_0238(void) {
  FN_ENTER(0x17950238u);
  PUSH(BP);  /* 0238 push bp */
  BP = SP;  /* 0239 mov bp, sp */
  PUSH(ES);  /* 023b push es */
  PUSH(DI);  /* 023c push di */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 023d mov ax, word ptr [bp + 8] */
  ES = AX;  /* 0240 mov es, ax */
  DI = RD16(SS,(uint16_t)(BP + 0xa));  /* 0242 mov di, word ptr [bp + 0xa] */
  AH = RD8(SS,(uint16_t)(BP + 0x6));  /* 0245 mov ah, byte ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0248 mov cx, word ptr [bp + 0xc] */
  BH = 0x20;  /* 024b mov bh, 0x20 */
  CYC(10);
 L_024d:
  AL = BH;  /* 024d mov al, bh */
  CYC(2); str_stos8(0, DS);  /* 024f stosb byte ptr es:[di], al */
  AL = AH;  /* 0250 mov al, ah */
  CYC(2); str_stos8(0, DS);  /* 0252 stosb byte ptr es:[di], al */
  CYC(1); if (--CX) { POLL(); goto L_024d; }  /* 0253 loop 0x24d */
  DI = POP();  /* 0255 pop di */
  ES = POP();  /* 0256 pop es */
  BP = POP();  /* 0257 pop bp */
  CYC(4); RETF();  /* 0258 retf  */
}

void fn_1795_0259(void) {
  FN_ENTER(0x17950259u);
  PUSH(BP);  /* 0259 push bp */
  BP = SP;  /* 025a mov bp, sp */
  PUSH(ES);  /* 025c push es */
  PUSH(DI);  /* 025d push di */
  PUSH(DS);  /* 025e push ds */
  PUSH(SI);  /* 025f push si */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0260 mov ax, word ptr [bp + 0xa] */
  DS = AX;  /* 0263 mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0xc));  /* 0265 mov si, word ptr [bp + 0xc] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0268 les di, ptr [bp + 6] */
  CX = RD16(SS,(uint16_t)(BP + 0xe));  /* 026b mov cx, word ptr [bp + 0xe] */
  CYC(12); str_movs8(1, DS);  /* 026e rep movsb byte ptr es:[di], byte ptr [si] */
  SI = POP();  /* 0270 pop si */
  DS = POP();  /* 0271 pop ds */
  DI = POP();  /* 0272 pop di */
  ES = POP();  /* 0273 pop es */
  BP = POP();  /* 0274 pop bp */
  CYC(6); RETF();  /* 0275 retf  */
}

void io_17bc_0006(void) {
  FN_ENTER(0x17bc0006u);
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 0006 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 0008 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 000a add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 000c add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 000e add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 0010 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 0012 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 0014 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 0016 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 0018 add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 001a add byte ptr [bx + si], al */
  WR8(DS,(uint16_t)(BX + SI),(uint8_t)(RD8(DS,(uint16_t)(BX + SI)) + AL));  /* 001c add byte ptr [bx + si], al */
  AL = (uint8_t)(AL + 0x15);  /* 001e add al, 0x15 */
  WR16(SEG(0x17bc),(uint16_t)(BX + SI + 0x53),(uint16_t)(RD16(SEG(0x17bc),(uint16_t)(BX + SI + 0x53)) + DX));  /* 0020 add word ptr cs:[bx + si + 0x53], dx */
  PUSH(DX);  /* 0024 push dx */
  PUSH(DS);  /* 0025 push ds */
  PUSH(SI);  /* 0026 push si */
  PUSH(ES);  /* 0027 push es */
  /* 0028 cmp word ptr cs:[0x12], 0  -- folded into the jump below */
  CYC(20); if (RD16(SEG(0x17bc),0x0012) == 0x0) { goto L_009a; }  /* 002e je 0x9a */
  { uint16_t a_ = 0x0014; uint16_t v_ = RD16(SEG(0x17bc),a_); DS = RD16(SEG(0x17bc),(uint16_t)(a_+2)); SI = v_; }  /* 0030 lds si, ptr cs:[0x14] */
  /* 0035 cmp word ptr cs:[0x10], 0  -- folded into the jump below */
  CYC(3); if (RD16(SEG(0x17bc),0x0010) != 0x0) { goto L_0079; }  /* 003b jne 0x79 */
  WR16(SEG(0x17bc),0x0012,(uint16_t)(RD16(SEG(0x17bc),0x0012) - 1));  /* 003d dec word ptr cs:[0x12] */
  DX = RD16(DS,SI);  /* 0042 mov dx, word ptr [si] */
  WR16(SEG(0x17bc),0x0010,DX);  /* 0044 mov word ptr cs:[0x10], dx */
  SI = (uint16_t)(SI + 1);  /* 0049 inc si */
  SI = (uint16_t)(SI + 1);  /* 004a inc si */
  DX = RD16(DS,SI);  /* 004b mov dx, word ptr [si] */
  /* 004d cmp dx, 0  -- folded into the jump below */
  CYC(8); if (DX != 0x0) { goto L_0059; }  /* 0050 jne 0x59 */
  AL = RD8(SEG(0x17bc),0x000e);  /* 0052 mov al, byte ptr cs:[0xe] */
  CYC(2); goto L_005d;  /* 0056 jmp 0x5d */
 L_0059:
  AL = RD8(SEG(0x17bc),0x000f);  /* 0059 mov al, byte ptr cs:[0xf] */
  CYC(1);
 L_005d:
  CYC(1); rt_out(0x61, AL);  /* 005d out 0x61, al */
  AL = 0xb6;  /* 005f mov al, 0xb6 */
  CYC(2); ;  /* 0061 jmp 0x63 */
  CYC(1); rt_out(0x43, AL);  /* 0063 out 0x43, al */
  AL = DL;  /* 0065 mov al, dl */
  CYC(2); ;  /* 0067 jmp 0x69 */
  CYC(1); rt_out(0x42, AL);  /* 0069 out 0x42, al */
  SI = (uint16_t)(SI + 1);  /* 006b inc si */
  AL = DH;  /* 006c mov al, dh */
  CYC(3); ;  /* 006e jmp 0x70 */
  CYC(1); rt_out(0x42, AL);  /* 0070 out 0x42, al */
  SI = (uint16_t)(SI + 1);  /* 0072 inc si */
  AX = SI;  /* 0073 mov ax, si */
  WR16(SEG(0x17bc),0x0014,AX);  /* 0075 mov word ptr cs:[0x14], ax */
  CYC(3);
 L_0079:
  WR16(SEG(0x17bc),0x0010,(uint16_t)(RD16(SEG(0x17bc),0x0010) - 1));  /* 0079 dec word ptr cs:[0x10] */
  /* 007e cmp word ptr cs:[0x12], 0  -- folded into the jump below */
  CYC(3); if (RD16(SEG(0x17bc),0x0012) != 0x0) { goto L_009a; }  /* 0084 jne 0x9a */
  AL = RD8(SEG(0x17bc),0x000e);  /* 0086 mov al, byte ptr cs:[0xe] */
  CYC(2); rt_out(0x61, AL);  /* 008a out 0x61, al */
  DS = RD16(SEG(0x17bc),0x001a);  /* 008c mov ds, word ptr cs:[0x1a] */
  SI = RD16(SEG(0x17bc),0x001c);  /* 0091 mov si, word ptr cs:[0x1c] */
  WR16(DS,SI,0x0);  /* 0096 mov word ptr [si], 0 */
  CYC(3);
 L_009a:
  AX = SEG(0x17bc);  /* 009a mov ax, cs */
  DS = AX;  /* 009c mov ds, ax */
  AX = SEG(0x26a1);  /* 009e mov ax, 0x26a1 */
  ES = AX;  /* 00a1 mov es, ax */
  WR16(ES,0x192a,op_add16(RD16(ES,0x192a), 0x1));  /* 00a3 add word ptr es:[0x192a], 1 */
  WR16(ES,0x192c,op_adc16(RD16(ES,0x192c), 0x0));  /* 00a9 adc word ptr es:[0x192c], 0 */
  op_sub8(RD8(DS,0x001e), 0x0);  /* 00af cmp byte ptr [0x1e], 0 */
  CYC(8); if (ZF) { goto L_00f9; }  /* 00b4 je 0xf9 */
  WR16(DS,0x0020,(uint16_t)(RD16(DS,0x0020) - 1));  /* 00b6 dec word ptr [0x20] */
  WR8(DS,0x001f,(uint8_t)(RD8(DS,0x001f) - 1));  /* 00ba dec byte ptr [0x1f] */
  WR8(DS,0x001e,(uint8_t)(RD8(DS,0x001e) - 1));  /* 00be dec byte ptr [0x1e] */
  op_sub8(RD8(DS,0x001e), 0x0);  /* 00c2 cmp byte ptr [0x1e], 0 */
  CYC(5); if (!ZF) { goto L_00d0; }  /* 00c7 jne 0xd0 */
  WR8(DS,0x001e,0x4);  /* 00c9 mov byte ptr [0x1e], 4 */
  CYC(2); goto L_00eb;  /* 00ce jmp 0xeb */
 L_00d0:
  op_sub8(RD8(DS,0x001f), 0x0);  /* 00d0 cmp byte ptr [0x1f], 0 */
  CYC(2); if (!ZF) { goto L_00de; }  /* 00d5 jne 0xde */
  WR8(DS,0x001f,0x14);  /* 00d7 mov byte ptr [0x1f], 0x14 */
  CYC(2); goto L_00eb;  /* 00dc jmp 0xeb */
 L_00de:
  op_sub16(RD16(DS,0x0020), 0x0);  /* 00de cmp word ptr [0x20], 0 */
  CYC(2); if (!ZF) { goto L_00f9; }  /* 00e3 jne 0xf9 */
  WR16(DS,0x0020,0x12c);  /* 00e5 mov word ptr [0x20], 0x12c */
  CYC(1);
 L_00eb:
  ES = POP();  /* 00eb pop es */
  SI = POP();  /* 00ec pop si */
  DS = POP();  /* 00ed pop ds */
  DX = POP();  /* 00ee pop dx */
  BX = POP();  /* 00ef pop bx */
  AX = POP();  /* 00f0 pop ax */
  CYC(7); { uint16_t o_ = RD16(SEG(0x17bc),0x0006), s_ = RD16(SEG(0x17bc),(uint16_t)((0x0006) + 2)); rt_jmpf(s_, o_, 0x17bc00f1u); return; }  /* 00f1 ljmp cs:[6] */
 L_00f9:
  AL = 0x20;  /* 00f9 mov al, 0x20 */
  CYC(2); rt_out(0x20, AL);  /* 00fb out 0x20, al */
  ES = POP();  /* 00fd pop es */
  SI = POP();  /* 00fe pop si */
  DS = POP();  /* 00ff pop ds */
  DX = POP();  /* 0100 pop dx */
  BX = POP();  /* 0101 pop bx */
  AX = POP();  /* 0102 pop ax */
  CYC(7); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 0103 iret  */
}

void io_17bc_0022(void) {
  FN_ENTER(0x17bc0022u);
  PUSH(AX);  /* 0022 push ax */
  PUSH(BX);  /* 0023 push bx */
  PUSH(DX);  /* 0024 push dx */
  PUSH(DS);  /* 0025 push ds */
  PUSH(SI);  /* 0026 push si */
  PUSH(ES);  /* 0027 push es */
  /* 0028 cmp word ptr cs:[0x12], 0  -- folded into the jump below */
  CYC(8); if (RD16(SEG(0x17bc),0x0012) == 0x0) { goto L_009a; }  /* 002e je 0x9a */
  { uint16_t a_ = 0x0014; uint16_t v_ = RD16(SEG(0x17bc),a_); DS = RD16(SEG(0x17bc),(uint16_t)(a_+2)); SI = v_; }  /* 0030 lds si, ptr cs:[0x14] */
  /* 0035 cmp word ptr cs:[0x10], 0  -- folded into the jump below */
  CYC(3); if (RD16(SEG(0x17bc),0x0010) != 0x0) { goto L_0079; }  /* 003b jne 0x79 */
  WR16(SEG(0x17bc),0x0012,(uint16_t)(RD16(SEG(0x17bc),0x0012) - 1));  /* 003d dec word ptr cs:[0x12] */
  DX = RD16(DS,SI);  /* 0042 mov dx, word ptr [si] */
  WR16(SEG(0x17bc),0x0010,DX);  /* 0044 mov word ptr cs:[0x10], dx */
  SI = (uint16_t)(SI + 1);  /* 0049 inc si */
  SI = (uint16_t)(SI + 1);  /* 004a inc si */
  DX = RD16(DS,SI);  /* 004b mov dx, word ptr [si] */
  /* 004d cmp dx, 0  -- folded into the jump below */
  CYC(8); if (DX != 0x0) { goto L_0059; }  /* 0050 jne 0x59 */
  AL = RD8(SEG(0x17bc),0x000e);  /* 0052 mov al, byte ptr cs:[0xe] */
  CYC(2); goto L_005d;  /* 0056 jmp 0x5d */
 L_0059:
  AL = RD8(SEG(0x17bc),0x000f);  /* 0059 mov al, byte ptr cs:[0xf] */
  CYC(1);
 L_005d:
  CYC(1); rt_out(0x61, AL);  /* 005d out 0x61, al */
  AL = 0xb6;  /* 005f mov al, 0xb6 */
  CYC(2); ;  /* 0061 jmp 0x63 */
  CYC(1); rt_out(0x43, AL);  /* 0063 out 0x43, al */
  AL = DL;  /* 0065 mov al, dl */
  CYC(2); ;  /* 0067 jmp 0x69 */
  CYC(1); rt_out(0x42, AL);  /* 0069 out 0x42, al */
  SI = (uint16_t)(SI + 1);  /* 006b inc si */
  AL = DH;  /* 006c mov al, dh */
  CYC(3); ;  /* 006e jmp 0x70 */
  CYC(1); rt_out(0x42, AL);  /* 0070 out 0x42, al */
  SI = (uint16_t)(SI + 1);  /* 0072 inc si */
  AX = SI;  /* 0073 mov ax, si */
  WR16(SEG(0x17bc),0x0014,AX);  /* 0075 mov word ptr cs:[0x14], ax */
  CYC(3);
 L_0079:
  WR16(SEG(0x17bc),0x0010,(uint16_t)(RD16(SEG(0x17bc),0x0010) - 1));  /* 0079 dec word ptr cs:[0x10] */
  /* 007e cmp word ptr cs:[0x12], 0  -- folded into the jump below */
  CYC(3); if (RD16(SEG(0x17bc),0x0012) != 0x0) { goto L_009a; }  /* 0084 jne 0x9a */
  AL = RD8(SEG(0x17bc),0x000e);  /* 0086 mov al, byte ptr cs:[0xe] */
  CYC(2); rt_out(0x61, AL);  /* 008a out 0x61, al */
  DS = RD16(SEG(0x17bc),0x001a);  /* 008c mov ds, word ptr cs:[0x1a] */
  SI = RD16(SEG(0x17bc),0x001c);  /* 0091 mov si, word ptr cs:[0x1c] */
  WR16(DS,SI,0x0);  /* 0096 mov word ptr [si], 0 */
  CYC(3);
 L_009a:
  AX = SEG(0x17bc);  /* 009a mov ax, cs */
  DS = AX;  /* 009c mov ds, ax */
  AX = SEG(0x26a1);  /* 009e mov ax, 0x26a1 */
  ES = AX;  /* 00a1 mov es, ax */
  WR16(ES,0x192a,op_add16(RD16(ES,0x192a), 0x1));  /* 00a3 add word ptr es:[0x192a], 1 */
  WR16(ES,0x192c,op_adc16(RD16(ES,0x192c), 0x0));  /* 00a9 adc word ptr es:[0x192c], 0 */
  op_sub8(RD8(DS,0x001e), 0x0);  /* 00af cmp byte ptr [0x1e], 0 */
  CYC(8); if (ZF) { goto L_00f9; }  /* 00b4 je 0xf9 */
  WR16(DS,0x0020,(uint16_t)(RD16(DS,0x0020) - 1));  /* 00b6 dec word ptr [0x20] */
  WR8(DS,0x001f,(uint8_t)(RD8(DS,0x001f) - 1));  /* 00ba dec byte ptr [0x1f] */
  WR8(DS,0x001e,(uint8_t)(RD8(DS,0x001e) - 1));  /* 00be dec byte ptr [0x1e] */
  op_sub8(RD8(DS,0x001e), 0x0);  /* 00c2 cmp byte ptr [0x1e], 0 */
  CYC(5); if (!ZF) { goto L_00d0; }  /* 00c7 jne 0xd0 */
  WR8(DS,0x001e,0x4);  /* 00c9 mov byte ptr [0x1e], 4 */
  CYC(2); goto L_00eb;  /* 00ce jmp 0xeb */
 L_00d0:
  op_sub8(RD8(DS,0x001f), 0x0);  /* 00d0 cmp byte ptr [0x1f], 0 */
  CYC(2); if (!ZF) { goto L_00de; }  /* 00d5 jne 0xde */
  WR8(DS,0x001f,0x14);  /* 00d7 mov byte ptr [0x1f], 0x14 */
  CYC(2); goto L_00eb;  /* 00dc jmp 0xeb */
 L_00de:
  op_sub16(RD16(DS,0x0020), 0x0);  /* 00de cmp word ptr [0x20], 0 */
  CYC(2); if (!ZF) { goto L_00f9; }  /* 00e3 jne 0xf9 */
  WR16(DS,0x0020,0x12c);  /* 00e5 mov word ptr [0x20], 0x12c */
  CYC(1);
 L_00eb:
  ES = POP();  /* 00eb pop es */
  SI = POP();  /* 00ec pop si */
  DS = POP();  /* 00ed pop ds */
  DX = POP();  /* 00ee pop dx */
  BX = POP();  /* 00ef pop bx */
  AX = POP();  /* 00f0 pop ax */
  CYC(7); { uint16_t o_ = RD16(SEG(0x17bc),0x0006), s_ = RD16(SEG(0x17bc),(uint16_t)((0x0006) + 2)); rt_jmpf(s_, o_, 0x17bc00f1u); return; }  /* 00f1 ljmp cs:[6] */
 L_00f9:
  AL = 0x20;  /* 00f9 mov al, 0x20 */
  CYC(2); rt_out(0x20, AL);  /* 00fb out 0x20, al */
  ES = POP();  /* 00fd pop es */
  SI = POP();  /* 00fe pop si */
  DS = POP();  /* 00ff pop ds */
  DX = POP();  /* 0100 pop dx */
  BX = POP();  /* 0101 pop bx */
  AX = POP();  /* 0102 pop ax */
  CYC(7); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 0103 iret  */
}

void io_17bc_0058(void) {
  FN_ENTER(0x17bc0058u);
  ;  /* 0058 nop  */
  AL = RD8(SEG(0x17bc),0x000f);  /* 0059 mov al, byte ptr cs:[0xf] */
  CYC(3); rt_out(0x61, AL);  /* 005d out 0x61, al */
  AL = 0xb6;  /* 005f mov al, 0xb6 */
  CYC(2); ;  /* 0061 jmp 0x63 */
  CYC(1); rt_out(0x43, AL);  /* 0063 out 0x43, al */
  AL = DL;  /* 0065 mov al, dl */
  CYC(2); ;  /* 0067 jmp 0x69 */
  CYC(1); rt_out(0x42, AL);  /* 0069 out 0x42, al */
  SI = (uint16_t)(SI + 1);  /* 006b inc si */
  AL = DH;  /* 006c mov al, dh */
  CYC(3); ;  /* 006e jmp 0x70 */
  CYC(1); rt_out(0x42, AL);  /* 0070 out 0x42, al */
  SI = (uint16_t)(SI + 1);  /* 0072 inc si */
  AX = SI;  /* 0073 mov ax, si */
  WR16(SEG(0x17bc),0x0014,AX);  /* 0075 mov word ptr cs:[0x14], ax */
  WR16(SEG(0x17bc),0x0010,(uint16_t)(RD16(SEG(0x17bc),0x0010) - 1));  /* 0079 dec word ptr cs:[0x10] */
  /* 007e cmp word ptr cs:[0x12], 0  -- folded into the jump below */
  CYC(6); if (RD16(SEG(0x17bc),0x0012) != 0x0) { goto L_009a; }  /* 0084 jne 0x9a */
  AL = RD8(SEG(0x17bc),0x000e);  /* 0086 mov al, byte ptr cs:[0xe] */
  CYC(2); rt_out(0x61, AL);  /* 008a out 0x61, al */
  DS = RD16(SEG(0x17bc),0x001a);  /* 008c mov ds, word ptr cs:[0x1a] */
  SI = RD16(SEG(0x17bc),0x001c);  /* 0091 mov si, word ptr cs:[0x1c] */
  WR16(DS,SI,0x0);  /* 0096 mov word ptr [si], 0 */
  CYC(3);
 L_009a:
  AX = SEG(0x17bc);  /* 009a mov ax, cs */
  DS = AX;  /* 009c mov ds, ax */
  AX = SEG(0x26a1);  /* 009e mov ax, 0x26a1 */
  ES = AX;  /* 00a1 mov es, ax */
  WR16(ES,0x192a,op_add16(RD16(ES,0x192a), 0x1));  /* 00a3 add word ptr es:[0x192a], 1 */
  WR16(ES,0x192c,op_adc16(RD16(ES,0x192c), 0x0));  /* 00a9 adc word ptr es:[0x192c], 0 */
  op_sub8(RD8(DS,0x001e), 0x0);  /* 00af cmp byte ptr [0x1e], 0 */
  CYC(8); if (ZF) { goto L_00f9; }  /* 00b4 je 0xf9 */
  WR16(DS,0x0020,(uint16_t)(RD16(DS,0x0020) - 1));  /* 00b6 dec word ptr [0x20] */
  WR8(DS,0x001f,(uint8_t)(RD8(DS,0x001f) - 1));  /* 00ba dec byte ptr [0x1f] */
  WR8(DS,0x001e,(uint8_t)(RD8(DS,0x001e) - 1));  /* 00be dec byte ptr [0x1e] */
  op_sub8(RD8(DS,0x001e), 0x0);  /* 00c2 cmp byte ptr [0x1e], 0 */
  CYC(5); if (!ZF) { goto L_00d0; }  /* 00c7 jne 0xd0 */
  WR8(DS,0x001e,0x4);  /* 00c9 mov byte ptr [0x1e], 4 */
  CYC(2); goto L_00eb;  /* 00ce jmp 0xeb */
 L_00d0:
  op_sub8(RD8(DS,0x001f), 0x0);  /* 00d0 cmp byte ptr [0x1f], 0 */
  CYC(2); if (!ZF) { goto L_00de; }  /* 00d5 jne 0xde */
  WR8(DS,0x001f,0x14);  /* 00d7 mov byte ptr [0x1f], 0x14 */
  CYC(2); goto L_00eb;  /* 00dc jmp 0xeb */
 L_00de:
  op_sub16(RD16(DS,0x0020), 0x0);  /* 00de cmp word ptr [0x20], 0 */
  CYC(2); if (!ZF) { goto L_00f9; }  /* 00e3 jne 0xf9 */
  WR16(DS,0x0020,0x12c);  /* 00e5 mov word ptr [0x20], 0x12c */
  CYC(1);
 L_00eb:
  ES = POP();  /* 00eb pop es */
  SI = POP();  /* 00ec pop si */
  DS = POP();  /* 00ed pop ds */
  DX = POP();  /* 00ee pop dx */
  BX = POP();  /* 00ef pop bx */
  AX = POP();  /* 00f0 pop ax */
  CYC(7); { uint16_t o_ = RD16(SEG(0x17bc),0x0006), s_ = RD16(SEG(0x17bc),(uint16_t)((0x0006) + 2)); rt_jmpf(s_, o_, 0x17bc00f1u); return; }  /* 00f1 ljmp cs:[6] */
 L_00f9:
  AL = 0x20;  /* 00f9 mov al, 0x20 */
  CYC(2); rt_out(0x20, AL);  /* 00fb out 0x20, al */
  ES = POP();  /* 00fd pop es */
  SI = POP();  /* 00fe pop si */
  DS = POP();  /* 00ff pop ds */
  DX = POP();  /* 0100 pop dx */
  BX = POP();  /* 0101 pop bx */
  AX = POP();  /* 0102 pop ax */
  CYC(7); RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;  /* 0103 iret  */
}

void dos_17bc_0104(void) {
  FN_ENTER(0x17bc0104u);
  PUSH(BP);  /* 0104 push bp */
  BP = SP;  /* 0105 mov bp, sp */
  PUSH(DS);  /* 0107 push ds */
  PUSH(ES);  /* 0108 push es */
  PUSH(SI);  /* 0109 push si */
  PUSH(DI);  /* 010a push di */
  AX = SEG(0x17bc);  /* 010b mov ax, cs */
  DS = AX;  /* 010d mov ds, ax */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 010f mov al, byte ptr [bp + 6] */
  WR8(DS,0x001e,AL);  /* 0112 mov byte ptr [0x1e], al */
  IFLAG = 0;  /* 0115 cli  */
  AX = 0x3508;  /* 0116 mov ax, 0x3508 */
  CYC(13); rt_int(0x21, 0x17bc0119u);  /* 0119 int 0x21 */
  WR16(DS,0x0008,ES);  /* 011b mov word ptr [8], es */
  WR16(DS,0x0006,BX);  /* 011f mov word ptr [6], bx */
  DX = 0x22;  /* 0123 mov dx, 0x22 */
  AX = 0x2508;  /* 0126 mov ax, 0x2508 */
  CYC(5); rt_int(0x21, 0x17bc0129u);  /* 0129 int 0x21 */
  IFLAG = 1;  /* 012b sti  */
  AL = 0x36;  /* 012c mov al, 0x36 */
  CYC(3); rt_out(0x43, AL);  /* 012e out 0x43, al */
  CYC(1); ;  /* 0130 jmp 0x132 */
  AL = 0xb0;  /* 0132 mov al, 0xb0 */
  CYC(2); rt_out(0x40, AL);  /* 0134 out 0x40, al */
  CYC(1); ;  /* 0136 jmp 0x138 */
  AL = 0x4d;  /* 0138 mov al, 0x4d */
  CYC(2); rt_out(0x40, AL);  /* 013a out 0x40, al */
  DI = POP();  /* 013c pop di */
  SI = POP();  /* 013d pop si */
  ES = POP();  /* 013e pop es */
  DS = POP();  /* 013f pop ds */
  BP = SP;  /* 0140 mov bp, sp */
  BP = POP();  /* 0142 pop bp */
  CYC(7); RETF();  /* 0143 retf  */
}

void dos_17bc_0144(void) {
  FN_ENTER(0x17bc0144u);
  PUSH(DS);  /* 0144 push ds */
  AX = SEG(0x17bc);  /* 0145 mov ax, cs */
  DS = AX;  /* 0147 mov ds, ax */
  PUSH(DS);  /* 0149 push ds */
  IFLAG = 0;  /* 014a cli  */
  DX = RD16(DS,0x0006);  /* 014b mov dx, word ptr [6] */
  AX = RD16(DS,0x0008);  /* 014f mov ax, word ptr [8] */
  DS = AX;  /* 0152 mov ds, ax */
  AX = 0x2508;  /* 0154 mov ax, 0x2508 */
  CYC(10); rt_int(0x21, 0x17bc0157u);  /* 0157 int 0x21 */
  IFLAG = 1;  /* 0159 sti  */
  DS = POP();  /* 015a pop ds */
  AL = 0x36;  /* 015b mov al, 0x36 */
  CYC(4); rt_out(0x43, AL);  /* 015d out 0x43, al */
  CYC(1); ;  /* 015f jmp 0x161 */
  AL = 0x0;  /* 0161 mov al, 0 */
  CYC(2); rt_out(0x40, AL);  /* 0163 out 0x40, al */
  CYC(1); ;  /* 0165 jmp 0x167 */
  CYC(1); rt_out(0x40, AL);  /* 0167 out 0x40, al */
  AL = RD8(SEG(0x17bc),0x000e);  /* 0169 mov al, byte ptr cs:[0xe] */
  CYC(2); rt_out(0x61, AL);  /* 016d out 0x61, al */
  DS = POP();  /* 016f pop ds */
  CYC(2); RETF();  /* 0170 retf  */
}

void fn_17bc_0171(void) {
  FN_ENTER(0x17bc0171u);
  PUSH(BP);  /* 0171 push bp */
  BP = SP;  /* 0172 mov bp, sp */
  PUSH(ES);  /* 0174 push es */
  PUSH(DS);  /* 0175 push ds */
  PUSH(SI);  /* 0176 push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0177 lds si, ptr [bp + 6] */
  WR16(SEG(0x17bc),0x0010,0x0);  /* 017a mov word ptr cs:[0x10], 0 */
  AX = SI;  /* 0181 mov ax, si */
  WR16(SEG(0x17bc),0x0018,AX);  /* 0183 mov word ptr cs:[0x18], ax */
  WR16(SEG(0x17bc),0x0014,AX);  /* 0187 mov word ptr cs:[0x14], ax */
  AX = DS;  /* 018b mov ax, ds */
  WR16(SEG(0x17bc),0x0016,AX);  /* 018d mov word ptr cs:[0x16], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0191 mov cx, word ptr [bp + 0xa] */
  WR16(SEG(0x17bc),0x0012,CX);  /* 0194 mov word ptr cs:[0x12], cx */
  DS = RD16(SEG(0x17bc),0x001a);  /* 0199 mov ds, word ptr cs:[0x1a] */
  SI = RD16(SEG(0x17bc),0x001c);  /* 019e mov si, word ptr cs:[0x1c] */
  WR16(DS,SI,0x1);  /* 01a3 mov word ptr [si], 1 */
  SI = POP();  /* 01a7 pop si */
  DS = POP();  /* 01a8 pop ds */
  ES = POP();  /* 01a9 pop es */
  BP = SP;  /* 01aa mov bp, sp */
  BP = POP();  /* 01ac pop bp */
  CYC(23); RETF();  /* 01ad retf  */
}

void io_17bc_01ae(void) {
  FN_ENTER(0x17bc01aeu);
  PUSH(BP);  /* 01ae push bp */
  BP = SP;  /* 01af mov bp, sp */
  PUSH(ES);  /* 01b1 push es */
  PUSH(DS);  /* 01b2 push ds */
  PUSH(SI);  /* 01b3 push si */
  PUSH(DI);  /* 01b4 push di */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 01b5 lds si, ptr [bp + 6] */
  AX = SI;  /* 01b8 mov ax, si */
  WR16(SEG(0x17bc),0x001c,AX);  /* 01ba mov word ptr cs:[0x1c], ax */
  AX = DS;  /* 01be mov ax, ds */
  WR16(SEG(0x17bc),0x001a,AX);  /* 01c0 mov word ptr cs:[0x1a], ax */
  CYC(12); AL = rt_in(0x61);  /* 01c4 in al, 0x61 */
  WR8(SEG(0x17bc),0x000e,AL);  /* 01c6 mov byte ptr cs:[0xe], al */
  AL = op_or8(AL, 0x3);  /* 01ca or al, 3 */
  WR8(SEG(0x17bc),0x000f,AL);  /* 01cc mov byte ptr cs:[0xf], al */
  DI = POP();  /* 01d0 pop di */
  SI = POP();  /* 01d1 pop si */
  DS = POP();  /* 01d2 pop ds */
  ES = POP();  /* 01d3 pop es */
  BP = SP;  /* 01d4 mov bp, sp */
  BP = POP();  /* 01d6 pop bp */
  CYC(10); RETF();  /* 01d7 retf  */
}

void io_17bc_01d8(void) {
  FN_ENTER(0x17bc01d8u);
  PUSH(AX);  /* 01d8 push ax */
  PUSH(CX);  /* 01d9 push cx */
  PUSH(DX);  /* 01da push dx */
  DX = 0x388;  /* 01db mov dx, 0x388 */
  CX = 0x4;  /* 01de mov cx, 4 */
  CYC(5);
 L_01e1:
  CYC(1); AL = rt_in(DX);  /* 01e1 in al, dx */
  CYC(1); if (--CX) { POLL(); goto L_01e1; }  /* 01e2 loop 0x1e1 */
  DX = POP();  /* 01e4 pop dx */
  CX = POP();  /* 01e5 pop cx */
  AX = POP();  /* 01e6 pop ax */
  CYC(4); RETN();  /* 01e7 ret  */
}

void fn_17bc_01e8(void) {
  FN_ENTER(0x17bc01e8u);
  PUSH(BP);  /* 01e8 push bp */
  BP = SP;  /* 01e9 mov bp, sp */
  PUSH(DI);  /* 01eb push di */
  PUSH(SI);  /* 01ec push si */
  PUSH(BX);  /* 01ed push bx */
  DI = 0;  /* 01ee xor di, di */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 01f0 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, AX);  /* 01f3 or ax, ax */
  CYC(9); if ((SF==OF)) { goto L_0208; }  /* 01f5 jge 0x208 */
  DI = (uint16_t)(DI + 1);  /* 01f7 inc di */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 01f8 mov dx, word ptr [bp + 6] */
  AX = (uint16_t)(-AX);  /* 01fb neg ax */
  DX = op_neg16(DX);  /* 01fd neg dx */
  AX = op_sbb16(AX, 0x0);  /* 01ff sbb ax, 0 */
  WR16(SS,(uint16_t)(BP + 0x8),AX);  /* 0202 mov word ptr [bp + 8], ax */
  WR16(SS,(uint16_t)(BP + 0x6),DX);  /* 0205 mov word ptr [bp + 6], dx */
  CYC(7);
 L_0208:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0208 mov ax, word ptr [bp + 0xc] */
  AX = op_or16(AX, AX);  /* 020b or ax, ax */
  CYC(3); if ((SF==OF)) { goto L_0220; }  /* 020d jge 0x220 */
  DI = (uint16_t)(DI + 1);  /* 020f inc di */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0210 mov dx, word ptr [bp + 0xa] */
  AX = (uint16_t)(-AX);  /* 0213 neg ax */
  DX = op_neg16(DX);  /* 0215 neg dx */
  AX = op_sbb16(AX, 0x0);  /* 0217 sbb ax, 0 */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 021a mov word ptr [bp + 0xc], ax */
  WR16(SS,(uint16_t)(BP + 0xa),DX);  /* 021d mov word ptr [bp + 0xa], dx */
  CYC(7);
 L_0220:
  AX = op_or16(AX, AX);  /* 0220 or ax, ax */
  CYC(2); if (!ZF) { goto L_0239; }  /* 0222 jne 0x239 */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0224 mov cx, word ptr [bp + 0xa] */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0227 mov ax, word ptr [bp + 8] */
  DX = 0;  /* 022a xor dx, dx */
  op_div16(CX, 0x17bc022cu);  /* 022c div cx */
  BX = AX;  /* 022e mov bx, ax */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0230 mov ax, word ptr [bp + 6] */
  op_div16(CX, 0x17bc0233u);  /* 0233 div cx */
  DX = BX;  /* 0235 mov dx, bx */
  CYC(9); goto L_0271;  /* 0237 jmp 0x271 */
 L_0239:
  BX = AX;  /* 0239 mov bx, ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 023b mov cx, word ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 023e mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0241 mov ax, word ptr [bp + 6] */
  CYC(4);
 L_0244:
  BX = op_shr16(BX, 1);  /* 0244 shr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 0246 rcr cx, 1 */
  DX = op_shr16(DX, 1);  /* 0248 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 024a rcr ax, 1 */
  BX = op_or16(BX, BX);  /* 024c or bx, bx */
  CYC(6); if (!ZF) { POLL(); goto L_0244; }  /* 024e jne 0x244 */
  op_div16(CX, 0x17bc0250u);  /* 0250 div cx */
  SI = AX;  /* 0252 mov si, ax */
  op_mul16(RD16(SS,(uint16_t)(BP + 0xc)), 0x17bc0254u);  /* 0254 mul word ptr [bp + 0xc] */
  { uint16_t t_ = CX; CX = AX; AX = t_; }  /* 0257 xchg cx, ax */
  AX = RD16(SS,(uint16_t)(BP + 0xa));  /* 0258 mov ax, word ptr [bp + 0xa] */
  op_mul16(SI, 0x17bc025bu);  /* 025b mul si */
  DX = op_add16(DX, CX);  /* 025d add dx, cx */
  CYC(8); if (CF) { goto L_026d; }  /* 025f jb 0x26d */
  op_sub16(DX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 0261 cmp dx, word ptr [bp + 8] */
  CYC(2); if ((!CF&&!ZF)) { goto L_026d; }  /* 0264 ja 0x26d */
  CYC(1); if (CF) { goto L_026e; }  /* 0266 jb 0x26e */
  /* 0268 cmp ax, word ptr [bp + 6]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP + 0x6))) { goto L_026e; }  /* 026b jbe 0x26e */
 L_026d:
  SI = (uint16_t)(SI - 1);  /* 026d dec si */
  CYC(1);
 L_026e:
  DX = op_xor16(DX, DX);  /* 026e xor dx, dx */
  { uint16_t t_ = SI; SI = AX; AX = t_; }  /* 0270 xchg si, ax */
  CYC(2);
 L_0271:
  DI = op_dec16(DI);  /* 0271 dec di */
  CYC(2); if (!ZF) { goto L_027b; }  /* 0272 jne 0x27b */
  DX = (uint16_t)(-DX);  /* 0274 neg dx */
  AX = op_neg16(AX);  /* 0276 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 0278 sbb dx, 0 */
  CYC(3);
 L_027b:
  BX = POP();  /* 027b pop bx */
  SI = POP();  /* 027c pop si */
  DI = POP();  /* 027d pop di */
  BP = POP();  /* 027e pop bp */
  CYC(5); RETF_POP(8);  /* 027f retf 8 */
}

void fn_17bc_0282(void) {
  FN_ENTER(0x17bc0282u);
  PUSH(BP);  /* 0282 push bp */
  BP = SP;  /* 0283 mov bp, sp */
  PUSH(BX);  /* 0285 push bx */
  PUSH(DI);  /* 0286 push di */
  DI = 0;  /* 0287 xor di, di */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0289 mov ax, word ptr [bp + 8] */
  AX = op_or16(AX, AX);  /* 028c or ax, ax */
  CYC(8); if ((SF==OF)) { goto L_02a1; }  /* 028e jge 0x2a1 */
  DI = (uint16_t)(DI + 1);  /* 0290 inc di */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0291 mov dx, word ptr [bp + 6] */
  AX = (uint16_t)(-AX);  /* 0294 neg ax */
  DX = op_neg16(DX);  /* 0296 neg dx */
  AX = op_sbb16(AX, 0x0);  /* 0298 sbb ax, 0 */
  WR16(SS,(uint16_t)(BP + 0x8),AX);  /* 029b mov word ptr [bp + 8], ax */
  WR16(SS,(uint16_t)(BP + 0x6),DX);  /* 029e mov word ptr [bp + 6], dx */
  CYC(7);
 L_02a1:
  AX = RD16(SS,(uint16_t)(BP + 0xc));  /* 02a1 mov ax, word ptr [bp + 0xc] */
  AX = op_or16(AX, AX);  /* 02a4 or ax, ax */
  CYC(3); if ((SF==OF)) { goto L_02b8; }  /* 02a6 jge 0x2b8 */
  DX = RD16(SS,(uint16_t)(BP + 0xa));  /* 02a8 mov dx, word ptr [bp + 0xa] */
  AX = (uint16_t)(-AX);  /* 02ab neg ax */
  DX = op_neg16(DX);  /* 02ad neg dx */
  AX = op_sbb16(AX, 0x0);  /* 02af sbb ax, 0 */
  WR16(SS,(uint16_t)(BP + 0xc),AX);  /* 02b2 mov word ptr [bp + 0xc], ax */
  WR16(SS,(uint16_t)(BP + 0xa),DX);  /* 02b5 mov word ptr [bp + 0xa], dx */
  CYC(6);
 L_02b8:
  AX = op_or16(AX, AX);  /* 02b8 or ax, ax */
  CYC(2); if (!ZF) { goto L_02d4; }  /* 02ba jne 0x2d4 */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 02bc mov cx, word ptr [bp + 0xa] */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 02bf mov ax, word ptr [bp + 8] */
  DX = 0;  /* 02c2 xor dx, dx */
  op_div16(CX, 0x17bc02c4u);  /* 02c4 div cx */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 02c6 mov ax, word ptr [bp + 6] */
  op_div16(CX, 0x17bc02c9u);  /* 02c9 div cx */
  AX = DX;  /* 02cb mov ax, dx */
  DX = op_xor16(DX, DX);  /* 02cd xor dx, dx */
  DI = op_dec16(DI);  /* 02cf dec di */
  CYC(10); if (!SF) { goto L_0315; }  /* 02d0 jns 0x315 */
  CYC(1); goto L_031c;  /* 02d2 jmp 0x31c */
 L_02d4:
  BX = AX;  /* 02d4 mov bx, ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 02d6 mov cx, word ptr [bp + 0xa] */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 02d9 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 02dc mov ax, word ptr [bp + 6] */
  CYC(4);
 L_02df:
  BX = op_shr16(BX, 1);  /* 02df shr bx, 1 */
  CX = op_rcr16(CX, 1);  /* 02e1 rcr cx, 1 */
  DX = op_shr16(DX, 1);  /* 02e3 shr dx, 1 */
  AX = op_rcr16(AX, 1);  /* 02e5 rcr ax, 1 */
  BX = op_or16(BX, BX);  /* 02e7 or bx, bx */
  CYC(6); if (!ZF) { POLL(); goto L_02df; }  /* 02e9 jne 0x2df */
  op_div16(CX, 0x17bc02ebu);  /* 02eb div cx */
  CX = AX;  /* 02ed mov cx, ax */
  op_mul16(RD16(SS,(uint16_t)(BP + 0xc)), 0x17bc02efu);  /* 02ef mul word ptr [bp + 0xc] */
  { uint16_t t_ = CX; CX = AX; AX = t_; }  /* 02f2 xchg cx, ax */
  op_mul16(RD16(SS,(uint16_t)(BP + 0xa)), 0x17bc02f3u);  /* 02f3 mul word ptr [bp + 0xa] */
  DX = op_add16(DX, CX);  /* 02f6 add dx, cx */
  CYC(7); if (CF) { goto L_0306; }  /* 02f8 jb 0x306 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 02fa cmp dx, word ptr [bp + 8] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0306; }  /* 02fd ja 0x306 */
  CYC(1); if (CF) { goto L_030c; }  /* 02ff jb 0x30c */
  /* 0301 cmp ax, word ptr [bp + 6]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP + 0x6))) { goto L_030c; }  /* 0304 jbe 0x30c */
 L_0306:
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xa)));  /* 0306 sub ax, word ptr [bp + 0xa] */
  DX = op_sbb16(DX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 0309 sbb dx, word ptr [bp + 0xc] */
  CYC(2);
 L_030c:
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP + 0x6)));  /* 030c sub ax, word ptr [bp + 6] */
  DX = op_sbb16(DX, RD16(SS,(uint16_t)(BP + 0x8)));  /* 030f sbb dx, word ptr [bp + 8] */
  DI = op_dec16(DI);  /* 0312 dec di */
  CYC(4); if (!SF) { goto L_031c; }  /* 0313 jns 0x31c */
 L_0315:
  DX = (uint16_t)(-DX);  /* 0315 neg dx */
  AX = op_neg16(AX);  /* 0317 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 0319 sbb dx, 0 */
  CYC(3);
 L_031c:
  DI = POP();  /* 031c pop di */
  BX = POP();  /* 031d pop bx */
  BP = POP();  /* 031e pop bp */
  CYC(4); RETF_POP(8);  /* 031f retf 8 */
}

void fn_17bc_0322(void) {
  FN_ENTER(0x17bc0322u);
  PUSH(BP);  /* 0322 push bp */
  BP = SP;  /* 0323 mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0325 mov ax, word ptr [bp + 8] */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0328 mov cx, word ptr [bp + 0xc] */
  CX = op_or16(CX, AX);  /* 032b or cx, ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 032d mov cx, word ptr [bp + 0xa] */
  CYC(7); if (!ZF) { goto L_033b; }  /* 0330 jne 0x33b */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0332 mov ax, word ptr [bp + 6] */
  op_mul16(CX, 0x17bc0335u);  /* 0335 mul cx */
  BP = POP();  /* 0337 pop bp */
  CYC(4); RETF_POP(8);  /* 0338 retf 8 */
 L_033b:
  PUSH(BX);  /* 033b push bx */
  op_mul16(CX, 0x17bc033cu);  /* 033c mul cx */
  BX = AX;  /* 033e mov bx, ax */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0340 mov ax, word ptr [bp + 6] */
  op_mul16(RD16(SS,(uint16_t)(BP + 0xc)), 0x17bc0343u);  /* 0343 mul word ptr [bp + 0xc] */
  BX = (uint16_t)(BX + AX);  /* 0346 add bx, ax */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0348 mov ax, word ptr [bp + 6] */
  op_mul16(CX, 0x17bc034bu);  /* 034b mul cx */
  DX = op_add16(DX, BX);  /* 034d add dx, bx */
  BX = POP();  /* 034f pop bx */
  BP = POP();  /* 0350 pop bp */
  CYC(12); RETF_POP(8);  /* 0351 retf 8 */
}

void io_17bc_049b(void) {
  FN_ENTER(0x17bc049bu);
  AL = op_xor8(AL, AL);  /* 049b xor al, al */
  PUSH(get_flags());  /* 049d pushf  */
  IFLAG = 0;  /* 049e cli  */
  CYC(4); rt_out(0x43, AL);  /* 049f out 0x43, al */
  CYC(1); ;  /* 04a1 jmp 0x4a3 */
  CYC(1); AL = rt_in(0x40);  /* 04a3 in al, 0x40 */
  { uint8_t t_ = AL; AL = AH; AH = t_; }  /* 04a5 xchg al, ah */
  CYC(2); ;  /* 04a7 jmp 0x4a9 */
  CYC(1); AL = rt_in(0x40);  /* 04a9 in al, 0x40 */
  { uint8_t t_ = AL; AL = AH; AH = t_; }  /* 04ab xchg al, ah */
  set_flags(POP());  /* 04ad popf  */
  CYC(3); RETF();  /* 04ae retf  */
}

void io_17bc_04af(void) {
  FN_ENTER(0x17bc04afu);
  BX = 0x35f;  /* 04af mov bx, 0x35f */
  BX = (uint16_t)(BX + AX);  /* 04b2 add bx, ax */
  { uint16_t t_ = BX; BX = SI; SI = t_; }  /* 04b4 xchg bx, si */
  ;  /* 04b6 nop  */
  CYC(4);
 L_04b7:
  PUSH(DX);  /* 04b7 push dx */
  DX = 0x61;  /* 04b8 mov dx, 0x61 */
  CYC(3); str_lods16(0, DS);  /* 04bb lodsw ax, word ptr [si] */
  CYC(1); rt_out(DX, AL);  /* 04bc out dx, al */
  AL = AH;  /* 04bd mov al, ah */
  CYC(2); rt_out(DX, AL);  /* 04bf out dx, al */
  CYC(1); str_lods16(0, DS);  /* 04c0 lodsw ax, word ptr [si] */
  CYC(1); rt_out(DX, AL);  /* 04c1 out dx, al */
  AL = AH;  /* 04c2 mov al, ah */
  CYC(2); rt_out(DX, AL);  /* 04c4 out dx, al */
  CYC(1); str_lods16(0, DS);  /* 04c5 lodsw ax, word ptr [si] */
  CYC(1); rt_out(DX, AL);  /* 04c6 out dx, al */
  AL = AH;  /* 04c7 mov al, ah */
  CYC(2); rt_out(DX, AL);  /* 04c9 out dx, al */
  CYC(1); str_lods16(0, DS);  /* 04ca lodsw ax, word ptr [si] */
  CYC(1); rt_out(DX, AL);  /* 04cb out dx, al */
  AL = AH;  /* 04cc mov al, ah */
  CYC(2); rt_out(DX, AL);  /* 04ce out dx, al */
  CYC(1); str_lods16(0, DS);  /* 04cf lodsw ax, word ptr [si] */
  CYC(1); rt_out(DX, AL);  /* 04d0 out dx, al */
  AL = AH;  /* 04d1 mov al, ah */
  CYC(2); rt_out(DX, AL);  /* 04d3 out dx, al */
  CYC(1); str_lods16(0, DS);  /* 04d4 lodsw ax, word ptr [si] */
  CYC(1); rt_out(DX, AL);  /* 04d5 out dx, al */
  AL = AH;  /* 04d6 mov al, ah */
  CYC(2); rt_out(DX, AL);  /* 04d8 out dx, al */
  CYC(1); str_lods16(0, DS);  /* 04d9 lodsw ax, word ptr [si] */
  CYC(1); rt_out(DX, AL);  /* 04da out dx, al */
  AL = AH;  /* 04db mov al, ah */
  CYC(2); rt_out(DX, AL);  /* 04dd out dx, al */
  CYC(1); str_lods16(0, DS);  /* 04de lodsw ax, word ptr [si] */
  CYC(1); rt_out(DX, AL);  /* 04df out dx, al */
  AL = op_xor8(AL, AL);  /* 04e0 xor al, al */
  PUSH(get_flags());  /* 04e2 pushf  */
  IFLAG = 0;  /* 04e3 cli  */
  CYC(4); rt_out(0x43, AL);  /* 04e4 out 0x43, al */
  AL = AH;  /* 04e6 mov al, ah */
  CYC(2); rt_out(DX, AL);  /* 04e8 out dx, al */
  CYC(1); AL = rt_in(0x40);  /* 04e9 in al, 0x40 */
  { uint8_t t_ = AH; AH = AL; AL = t_; }  /* 04eb xchg ah, al */
  SI = (uint16_t)(SI - 0x10);  /* 04ed sub si, 0x10 */
  CYC(3); AL = rt_in(0x40);  /* 04f0 in al, 0x40 */
  { uint8_t t_ = AL; AL = AH; AH = t_; }  /* 04f2 xchg al, ah */
  set_flags(POP());  /* 04f4 popf  */
  DX = POP();  /* 04f5 pop dx */
  op_sub16(AX, DX);  /* 04f6 cmp ax, dx */
  CYC(5); if (!SF) { POLL(); goto L_04b7; }  /* 04f8 jns 0x4b7 */
  { uint16_t t_ = BX; BX = SI; SI = t_; }  /* 04fa xchg bx, si */
  CYC(2); RETF();  /* 04fc retf  */
}

void io_17bc_04fd(void) {
  FN_ENTER(0x17bc04fdu);
  PUSH(BP);  /* 04fd push bp */
  BP = SP;  /* 04fe mov bp, sp */
  PUSH(ES);  /* 0500 push es */
  PUSH(DS);  /* 0501 push ds */
  PUSH(SI);  /* 0502 push si */
  CX = SEG(0x17bc);  /* 0503 mov cx, cs */
  DS = CX;  /* 0505 mov ds, cx */
  { uint16_t a_ = 0x0466; uint16_t v_ = RD16(SEG(0x17bc),a_); ES = RD16(SEG(0x17bc),(uint16_t)(a_+2)); SI = v_; }  /* 0507 les si, ptr cs:[0x466] */
  CX = RD16(SEG(0x17bc),0x0464);  /* 050c mov cx, word ptr cs:[0x464] */
  CYC(10); CALLF(io_17bc_049b, 0x0516, SEG(0x17bc));  /* 0511 lcall 0x17bc, 0x49b */
  DX = AX;  /* 0516 mov dx, ax */
  DF = 0;  /* 0518 cld  */
  CYC(2);
 L_0519:
  AL = RD8(ES,SI);  /* 0519 mov al, byte ptr es:[si] */
  AX = (uint16_t)(AX & 0xf0);  /* 051c and ax, 0xf0 */
  DX = op_sub16(DX, RD16(SEG(0x17bc),0x035d));  /* 051f sub dx, word ptr cs:[0x35d] */
  CYC(4); CALLF(io_17bc_04af, 0x0529, SEG(0x17bc));  /* 0524 lcall 0x17bc, 0x4af */
  AL = RD8(ES,SI);  /* 0529 mov al, byte ptr es:[si] */
  SI = (uint16_t)(SI + 1);  /* 052c inc si */
  AX = (uint16_t)(AX & 0xf);  /* 052d and ax, 0xf */
  AX = (uint16_t)(AX << 1);  /* 0530 shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 0532 shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 0534 shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 0536 shl ax, 1 */
  DX = op_sub16(DX, RD16(SEG(0x17bc),0x035d));  /* 0538 sub dx, word ptr cs:[0x35d] */
  CYC(9); CALLF(io_17bc_04af, 0x0542, SEG(0x17bc));  /* 053d lcall 0x17bc, 0x4af */
  CYC(1); if (--CX) { POLL(); goto L_0519; }  /* 0542 loop 0x519 */
  AL = RD8(SEG(0x17bc),0x035c);  /* 0544 mov al, byte ptr cs:[0x35c] */
  CYC(2); rt_out(0x61, AL);  /* 0548 out 0x61, al */
  SI = POP();  /* 054a pop si */
  DS = POP();  /* 054b pop ds */
  ES = POP();  /* 054c pop es */
  BP = SP;  /* 054d mov bp, sp */
  BP = POP();  /* 054f pop bp */
  CYC(6); RETF();  /* 0550 retf  */
}

void fn_17bc_0551(void) {
  FN_ENTER(0x17bc0551u);
  PUSH(BP);  /* 0551 push bp */
  BP = SP;  /* 0552 mov bp, sp */
  PUSH(ES);  /* 0554 push es */
  PUSH(DS);  /* 0555 push ds */
  PUSH(SI);  /* 0556 push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); DS = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0557 lds si, ptr [bp + 6] */
  AX = SI;  /* 055a mov ax, si */
  WR16(SEG(0x17bc),0x0466,AX);  /* 055c mov word ptr cs:[0x466], ax */
  WR16(SEG(0x17bc),0x046a,AX);  /* 0560 mov word ptr cs:[0x46a], ax */
  AX = DS;  /* 0564 mov ax, ds */
  WR16(SEG(0x17bc),0x0468,AX);  /* 0566 mov word ptr cs:[0x468], ax */
  CX = RD16(SS,(uint16_t)(BP + 0xa));  /* 056a mov cx, word ptr [bp + 0xa] */
  WR16(SEG(0x17bc),0x0464,CX);  /* 056d mov word ptr cs:[0x464], cx */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0572 mov cx, word ptr [bp + 0xc] */
  WR16(SEG(0x17bc),0x035d,CX);  /* 0575 mov word ptr cs:[0x35d], cx */
  SI = POP();  /* 057a pop si */
  DS = POP();  /* 057b pop ds */
  ES = POP();  /* 057c pop es */
  BP = SP;  /* 057d mov bp, sp */
  BP = POP();  /* 057f pop bp */
  CYC(21); RETF();  /* 0580 retf  */
}

void io_17bc_0581(void) {
  FN_ENTER(0x17bc0581u);
  PUSH(BP);  /* 0581 push bp */
  BP = SP;  /* 0582 mov bp, sp */
  PUSH(ES);  /* 0584 push es */
  PUSH(DS);  /* 0585 push ds */
  PUSH(SI);  /* 0586 push si */
  PUSH(DI);  /* 0587 push di */
  AX = SEG(0x17bc);  /* 0588 mov ax, cs */
  DS = AX;  /* 058a mov ds, ax */
  ES = AX;  /* 058c mov es, ax */
  CYC(10); AL = rt_in(0x61);  /* 058e in al, 0x61 */
  WR8(SEG(0x17bc),0x035c,AL);  /* 0590 mov byte ptr cs:[0x35c], al */
  AL = (uint8_t)(AL & 0xfd);  /* 0594 and al, 0xfd */
  BL = AL;  /* 0596 mov bl, al */
  DI = 0x35f;  /* 0598 mov di, 0x35f */
  CX = 0x10;  /* 059b mov cx, 0x10 */
  DF = 0;  /* 059e cld  */
  SI = 0x46c;  /* 059f mov si, 0x46c */
  CYC(7);
 L_05a2:
  PUSH(CX);  /* 05a2 push cx */
  CYC(2); str_lods16(0, DS);  /* 05a3 lodsw ax, word ptr [si] */
  CX = 0x10;  /* 05a4 mov cx, 0x10 */
  CYC(1);
 L_05a7:
  BH = 0x2;  /* 05a7 mov bh, 2 */
  BH = (uint8_t)(BH & AL);  /* 05a9 and bh, al */
  WR8(DS,DI,BH);  /* 05ab mov byte ptr [di], bh */
  DI = op_inc16(DI);  /* 05ad inc di */
  AX = op_ror16(AX, 1);  /* 05ae ror ax, 1 */
  CYC(6); if (--CX) { POLL(); goto L_05a7; }  /* 05b0 loop 0x5a7 */
  CX = POP();  /* 05b2 pop cx */
  CYC(2); if (--CX) { POLL(); goto L_05a2; }  /* 05b3 loop 0x5a2 */
  DI = POP();  /* 05b5 pop di */
  SI = POP();  /* 05b6 pop si */
  DS = POP();  /* 05b7 pop ds */
  ES = POP();  /* 05b8 pop es */
  BP = SP;  /* 05b9 mov bp, sp */
  BP = POP();  /* 05bb pop bp */
  CYC(7); RETF();  /* 05bc retf  */
}

void io_17bc_05bd(void) {
  FN_ENTER(0x17bc05bdu);
  PUSH(AX);  /* 05bd push ax */
  PUSH(CX);  /* 05be push cx */
  PUSH(DX);  /* 05bf push dx */
  DX = 0x388;  /* 05c0 mov dx, 0x388 */
  CX = 0x4;  /* 05c3 mov cx, 4 */
  CYC(5);
 L_05c6:
  CYC(1); AL = rt_in(DX);  /* 05c6 in al, dx */
  CYC(1); if (--CX) { POLL(); goto L_05c6; }  /* 05c7 loop 0x5c6 */
  DX = POP();  /* 05c9 pop dx */
  CX = POP();  /* 05ca pop cx */
  AX = POP();  /* 05cb pop ax */
  CYC(4); RETN();  /* 05cc ret  */
}

void fn_17bc_05cd(void) {
  FN_ENTER(0x17bc05cdu);
  WR8(SS,(uint16_t)(BP + DI),(uint8_t)(RD8(SS,(uint16_t)(BP + DI)) + DH));  /* 05cd add byte ptr [bp + di], dh */
  WR8(SS,(uint16_t)(BP + DI - 0x3480),0);  /* 05cf sal byte ptr [bp + di - 0x3480], 0x56 */
  PUSH(DI);  /* 05d4 push di */
  op_sub16(RD16(DS,0x1d64), 0x0);  /* 05d5 cmp word ptr [0x1d64], 0 */
  CYC(5); if (!ZF) { goto L_05f6; }  /* 05da jne 0x5f6 */
  AX = 0x4300;  /* 05dc mov ax, 0x4300 */
  CYC(2); rt_int(0x2f, 0x17bc05dfu);  /* 05df int 0x2f */
  op_sub8(AL, 0x80);  /* 05e1 cmp al, 0x80 */
  CYC(2); if (!ZF) { goto L_05f6; }  /* 05e3 jne 0x5f6 */
  AX = 0x4310;  /* 05e5 mov ax, 0x4310 */
  CYC(2); rt_int(0x2f, 0x17bc05e8u);  /* 05e8 int 0x2f */
  WR16(DS,0x1d66,BX);  /* 05ea mov word ptr [0x1d66], bx */
  WR16(DS,0x1d68,ES);  /* 05ee mov word ptr [0x1d68], es */
  WR16(DS,0x1d64,op_inc16(RD16(DS,0x1d64)));  /* 05f2 inc word ptr [0x1d64] */
  CYC(3);
 L_05f6:
  AX = RD16(DS,0x1d64);  /* 05f6 mov ax, word ptr [0x1d64] */
  DI = POP();  /* 05f9 pop di */
  SI = POP();  /* 05fa pop si */
  CYC(4); RETF();  /* 05fb retf  */
}

void fn_17bc_05ce(void) {
  FN_ENTER(0x17bc05ceu);
  AX = op_xor16(AX, AX);  /* 05ce xor ax, ax */
  BL = 0x80;  /* 05d0 mov bl, 0x80 */
  CYC(3); RETF();  /* 05d2 retf  */
}

void fn_17bc_05d3(void) {
  FN_ENTER(0x17bc05d3u);
  PUSH(SI);  /* 05d3 push si */
  PUSH(DI);  /* 05d4 push di */
  op_sub16(RD16(DS,0x1d64), 0x0);  /* 05d5 cmp word ptr [0x1d64], 0 */
  CYC(4); if (!ZF) { goto L_05f6; }  /* 05da jne 0x5f6 */
  AX = 0x4300;  /* 05dc mov ax, 0x4300 */
  CYC(2); rt_int(0x2f, 0x17bc05dfu);  /* 05df int 0x2f */
  op_sub8(AL, 0x80);  /* 05e1 cmp al, 0x80 */
  CYC(2); if (!ZF) { goto L_05f6; }  /* 05e3 jne 0x5f6 */
  AX = 0x4310;  /* 05e5 mov ax, 0x4310 */
  CYC(2); rt_int(0x2f, 0x17bc05e8u);  /* 05e8 int 0x2f */
  WR16(DS,0x1d66,BX);  /* 05ea mov word ptr [0x1d66], bx */
  WR16(DS,0x1d68,ES);  /* 05ee mov word ptr [0x1d68], es */
  WR16(DS,0x1d64,op_inc16(RD16(DS,0x1d64)));  /* 05f2 inc word ptr [0x1d64] */
  CYC(3);
 L_05f6:
  AX = RD16(DS,0x1d64);  /* 05f6 mov ax, word ptr [0x1d64] */
  DI = POP();  /* 05f9 pop di */
  SI = POP();  /* 05fa pop si */
  CYC(4); RETF();  /* 05fb retf  */
}

void fn_17bc_05fc(void) {
  FN_ENTER(0x17bc05fcu);
  PUSH(SI);  /* 05fc push si */
  PUSH(DI);  /* 05fd push di */
  AH = op_xor8(AH, AH);  /* 05fe xor ah, ah */
  CYC(4); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0604); rt_callf(s_, o_, 0x17bc0600u); CHKRETF(0x0604, SEG(0x17bc), 0x17bc0600u); }  /* 0600 lcall [0x1d66] */
  DX = BX;  /* 0604 mov dx, bx */
  DI = POP();  /* 0606 pop di */
  SI = POP();  /* 0607 pop si */
  CYC(4); RETF();  /* 0608 retf  */
}

void fn_17bc_0609(void) {
  FN_ENTER(0x17bc0609u);
  PUSH(BP);  /* 0609 push bp */
  BP = SP;  /* 060a mov bp, sp */
  PUSH(SI);  /* 060c push si */
  PUSH(DI);  /* 060d push di */
  AH = 0x1;  /* 060e mov ah, 1 */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0610 mov dx, word ptr [bp + 6] */
  CYC(7); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0617); rt_callf(s_, o_, 0x17bc0613u); CHKRETF(0x0617, SEG(0x17bc), 0x17bc0613u); }  /* 0613 lcall [0x1d66] */
  DX = op_xor16(DX, DX);  /* 0617 xor dx, dx */
  AX = op_dec16(AX);  /* 0619 dec ax */
  CYC(3); if (ZF) { goto L_061e; }  /* 061a je 0x61e */
  DH = BL;  /* 061c mov dh, bl */
  CYC(1);
 L_061e:
  DI = POP();  /* 061e pop di */
  SI = POP();  /* 061f pop si */
  SP = BP;  /* 0620 mov sp, bp */
  BP = POP();  /* 0622 pop bp */
  CYC(5); RETF();  /* 0623 retf  */
}

void fn_17bc_0624(void) {
  FN_ENTER(0x17bc0624u);
  PUSH(SI);  /* 0624 push si */
  PUSH(DI);  /* 0625 push di */
  AH = 0x2;  /* 0626 mov ah, 2 */
  CYC(4); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x062c); rt_callf(s_, o_, 0x17bc0628u); CHKRETF(0x062c, SEG(0x17bc), 0x17bc0628u); }  /* 0628 lcall [0x1d66] */
  DX = op_xor16(DX, DX);  /* 062c xor dx, dx */
  AX = op_dec16(AX);  /* 062e dec ax */
  CYC(3); if (ZF) { goto L_0633; }  /* 062f je 0x633 */
  DH = BL;  /* 0631 mov dh, bl */
  CYC(1);
 L_0633:
  DI = POP();  /* 0633 pop di */
  SI = POP();  /* 0634 pop si */
  CYC(3); RETF();  /* 0635 retf  */
}

void fn_17bc_0636(void) {
  FN_ENTER(0x17bc0636u);
  PUSH(SI);  /* 0636 push si */
  PUSH(DI);  /* 0637 push di */
  AH = 0x3;  /* 0638 mov ah, 3 */
  CYC(4); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x063e); rt_callf(s_, o_, 0x17bc063au); CHKRETF(0x063e, SEG(0x17bc), 0x17bc063au); }  /* 063a lcall [0x1d66] */
  DX = op_xor16(DX, DX);  /* 063e xor dx, dx */
  AX = op_dec16(AX);  /* 0640 dec ax */
  CYC(3); if (ZF) { goto L_0645; }  /* 0641 je 0x645 */
  DH = BL;  /* 0643 mov dh, bl */
  CYC(1);
 L_0645:
  DI = POP();  /* 0645 pop di */
  SI = POP();  /* 0646 pop si */
  CYC(3); RETF();  /* 0647 retf  */
}

void fn_17bc_0648(void) {
  FN_ENTER(0x17bc0648u);
  PUSH(SI);  /* 0648 push si */
  PUSH(DI);  /* 0649 push di */
  AH = 0x4;  /* 064a mov ah, 4 */
  CYC(4); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0650); rt_callf(s_, o_, 0x17bc064cu); CHKRETF(0x0650, SEG(0x17bc), 0x17bc064cu); }  /* 064c lcall [0x1d66] */
  DX = op_xor16(DX, DX);  /* 0650 xor dx, dx */
  AX = op_dec16(AX);  /* 0652 dec ax */
  CYC(3); if (ZF) { goto L_0657; }  /* 0653 je 0x657 */
  DH = BL;  /* 0655 mov dh, bl */
  CYC(1);
 L_0657:
  DI = POP();  /* 0657 pop di */
  SI = POP();  /* 0658 pop si */
  CYC(3); RETF();  /* 0659 retf  */
}

void fn_17bc_065a(void) {
  FN_ENTER(0x17bc065au);
  PUSH(SI);  /* 065a push si */
  PUSH(DI);  /* 065b push di */
  AH = 0x5;  /* 065c mov ah, 5 */
  CYC(4); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0662); rt_callf(s_, o_, 0x17bc065eu); CHKRETF(0x0662, SEG(0x17bc), 0x17bc065eu); }  /* 065e lcall [0x1d66] */
  DX = op_xor16(DX, DX);  /* 0662 xor dx, dx */
  AX = op_dec16(AX);  /* 0664 dec ax */
  CYC(3); if (ZF) { goto L_0669; }  /* 0665 je 0x669 */
  DH = BL;  /* 0667 mov dh, bl */
  CYC(1);
 L_0669:
  DI = POP();  /* 0669 pop di */
  SI = POP();  /* 066a pop si */
  CYC(3); RETF();  /* 066b retf  */
}

void fn_17bc_066c(void) {
  FN_ENTER(0x17bc066cu);
  PUSH(SI);  /* 066c push si */
  PUSH(DI);  /* 066d push di */
  AH = 0x6;  /* 066e mov ah, 6 */
  CYC(4); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0674); rt_callf(s_, o_, 0x17bc0670u); CHKRETF(0x0674, SEG(0x17bc), 0x17bc0670u); }  /* 0670 lcall [0x1d66] */
  DX = op_xor16(DX, DX);  /* 0674 xor dx, dx */
  AX = op_dec16(AX);  /* 0676 dec ax */
  CYC(3); if (ZF) { goto L_067b; }  /* 0677 je 0x67b */
  DH = BL;  /* 0679 mov dh, bl */
  CYC(1);
 L_067b:
  DI = POP();  /* 067b pop di */
  SI = POP();  /* 067c pop si */
  CYC(3); RETF();  /* 067d retf  */
}

void fn_17bc_067e(void) {
  FN_ENTER(0x17bc067eu);
  PUSH(SI);  /* 067e push si */
  PUSH(DI);  /* 067f push di */
  AH = 0x7;  /* 0680 mov ah, 7 */
  CYC(4); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0686); rt_callf(s_, o_, 0x17bc0682u); CHKRETF(0x0686, SEG(0x17bc), 0x17bc0682u); }  /* 0682 lcall [0x1d66] */
  DX = 0;  /* 0686 xor dx, dx */
  AX = op_or16(AX, AX);  /* 0688 or ax, ax */
  CYC(3); if (!ZF) { goto L_068e; }  /* 068a jne 0x68e */
  DH = BL;  /* 068c mov dh, bl */
  CYC(1);
 L_068e:
  DI = POP();  /* 068e pop di */
  SI = POP();  /* 068f pop si */
  CYC(3); RETF();  /* 0690 retf  */
}

void fn_17bc_0691(void) {
  FN_ENTER(0x17bc0691u);
  PUSH(SI);  /* 0691 push si */
  PUSH(DI);  /* 0692 push di */
  AH = 0x8;  /* 0693 mov ah, 8 */
  CYC(4); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0699); rt_callf(s_, o_, 0x17bc0695u); CHKRETF(0x0699, SEG(0x17bc), 0x17bc0695u); }  /* 0695 lcall [0x1d66] */
  DX = 0;  /* 0699 xor dx, dx */
  AX = op_or16(AX, AX);  /* 069b or ax, ax */
  CYC(3); if (!ZF) { goto L_06a1; }  /* 069d jne 0x6a1 */
  DH = BL;  /* 069f mov dh, bl */
  CYC(1);
 L_06a1:
  DI = POP();  /* 06a1 pop di */
  SI = POP();  /* 06a2 pop si */
  CYC(3); RETF();  /* 06a3 retf  */
}

void fn_17bc_06a4(void) {
  FN_ENTER(0x17bc06a4u);
  PUSH(SI);  /* 06a4 push si */
  PUSH(DI);  /* 06a5 push di */
  AH = 0x8;  /* 06a6 mov ah, 8 */
  CYC(4); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x06ac); rt_callf(s_, o_, 0x17bc06a8u); CHKRETF(0x06ac, SEG(0x17bc), 0x17bc06a8u); }  /* 06a8 lcall [0x1d66] */
  AX = op_or16(AX, AX);  /* 06ac or ax, ax */
  AX = DX;  /* 06ae mov ax, dx */
  DX = 0x0;  /* 06b0 mov dx, 0 */
  CYC(4); if (!ZF) { goto L_06b7; }  /* 06b3 jne 0x6b7 */
  DH = BL;  /* 06b5 mov dh, bl */
  CYC(1);
 L_06b7:
  DI = POP();  /* 06b7 pop di */
  SI = POP();  /* 06b8 pop si */
  CYC(3); RETF();  /* 06b9 retf  */
}

void fn_17bc_06ba(void) {
  FN_ENTER(0x17bc06bau);
  PUSH(BP);  /* 06ba push bp */
  BP = SP;  /* 06bb mov bp, sp */
  PUSH(SI);  /* 06bd push si */
  PUSH(DI);  /* 06be push di */
  AH = 0x9;  /* 06bf mov ah, 9 */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 06c1 mov dx, word ptr [bp + 6] */
  CYC(7); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x06c8); rt_callf(s_, o_, 0x17bc06c4u); CHKRETF(0x06c8, SEG(0x17bc), 0x17bc06c4u); }  /* 06c4 lcall [0x1d66] */
  AX = op_or16(AX, AX);  /* 06c8 or ax, ax */
  AX = DX;  /* 06ca mov ax, dx */
  DX = 0x0;  /* 06cc mov dx, 0 */
  CYC(4); if (!ZF) { goto L_06d3; }  /* 06cf jne 0x6d3 */
  DH = BL;  /* 06d1 mov dh, bl */
  CYC(1);
 L_06d3:
  DI = POP();  /* 06d3 pop di */
  SI = POP();  /* 06d4 pop si */
  SP = BP;  /* 06d5 mov sp, bp */
  BP = POP();  /* 06d7 pop bp */
  CYC(5); RETF();  /* 06d8 retf  */
}

void fn_17bc_06d9(void) {
  FN_ENTER(0x17bc06d9u);
  PUSH(BP);  /* 06d9 push bp */
  BP = SP;  /* 06da mov bp, sp */
  PUSH(SI);  /* 06dc push si */
  PUSH(DI);  /* 06dd push di */
  AH = 0xa;  /* 06de mov ah, 0xa */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 06e0 mov dx, word ptr [bp + 6] */
  CYC(7); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x06e7); rt_callf(s_, o_, 0x17bc06e3u); CHKRETF(0x06e7, SEG(0x17bc), 0x17bc06e3u); }  /* 06e3 lcall [0x1d66] */
  DX = op_xor16(DX, DX);  /* 06e7 xor dx, dx */
  AX = op_dec16(AX);  /* 06e9 dec ax */
  CYC(3); if (ZF) { goto L_06ee; }  /* 06ea je 0x6ee */
  DH = BL;  /* 06ec mov dh, bl */
  CYC(1);
 L_06ee:
  DI = POP();  /* 06ee pop di */
  SI = POP();  /* 06ef pop si */
  SP = BP;  /* 06f0 mov sp, bp */
  BP = POP();  /* 06f2 pop bp */
  CYC(5); RETF();  /* 06f3 retf  */
}

void fn_17bc_06f4(void) {
  FN_ENTER(0x17bc06f4u);
  PUSH(BP);  /* 06f4 push bp */
  BP = SP;  /* 06f5 mov bp, sp */
  PUSH(SI);  /* 06f7 push si */
  PUSH(DI);  /* 06f8 push di */
  AH = 0xb;  /* 06f9 mov ah, 0xb */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 06fb mov si, word ptr [bp + 6] */
  CYC(7); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0702); rt_callf(s_, o_, 0x17bc06feu); CHKRETF(0x0702, SEG(0x17bc), 0x17bc06feu); }  /* 06fe lcall [0x1d66] */
  DX = op_xor16(DX, DX);  /* 0702 xor dx, dx */
  AX = op_dec16(AX);  /* 0704 dec ax */
  CYC(3); if (ZF) { goto L_0709; }  /* 0705 je 0x709 */
  DH = BL;  /* 0707 mov dh, bl */
  CYC(1);
 L_0709:
  DI = POP();  /* 0709 pop di */
  SI = POP();  /* 070a pop si */
  SP = BP;  /* 070b mov sp, bp */
  BP = POP();  /* 070d pop bp */
  CYC(5); RETF();  /* 070e retf  */
}

void fn_17bc_070f(void) {
  FN_ENTER(0x17bc070fu);
  PUSH(BP);  /* 070f push bp */
  BP = SP;  /* 0710 mov bp, sp */
  PUSH(SI);  /* 0712 push si */
  PUSH(DI);  /* 0713 push di */
  AH = 0xc;  /* 0714 mov ah, 0xc */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0716 mov dx, word ptr [bp + 6] */
  CYC(7); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x071d); rt_callf(s_, o_, 0x17bc0719u); CHKRETF(0x071d, SEG(0x17bc), 0x17bc0719u); }  /* 0719 lcall [0x1d66] */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 071d xchg bx, ax */
  BX = op_dec16(BX);  /* 071e dec bx */
  CYC(3); if (ZF) { goto L_0723; }  /* 071f je 0x723 */
  DH = AL;  /* 0721 mov dh, al */
  CYC(1);
 L_0723:
  DI = POP();  /* 0723 pop di */
  SI = POP();  /* 0724 pop si */
  SP = BP;  /* 0725 mov sp, bp */
  BP = POP();  /* 0727 pop bp */
  CYC(5); RETF();  /* 0728 retf  */
}

void fn_17bc_0729(void) {
  FN_ENTER(0x17bc0729u);
  PUSH(BP);  /* 0729 push bp */
  BP = SP;  /* 072a mov bp, sp */
  PUSH(SI);  /* 072c push si */
  PUSH(DI);  /* 072d push di */
  AH = 0xd;  /* 072e mov ah, 0xd */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0730 mov dx, word ptr [bp + 6] */
  CYC(7); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0737); rt_callf(s_, o_, 0x17bc0733u); CHKRETF(0x0737, SEG(0x17bc), 0x17bc0733u); }  /* 0733 lcall [0x1d66] */
  DX = op_xor16(DX, DX);  /* 0737 xor dx, dx */
  AX = op_dec16(AX);  /* 0739 dec ax */
  CYC(3); if (ZF) { goto L_073e; }  /* 073a je 0x73e */
  DH = BL;  /* 073c mov dh, bl */
  CYC(1);
 L_073e:
  DI = POP();  /* 073e pop di */
  SI = POP();  /* 073f pop si */
  SP = BP;  /* 0740 mov sp, bp */
  BP = POP();  /* 0742 pop bp */
  CYC(5); RETF();  /* 0743 retf  */
}

void fn_17bc_0744(void) {
  FN_ENTER(0x17bc0744u);
  PUSH(BP);  /* 0744 push bp */
  BP = SP;  /* 0745 mov bp, sp */
  PUSH(SI);  /* 0747 push si */
  PUSH(DI);  /* 0748 push di */
  AH = 0xe;  /* 0749 mov ah, 0xe */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 074b mov dx, word ptr [bp + 6] */
  CYC(7); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0752); rt_callf(s_, o_, 0x17bc074eu); CHKRETF(0x0752, SEG(0x17bc), 0x17bc074eu); }  /* 074e lcall [0x1d66] */
  AX = op_or16(AX, AX);  /* 0752 or ax, ax */
  AX = DX;  /* 0754 mov ax, dx */
  DX = 0x0;  /* 0756 mov dx, 0 */
  CYC(4); if (!ZF) { goto L_075d; }  /* 0759 jne 0x75d */
  DH = BL;  /* 075b mov dh, bl */
  CYC(1);
 L_075d:
  DI = POP();  /* 075d pop di */
  SI = POP();  /* 075e pop si */
  SP = BP;  /* 075f mov sp, bp */
  BP = POP();  /* 0761 pop bp */
  CYC(5); RETF();  /* 0762 retf  */
}

void fn_17bc_0763(void) {
  FN_ENTER(0x17bc0763u);
  PUSH(BP);  /* 0763 push bp */
  BP = SP;  /* 0764 mov bp, sp */
  PUSH(SI);  /* 0766 push si */
  PUSH(DI);  /* 0767 push di */
  AH = 0xe;  /* 0768 mov ah, 0xe */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 076a mov dx, word ptr [bp + 6] */
  CYC(7); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0771); rt_callf(s_, o_, 0x17bc076du); CHKRETF(0x0771, SEG(0x17bc), 0x17bc076du); }  /* 076d lcall [0x1d66] */
  DX = BX;  /* 0771 mov dx, bx */
  AX = op_or16(AX, AX);  /* 0773 or ax, ax */
  AX = DX;  /* 0775 mov ax, dx */
  DX = 0x0;  /* 0777 mov dx, 0 */
  CYC(5); if (!ZF) { goto L_077e; }  /* 077a jne 0x77e */
  DH = BL;  /* 077c mov dh, bl */
  CYC(1);
 L_077e:
  DI = POP();  /* 077e pop di */
  SI = POP();  /* 077f pop si */
  SP = BP;  /* 0780 mov sp, bp */
  BP = POP();  /* 0782 pop bp */
  CYC(5); RETF();  /* 0783 retf  */
}

void fn_17bc_0784(void) {
  FN_ENTER(0x17bc0784u);
  PUSH(BP);  /* 0784 push bp */
  BP = SP;  /* 0785 mov bp, sp */
  PUSH(SI);  /* 0787 push si */
  PUSH(DI);  /* 0788 push di */
  AH = 0xf;  /* 0789 mov ah, 0xf */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 078b mov dx, word ptr [bp + 6] */
  BX = RD16(SS,(uint16_t)(BP + 0x8));  /* 078e mov bx, word ptr [bp + 8] */
  CYC(8); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x0795); rt_callf(s_, o_, 0x17bc0791u); CHKRETF(0x0795, SEG(0x17bc), 0x17bc0791u); }  /* 0791 lcall [0x1d66] */
  DX = op_xor16(DX, DX);  /* 0795 xor dx, dx */
  AX = op_dec16(AX);  /* 0797 dec ax */
  CYC(3); if (ZF) { goto L_079c; }  /* 0798 je 0x79c */
  DH = BL;  /* 079a mov dh, bl */
  CYC(1);
 L_079c:
  DI = POP();  /* 079c pop di */
  SI = POP();  /* 079d pop si */
  SP = BP;  /* 079e mov sp, bp */
  BP = POP();  /* 07a0 pop bp */
  CYC(5); RETF();  /* 07a1 retf  */
}

void fn_17bc_07a2(void) {
  FN_ENTER(0x17bc07a2u);
  PUSH(BP);  /* 07a2 push bp */
  BP = SP;  /* 07a3 mov bp, sp */
  PUSH(SI);  /* 07a5 push si */
  PUSH(DI);  /* 07a6 push di */
  AH = 0x10;  /* 07a7 mov ah, 0x10 */
  DX = RD16(SS,(uint16_t)(BP + 0x6));  /* 07a9 mov dx, word ptr [bp + 6] */
  CYC(7); { uint16_t o_ = RD16(DS,0x1d66), s_ = RD16(DS,(uint16_t)((0x1d66) + 2)); PUSH(SEG(0x17bc)); PUSH(0x07b0); rt_callf(s_, o_, 0x17bc07acu); CHKRETF(0x07b0, SEG(0x17bc), 0x17bc07acu); }  /* 07ac lcall [0x1d66] */
  { uint16_t t_ = BX; BX = AX; AX = t_; }  /* 07b0 xchg bx, ax */
  BX = op_dec16(BX);  /* 07b1 dec bx */
  CYC(3); if (ZF) { goto L_07b7; }  /* 07b2 je 0x7b7 */
  { uint16_t t_ = DX; DX = AX; AX = t_; }  /* 07b4 xchg dx, ax */
  DH = DL;  /* 07b5 mov dh, dl */
  CYC(2);
 L_07b7:
  DI = POP();  /* 07b7 pop di */
  SI = POP();  /* 07b8 pop si */
  SP = BP;  /* 07b9 mov sp, bp */
  BP = POP();  /* 07bb pop bp */
  CYC(5); RETF();  /* 07bc retf  */
}

void fn_1839_0008(void) {
  FN_ENTER(0x18390008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 000b sub sp, 4 */
  PUSH(SI);  /* 000e push si */
  AX = op_xor16(AX, AX);  /* 000f xor ax, ax */
  PUSH(AX);  /* 0011 push ax */
  AL = 0x32;  /* 0012 mov al, 0x32 */
  PUSH(AX);  /* 0014 push ax */
  CYC(9); CALLF(fn_125b_024b, 0x001a, SEG(0x1839));  /* 0015 lcall 0x125b, 0x24b */
  SP = (uint16_t)(SP + 0x4);  /* 001a add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 001d mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 0020 mov word ptr [bp - 4], ax */
  CX = 0x32;  /* 0023 mov cx, 0x32 */
  PUSH(CX);  /* 0026 push cx */
  CX = op_xor16(CX, CX);  /* 0027 xor cx, cx */
  PUSH(CX);  /* 0029 push cx */
  ES = DX;  /* 002a mov es, dx */
  BX = AX;  /* 002c mov bx, ax */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 002e push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 0032 push word ptr es:[bx] */
  CYC(12); CALLF(fn_1050_0004, 0x003a, SEG(0x1839));  /* 0035 lcall 0x1050, 4 */
  SP = op_add16(SP, 0x8);  /* 003a add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 003d les bx, ptr [bp - 4] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 0040 les si, ptr es:[bx] */
  WR16(ES,(uint16_t)(SI + 0x20),0x8);  /* 0043 mov word ptr es:[si + 0x20], 8 */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0049 mov dx, word ptr [bp - 2] */
  AX = BX;  /* 004c mov ax, bx */
  SI = POP();  /* 004e pop si */
  SP = BP;  /* 004f mov sp, bp */
  BP = POP();  /* 0051 pop bp */
  CYC(10); RETF();  /* 0052 retf  */
}

void fn_1839_0053(void) {
  FN_ENTER(0x18390053u);
  PUSH(BP);  /* 0053 push bp */
  BP = SP;  /* 0054 mov bp, sp */
  PUSH(SI);  /* 0056 push si */
  PUSH(DI);  /* 0057 push di */
  CX = RD16(SS,(uint16_t)(BP + 0xc));  /* 0058 mov cx, word ptr [bp + 0xc] */
  SI = RD16(SS,(uint16_t)(BP + 0xa));  /* 005b mov si, word ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 005e les bx, ptr [bp + 6] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); DI = v_; }  /* 0061 les di, ptr es:[bx] */
  DI = op_add16(DI, 0x2);  /* 0064 add di, 2 */
  PUSH(DS);  /* 0067 push ds */
  DS = CX;  /* 0068 mov ds, cx */
  CYC(12); str_movs16(0, DS);  /* 006a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 006b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 006c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 006d movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 006e pop ds */
  DI = POP();  /* 006f pop di */
  SI = POP();  /* 0070 pop si */
  BP = POP();  /* 0071 pop bp */
  CYC(5); RETF();  /* 0072 retf  */
}

void fn_1839_0073(void) {
  FN_ENTER(0x18390073u);
  PUSH(BP);  /* 0073 push bp */
  BP = SP;  /* 0074 mov bp, sp */
  SP = (uint16_t)(SP - 0x4);  /* 0076 sub sp, 4 */
  PUSH(SI);  /* 0079 push si */
  PUSH(DI);  /* 007a push di */
  AX = op_xor16(AX, AX);  /* 007b xor ax, ax */
  PUSH(AX);  /* 007d push ax */
  AL = 0xa;  /* 007e mov al, 0xa */
  PUSH(AX);  /* 0080 push ax */
  CYC(10); CALLF(fn_125b_024b, 0x0086, SEG(0x1839));  /* 0081 lcall 0x125b, 0x24b */
  SP = (uint16_t)(SP + 0x4);  /* 0086 add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0089 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 008c mov word ptr [bp - 4], ax */
  ES = DX;  /* 008f mov es, dx */
  BX = AX;  /* 0091 mov bx, ax */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 0093 les si, ptr es:[bx] */
  WR16(ES,SI,0xa);  /* 0096 mov word ptr es:[si], 0xa */
  CX = 0x8;  /* 009b mov cx, 8 */
  PUSH(CX);  /* 009e push cx */
  CX = 0;  /* 009f xor cx, cx */
  PUSH(CX);  /* 00a1 push cx */
  ES = DX;  /* 00a2 mov es, dx */
  SI = BX;  /* 00a4 mov si, bx */
  CX = RD16(ES,(uint16_t)(SI + 0x2));  /* 00a6 mov cx, word ptr es:[si + 2] */
  DI = RD16(ES,SI);  /* 00aa mov di, word ptr es:[si] */
  DI = op_add16(DI, 0x2);  /* 00ad add di, 2 */
  PUSH(CX);  /* 00b0 push cx */
  PUSH(DI);  /* 00b1 push di */
  CYC(19); CALLF(fn_1050_0004, 0x00b7, SEG(0x1839));  /* 00b2 lcall 0x1050, 4 */
  SP = op_add16(SP, 0x8);  /* 00b7 add sp, 8 */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 00ba mov dx, word ptr [bp - 2] */
  AX = SI;  /* 00bd mov ax, si */
  DI = POP();  /* 00bf pop di */
  SI = POP();  /* 00c0 pop si */
  SP = BP;  /* 00c1 mov sp, bp */
  BP = POP();  /* 00c3 pop bp */
  CYC(8); RETF();  /* 00c4 retf  */
}

void io_1845_0005(void) {
  FN_ENTER(0x18450005u);
  WR8(DS,(uint16_t)(DI - 0x75),op_add8(RD8(DS,(uint16_t)(DI - 0x75)), DL));  /* 0005 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0008 in al, dx */
  AX = (uint16_t)(BP + 0xe);  /* 0009 lea ax, [bp + 0xe] */
  PUSH(AX);  /* 000c push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 000d push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0010 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0013 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0016 push word ptr [bp + 6] */
  DX = SEG(0x2074);  /* 0019 mov dx, 0x2074 */
  AX = 0x0;  /* 001c mov ax, 0 */
  PUSH(DX);  /* 001f push dx */
  PUSH(AX);  /* 0020 push ax */
  CYC(11); CALLF(fn_1845_0127, 0x0026, SEG(0x1845));  /* 0021 lcall 0x1845, 0x127 */
  SP = op_add16(SP, 0xe);  /* 0026 add sp, 0xe */
  BP = POP();  /* 0029 pop bp */
  CYC(3); RETF();  /* 002a retf  */
}

void fn_1845_002b(void) {
  FN_ENTER(0x1845002bu);
  PUSH(BP);  /* 002b push bp */
  BP = SP;  /* 002c mov bp, sp */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 002e push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0031 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0034 push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0037 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 003a push word ptr [bp + 6] */
  DX = SEG(0x2074);  /* 003d mov dx, 0x2074 */
  AX = 0x0;  /* 0040 mov ax, 0 */
  PUSH(DX);  /* 0043 push dx */
  PUSH(AX);  /* 0044 push ax */
  CYC(12); CALLF(fn_1845_0127, 0x004a, SEG(0x1845));  /* 0045 lcall 0x1845, 0x127 */
  SP = op_add16(SP, 0xe);  /* 004a add sp, 0xe */
  BP = POP();  /* 004d pop bp */
  CYC(3); RETF();  /* 004e retf  */
}

void fn_1845_004f(void) {
  FN_ENTER(0x1845004fu);
  PUSH(BP);  /* 004f push bp */
  BP = SP;  /* 0050 mov bp, sp */
  AX = (uint16_t)(BP + 0xa);  /* 0052 lea ax, [bp + 0xa] */
  PUSH(AX);  /* 0055 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 0056 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0059 push word ptr [bp + 6] */
  CYC(7); CALLF(fn_1845_0066, 0x0061, SEG(0x1845));  /* 005c lcall 0x1845, 0x66 */
  SP = op_add16(SP, 0x6);  /* 0061 add sp, 6 */
  BP = POP();  /* 0064 pop bp */
  CYC(3); RETF();  /* 0065 retf  */
}

void fn_1845_0066(void) {
  FN_ENTER(0x18450066u);
  PUSH(BP);  /* 0066 push bp */
  BP = SP;  /* 0067 mov bp, sp */
  PUSH(SI);  /* 0069 push si */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 006a push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 006d push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 0070 push word ptr [bp + 6] */
  PUSH(DS);  /* 0073 push ds */
  AX = 0x1f70;  /* 0074 mov ax, 0x1f70 */
  PUSH(AX);  /* 0077 push ax */
  DX = SEG(0x2074);  /* 0078 mov dx, 0x2074 */
  BX = 0x0;  /* 007b mov bx, 0 */
  PUSH(DX);  /* 007e push dx */
  PUSH(BX);  /* 007f push bx */
  CYC(14); CALLF(fn_1845_0127, 0x0085, SEG(0x1845));  /* 0080 lcall 0x1845, 0x127 */
  SP = (uint16_t)(SP + 0xe);  /* 0085 add sp, 0xe */
  SI = AX;  /* 0088 mov si, ax */
  op_and8(RD8(DS,0x1f7a), 0x40);  /* 008a test byte ptr [0x1f7a], 0x40 */
  CYC(4); if (ZF) { goto L_009e; }  /* 008f je 0x9e */
  PUSH(DS);  /* 0091 push ds */
  AX = 0x1f70;  /* 0092 mov ax, 0x1f70 */
  PUSH(AX);  /* 0095 push ax */
  CYC(4); CALLF(fn_14f5_0194, 0x009b, SEG(0x1845));  /* 0096 lcall 0x14f5, 0x194 */
  SP = op_add16(SP, 0x4);  /* 009b add sp, 4 */
  CYC(1);
 L_009e:
  AX = SI;  /* 009e mov ax, si */
  SI = POP();  /* 00a0 pop si */
  BP = POP();  /* 00a1 pop bp */
  CYC(4); RETF();  /* 00a2 retf  */
}

void fn_1845_00a3(void) {
  FN_ENTER(0x184500a3u);
  PUSH(BP);  /* 00a3 push bp */
  BP = SP;  /* 00a4 mov bp, sp */
  PUSH(SI);  /* 00a6 push si */
  AL = RD8(SS,(uint16_t)(BP + 0x6));  /* 00a7 mov al, byte ptr [bp + 6] */
  { uint16_t a_ = (uint16_t)(BP + 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00aa les bx, ptr [bp + 8] */
  SI = RD16(ES,BX);  /* 00ad mov si, word ptr es:[bx] */
  WR16(ES,BX,(uint16_t)(RD16(ES,BX) + 1));  /* 00b0 inc word ptr es:[bx] */
  ES = RD16(ES,(uint16_t)(BX + 0x2));  /* 00b3 mov es, word ptr es:[bx + 2] */
  WR8(ES,SI,AL);  /* 00b7 mov byte ptr es:[si], al */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00ba mov ax, word ptr [bp + 6] */
  AH = op_xor8(AH, AH);  /* 00bd xor ah, ah */
  SI = POP();  /* 00bf pop si */
  BP = POP();  /* 00c0 pop bp */
  CYC(14); RETF();  /* 00c1 retf  */
}

void fn_1845_00c2(void) {
  FN_ENTER(0x184500c2u);
  PUSH(BP);  /* 00c2 push bp */
  BP = SP;  /* 00c3 mov bp, sp */
  AX = (uint16_t)(BP + 0xe);  /* 00c5 lea ax, [bp + 0xe] */
  PUSH(AX);  /* 00c8 push ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 00c9 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 00cc push word ptr [bp + 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00cf push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00d2 push word ptr [bp + 6] */
  CYC(9); CALLF(fn_1845_00df, 0x00da, SEG(0x1845));  /* 00d5 lcall 0x1845, 0xdf */
  SP = op_add16(SP, 0xa);  /* 00da add sp, 0xa */
  BP = POP();  /* 00dd pop bp */
  CYC(3); RETF();  /* 00de retf  */
}

void fn_1845_00df(void) {
  FN_ENTER(0x184500dfu);
  PUSH(BP);  /* 00df push bp */
  BP = SP;  /* 00e0 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 00e2 sub sp, 4 */
  PUSH(SI);  /* 00e5 push si */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 00e6 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00e9 mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 00ec mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 00ef mov word ptr [bp - 4], ax */
  PUSH(RD16(SS,(uint16_t)(BP + 0xe)));  /* 00f2 push word ptr [bp + 0xe] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 00f5 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 00f8 push word ptr [bp + 0xa] */
  PUSH(SS);  /* 00fb push ss */
  AX = (uint16_t)(BP + 0x6);  /* 00fc lea ax, [bp + 6] */
  PUSH(AX);  /* 00ff push ax */
  PUSH(SEG(0x1845));  /* 0100 push cs */
  AX = 0xa3;  /* 0101 mov ax, 0xa3 */
  PUSH(AX);  /* 0104 push ax */
  CYC(18); CALLF(fn_1845_0127, 0x010a, SEG(0x1845));  /* 0105 lcall 0x1845, 0x127 */
  SP = (uint16_t)(SP + 0xe);  /* 010a add sp, 0xe */
  SI = AX;  /* 010d mov si, ax */
  AX = 0;  /* 010f xor ax, ax */
  /* 0111 cmp si, ax  -- folded into the jump below */
  CYC(5); if ((int16_t)(SI - AX) >= 0) { goto L_0117; }  /* 0113 jns 0x117 */
  SI = AX;  /* 0115 mov si, ax */
  CYC(1);
 L_0117:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0117 les bx, ptr [bp - 4] */
  BX = op_add16(BX, SI);  /* 011a add bx, si */
  WR8(ES,BX,0x0);  /* 011c mov byte ptr es:[bx], 0 */
  AX = SI;  /* 0120 mov ax, si */
  SI = POP();  /* 0122 pop si */
  SP = BP;  /* 0123 mov sp, bp */
  BP = POP();  /* 0125 pop bp */
  CYC(8); RETF();  /* 0126 retf  */
}

void fn_1845_0127(void) {
  FN_ENTER(0x18450127u);
  PUSH(BP);  /* 0127 push bp */
  BP = SP;  /* 0128 mov bp, sp */
  SP = (uint16_t)(SP - 0x66);  /* 012a sub sp, 0x66 */
  PUSH(SI);  /* 012d push si */
  PUSH(DI);  /* 012e push di */
  WR16(SS,(uint16_t)(BP - 0x66),0x0);  /* 012f mov word ptr [bp - 0x66], 0 */
  AX = 0x19a1;  /* 0134 mov ax, 0x19a1 */
  CX = DS;  /* 0137 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0139 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 013c mov word ptr [bp - 4], ax */
  CYC(11); goto L_095c;  /* 013f jmp 0x95c */
 L_0142:
  op_sub16(AX, 0x25);  /* 0142 cmp ax, 0x25 */
  CYC(2); if (ZF) { goto L_0164; }  /* 0145 je 0x164 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0147 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 014a push word ptr [bp + 0xa] */
  AH = op_xor8(AH, AH);  /* 014d xor ah, ah */
  PUSH(AX);  /* 014f push ax */
  CYC(5); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x6)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x6)) + 2)); PUSH(SEG(0x1845)); PUSH(0x0153); rt_callf(s_, o_, 0x18450150u); CHKRETF(0x0153, SEG(0x1845), 0x18450150u); }  /* 0150 lcall [bp + 6] */
  SP = (uint16_t)(SP + 0x6);  /* 0153 add sp, 6 */
  op_sub16(AX, 0xffff);  /* 0156 cmp ax, -1 */
  CYC(3); if (!ZF) { goto L_015e; }  /* 0159 jne 0x15e */
  CYC(1); goto L_0991;  /* 015b jmp 0x991 */
 L_015e:
  WR16(SS,(uint16_t)(BP - 0x66),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x66)) + 1));  /* 015e inc word ptr [bp - 0x66] */
  CYC(2); goto L_095c;  /* 0161 jmp 0x95c */
 L_0164:
  AX = 0x19a8;  /* 0164 mov ax, 0x19a8 */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 0167 mov word ptr [bp - 0x2c], ax */
  WR16(SS,(uint16_t)(BP - 0x20),0x0);  /* 016a mov word ptr [bp - 0x20], 0 */
  CYC(4); goto L_0175;  /* 016f jmp 0x175 */
 L_0171:
  WR8(SS,(uint16_t)(BP - 0x20),op_or8(RD8(SS,(uint16_t)(BP - 0x20)), 0x1));  /* 0171 or byte ptr [bp - 0x20], 1 */
  CYC(1);
 L_0175:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0175 les bx, ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP + 0xe),op_inc16(RD16(SS,(uint16_t)(BP + 0xe))));  /* 0178 inc word ptr [bp + 0xe] */
  AL = RD8(ES,BX);  /* 017b mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 017e cwde  */
  WR16(SS,(uint16_t)(BP - 0x64),AX);  /* 017f mov word ptr [bp - 0x64], ax */
  DI = 0x19b2;  /* 0182 mov di, 0x19b2 */
  CX = 0x7;  /* 0185 mov cx, 7 */
  PUSH(DS);  /* 0188 push ds */
  ES = POP();  /* 0189 pop es */
  CYC(10); str_scas16(2, DS);  /* 018a repne scasw ax, word ptr es:[di] */
  CYC(1); if (!ZF) { goto L_01d3; }  /* 018c jne 0x1d3 */
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0xc))) { case 0x0171: goto L_0171; case 0x0191: goto L_0191; case 0x0197: goto L_0197; case 0x019d: goto L_019d; case 0x01a3: goto L_01a3; case 0x01a9: goto L_01a9; case 0x0991: goto L_0991; default: rt_jmpn(SEG(0x1845), RD16(DS,(uint16_t)(DI + 0xc)), 0x1845018eu); return; }  /* 018e jmp word ptr [di + 0xc] */
 L_0191:
  WR8(SS,(uint16_t)(BP - 0x20),op_or8(RD8(SS,(uint16_t)(BP - 0x20)), 0x2));  /* 0191 or byte ptr [bp - 0x20], 2 */
  CYC(2); POLL(); goto L_0175;  /* 0195 jmp 0x175 */
 L_0197:
  WR8(SS,(uint16_t)(BP - 0x20),op_or8(RD8(SS,(uint16_t)(BP - 0x20)), 0x4));  /* 0197 or byte ptr [bp - 0x20], 4 */
  CYC(2); POLL(); goto L_0175;  /* 019b jmp 0x175 */
 L_019d:
  WR8(SS,(uint16_t)(BP - 0x20),op_or8(RD8(SS,(uint16_t)(BP - 0x20)), 0x8));  /* 019d or byte ptr [bp - 0x20], 8 */
  CYC(2); POLL(); goto L_0175;  /* 01a1 jmp 0x175 */
 L_01a3:
  WR8(SS,(uint16_t)(BP - 0x20),op_or8(RD8(SS,(uint16_t)(BP - 0x20)), 0x40));  /* 01a3 or byte ptr [bp - 0x20], 0x40 */
  CYC(2); POLL(); goto L_0175;  /* 01a7 jmp 0x175 */
 L_01a9:
  WR16(SS,(uint16_t)(BP + 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x12)) + 0x2));  /* 01a9 add word ptr [bp + 0x12], 2 */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 01ad mov bx, word ptr [bp + 0x12] */
  AX = RD16(SS,(uint16_t)(BX - 0x2));  /* 01b0 mov ax, word ptr ss:[bx - 2] */
  WR16(SS,(uint16_t)(BP - 0x5a),AX);  /* 01b4 mov word ptr [bp - 0x5a], ax */
  AX = op_or16(AX, AX);  /* 01b7 or ax, ax */
  CYC(6); if (!SF) { goto L_01c4; }  /* 01b9 jns 0x1c4 */
  WR8(SS,(uint16_t)(BP - 0x20),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x20)) | 0x1));  /* 01bb or byte ptr [bp - 0x20], 1 */
  AX = (uint16_t)(-AX);  /* 01bf neg ax */
  WR16(SS,(uint16_t)(BP - 0x5a),AX);  /* 01c1 mov word ptr [bp - 0x5a], ax */
  CYC(3);
 L_01c4:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01c4 les bx, ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) + 1));  /* 01c7 inc word ptr [bp + 0xe] */
  AL = RD8(ES,BX);  /* 01ca mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 01cd cwde  */
  WR16(SS,(uint16_t)(BP - 0x64),AX);  /* 01ce mov word ptr [bp - 0x64], ax */
  CYC(6); goto L_0202;  /* 01d1 jmp 0x202 */
 L_01d3:
  WR16(SS,(uint16_t)(BP - 0x5a),0x0);  /* 01d3 mov word ptr [bp - 0x5a], 0 */
  CYC(2); goto L_01f8;  /* 01d8 jmp 0x1f8 */
 L_01da:
  AX = RD16(SS,(uint16_t)(BP - 0x5a));  /* 01da mov ax, word ptr [bp - 0x5a] */
  CX = 0xa;  /* 01dd mov cx, 0xa */
  op_imul16(CX, 0x184501e0u);  /* 01e0 imul cx */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x64)));  /* 01e2 add ax, word ptr [bp - 0x64] */
  AX = (uint16_t)(AX + 0xffd0);  /* 01e5 add ax, -0x30 */
  WR16(SS,(uint16_t)(BP - 0x5a),AX);  /* 01e8 mov word ptr [bp - 0x5a], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01eb les bx, ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) + 1));  /* 01ee inc word ptr [bp + 0xe] */
  AL = RD8(ES,BX);  /* 01f1 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 01f4 cwde  */
  WR16(SS,(uint16_t)(BP - 0x64),AX);  /* 01f5 mov word ptr [bp - 0x64], ax */
  CYC(11);
 L_01f8:
  BX = RD16(SS,(uint16_t)(BP - 0x64));  /* 01f8 mov bx, word ptr [bp - 0x64] */
  /* 01fb test byte ptr [bx + 0x1dc7], 4  -- folded into the jump below */
  CYC(3); if ((RD8(DS,(uint16_t)(BX + 0x1dc7)) & 0x4) != 0) { POLL(); goto L_01da; }  /* 0200 jne 0x1da */
 L_0202:
  AX = 0;  /* 0202 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x58),AX);  /* 0204 mov word ptr [bp - 0x58], ax */
  /* 0207 cmp word ptr [bp - 0x64], 0x2e  -- folded into the jump below */
  CYC(4); if (RD16(SS,(uint16_t)(BP - 0x64)) != 0x2e) { goto L_0274; }  /* 020b jne 0x274 */
  WR8(SS,(uint16_t)(BP - 0x20),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x20)) | 0x80));  /* 020d or byte ptr [bp - 0x20], 0x80 */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0211 les bx, ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) + 1));  /* 0214 inc word ptr [bp + 0xe] */
  AL = RD8(ES,BX);  /* 0217 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 021a cwde  */
  WR16(SS,(uint16_t)(BP - 0x64),AX);  /* 021b mov word ptr [bp - 0x64], ax */
  /* 021e cmp ax, 0x2a  -- folded into the jump below */
  CYC(8); if (AX != 0x2a) { goto L_026a; }  /* 0221 jne 0x26a */
  WR16(SS,(uint16_t)(BP + 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x12)) + 0x2));  /* 0223 add word ptr [bp + 0x12], 2 */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0227 mov bx, word ptr [bp + 0x12] */
  AX = RD16(SS,(uint16_t)(BX - 0x2));  /* 022a mov ax, word ptr ss:[bx - 2] */
  WR16(SS,(uint16_t)(BP - 0x58),AX);  /* 022e mov word ptr [bp - 0x58], ax */
  AX = op_or16(AX, AX);  /* 0231 or ax, ax */
  CYC(6); if (!SF) { goto L_023e; }  /* 0233 jns 0x23e */
  WR8(SS,(uint16_t)(BP - 0x20),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x20)) & 0x7f));  /* 0235 and byte ptr [bp - 0x20], 0x7f */
  WR16(SS,(uint16_t)(BP - 0x58),0x0);  /* 0239 mov word ptr [bp - 0x58], 0 */
  CYC(2);
 L_023e:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 023e les bx, ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) + 1));  /* 0241 inc word ptr [bp + 0xe] */
  AL = RD8(ES,BX);  /* 0244 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0247 cwde  */
  WR16(SS,(uint16_t)(BP - 0x64),AX);  /* 0248 mov word ptr [bp - 0x64], ax */
  CYC(6); goto L_0274;  /* 024b jmp 0x274 */
 L_024d:
  AX = RD16(SS,(uint16_t)(BP - 0x58));  /* 024d mov ax, word ptr [bp - 0x58] */
  CX = 0xa;  /* 0250 mov cx, 0xa */
  op_imul16(CX, 0x18450253u);  /* 0253 imul cx */
  AX = (uint16_t)(AX + BX);  /* 0255 add ax, bx */
  AX = (uint16_t)(AX + 0xffd0);  /* 0257 add ax, -0x30 */
  WR16(SS,(uint16_t)(BP - 0x58),AX);  /* 025a mov word ptr [bp - 0x58], ax */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 025d les bx, ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) + 1));  /* 0260 inc word ptr [bp + 0xe] */
  AL = RD8(ES,BX);  /* 0263 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0266 cwde  */
  WR16(SS,(uint16_t)(BP - 0x64),AX);  /* 0267 mov word ptr [bp - 0x64], ax */
  CYC(11);
 L_026a:
  BX = RD16(SS,(uint16_t)(BP - 0x64));  /* 026a mov bx, word ptr [bp - 0x64] */
  /* 026d test byte ptr [bx + 0x1dc7], 4  -- folded into the jump below */
  CYC(3); if ((RD8(DS,(uint16_t)(BX + 0x1dc7)) & 0x4) != 0) { POLL(); goto L_024d; }  /* 0272 jne 0x24d */
 L_0274:
  AX = RD16(SS,(uint16_t)(BP - 0x64));  /* 0274 mov ax, word ptr [bp - 0x64] */
  /* 0277 cmp ax, 0x6c  -- folded into the jump below */
  CYC(3); if (AX == 0x6c) { goto L_0288; }  /* 027a je 0x288 */
  /* 027c cmp ax, 0x68  -- folded into the jump below */
  CYC(2); if (AX == 0x68) { goto L_028e; }  /* 027f je 0x28e */
  op_sub16(AX, 0x4c);  /* 0281 cmp ax, 0x4c */
  CYC(2); if (ZF) { goto L_0294; }  /* 0284 je 0x294 */
  CYC(1); goto L_02a5;  /* 0286 jmp 0x2a5 */
 L_0288:
  WR8(SS,(uint16_t)(BP - 0x20),op_or8(RD8(SS,(uint16_t)(BP - 0x20)), 0x10));  /* 0288 or byte ptr [bp - 0x20], 0x10 */
  CYC(2); goto L_0298;  /* 028c jmp 0x298 */
 L_028e:
  WR8(SS,(uint16_t)(BP - 0x1f),op_or8(RD8(SS,(uint16_t)(BP - 0x1f)), 0x8));  /* 028e or byte ptr [bp - 0x1f], 8 */
  CYC(2); goto L_0298;  /* 0292 jmp 0x298 */
 L_0294:
  WR8(SS,(uint16_t)(BP - 0x20),op_or8(RD8(SS,(uint16_t)(BP - 0x20)), 0x20));  /* 0294 or byte ptr [bp - 0x20], 0x20 */
  CYC(1);
 L_0298:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0298 les bx, ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP + 0xe),op_inc16(RD16(SS,(uint16_t)(BP + 0xe))));  /* 029b inc word ptr [bp + 0xe] */
  AL = RD8(ES,BX);  /* 029e mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 02a1 cwde  */
  WR16(SS,(uint16_t)(BP - 0x64),AX);  /* 02a2 mov word ptr [bp - 0x64], ax */
  CYC(5);
 L_02a5:
  AX = RD16(SS,(uint16_t)(BP - 0x64));  /* 02a5 mov ax, word ptr [bp - 0x64] */
  DI = 0x19ce;  /* 02a8 mov di, 0x19ce */
  CX = 0x12;  /* 02ab mov cx, 0x12 */
  PUSH(DS);  /* 02ae push ds */
  ES = POP();  /* 02af pop es */
  CYC(6); str_scas16(2, DS);  /* 02b0 repne scasw ax, word ptr es:[di] */
  CYC(1); if (ZF) { goto L_02b7; }  /* 02b2 je 0x2b7 */
  CYC(1); goto L_0991;  /* 02b4 jmp 0x991 */
 L_02b7:
  CYC(1); switch (RD16(DS,(uint16_t)(DI + 0x22))) { case 0x02ba: goto L_02ba; case 0x0316: goto L_0316; case 0x031c: goto L_031c; case 0x033d: goto L_033d; case 0x0387: goto L_0387; case 0x038c: goto L_038c; case 0x039d: goto L_039d; case 0x03b6: goto L_03b6; case 0x03c7: goto L_03c7; case 0x03cb: goto L_03cb; case 0x0514: goto L_0514; case 0x0636: goto L_0636; case 0x0756: goto L_0756; case 0x083a: goto L_083a; default: rt_jmpn(SEG(0x1845), RD16(DS,(uint16_t)(DI + 0x22)), 0x184502b7u); return; }  /* 02b7 jmp word ptr [di + 0x22] */
 L_02ba:
  WR16(SS,(uint16_t)(BP + 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x12)) + 0x4));  /* 02ba add word ptr [bp + 0x12], 4 */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 02be mov bx, word ptr [bp + 0x12] */
  DX = RD16(SS,(uint16_t)(BX - 0x2));  /* 02c1 mov dx, word ptr ss:[bx - 2] */
  AX = RD16(SS,(uint16_t)(BX - 0x4));  /* 02c5 mov ax, word ptr ss:[bx - 4] */
  CX = DX;  /* 02c9 mov cx, dx */
  CX = op_or16(CX, AX);  /* 02cb or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 02cd mov word ptr [bp - 0x24], dx */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 02d0 mov word ptr [bp - 0x26], ax */
  CYC(9); if (!ZF) { goto L_02e1; }  /* 02d3 jne 0x2e1 */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 02d5 mov dx, word ptr [bp - 2] */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 02d8 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 02db mov word ptr [bp - 0x24], dx */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 02de mov word ptr [bp - 0x26], ax */
  CYC(4);
 L_02e1:
  PUSH(RD16(SS,(uint16_t)(BP - 0x24)));  /* 02e1 push word ptr [bp - 0x24] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 02e4 push word ptr [bp - 0x26] */
  CYC(3); CALLF(fn_1af6_0004, 0x02ec, SEG(0x1845));  /* 02e7 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 02ec add sp, 4 */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 02ef mov word ptr [bp - 0x22], ax */
  op_and8(RD8(SS,(uint16_t)(BP - 0x20)), 0x80);  /* 02f2 test byte ptr [bp - 0x20], 0x80 */
  CYC(4); if (!ZF) { goto L_02fb; }  /* 02f6 jne 0x2fb */
  CYC(1); goto L_0872;  /* 02f8 jmp 0x872 */
 L_02fb:
  /* 02fb cmp word ptr [bp - 0x58], ax  -- folded into the jump below */
  CYC(2); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x58)) >= (int16_t)AX) { goto L_0306; }  /* 02fe jge 0x306 */
  AX = RD16(SS,(uint16_t)(BP - 0x58));  /* 0300 mov ax, word ptr [bp - 0x58] */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 0303 mov word ptr [bp - 0x22], ax */
  CYC(2);
 L_0306:
  AX = 0;  /* 0306 xor ax, ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x22)), AX);  /* 0308 cmp word ptr [bp - 0x22], ax */
  CYC(3); if (SF) { goto L_0310; }  /* 030b js 0x310 */
  CYC(1); goto L_0872;  /* 030d jmp 0x872 */
 L_0310:
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 0310 mov word ptr [bp - 0x22], ax */
  CYC(2); goto L_0872;  /* 0313 jmp 0x872 */
 L_0316:
  WR8(SS,(uint16_t)(BP - 0x56),0x25);  /* 0316 mov byte ptr [bp - 0x56], 0x25 */
  CYC(2); goto L_032a;  /* 031a jmp 0x32a */
 L_031c:
  WR16(SS,(uint16_t)(BP + 0x12),op_add16(RD16(SS,(uint16_t)(BP + 0x12)), 0x2));  /* 031c add word ptr [bp + 0x12], 2 */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0320 mov bx, word ptr [bp + 0x12] */
  AX = RD16(SS,(uint16_t)(BX - 0x2));  /* 0323 mov ax, word ptr ss:[bx - 2] */
  WR8(SS,(uint16_t)(BP - 0x56),AL);  /* 0327 mov byte ptr [bp - 0x56], al */
  CYC(4);
 L_032a:
  DX = SS;  /* 032a mov dx, ss */
  AX = (uint16_t)(BP - 0x56);  /* 032c lea ax, [bp - 0x56] */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 032f mov word ptr [bp - 0x24], dx */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 0332 mov word ptr [bp - 0x26], ax */
  WR16(SS,(uint16_t)(BP - 0x22),0x1);  /* 0335 mov word ptr [bp - 0x22], 1 */
  CYC(6); goto L_0872;  /* 033a jmp 0x872 */
 L_033d:
  SI = 0xa;  /* 033d mov si, 0xa */
  AX = (uint16_t)(BP + 0x12);  /* 0340 lea ax, [bp + 0x12] */
  PUSH(AX);  /* 0343 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 0344 push word ptr [bp - 0x20] */
  CYC(5); CALL(fn_1845_099a, 0x034a);  /* 0347 call 0x99a */
  WR16(SS,(uint16_t)(BP - 0x60),DX);  /* 034a mov word ptr [bp - 0x60], dx */
  WR16(SS,(uint16_t)(BP - 0x62),AX);  /* 034d mov word ptr [bp - 0x62], ax */
  WR16(SS,(uint16_t)(BP - 0x5c),DX);  /* 0350 mov word ptr [bp - 0x5c], dx */
  WR16(SS,(uint16_t)(BP - 0x5e),AX);  /* 0353 mov word ptr [bp - 0x5e], ax */
  DX = op_or16(DX, DX);  /* 0356 or dx, dx */
  CYC(6); if ((!ZF&&SF==OF)) { goto L_0374; }  /* 0358 jg 0x374 */
  CYC(1); if ((SF!=OF)) { goto L_0360; }  /* 035a jl 0x360 */
  AX = op_or16(AX, AX);  /* 035c or ax, ax */
  CYC(2); if (!CF) { goto L_0374; }  /* 035e jae 0x374 */
 L_0360:
  WR16(SS,(uint16_t)(BP - 0x36),0x1);  /* 0360 mov word ptr [bp - 0x36], 1 */
  DX = (uint16_t)(-DX);  /* 0365 neg dx */
  AX = op_neg16(AX);  /* 0367 neg ax */
  DX = op_sbb16(DX, 0x0);  /* 0369 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x5c),DX);  /* 036c mov word ptr [bp - 0x5c], dx */
  WR16(SS,(uint16_t)(BP - 0x5e),AX);  /* 036f mov word ptr [bp - 0x5e], ax */
  CYC(7); goto L_0379;  /* 0372 jmp 0x379 */
 L_0374:
  WR16(SS,(uint16_t)(BP - 0x36),0x0);  /* 0374 mov word ptr [bp - 0x36], 0 */
  CYC(1);
 L_0379:
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 0379 push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 037c push word ptr [bp - 0x20] */
  CYC(3); CALL(fn_1845_0a56, 0x0382);  /* 037f call 0xa56 */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 0382 mov word ptr [bp - 0x2c], ax */
  CYC(2); goto L_03fe;  /* 0385 jmp 0x3fe */
 L_0387:
  SI = 0x2;  /* 0387 mov si, 2 */
  CYC(2); goto L_03a0;  /* 038a jmp 0x3a0 */
 L_038c:
  SI = 0x8;  /* 038c mov si, 8 */
  /* 038f test byte ptr [bp - 0x20], 8  -- folded into the jump below */
  CYC(3); if ((RD8(SS,(uint16_t)(BP - 0x20)) & 0x8) == 0) { goto L_03a0; }  /* 0393 je 0x3a0 */
  AX = 0x19a9;  /* 0395 mov ax, 0x19a9 */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 0398 mov word ptr [bp - 0x2c], ax */
  CYC(3); goto L_03a0;  /* 039b jmp 0x3a0 */
 L_039d:
  SI = 0xa;  /* 039d mov si, 0xa */
  CYC(1);
 L_03a0:
  AX = (uint16_t)(BP + 0x12);  /* 03a0 lea ax, [bp + 0x12] */
  PUSH(AX);  /* 03a3 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 03a4 mov ax, word ptr [bp - 0x20] */
  AH = op_or8(AH, 0x2);  /* 03a7 or ah, 2 */
  PUSH(AX);  /* 03aa push ax */
  CYC(6); CALL(fn_1845_099a, 0x03ae);  /* 03ab call 0x99a */
  WR16(SS,(uint16_t)(BP - 0x5c),DX);  /* 03ae mov word ptr [bp - 0x5c], dx */
  WR16(SS,(uint16_t)(BP - 0x5e),AX);  /* 03b1 mov word ptr [bp - 0x5e], ax */
  CYC(3); goto L_03fe;  /* 03b4 jmp 0x3fe */
 L_03b6:
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) | 0x450));  /* 03b6 or word ptr [bp - 0x20], 0x450 */
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 03bb mov ax, word ptr [bp - 0x20] */
  /* 03be test al, 0x80  -- folded into the jump below */
  CYC(4); if ((AL & 0x80) != 0) { goto L_03c7; }  /* 03c0 jne 0x3c7 */
  WR16(SS,(uint16_t)(BP - 0x58),0x9);  /* 03c2 mov word ptr [bp - 0x58], 9 */
  CYC(1);
 L_03c7:
  WR8(SS,(uint16_t)(BP - 0x1f),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x1f)) | 0x1));  /* 03c7 or byte ptr [bp - 0x1f], 1 */
  CYC(1);
 L_03cb:
  SI = 0x10;  /* 03cb mov si, 0x10 */
  AX = (uint16_t)(BP + 0x12);  /* 03ce lea ax, [bp + 0x12] */
  PUSH(AX);  /* 03d1 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 03d2 mov ax, word ptr [bp - 0x20] */
  AH = op_or8(AH, 0x2);  /* 03d5 or ah, 2 */
  PUSH(AX);  /* 03d8 push ax */
  CYC(7); CALL(fn_1845_099a, 0x03dc);  /* 03d9 call 0x99a */
  WR16(SS,(uint16_t)(BP - 0x5c),DX);  /* 03dc mov word ptr [bp - 0x5c], dx */
  WR16(SS,(uint16_t)(BP - 0x5e),AX);  /* 03df mov word ptr [bp - 0x5e], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x20));  /* 03e2 mov cx, word ptr [bp - 0x20] */
  /* 03e5 test cl, 8  -- folded into the jump below */
  CYC(5); if ((CL & 0x8) == 0) { goto L_03fe; }  /* 03e8 je 0x3fe */
  DX = op_or16(DX, AX);  /* 03ea or dx, ax */
  CYC(2); if (ZF) { goto L_03fe; }  /* 03ec je 0x3fe */
  /* 03ee test ch, 1  -- folded into the jump below */
  CYC(2); if ((CH & 0x1) == 0) { goto L_03f8; }  /* 03f1 je 0x3f8 */
  AX = 0x19ab;  /* 03f3 mov ax, 0x19ab */
  CYC(2); goto L_03fb;  /* 03f6 jmp 0x3fb */
 L_03f8:
  AX = 0x19ae;  /* 03f8 mov ax, 0x19ae */
  CYC(1);
 L_03fb:
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 03fb mov word ptr [bp - 0x2c], ax */
  CYC(1);
 L_03fe:
  AX = (uint16_t)(BP - 0x37);  /* 03fe lea ax, [bp - 0x37] */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 0401 mov word ptr [bp - 0x1a], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x5c));  /* 0404 mov ax, word ptr [bp - 0x5c] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x5e)));  /* 0407 or ax, word ptr [bp - 0x5e] */
  CYC(5); if (!ZF) { goto L_040f; }  /* 040a jne 0x40f */
  CYC(1); goto L_049b;  /* 040c jmp 0x49b */
 L_040f:
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 040f mov ax, word ptr [bp - 0x20] */
  AX = (uint16_t)(AX & 0x400);  /* 0412 and ax, 0x400 */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0415 mov word ptr [bp - 0x10], ax */
  AX = SI;  /* 0418 mov ax, si */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 041a cdq  */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 041b mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 041e mov word ptr [bp - 0xe], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0421 mov ax, word ptr [bp - 0x20] */
  AX = (uint16_t)(AX & 0x100);  /* 0424 and ax, 0x100 */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0427 mov word ptr [bp - 0xa], ax */
  CYC(10);
 L_042a:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x10)), 0x0);  /* 042a cmp word ptr [bp - 0x10], 0 */
  CYC(2); if (ZF) { goto L_0440; }  /* 042e je 0x440 */
  AX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0430 mov ax, word ptr [bp - 0x1a] */
  CX = (uint16_t)(BP - 0x3b);  /* 0433 lea cx, [bp - 0x3b] */
  op_sub16(AX, CX);  /* 0436 cmp ax, cx */
  CYC(4); if (!ZF) { goto L_0440; }  /* 0438 jne 0x440 */
  WR8(SS,(uint16_t)(BP - 0x18),0x3a);  /* 043a mov byte ptr [bp - 0x18], 0x3a */
  CYC(2); goto L_0485;  /* 043e jmp 0x485 */
 L_0440:
  DX = RD16(SS,(uint16_t)(BP - 0x5c));  /* 0440 mov dx, word ptr [bp - 0x5c] */
  AX = RD16(SS,(uint16_t)(BP - 0x5e));  /* 0443 mov ax, word ptr [bp - 0x5e] */
  CX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0446 mov cx, word ptr [bp - 0xc] */
  BX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0449 mov bx, word ptr [bp - 0xe] */
  CYC(5); CALLF(fn_1041_0040, 0x0451, SEG(0x1845));  /* 044c lcall 0x1041, 0x40 */
  BL = (uint8_t)(BL + 0x30);  /* 0451 add bl, 0x30 */
  WR8(SS,(uint16_t)(BP - 0x18),BL);  /* 0454 mov byte ptr [bp - 0x18], bl */
  op_sub8(RD8(SS,(uint16_t)(BP - 0x18)), 0x39);  /* 0457 cmp byte ptr [bp - 0x18], 0x39 */
  CYC(4); if ((ZF||SF!=OF)) { goto L_046e; }  /* 045b jle 0x46e */
  /* 045d cmp word ptr [bp - 0xa], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0xa)) == 0x0) { goto L_0468; }  /* 0461 je 0x468 */
  AX = 0x7;  /* 0463 mov ax, 7 */
  CYC(2); goto L_046b;  /* 0466 jmp 0x46b */
 L_0468:
  AX = 0x27;  /* 0468 mov ax, 0x27 */
  CYC(1);
 L_046b:
  WR8(SS,(uint16_t)(BP - 0x18),op_add8(RD8(SS,(uint16_t)(BP - 0x18)), AL));  /* 046b add byte ptr [bp - 0x18], al */
  CYC(1);
 L_046e:
  CX = RD16(SS,(uint16_t)(BP - 0xc));  /* 046e mov cx, word ptr [bp - 0xc] */
  BX = RD16(SS,(uint16_t)(BP - 0xe));  /* 0471 mov bx, word ptr [bp - 0xe] */
  AX = RD16(SS,(uint16_t)(BP - 0x5e));  /* 0474 mov ax, word ptr [bp - 0x5e] */
  DX = RD16(SS,(uint16_t)(BP - 0x5c));  /* 0477 mov dx, word ptr [bp - 0x5c] */
  CYC(5); CALLF(fn_1041_0040, 0x047f, SEG(0x1845));  /* 047a lcall 0x1041, 0x40 */
  WR16(SS,(uint16_t)(BP - 0x5e),AX);  /* 047f mov word ptr [bp - 0x5e], ax */
  WR16(SS,(uint16_t)(BP - 0x5c),DX);  /* 0482 mov word ptr [bp - 0x5c], dx */
  CYC(2);
 L_0485:
  AL = RD8(SS,(uint16_t)(BP - 0x18));  /* 0485 mov al, byte ptr [bp - 0x18] */
  BX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0488 mov bx, word ptr [bp - 0x1a] */
  WR8(SS,BX,AL);  /* 048b mov byte ptr ss:[bx], al */
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1a)) - 1));  /* 048e dec word ptr [bp - 0x1a] */
  AX = RD16(SS,(uint16_t)(BP - 0x5c));  /* 0491 mov ax, word ptr [bp - 0x5c] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x5e)));  /* 0494 or ax, word ptr [bp - 0x5e] */
  CYC(7); if (!ZF) { POLL(); goto L_042a; }  /* 0497 jne 0x42a */
  CYC(1); goto L_04a7;  /* 0499 jmp 0x4a7 */
 L_049b:
  /* 049b cmp word ptr [bp - 0x58], 0  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP - 0x58)) != 0x0) { goto L_04ac; }  /* 049f jne 0x4ac */
  /* 04a1 test byte ptr [bp - 0x20], 0x80  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x20)) & 0x80) == 0) { goto L_04ac; }  /* 04a5 je 0x4ac */
 L_04a7:
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1a)) + 1));  /* 04a7 inc word ptr [bp - 0x1a] */
  CYC(2); goto L_04b0;  /* 04aa jmp 0x4b0 */
 L_04ac:
  WR8(SS,(uint16_t)(BP - 0x37),0x30);  /* 04ac mov byte ptr [bp - 0x37], 0x30 */
  CYC(1);
 L_04b0:
  AX = (uint16_t)(BP - 0x36);  /* 04b0 lea ax, [bp - 0x36] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x1a)));  /* 04b3 sub ax, word ptr [bp - 0x1a] */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 04b6 mov word ptr [bp - 0x22], ax */
  AX = 0x20;  /* 04b9 mov ax, 0x20 */
  /* 04bc cmp word ptr [bp - 0x58], ax  -- folded into the jump below */
  CYC(6); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x58)) <= (int16_t)AX) { goto L_04c4; }  /* 04bf jle 0x4c4 */
  WR16(SS,(uint16_t)(BP - 0x58),AX);  /* 04c1 mov word ptr [bp - 0x58], ax */
  CYC(1);
 L_04c4:
  AX = RD16(SS,(uint16_t)(BP - 0x58));  /* 04c4 mov ax, word ptr [bp - 0x58] */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x22)), AX);  /* 04c7 cmp word ptr [bp - 0x22], ax */
  CYC(3); if ((SF==OF)) { goto L_0506; }  /* 04ca jge 0x506 */
  SI = AX;  /* 04cc mov si, ax */
  SI = (uint16_t)(SI - RD16(SS,(uint16_t)(BP - 0x22)));  /* 04ce sub si, word ptr [bp - 0x22] */
  DX = RD16(SS,(uint16_t)(BP - 0x20));  /* 04d1 mov dx, word ptr [bp - 0x20] */
  DX = (uint16_t)(DX & 0x400);  /* 04d4 and dx, 0x400 */
  CYC(5); goto L_04f9;  /* 04d8 jmp 0x4f9 */
 L_04da:
  WR16(SS,(uint16_t)(BP - 0x1a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1a)) - 1));  /* 04da dec word ptr [bp - 0x1a] */
  DX = op_or16(DX, DX);  /* 04dd or dx, dx */
  CYC(3); if (ZF) { goto L_04f0; }  /* 04df je 0x4f0 */
  AX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 04e1 mov ax, word ptr [bp - 0x1a] */
  CX = (uint16_t)(BP - 0x3b);  /* 04e4 lea cx, [bp - 0x3b] */
  /* 04e7 cmp ax, cx  -- folded into the jump below */
  CYC(4); if (AX != CX) { goto L_04f0; }  /* 04e9 jne 0x4f0 */
  AX = 0x3a;  /* 04eb mov ax, 0x3a */
  CYC(2); goto L_04f3;  /* 04ee jmp 0x4f3 */
 L_04f0:
  AX = 0x30;  /* 04f0 mov ax, 0x30 */
  CYC(1);
 L_04f3:
  BX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 04f3 mov bx, word ptr [bp - 0x1a] */
  WR8(SS,BX,AL);  /* 04f6 mov byte ptr ss:[bx], al */
  CYC(2);
 L_04f9:
  AX = SI;  /* 04f9 mov ax, si */
  SI = (uint16_t)(SI - 1);  /* 04fb dec si */
  AX = op_or16(AX, AX);  /* 04fc or ax, ax */
  CYC(4); if (!ZF) { POLL(); goto L_04da; }  /* 04fe jne 0x4da */
  AX = RD16(SS,(uint16_t)(BP - 0x58));  /* 0500 mov ax, word ptr [bp - 0x58] */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 0503 mov word ptr [bp - 0x22], ax */
  CYC(2);
 L_0506:
  AX = RD16(SS,(uint16_t)(BP - 0x1a));  /* 0506 mov ax, word ptr [bp - 0x1a] */
  CX = SS;  /* 0509 mov cx, ss */
  WR16(SS,(uint16_t)(BP - 0x24),CX);  /* 050b mov word ptr [bp - 0x24], cx */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 050e mov word ptr [bp - 0x26], ax */
  CYC(5); goto L_0872;  /* 0511 jmp 0x872 */
 L_0514:
  WR8(SS,(uint16_t)(BP - 0x1c),0x0);  /* 0514 mov byte ptr [bp - 0x1c], 0 */
  /* 0518 test byte ptr [bp - 0x20], 0x80  -- folded into the jump below */
  CYC(3); if ((RD8(SS,(uint16_t)(BP - 0x20)) & 0x80) != 0) { goto L_0523; }  /* 051c jne 0x523 */
  WR16(SS,(uint16_t)(BP - 0x58),0x6);  /* 051e mov word ptr [bp - 0x58], 6 */
  CYC(1);
 L_0523:
  WR16(SS,(uint16_t)(BP + 0x12),op_add16(RD16(SS,(uint16_t)(BP + 0x12)), 0x8));  /* 0523 add word ptr [bp + 0x12], 8 */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0527 mov bx, word ptr [bp + 0x12] */
  AX = RD16(SS,(uint16_t)(BX - 0x2));  /* 052a mov ax, word ptr ss:[bx - 2] */
  CX = RD16(SS,(uint16_t)(BX - 0x6));  /* 052e mov cx, word ptr ss:[bx - 6] */
  DX = RD16(SS,(uint16_t)(BX - 0x8));  /* 0532 mov dx, word ptr ss:[bx - 8] */
  BX = RD16(SS,(uint16_t)(BX - 0x4));  /* 0536 mov bx, word ptr ss:[bx - 4] */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 053a mov word ptr [bp - 0x2e], ax */
  WR16(SS,(uint16_t)(BP - 0x30),BX);  /* 053d mov word ptr [bp - 0x30], bx */
  WR16(SS,(uint16_t)(BP - 0x32),CX);  /* 0540 mov word ptr [bp - 0x32], cx */
  WR16(SS,(uint16_t)(BP - 0x34),DX);  /* 0543 mov word ptr [bp - 0x34], dx */
  PUSH(AX);  /* 0546 push ax */
  PUSH(BX);  /* 0547 push bx */
  PUSH(CX);  /* 0548 push cx */
  PUSH(DX);  /* 0549 push dx */
  CYC(15); CALLF(fn_0e60_0dca, 0x054f, SEG(0x1845));  /* 054a lcall 0xe60, 0xdca */
  SP = (uint16_t)(SP + 0x8);  /* 054f add sp, 8 */
  SI = AX;  /* 0552 mov si, ax */
  op_sub16(SI, 0x2);  /* 0554 cmp si, 2 */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_055c; }  /* 0557 jg 0x55c */
  CYC(1); goto L_079d;  /* 0559 jmp 0x79d */
 L_055c:
  PUSH(SS);  /* 055c push ss */
  AX = (uint16_t)(BP - 0x36);  /* 055d lea ax, [bp - 0x36] */
  PUSH(AX);  /* 0560 push ax */
  PUSH(SS);  /* 0561 push ss */
  AX = (uint16_t)(BP - 0x1e);  /* 0562 lea ax, [bp - 0x1e] */
  PUSH(AX);  /* 0565 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x58)));  /* 0566 push word ptr [bp - 0x58] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0569 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 056c push word ptr [bp - 0x30] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 056f push word ptr [bp - 0x32] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 0572 push word ptr [bp - 0x34] */
  CYC(12); CALLF(fn_2047_002a, 0x057a, SEG(0x1845));  /* 0575 lcall 0x2047, 0x2a */
  SP = op_add16(SP, 0x12);  /* 057a add sp, 0x12 */
  WR16(SS,(uint16_t)(BP - 0x28),DX);  /* 057d mov word ptr [bp - 0x28], dx */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0580 mov word ptr [bp - 0x2a], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 0583 push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 0586 push word ptr [bp - 0x20] */
  CYC(6); CALL(fn_1845_0a56, 0x058c);  /* 0589 call 0xa56 */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 058c mov word ptr [bp - 0x2c], ax */
  SI = (uint16_t)(BP - 0x56);  /* 058f lea si, [bp - 0x56] */
  /* 0592 cmp word ptr [bp - 0x1e], 0  -- folded into the jump below */
  CYC(4); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x1e)) > (int16_t)0x0) { goto L_05b3; }  /* 0596 jg 0x5b3 */
  BX = SI;  /* 0598 mov bx, si */
  SI = (uint16_t)(SI + 1);  /* 059a inc si */
  WR8(SS,BX,0x30);  /* 059b mov byte ptr ss:[bx], 0x30 */
  CYC(4); goto L_05b3;  /* 059f jmp 0x5b3 */
 L_05a1:
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05a1 les bx, ptr [bp - 0x2a] */
  WR16(SS,(uint16_t)(BP - 0x2a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2a)) + 1));  /* 05a4 inc word ptr [bp - 0x2a] */
  AL = RD8(ES,BX);  /* 05a7 mov al, byte ptr es:[bx] */
  BX = SI;  /* 05aa mov bx, si */
  SI = (uint16_t)(SI + 1);  /* 05ac inc si */
  WR8(SS,BX,AL);  /* 05ad mov byte ptr ss:[bx], al */
  WR16(SS,(uint16_t)(BP - 0x1e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e)) - 1));  /* 05b0 dec word ptr [bp - 0x1e] */
  CYC(7);
 L_05b3:
  AX = 0;  /* 05b3 xor ax, ax */
  /* 05b5 cmp word ptr [bp - 0x1e], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x1e)) <= (int16_t)AX) { goto L_05c1; }  /* 05b8 jle 0x5c1 */
  CX = (uint16_t)(BP - 0x37);  /* 05ba lea cx, [bp - 0x37] */
  /* 05bd cmp si, cx  -- folded into the jump below */
  CYC(3); if (SI < CX) { POLL(); goto L_05a1; }  /* 05bf jb 0x5a1 */
 L_05c1:
  /* 05c1 cmp word ptr [bp - 0x58], ax  -- folded into the jump below */
  CYC(2); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x58)) > (int16_t)AX) { goto L_05cc; }  /* 05c4 jg 0x5cc */
  /* 05c6 test byte ptr [bp - 0x20], 8  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x20)) & 0x8) == 0) { goto L_0629; }  /* 05ca je 0x629 */
 L_05cc:
  BX = SI;  /* 05cc mov bx, si */
  SI = (uint16_t)(SI + 1);  /* 05ce inc si */
  WR8(SS,BX,0x2e);  /* 05cf mov byte ptr ss:[bx], 0x2e */
  CYC(4); goto L_05e2;  /* 05d3 jmp 0x5e2 */
 L_05d5:
  BX = SI;  /* 05d5 mov bx, si */
  SI = (uint16_t)(SI + 1);  /* 05d7 inc si */
  WR8(SS,BX,0x30);  /* 05d8 mov byte ptr ss:[bx], 0x30 */
  WR16(SS,(uint16_t)(BP - 0x1e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1e)) + 1));  /* 05dc inc word ptr [bp - 0x1e] */
  WR16(SS,(uint16_t)(BP - 0x58),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x58)) - 1));  /* 05df dec word ptr [bp - 0x58] */
  CYC(5);
 L_05e2:
  AX = 0;  /* 05e2 xor ax, ax */
  /* 05e4 cmp word ptr [bp - 0x1e], ax  -- folded into the jump below */
  CYC(3); if ((int16_t)(RD16(SS,(uint16_t)(BP - 0x1e)) - AX) >= 0) { goto L_0606; }  /* 05e7 jns 0x606 */
  /* 05e9 cmp word ptr [bp - 0x58], ax  -- folded into the jump below */
  CYC(2); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x58)) <= (int16_t)AX) { goto L_0606; }  /* 05ec jle 0x606 */
  AX = (uint16_t)(BP - 0x36);  /* 05ee lea ax, [bp - 0x36] */
  /* 05f1 cmp si, ax  -- folded into the jump below */
  CYC(3); if (SI >= AX) { goto L_0606; }  /* 05f3 jae 0x606 */
  CYC(1); POLL(); goto L_05d5;  /* 05f5 jmp 0x5d5 */
 L_05f7:
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 05f7 les bx, ptr [bp - 0x2a] */
  WR16(SS,(uint16_t)(BP - 0x2a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2a)) + 1));  /* 05fa inc word ptr [bp - 0x2a] */
  AL = RD8(ES,BX);  /* 05fd mov al, byte ptr es:[bx] */
  BX = SI;  /* 0600 mov bx, si */
  SI = (uint16_t)(SI + 1);  /* 0602 inc si */
  WR8(SS,BX,AL);  /* 0603 mov byte ptr ss:[bx], al */
  CYC(6);
 L_0606:
  AX = RD16(SS,(uint16_t)(BP - 0x58));  /* 0606 mov ax, word ptr [bp - 0x58] */
  WR16(SS,(uint16_t)(BP - 0x58),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x58)) - 1));  /* 0609 dec word ptr [bp - 0x58] */
  AX = op_or16(AX, AX);  /* 060c or ax, ax */
  CYC(4); if ((ZF||SF!=OF)) { goto L_0617; }  /* 060e jle 0x617 */
  AX = (uint16_t)(BP - 0x36);  /* 0610 lea ax, [bp - 0x36] */
  /* 0613 cmp si, ax  -- folded into the jump below */
  CYC(3); if (SI < AX) { POLL(); goto L_05f7; }  /* 0615 jb 0x5f7 */
 L_0617:
  /* 0617 cmp byte ptr [bp - 0x1c], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x1c)) == 0x0) { goto L_0629; }  /* 061b je 0x629 */
  op_and8(RD8(SS,(uint16_t)(BP - 0x20)), 0x8);  /* 061d test byte ptr [bp - 0x20], 8 */
  CYC(2); if (!ZF) { goto L_0629; }  /* 0621 jne 0x629 */
  PUSH(SI);  /* 0623 push si */
  CYC(2); CALL(fn_1845_0a80, 0x0627);  /* 0624 call 0xa80 */
  SI = AX;  /* 0627 mov si, ax */
  CYC(1);
 L_0629:
  AX = SI;  /* 0629 mov ax, si */
  CX = (uint16_t)(BP - 0x56);  /* 062b lea cx, [bp - 0x56] */
  AX = op_sub16(AX, CX);  /* 062e sub ax, cx */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 0630 mov word ptr [bp - 0x22], ax */
  CYC(5); goto L_07e7;  /* 0633 jmp 0x7e7 */
 L_0636:
  WR8(SS,(uint16_t)(BP - 0x1c),0x0);  /* 0636 mov byte ptr [bp - 0x1c], 0 */
  /* 063a test byte ptr [bp - 0x20], 0x80  -- folded into the jump below */
  CYC(3); if ((RD8(SS,(uint16_t)(BP - 0x20)) & 0x80) != 0) { goto L_0645; }  /* 063e jne 0x645 */
  WR16(SS,(uint16_t)(BP - 0x58),0x6);  /* 0640 mov word ptr [bp - 0x58], 6 */
  CYC(1);
 L_0645:
  WR16(SS,(uint16_t)(BP + 0x12),op_add16(RD16(SS,(uint16_t)(BP + 0x12)), 0x8));  /* 0645 add word ptr [bp + 0x12], 8 */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0649 mov bx, word ptr [bp + 0x12] */
  AX = RD16(SS,(uint16_t)(BX - 0x2));  /* 064c mov ax, word ptr ss:[bx - 2] */
  CX = RD16(SS,(uint16_t)(BX - 0x6));  /* 0650 mov cx, word ptr ss:[bx - 6] */
  DX = RD16(SS,(uint16_t)(BX - 0x8));  /* 0654 mov dx, word ptr ss:[bx - 8] */
  BX = RD16(SS,(uint16_t)(BX - 0x4));  /* 0658 mov bx, word ptr ss:[bx - 4] */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 065c mov word ptr [bp - 0x2e], ax */
  WR16(SS,(uint16_t)(BP - 0x30),BX);  /* 065f mov word ptr [bp - 0x30], bx */
  WR16(SS,(uint16_t)(BP - 0x32),CX);  /* 0662 mov word ptr [bp - 0x32], cx */
  WR16(SS,(uint16_t)(BP - 0x34),DX);  /* 0665 mov word ptr [bp - 0x34], dx */
  PUSH(AX);  /* 0668 push ax */
  PUSH(BX);  /* 0669 push bx */
  PUSH(CX);  /* 066a push cx */
  PUSH(DX);  /* 066b push dx */
  CYC(15); CALLF(fn_0e60_0dca, 0x0671, SEG(0x1845));  /* 066c lcall 0xe60, 0xdca */
  SP = (uint16_t)(SP + 0x8);  /* 0671 add sp, 8 */
  SI = AX;  /* 0674 mov si, ax */
  op_sub16(SI, 0x2);  /* 0676 cmp si, 2 */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_067e; }  /* 0679 jg 0x67e */
  CYC(1); goto L_079d;  /* 067b jmp 0x79d */
 L_067e:
  PUSH(SS);  /* 067e push ss */
  AX = (uint16_t)(BP - 0x36);  /* 067f lea ax, [bp - 0x36] */
  PUSH(AX);  /* 0682 push ax */
  PUSH(SS);  /* 0683 push ss */
  AX = (uint16_t)(BP - 0x1e);  /* 0684 lea ax, [bp - 0x1e] */
  PUSH(AX);  /* 0687 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x58));  /* 0688 mov ax, word ptr [bp - 0x58] */
  AX = op_inc16(AX);  /* 068b inc ax */
  PUSH(AX);  /* 068c push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 068d push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 0690 push word ptr [bp - 0x30] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 0693 push word ptr [bp - 0x32] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 0696 push word ptr [bp - 0x34] */
  CYC(14); CALLF(fn_2047_0004, 0x069e, SEG(0x1845));  /* 0699 lcall 0x2047, 4 */
  SP = op_add16(SP, 0x12);  /* 069e add sp, 0x12 */
  WR16(SS,(uint16_t)(BP - 0x28),DX);  /* 06a1 mov word ptr [bp - 0x28], dx */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 06a4 mov word ptr [bp - 0x2a], ax */
  CYC(3);
 L_06a7:
  PUSH(RD16(SS,(uint16_t)(BP - 0x36)));  /* 06a7 push word ptr [bp - 0x36] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 06aa push word ptr [bp - 0x20] */
  CYC(3); CALL(fn_1845_0a56, 0x06b0);  /* 06ad call 0xa56 */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 06b0 mov word ptr [bp - 0x2c], ax */
  AX = (uint16_t)(BP - 0x56);  /* 06b3 lea ax, [bp - 0x56] */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 06b6 mov word ptr [bp - 0x16], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06b9 les bx, ptr [bp - 0x2a] */
  WR16(SS,(uint16_t)(BP - 0x2a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2a)) + 1));  /* 06bc inc word ptr [bp - 0x2a] */
  AL = RD8(ES,BX);  /* 06bf mov al, byte ptr es:[bx] */
  BX = RD16(SS,(uint16_t)(BP - 0x16));  /* 06c2 mov bx, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0x16),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x16)) + 1));  /* 06c5 inc word ptr [bp - 0x16] */
  WR8(SS,BX,AL);  /* 06c8 mov byte ptr ss:[bx], al */
  /* 06cb cmp word ptr [bp - 0x58], 0  -- folded into the jump below */
  CYC(11); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x58)) > (int16_t)0x0) { goto L_06d8; }  /* 06cf jg 0x6d8 */
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 06d1 mov ax, word ptr [bp - 0x20] */
  /* 06d4 test al, 8  -- folded into the jump below */
  CYC(3); if ((AL & 0x8) == 0) { goto L_071f; }  /* 06d6 je 0x71f */
 L_06d8:
  BX = RD16(SS,(uint16_t)(BP - 0x16));  /* 06d8 mov bx, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0x16),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x16)) + 1));  /* 06db inc word ptr [bp - 0x16] */
  WR8(SS,BX,0x2e);  /* 06de mov byte ptr ss:[bx], 0x2e */
  CYC(4); goto L_06f6;  /* 06e2 jmp 0x6f6 */
 L_06e4:
  { uint16_t a_ = (uint16_t)(BP - 0x2a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 06e4 les bx, ptr [bp - 0x2a] */
  WR16(SS,(uint16_t)(BP - 0x2a),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2a)) + 1));  /* 06e7 inc word ptr [bp - 0x2a] */
  AL = RD8(ES,BX);  /* 06ea mov al, byte ptr es:[bx] */
  BX = RD16(SS,(uint16_t)(BP - 0x16));  /* 06ed mov bx, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0x16),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x16)) + 1));  /* 06f0 inc word ptr [bp - 0x16] */
  WR8(SS,BX,AL);  /* 06f3 mov byte ptr ss:[bx], al */
  CYC(6);
 L_06f6:
  AX = RD16(SS,(uint16_t)(BP - 0x58));  /* 06f6 mov ax, word ptr [bp - 0x58] */
  WR16(SS,(uint16_t)(BP - 0x58),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x58)) - 1));  /* 06f9 dec word ptr [bp - 0x58] */
  AX = op_or16(AX, AX);  /* 06fc or ax, ax */
  CYC(4); if ((ZF||SF!=OF)) { goto L_070a; }  /* 06fe jle 0x70a */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0700 mov ax, word ptr [bp - 0x16] */
  CX = (uint16_t)(BP - 0x3b);  /* 0703 lea cx, [bp - 0x3b] */
  /* 0706 cmp ax, cx  -- folded into the jump below */
  CYC(4); if (AX < CX) { POLL(); goto L_06e4; }  /* 0708 jb 0x6e4 */
 L_070a:
  /* 070a cmp byte ptr [bp - 0x1c], 0  -- folded into the jump below */
  CYC(2); if (RD8(SS,(uint16_t)(BP - 0x1c)) == 0x0) { goto L_071f; }  /* 070e je 0x71f */
  op_and8(RD8(SS,(uint16_t)(BP - 0x20)), 0x8);  /* 0710 test byte ptr [bp - 0x20], 8 */
  CYC(2); if (!ZF) { goto L_071f; }  /* 0714 jne 0x71f */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 0716 push word ptr [bp - 0x16] */
  CYC(2); CALL(fn_1845_0a80, 0x071c);  /* 0719 call 0xa80 */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 071c mov word ptr [bp - 0x16], ax */
  CYC(1);
 L_071f:
  AL = RD8(SS,(uint16_t)(BP - 0x64));  /* 071f mov al, byte ptr [bp - 0x64] */
  BX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0722 mov bx, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0x16),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x16)) + 1));  /* 0725 inc word ptr [bp - 0x16] */
  WR8(SS,BX,AL);  /* 0728 mov byte ptr ss:[bx], al */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 072b mov ax, word ptr [bp - 0x2e] */
  AX = (uint16_t)(AX << 1);  /* 072e shl ax, 1 */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x30)));  /* 0730 or ax, word ptr [bp - 0x30] */
  AX = (uint16_t)(AX | RD16(SS,(uint16_t)(BP - 0x32)));  /* 0733 or ax, word ptr [bp - 0x32] */
  AX = op_or16(AX, RD16(SS,(uint16_t)(BP - 0x34)));  /* 0736 or ax, word ptr [bp - 0x34] */
  CYC(10); if (ZF) { goto L_073e; }  /* 0739 je 0x73e */
  WR16(SS,(uint16_t)(BP - 0x1e),op_dec16(RD16(SS,(uint16_t)(BP - 0x1e))));  /* 073b dec word ptr [bp - 0x1e] */
  CYC(1);
 L_073e:
  AX = (uint16_t)(BP - 0x16);  /* 073e lea ax, [bp - 0x16] */
  PUSH(AX);  /* 0741 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 0742 push word ptr [bp - 0x1e] */
  CYC(4); CALL(fn_1845_09f0, 0x0748);  /* 0745 call 0x9f0 */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0748 mov ax, word ptr [bp - 0x16] */
  CX = (uint16_t)(BP - 0x56);  /* 074b lea cx, [bp - 0x56] */
  AX = op_sub16(AX, CX);  /* 074e sub ax, cx */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 0750 mov word ptr [bp - 0x22], ax */
  CYC(5); goto L_07e7;  /* 0753 jmp 0x7e7 */
 L_0756:
  WR8(SS,(uint16_t)(BP - 0x1c),0x1);  /* 0756 mov byte ptr [bp - 0x1c], 1 */
  /* 075a test byte ptr [bp - 0x20], 0x80  -- folded into the jump below */
  CYC(3); if ((RD8(SS,(uint16_t)(BP - 0x20)) & 0x80) != 0) { goto L_0765; }  /* 075e jne 0x765 */
  WR16(SS,(uint16_t)(BP - 0x58),0x6);  /* 0760 mov word ptr [bp - 0x58], 6 */
  CYC(1);
 L_0765:
  WR16(SS,(uint16_t)(BP + 0x12),op_add16(RD16(SS,(uint16_t)(BP + 0x12)), 0x8));  /* 0765 add word ptr [bp + 0x12], 8 */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 0769 mov bx, word ptr [bp + 0x12] */
  AX = RD16(SS,(uint16_t)(BX - 0x2));  /* 076c mov ax, word ptr ss:[bx - 2] */
  CX = RD16(SS,(uint16_t)(BX - 0x6));  /* 0770 mov cx, word ptr ss:[bx - 6] */
  DX = RD16(SS,(uint16_t)(BX - 0x8));  /* 0774 mov dx, word ptr ss:[bx - 8] */
  BX = RD16(SS,(uint16_t)(BX - 0x4));  /* 0778 mov bx, word ptr ss:[bx - 4] */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 077c mov word ptr [bp - 0x2e], ax */
  WR16(SS,(uint16_t)(BP - 0x30),BX);  /* 077f mov word ptr [bp - 0x30], bx */
  WR16(SS,(uint16_t)(BP - 0x32),CX);  /* 0782 mov word ptr [bp - 0x32], cx */
  WR16(SS,(uint16_t)(BP - 0x34),DX);  /* 0785 mov word ptr [bp - 0x34], dx */
  PUSH(AX);  /* 0788 push ax */
  PUSH(BX);  /* 0789 push bx */
  PUSH(CX);  /* 078a push cx */
  PUSH(DX);  /* 078b push dx */
  CYC(15); CALLF(fn_0e60_0dca, 0x0791, SEG(0x1845));  /* 078c lcall 0xe60, 0xdca */
  SP = (uint16_t)(SP + 0x8);  /* 0791 add sp, 8 */
  SI = AX;  /* 0794 mov si, ax */
  AX = 0x2;  /* 0796 mov ax, 2 */
  op_sub16(SI, AX);  /* 0799 cmp si, ax */
  CYC(5); if ((!ZF&&SF==OF)) { goto L_07f4; }  /* 079b jg 0x7f4 */
 L_079d:
  WR8(SS,(uint16_t)(BP - 0x20),(uint8_t)(RD8(SS,(uint16_t)(BP - 0x20)) & 0xb7));  /* 079d and byte ptr [bp - 0x20], 0xb7 */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 07a1 mov ax, word ptr [bp - 0x2e] */
  AX = op_and16(AX, 0x8000);  /* 07a4 and ax, 0x8000 */
  PUSH(AX);  /* 07a7 push ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 07a8 push word ptr [bp - 0x20] */
  CYC(6); CALL(fn_1845_0a56, 0x07ae);  /* 07ab call 0xa56 */
  WR16(SS,(uint16_t)(BP - 0x2c),AX);  /* 07ae mov word ptr [bp - 0x2c], ax */
  AX = SI;  /* 07b1 mov ax, si */
  CX = 0x5;  /* 07b3 mov cx, 5 */
  op_mul16(CX, 0x184507b6u);  /* 07b6 mul cx */
  BX = AX;  /* 07b8 mov bx, ax */
  BX = (uint16_t)(BX + 0x198e);  /* 07ba add bx, 0x198e */
  CX = DS;  /* 07be mov cx, ds */
  ES = CX;  /* 07c0 mov es, cx */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 07c2 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 07c6 mov ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x54),DX);  /* 07c9 mov word ptr [bp - 0x54], dx */
  WR16(SS,(uint16_t)(BP - 0x56),AX);  /* 07cc mov word ptr [bp - 0x56], ax */
  op_and8(RD8(SS,(uint16_t)(BP - 0x64)), 0x20);  /* 07cf test byte ptr [bp - 0x64], 0x20 */
  CYC(14); if (!ZF) { goto L_07df; }  /* 07d3 jne 0x7df */
  WR16(SS,(uint16_t)(BP - 0x56),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x56)) & 0xdfdf));  /* 07d5 and word ptr [bp - 0x56], 0xdfdf */
  WR16(SS,(uint16_t)(BP - 0x54),op_and16(RD16(SS,(uint16_t)(BP - 0x54)), 0xdfdf));  /* 07da and word ptr [bp - 0x54], 0xdfdf */
  CYC(2);
 L_07df:
  AL = RD8(DS,(uint16_t)(SI + 0x199e));  /* 07df mov al, byte ptr [si + 0x199e] */
  AX = (uint16_t)(int8_t)AL;  /* 07e3 cwde  */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 07e4 mov word ptr [bp - 0x22], ax */
  CYC(3);
 L_07e7:
  DX = SS;  /* 07e7 mov dx, ss */
  AX = (uint16_t)(BP - 0x56);  /* 07e9 lea ax, [bp - 0x56] */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 07ec mov word ptr [bp - 0x24], dx */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 07ef mov word ptr [bp - 0x26], ax */
  CYC(5); goto L_0872;  /* 07f2 jmp 0x872 */
 L_07f4:
  PUSH(SS);  /* 07f4 push ss */
  BX = (uint16_t)(BP - 0x36);  /* 07f5 lea bx, [bp - 0x36] */
  PUSH(BX);  /* 07f8 push bx */
  PUSH(SS);  /* 07f9 push ss */
  BX = (uint16_t)(BP - 0x1e);  /* 07fa lea bx, [bp - 0x1e] */
  PUSH(BX);  /* 07fd push bx */
  CX = RD16(SS,(uint16_t)(BP - 0x58));  /* 07fe mov cx, word ptr [bp - 0x58] */
  CX = op_inc16(CX);  /* 0801 inc cx */
  PUSH(CX);  /* 0802 push cx */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2e)));  /* 0803 push word ptr [bp - 0x2e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x30)));  /* 0806 push word ptr [bp - 0x30] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x32)));  /* 0809 push word ptr [bp - 0x32] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x34)));  /* 080c push word ptr [bp - 0x34] */
  CYC(14); CALLF(fn_2047_0004, 0x0814, SEG(0x1845));  /* 080f lcall 0x2047, 4 */
  SP = (uint16_t)(SP + 0x12);  /* 0814 add sp, 0x12 */
  WR16(SS,(uint16_t)(BP - 0x28),DX);  /* 0817 mov word ptr [bp - 0x28], dx */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 081a mov word ptr [bp - 0x2a], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 081d mov ax, word ptr [bp - 0x1e] */
  /* 0820 cmp ax, -3  -- folded into the jump below */
  CYC(6); if ((int16_t)AX < (int16_t)0xfffd) { goto L_082a; }  /* 0823 jl 0x82a */
  /* 0825 cmp ax, word ptr [bp - 0x58]  -- folded into the jump below */
  CYC(2); if ((int16_t)AX <= (int16_t)RD16(SS,(uint16_t)(BP - 0x58))) { goto L_0831; }  /* 0828 jle 0x831 */
 L_082a:
  WR16(SS,(uint16_t)(BP - 0x64),op_add16(RD16(SS,(uint16_t)(BP - 0x64)), 0xfffe));  /* 082a add word ptr [bp - 0x64], -2 */
  CYC(2); POLL(); goto L_06a7;  /* 082e jmp 0x6a7 */
 L_0831:
  AX = RD16(SS,(uint16_t)(BP - 0x1e));  /* 0831 mov ax, word ptr [bp - 0x1e] */
  WR16(SS,(uint16_t)(BP - 0x58),op_sub16(RD16(SS,(uint16_t)(BP - 0x58)), AX));  /* 0834 sub word ptr [bp - 0x58], ax */
  CYC(3); POLL(); goto L_055c;  /* 0837 jmp 0x55c */
 L_083a:
  WR16(SS,(uint16_t)(BP + 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP + 0x12)) + 0x4));  /* 083a add word ptr [bp + 0x12], 4 */
  BX = RD16(SS,(uint16_t)(BP + 0x12));  /* 083e mov bx, word ptr [bp + 0x12] */
  DX = RD16(SS,(uint16_t)(BX - 0x2));  /* 0841 mov dx, word ptr ss:[bx - 2] */
  AX = RD16(SS,(uint16_t)(BX - 0x4));  /* 0845 mov ax, word ptr ss:[bx - 4] */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 0849 mov word ptr [bp - 0x12], dx */
  WR16(SS,(uint16_t)(BP - 0x14),AX);  /* 084c mov word ptr [bp - 0x14], ax */
  /* 084f test byte ptr [bp - 0x20], 0x10  -- folded into the jump below */
  CYC(8); if ((RD8(SS,(uint16_t)(BP - 0x20)) & 0x10) == 0) { goto L_0866; }  /* 0853 je 0x866 */
  AX = RD16(SS,(uint16_t)(BP - 0x66));  /* 0855 mov ax, word ptr [bp - 0x66] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0858 cdq  */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0859 les bx, ptr [bp - 0x14] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 085c mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0860 mov word ptr es:[bx], ax */
  CYC(6); goto L_095c;  /* 0863 jmp 0x95c */
 L_0866:
  AX = RD16(SS,(uint16_t)(BP - 0x66));  /* 0866 mov ax, word ptr [bp - 0x66] */
  { uint16_t a_ = (uint16_t)(BP - 0x14); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0869 les bx, ptr [bp - 0x14] */
  WR16(ES,BX,AX);  /* 086c mov word ptr es:[bx], ax */
  CYC(4); goto L_095c;  /* 086f jmp 0x95c */
 L_0872:
  PUSH(DS);  /* 0872 push ds */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2c)));  /* 0873 push word ptr [bp - 0x2c] */
  CYC(3); CALLF(fn_1af6_0004, 0x087b, SEG(0x1845));  /* 0876 lcall 0x1af6, 4 */
  SP = (uint16_t)(SP + 0x4);  /* 087b add sp, 4 */
  SI = AX;  /* 087e mov si, ax */
  CX = SI;  /* 0880 mov cx, si */
  CX = (uint16_t)(CX + RD16(SS,(uint16_t)(BP - 0x22)));  /* 0882 add cx, word ptr [bp - 0x22] */
  WR16(SS,(uint16_t)(BP - 0x66),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x66)) + CX));  /* 0885 add word ptr [bp - 0x66], cx */
  DI = RD16(SS,(uint16_t)(BP - 0x5a));  /* 0888 mov di, word ptr [bp - 0x5a] */
  DI = (uint16_t)(DI - CX);  /* 088b sub di, cx */
  /* 088d test byte ptr [bp - 0x20], 0x40  -- folded into the jump below */
  CYC(9); if ((RD8(SS,(uint16_t)(BP - 0x20)) & 0x40) == 0) { goto L_08b8; }  /* 0891 je 0x8b8 */
  CYC(1); goto L_08af;  /* 0893 jmp 0x8af */
 L_0895:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0895 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0898 push word ptr [bp + 0xa] */
  AX = (uint16_t)(int8_t)AL;  /* 089b cwde  */
  AH = op_xor8(AH, AH);  /* 089c xor ah, ah */
  PUSH(AX);  /* 089e push ax */
  CYC(6); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x6)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x6)) + 2)); PUSH(SEG(0x1845)); PUSH(0x08a2); rt_callf(s_, o_, 0x1845089fu); CHKRETF(0x08a2, SEG(0x1845), 0x1845089fu); }  /* 089f lcall [bp + 6] */
  SP = (uint16_t)(SP + 0x6);  /* 08a2 add sp, 6 */
  AX = op_or16(AX, AX);  /* 08a5 or ax, ax */
  CYC(3); if (!SF) { goto L_08ac; }  /* 08a7 jns 0x8ac */
  CYC(1); goto L_0991;  /* 08a9 jmp 0x991 */
 L_08ac:
  WR16(SS,(uint16_t)(BP - 0x2c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2c)) + 1));  /* 08ac inc word ptr [bp - 0x2c] */
  CYC(1);
 L_08af:
  BX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 08af mov bx, word ptr [bp - 0x2c] */
  AL = RD8(DS,BX);  /* 08b2 mov al, byte ptr [bx] */
  AL = op_or8(AL, AL);  /* 08b4 or al, al */
  CYC(4); if (!ZF) { POLL(); goto L_0895; }  /* 08b6 jne 0x895 */
 L_08b8:
  DI = op_or16(DI, DI);  /* 08b8 or di, di */
  CYC(2); if ((ZF||SF!=OF)) { goto L_0914; }  /* 08ba jle 0x914 */
  WR16(SS,(uint16_t)(BP - 0x66),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x66)) + DI));  /* 08bc add word ptr [bp - 0x66], di */
  AX = RD16(SS,(uint16_t)(BP - 0x20));  /* 08bf mov ax, word ptr [bp - 0x20] */
  /* 08c2 test al, 1  -- folded into the jump below */
  CYC(4); if ((AL & 0x1) != 0) { goto L_0914; }  /* 08c4 jne 0x914 */
  SI = AX;  /* 08c6 mov si, ax */
  SI = (uint16_t)(SI & 0x40);  /* 08c8 and si, 0x40 */
  CYC(2);
 L_08cc:
  DI = (uint16_t)(DI - 1);  /* 08cc dec di */
  CX = 0;  /* 08cd xor cx, cx */
  /* 08cf cmp di, cx  -- folded into the jump below */
  CYC(4); if ((int16_t)(DI - CX) < 0) { goto L_0914; }  /* 08d1 js 0x914 */
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 08d3 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 08d6 push word ptr [bp + 0xa] */
  SI = op_or16(SI, SI);  /* 08d9 or si, si */
  CYC(4); if (ZF) { goto L_08e2; }  /* 08db je 0x8e2 */
  DX = 0x30;  /* 08dd mov dx, 0x30 */
  CYC(2); goto L_08e5;  /* 08e0 jmp 0x8e5 */
 L_08e2:
  DX = 0x20;  /* 08e2 mov dx, 0x20 */
  CYC(1);
 L_08e5:
  PUSH(DX);  /* 08e5 push dx */
  CYC(2); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x6)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x6)) + 2)); PUSH(SEG(0x1845)); PUSH(0x08e9); rt_callf(s_, o_, 0x184508e6u); CHKRETF(0x08e9, SEG(0x1845), 0x184508e6u); }  /* 08e6 lcall [bp + 6] */
  SP = (uint16_t)(SP + 0x6);  /* 08e9 add sp, 6 */
  CX = 0;  /* 08ec xor cx, cx */
  op_sub16(AX, CX);  /* 08ee cmp ax, cx */
  CYC(4); if (!SF) { POLL(); goto L_08cc; }  /* 08f0 jns 0x8cc */
  CYC(1); goto L_0991;  /* 08f2 jmp 0x991 */
 L_08f5:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 08f5 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 08f8 push word ptr [bp + 0xa] */
  BX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 08fb mov bx, word ptr [bp - 0x2c] */
  AL = RD8(DS,BX);  /* 08fe mov al, byte ptr [bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0900 cwde  */
  AH = op_xor8(AH, AH);  /* 0901 xor ah, ah */
  PUSH(AX);  /* 0903 push ax */
  CYC(8); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x6)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x6)) + 2)); PUSH(SEG(0x1845)); PUSH(0x0907); rt_callf(s_, o_, 0x18450904u); CHKRETF(0x0907, SEG(0x1845), 0x18450904u); }  /* 0904 lcall [bp + 6] */
  SP = (uint16_t)(SP + 0x6);  /* 0907 add sp, 6 */
  AX = op_or16(AX, AX);  /* 090a or ax, ax */
  CYC(3); if (!SF) { goto L_0911; }  /* 090c jns 0x911 */
  CYC(1); goto L_0991;  /* 090e jmp 0x991 */
 L_0911:
  WR16(SS,(uint16_t)(BP - 0x2c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2c)) + 1));  /* 0911 inc word ptr [bp - 0x2c] */
  CYC(1);
 L_0914:
  BX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 0914 mov bx, word ptr [bp - 0x2c] */
  /* 0917 cmp byte ptr [bx], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,BX) != 0x0) { POLL(); goto L_08f5; }  /* 091a jne 0x8f5 */
  SI = 0;  /* 091c xor si, si */
  DX = RD16(SS,(uint16_t)(BP - 0x24));  /* 091e mov dx, word ptr [bp - 0x24] */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 0921 mov ax, word ptr [bp - 0x26] */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 0924 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0927 mov word ptr [bp - 8], ax */
  CYC(6); goto L_094a;  /* 092a jmp 0x94a */
 L_092c:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 092c push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 092f push word ptr [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0932 les bx, ptr [bp - 8] */
  AL = RD8(ES,BX);  /* 0935 mov al, byte ptr es:[bx] */
  AX = (uint16_t)(int8_t)AL;  /* 0938 cwde  */
  AH = op_xor8(AH, AH);  /* 0939 xor ah, ah */
  PUSH(AX);  /* 093b push ax */
  CYC(8); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x6)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x6)) + 2)); PUSH(SEG(0x1845)); PUSH(0x093f); rt_callf(s_, o_, 0x1845093cu); CHKRETF(0x093f, SEG(0x1845), 0x1845093cu); }  /* 093c lcall [bp + 6] */
  SP = (uint16_t)(SP + 0x6);  /* 093f add sp, 6 */
  AX = op_or16(AX, AX);  /* 0942 or ax, ax */
  CYC(3); if (SF) { goto L_0991; }  /* 0944 js 0x991 */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 0946 inc word ptr [bp - 8] */
  SI = (uint16_t)(SI + 1);  /* 0949 inc si */
  CYC(2);
 L_094a:
  /* 094a cmp si, word ptr [bp - 0x22]  -- folded into the jump below */
  CYC(2); if ((int16_t)SI < (int16_t)RD16(SS,(uint16_t)(BP - 0x22))) { POLL(); goto L_092c; }  /* 094d jl 0x92c */
  /* 094f test byte ptr [bp - 0x20], 1  -- folded into the jump below */
  CYC(2); if ((RD8(SS,(uint16_t)(BP - 0x20)) & 0x1) == 0) { goto L_095c; }  /* 0953 je 0x95c */
 L_0955:
  DI = (uint16_t)(DI - 1);  /* 0955 dec di */
  AX = 0;  /* 0956 xor ax, ax */
  op_sub16(DI, AX);  /* 0958 cmp di, ax */
  CYC(4); if (!SF) { goto L_0970; }  /* 095a jns 0x970 */
 L_095c:
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 095c les bx, ptr [bp + 0xe] */
  WR16(SS,(uint16_t)(BP + 0xe),(uint16_t)(RD16(SS,(uint16_t)(BP + 0xe)) + 1));  /* 095f inc word ptr [bp + 0xe] */
  AL = RD8(ES,BX);  /* 0962 mov al, byte ptr es:[bx] */
  AL = op_or8(AL, AL);  /* 0965 or al, al */
  AX = (uint16_t)(int8_t)AL;  /* 0967 cwde  */
  WR16(SS,(uint16_t)(BP - 0x64),AX);  /* 0968 mov word ptr [bp - 0x64], ax */
  CYC(7); if (ZF) { goto L_0988; }  /* 096b je 0x988 */
  CYC(1); POLL(); goto L_0142;  /* 096d jmp 0x142 */
 L_0970:
  PUSH(RD16(SS,(uint16_t)(BP + 0xc)));  /* 0970 push word ptr [bp + 0xc] */
  PUSH(RD16(SS,(uint16_t)(BP + 0xa)));  /* 0973 push word ptr [bp + 0xa] */
  CX = 0x20;  /* 0976 mov cx, 0x20 */
  PUSH(CX);  /* 0979 push cx */
  CYC(5); { uint16_t o_ = RD16(SS,(uint16_t)(BP + 0x6)), s_ = RD16(SS,(uint16_t)(((uint16_t)(BP + 0x6)) + 2)); PUSH(SEG(0x1845)); PUSH(0x097d); rt_callf(s_, o_, 0x1845097au); CHKRETF(0x097d, SEG(0x1845), 0x1845097au); }  /* 097a lcall [bp + 6] */
  SP = (uint16_t)(SP + 0x6);  /* 097d add sp, 6 */
  CX = 0;  /* 0980 xor cx, cx */
  op_sub16(AX, CX);  /* 0982 cmp ax, cx */
  CYC(4); if (!SF) { POLL(); goto L_0955; }  /* 0984 jns 0x955 */
  CYC(1); goto L_0991;  /* 0986 jmp 0x991 */
 L_0988:
  AX = RD16(SS,(uint16_t)(BP - 0x66));  /* 0988 mov ax, word ptr [bp - 0x66] */
  DI = POP();  /* 098b pop di */
  SI = POP();  /* 098c pop si */
  SP = BP;  /* 098d mov sp, bp */
  BP = POP();  /* 098f pop bp */
  CYC(6); RETF();  /* 0990 retf  */
 L_0991:
  AX = 0xffff;  /* 0991 mov ax, 0xffff */
  DI = POP();  /* 0994 pop di */
  SI = POP();  /* 0995 pop si */
  SP = BP;  /* 0996 mov sp, bp */
  BP = POP();  /* 0998 pop bp */
  CYC(6); RETF();  /* 0999 retf  */
}


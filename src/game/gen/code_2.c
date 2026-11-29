/* recompiled from TRIST256.EXE by tools/recomp.py.
 * Every function keeps the original x86 instruction as a comment; flag computations whose
 * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the
 * instructions executed since the previous CYC. */
#include "rt.h"
#include "code.h"

void fn_049b_03d8(void) {
  FN_ENTER(0x049b03d8u);
  goto L_03d8;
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
 L_03d8:
  ;  /* 03d8 nop  */
  ;  /* 03d9 nop  */
  CYC(2);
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

void fn_0520_0004(void) {
  FN_ENTER(0x05200004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  SP = (uint16_t)(SP - 0x16);  /* 0007 sub sp, 0x16 */
  PUSH(SI);  /* 000a push si */
  PUSH(DI);  /* 000b push di */
  AX = 0;  /* 000c xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 000e mov word ptr [bp - 0x16], ax */
  /* 0011 cmp word ptr [0x80d8], ax  -- folded into the jump below */
  CYC(9); if ((int16_t)RD16(DS,0x80d8) > (int16_t)AX) { goto L_001a; }  /* 0015 jg 0x1a */
  CYC(1); goto L_0127;  /* 0017 jmp 0x127 */
 L_001a:
  WR16(SS,(uint16_t)(BP - 0x2),0x80da);  /* 001a mov word ptr [bp - 2], 0x80da */
  CYC(1);
 L_001f:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 001f mov ax, word ptr [bp - 2] */
  CX = DS;  /* 0022 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 0024 mov word ptr [bp - 0xe], cx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0027 mov word ptr [bp - 0x10], ax */
  ES = CX;  /* 002a mov es, cx */
  BX = AX;  /* 002c mov bx, ax */
  DX = RD16(ES,(uint16_t)(BX + 0xe));  /* 002e mov dx, word ptr es:[bx + 0xe] */
  WR8(SS,(uint16_t)(BP - 0x14),DL);  /* 0032 mov byte ptr [bp - 0x14], dl */
  DI = 0;  /* 0035 xor di, di */
  /* 0037 cmp word ptr es:[bx + 2], 0  -- folded into the jump below */
  CYC(11); if ((int16_t)RD16(ES,(uint16_t)(BX + 0x2)) <= (int16_t)0x0) { goto L_009e; }  /* 003c jle 0x9e */
  DH = 0;  /* 003e xor dh, dh */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0040 mov word ptr [bp - 0xc], dx */
  AX = (uint16_t)(AX + 0x4);  /* 0043 add ax, 4 */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 0046 mov word ptr [bp - 8], cx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0049 mov word ptr [bp - 0xa], ax */
  CX = ES;  /* 004c mov cx, es */
  AX = BX;  /* 004e mov ax, bx */
  AX = (uint16_t)(AX + 0x2);  /* 0050 add ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 0053 mov word ptr [bp - 4], cx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0056 mov word ptr [bp - 6], ax */
  SI = DX;  /* 0059 mov si, dx */
  SI = (uint16_t)(SI << 1);  /* 005b shl si, 1 */
  SI = (uint16_t)(SI + 0xa2ca);  /* 005d add si, 0xa2ca */
  CYC(13);
 L_0061:
  op_sub16(RD16(DS,SI), 0x0);  /* 0061 cmp word ptr [si], 0 */
  CYC(2); if (ZF) { goto L_008c; }  /* 0064 je 0x8c */
  DX = 0x1;  /* 0066 mov dx, 1 */
  CX = DI;  /* 0069 mov cx, di */
  DX = op_shl16(DX, CL);  /* 006b shl dx, cl */
  WR16(SS,(uint16_t)(BP - 0x12),DX);  /* 006d mov word ptr [bp - 0x12], dx */
  { uint16_t a_ = (uint16_t)(BP - 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0070 les bx, ptr [bp - 0xa] */
  CX = RD16(ES,BX);  /* 0073 mov cx, word ptr es:[bx] */
  /* 0076 test dx, cx  -- folded into the jump below */
  CYC(8); if ((DX & CX) == 0) { goto L_008c; }  /* 0078 je 0x8c */
  DX = (uint16_t)~DX;  /* 007a not dx */
  WR16(ES,BX,op_and16(RD16(ES,BX), DX));  /* 007c and word ptr es:[bx], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 007f les bx, ptr [bp - 0x10] */
  WR16(ES,BX,0x1);  /* 0082 mov word ptr es:[bx], 1 */
  CYC(5); CALLF(fn_06c6_1299, 0x008c, SEG(0x0520));  /* 0087 lcall 0x6c6, 0x1299 */
 L_008c:
  WR16(DS,SI,0x0);  /* 008c mov word ptr [si], 0 */
  SI = (uint16_t)(SI + 0x2);  /* 0090 add si, 2 */
  DI = (uint16_t)(DI + 1);  /* 0093 inc di */
  { uint16_t a_ = (uint16_t)(BP - 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0094 les bx, ptr [bp - 6] */
  CX = RD16(ES,BX);  /* 0097 mov cx, word ptr es:[bx] */
  /* 009a cmp di, cx  -- folded into the jump below */
  CYC(7); if ((int16_t)DI < (int16_t)CX) { POLL(); goto L_0061; }  /* 009c jl 0x61 */
 L_009e:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 009e les bx, ptr [bp - 0x10] */
  DX = RD16(ES,(uint16_t)(BX + 0x8));  /* 00a1 mov dx, word ptr es:[bx + 8] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 00a5 mov ax, word ptr es:[bx + 6] */
  CX = DX;  /* 00a9 mov cx, dx */
  CX = op_or16(CX, AX);  /* 00ab or cx, ax */
  CYC(6); if (ZF) { goto L_00e8; }  /* 00ad je 0xe8 */
  op_sub16(DX, RD16(DS,0x198c));  /* 00af cmp dx, word ptr [0x198c] */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_0113; }  /* 00b3 jg 0x113 */
  CYC(1); if ((SF!=OF)) { goto L_00bd; }  /* 00b5 jl 0xbd */
  op_sub16(AX, RD16(DS,0x198a));  /* 00b7 cmp ax, word ptr [0x198a] */
  CYC(2); if (!CF) { goto L_0113; }  /* 00bb jae 0x113 */
 L_00bd:
  AX = 0x1;  /* 00bd mov ax, 1 */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00c0 mov cx, word ptr es:[bx + 2] */
  AX = op_shl16(AX, CL);  /* 00c4 shl ax, cl */
  AX = op_dec16(AX);  /* 00c6 dec ax */
  WR16(ES,(uint16_t)(BX + 0x4),AX);  /* 00c7 mov word ptr es:[bx + 4], ax */
  WR16(ES,(uint16_t)(BX + 0x6),0x0);  /* 00cb mov word ptr es:[bx + 6], 0 */
  WR16(ES,(uint16_t)(BX + 0x8),0x0);  /* 00d1 mov word ptr es:[bx + 8], 0 */
  WR16(ES,BX,0x1);  /* 00d7 mov word ptr es:[bx], 1 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 00dc push word ptr [bp - 0x16] */
  CYC(10); CALLF(fn_06c6_127e, 0x00e4, SEG(0x0520));  /* 00df lcall 0x6c6, 0x127e */
  SP = (uint16_t)(SP + 1);  /* 00e4 inc sp */
  SP = (uint16_t)(SP + 1);  /* 00e5 inc sp */
  CYC(3); goto L_0113;  /* 00e6 jmp 0x113 */
 L_00e8:
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00e8 les bx, ptr [bp - 0x10] */
  /* 00eb cmp word ptr es:[bx + 4], 0  -- folded into the jump below */
  CYC(3); if (RD16(ES,(uint16_t)(BX + 0x4)) != 0x0) { goto L_0113; }  /* 00f0 jne 0x113 */
  DX = RD16(DS,0x198c);  /* 00f2 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 00f6 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, RD16(DS,0xa2c6));  /* 00f9 add ax, word ptr [0xa2c6] */
  DX = op_adc16(DX, RD16(DS,0xa2c8));  /* 00fd adc dx, word ptr [0xa2c8] */
  WR16(ES,(uint16_t)(BX + 0x8),DX);  /* 0101 mov word ptr es:[bx + 8], dx */
  WR16(ES,(uint16_t)(BX + 0x6),AX);  /* 0105 mov word ptr es:[bx + 6], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x16)));  /* 0109 push word ptr [bp - 0x16] */
  CYC(8); CALLF(fn_06c6_12d1, 0x0111, SEG(0x0520));  /* 010c lcall 0x6c6, 0x12d1 */
  SP = (uint16_t)(SP + 1);  /* 0111 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0112 inc sp */
  CYC(2);
 L_0113:
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x74c));  /* 0113 add word ptr [bp - 2], 0x74c */
  WR16(SS,(uint16_t)(BP - 0x16),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x16)) + 1));  /* 0118 inc word ptr [bp - 0x16] */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 011b mov ax, word ptr [bp - 0x16] */
  /* 011e cmp ax, word ptr [0x80d8]  -- folded into the jump below */
  CYC(5); if ((int16_t)AX >= (int16_t)RD16(DS,0x80d8)) { goto L_0127; }  /* 0122 jge 0x127 */
  CYC(1); POLL(); goto L_001f;  /* 0124 jmp 0x1f */
 L_0127:
  AX = 0;  /* 0127 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 0129 mov word ptr [bp - 0x16], ax */
  op_sub16(RD16(DS,0x80d8), AX);  /* 012c cmp word ptr [0x80d8], ax */
  CYC(4); if ((ZF||SF!=OF)) { goto L_0163; }  /* 0130 jle 0x163 */
  SI = 0x80da;  /* 0132 mov si, 0x80da */
  CYC(1);
 L_0135:
  AX = SI;  /* 0135 mov ax, si */
  CX = DS;  /* 0137 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xe),CX);  /* 0139 mov word ptr [bp - 0xe], cx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 013c mov word ptr [bp - 0x10], ax */
  ES = CX;  /* 013f mov es, cx */
  BX = AX;  /* 0141 mov bx, ax */
  op_sub16(RD16(ES,BX), 0x0);  /* 0143 cmp word ptr es:[bx], 0 */
  CYC(8); if (ZF) { goto L_0153; }  /* 0147 je 0x153 */
  PUSH(CX);  /* 0149 push cx */
  PUSH(AX);  /* 014a push ax */
  CYC(3); CALLF(fn_0520_0169, 0x0150, SEG(0x0520));  /* 014b lcall 0x520, 0x169 */
  SP = (uint16_t)(SP + 0x4);  /* 0150 add sp, 4 */
  CYC(1);
 L_0153:
  SI = (uint16_t)(SI + 0x74c);  /* 0153 add si, 0x74c */
  WR16(SS,(uint16_t)(BP - 0x16),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x16)) + 1));  /* 0157 inc word ptr [bp - 0x16] */
  AX = RD16(SS,(uint16_t)(BP - 0x16));  /* 015a mov ax, word ptr [bp - 0x16] */
  op_sub16(AX, RD16(DS,0x80d8));  /* 015d cmp ax, word ptr [0x80d8] */
  CYC(5); if ((SF!=OF)) { POLL(); goto L_0135; }  /* 0161 jl 0x135 */
 L_0163:
  DI = POP();  /* 0163 pop di */
  SI = POP();  /* 0164 pop si */
  SP = BP;  /* 0165 mov sp, bp */
  BP = POP();  /* 0167 pop bp */
  CYC(5); RETF();  /* 0168 retf  */
}

void fn_0520_0169(void) {
  FN_ENTER(0x05200169u);
  PUSH(BP);  /* 0169 push bp */
  BP = SP;  /* 016a mov bp, sp */
  PUSH(SI);  /* 016c push si */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 016d les bx, ptr [bp + 6] */
  op_sub16(RD16(ES,(uint16_t)(BX + 0x4)), 0xf);  /* 0170 cmp word ptr es:[bx + 4], 0xf */
  CYC(6); if ((ZF||SF!=OF)) { goto L_017d; }  /* 0175 jle 0x17d */
  WR16(ES,(uint16_t)(BX + 0x4),0x0);  /* 0177 mov word ptr es:[bx + 4], 0 */
  CYC(1);
 L_017d:
  PUSH(DS);  /* 017d push ds */
  AX = 0x69bc;  /* 017e mov ax, 0x69bc */
  PUSH(AX);  /* 0181 push ax */
  CYC(4); CALLF(fn_1068_01dd, 0x0187, SEG(0x0520));  /* 0182 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 0187 add sp, 4 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 018a mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 018d mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x18);  /* 0190 add ax, 0x18 */
  PUSH(DX);  /* 0193 push dx */
  PUSH(AX);  /* 0194 push ax */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 0195 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0198 mov ax, word ptr [bp + 6] */
  AX = (uint16_t)(AX + 0x10);  /* 019b add ax, 0x10 */
  PUSH(DX);  /* 019e push dx */
  PUSH(AX);  /* 019f push ax */
  PUSH(DS);  /* 01a0 push ds */
  AX = 0x69be;  /* 01a1 mov ax, 0x69be */
  PUSH(AX);  /* 01a4 push ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01a5 les bx, ptr [bp + 6] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 01a8 mov ax, word ptr es:[bx + 4] */
  CX = 0x6c;  /* 01ac mov cx, 0x6c */
  op_mul16(CX, 0x052001afu);  /* 01af mul cx */
  DX = ES;  /* 01b1 mov dx, es */
  SI = BX;  /* 01b3 mov si, bx */
  SI = (uint16_t)(SI + AX);  /* 01b5 add si, ax */
  SI = op_add16(SI, 0x22);  /* 01b7 add si, 0x22 */
  PUSH(DX);  /* 01ba push dx */
  PUSH(SI);  /* 01bb push si */
  CYC(25); CALLF(fn_0380_0000, 0x01c1, SEG(0x0520));  /* 01bc lcall 0x380, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 01c1 add sp, 0x10 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01c4 les bx, ptr [bp + 6] */
  BX = (uint16_t)(BX + 0x18);  /* 01c7 add bx, 0x18 */
  BX = (uint16_t)(BX + 0x6);  /* 01ca add bx, 6 */
  CX = 0x4;  /* 01cd mov cx, 4 */
  CYC(5);
 L_01d0:
  PUSH(RD16(ES,BX));  /* 01d0 push word ptr es:[bx] */
  BX = op_sub16(BX, 0x2);  /* 01d3 sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_01d0; }  /* 01d6 loop 0x1d0 */
  CYC(1); CALLF(fn_0a30_0006, 0x01dd, SEG(0x0520));  /* 01d8 lcall 0xa30, 6 */
  SP = op_add16(SP, 0x8);  /* 01dd add sp, 8 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01e0 les bx, ptr [bp + 6] */
  WR16(ES,BX,0x0);  /* 01e3 mov word ptr es:[bx], 0 */
  SI = POP();  /* 01e8 pop si */
  BP = POP();  /* 01e9 pop bp */
  CYC(6); RETF();  /* 01ea retf  */
}

void fn_053e_000c(void) {
  FN_ENTER(0x053e000cu);
  PUSH(BP);  /* 000c push bp */
  BP = SP;  /* 000d mov bp, sp */
  SP = op_sub16(SP, 0x1c);  /* 000f sub sp, 0x1c */
  PUSH(SI);  /* 0012 push si */
  PUSH(DI);  /* 0013 push di */
  PUSH(SS);  /* 0014 push ss */
  AX = (uint16_t)(BP - 0x14);  /* 0015 lea ax, [bp - 0x14] */
  PUSH(AX);  /* 0018 push ax */
  CYC(9); CALLF(fn_1068_01c7, 0x001e, SEG(0x053e));  /* 0019 lcall 0x1068, 0x1c7 */
  SP = op_add16(SP, 0x4);  /* 001e add sp, 4 */
  CYC(2); CALLF(fn_1839_0008, 0x0026, SEG(0x053e));  /* 0021 lcall 0x1839, 8 */
  CX = DX;  /* 0026 mov cx, dx */
  CX = op_or16(CX, AX);  /* 0028 or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 002a mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 002d mov word ptr [bp - 0x1c], ax */
  CYC(5); if (!ZF) { goto L_0037; }  /* 0030 jne 0x37 */
  CYC(1); CALLF(fn_138e_0ba9, 0x0037, SEG(0x053e));  /* 0032 lcall 0x138e, 0xba9 */
 L_0037:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0037 push word ptr [bp - 0x1a] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1c)));  /* 003a push word ptr [bp - 0x1c] */
  CYC(3); CALLF(fn_125b_0ccd, 0x0042, SEG(0x053e));  /* 003d lcall 0x125b, 0xccd */
  SP = (uint16_t)(SP + 0x4);  /* 0042 add sp, 4 */
  DX = RD16(DS,0x68ba);  /* 0045 mov dx, word ptr [0x68ba] */
  AX = RD16(DS,0x68b8);  /* 0049 mov ax, word ptr [0x68b8] */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 004c les bx, ptr [bp - 0x1c] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); SI = v_; }  /* 004f les si, ptr es:[bx] */
  WR16(ES,(uint16_t)(SI + 0x2c),DX);  /* 0052 mov word ptr es:[si + 0x2c], dx */
  WR16(ES,(uint16_t)(SI + 0x2a),AX);  /* 0056 mov word ptr es:[si + 0x2a], ax */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 005a mov ax, word ptr [bp + 0x10] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP + 0xc)));  /* 005d sub ax, word ptr [bp + 0xc] */
  CX = 0;  /* 0060 xor cx, cx */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 0062 mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0065 mov word ptr [bp - 0xc], ax */
  SI = RD16(SS,(uint16_t)(BP + 0xe));  /* 0068 mov si, word ptr [bp + 0xe] */
  SI = (uint16_t)(SI - RD16(SS,(uint16_t)(BP + 0xa)));  /* 006b sub si, word ptr [bp + 0xa] */
  DX = op_xor16(DX, DX);  /* 006e xor dx, dx */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 0070 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),SI);  /* 0073 mov word ptr [bp - 8], si */
  DX = CX;  /* 0076 mov dx, cx */
  PUSH(AX);  /* 0078 push ax */
  PUSH(DX);  /* 0079 push dx */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 007a les di, ptr [bp - 0x1c] */
  { uint16_t a_ = DI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 007d les bx, ptr es:[di] */
  AX = RD16(ES,(uint16_t)(BX + 0x20));  /* 0080 mov ax, word ptr es:[bx + 0x20] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0084 cdq  */
  CX = DX;  /* 0085 mov cx, dx */
  BX = AX;  /* 0087 mov bx, ax */
  DX = POP();  /* 0089 pop dx */
  AX = POP();  /* 008a pop ax */
  CYC(29); CALLF(fn_1041_0006, 0x0090, SEG(0x053e));  /* 008b lcall 0x1041, 6 */
  AX = op_add16(AX, 0x1f);  /* 0090 add ax, 0x1f */
  DX = op_adc16(DX, 0x0);  /* 0093 adc dx, 0 */
  CX = 0x5;  /* 0096 mov cx, 5 */
  CYC(3);
 L_0099:
  DX = op_sar16(DX, 1);  /* 0099 sar dx, 1 */
  AX = op_rcr16(AX, 1);  /* 009b rcr ax, 1 */
  CYC(3); if (--CX) { POLL(); goto L_0099; }  /* 009d loop 0x99 */
  AX = (uint16_t)(AX << 1);  /* 009f shl ax, 1 */
  AX = (uint16_t)(AX << 1);  /* 00a1 shl ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 00a3 mov word ptr [bp - 4], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 00a6 mov dx, word ptr [bp - 6] */
  AX = SI;  /* 00a9 mov ax, si */
  AX = op_add16(AX, 0x1);  /* 00ab add ax, 1 */
  DX = op_adc16(DX, 0x0);  /* 00ae adc dx, 0 */
  PUSH(AX);  /* 00b1 push ax */
  PUSH(DX);  /* 00b2 push dx */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 00b3 mov ax, word ptr [bp - 4] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00b6 cdq  */
  CX = DX;  /* 00b7 mov cx, dx */
  BX = AX;  /* 00b9 mov bx, ax */
  DX = POP();  /* 00bb pop dx */
  AX = POP();  /* 00bc pop ax */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 00bd mov word ptr [bp - 2], cx */
  CYC(17); CALLF(fn_1041_0006, 0x00c5, SEG(0x053e));  /* 00c0 lcall 0x1041, 6 */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 00c5 mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 00c8 mov word ptr [bp - 0x10], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 00cb mov cx, word ptr [bp - 2] */
  PUSH(CX);  /* 00ce push cx */
  PUSH(BX);  /* 00cf push bx */
  PUSH(DX);  /* 00d0 push dx */
  PUSH(AX);  /* 00d1 push ax */
  CYC(8); CALLF(fn_125b_0370, 0x00d7, SEG(0x053e));  /* 00d2 lcall 0x125b, 0x370 */
  SP = (uint16_t)(SP + 0x8);  /* 00d7 add sp, 8 */
  CX = DX;  /* 00da mov cx, dx */
  CX = op_or16(CX, AX);  /* 00dc or cx, ax */
  WR16(SS,(uint16_t)(BP - 0x16),DX);  /* 00de mov word ptr [bp - 0x16], dx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 00e1 mov word ptr [bp - 0x18], ax */
  CYC(6); if (!ZF) { goto L_00eb; }  /* 00e4 jne 0xeb */
  CYC(1); CALLF(fn_138e_0ba9, 0x00eb, SEG(0x053e));  /* 00e6 lcall 0x138e, 0xba9 */
 L_00eb:
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00eb push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00ee push word ptr [bp + 6] */
  CYC(3); CALLF(fn_1068_0097, 0x00f6, SEG(0x053e));  /* 00f1 lcall 0x1068, 0x97 */
  SP = op_add16(SP, 0x4);  /* 00f6 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP + 0x8)));  /* 00f9 push word ptr [bp + 8] */
  PUSH(RD16(SS,(uint16_t)(BP + 0x6)));  /* 00fc push word ptr [bp + 6] */
  CYC(4); CALLF(fn_1068_01dd, 0x0104, SEG(0x053e));  /* 00ff lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 0104 add sp, 4 */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0107 les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x4)));  /* 010a push word ptr es:[bx + 4] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 010e push word ptr es:[bx + 2] */
  CYC(5); CALLF(fn_125b_041e, 0x0117, SEG(0x053e));  /* 0112 lcall 0x125b, 0x41e */
  SP = (uint16_t)(SP + 0x4);  /* 0117 add sp, 4 */
  CX = SS;  /* 011a mov cx, ss */
  SI = (uint16_t)(BP + 0xa);  /* 011c lea si, [bp + 0xa] */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 011f les bx, ptr [bp - 0x1c] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); DI = v_; }  /* 0122 les di, ptr es:[bx] */
  DI = (uint16_t)(DI + 0x6);  /* 0125 add di, 6 */
  PUSH(DS);  /* 0128 push ds */
  DS = CX;  /* 0129 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 012b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 012c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 012d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 012e movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 012f pop ds */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0130 mov ax, word ptr [bp - 4] */
  AH = op_or8(AH, 0x80);  /* 0133 or ah, 0x80 */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0136 les si, ptr [bp - 0x1c] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); DI = v_; }  /* 0139 les di, ptr es:[si] */
  WR16(ES,(uint16_t)(DI + 0x4),AX);  /* 013c mov word ptr es:[di + 4], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0140 mov dx, word ptr [bp - 0x16] */
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 0143 mov ax, word ptr [bp - 0x18] */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0146 les di, ptr [bp - 0x1c] */
  { uint16_t a_ = DI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0149 les bx, ptr es:[di] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 014c mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0150 mov word ptr es:[bx], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 0153 push word ptr [bp - 0x1a] */
  PUSH(SI);  /* 0156 push si */
  CYC(15); CALLF(fn_125b_0cce, 0x015c, SEG(0x053e));  /* 0157 lcall 0x125b, 0xcce */
  SP = op_add16(SP, 0x4);  /* 015c add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x1a)));  /* 015f push word ptr [bp - 0x1a] */
  PUSH(SI);  /* 0162 push si */
  CYC(4); CALLF(fn_1068_01ef, 0x0168, SEG(0x053e));  /* 0163 lcall 0x1068, 0x1ef */
  SP = (uint16_t)(SP + 0x4);  /* 0168 add sp, 4 */
  AX = RD16(SS,(uint16_t)(BP + 0xe));  /* 016b mov ax, word ptr [bp + 0xe] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP + 0xa)));  /* 016e sub ax, word ptr [bp + 0xa] */
  PUSH(AX);  /* 0171 push ax */
  AX = RD16(SS,(uint16_t)(BP + 0x10));  /* 0172 mov ax, word ptr [bp + 0x10] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP + 0xc)));  /* 0175 sub ax, word ptr [bp + 0xc] */
  PUSH(AX);  /* 0178 push ax */
  CYC(8); CALLF(fn_1068_0206, 0x017e, SEG(0x053e));  /* 0179 lcall 0x1068, 0x206 */
  SP = op_add16(SP, 0x4);  /* 017e add sp, 4 */
  PUSH(SS);  /* 0181 push ss */
  AX = (uint16_t)(BP + 0xa);  /* 0182 lea ax, [bp + 0xa] */
  PUSH(AX);  /* 0185 push ax */
  { uint16_t a_ = (uint16_t)(BP + 0x6); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0186 les bx, ptr [bp + 6] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x1a)));  /* 0189 push word ptr es:[bx + 0x1a] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x18)));  /* 018d push word ptr es:[bx + 0x18] */
  CYC(8); CALLF(fn_1839_0053, 0x0196, SEG(0x053e));  /* 0191 lcall 0x1839, 0x53 */
  SP = op_add16(SP, 0x8);  /* 0196 add sp, 8 */
  PUSH(SS);  /* 0199 push ss */
  AX = (uint16_t)(BP + 0xa);  /* 019a lea ax, [bp + 0xa] */
  PUSH(AX);  /* 019d push ax */
  CYC(5); CALLF(fn_1068_0221, 0x01a3, SEG(0x053e));  /* 019e lcall 0x1068, 0x221 */
  SP = op_add16(SP, 0x4);  /* 01a3 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x12)));  /* 01a6 push word ptr [bp - 0x12] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 01a9 push word ptr [bp - 0x14] */
  CYC(4); CALLF(fn_1068_01dd, 0x01b1, SEG(0x053e));  /* 01ac lcall 0x1068, 0x1dd */
  SP = op_add16(SP, 0x4);  /* 01b1 add sp, 4 */
  DI = POP();  /* 01b4 pop di */
  SI = POP();  /* 01b5 pop si */
  SP = BP;  /* 01b6 mov sp, bp */
  BP = POP();  /* 01b8 pop bp */
  CYC(6); RETF();  /* 01b9 retf  */
}

void fn_0559_000a(void) {
  FN_ENTER(0x0559000au);
  PUSH(BP);  /* 000a push bp */
  BP = SP;  /* 000b mov bp, sp */
  SP = (uint16_t)(SP - 0xe);  /* 000d sub sp, 0xe */
  PUSH(SI);  /* 0010 push si */
  PUSH(DI);  /* 0011 push di */
  /* 0012 cmp word ptr [0xa072], 2  -- folded into the jump below */
  CYC(7); if (RD16(DS,0xa072) != 0x2) { goto L_001f; }  /* 0017 jne 0x1f */
  WR16(DS,0xa072,0x0);  /* 0019 mov word ptr [0xa072], 0 */
  CYC(1);
 L_001f:
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 001f cmp word ptr [0xaeec], 0 */
  CYC(2); if (ZF) { goto L_0034; }  /* 0024 je 0x34 */
  CYC(1); CALLF(fn_06a4_021a, 0x002b, SEG(0x0559));  /* 0026 lcall 0x6a4, 0x21a */
  AX = op_or16(AX, AX);  /* 002b or ax, ax */
  CYC(2); if (!ZF) { goto L_0032; }  /* 002d jne 0x32 */
  CYC(1); goto L_0139;  /* 002f jmp 0x139 */
 L_0032:
  CYC(1); goto L_0042;  /* 0032 jmp 0x42 */
 L_0034:
  BX = RD16(DS,0xb1bc);  /* 0034 mov bx, word ptr [0xb1bc] */
  /* 0038 cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) != 0x0) { goto L_0042; }  /* 003d jne 0x42 */
  CYC(1); goto L_0139;  /* 003f jmp 0x139 */
 L_0042:
  /* 0042 cmp word ptr [0xa078], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xa078) != 0x0) { goto L_004c; }  /* 0047 jne 0x4c */
  CYC(1); goto L_0139;  /* 0049 jmp 0x139 */
 L_004c:
  DX = RD16(DS,0x22c8);  /* 004c mov dx, word ptr [0x22c8] */
  AX = RD16(DS,0x22c6);  /* 0050 mov ax, word ptr [0x22c6] */
  AX = op_add16(AX, 0x5);  /* 0053 add ax, 5 */
  DX = op_adc16(DX, 0x0);  /* 0056 adc dx, 0 */
  op_sub16(DX, RD16(DS,0x198c));  /* 0059 cmp dx, word ptr [0x198c] */
  CYC(6); if ((ZF||SF!=OF)) { goto L_0062; }  /* 005d jle 0x62 */
  CYC(1); goto L_0131;  /* 005f jmp 0x131 */
 L_0062:
  CYC(1); if ((SF!=OF)) { goto L_006d; }  /* 0062 jl 0x6d */
  op_sub16(AX, RD16(DS,0x198a));  /* 0064 cmp ax, word ptr [0x198a] */
  CYC(2); if (CF) { goto L_006d; }  /* 0068 jb 0x6d */
  CYC(1); goto L_0131;  /* 006a jmp 0x131 */
 L_006d:
  AX = RD16(DS,0x0072);  /* 006d mov ax, word ptr [0x72] */
  AX = op_neg16(AX);  /* 0070 neg ax */
  AX = op_sbb16(AX, AX);  /* 0072 sbb ax, ax */
  AX = (uint16_t)(AX + 1);  /* 0074 inc ax */
  /* 0075 cmp word ptr [0x22ca], 0  -- folded into the jump below */
  CYC(6); if (RD16(DS,0x22ca) == 0x0) { goto L_0096; }  /* 007a je 0x96 */
  DX = RD16(DS,0xa076);  /* 007c mov dx, word ptr [0xa076] */
  BX = RD16(DS,0xa074);  /* 0080 mov bx, word ptr [0xa074] */
  DX = (uint16_t)(-DX);  /* 0084 neg dx */
  BX = op_neg16(BX);  /* 0086 neg bx */
  DX = op_sbb16(DX, 0x0);  /* 0088 sbb dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 008b mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),BX);  /* 008e mov word ptr [bp - 0xa], bx */
  WR16(DS,0x0072,AX);  /* 0091 mov word ptr [0x72], ax */
  CYC(9); goto L_00ae;  /* 0094 jmp 0xae */
 L_0096:
  DX = RD16(DS,0xa076);  /* 0096 mov dx, word ptr [0xa076] */
  AX = RD16(DS,0xa074);  /* 009a mov ax, word ptr [0xa074] */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 009d mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 00a0 mov word ptr [bp - 0xa], ax */
  AX = RD16(DS,0x0072);  /* 00a3 mov ax, word ptr [0x72] */
  AX = op_neg16(AX);  /* 00a6 neg ax */
  AX = op_sbb16(AX, AX);  /* 00a8 sbb ax, ax */
  AX = (uint16_t)(AX + 1);  /* 00aa inc ax */
  WR16(DS,0x0072,AX);  /* 00ab mov word ptr [0x72], ax */
  CYC(9);
 L_00ae:
  DI = 0;  /* 00ae xor di, di */
  /* 00b0 cmp word ptr [0xa078], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(DS,0xa078) <= (int16_t)0x0) { goto L_0110; }  /* 00b5 jle 0x110 */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 00b7 mov dx, word ptr [bp - 8] */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 00ba mov ax, word ptr [bp - 0xa] */
  DX = op_sar16(DX, 1);  /* 00bd sar dx, 1 */
  AX = op_rcr16(AX, 1);  /* 00bf rcr ax, 1 */
  DX = op_sar16(DX, 1);  /* 00c1 sar dx, 1 */
  AX = op_rcr16(AX, 1);  /* 00c3 rcr ax, 1 */
  DX = op_sar16(DX, 1);  /* 00c5 sar dx, 1 */
  AX = op_rcr16(AX, 1);  /* 00c7 rcr ax, 1 */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 00c9 mov word ptr [bp - 4], dx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 00cc mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0xa07a);  /* 00cf mov word ptr [bp - 2], 0xa07a */
  CYC(11);
 L_00d4:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 00d4 mov ax, word ptr [bp - 2] */
  CX = DS;  /* 00d7 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xc),CX);  /* 00d9 mov word ptr [bp - 0xc], cx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 00dc mov word ptr [bp - 0xe], ax */
  ES = CX;  /* 00df mov es, cx */
  BX = AX;  /* 00e1 mov bx, ax */
  /* 00e3 cmp word ptr es:[bx], 0  -- folded into the jump below */
  CYC(8); if (RD16(ES,BX) != 0x0) { goto L_0105; }  /* 00e7 jne 0x105 */
  DX = RD16(SS,(uint16_t)(BP - 0x4));  /* 00e9 mov dx, word ptr [bp - 4] */
  SI = RD16(SS,(uint16_t)(BP - 0x6));  /* 00ec mov si, word ptr [bp - 6] */
  WR16(ES,(uint16_t)(BX + 0xa),op_add16(RD16(ES,(uint16_t)(BX + 0xa)), SI));  /* 00ef add word ptr es:[bx + 0xa], si */
  WR16(ES,(uint16_t)(BX + 0xc),op_adc16(RD16(ES,(uint16_t)(BX + 0xc)), DX));  /* 00f3 adc word ptr es:[bx + 0xc], dx */
  DX = RD16(SS,(uint16_t)(BP - 0x8));  /* 00f7 mov dx, word ptr [bp - 8] */
  SI = RD16(SS,(uint16_t)(BP - 0xa));  /* 00fa mov si, word ptr [bp - 0xa] */
  WR16(ES,(uint16_t)(BX + 0xe),op_add16(RD16(ES,(uint16_t)(BX + 0xe)), SI));  /* 00fd add word ptr es:[bx + 0xe], si */
  WR16(ES,(uint16_t)(BX + 0x10),op_adc16(RD16(ES,(uint16_t)(BX + 0x10)), DX));  /* 0101 adc word ptr es:[bx + 0x10], dx */
  CYC(8);
 L_0105:
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x4a));  /* 0105 add word ptr [bp - 2], 0x4a */
  DI = (uint16_t)(DI + 1);  /* 0109 inc di */
  /* 010a cmp di, word ptr [0xa078]  -- folded into the jump below */
  CYC(4); if ((int16_t)DI < (int16_t)RD16(DS,0xa078)) { POLL(); goto L_00d4; }  /* 010e jl 0xd4 */
 L_0110:
  AX = RD16(DS,0x22ca);  /* 0110 mov ax, word ptr [0x22ca] */
  AX = op_neg16(AX);  /* 0113 neg ax */
  AX = op_sbb16(AX, AX);  /* 0115 sbb ax, ax */
  AX = op_inc16(AX);  /* 0117 inc ax */
  WR16(DS,0x22ca,AX);  /* 0118 mov word ptr [0x22ca], ax */
  WR16(DS,0xa072,0x1);  /* 011b mov word ptr [0xa072], 1 */
  DX = RD16(DS,0x198c);  /* 0121 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0125 mov ax, word ptr [0x198a] */
  WR16(DS,0x22c8,DX);  /* 0128 mov word ptr [0x22c8], dx */
  WR16(DS,0x22c6,AX);  /* 012c mov word ptr [0x22c6], ax */
  CYC(11); goto L_014e;  /* 012f jmp 0x14e */
 L_0131:
  WR16(DS,0xa072,0x0);  /* 0131 mov word ptr [0xa072], 0 */
  CYC(2); goto L_014e;  /* 0137 jmp 0x14e */
 L_0139:
  AX = RD16(DS,0xa072);  /* 0139 mov ax, word ptr [0xa072] */
  AX = op_or16(AX, RD16(DS,0x22ca));  /* 013c or ax, word ptr [0x22ca] */
  CYC(3); if (ZF) { goto L_014e; }  /* 0140 je 0x14e */
  WR16(DS,0x22ca,0x0);  /* 0142 mov word ptr [0x22ca], 0 */
  WR16(DS,0xa072,0x2);  /* 0148 mov word ptr [0xa072], 2 */
  CYC(2);
 L_014e:
  DI = POP();  /* 014e pop di */
  SI = POP();  /* 014f pop si */
  SP = BP;  /* 0150 mov sp, bp */
  BP = POP();  /* 0152 pop bp */
  CYC(5); RETF();  /* 0153 retf  */
}

void fn_056e_0004(void) {
  FN_ENTER(0x056e0004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  SP = (uint16_t)(SP - 0x10);  /* 0007 sub sp, 0x10 */
  PUSH(SI);  /* 000a push si */
  PUSH(DI);  /* 000b push di */
  CX = RD16(DS,0xa03c);  /* 000c mov cx, word ptr [0xa03c] */
  SI = RD16(DS,0xa03a);  /* 0010 mov si, word ptr [0xa03a] */
  SI = (uint16_t)(SI + 0x10);  /* 0014 add si, 0x10 */
  AX = SS;  /* 0017 mov ax, ss */
  ES = AX;  /* 0019 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 001b lea di, [bp - 8] */
  PUSH(DS);  /* 001e push ds */
  DS = CX;  /* 001f mov ds, cx */
  CYC(14); str_movs16(0, DS);  /* 0021 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0022 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0023 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0024 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0025 pop ds */
  DI = op_sub16(DI, 0x8);  /* 0026 sub di, 8 */
  CX = ES;  /* 0029 mov cx, es */
  SI = DI;  /* 002b mov si, di */
  AX = SS;  /* 002d mov ax, ss */
  ES = AX;  /* 002f mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 0031 lea di, [bp - 0x10] */
  PUSH(DS);  /* 0034 push ds */
  DS = CX;  /* 0035 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0037 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0038 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0039 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 003a movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 003b pop ds */
  PUSH(RD16(DS,0xa030));  /* 003c push word ptr [0xa030] */
  PUSH(RD16(DS,0xa02e));  /* 0040 push word ptr [0xa02e] */
  PUSH(SS);  /* 0044 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 0045 lea ax, [bp - 8] */
  PUSH(AX);  /* 0048 push ax */
  CYC(7); CALLF(fn_138e_0562, 0x004e, SEG(0x056e));  /* 0049 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 004e add sp, 8 */
  PUSH(DS);  /* 0051 push ds */
  AX = 0x69bc;  /* 0052 mov ax, 0x69bc */
  PUSH(AX);  /* 0055 push ax */
  CYC(5); CALLF(fn_1068_01dd, 0x005b, SEG(0x056e));  /* 0056 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 005b add sp, 4 */
  PUSH(SS);  /* 005e push ss */
  AX = (uint16_t)(BP - 0x8);  /* 005f lea ax, [bp - 8] */
  PUSH(AX);  /* 0062 push ax */
  PUSH(SS);  /* 0063 push ss */
  AX = (uint16_t)(BP - 0x10);  /* 0064 lea ax, [bp - 0x10] */
  PUSH(AX);  /* 0067 push ax */
  PUSH(DS);  /* 0068 push ds */
  AX = 0x69be;  /* 0069 mov ax, 0x69be */
  PUSH(AX);  /* 006c push ax */
  DX = RD16(DS,0xa03c);  /* 006d mov dx, word ptr [0xa03c] */
  AX = RD16(DS,0xa03a);  /* 0071 mov ax, word ptr [0xa03a] */
  AX = op_add16(AX, 0x2);  /* 0074 add ax, 2 */
  PUSH(DX);  /* 0077 push dx */
  PUSH(AX);  /* 0078 push ax */
  CYC(16); CALLF(fn_0380_0000, 0x007e, SEG(0x056e));  /* 0079 lcall 0x380, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 007e add sp, 0x10 */
  BX = (uint16_t)(BP - 0x2);  /* 0081 lea bx, [bp - 2] */
  CX = 0x4;  /* 0084 mov cx, 4 */
  CYC(3);
 L_0087:
  PUSH(RD16(SS,BX));  /* 0087 push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 008a sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_0087; }  /* 008d loop 0x87 */
  CYC(1); CALLF(fn_0a30_0006, 0x0094, SEG(0x056e));  /* 008f lcall 0xa30, 6 */
  SP = op_add16(SP, 0x8);  /* 0094 add sp, 8 */
  WR16(DS,0xa032,0x0);  /* 0097 mov word ptr [0xa032], 0 */
  WR16(DS,0xa034,0x0);  /* 009d mov word ptr [0xa034], 0 */
  DI = POP();  /* 00a3 pop di */
  SI = POP();  /* 00a4 pop si */
  SP = BP;  /* 00a5 mov sp, bp */
  BP = POP();  /* 00a7 pop bp */
  CYC(8); RETF();  /* 00a8 retf  */
}

void fn_056e_00a9(void) {
  FN_ENTER(0x056e00a9u);
  PUSH(BP);  /* 00a9 push bp */
  BP = SP;  /* 00aa mov bp, sp */
  SP = (uint16_t)(SP - 0x10);  /* 00ac sub sp, 0x10 */
  PUSH(SI);  /* 00af push si */
  PUSH(DI);  /* 00b0 push di */
  CX = RD16(DS,0xa04c);  /* 00b1 mov cx, word ptr [0xa04c] */
  SI = RD16(DS,0xa04a);  /* 00b5 mov si, word ptr [0xa04a] */
  SI = (uint16_t)(SI + 0x10);  /* 00b9 add si, 0x10 */
  AX = SS;  /* 00bc mov ax, ss */
  ES = AX;  /* 00be mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 00c0 lea di, [bp - 8] */
  PUSH(DS);  /* 00c3 push ds */
  DS = CX;  /* 00c4 mov ds, cx */
  CYC(14); str_movs16(0, DS);  /* 00c6 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00c7 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00c8 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00c9 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 00ca pop ds */
  DI = op_sub16(DI, 0x8);  /* 00cb sub di, 8 */
  CX = ES;  /* 00ce mov cx, es */
  SI = DI;  /* 00d0 mov si, di */
  AX = SS;  /* 00d2 mov ax, ss */
  ES = AX;  /* 00d4 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 00d6 lea di, [bp - 0x10] */
  PUSH(DS);  /* 00d9 push ds */
  DS = CX;  /* 00da mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 00dc movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00dd movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00de movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00df movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 00e0 pop ds */
  PUSH(RD16(DS,0xa040));  /* 00e1 push word ptr [0xa040] */
  PUSH(RD16(DS,0xa03e));  /* 00e5 push word ptr [0xa03e] */
  PUSH(SS);  /* 00e9 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 00ea lea ax, [bp - 8] */
  PUSH(AX);  /* 00ed push ax */
  CYC(7); CALLF(fn_138e_0562, 0x00f3, SEG(0x056e));  /* 00ee lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 00f3 add sp, 8 */
  PUSH(DS);  /* 00f6 push ds */
  AX = 0x69bc;  /* 00f7 mov ax, 0x69bc */
  PUSH(AX);  /* 00fa push ax */
  CYC(5); CALLF(fn_1068_01dd, 0x0100, SEG(0x056e));  /* 00fb lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 0100 add sp, 4 */
  PUSH(SS);  /* 0103 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 0104 lea ax, [bp - 8] */
  PUSH(AX);  /* 0107 push ax */
  PUSH(SS);  /* 0108 push ss */
  AX = (uint16_t)(BP - 0x10);  /* 0109 lea ax, [bp - 0x10] */
  PUSH(AX);  /* 010c push ax */
  PUSH(DS);  /* 010d push ds */
  AX = 0x69be;  /* 010e mov ax, 0x69be */
  PUSH(AX);  /* 0111 push ax */
  DX = RD16(DS,0xa04c);  /* 0112 mov dx, word ptr [0xa04c] */
  AX = RD16(DS,0xa04a);  /* 0116 mov ax, word ptr [0xa04a] */
  AX = op_add16(AX, 0x2);  /* 0119 add ax, 2 */
  PUSH(DX);  /* 011c push dx */
  PUSH(AX);  /* 011d push ax */
  CYC(16); CALLF(fn_0380_0000, 0x0123, SEG(0x056e));  /* 011e lcall 0x380, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 0123 add sp, 0x10 */
  BX = (uint16_t)(BP - 0x2);  /* 0126 lea bx, [bp - 2] */
  CX = 0x4;  /* 0129 mov cx, 4 */
  CYC(3);
 L_012c:
  PUSH(RD16(SS,BX));  /* 012c push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 012f sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_012c; }  /* 0132 loop 0x12c */
  CYC(1); CALLF(fn_0a30_0006, 0x0139, SEG(0x056e));  /* 0134 lcall 0xa30, 6 */
  SP = op_add16(SP, 0x8);  /* 0139 add sp, 8 */
  WR16(DS,0xa042,0x0);  /* 013c mov word ptr [0xa042], 0 */
  WR16(DS,0xa044,0x0);  /* 0142 mov word ptr [0xa044], 0 */
  DI = POP();  /* 0148 pop di */
  SI = POP();  /* 0149 pop si */
  SP = BP;  /* 014a mov sp, bp */
  BP = POP();  /* 014c pop bp */
  CYC(8); RETF();  /* 014d retf  */
}

void fn_056e_014e(void) {
  FN_ENTER(0x056e014eu);
  PUSH(BP);  /* 014e push bp */
  BP = SP;  /* 014f mov bp, sp */
  SP = (uint16_t)(SP - 0x10);  /* 0151 sub sp, 0x10 */
  PUSH(SI);  /* 0154 push si */
  PUSH(DI);  /* 0155 push di */
  CX = RD16(DS,0xa038);  /* 0156 mov cx, word ptr [0xa038] */
  SI = RD16(DS,0xa036);  /* 015a mov si, word ptr [0xa036] */
  SI = (uint16_t)(SI + 0x10);  /* 015e add si, 0x10 */
  AX = SS;  /* 0161 mov ax, ss */
  ES = AX;  /* 0163 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 0165 lea di, [bp - 8] */
  PUSH(DS);  /* 0168 push ds */
  DS = CX;  /* 0169 mov ds, cx */
  CYC(14); str_movs16(0, DS);  /* 016b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 016c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 016d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 016e movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 016f pop ds */
  DI = op_sub16(DI, 0x8);  /* 0170 sub di, 8 */
  CX = ES;  /* 0173 mov cx, es */
  SI = DI;  /* 0175 mov si, di */
  AX = SS;  /* 0177 mov ax, ss */
  ES = AX;  /* 0179 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 017b lea di, [bp - 0x10] */
  PUSH(DS);  /* 017e push ds */
  DS = CX;  /* 017f mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0181 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0182 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0183 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0184 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0185 pop ds */
  PUSH(RD16(DS,0xa030));  /* 0186 push word ptr [0xa030] */
  PUSH(RD16(DS,0xa02e));  /* 018a push word ptr [0xa02e] */
  PUSH(SS);  /* 018e push ss */
  AX = (uint16_t)(BP - 0x8);  /* 018f lea ax, [bp - 8] */
  PUSH(AX);  /* 0192 push ax */
  CYC(7); CALLF(fn_138e_0562, 0x0198, SEG(0x056e));  /* 0193 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 0198 add sp, 8 */
  PUSH(DS);  /* 019b push ds */
  AX = 0x69bc;  /* 019c mov ax, 0x69bc */
  PUSH(AX);  /* 019f push ax */
  CYC(5); CALLF(fn_1068_01dd, 0x01a5, SEG(0x056e));  /* 01a0 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 01a5 add sp, 4 */
  PUSH(SS);  /* 01a8 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 01a9 lea ax, [bp - 8] */
  PUSH(AX);  /* 01ac push ax */
  PUSH(SS);  /* 01ad push ss */
  AX = (uint16_t)(BP - 0x10);  /* 01ae lea ax, [bp - 0x10] */
  PUSH(AX);  /* 01b1 push ax */
  PUSH(DS);  /* 01b2 push ds */
  AX = 0x69be;  /* 01b3 mov ax, 0x69be */
  PUSH(AX);  /* 01b6 push ax */
  DX = RD16(DS,0xa038);  /* 01b7 mov dx, word ptr [0xa038] */
  AX = RD16(DS,0xa036);  /* 01bb mov ax, word ptr [0xa036] */
  AX = op_add16(AX, 0x2);  /* 01be add ax, 2 */
  PUSH(DX);  /* 01c1 push dx */
  PUSH(AX);  /* 01c2 push ax */
  CYC(16); CALLF(fn_0380_0000, 0x01c8, SEG(0x056e));  /* 01c3 lcall 0x380, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 01c8 add sp, 0x10 */
  BX = (uint16_t)(BP - 0x2);  /* 01cb lea bx, [bp - 2] */
  CX = 0x4;  /* 01ce mov cx, 4 */
  CYC(3);
 L_01d1:
  PUSH(RD16(SS,BX));  /* 01d1 push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 01d4 sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_01d1; }  /* 01d7 loop 0x1d1 */
  CYC(1); CALLF(fn_0a30_0006, 0x01de, SEG(0x056e));  /* 01d9 lcall 0xa30, 6 */
  SP = (uint16_t)(SP + 0x8);  /* 01de add sp, 8 */
  DX = RD16(DS,0x198c);  /* 01e1 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 01e5 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x3);  /* 01e8 add ax, 3 */
  DX = op_adc16(DX, 0x0);  /* 01eb adc dx, 0 */
  WR16(DS,0xa034,DX);  /* 01ee mov word ptr [0xa034], dx */
  WR16(DS,0xa032,AX);  /* 01f2 mov word ptr [0xa032], ax */
  DI = POP();  /* 01f5 pop di */
  SI = POP();  /* 01f6 pop si */
  SP = BP;  /* 01f7 mov sp, bp */
  BP = POP();  /* 01f9 pop bp */
  CYC(12); RETF();  /* 01fa retf  */
}

void fn_056e_01fb(void) {
  FN_ENTER(0x056e01fbu);
  PUSH(BP);  /* 01fb push bp */
  BP = SP;  /* 01fc mov bp, sp */
  SP = (uint16_t)(SP - 0x10);  /* 01fe sub sp, 0x10 */
  PUSH(SI);  /* 0201 push si */
  PUSH(DI);  /* 0202 push di */
  CX = RD16(DS,0xa048);  /* 0203 mov cx, word ptr [0xa048] */
  SI = RD16(DS,0xa046);  /* 0207 mov si, word ptr [0xa046] */
  SI = (uint16_t)(SI + 0x10);  /* 020b add si, 0x10 */
  AX = SS;  /* 020e mov ax, ss */
  ES = AX;  /* 0210 mov es, ax */
  DI = (uint16_t)(BP - 0x8);  /* 0212 lea di, [bp - 8] */
  PUSH(DS);  /* 0215 push ds */
  DS = CX;  /* 0216 mov ds, cx */
  CYC(14); str_movs16(0, DS);  /* 0218 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0219 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 021a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 021b movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 021c pop ds */
  DI = op_sub16(DI, 0x8);  /* 021d sub di, 8 */
  CX = ES;  /* 0220 mov cx, es */
  SI = DI;  /* 0222 mov si, di */
  AX = SS;  /* 0224 mov ax, ss */
  ES = AX;  /* 0226 mov es, ax */
  DI = (uint16_t)(BP - 0x10);  /* 0228 lea di, [bp - 0x10] */
  PUSH(DS);  /* 022b push ds */
  DS = CX;  /* 022c mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 022e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 022f movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0230 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0231 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0232 pop ds */
  PUSH(RD16(DS,0xa040));  /* 0233 push word ptr [0xa040] */
  PUSH(RD16(DS,0xa03e));  /* 0237 push word ptr [0xa03e] */
  PUSH(SS);  /* 023b push ss */
  AX = (uint16_t)(BP - 0x8);  /* 023c lea ax, [bp - 8] */
  PUSH(AX);  /* 023f push ax */
  CYC(7); CALLF(fn_138e_0562, 0x0245, SEG(0x056e));  /* 0240 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 0245 add sp, 8 */
  PUSH(DS);  /* 0248 push ds */
  AX = 0x69bc;  /* 0249 mov ax, 0x69bc */
  PUSH(AX);  /* 024c push ax */
  CYC(5); CALLF(fn_1068_01dd, 0x0252, SEG(0x056e));  /* 024d lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 0252 add sp, 4 */
  PUSH(SS);  /* 0255 push ss */
  AX = (uint16_t)(BP - 0x8);  /* 0256 lea ax, [bp - 8] */
  PUSH(AX);  /* 0259 push ax */
  PUSH(SS);  /* 025a push ss */
  AX = (uint16_t)(BP - 0x10);  /* 025b lea ax, [bp - 0x10] */
  PUSH(AX);  /* 025e push ax */
  PUSH(DS);  /* 025f push ds */
  AX = 0x69be;  /* 0260 mov ax, 0x69be */
  PUSH(AX);  /* 0263 push ax */
  DX = RD16(DS,0xa048);  /* 0264 mov dx, word ptr [0xa048] */
  AX = RD16(DS,0xa046);  /* 0268 mov ax, word ptr [0xa046] */
  AX = op_add16(AX, 0x2);  /* 026b add ax, 2 */
  PUSH(DX);  /* 026e push dx */
  PUSH(AX);  /* 026f push ax */
  CYC(16); CALLF(fn_0380_0000, 0x0275, SEG(0x056e));  /* 0270 lcall 0x380, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 0275 add sp, 0x10 */
  BX = (uint16_t)(BP - 0x2);  /* 0278 lea bx, [bp - 2] */
  CX = 0x4;  /* 027b mov cx, 4 */
  CYC(3);
 L_027e:
  PUSH(RD16(SS,BX));  /* 027e push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 0281 sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_027e; }  /* 0284 loop 0x27e */
  CYC(1); CALLF(fn_0a30_0006, 0x028b, SEG(0x056e));  /* 0286 lcall 0xa30, 6 */
  SP = (uint16_t)(SP + 0x8);  /* 028b add sp, 8 */
  DX = RD16(DS,0x198c);  /* 028e mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0292 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x3);  /* 0295 add ax, 3 */
  DX = op_adc16(DX, 0x0);  /* 0298 adc dx, 0 */
  WR16(DS,0xa044,DX);  /* 029b mov word ptr [0xa044], dx */
  WR16(DS,0xa042,AX);  /* 029f mov word ptr [0xa042], ax */
  DI = POP();  /* 02a2 pop di */
  SI = POP();  /* 02a3 pop si */
  SP = BP;  /* 02a4 mov sp, bp */
  BP = POP();  /* 02a6 pop bp */
  CYC(12); RETF();  /* 02a7 retf  */
}

void fn_0598_0008(void) {
  FN_ENTER(0x05980008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  DX = RD16(DS,0x198c);  /* 000b mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 000f mov ax, word ptr [0x198a] */
  WR16(DS,0x22d2,DX);  /* 0012 mov word ptr [0x22d2], dx */
  WR16(DS,0x22d0,AX);  /* 0016 mov word ptr [0x22d0], ax */
  WR16(DS,0x22ce,DX);  /* 0019 mov word ptr [0x22ce], dx */
  WR16(DS,0x22cc,AX);  /* 001d mov word ptr [0x22cc], ax */
  AX = op_xor16(AX, AX);  /* 0020 xor ax, ax */
  WR16(DS,0x22d4,AX);  /* 0022 mov word ptr [0x22d4], ax */
  WR16(DS,0x22d6,AX);  /* 0025 mov word ptr [0x22d6], ax */
  BP = POP();  /* 0028 pop bp */
  CYC(13); RETF();  /* 0029 retf  */
}

void fn_0598_002a(void) {
  FN_ENTER(0x0598002au);
  PUSH(BP);  /* 002a push bp */
  BP = SP;  /* 002b mov bp, sp */
  PUSH(SI);  /* 002d push si */
  PUSH(DI);  /* 002e push di */
  CYC(5); CALLF(fn_0a46_00b9, 0x0034, SEG(0x0598));  /* 002f lcall 0xa46, 0xb9 */
  DX = RD16(DS,0x22d2);  /* 0034 mov dx, word ptr [0x22d2] */
  AX = RD16(DS,0x22d0);  /* 0038 mov ax, word ptr [0x22d0] */
  AX = op_add16(AX, 0xa);  /* 003b add ax, 0xa */
  DX = op_adc16(DX, 0x0);  /* 003e adc dx, 0 */
  op_sub16(DX, RD16(DS,0x198c));  /* 0041 cmp dx, word ptr [0x198c] */
  CYC(6); if ((ZF||SF!=OF)) { goto L_004a; }  /* 0045 jle 0x4a */
  CYC(1); goto L_00cf;  /* 0047 jmp 0xcf */
 L_004a:
  CYC(1); if ((SF!=OF)) { goto L_0052; }  /* 004a jl 0x52 */
  op_sub16(AX, RD16(DS,0x198a));  /* 004c cmp ax, word ptr [0x198a] */
  CYC(2); if (!CF) { goto L_00cf; }  /* 0050 jae 0xcf */
 L_0052:
  PUSH(RD16(DS,0x22d6));  /* 0052 push word ptr [0x22d6] */
  CYC(2); CALLF(fn_05e4_0002, 0x005b, SEG(0x0598));  /* 0056 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 005b inc sp */
  SP = (uint16_t)(SP + 1);  /* 005c inc sp */
  AX = RD16(DS,0xa02c);  /* 005d mov ax, word ptr [0xa02c] */
  AX = (uint16_t)(AX - 1);  /* 0060 dec ax */
  AX = op_sub16(AX, RD16(DS,0x22d6));  /* 0061 sub ax, word ptr [0x22d6] */
  PUSH(AX);  /* 0065 push ax */
  CYC(7); CALLF(fn_05e4_0002, 0x006b, SEG(0x0598));  /* 0066 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 006b inc sp */
  SP = (uint16_t)(SP + 1);  /* 006c inc sp */
  op_sub16(RD16(DS,0x22d6), 0x0);  /* 006d cmp word ptr [0x22d6], 0 */
  CYC(4); if (!ZF) { goto L_008c; }  /* 0072 jne 0x8c */
  AX = RD16(DS,0xa02c);  /* 0074 mov ax, word ptr [0xa02c] */
  AX = op_dec16(AX);  /* 0077 dec ax */
  PUSH(AX);  /* 0078 push ax */
  CYC(4); CALLF(fn_05e4_00ca, 0x007e, SEG(0x0598));  /* 0079 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 007e inc sp */
  SP = (uint16_t)(SP + 1);  /* 007f inc sp */
  AX = op_xor16(AX, AX);  /* 0080 xor ax, ax */
  PUSH(AX);  /* 0082 push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x0088, SEG(0x0598));  /* 0083 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0088 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0089 inc sp */
  CYC(3); goto L_00ae;  /* 008a jmp 0xae */
 L_008c:
  AX = RD16(DS,0x22d6);  /* 008c mov ax, word ptr [0x22d6] */
  AX = op_dec16(AX);  /* 008f dec ax */
  PUSH(AX);  /* 0090 push ax */
  CYC(4); CALLF(fn_05e4_00ca, 0x0096, SEG(0x0598));  /* 0091 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0096 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0097 inc sp */
  AX = RD16(DS,0xa02c);  /* 0098 mov ax, word ptr [0xa02c] */
  AX = (uint16_t)(AX - RD16(DS,0x22d6));  /* 009b sub ax, word ptr [0x22d6] */
  AX = (uint16_t)(AX + 0xfffe);  /* 009f add ax, -2 */
  AX = op_or16(AX, AX);  /* 00a2 or ax, ax */
  CYC(7); if (SF) { goto L_00ae; }  /* 00a4 js 0xae */
  PUSH(AX);  /* 00a6 push ax */
  CYC(2); CALLF(fn_05e4_00ca, 0x00ac, SEG(0x0598));  /* 00a7 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 00ac inc sp */
  SP = (uint16_t)(SP + 1);  /* 00ad inc sp */
  CYC(2);
 L_00ae:
  WR16(DS,0x22d6,(uint16_t)(RD16(DS,0x22d6) + 1));  /* 00ae inc word ptr [0x22d6] */
  AX = RD16(DS,0x22d6);  /* 00b2 mov ax, word ptr [0x22d6] */
  /* 00b5 cmp ax, word ptr [0xa02c]  -- folded into the jump below */
  CYC(4); if ((int16_t)AX < (int16_t)RD16(DS,0xa02c)) { goto L_00c1; }  /* 00b9 jl 0xc1 */
  WR16(DS,0x22d6,0x0);  /* 00bb mov word ptr [0x22d6], 0 */
  CYC(1);
 L_00c1:
  DX = RD16(DS,0x198c);  /* 00c1 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 00c5 mov ax, word ptr [0x198a] */
  WR16(DS,0x22d2,DX);  /* 00c8 mov word ptr [0x22d2], dx */
  WR16(DS,0x22d0,AX);  /* 00cc mov word ptr [0x22d0], ax */
  CYC(4);
 L_00cf:
  DX = RD16(DS,0x22ce);  /* 00cf mov dx, word ptr [0x22ce] */
  AX = RD16(DS,0x22cc);  /* 00d3 mov ax, word ptr [0x22cc] */
  AX = op_add16(AX, 0x12c);  /* 00d6 add ax, 0x12c */
  DX = op_adc16(DX, 0x0);  /* 00d9 adc dx, 0 */
  op_sub16(DX, RD16(DS,0x198c));  /* 00dc cmp dx, word ptr [0x198c] */
  CYC(6); if ((ZF||SF!=OF)) { goto L_00e5; }  /* 00e0 jle 0xe5 */
  CYC(1); goto L_0280;  /* 00e2 jmp 0x280 */
 L_00e5:
  CYC(1); if ((SF!=OF)) { goto L_00f0; }  /* 00e5 jl 0xf0 */
  op_sub16(AX, RD16(DS,0x198a));  /* 00e7 cmp ax, word ptr [0x198a] */
  CYC(2); if ((CF||ZF)) { goto L_00f0; }  /* 00eb jbe 0xf0 */
  CYC(1); goto L_0280;  /* 00ed jmp 0x280 */
 L_00f0:
  WR16(DS,0x22d4,(uint16_t)(RD16(DS,0x22d4) + 1));  /* 00f0 inc word ptr [0x22d4] */
  DX = RD16(DS,0x198c);  /* 00f4 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 00f8 mov ax, word ptr [0x198a] */
  WR16(DS,0x22ce,DX);  /* 00fb mov word ptr [0x22ce], dx */
  WR16(DS,0x22cc,AX);  /* 00ff mov word ptr [0x22cc], ax */
  BX = RD16(DS,0x22d4);  /* 0102 mov bx, word ptr [0x22d4] */
  BX = (uint16_t)(BX - 0x1);  /* 0106 sub bx, 1 */
  op_sub16(BX, 0x8);  /* 0109 cmp bx, 8 */
  CYC(9); if ((CF||ZF)) { goto L_0111; }  /* 010c jbe 0x111 */
  CYC(1); goto L_027a;  /* 010e jmp 0x27a */
 L_0111:
  BX = op_shl16(BX, 1);  /* 0111 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0xfe))) { case 0x0117: goto L_0117; case 0x013e: goto L_013e; case 0x01d3: goto L_01d3; case 0x01fa: goto L_01fa; case 0x0220: goto L_0220; case 0x024e: goto L_024e; default: rt_jmpn(SEG(0x0598), RD16(DS,(uint16_t)(BX + 0xfe)), 0x05980113u); return; }  /* 0113 jmp word ptr [bx + 0xfe] */
 L_0117:
  PUSH(DS);  /* 0117 push ds */
  AX = 0x74;  /* 0118 mov ax, 0x74 */
  PUSH(AX);  /* 011b push ax */
  PUSH(DS);  /* 011c push ds */
  AX = 0xaf6e;  /* 011d mov ax, 0xaf6e */
  PUSH(AX);  /* 0120 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x0126, SEG(0x0598));  /* 0121 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0126 add sp, 8 */
  PUSH(DS);  /* 0129 push ds */
  AX = 0x80;  /* 012a mov ax, 0x80 */
  PUSH(AX);  /* 012d push ax */
  PUSH(DS);  /* 012e push ds */
  AX = 0xaf7a;  /* 012f mov ax, 0xaf7a */
  PUSH(AX);  /* 0132 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0138, SEG(0x0598));  /* 0133 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0138 add sp, 8 */
  CYC(2); goto L_0280;  /* 013b jmp 0x280 */
 L_013e:
  BX = RD16(DS,0x22d4);  /* 013e mov bx, word ptr [0x22d4] */
  BX = (uint16_t)(BX << 1);  /* 0142 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 0144 shl bx, 1 */
  SI = (uint16_t)(BX + 0x68b4);  /* 0146 lea si, [bx + 0x68b4] */
  { uint16_t a_ = SI; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); DI = v_; }  /* 014a les di, ptr [si] */
  { uint16_t a_ = DI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 014c les bx, ptr es:[di] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 014f mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0153 mov ax, word ptr es:[bx] */
  op_sub16(DX, 0x3b9a);  /* 0156 cmp dx, 0x3b9a */
  CYC(10); if ((SF!=OF)) { goto L_0179; }  /* 015a jl 0x179 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0163; }  /* 015c jg 0x163 */
  op_sub16(AX, 0xca00);  /* 015e cmp ax, 0xca00 */
  CYC(2); if (CF) { goto L_0179; }  /* 0161 jb 0x179 */
 L_0163:
  PUSH(DX);  /* 0163 push dx */
  PUSH(AX);  /* 0164 push ax */
  PUSH(DS);  /* 0165 push ds */
  AX = 0x8c;  /* 0166 mov ax, 0x8c */
  PUSH(AX);  /* 0169 push ax */
  PUSH(DS);  /* 016a push ds */
  AX = 0xaf6e;  /* 016b mov ax, 0xaf6e */
  PUSH(AX);  /* 016e push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x0174, SEG(0x0598));  /* 016f lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xc);  /* 0174 add sp, 0xc */
  CYC(2); goto L_01a6;  /* 0177 jmp 0x1a6 */
 L_0179:
  BX = RD16(DS,0x22d4);  /* 0179 mov bx, word ptr [0x22d4] */
  BX = (uint16_t)(BX << 1);  /* 017d shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 017f shl bx, 1 */
  { uint16_t a_ = (uint16_t)(BX + 0x68b4); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0181 les bx, ptr [bx + 0x68b4] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0185 les bx, ptr es:[bx] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 0188 push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 018c push word ptr es:[bx] */
  AX = RD16(DS,0x22d4);  /* 018f mov ax, word ptr [0x22d4] */
  AX = op_dec16(AX);  /* 0192 dec ax */
  PUSH(AX);  /* 0193 push ax */
  PUSH(DS);  /* 0194 push ds */
  AX = 0x92;  /* 0195 mov ax, 0x92 */
  PUSH(AX);  /* 0198 push ax */
  PUSH(DS);  /* 0199 push ds */
  AX = 0xaf6e;  /* 019a mov ax, 0xaf6e */
  PUSH(AX);  /* 019d push ax */
  CYC(17); CALLF(fn_1845_00c2, 0x01a3, SEG(0x0598));  /* 019e lcall 0x1845, 0xc2 */
  SP = (uint16_t)(SP + 0xe);  /* 01a3 add sp, 0xe */
  CYC(1);
 L_01a6:
  BX = RD16(DS,0x22d4);  /* 01a6 mov bx, word ptr [0x22d4] */
  BX = (uint16_t)(BX << 1);  /* 01aa shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 01ac shl bx, 1 */
  { uint16_t a_ = (uint16_t)(BX + 0x68b4); uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 01ae les bx, ptr [bx + 0x68b4] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 01b2 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 01b6 mov ax, word ptr es:[bx] */
  AX = op_add16(AX, 0x8);  /* 01b9 add ax, 8 */
  PUSH(DX);  /* 01bc push dx */
  PUSH(AX);  /* 01bd push ax */
  PUSH(DS);  /* 01be push ds */
  AX = 0x9b;  /* 01bf mov ax, 0x9b */
  PUSH(AX);  /* 01c2 push ax */
  PUSH(DS);  /* 01c3 push ds */
  AX = 0xaf7a;  /* 01c4 mov ax, 0xaf7a */
  PUSH(AX);  /* 01c7 push ax */
  CYC(16); CALLF(fn_1845_00c2, 0x01cd, SEG(0x0598));  /* 01c8 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 01cd add sp, 0xc */
  CYC(2); goto L_0280;  /* 01d0 jmp 0x280 */
 L_01d3:
  PUSH(DS);  /* 01d3 push ds */
  AX = 0xa0;  /* 01d4 mov ax, 0xa0 */
  PUSH(AX);  /* 01d7 push ax */
  PUSH(DS);  /* 01d8 push ds */
  AX = 0xaf6e;  /* 01d9 mov ax, 0xaf6e */
  PUSH(AX);  /* 01dc push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x01e2, SEG(0x0598));  /* 01dd lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 01e2 add sp, 8 */
  PUSH(DS);  /* 01e5 push ds */
  AX = 0xac;  /* 01e6 mov ax, 0xac */
  PUSH(AX);  /* 01e9 push ax */
  PUSH(DS);  /* 01ea push ds */
  AX = 0xaf7a;  /* 01eb mov ax, 0xaf7a */
  PUSH(AX);  /* 01ee push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x01f4, SEG(0x0598));  /* 01ef lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 01f4 add sp, 8 */
  CYC(2); goto L_0280;  /* 01f7 jmp 0x280 */
 L_01fa:
  PUSH(DS);  /* 01fa push ds */
  AX = 0xb8;  /* 01fb mov ax, 0xb8 */
  PUSH(AX);  /* 01fe push ax */
  PUSH(DS);  /* 01ff push ds */
  AX = 0xaf6e;  /* 0200 mov ax, 0xaf6e */
  PUSH(AX);  /* 0203 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x0209, SEG(0x0598));  /* 0204 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0209 add sp, 8 */
  PUSH(DS);  /* 020c push ds */
  AX = 0xc4;  /* 020d mov ax, 0xc4 */
  PUSH(AX);  /* 0210 push ax */
  PUSH(DS);  /* 0211 push ds */
  AX = 0xaf7a;  /* 0212 mov ax, 0xaf7a */
  PUSH(AX);  /* 0215 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x021b, SEG(0x0598));  /* 0216 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 021b add sp, 8 */
  CYC(2); goto L_0280;  /* 021e jmp 0x280 */
 L_0220:
  PUSH(DS);  /* 0220 push ds */
  AX = 0xd0;  /* 0221 mov ax, 0xd0 */
  PUSH(AX);  /* 0224 push ax */
  PUSH(DS);  /* 0225 push ds */
  AX = 0xaf6e;  /* 0226 mov ax, 0xaf6e */
  PUSH(AX);  /* 0229 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x022f, SEG(0x0598));  /* 022a lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 022f add sp, 8 */
  PUSH(RD16(DS,0xa2c4));  /* 0232 push word ptr [0xa2c4] */
  PUSH(RD16(DS,0xa2c2));  /* 0236 push word ptr [0xa2c2] */
  PUSH(DS);  /* 023a push ds */
  AX = 0xdc;  /* 023b mov ax, 0xdc */
  PUSH(AX);  /* 023e push ax */
  PUSH(DS);  /* 023f push ds */
  AX = 0xaf7a;  /* 0240 mov ax, 0xaf7a */
  PUSH(AX);  /* 0243 push ax */
  CYC(10); CALLF(fn_1845_00c2, 0x0249, SEG(0x0598));  /* 0244 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 0249 add sp, 0xc */
  CYC(2); goto L_0280;  /* 024c jmp 0x280 */
 L_024e:
  PUSH(DS);  /* 024e push ds */
  AX = 0xe5;  /* 024f mov ax, 0xe5 */
  PUSH(AX);  /* 0252 push ax */
  PUSH(DS);  /* 0253 push ds */
  AX = 0xaf6e;  /* 0254 mov ax, 0xaf6e */
  PUSH(AX);  /* 0257 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x025d, SEG(0x0598));  /* 0258 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 025d add sp, 8 */
  PUSH(DS);  /* 0260 push ds */
  AX = 0xf1;  /* 0261 mov ax, 0xf1 */
  PUSH(AX);  /* 0264 push ax */
  PUSH(DS);  /* 0265 push ds */
  AX = 0xaf7a;  /* 0266 mov ax, 0xaf7a */
  PUSH(AX);  /* 0269 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x026f, SEG(0x0598));  /* 026a lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 026f add sp, 8 */
  WR16(DS,0x22d4,0x0);  /* 0272 mov word ptr [0x22d4], 0 */
  CYC(3); goto L_0280;  /* 0278 jmp 0x280 */
 L_027a:
  WR16(DS,0x22d4,0x0);  /* 027a mov word ptr [0x22d4], 0 */
  CYC(1);
 L_0280:
  DI = POP();  /* 0280 pop di */
  SI = POP();  /* 0281 pop si */
  BP = POP();  /* 0282 pop bp */
  CYC(4); RETF();  /* 0283 retf  */
}

void fn_05c0_0004(void) {
  FN_ENTER(0x05c00004u);
  PUSH(BP);  /* 0004 push bp */
  BP = SP;  /* 0005 mov bp, sp */
  SP = (uint16_t)(SP - 0x26);  /* 0007 sub sp, 0x26 */
  PUSH(SI);  /* 000a push si */
  PUSH(DI);  /* 000b push di */
  AX = 0;  /* 000c xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 000e mov word ptr [bp - 0x26], ax */
  op_sub16(RD16(DS,0x9e0a), AX);  /* 0011 cmp word ptr [0x9e0a], ax */
  CYC(9); if ((!ZF&&SF==OF)) { goto L_001a; }  /* 0015 jg 0x1a */
  CYC(1); goto L_023b;  /* 0017 jmp 0x23b */
 L_001a:
  WR16(SS,(uint16_t)(BP - 0x2),0x9e0c);  /* 001a mov word ptr [bp - 2], 0x9e0c */
  CYC(1);
 L_001f:
  AX = RD16(SS,(uint16_t)(BP - 0x2));  /* 001f mov ax, word ptr [bp - 2] */
  CX = DS;  /* 0022 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x20),CX);  /* 0024 mov word ptr [bp - 0x20], cx */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 0027 mov word ptr [bp - 0x22], ax */
  ES = CX;  /* 002a mov es, cx */
  BX = AX;  /* 002c mov bx, ax */
  /* 002e cmp word ptr es:[bx], 0  -- folded into the jump below */
  CYC(8); if (RD16(ES,BX) != 0x0) { goto L_0037; }  /* 0032 jne 0x37 */
  CYC(1); goto L_0118;  /* 0034 jmp 0x118 */
 L_0037:
  DX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0037 mov dx, word ptr es:[bx + 4] */
  SI = RD16(ES,(uint16_t)(BX + 0x2));  /* 003b mov si, word ptr es:[bx + 2] */
  DI = DX;  /* 003f mov di, dx */
  DI = op_or16(DI, SI);  /* 0041 or di, si */
  CYC(5); if (!ZF) { goto L_0048; }  /* 0043 jne 0x48 */
  CYC(1); goto L_0228;  /* 0045 jmp 0x228 */
 L_0048:
  op_sub16(DX, RD16(DS,0x198c));  /* 0048 cmp dx, word ptr [0x198c] */
  CYC(2); if ((ZF||SF!=OF)) { goto L_0051; }  /* 004c jle 0x51 */
  CYC(1); goto L_0228;  /* 004e jmp 0x228 */
 L_0051:
  CYC(1); if ((SF!=OF)) { goto L_005c; }  /* 0051 jl 0x5c */
  /* 0053 cmp si, word ptr [0x198a]  -- folded into the jump below */
  CYC(2); if (SI < RD16(DS,0x198a)) { goto L_005c; }  /* 0057 jb 0x5c */
  CYC(1); goto L_0228;  /* 0059 jmp 0x228 */
 L_005c:
  DX = 0;  /* 005c xor dx, dx */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 005e mov word ptr [bp - 0x24], dx */
  /* 0061 cmp word ptr [0xa078], dx  -- folded into the jump below */
  CYC(4); if ((int16_t)RD16(DS,0xa078) <= (int16_t)DX) { goto L_00de; }  /* 0065 jle 0xde */
  AX = (uint16_t)(AX + 0xe);  /* 0067 add ax, 0xe */
  WR16(SS,(uint16_t)(BP - 0x18),CX);  /* 006a mov word ptr [bp - 0x18], cx */
  WR16(SS,(uint16_t)(BP - 0x1a),AX);  /* 006d mov word ptr [bp - 0x1a], ax */
  DX = ES;  /* 0070 mov dx, es */
  AX = BX;  /* 0072 mov ax, bx */
  AX = (uint16_t)(AX + 0x6);  /* 0074 add ax, 6 */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0077 mov word ptr [bp - 0x14], dx */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 007a mov word ptr [bp - 0x16], ax */
  WR16(SS,(uint16_t)(BP - 0x12),0xa07a);  /* 007d mov word ptr [bp - 0x12], 0xa07a */
  CYC(9);
 L_0082:
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0082 mov ax, word ptr [bp - 0x12] */
  CX = DS;  /* 0085 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x1c),CX);  /* 0087 mov word ptr [bp - 0x1c], cx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 008a mov word ptr [bp - 0x1e], ax */
  ES = CX;  /* 008d mov es, cx */
  BX = AX;  /* 008f mov bx, ax */
  DX = RD16(ES,(uint16_t)(BX + 0x12));  /* 0091 mov dx, word ptr es:[bx + 0x12] */
  { uint16_t a_ = (uint16_t)(BP - 0x1a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0095 les si, ptr [bp - 0x1a] */
  SI = RD16(ES,SI);  /* 0098 mov si, word ptr es:[si] */
  /* 009b cmp dx, si  -- folded into the jump below */
  CYC(11); if (DX != SI) { goto L_00ce; }  /* 009d jne 0xce */
  ES = CX;  /* 009f mov es, cx */
  SI = BX;  /* 00a1 mov si, bx */
  DX = RD16(ES,(uint16_t)(SI + 0x14));  /* 00a3 mov dx, word ptr es:[si + 0x14] */
  { uint16_t a_ = (uint16_t)(BP - 0x22); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 00a7 les di, ptr [bp - 0x22] */
  DI = RD16(ES,(uint16_t)(DI + 0x10));  /* 00aa mov di, word ptr es:[di + 0x10] */
  /* 00ae cmp dx, di  -- folded into the jump below */
  CYC(7); if (DX != DI) { goto L_00ce; }  /* 00b0 jne 0xce */
  CX = RD16(SS,(uint16_t)(BP - 0x14));  /* 00b2 mov cx, word ptr [bp - 0x14] */
  SI = RD16(SS,(uint16_t)(BP - 0x16));  /* 00b5 mov si, word ptr [bp - 0x16] */
  { uint16_t a_ = (uint16_t)(BP - 0x1e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 00b8 les di, ptr [bp - 0x1e] */
  DI = (uint16_t)(DI + 0xa);  /* 00bb add di, 0xa */
  PUSH(DS);  /* 00be push ds */
  DS = CX;  /* 00bf mov ds, cx */
  CYC(7); str_movs16(0, DS);  /* 00c1 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00c2 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00c3 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 00c4 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 00c5 pop ds */
  { uint16_t a_ = (uint16_t)(BP - 0x1e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 00c6 les si, ptr [bp - 0x1e] */
  WR16(ES,SI,0x0);  /* 00c9 mov word ptr es:[si], 0 */
  CYC(3);
 L_00ce:
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) + 0x4a));  /* 00ce add word ptr [bp - 0x12], 0x4a */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) + 1));  /* 00d2 inc word ptr [bp - 0x24] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 00d5 mov ax, word ptr [bp - 0x24] */
  /* 00d8 cmp ax, word ptr [0xa078]  -- folded into the jump below */
  CYC(5); if ((int16_t)AX < (int16_t)RD16(DS,0xa078)) { POLL(); goto L_0082; }  /* 00dc jl 0x82 */
 L_00de:
  { uint16_t a_ = (uint16_t)(BP - 0x22); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00de les bx, ptr [bp - 0x22] */
  WR16(ES,BX,0x0);  /* 00e1 mov word ptr es:[bx], 0 */
  AX = 0;  /* 00e6 xor ax, ax */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 00e8 cdq  */
  WR16(ES,(uint16_t)(BX + 0x4),DX);  /* 00e9 mov word ptr es:[bx + 4], dx */
  WR16(ES,(uint16_t)(BX + 0x2),AX);  /* 00ed mov word ptr es:[bx + 2], ax */
  /* 00f1 cmp word ptr [0xa078], 1  -- folded into the jump below */
  CYC(8); if (RD16(DS,0xa078) == 0x1) { goto L_00ff; }  /* 00f6 je 0xff */
  op_sub16(RD16(DS,0xaf28), 0x0);  /* 00f8 cmp word ptr [0xaf28], 0 */
  CYC(2); if (ZF) { goto L_010b; }  /* 00fd je 0x10b */
 L_00ff:
  CX = op_xor16(CX, CX);  /* 00ff xor cx, cx */
  PUSH(CX);  /* 0101 push cx */
  PUSH(CX);  /* 0102 push cx */
  CYC(4); CALLF(fn_138e_0622, 0x0108, SEG(0x05c0));  /* 0103 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0108 add sp, 4 */
  CYC(1);
 L_010b:
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 010b push word ptr [bp - 0x26] */
  CYC(2); CALLF(fn_06c6_1b55, 0x0113, SEG(0x05c0));  /* 010e lcall 0x6c6, 0x1b55 */
  SP = (uint16_t)(SP + 1);  /* 0113 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0114 inc sp */
  CYC(3); goto L_0228;  /* 0115 jmp 0x228 */
 L_0118:
  AX = 0;  /* 0118 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x24),AX);  /* 011a mov word ptr [bp - 0x24], ax */
  /* 011d cmp word ptr [0xa078], ax  -- folded into the jump below */
  CYC(4); if ((int16_t)RD16(DS,0xa078) > (int16_t)AX) { goto L_0126; }  /* 0121 jg 0x126 */
  CYC(1); goto L_0228;  /* 0123 jmp 0x228 */
 L_0126:
  DX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0126 mov dx, word ptr [bp - 0x20] */
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0129 mov ax, word ptr [bp - 0x22] */
  AX = (uint16_t)(AX + 0xe);  /* 012c add ax, 0xe */
  WR16(SS,(uint16_t)(BP - 0xe),DX);  /* 012f mov word ptr [bp - 0xe], dx */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0132 mov word ptr [bp - 0x10], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0135 mov dx, word ptr [bp - 0x20] */
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0138 mov ax, word ptr [bp - 0x22] */
  AX = (uint16_t)(AX + 0x10);  /* 013b add ax, 0x10 */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 013e mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0141 mov word ptr [bp - 0xc], ax */
  DX = RD16(SS,(uint16_t)(BP - 0x20));  /* 0144 mov dx, word ptr [bp - 0x20] */
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0147 mov ax, word ptr [bp - 0x22] */
  AX = (uint16_t)(AX + 0x2);  /* 014a add ax, 2 */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 014d mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0150 mov word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x4),0xa07a);  /* 0153 mov word ptr [bp - 4], 0xa07a */
  CYC(16);
 L_0158:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0158 mov ax, word ptr [bp - 4] */
  CX = DS;  /* 015b mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x1c),CX);  /* 015d mov word ptr [bp - 0x1c], cx */
  WR16(SS,(uint16_t)(BP - 0x1e),AX);  /* 0160 mov word ptr [bp - 0x1e], ax */
  ES = CX;  /* 0163 mov es, cx */
  BX = AX;  /* 0165 mov bx, ax */
  DX = RD16(ES,(uint16_t)(BX + 0x12));  /* 0167 mov dx, word ptr es:[bx + 0x12] */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 016b les si, ptr [bp - 0x10] */
  DI = RD16(ES,SI);  /* 016e mov di, word ptr es:[si] */
  /* 0171 cmp dx, di  -- folded into the jump below */
  CYC(11); if (DX == DI) { goto L_0178; }  /* 0173 je 0x178 */
  CYC(1); goto L_0215;  /* 0175 jmp 0x215 */
 L_0178:
  ES = CX;  /* 0178 mov es, cx */
  DX = RD16(ES,(uint16_t)(BX + 0x14));  /* 017a mov dx, word ptr es:[bx + 0x14] */
  { uint16_t a_ = (uint16_t)(BP - 0x22); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 017e les bx, ptr [bp - 0x22] */
  BX = RD16(ES,(uint16_t)(BX + 0x10));  /* 0181 mov bx, word ptr es:[bx + 0x10] */
  /* 0185 cmp dx, bx  -- folded into the jump below */
  CYC(6); if (DX == BX) { goto L_018c; }  /* 0187 je 0x18c */
  CYC(1); goto L_0215;  /* 0189 jmp 0x215 */
 L_018c:
  AX = DI;  /* 018c mov ax, di */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 018e cdq  */
  DX = AX;  /* 018f mov dx, ax */
  AX = 0;  /* 0191 xor ax, ax */
  { uint16_t a_ = (uint16_t)(BP - 0x1e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0193 les bx, ptr [bp - 0x1e] */
  WR16(ES,(uint16_t)(BX + 0x4),DX);  /* 0196 mov word ptr es:[bx + 4], dx */
  WR16(ES,(uint16_t)(BX + 0x2),AX);  /* 019a mov word ptr es:[bx + 2], ax */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 019e les di, ptr [bp - 0xc] */
  AX = RD16(ES,DI);  /* 01a1 mov ax, word ptr es:[di] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 01a4 cdq  */
  DX = AX;  /* 01a5 mov dx, ax */
  AX = 0;  /* 01a7 xor ax, ax */
  ES = CX;  /* 01a9 mov es, cx */
  WR16(ES,(uint16_t)(BX + 0x8),DX);  /* 01ab mov word ptr es:[bx + 8], dx */
  WR16(ES,(uint16_t)(BX + 0x6),AX);  /* 01af mov word ptr es:[bx + 6], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01b3 les bx, ptr [bp - 0x10] */
  AX = RD16(ES,BX);  /* 01b6 mov ax, word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x1e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01b9 les bx, ptr [bp - 0x1e] */
  WR16(ES,(uint16_t)(BX + 0x16),AX);  /* 01bc mov word ptr es:[bx + 0x16], ax */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01c0 les bx, ptr [bp - 0xc] */
  AX = RD16(ES,BX);  /* 01c3 mov ax, word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x1e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01c6 les bx, ptr [bp - 0x1e] */
  WR16(ES,(uint16_t)(BX + 0x18),AX);  /* 01c9 mov word ptr es:[bx + 0x18], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x10); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01cd les bx, ptr [bp - 0x10] */
  AX = RD16(ES,BX);  /* 01d0 mov ax, word ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x1e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01d3 les bx, ptr [bp - 0x1e] */
  WR16(ES,(uint16_t)(BX + 0x12),AX);  /* 01d6 mov word ptr es:[bx + 0x12], ax */
  { uint16_t a_ = (uint16_t)(BP - 0xc); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 01da les si, ptr [bp - 0xc] */
  AX = RD16(ES,SI);  /* 01dd mov ax, word ptr es:[si] */
  ES = CX;  /* 01e0 mov es, cx */
  SI = BX;  /* 01e2 mov si, bx */
  WR16(ES,(uint16_t)(SI + 0x14),AX);  /* 01e4 mov word ptr es:[si + 0x14], ax */
  AX = 0x1;  /* 01e8 mov ax, 1 */
  WR16(ES,BX,AX);  /* 01eb mov word ptr es:[bx], ax */
  { uint16_t a_ = (uint16_t)(BP - 0x22); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01ee les bx, ptr [bp - 0x22] */
  WR16(ES,BX,AX);  /* 01f1 mov word ptr es:[bx], ax */
  DX = RD16(DS,0x198c);  /* 01f4 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 01f8 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x3c);  /* 01fb add ax, 0x3c */
  DX = op_adc16(DX, 0x0);  /* 01fe adc dx, 0 */
  { uint16_t a_ = (uint16_t)(BP - 0x8); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0201 les bx, ptr [bp - 8] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0204 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0208 mov word ptr es:[bx], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x26)));  /* 020b push word ptr [bp - 0x26] */
  CYC(45); CALLF(fn_06c6_1a3f, 0x0213, SEG(0x05c0));  /* 020e lcall 0x6c6, 0x1a3f */
  SP = (uint16_t)(SP + 1);  /* 0213 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0214 inc sp */
  CYC(2);
 L_0215:
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 0x4a));  /* 0215 add word ptr [bp - 4], 0x4a */
  WR16(SS,(uint16_t)(BP - 0x24),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x24)) + 1));  /* 0219 inc word ptr [bp - 0x24] */
  AX = RD16(SS,(uint16_t)(BP - 0x24));  /* 021c mov ax, word ptr [bp - 0x24] */
  /* 021f cmp ax, word ptr [0xa078]  -- folded into the jump below */
  CYC(5); if ((int16_t)AX >= (int16_t)RD16(DS,0xa078)) { goto L_0228; }  /* 0223 jge 0x228 */
  CYC(1); POLL(); goto L_0158;  /* 0225 jmp 0x158 */
 L_0228:
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x12));  /* 0228 add word ptr [bp - 2], 0x12 */
  WR16(SS,(uint16_t)(BP - 0x26),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x26)) + 1));  /* 022c inc word ptr [bp - 0x26] */
  AX = RD16(SS,(uint16_t)(BP - 0x26));  /* 022f mov ax, word ptr [bp - 0x26] */
  op_sub16(AX, RD16(DS,0x9e0a));  /* 0232 cmp ax, word ptr [0x9e0a] */
  CYC(5); if ((SF==OF)) { goto L_023b; }  /* 0236 jge 0x23b */
  CYC(1); POLL(); goto L_001f;  /* 0238 jmp 0x1f */
 L_023b:
  DI = POP();  /* 023b pop di */
  SI = POP();  /* 023c pop si */
  SP = BP;  /* 023d mov sp, bp */
  BP = POP();  /* 023f pop bp */
  CYC(5); RETF();  /* 0240 retf  */
}

void io_05e4_0001(void) {
  FN_ENTER(0x05e40001u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0001 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0004 in al, dx */
  SP = (uint16_t)(SP - 0x14);  /* 0005 sub sp, 0x14 */
  PUSH(SI);  /* 0008 push si */
  PUSH(DI);  /* 0009 push di */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 000a mov ax, word ptr [bp + 6] */
  CX = 0xe;  /* 000d mov cx, 0xe */
  op_mul16(CX, 0x05e40010u);  /* 0010 mul cx */
  BX = AX;  /* 0012 mov bx, ax */
  op_sub16(RD16(DS,(uint16_t)(BX - 0x6194)), 0x0);  /* 0014 cmp word ptr [bx - 0x6194], 0 */
  CYC(9); if (ZF) { goto L_0021; }  /* 0019 je 0x21 */
  DI = POP();  /* 001b pop di */
  SI = POP();  /* 001c pop si */
  SP = BP;  /* 001d mov sp, bp */
  BP = POP();  /* 001f pop bp */
  CYC(5); RETF();  /* 0020 retf  */
 L_0021:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0021 mov ax, word ptr [bp + 6] */
  CX = 0xe;  /* 0024 mov cx, 0xe */
  op_mul16(CX, 0x05e40027u);  /* 0027 mul cx */
  BX = AX;  /* 0029 mov bx, ax */
  SI = (uint16_t)(BX - 0x618e);  /* 002b lea si, [bx - 0x618e] */
  WR16(SS,(uint16_t)(BP - 0x4),SI);  /* 002f mov word ptr [bp - 4], si */
  CX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0032 mov cx, word ptr [si + 2] */
  SI = RD16(DS,SI);  /* 0035 mov si, word ptr [si] */
  SI = (uint16_t)(SI + 0x10);  /* 0037 add si, 0x10 */
  DX = SS;  /* 003a mov dx, ss */
  ES = DX;  /* 003c mov es, dx */
  DI = (uint16_t)(BP - 0xc);  /* 003e lea di, [bp - 0xc] */
  PUSH(DS);  /* 0041 push ds */
  DS = CX;  /* 0042 mov ds, cx */
  CYC(15); str_movs16(0, DS);  /* 0044 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0045 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0046 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0047 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0048 pop ds */
  DI = op_sub16(DI, 0x8);  /* 0049 sub di, 8 */
  CX = ES;  /* 004c mov cx, es */
  SI = DI;  /* 004e mov si, di */
  DX = SS;  /* 0050 mov dx, ss */
  ES = DX;  /* 0052 mov es, dx */
  DI = (uint16_t)(BP - 0x14);  /* 0054 lea di, [bp - 0x14] */
  PUSH(DS);  /* 0057 push ds */
  DS = CX;  /* 0058 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 005a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 005b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 005c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 005d movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 005e pop ds */
  PUSH(RD16(DS,(uint16_t)(BX - 0x6190)));  /* 005f push word ptr [bx - 0x6190] */
  PUSH(RD16(DS,(uint16_t)(BX - 0x6192)));  /* 0063 push word ptr [bx - 0x6192] */
  PUSH(SS);  /* 0067 push ss */
  SI = (uint16_t)(BP - 0xc);  /* 0068 lea si, [bp - 0xc] */
  PUSH(SI);  /* 006b push si */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 006c mov word ptr [bp - 2], bx */
  CYC(8); CALLF(fn_138e_0562, 0x0074, SEG(0x05e4));  /* 006f lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 0074 add sp, 8 */
  PUSH(DS);  /* 0077 push ds */
  AX = 0x69bc;  /* 0078 mov ax, 0x69bc */
  PUSH(AX);  /* 007b push ax */
  CYC(5); CALLF(fn_1068_01dd, 0x0081, SEG(0x05e4));  /* 007c lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 0081 add sp, 4 */
  PUSH(SS);  /* 0084 push ss */
  PUSH(SI);  /* 0085 push si */
  PUSH(SS);  /* 0086 push ss */
  AX = (uint16_t)(BP - 0x14);  /* 0087 lea ax, [bp - 0x14] */
  PUSH(AX);  /* 008a push ax */
  PUSH(DS);  /* 008b push ds */
  AX = 0x69be;  /* 008c mov ax, 0x69be */
  PUSH(AX);  /* 008f push ax */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0090 mov bx, word ptr [bp - 4] */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 0093 mov dx, word ptr [bx + 2] */
  AX = RD16(DS,BX);  /* 0096 mov ax, word ptr [bx] */
  AX = op_add16(AX, 0x2);  /* 0098 add ax, 2 */
  PUSH(DX);  /* 009b push dx */
  PUSH(AX);  /* 009c push ax */
  CYC(16); CALLF(fn_0380_0000, 0x00a2, SEG(0x05e4));  /* 009d lcall 0x380, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 00a2 add sp, 0x10 */
  BX = (uint16_t)(BP - 0x6);  /* 00a5 lea bx, [bp - 6] */
  CX = 0x4;  /* 00a8 mov cx, 4 */
  CYC(3);
 L_00ab:
  PUSH(RD16(SS,BX));  /* 00ab push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 00ae sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_00ab; }  /* 00b1 loop 0xab */
  CYC(1); CALLF(fn_0a30_0006, 0x00b8, SEG(0x05e4));  /* 00b3 lcall 0xa30, 6 */
  SP = op_add16(SP, 0x8);  /* 00b8 add sp, 8 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 00bb mov bx, word ptr [bp - 2] */
  WR16(DS,(uint16_t)(BX - 0x6194),0x1);  /* 00be mov word ptr [bx - 0x6194], 1 */
  DI = POP();  /* 00c4 pop di */
  SI = POP();  /* 00c5 pop si */
  SP = BP;  /* 00c6 mov sp, bp */
  BP = POP();  /* 00c8 pop bp */
  CYC(8); RETF();  /* 00c9 retf  */
}

void fn_05e4_0002(void) {
  FN_ENTER(0x05e40002u);
  PUSH(BP);  /* 0002 push bp */
  BP = SP;  /* 0003 mov bp, sp */
  SP = (uint16_t)(SP - 0x14);  /* 0005 sub sp, 0x14 */
  PUSH(SI);  /* 0008 push si */
  PUSH(DI);  /* 0009 push di */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 000a mov ax, word ptr [bp + 6] */
  CX = 0xe;  /* 000d mov cx, 0xe */
  op_mul16(CX, 0x05e40010u);  /* 0010 mul cx */
  BX = AX;  /* 0012 mov bx, ax */
  op_sub16(RD16(DS,(uint16_t)(BX - 0x6194)), 0x0);  /* 0014 cmp word ptr [bx - 0x6194], 0 */
  CYC(11); if (ZF) { goto L_0021; }  /* 0019 je 0x21 */
  DI = POP();  /* 001b pop di */
  SI = POP();  /* 001c pop si */
  SP = BP;  /* 001d mov sp, bp */
  BP = POP();  /* 001f pop bp */
  CYC(5); RETF();  /* 0020 retf  */
 L_0021:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 0021 mov ax, word ptr [bp + 6] */
  CX = 0xe;  /* 0024 mov cx, 0xe */
  op_mul16(CX, 0x05e40027u);  /* 0027 mul cx */
  BX = AX;  /* 0029 mov bx, ax */
  SI = (uint16_t)(BX - 0x618e);  /* 002b lea si, [bx - 0x618e] */
  WR16(SS,(uint16_t)(BP - 0x4),SI);  /* 002f mov word ptr [bp - 4], si */
  CX = RD16(DS,(uint16_t)(SI + 0x2));  /* 0032 mov cx, word ptr [si + 2] */
  SI = RD16(DS,SI);  /* 0035 mov si, word ptr [si] */
  SI = (uint16_t)(SI + 0x10);  /* 0037 add si, 0x10 */
  DX = SS;  /* 003a mov dx, ss */
  ES = DX;  /* 003c mov es, dx */
  DI = (uint16_t)(BP - 0xc);  /* 003e lea di, [bp - 0xc] */
  PUSH(DS);  /* 0041 push ds */
  DS = CX;  /* 0042 mov ds, cx */
  CYC(15); str_movs16(0, DS);  /* 0044 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0045 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0046 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0047 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0048 pop ds */
  DI = op_sub16(DI, 0x8);  /* 0049 sub di, 8 */
  CX = ES;  /* 004c mov cx, es */
  SI = DI;  /* 004e mov si, di */
  DX = SS;  /* 0050 mov dx, ss */
  ES = DX;  /* 0052 mov es, dx */
  DI = (uint16_t)(BP - 0x14);  /* 0054 lea di, [bp - 0x14] */
  PUSH(DS);  /* 0057 push ds */
  DS = CX;  /* 0058 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 005a movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 005b movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 005c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 005d movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 005e pop ds */
  PUSH(RD16(DS,(uint16_t)(BX - 0x6190)));  /* 005f push word ptr [bx - 0x6190] */
  PUSH(RD16(DS,(uint16_t)(BX - 0x6192)));  /* 0063 push word ptr [bx - 0x6192] */
  PUSH(SS);  /* 0067 push ss */
  SI = (uint16_t)(BP - 0xc);  /* 0068 lea si, [bp - 0xc] */
  PUSH(SI);  /* 006b push si */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 006c mov word ptr [bp - 2], bx */
  CYC(8); CALLF(fn_138e_0562, 0x0074, SEG(0x05e4));  /* 006f lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 0074 add sp, 8 */
  PUSH(DS);  /* 0077 push ds */
  AX = 0x69bc;  /* 0078 mov ax, 0x69bc */
  PUSH(AX);  /* 007b push ax */
  CYC(5); CALLF(fn_1068_01dd, 0x0081, SEG(0x05e4));  /* 007c lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 0081 add sp, 4 */
  PUSH(SS);  /* 0084 push ss */
  PUSH(SI);  /* 0085 push si */
  PUSH(SS);  /* 0086 push ss */
  AX = (uint16_t)(BP - 0x14);  /* 0087 lea ax, [bp - 0x14] */
  PUSH(AX);  /* 008a push ax */
  PUSH(DS);  /* 008b push ds */
  AX = 0x69be;  /* 008c mov ax, 0x69be */
  PUSH(AX);  /* 008f push ax */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0090 mov bx, word ptr [bp - 4] */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 0093 mov dx, word ptr [bx + 2] */
  AX = RD16(DS,BX);  /* 0096 mov ax, word ptr [bx] */
  AX = op_add16(AX, 0x2);  /* 0098 add ax, 2 */
  PUSH(DX);  /* 009b push dx */
  PUSH(AX);  /* 009c push ax */
  CYC(16); CALLF(fn_0380_0000, 0x00a2, SEG(0x05e4));  /* 009d lcall 0x380, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 00a2 add sp, 0x10 */
  BX = (uint16_t)(BP - 0x6);  /* 00a5 lea bx, [bp - 6] */
  CX = 0x4;  /* 00a8 mov cx, 4 */
  CYC(3);
 L_00ab:
  PUSH(RD16(SS,BX));  /* 00ab push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 00ae sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_00ab; }  /* 00b1 loop 0xab */
  CYC(1); CALLF(fn_0a30_0006, 0x00b8, SEG(0x05e4));  /* 00b3 lcall 0xa30, 6 */
  SP = op_add16(SP, 0x8);  /* 00b8 add sp, 8 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 00bb mov bx, word ptr [bp - 2] */
  WR16(DS,(uint16_t)(BX - 0x6194),0x1);  /* 00be mov word ptr [bx - 0x6194], 1 */
  DI = POP();  /* 00c4 pop di */
  SI = POP();  /* 00c5 pop si */
  SP = BP;  /* 00c6 mov sp, bp */
  BP = POP();  /* 00c8 pop bp */
  CYC(8); RETF();  /* 00c9 retf  */
}

void fn_05e4_00ca(void) {
  FN_ENTER(0x05e400cau);
  PUSH(BP);  /* 00ca push bp */
  BP = SP;  /* 00cb mov bp, sp */
  SP = (uint16_t)(SP - 0x14);  /* 00cd sub sp, 0x14 */
  PUSH(SI);  /* 00d0 push si */
  PUSH(DI);  /* 00d1 push di */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00d2 mov ax, word ptr [bp + 6] */
  CX = 0xe;  /* 00d5 mov cx, 0xe */
  op_mul16(CX, 0x05e400d8u);  /* 00d8 mul cx */
  BX = AX;  /* 00da mov bx, ax */
  op_sub16(RD16(DS,(uint16_t)(BX - 0x6194)), 0x0);  /* 00dc cmp word ptr [bx - 0x6194], 0 */
  CYC(11); if (!ZF) { goto L_00e9; }  /* 00e1 jne 0xe9 */
  DI = POP();  /* 00e3 pop di */
  SI = POP();  /* 00e4 pop si */
  SP = BP;  /* 00e5 mov sp, bp */
  BP = POP();  /* 00e7 pop bp */
  CYC(5); RETF();  /* 00e8 retf  */
 L_00e9:
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00e9 mov ax, word ptr [bp + 6] */
  CX = 0xe;  /* 00ec mov cx, 0xe */
  op_mul16(CX, 0x05e400efu);  /* 00ef mul cx */
  BX = AX;  /* 00f1 mov bx, ax */
  SI = (uint16_t)(BX - 0x618a);  /* 00f3 lea si, [bx - 0x618a] */
  WR16(SS,(uint16_t)(BP - 0x4),SI);  /* 00f7 mov word ptr [bp - 4], si */
  CX = RD16(DS,(uint16_t)(SI + 0x2));  /* 00fa mov cx, word ptr [si + 2] */
  SI = RD16(DS,SI);  /* 00fd mov si, word ptr [si] */
  SI = (uint16_t)(SI + 0x10);  /* 00ff add si, 0x10 */
  DX = SS;  /* 0102 mov dx, ss */
  ES = DX;  /* 0104 mov es, dx */
  DI = (uint16_t)(BP - 0xc);  /* 0106 lea di, [bp - 0xc] */
  PUSH(DS);  /* 0109 push ds */
  DS = CX;  /* 010a mov ds, cx */
  CYC(15); str_movs16(0, DS);  /* 010c movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 010d movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 010e movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 010f movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0110 pop ds */
  DI = op_sub16(DI, 0x8);  /* 0111 sub di, 8 */
  CX = ES;  /* 0114 mov cx, es */
  SI = DI;  /* 0116 mov si, di */
  DX = SS;  /* 0118 mov dx, ss */
  ES = DX;  /* 011a mov es, dx */
  DI = (uint16_t)(BP - 0x14);  /* 011c lea di, [bp - 0x14] */
  PUSH(DS);  /* 011f push ds */
  DS = CX;  /* 0120 mov ds, cx */
  CYC(10); str_movs16(0, DS);  /* 0122 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0123 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0124 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0125 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 0126 pop ds */
  PUSH(RD16(DS,(uint16_t)(BX - 0x6190)));  /* 0127 push word ptr [bx - 0x6190] */
  PUSH(RD16(DS,(uint16_t)(BX - 0x6192)));  /* 012b push word ptr [bx - 0x6192] */
  PUSH(SS);  /* 012f push ss */
  SI = (uint16_t)(BP - 0xc);  /* 0130 lea si, [bp - 0xc] */
  PUSH(SI);  /* 0133 push si */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 0134 mov word ptr [bp - 2], bx */
  CYC(8); CALLF(fn_138e_0562, 0x013c, SEG(0x05e4));  /* 0137 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 013c add sp, 8 */
  PUSH(DS);  /* 013f push ds */
  AX = 0x69bc;  /* 0140 mov ax, 0x69bc */
  PUSH(AX);  /* 0143 push ax */
  CYC(5); CALLF(fn_1068_01dd, 0x0149, SEG(0x05e4));  /* 0144 lcall 0x1068, 0x1dd */
  SP = (uint16_t)(SP + 0x4);  /* 0149 add sp, 4 */
  PUSH(SS);  /* 014c push ss */
  PUSH(SI);  /* 014d push si */
  PUSH(SS);  /* 014e push ss */
  AX = (uint16_t)(BP - 0x14);  /* 014f lea ax, [bp - 0x14] */
  PUSH(AX);  /* 0152 push ax */
  PUSH(DS);  /* 0153 push ds */
  AX = 0x69be;  /* 0154 mov ax, 0x69be */
  PUSH(AX);  /* 0157 push ax */
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0158 mov bx, word ptr [bp - 4] */
  DX = RD16(DS,(uint16_t)(BX + 0x2));  /* 015b mov dx, word ptr [bx + 2] */
  AX = RD16(DS,BX);  /* 015e mov ax, word ptr [bx] */
  AX = op_add16(AX, 0x2);  /* 0160 add ax, 2 */
  PUSH(DX);  /* 0163 push dx */
  PUSH(AX);  /* 0164 push ax */
  CYC(16); CALLF(fn_0380_0000, 0x016a, SEG(0x05e4));  /* 0165 lcall 0x380, 0 */
  SP = (uint16_t)(SP + 0x10);  /* 016a add sp, 0x10 */
  BX = (uint16_t)(BP - 0x6);  /* 016d lea bx, [bp - 6] */
  CX = 0x4;  /* 0170 mov cx, 4 */
  CYC(3);
 L_0173:
  PUSH(RD16(SS,BX));  /* 0173 push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 0176 sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_0173; }  /* 0179 loop 0x173 */
  CYC(1); CALLF(fn_0a30_0006, 0x0180, SEG(0x05e4));  /* 017b lcall 0xa30, 6 */
  SP = op_add16(SP, 0x8);  /* 0180 add sp, 8 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0183 mov bx, word ptr [bp - 2] */
  WR16(DS,(uint16_t)(BX - 0x6194),0x0);  /* 0186 mov word ptr [bx - 0x6194], 0 */
  DI = POP();  /* 018c pop di */
  SI = POP();  /* 018d pop si */
  SP = BP;  /* 018e mov sp, bp */
  BP = POP();  /* 0190 pop bp */
  CYC(8); RETF();  /* 0191 retf  */
}

void fn_05e4_0192(void) {
  FN_ENTER(0x05e40192u);
  PUSH(BP);  /* 0192 push bp */
  BP = SP;  /* 0193 mov bp, sp */
  PUSH(SI);  /* 0195 push si */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 0196 mov si, word ptr [bp + 6] */
  AX = SI;  /* 0199 mov ax, si */
  CX = 0xe;  /* 019b mov cx, 0xe */
  op_mul16(CX, 0x05e4019eu);  /* 019e mul cx */
  BX = AX;  /* 01a0 mov bx, ax */
  op_sub16(RD16(DS,(uint16_t)(BX - 0x6194)), 0x0);  /* 01a2 cmp word ptr [bx - 0x6194], 0 */
  CYC(10); if (ZF) { goto L_01b3; }  /* 01a7 je 0x1b3 */
  PUSH(SI);  /* 01a9 push si */
  CYC(2); CALLF(fn_05e4_00ca, 0x01af, SEG(0x05e4));  /* 01aa lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 01af inc sp */
  SP = op_inc16(SP);  /* 01b0 inc sp */
  CYC(3); goto L_01bb;  /* 01b1 jmp 0x1bb */
 L_01b3:
  PUSH(SI);  /* 01b3 push si */
  CYC(2); CALLF(fn_05e4_0002, 0x01b9, SEG(0x05e4));  /* 01b4 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 01b9 inc sp */
  SP = op_inc16(SP);  /* 01ba inc sp */
  CYC(2);
 L_01bb:
  SI = POP();  /* 01bb pop si */
  BP = POP();  /* 01bc pop bp */
  CYC(3); RETF();  /* 01bd retf  */
}

void fn_05ff_000e(void) {
  FN_ENTER(0x05ff000eu);
  CYC(1); CALLF(fn_138e_0a86, 0x0013, SEG(0x05ff));  /* 000e lcall 0x138e, 0xa86 */
  CYC(1); CALLF(fn_138e_06b2, 0x0018, SEG(0x05ff));  /* 0013 lcall 0x138e, 0x6b2 */
  CYC(1); CALLF(fn_09f6_000a, 0x001d, SEG(0x05ff));  /* 0018 lcall 0x9f6, 0xa */
  CYC(1); CALLF(fn_08fd_0004, 0x0022, SEG(0x05ff));  /* 001d lcall 0x8fd, 4 */
  CYC(1); CALLF(fn_06c6_0801, 0x0027, SEG(0x05ff));  /* 0022 lcall 0x6c6, 0x801 */
  CYC(1); CALLF(fn_0c56_018b, 0x002c, SEG(0x05ff));  /* 0027 lcall 0xc56, 0x18b */
  CYC(1); CALLF(fn_0981_000a, 0x0031, SEG(0x05ff));  /* 002c lcall 0x981, 0xa */
  DX = SEG(0x4f2);  /* 0031 mov dx, 0x4f2 */
  AX = 0xa;  /* 0034 mov ax, 0xa */
  PUSH(DX);  /* 0037 push dx */
  PUSH(AX);  /* 0038 push ax */
  CYC(5); CALLF(fn_14f5_005e, 0x003e, SEG(0x05ff));  /* 0039 lcall 0x14f5, 0x5e */
  SP = op_add16(SP, 0x4);  /* 003e add sp, 4 */
  CYC(2); CALLF(fn_05ff_0047, 0x0046, SEG(0x05ff));  /* 0041 lcall 0x5ff, 0x47 */
  CYC(1); RETF();  /* 0046 retf  */
}

void fn_05ff_0047(void) {
  FN_ENTER(0x05ff0047u);
  PUSH(BP);  /* 0047 push bp */
  BP = SP;  /* 0048 mov bp, sp */
  SP = op_sub16(SP, 0xc);  /* 004a sub sp, 0xc */
  PUSH(SI);  /* 004d push si */
  AX = 0x13;  /* 004e mov ax, 0x13 */
  PUSH(AX);  /* 0051 push ax */
  CYC(7); CALLF(fn_11b2_0691, 0x0057, SEG(0x05ff));  /* 0052 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0057 inc sp */
  SP = op_inc16(SP);  /* 0058 inc sp */
  CYC(3); CALLF(fn_0357_00b3, 0x005e, SEG(0x05ff));  /* 0059 lcall 0x357, 0xb3 */
  CYC(1); CALLF(fn_0357_0006, 0x0063, SEG(0x05ff));  /* 005e lcall 0x357, 6 */
  PUSH(DS);  /* 0063 push ds */
  AX = 0x110;  /* 0064 mov ax, 0x110 */
  PUSH(AX);  /* 0067 push ax */
  PUSH(DS);  /* 0068 push ds */
  AX = 0xaf6e;  /* 0069 mov ax, 0xaf6e */
  PUSH(AX);  /* 006c push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x0072, SEG(0x05ff));  /* 006d lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0072 add sp, 8 */
  PUSH(DS);  /* 0075 push ds */
  AX = 0x11c;  /* 0076 mov ax, 0x11c */
  PUSH(AX);  /* 0079 push ax */
  PUSH(DS);  /* 007a push ds */
  AX = 0xaf7a;  /* 007b mov ax, 0xaf7a */
  PUSH(AX);  /* 007e push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0084, SEG(0x05ff));  /* 007f lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0084 add sp, 8 */
  PUSH(DS);  /* 0087 push ds */
  AX = 0x128;  /* 0088 mov ax, 0x128 */
  PUSH(AX);  /* 008b push ax */
  PUSH(DS);  /* 008c push ds */
  AX = 0xaf92;  /* 008d mov ax, 0xaf92 */
  PUSH(AX);  /* 0090 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0096, SEG(0x05ff));  /* 0091 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0096 add sp, 8 */
  CYC(1);
 L_0099:
  CYC(1); CALLF(fn_0a46_1cde, 0x009e, SEG(0x05ff));  /* 0099 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 009e or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0099; }  /* 00a0 jne 0x99 */
 L_00a2:
  CYC(1); CALLF(fn_0a46_1dc0, 0x00a7, SEG(0x05ff));  /* 00a2 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 00a7 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_00a2; }  /* 00a9 jne 0xa2 */
 L_00ab:
  CYC(1); CALLF(fn_0a46_201c, 0x00b0, SEG(0x05ff));  /* 00ab lcall 0xa46, 0x201c */
  AX = op_or16(AX, AX);  /* 00b0 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_00ab; }  /* 00b2 jne 0xab */
  AX = 0x12f;  /* 00b4 mov ax, 0x12f */
  CX = DS;  /* 00b7 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 00b9 mov word ptr [bp - 2], cx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 00bc mov word ptr [bp - 4], ax */
  CYC(4);
 L_00bf:
  DX = RD16(DS,0x198c);  /* 00bf mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 00c3 mov ax, word ptr [0x198a] */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 00c6 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 00c9 mov word ptr [bp - 0xc], ax */
  WR16(DS,0xa078,0x0);  /* 00cc mov word ptr [0xa078], 0 */
  CYC(6); CALLF(fn_06c6_0897, 0x00d7, SEG(0x05ff));  /* 00d2 lcall 0x6c6, 0x897 */
  CYC(1); CALLF(fn_0a46_007b, 0x00dc, SEG(0x05ff));  /* 00d7 lcall 0xa46, 0x7b */
  CYC(1); CALLF(fn_0598_0008, 0x00e1, SEG(0x05ff));  /* 00dc lcall 0x598, 8 */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 00e1 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 00e4 mov ax, word ptr [bp - 0xc] */
  AX = op_add16(AX, 0xa28);  /* 00e7 add ax, 0xa28 */
  DX = op_adc16(DX, 0x0);  /* 00ea adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 00ed mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 00f0 mov word ptr [bp - 8], ax */
  CYC(6);
 L_00f3:
  PUSH(RD16(DS,0x68ac));  /* 00f3 push word ptr [0x68ac] */
  CYC(2); CALLF(fn_1531_157e, 0x00fc, SEG(0x05ff));  /* 00f7 lcall 0x1531, 0x157e */
  SP = (uint16_t)(SP + 1);  /* 00fc inc sp */
  SP = (uint16_t)(SP + 1);  /* 00fd inc sp */
  AX = op_or16(AX, AX);  /* 00fe or ax, ax */
  CYC(4); if (!ZF) { goto L_012a; }  /* 0100 jne 0x12a */
  CYC(1); CALLF(fn_138e_0be7, 0x0107, SEG(0x05ff));  /* 0102 lcall 0x138e, 0xbe7 */
  CYC(1); CALLF(fn_0598_002a, 0x010c, SEG(0x05ff));  /* 0107 lcall 0x598, 0x2a */
  CYC(1); CALLF(fn_031c_000c, 0x0111, SEG(0x05ff));  /* 010c lcall 0x31c, 0xc */
  CYC(1); CALLF(fn_0890_0019, 0x0116, SEG(0x05ff));  /* 0111 lcall 0x890, 0x19 */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0116 mov dx, word ptr [bp - 6] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0119 mov ax, word ptr [bp - 8] */
  op_sub16(DX, RD16(DS,0x198c));  /* 011c cmp dx, word ptr [0x198c] */
  CYC(4); if ((!ZF&&SF==OF)) { POLL(); goto L_00f3; }  /* 0120 jg 0xf3 */
  CYC(1); if ((SF!=OF)) { goto L_012a; }  /* 0122 jl 0x12a */
  op_sub16(AX, RD16(DS,0x198a));  /* 0124 cmp ax, word ptr [0x198a] */
  CYC(2); if (!CF) { POLL(); goto L_00f3; }  /* 0128 jae 0xf3 */
 L_012a:
  WR16(DS,0xa1ec,0x1);  /* 012a mov word ptr [0xa1ec], 1 */
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 0130 cmp word ptr [0xaeec], 0 */
  CYC(3); if (!ZF) { goto L_013c; }  /* 0135 jne 0x13c */
  CYC(1); CALLF(fn_1913_000c, 0x013c, SEG(0x05ff));  /* 0137 lcall 0x1913, 0xc */
 L_013c:
  CYC(1); CALLF(fn_0357_0006, 0x0141, SEG(0x05ff));  /* 013c lcall 0x357, 6 */
  CYC(1); CALLF(fn_0357_00b3, 0x0146, SEG(0x05ff));  /* 0141 lcall 0x357, 0xb3 */
  CYC(1); CALLF(fn_0c56_1a6e, 0x014b, SEG(0x05ff));  /* 0146 lcall 0xc56, 0x1a6e */
  AX = op_xor16(AX, AX);  /* 014b xor ax, ax */
  PUSH(AX);  /* 014d push ax */
  CYC(3); CALLF(fn_08c7_0002, 0x0153, SEG(0x05ff));  /* 014e lcall 0x8c7, 2 */
  SP = (uint16_t)(SP + 1);  /* 0153 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0154 inc sp */
  WR16(DS,0xa1ec,0x0);  /* 0155 mov word ptr [0xa1ec], 0 */
  AX = 0x1;  /* 015b mov ax, 1 */
  WR16(DS,0xa078,AX);  /* 015e mov word ptr [0xa078], ax */
  op_sub16(RD16(DS,0x1b58), AX);  /* 0161 cmp word ptr [0x1b58], ax */
  CYC(7); if ((ZF||SF!=OF)) { goto L_016f; }  /* 0165 jle 0x16f */
  PUSH(AX);  /* 0167 push ax */
  CYC(2); CALLF(fn_0a46_107a, 0x016d, SEG(0x05ff));  /* 0168 lcall 0xa46, 0x107a */
  SP = (uint16_t)(SP + 1);  /* 016d inc sp */
  SP = (uint16_t)(SP + 1);  /* 016e inc sp */
  CYC(2);
 L_016f:
  /* 016f cmp word ptr [0xa1ec], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xa1ec) != 0x0) { goto L_01d3; }  /* 0174 jne 0x1d3 */
 L_0176:
  { uint16_t a_ = 0x1204; uint16_t v_ = RD16(DS,a_); ES = RD16(DS,(uint16_t)(a_+2)); BX = v_; }  /* 0176 les bx, ptr [0x1204] */
  AL = RD8(ES,BX);  /* 017a mov al, byte ptr es:[bx] */
  AL = (uint8_t)(AL & 0x2);  /* 017d and al, 2 */
  WR8(DS,0xb24f,AL);  /* 017f mov byte ptr [0xb24f], al */
  AL = RD8(ES,BX);  /* 0182 mov al, byte ptr es:[bx] */
  AL = op_and8(AL, 0x1);  /* 0185 and al, 1 */
  WR8(DS,0xb250,AL);  /* 0187 mov byte ptr [0xb250], al */
  CYC(8); CALLF(fn_0000_2fea, 0x018f, SEG(0x05ff));  /* 018a lcall 0, 0x2fea */
  CYC(1); CALLF(fn_031c_000c, 0x0194, SEG(0x05ff));  /* 018f lcall 0x31c, 0xc */
  CYC(1); CALLF(fn_0890_0019, 0x0199, SEG(0x05ff));  /* 0194 lcall 0x890, 0x19 */
  AX = op_or16(AX, AX);  /* 0199 or ax, ax */
  CYC(2); if (ZF) { goto L_01c7; }  /* 019b je 0x1c7 */
  CYC(1); CALLF(fn_0000_127c, 0x01a2, SEG(0x05ff));  /* 019d lcall 0, 0x127c */
  CYC(1); CALLF(fn_11b2_0644, 0x01a7, SEG(0x05ff));  /* 01a2 lcall 0x11b2, 0x644 */
  BX = RD16(DS,0xb1be);  /* 01a7 mov bx, word ptr [0xb1be] */
  op_sub8(RD8(DS,(uint16_t)(BX - 0x4e3e)), 0x0);  /* 01ab cmp byte ptr [bx - 0x4e3e], 0 */
  CYC(3); if (ZF) { goto L_01b7; }  /* 01b0 je 0x1b7 */
  CYC(1); CALLF(fn_05ff_0267, 0x01b7, SEG(0x05ff));  /* 01b2 lcall 0x5ff, 0x267 */
 L_01b7:
  AL = RD8(DS,0xb1fe);  /* 01b7 mov al, byte ptr [0xb1fe] */
  AL = op_or8(AL, RD8(DS,0x1350));  /* 01ba or al, byte ptr [0x1350] */
  CYC(3); if (ZF) { goto L_01cc; }  /* 01be je 0x1cc */
  CYC(1); CALLF(fn_05ff_0273, 0x01c5, SEG(0x05ff));  /* 01c0 lcall 0x5ff, 0x273 */
  CYC(1); goto L_01cc;  /* 01c5 jmp 0x1cc */
 L_01c7:
  CYC(1); CALLF(fn_0a46_00b9, 0x01cc, SEG(0x05ff));  /* 01c7 lcall 0xa46, 0xb9 */
 L_01cc:
  /* 01cc cmp word ptr [0xa1ec], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xa1ec) == 0x0) { POLL(); goto L_0176; }  /* 01d1 je 0x176 */
 L_01d3:
  AX = op_xor16(AX, AX);  /* 01d3 xor ax, ax */
  WR16(DS,0xa078,AX);  /* 01d5 mov word ptr [0xa078], ax */
  SI = AX;  /* 01d8 mov si, ax */
  CYC(3);
 L_01da:
  CYC(1); CALLF(fn_031c_034f, 0x01df, SEG(0x05ff));  /* 01da lcall 0x31c, 0x34f */
  CYC(1); CALLF(fn_0890_0019, 0x01e4, SEG(0x05ff));  /* 01df lcall 0x890, 0x19 */
  SI = (uint16_t)(SI + 1);  /* 01e4 inc si */
  op_sub16(SI, 0x20);  /* 01e5 cmp si, 0x20 */
  CYC(3); if (CF) { POLL(); goto L_01da; }  /* 01e8 jb 0x1da */
  CYC(1); CALLF(fn_0981_008d, 0x01ef, SEG(0x05ff));  /* 01ea lcall 0x981, 0x8d */
  CYC(1); CALLF(fn_138e_0098, 0x01f4, SEG(0x05ff));  /* 01ef lcall 0x138e, 0x98 */
  SI = op_xor16(SI, SI);  /* 01f4 xor si, si */
  CYC(1);
 L_01f6:
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 01f6 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 01f9 push word ptr [bp - 4] */
  PUSH(DS);  /* 01fc push ds */
  AX = 0xaf6e;  /* 01fd mov ax, 0xaf6e */
  PUSH(AX);  /* 0200 push ax */
  CYC(6); CALLF(fn_1845_00c2, 0x0206, SEG(0x05ff));  /* 0201 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0206 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x2)));  /* 0209 push word ptr [bp - 2] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 020c push word ptr [bp - 4] */
  PUSH(DS);  /* 020f push ds */
  AX = 0xaf7a;  /* 0210 mov ax, 0xaf7a */
  PUSH(AX);  /* 0213 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x0219, SEG(0x05ff));  /* 0214 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0219 add sp, 8 */
  CYC(1);
 L_021c:
  CYC(1); CALLF(fn_0a46_1cde, 0x0221, SEG(0x05ff));  /* 021c lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0221 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_021c; }  /* 0223 jne 0x21c */
 L_0225:
  CYC(1); CALLF(fn_0a46_1dc0, 0x022a, SEG(0x05ff));  /* 0225 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 022a or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0225; }  /* 022c jne 0x225 */
  AX = op_xor16(AX, AX);  /* 022e xor ax, ax */
  PUSH(AX);  /* 0230 push ax */
  AL = 0x14;  /* 0231 mov al, 0x14 */
  PUSH(AX);  /* 0233 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x0239, SEG(0x05ff));  /* 0234 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0239 add sp, 4 */
  CYC(2); CALLF(fn_0a46_0f59, 0x0241, SEG(0x05ff));  /* 023c lcall 0xa46, 0xf59 */
  AX = op_xor16(AX, AX);  /* 0241 xor ax, ax */
  PUSH(AX);  /* 0243 push ax */
  AL = 0x14;  /* 0244 mov al, 0x14 */
  PUSH(AX);  /* 0246 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x024c, SEG(0x05ff));  /* 0247 lcall 0x138e, 0x622 */
  SP = (uint16_t)(SP + 0x4);  /* 024c add sp, 4 */
  SI = (uint16_t)(SI + 1);  /* 024f inc si */
  op_sub16(SI, 0x3);  /* 0250 cmp si, 3 */
  CYC(4); if (CF) { POLL(); goto L_01f6; }  /* 0253 jb 0x1f6 */
  op_sub16(RD16(DS,0x1b58), 0x1);  /* 0255 cmp word ptr [0x1b58], 1 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_025f; }  /* 025a jg 0x25f */
  CYC(1); POLL(); goto L_00bf;  /* 025c jmp 0xbf */
 L_025f:
  CYC(1); CALLF(fn_06c6_0724, 0x0264, SEG(0x05ff));  /* 025f lcall 0x6c6, 0x724 */
  CYC(1); POLL(); goto L_00bf;  /* 0264 jmp 0xbf */
}

void fn_05ff_0267(void) {
  FN_ENTER(0x05ff0267u);
  AX = 0x1;  /* 0267 mov ax, 1 */
  PUSH(AX);  /* 026a push ax */
  CYC(3); CALLF(fn_14f5_0000, 0x0270, SEG(0x05ff));  /* 026b lcall 0x14f5, 0 */
  SP = (uint16_t)(SP + 1);  /* 0270 inc sp */
  SP = op_inc16(SP);  /* 0271 inc sp */
  CYC(3); RETF();  /* 0272 retf  */
}

void fn_05ff_0273(void) {
  FN_ENTER(0x05ff0273u);
 L_0273:
  /* 0273 cmp byte ptr [0x1350], 0  -- folded into the jump below */
  CYC(2); if (RD8(DS,0x1350) != 0x0) { POLL(); goto L_0273; }  /* 0278 jne 0x273 */
  BX = RD16(DS,0xb1be);  /* 027a mov bx, word ptr [0xb1be] */
  op_sub8(RD8(DS,(uint16_t)(BX - 0x4e3e)), 0x0);  /* 027e cmp byte ptr [bx - 0x4e3e], 0 */
  CYC(3); if (ZF) { goto L_028a; }  /* 0283 je 0x28a */
  CYC(1); CALLF(fn_05ff_0267, 0x028a, SEG(0x05ff));  /* 0285 lcall 0x5ff, 0x267 */
 L_028a:
  CYC(1); CALLF(fn_0a46_007b, 0x028f, SEG(0x05ff));  /* 028a lcall 0xa46, 0x7b */
  PUSH(DS);  /* 028f push ds */
  AX = 0x13b;  /* 0290 mov ax, 0x13b */
  PUSH(AX);  /* 0293 push ax */
  PUSH(DS);  /* 0294 push ds */
  AX = 0xaf6e;  /* 0295 mov ax, 0xaf6e */
  PUSH(AX);  /* 0298 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x029e, SEG(0x05ff));  /* 0299 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 029e add sp, 8 */
  PUSH(DS);  /* 02a1 push ds */
  AX = 0x147;  /* 02a2 mov ax, 0x147 */
  PUSH(AX);  /* 02a5 push ax */
  PUSH(DS);  /* 02a6 push ds */
  AX = 0xaf7a;  /* 02a7 mov ax, 0xaf7a */
  PUSH(AX);  /* 02aa push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x02b0, SEG(0x05ff));  /* 02ab lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 02b0 add sp, 8 */
  CYC(1);
 L_02b3:
  CYC(1); CALLF(fn_0a46_1cde, 0x02b8, SEG(0x05ff));  /* 02b3 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 02b8 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_02b3; }  /* 02ba jne 0x2b3 */
 L_02bc:
  CYC(1); CALLF(fn_0a46_1dc0, 0x02c1, SEG(0x05ff));  /* 02bc lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 02c1 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_02bc; }  /* 02c3 jne 0x2bc */
  CYC(1); CALLF(fn_1913_000c, 0x02ca, SEG(0x05ff));  /* 02c5 lcall 0x1913, 0xc */
  PUSH(DS);  /* 02ca push ds */
  AX = 0x153;  /* 02cb mov ax, 0x153 */
  PUSH(AX);  /* 02ce push ax */
  PUSH(DS);  /* 02cf push ds */
  AX = 0xaf6e;  /* 02d0 mov ax, 0xaf6e */
  PUSH(AX);  /* 02d3 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x02d9, SEG(0x05ff));  /* 02d4 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 02d9 add sp, 8 */
  PUSH(DS);  /* 02dc push ds */
  AX = 0x15f;  /* 02dd mov ax, 0x15f */
  PUSH(AX);  /* 02e0 push ax */
  PUSH(DS);  /* 02e1 push ds */
  AX = 0xaf7a;  /* 02e2 mov ax, 0xaf7a */
  PUSH(AX);  /* 02e5 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x02eb, SEG(0x05ff));  /* 02e6 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 02eb add sp, 8 */
  CYC(1);
 L_02ee:
  CYC(1); CALLF(fn_0a46_1cde, 0x02f3, SEG(0x05ff));  /* 02ee lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 02f3 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_02ee; }  /* 02f5 jne 0x2ee */
 L_02f7:
  CYC(1); CALLF(fn_0a46_1dc0, 0x02fc, SEG(0x05ff));  /* 02f7 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 02fc or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_02f7; }  /* 02fe jne 0x2f7 */
  AX = op_xor16(AX, AX);  /* 0300 xor ax, ax */
  PUSH(AX);  /* 0302 push ax */
  AL = 0x3c;  /* 0303 mov al, 0x3c */
  PUSH(AX);  /* 0305 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x030b, SEG(0x05ff));  /* 0306 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 030b add sp, 4 */
  PUSH(DS);  /* 030e push ds */
  AX = 0x16b;  /* 030f mov ax, 0x16b */
  PUSH(AX);  /* 0312 push ax */
  PUSH(DS);  /* 0313 push ds */
  AX = 0xaf7a;  /* 0314 mov ax, 0xaf7a */
  PUSH(AX);  /* 0317 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x031d, SEG(0x05ff));  /* 0318 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 031d add sp, 8 */
  CYC(1);
 L_0320:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0325, SEG(0x05ff));  /* 0320 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0325 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0320; }  /* 0327 jne 0x320 */
  AX = op_xor16(AX, AX);  /* 0329 xor ax, ax */
  PUSH(AX);  /* 032b push ax */
  AL = 0x3c;  /* 032c mov al, 0x3c */
  PUSH(AX);  /* 032e push ax */
  CYC(5); CALLF(fn_138e_0622, 0x0334, SEG(0x05ff));  /* 032f lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0334 add sp, 4 */
  PUSH(DS);  /* 0337 push ds */
  AX = 0x177;  /* 0338 mov ax, 0x177 */
  PUSH(AX);  /* 033b push ax */
  PUSH(DS);  /* 033c push ds */
  AX = 0xaf7a;  /* 033d mov ax, 0xaf7a */
  PUSH(AX);  /* 0340 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0346, SEG(0x05ff));  /* 0341 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0346 add sp, 8 */
  CYC(1);
 L_0349:
  CYC(1); CALLF(fn_0a46_1dc0, 0x034e, SEG(0x05ff));  /* 0349 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 034e or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0349; }  /* 0350 jne 0x349 */
  AX = op_xor16(AX, AX);  /* 0352 xor ax, ax */
  PUSH(AX);  /* 0354 push ax */
  AL = 0x3c;  /* 0355 mov al, 0x3c */
  PUSH(AX);  /* 0357 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x035d, SEG(0x05ff));  /* 0358 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 035d add sp, 4 */
  PUSH(DS);  /* 0360 push ds */
  AX = 0x183;  /* 0361 mov ax, 0x183 */
  PUSH(AX);  /* 0364 push ax */
  PUSH(DS);  /* 0365 push ds */
  AX = 0xaf7a;  /* 0366 mov ax, 0xaf7a */
  PUSH(AX);  /* 0369 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x036f, SEG(0x05ff));  /* 036a lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 036f add sp, 8 */
  CYC(1);
 L_0372:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0377, SEG(0x05ff));  /* 0372 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0377 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0372; }  /* 0379 jne 0x372 */
  AX = op_xor16(AX, AX);  /* 037b xor ax, ax */
  PUSH(AX);  /* 037d push ax */
  AL = 0x3c;  /* 037e mov al, 0x3c */
  PUSH(AX);  /* 0380 push ax */
  CYC(5); CALLF(fn_138e_0622, 0x0386, SEG(0x05ff));  /* 0381 lcall 0x138e, 0x622 */
  SP = op_add16(SP, 0x4);  /* 0386 add sp, 4 */
  PUSH(DS);  /* 0389 push ds */
  AX = 0x18f;  /* 038a mov ax, 0x18f */
  PUSH(AX);  /* 038d push ax */
  PUSH(DS);  /* 038e push ds */
  AX = 0xaf6e;  /* 038f mov ax, 0xaf6e */
  PUSH(AX);  /* 0392 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x0398, SEG(0x05ff));  /* 0393 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0398 add sp, 8 */
  PUSH(DS);  /* 039b push ds */
  AX = 0x19b;  /* 039c mov ax, 0x19b */
  PUSH(AX);  /* 039f push ax */
  PUSH(DS);  /* 03a0 push ds */
  AX = 0xaf7a;  /* 03a1 mov ax, 0xaf7a */
  PUSH(AX);  /* 03a4 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x03aa, SEG(0x05ff));  /* 03a5 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 03aa add sp, 8 */
  CYC(1);
 L_03ad:
  CYC(1); CALLF(fn_0a46_1cde, 0x03b2, SEG(0x05ff));  /* 03ad lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 03b2 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_03ad; }  /* 03b4 jne 0x3ad */
 L_03b6:
  CYC(1); CALLF(fn_0a46_1dc0, 0x03bb, SEG(0x05ff));  /* 03b6 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 03bb or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_03b6; }  /* 03bd jne 0x3b6 */
  CYC(1); RETF();  /* 03bf retf  */
}

void fn_063b_0000(void) {
  FN_ENTER(0x063b0000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  SP = (uint16_t)(SP - 0x46);  /* 0003 sub sp, 0x46 */
  PUSH(DI);  /* 0006 push di */
  PUSH(SI);  /* 0007 push si */
  PUSH(DS);  /* 0008 push ds */
  AX = SEG(0x269b);  /* 0009 mov ax, 0x269b */
  DS = AX;  /* 000c mov ds, ax */
  SI = RD16(SS,(uint16_t)(BP + 0xe));  /* 000e mov si, word ptr [bp + 0xe] */
  ES = RD16(SS,(uint16_t)(BP + 0x10));  /* 0011 mov es, word ptr [bp + 0x10] */
  BX = (uint16_t)(SI + 0x2);  /* 0014 lea bx, [si + 2] */
  WR16(SS,(uint16_t)(BP - 0x36),BX);  /* 0017 mov word ptr [bp - 0x36], bx */
  WR16(SS,(uint16_t)(BP - 0x34),ES);  /* 001a mov word ptr [bp - 0x34], es */
  AX = RD16(ES,(uint16_t)(SI + 0x6));  /* 001d mov ax, word ptr es:[si + 6] */
  AX = (uint16_t)(AX - RD16(ES,BX));  /* 0021 sub ax, word ptr es:[bx] */
  WR16(SS,(uint16_t)(BP - 0x2a),AX);  /* 0024 mov word ptr [bp - 0x2a], ax */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 0027 mov ax, word ptr es:[si + 4] */
  AX = (uint16_t)(AX - RD16(ES,SI));  /* 002b sub ax, word ptr es:[si] */
  WR16(SS,(uint16_t)(BP - 0x22),AX);  /* 002e mov word ptr [bp - 0x22], ax */
  DI = 0xc54;  /* 0031 mov di, 0xc54 */
  ES = RD16(DS,0x22b8);  /* 0034 mov es, word ptr [0x22b8] */
  WR16(SS,(uint16_t)(BP - 0x3a),DI);  /* 0038 mov word ptr [bp - 0x3a], di */
  WR16(SS,(uint16_t)(BP - 0x38),ES);  /* 003b mov word ptr [bp - 0x38], es */
  { uint16_t a_ = DI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); DI = v_; }  /* 003e les di, ptr es:[di] */
  CX = RD16(ES,(uint16_t)(DI + 0x10));  /* 0041 mov cx, word ptr es:[di + 0x10] */
  DX = DI;  /* 0045 mov dx, di */
  WR16(SS,(uint16_t)(BP - 0x3e),DX);  /* 0047 mov word ptr [bp - 0x3e], dx */
  WR16(SS,(uint16_t)(BP - 0x3c),ES);  /* 004a mov word ptr [bp - 0x3c], es */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 004d les di, ptr [bp + 0x12] */
  CX = (uint16_t)(CX + RD16(ES,DI));  /* 0050 add cx, word ptr es:[di] */
  BX = CX;  /* 0053 mov bx, cx */
  CX = (uint16_t)(CX + AX);  /* 0055 add cx, ax */
  { uint16_t a_ = (uint16_t)(BP - 0x3e); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0057 les di, ptr [bp - 0x3e] */
  /* 005a cmp cx, word ptr es:[di + 0x14]  -- folded into the jump below */
  CYC(35); if (CX < RD16(ES,(uint16_t)(DI + 0x14))) { goto L_006f; }  /* 005e jb 0x6f */
  { uint16_t a_ = (uint16_t)(BP - 0x3a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0060 les di, ptr [bp - 0x3a] */
  { uint16_t a_ = DI; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); DI = v_; }  /* 0063 les di, ptr es:[di] */
  BX = (uint16_t)(BX - RD16(ES,(uint16_t)(DI + 0x14)));  /* 0066 sub bx, word ptr es:[di + 0x14] */
  BX = (uint16_t)(-BX);  /* 006a neg bx */
  WR16(SS,(uint16_t)(BP - 0x22),BX);  /* 006c mov word ptr [bp - 0x22], bx */
  CYC(5);
 L_006f:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x22)), 0x0);  /* 006f cmp word ptr [bp - 0x22], 0 */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_0078; }  /* 0073 jg 0x78 */
  CYC(1); goto L_0481;  /* 0075 jmp 0x481 */
 L_0078:
  { uint16_t a_ = (uint16_t)(BP - 0x3a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0078 les bx, ptr [bp - 0x3a] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 007b les bx, ptr es:[bx] */
  AX = RD16(ES,(uint16_t)(BX + 0x12));  /* 007e mov ax, word ptr es:[bx + 0x12] */
  { uint16_t a_ = (uint16_t)(BP + 0x12); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0082 les bx, ptr [bp + 0x12] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x2)));  /* 0085 add ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x28),AX);  /* 0089 mov word ptr [bp - 0x28], ax */
  CX = RD16(SS,(uint16_t)(BP + 0x6));  /* 008c mov cx, word ptr [bp + 6] */
  ES = RD16(SS,(uint16_t)(BP + 0x8));  /* 008f mov es, word ptr [bp + 8] */
  BX = CX;  /* 0092 mov bx, cx */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0094 les bx, ptr es:[bx] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0097 les bx, ptr es:[bx] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 009a mov ax, word ptr es:[bx + 4] */
  AH = (uint8_t)(AH & 0x7f);  /* 009e and ah, 0x7f */
  WR16(SS,(uint16_t)(BP - 0x1c),AX);  /* 00a1 mov word ptr [bp - 0x1c], ax */
  AX = RD16(ES,BX);  /* 00a4 mov ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 00a7 mov dx, word ptr es:[bx + 2] */
  CX = AX;  /* 00ab mov cx, ax */
  DI = AX;  /* 00ad mov di, ax */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 00af mov word ptr [bp - 0x1e], dx */
  ES = DX;  /* 00b2 mov es, dx */
  BX = DI;  /* 00b4 mov bx, di */
  /* 00b6 cmp byte ptr es:[bx + 0xc0], 0xff  -- folded into the jump below */
  CYC(23); if (RD8(ES,(uint16_t)(BX + 0xc0)) != 0xff) { goto L_00c1; }  /* 00bc jne 0xc1 */
  CYC(1); goto L_01f8;  /* 00be jmp 0x1f8 */
 L_00c1:
  ES = RD16(SS,(uint16_t)(BP + 0x10));  /* 00c1 mov es, word ptr [bp + 0x10] */
  AX = RD16(ES,SI);  /* 00c4 mov ax, word ptr es:[si] */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x1c)), 0x063b00c7u);  /* 00c7 mul word ptr [bp - 0x1c] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(SI + 0x2)));  /* 00ca add ax, word ptr es:[si + 2] */
  DX = op_adc16(DX, 0x0);  /* 00ce adc dx, 0 */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 00d1 mov word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 00d4 mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0x20),DI);  /* 00d7 mov word ptr [bp - 0x20], di */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 00da mov es, word ptr [bp - 0x1e] */
  /* 00dd cmp byte ptr es:[di + 0xc0], 0xff  -- folded into the jump below */
  CYC(11); if (RD8(ES,(uint16_t)(DI + 0xc0)) != 0xff) { goto L_00e8; }  /* 00e3 jne 0xe8 */
  CYC(1); goto L_0194;  /* 00e5 jmp 0x194 */
 L_00e8:
  AX = 0;  /* 00e8 sub ax, ax */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 00ea mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 00ed mov word ptr [bp - 8], ax */
  WR8(ES,(uint16_t)(DI + 0xc3),0x0);  /* 00f0 mov byte ptr es:[di + 0xc3], 0 */
  WR16(SS,(uint16_t)(BP - 0x20),DI);  /* 00f6 mov word ptr [bp - 0x20], di */
  AX = RD16(ES,(uint16_t)(DI + 0xc));  /* 00f9 mov ax, word ptr es:[di + 0xc] */
  DX = 0;  /* 00fd sub dx, dx */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 00ff cmp dx, word ptr [bp - 0xa] */
  CYC(9); if ((ZF||SF!=OF)) { goto L_0107; }  /* 0102 jle 0x107 */
  CYC(1); goto L_0198;  /* 0104 jmp 0x198 */
 L_0107:
  CYC(1); if ((SF!=OF)) { goto L_0111; }  /* 0107 jl 0x111 */
  /* 0109 cmp ax, word ptr [bp - 0xc]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP - 0xc))) { goto L_0111; }  /* 010c jbe 0x111 */
  CYC(1); goto L_0198;  /* 010e jmp 0x198 */
 L_0111:
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0111 les si, ptr [bp - 0x20] */
  CYC(1);
 L_0114:
  DI = SI;  /* 0114 mov di, si */
  DI = (uint16_t)(DI + 0xc);  /* 0116 lea di, [di + 0xc] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0119 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 011e sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0120 shl bx, 1 */
  AX = RD16(ES,(uint16_t)(BX + DI));  /* 0122 mov ax, word ptr es:[bx + di] */
  DX = 0;  /* 0125 sub dx, dx */
  WR16(SS,(uint16_t)(BP - 0x8),op_add16(RD16(SS,(uint16_t)(BP - 0x8)), AX));  /* 0127 add word ptr [bp - 8], ax */
  WR16(SS,(uint16_t)(BP - 0x6),op_adc16(RD16(SS,(uint16_t)(BP - 0x6)), DX));  /* 012a adc word ptr [bp - 6], dx */
  WR8(ES,(uint16_t)(SI + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(SI + 0xc3)) + 1));  /* 012d inc byte ptr es:[si + 0xc3] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0132 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 0137 sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 0139 shl bx, 1 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 013b mov ax, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 013e mov dx, word ptr [bp - 6] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + DI)));  /* 0141 add ax, word ptr es:[bx + di] */
  DX = op_adc16(DX, 0x0);  /* 0144 adc dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0147 cmp dx, word ptr [bp - 0xa] */
  CYC(19); if ((SF!=OF)) { POLL(); goto L_0114; }  /* 014a jl 0x114 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0153; }  /* 014c jg 0x153 */
  /* 014e cmp ax, word ptr [bp - 0xc]  -- folded into the jump below */
  CYC(2); if (AX <= RD16(SS,(uint16_t)(BP - 0xc))) { POLL(); goto L_0114; }  /* 0151 jbe 0x114 */
 L_0153:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0153 mov ax, word ptr [bp - 8] */
  DX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0156 mov dx, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0xc),op_sub16(RD16(SS,(uint16_t)(BP - 0xc)), AX));  /* 0159 sub word ptr [bp - 0xc], ax */
  WR16(SS,(uint16_t)(BP - 0xa),op_sbb16(RD16(SS,(uint16_t)(BP - 0xa)), DX));  /* 015c sbb word ptr [bp - 0xa], dx */
  ES = RD16(DS,0x22ba);  /* 015f mov es, word ptr [0x22ba] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 0163 cmp byte ptr es:[0xb010], 0 */
  CYC(7); if (!ZF) { goto L_019c; }  /* 0169 jne 0x19c */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 016b mov es, word ptr [bp - 0x1e] */
  AL = RD8(ES,(uint16_t)(SI + 0xc1));  /* 016e mov al, byte ptr es:[si + 0xc1] */
  AH = 0;  /* 0173 sub ah, ah */
  PUSH(AX);  /* 0175 push ax */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 0176 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 017b sub bh, bh */
  BX = op_shl16(BX, 1);  /* 017d shl bx, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 017f push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(SI + 0xc0));  /* 0183 mov al, byte ptr es:[si + 0xc0] */
  PUSH(AX);  /* 0188 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x018e, SEG(0x063b));  /* 0189 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 018e add sp, 6 */
  CYC(2); goto L_01a8;  /* 0191 jmp 0x1a8 */
 L_0194:
  SI = DI;  /* 0194 mov si, di */
  CYC(2); goto L_01a8;  /* 0196 jmp 0x1a8 */
 L_0198:
  SI = DI;  /* 0198 mov si, di */
  CYC(2); POLL(); goto L_0153;  /* 019a jmp 0x153 */
 L_019c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 019c push word ptr [bp - 0x1e] */
  PUSH(SI);  /* 019f push si */
  CYC(3); CALLF(fn_125b_0e2f, 0x01a5, SEG(0x063b));  /* 01a0 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 01a5 add sp, 4 */
  CYC(1);
 L_01a8:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01a8 mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 01ab mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 01af mov dx, word ptr es:[si + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0xc)));  /* 01b3 add ax, word ptr [bp - 0xc] */
  WR16(ES,SI,AX);  /* 01b6 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 01b9 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 01bd mov word ptr [bp - 0x2e], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),DX);  /* 01c0 mov word ptr [bp - 0x2c], dx */
  /* 01c3 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(10); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_01de; }  /* 01c9 jne 0x1de */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01cb mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 01ce mov ax, word ptr es:[si + 4] */
  AX = (uint16_t)(AX - RD16(ES,SI));  /* 01d2 sub ax, word ptr es:[si] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(SI + 0x8)));  /* 01d5 add ax, word ptr es:[si + 8] */
  CYC(4);
 L_01d9:
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 01d9 mov word ptr [bp - 6], ax */
  CYC(2); goto L_0231;  /* 01dc jmp 0x231 */
 L_01de:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01de mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 01e1 mov ax, word ptr es:[si + 4] */
  AX = (uint16_t)(AX - RD16(ES,SI));  /* 01e5 sub ax, word ptr es:[si] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 01e8 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 01ed sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 01ef shl bx, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 01f1 add ax, word ptr es:[bx + si + 0xc] */
  CYC(8); POLL(); goto L_01d9;  /* 01f5 jmp 0x1d9 */
 L_01f8:
  WR16(SS,(uint16_t)(BP - 0x20),DI);  /* 01f8 mov word ptr [bp - 0x20], di */
  { uint16_t a_ = (uint16_t)(BP + 0xe); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01fb les bx, ptr [bp + 0xe] */
  AX = RD16(ES,BX);  /* 01fe mov ax, word ptr es:[bx] */
  op_mul16(RD16(SS,(uint16_t)(BP - 0x1c)), 0x063b0201u);  /* 0201 mul word ptr [bp - 0x1c] */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 0204 les si, ptr [bp - 0x20] */
  CX = AX;  /* 0207 mov cx, ax */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(SI + 0x4)));  /* 0209 add ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 020d mov dx, word ptr es:[si + 6] */
  ES = RD16(SS,(uint16_t)(BP + 0x10));  /* 0211 mov es, word ptr [bp + 0x10] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + 0x2)));  /* 0214 add ax, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 0218 mov word ptr [bp - 0x2e], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),DX);  /* 021b mov word ptr [bp - 0x2c], dx */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 021e mov es, word ptr [bp - 0x1e] */
  CX = (uint16_t)(CX - RD16(ES,(uint16_t)(SI + 0x8)));  /* 0221 sub cx, word ptr es:[si + 8] */
  CX = (uint16_t)(-CX);  /* 0225 neg cx */
  ES = RD16(SS,(uint16_t)(BP + 0x10));  /* 0227 mov es, word ptr [bp + 0x10] */
  CX = (uint16_t)(CX - RD16(ES,(uint16_t)(BX + 0x2)));  /* 022a sub cx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 022e mov word ptr [bp - 6], cx */
  CYC(18);
 L_0231:
  DI = RD16(SS,(uint16_t)(BP + 0x12));  /* 0231 mov di, word ptr [bp + 0x12] */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0234 mov ax, word ptr [bp - 0x2e] */
  DX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 0237 mov dx, word ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x6)));  /* 023a add ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x32),AX);  /* 023d mov word ptr [bp - 0x32], ax */
  AX = 0x280;  /* 0240 mov ax, 0x280 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0243 cdq  */
  PUSH(DX);  /* 0244 push dx */
  PUSH(AX);  /* 0245 push ax */
  { uint16_t a_ = (uint16_t)(BP - 0x3a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0246 les bx, ptr [bp - 0x3a] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0249 les bx, ptr es:[bx] */
  CX = RD16(ES,(uint16_t)(BX + 0x10));  /* 024c mov cx, word ptr es:[bx + 0x10] */
  SI = 0;  /* 0250 sub si, si */
  AX = ES;  /* 0252 mov ax, es */
  ES = RD16(SS,(uint16_t)(BP + 0x14));  /* 0254 mov es, word ptr [bp + 0x14] */
  CX = op_add16(CX, RD16(ES,DI));  /* 0257 add cx, word ptr es:[di] */
  SI = op_adc16(SI, SI);  /* 025a adc si, si */
  PUSH(SI);  /* 025c push si */
  PUSH(CX);  /* 025d push cx */
  SI = AX;  /* 025e mov si, ax */
  WR16(SS,(uint16_t)(BP - 0x42),BX);  /* 0260 mov word ptr [bp - 0x42], bx */
  WR16(SS,(uint16_t)(BP - 0x40),SI);  /* 0263 mov word ptr [bp - 0x40], si */
  CYC(23); CALLF(fn_17bc_0322, 0x026b, SEG(0x063b));  /* 0266 lcall 0x17bc, 0x322 */
  ES = RD16(SS,(uint16_t)(BP + 0x14));  /* 026b mov es, word ptr [bp + 0x14] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(DI + 0x2)));  /* 026e add ax, word ptr es:[di + 2] */
  DX = op_adc16(DX, 0x0);  /* 0272 adc dx, 0 */
  { uint16_t a_ = (uint16_t)(BP - 0x42); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0275 les bx, ptr [bp - 0x42] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + 0x12)));  /* 0278 add ax, word ptr es:[bx + 0x12] */
  DX = op_adc16(DX, 0x0);  /* 027c adc dx, 0 */
  CX = AX;  /* 027f mov cx, ax */
  BX = DX;  /* 0281 mov bx, dx */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0283 mov word ptr [bp - 0x14], dx */
  SI = DX;  /* 0286 mov si, dx */
  AX = 0x280;  /* 0288 mov ax, 0x280 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 028b cdq  */
  PUSH(DX);  /* 028c push dx */
  PUSH(AX);  /* 028d push ax */
  DI = BX;  /* 028e mov di, bx */
  SI = (uint16_t)(SI + 1);  /* 0290 inc si */
  AX = op_sub16(AX, AX);  /* 0291 sub ax, ax */
  PUSH(SI);  /* 0293 push si */
  PUSH(AX);  /* 0294 push ax */
  SI = CX;  /* 0295 mov si, cx */
  WR16(SS,(uint16_t)(BP - 0x46),SI);  /* 0297 mov word ptr [bp - 0x46], si */
  CYC(22); CALLF(fn_17bc_0282, 0x029f, SEG(0x063b));  /* 029a lcall 0x17bc, 0x282 */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 029f mov word ptr [bp - 0x16], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x46));  /* 02a2 mov ax, word ptr [bp - 0x46] */
  CX = AX;  /* 02a5 mov cx, ax */
  DX = 0xa000;  /* 02a7 mov dx, 0xa000 */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 02aa mov word ptr [bp - 0x26], ax */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 02ad mov word ptr [bp - 0x24], dx */
  AX = 0x280;  /* 02b0 mov ax, 0x280 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02b3 cdq  */
  PUSH(DX);  /* 02b4 push dx */
  PUSH(AX);  /* 02b5 push ax */
  AX = 0;  /* 02b6 sub ax, ax */
  DX = 0x1;  /* 02b8 mov dx, 1 */
  AX = op_sub16(AX, CX);  /* 02bb sub ax, cx */
  DX = op_sbb16(DX, 0x0);  /* 02bd sbb dx, 0 */
  PUSH(DX);  /* 02c0 push dx */
  PUSH(AX);  /* 02c1 push ax */
  CYC(17); CALLF(fn_17bc_01e8, 0x02c7, SEG(0x063b));  /* 02c2 lcall 0x17bc, 0x1e8 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 02c7 mov word ptr [bp - 0x12], ax */
  PUSH(DI);  /* 02ca push di */
  CYC(3); CALLF(fn_1931_023e, 0x02d0, SEG(0x063b));  /* 02cb lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 0x2);  /* 02d0 add sp, 2 */
  CYC(2); goto L_0474;  /* 02d3 jmp 0x474 */
 L_02d6:
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 02d6 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) - 1));  /* 02d9 dec word ptr [bp - 0x12] */
  AX = op_or16(AX, AX);  /* 02dc or ax, ax */
  CYC(4); if (ZF) { goto L_0302; }  /* 02de je 0x302 */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 02e0 mov ax, word ptr [bp - 0x2e] */
  DX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 02e3 mov dx, word ptr [bp - 0x2c] */
  CX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 02e6 mov cx, word ptr [bp - 0x2a] */
  PUSH(DS);  /* 02e9 push ds */
  SI = AX;  /* 02ea mov si, ax */
  DS = DX;  /* 02ec mov ds, dx */
  { uint16_t a_ = (uint16_t)(BP - 0x26); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 02ee les di, ptr [bp - 0x26] */
  CX = op_shr16(CX, 1);  /* 02f1 shr cx, 1 */
  CYC(9); str_movs16(1, DS);  /* 02f3 rep movsw word ptr es:[di], word ptr [si] */
  CX = op_adc16(CX, CX);  /* 02f5 adc cx, cx */
  CYC(2); str_movs8(1, DS);  /* 02f7 rep movsb byte ptr es:[di], byte ptr [si] */
  DS = POP();  /* 02f9 pop ds */
  WR16(SS,(uint16_t)(BP - 0x26),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x26)) + 0x280));  /* 02fa add word ptr [bp - 0x26], 0x280 */
  CYC(3); goto L_03d6;  /* 02ff jmp 0x3d6 */
 L_0302:
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 0302 mov word ptr [bp - 8], 0 */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0307 mov ax, word ptr [bp - 0x28] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x26)));  /* 030a sub ax, word ptr [bp - 0x26] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 030d mov word ptr [bp - 6], ax */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x28)));  /* 0310 cmp ax, word ptr [bp - 0x28] */
  CYC(6); if ((CF||ZF)) { goto L_0340; }  /* 0313 jbe 0x340 */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x28)));  /* 0315 sub ax, word ptr [bp - 0x28] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0318 sub ax, word ptr [bp - 0x2a] */
  CX = op_sbb16(CX, CX);  /* 031b sbb cx, cx */
  AX = (uint16_t)(AX & CX);  /* 031d and ax, cx */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x2a)));  /* 031f add ax, word ptr [bp - 0x2a] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0322 mov word ptr [bp - 8], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0325 mov cx, word ptr [bp - 0x2e] */
  DX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 0328 mov dx, word ptr [bp - 0x2c] */
  BX = CX;  /* 032b mov bx, cx */
  CX = AX;  /* 032d mov cx, ax */
  PUSH(DS);  /* 032f push ds */
  SI = BX;  /* 0330 mov si, bx */
  DS = DX;  /* 0332 mov ds, dx */
  { uint16_t a_ = (uint16_t)(BP - 0x26); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0334 les di, ptr [bp - 0x26] */
  CX = op_shr16(CX, 1);  /* 0337 shr cx, 1 */
  CYC(16); str_movs16(1, DS);  /* 0339 rep movsw word ptr es:[di], word ptr [si] */
  CX = op_adc16(CX, CX);  /* 033b adc cx, cx */
  CYC(2); str_movs8(1, DS);  /* 033d rep movsb byte ptr es:[di], byte ptr [si] */
  DS = POP();  /* 033f pop ds */
  CYC(1);
 L_0340:
  WR16(SS,(uint16_t)(BP - 0x14),op_inc16(RD16(SS,(uint16_t)(BP - 0x14))));  /* 0340 inc word ptr [bp - 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0343 push word ptr [bp - 0x14] */
  CYC(3); CALLF(fn_1931_023e, 0x034b, SEG(0x063b));  /* 0346 lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 0x2);  /* 034b add sp, 2 */
  AX = 0;  /* 034e sub ax, ax */
  DX = 0xa000;  /* 0350 mov dx, 0xa000 */
  SI = AX;  /* 0353 mov si, ax */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 0355 mov word ptr [bp - 0x24], dx */
  /* 0358 cmp word ptr [bp - 8], ax  -- folded into the jump below */
  CYC(7); if (RD16(SS,(uint16_t)(BP - 0x8)) != AX) { goto L_0365; }  /* 035b jne 0x365 */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 035d mov ax, word ptr [bp - 0x28] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x6)));  /* 0360 sub ax, word ptr [bp - 6] */
  SI = AX;  /* 0363 mov si, ax */
  CYC(3);
 L_0365:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0365 mov ax, word ptr [bp - 8] */
  /* 0368 cmp word ptr [bp - 0x2a], ax  -- folded into the jump below */
  CYC(3); if (RD16(SS,(uint16_t)(BP - 0x2a)) <= AX) { goto L_038f; }  /* 036b jbe 0x38f */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 036d mov ax, word ptr [bp - 0x2e] */
  DX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 0370 mov dx, word ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x8)));  /* 0373 add ax, word ptr [bp - 8] */
  ES = RD16(SS,(uint16_t)(BP - 0x24));  /* 0376 mov es, word ptr [bp - 0x24] */
  CX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0379 mov cx, word ptr [bp - 0x2a] */
  CX = (uint16_t)(CX - RD16(SS,(uint16_t)(BP - 0x8)));  /* 037c sub cx, word ptr [bp - 8] */
  PUSH(DS);  /* 037f push ds */
  DI = SI;  /* 0380 mov di, si */
  SI = AX;  /* 0382 mov si, ax */
  DS = DX;  /* 0384 mov ds, dx */
  CX = op_shr16(CX, 1);  /* 0386 shr cx, 1 */
  CYC(12); str_movs16(1, DS);  /* 0388 rep movsw word ptr es:[di], word ptr [si] */
  CX = op_adc16(CX, CX);  /* 038a adc cx, cx */
  CYC(2); str_movs8(1, DS);  /* 038c rep movsb byte ptr es:[di], byte ptr [si] */
  DS = POP();  /* 038e pop ds */
  CYC(1);
 L_038f:
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 038f mov ax, word ptr [bp - 0x28] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x6)));  /* 0392 sub ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX + 0x280);  /* 0395 add ax, 0x280 */
  DX = 0xa000;  /* 0398 mov dx, 0xa000 */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 039b mov word ptr [bp - 0x26], ax */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 039e mov word ptr [bp - 0x24], dx */
  AX = 0x280;  /* 03a1 mov ax, 0x280 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03a4 cdq  */
  PUSH(DX);  /* 03a5 push dx */
  PUSH(AX);  /* 03a6 push ax */
  CX = 0;  /* 03a7 sub cx, cx */
  BX = 0x1;  /* 03a9 mov bx, 1 */
  SI = AX;  /* 03ac mov si, ax */
  SI = (uint16_t)(SI - RD16(SS,(uint16_t)(BP - 0x16)));  /* 03ae sub si, word ptr [bp - 0x16] */
  CX = op_sub16(CX, SI);  /* 03b1 sub cx, si */
  BX = op_sbb16(BX, 0x0);  /* 03b3 sbb bx, 0 */
  PUSH(BX);  /* 03b6 push bx */
  PUSH(CX);  /* 03b7 push cx */
  CYC(19); CALLF(fn_17bc_01e8, 0x03bd, SEG(0x063b));  /* 03b8 lcall 0x17bc, 0x1e8 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 03bd mov word ptr [bp - 0x12], ax */
  AX = 0x280;  /* 03c0 mov ax, 0x280 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03c3 cdq  */
  PUSH(DX);  /* 03c4 push dx */
  PUSH(AX);  /* 03c5 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 03c6 mov ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(AX + 1);  /* 03c9 inc ax */
  CX = op_sub16(CX, CX);  /* 03ca sub cx, cx */
  PUSH(AX);  /* 03cc push ax */
  PUSH(CX);  /* 03cd push cx */
  CYC(11); CALLF(fn_17bc_0282, 0x03d3, SEG(0x063b));  /* 03ce lcall 0x17bc, 0x282 */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 03d3 mov word ptr [bp - 0x16], ax */
  CYC(1);
 L_03d6:
  AX = RD16(SS,(uint16_t)(BP - 0x32));  /* 03d6 mov ax, word ptr [bp - 0x32] */
  CX = RD16(SS,(uint16_t)(BP - 0x1c));  /* 03d9 mov cx, word ptr [bp - 0x1c] */
  WR16(SS,(uint16_t)(BP - 0x2e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2e)) + CX));  /* 03dc add word ptr [bp - 0x2e], cx */
  /* 03df cmp word ptr [bp - 0x2e], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x2e)) >= AX) { goto L_03e7; }  /* 03e2 jae 0x3e7 */
  CYC(1); goto L_0474;  /* 03e4 jmp 0x474 */
 L_03e7:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x22)), 0x0);  /* 03e7 cmp word ptr [bp - 0x22], 0 */
  CYC(2); if (!ZF) { goto L_03f0; }  /* 03eb jne 0x3f0 */
  CYC(1); goto L_0481;  /* 03ed jmp 0x481 */
 L_03f0:
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03f0 les bx, ptr [bp - 0x20] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 03f3 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22ba);  /* 03f8 mov es, word ptr [0x22ba] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 03fc cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_042c; }  /* 0402 jne 0x42c */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0404 les bx, ptr [bp - 0x20] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0407 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 040c sub ah, ah */
  PUSH(AX);  /* 040e push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 040f mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0414 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0416 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0418 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 041c mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0421 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0427, SEG(0x063b));  /* 0422 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0427 add sp, 6 */
  CYC(2); goto L_043a;  /* 042a jmp 0x43a */
 L_042c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 042c push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 042f push word ptr [bp - 0x20] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0437, SEG(0x063b));  /* 0432 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0437 add sp, 4 */
  CYC(1);
 L_043a:
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 043a les bx, ptr [bp - 0x20] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 043d mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0441 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0445 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0448 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x36); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 044c les si, ptr [bp - 0x36] */
  AX = RD16(ES,SI);  /* 044f mov ax, word ptr es:[si] */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0452 les bx, ptr [bp - 0x20] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0455 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0458 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 045c mov word ptr [bp - 0x2e], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),DX);  /* 045f mov word ptr [bp - 0x2c], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0462 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0467 sub ch, ch */
  SI = CX;  /* 0469 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 046b shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 046d add ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x32),AX);  /* 0471 mov word ptr [bp - 0x32], ax */
  CYC(18);
 L_0474:
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0474 mov ax, word ptr [bp - 0x22] */
  WR16(SS,(uint16_t)(BP - 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x22)) - 1));  /* 0477 dec word ptr [bp - 0x22] */
  AX = op_or16(AX, AX);  /* 047a or ax, ax */
  CYC(4); if (ZF) { goto L_0481; }  /* 047c je 0x481 */
  CYC(1); POLL(); goto L_02d6;  /* 047e jmp 0x2d6 */
 L_0481:
  DS = POP();  /* 0481 pop ds */
  SI = POP();  /* 0482 pop si */
  DI = POP();  /* 0483 pop di */
  SP = BP;  /* 0484 mov sp, bp */
  BP = POP();  /* 0486 pop bp */
  CYC(6); RETF();  /* 0487 retf  */
}

void fn_063b_0193(void) {
  FN_ENTER(0x063b0193u);
  ;  /* 0193 nop  */
  SI = DI;  /* 0194 mov si, di */
  CYC(3); goto L_01a8;  /* 0196 jmp 0x1a8 */
 L_01a8:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01a8 mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 01ab mov ax, word ptr es:[si + 4] */
  DX = RD16(ES,(uint16_t)(SI + 0x6));  /* 01af mov dx, word ptr es:[si + 6] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0xc)));  /* 01b3 add ax, word ptr [bp - 0xc] */
  WR16(ES,SI,AX);  /* 01b6 mov word ptr es:[si], ax */
  WR16(ES,(uint16_t)(SI + 0x2),DX);  /* 01b9 mov word ptr es:[si + 2], dx */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 01bd mov word ptr [bp - 0x2e], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),DX);  /* 01c0 mov word ptr [bp - 0x2c], dx */
  /* 01c3 cmp byte ptr es:[si + 0xc0], 0xff  -- folded into the jump below */
  CYC(10); if (RD8(ES,(uint16_t)(SI + 0xc0)) != 0xff) { goto L_01de; }  /* 01c9 jne 0x1de */
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01cb mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 01ce mov ax, word ptr es:[si + 4] */
  AX = (uint16_t)(AX - RD16(ES,SI));  /* 01d2 sub ax, word ptr es:[si] */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(SI + 0x8)));  /* 01d5 add ax, word ptr es:[si + 8] */
  CYC(4);
 L_01d9:
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 01d9 mov word ptr [bp - 6], ax */
  CYC(2); goto L_0231;  /* 01dc jmp 0x231 */
 L_01de:
  ES = RD16(SS,(uint16_t)(BP - 0x1e));  /* 01de mov es, word ptr [bp - 0x1e] */
  AX = RD16(ES,(uint16_t)(SI + 0x4));  /* 01e1 mov ax, word ptr es:[si + 4] */
  AX = (uint16_t)(AX - RD16(ES,SI));  /* 01e5 sub ax, word ptr es:[si] */
  BL = RD8(ES,(uint16_t)(SI + 0xc3));  /* 01e8 mov bl, byte ptr es:[si + 0xc3] */
  BH = 0;  /* 01ed sub bh, bh */
  BX = (uint16_t)(BX << 1);  /* 01ef shl bx, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 01f1 add ax, word ptr es:[bx + si + 0xc] */
  CYC(8); POLL(); goto L_01d9;  /* 01f5 jmp 0x1d9 */
 L_0231:
  DI = RD16(SS,(uint16_t)(BP + 0x12));  /* 0231 mov di, word ptr [bp + 0x12] */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0234 mov ax, word ptr [bp - 0x2e] */
  DX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 0237 mov dx, word ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x6)));  /* 023a add ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x32),AX);  /* 023d mov word ptr [bp - 0x32], ax */
  AX = 0x280;  /* 0240 mov ax, 0x280 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0243 cdq  */
  PUSH(DX);  /* 0244 push dx */
  PUSH(AX);  /* 0245 push ax */
  { uint16_t a_ = (uint16_t)(BP - 0x3a); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0246 les bx, ptr [bp - 0x3a] */
  { uint16_t a_ = BX; uint16_t v_ = RD16(ES,a_); ES = RD16(ES,(uint16_t)(a_+2)); BX = v_; }  /* 0249 les bx, ptr es:[bx] */
  CX = RD16(ES,(uint16_t)(BX + 0x10));  /* 024c mov cx, word ptr es:[bx + 0x10] */
  SI = 0;  /* 0250 sub si, si */
  AX = ES;  /* 0252 mov ax, es */
  ES = RD16(SS,(uint16_t)(BP + 0x14));  /* 0254 mov es, word ptr [bp + 0x14] */
  CX = op_add16(CX, RD16(ES,DI));  /* 0257 add cx, word ptr es:[di] */
  SI = op_adc16(SI, SI);  /* 025a adc si, si */
  PUSH(SI);  /* 025c push si */
  PUSH(CX);  /* 025d push cx */
  SI = AX;  /* 025e mov si, ax */
  WR16(SS,(uint16_t)(BP - 0x42),BX);  /* 0260 mov word ptr [bp - 0x42], bx */
  WR16(SS,(uint16_t)(BP - 0x40),SI);  /* 0263 mov word ptr [bp - 0x40], si */
  CYC(23); CALLF(fn_17bc_0322, 0x026b, SEG(0x063b));  /* 0266 lcall 0x17bc, 0x322 */
  ES = RD16(SS,(uint16_t)(BP + 0x14));  /* 026b mov es, word ptr [bp + 0x14] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(DI + 0x2)));  /* 026e add ax, word ptr es:[di + 2] */
  DX = op_adc16(DX, 0x0);  /* 0272 adc dx, 0 */
  { uint16_t a_ = (uint16_t)(BP - 0x42); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0275 les bx, ptr [bp - 0x42] */
  AX = op_add16(AX, RD16(ES,(uint16_t)(BX + 0x12)));  /* 0278 add ax, word ptr es:[bx + 0x12] */
  DX = op_adc16(DX, 0x0);  /* 027c adc dx, 0 */
  CX = AX;  /* 027f mov cx, ax */
  BX = DX;  /* 0281 mov bx, dx */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0283 mov word ptr [bp - 0x14], dx */
  SI = DX;  /* 0286 mov si, dx */
  AX = 0x280;  /* 0288 mov ax, 0x280 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 028b cdq  */
  PUSH(DX);  /* 028c push dx */
  PUSH(AX);  /* 028d push ax */
  DI = BX;  /* 028e mov di, bx */
  SI = (uint16_t)(SI + 1);  /* 0290 inc si */
  AX = op_sub16(AX, AX);  /* 0291 sub ax, ax */
  PUSH(SI);  /* 0293 push si */
  PUSH(AX);  /* 0294 push ax */
  SI = CX;  /* 0295 mov si, cx */
  WR16(SS,(uint16_t)(BP - 0x46),SI);  /* 0297 mov word ptr [bp - 0x46], si */
  CYC(22); CALLF(fn_17bc_0282, 0x029f, SEG(0x063b));  /* 029a lcall 0x17bc, 0x282 */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 029f mov word ptr [bp - 0x16], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x46));  /* 02a2 mov ax, word ptr [bp - 0x46] */
  CX = AX;  /* 02a5 mov cx, ax */
  DX = 0xa000;  /* 02a7 mov dx, 0xa000 */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 02aa mov word ptr [bp - 0x26], ax */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 02ad mov word ptr [bp - 0x24], dx */
  AX = 0x280;  /* 02b0 mov ax, 0x280 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 02b3 cdq  */
  PUSH(DX);  /* 02b4 push dx */
  PUSH(AX);  /* 02b5 push ax */
  AX = 0;  /* 02b6 sub ax, ax */
  DX = 0x1;  /* 02b8 mov dx, 1 */
  AX = op_sub16(AX, CX);  /* 02bb sub ax, cx */
  DX = op_sbb16(DX, 0x0);  /* 02bd sbb dx, 0 */
  PUSH(DX);  /* 02c0 push dx */
  PUSH(AX);  /* 02c1 push ax */
  CYC(17); CALLF(fn_17bc_01e8, 0x02c7, SEG(0x063b));  /* 02c2 lcall 0x17bc, 0x1e8 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 02c7 mov word ptr [bp - 0x12], ax */
  PUSH(DI);  /* 02ca push di */
  CYC(3); CALLF(fn_1931_023e, 0x02d0, SEG(0x063b));  /* 02cb lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 0x2);  /* 02d0 add sp, 2 */
  CYC(2); goto L_0474;  /* 02d3 jmp 0x474 */
 L_02d6:
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 02d6 mov ax, word ptr [bp - 0x12] */
  WR16(SS,(uint16_t)(BP - 0x12),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x12)) - 1));  /* 02d9 dec word ptr [bp - 0x12] */
  AX = op_or16(AX, AX);  /* 02dc or ax, ax */
  CYC(4); if (ZF) { goto L_0302; }  /* 02de je 0x302 */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 02e0 mov ax, word ptr [bp - 0x2e] */
  DX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 02e3 mov dx, word ptr [bp - 0x2c] */
  CX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 02e6 mov cx, word ptr [bp - 0x2a] */
  PUSH(DS);  /* 02e9 push ds */
  SI = AX;  /* 02ea mov si, ax */
  DS = DX;  /* 02ec mov ds, dx */
  { uint16_t a_ = (uint16_t)(BP - 0x26); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 02ee les di, ptr [bp - 0x26] */
  CX = op_shr16(CX, 1);  /* 02f1 shr cx, 1 */
  CYC(9); str_movs16(1, DS);  /* 02f3 rep movsw word ptr es:[di], word ptr [si] */
  CX = op_adc16(CX, CX);  /* 02f5 adc cx, cx */
  CYC(2); str_movs8(1, DS);  /* 02f7 rep movsb byte ptr es:[di], byte ptr [si] */
  DS = POP();  /* 02f9 pop ds */
  WR16(SS,(uint16_t)(BP - 0x26),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x26)) + 0x280));  /* 02fa add word ptr [bp - 0x26], 0x280 */
  CYC(3); goto L_03d6;  /* 02ff jmp 0x3d6 */
 L_0302:
  WR16(SS,(uint16_t)(BP - 0x8),0x0);  /* 0302 mov word ptr [bp - 8], 0 */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 0307 mov ax, word ptr [bp - 0x28] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x26)));  /* 030a sub ax, word ptr [bp - 0x26] */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 030d mov word ptr [bp - 6], ax */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x28)));  /* 0310 cmp ax, word ptr [bp - 0x28] */
  CYC(6); if ((CF||ZF)) { goto L_0340; }  /* 0313 jbe 0x340 */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x28)));  /* 0315 sub ax, word ptr [bp - 0x28] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0x2a)));  /* 0318 sub ax, word ptr [bp - 0x2a] */
  CX = op_sbb16(CX, CX);  /* 031b sbb cx, cx */
  AX = (uint16_t)(AX & CX);  /* 031d and ax, cx */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x2a)));  /* 031f add ax, word ptr [bp - 0x2a] */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0322 mov word ptr [bp - 8], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 0325 mov cx, word ptr [bp - 0x2e] */
  DX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 0328 mov dx, word ptr [bp - 0x2c] */
  BX = CX;  /* 032b mov bx, cx */
  CX = AX;  /* 032d mov cx, ax */
  PUSH(DS);  /* 032f push ds */
  SI = BX;  /* 0330 mov si, bx */
  DS = DX;  /* 0332 mov ds, dx */
  { uint16_t a_ = (uint16_t)(BP - 0x26); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); DI = v_; }  /* 0334 les di, ptr [bp - 0x26] */
  CX = op_shr16(CX, 1);  /* 0337 shr cx, 1 */
  CYC(16); str_movs16(1, DS);  /* 0339 rep movsw word ptr es:[di], word ptr [si] */
  CX = op_adc16(CX, CX);  /* 033b adc cx, cx */
  CYC(2); str_movs8(1, DS);  /* 033d rep movsb byte ptr es:[di], byte ptr [si] */
  DS = POP();  /* 033f pop ds */
  CYC(1);
 L_0340:
  WR16(SS,(uint16_t)(BP - 0x14),op_inc16(RD16(SS,(uint16_t)(BP - 0x14))));  /* 0340 inc word ptr [bp - 0x14] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x14)));  /* 0343 push word ptr [bp - 0x14] */
  CYC(3); CALLF(fn_1931_023e, 0x034b, SEG(0x063b));  /* 0346 lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 0x2);  /* 034b add sp, 2 */
  AX = 0;  /* 034e sub ax, ax */
  DX = 0xa000;  /* 0350 mov dx, 0xa000 */
  SI = AX;  /* 0353 mov si, ax */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 0355 mov word ptr [bp - 0x24], dx */
  /* 0358 cmp word ptr [bp - 8], ax  -- folded into the jump below */
  CYC(7); if (RD16(SS,(uint16_t)(BP - 0x8)) != AX) { goto L_0365; }  /* 035b jne 0x365 */
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 035d mov ax, word ptr [bp - 0x28] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x6)));  /* 0360 sub ax, word ptr [bp - 6] */
  SI = AX;  /* 0363 mov si, ax */
  CYC(3);
 L_0365:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0365 mov ax, word ptr [bp - 8] */
  /* 0368 cmp word ptr [bp - 0x2a], ax  -- folded into the jump below */
  CYC(3); if (RD16(SS,(uint16_t)(BP - 0x2a)) <= AX) { goto L_038f; }  /* 036b jbe 0x38f */
  AX = RD16(SS,(uint16_t)(BP - 0x2e));  /* 036d mov ax, word ptr [bp - 0x2e] */
  DX = RD16(SS,(uint16_t)(BP - 0x2c));  /* 0370 mov dx, word ptr [bp - 0x2c] */
  AX = (uint16_t)(AX + RD16(SS,(uint16_t)(BP - 0x8)));  /* 0373 add ax, word ptr [bp - 8] */
  ES = RD16(SS,(uint16_t)(BP - 0x24));  /* 0376 mov es, word ptr [bp - 0x24] */
  CX = RD16(SS,(uint16_t)(BP - 0x2a));  /* 0379 mov cx, word ptr [bp - 0x2a] */
  CX = (uint16_t)(CX - RD16(SS,(uint16_t)(BP - 0x8)));  /* 037c sub cx, word ptr [bp - 8] */
  PUSH(DS);  /* 037f push ds */
  DI = SI;  /* 0380 mov di, si */
  SI = AX;  /* 0382 mov si, ax */
  DS = DX;  /* 0384 mov ds, dx */
  CX = op_shr16(CX, 1);  /* 0386 shr cx, 1 */
  CYC(12); str_movs16(1, DS);  /* 0388 rep movsw word ptr es:[di], word ptr [si] */
  CX = op_adc16(CX, CX);  /* 038a adc cx, cx */
  CYC(2); str_movs8(1, DS);  /* 038c rep movsb byte ptr es:[di], byte ptr [si] */
  DS = POP();  /* 038e pop ds */
  CYC(1);
 L_038f:
  AX = RD16(SS,(uint16_t)(BP - 0x28));  /* 038f mov ax, word ptr [bp - 0x28] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x6)));  /* 0392 sub ax, word ptr [bp - 6] */
  AX = (uint16_t)(AX + 0x280);  /* 0395 add ax, 0x280 */
  DX = 0xa000;  /* 0398 mov dx, 0xa000 */
  WR16(SS,(uint16_t)(BP - 0x26),AX);  /* 039b mov word ptr [bp - 0x26], ax */
  WR16(SS,(uint16_t)(BP - 0x24),DX);  /* 039e mov word ptr [bp - 0x24], dx */
  AX = 0x280;  /* 03a1 mov ax, 0x280 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03a4 cdq  */
  PUSH(DX);  /* 03a5 push dx */
  PUSH(AX);  /* 03a6 push ax */
  CX = 0;  /* 03a7 sub cx, cx */
  BX = 0x1;  /* 03a9 mov bx, 1 */
  SI = AX;  /* 03ac mov si, ax */
  SI = (uint16_t)(SI - RD16(SS,(uint16_t)(BP - 0x16)));  /* 03ae sub si, word ptr [bp - 0x16] */
  CX = op_sub16(CX, SI);  /* 03b1 sub cx, si */
  BX = op_sbb16(BX, 0x0);  /* 03b3 sbb bx, 0 */
  PUSH(BX);  /* 03b6 push bx */
  PUSH(CX);  /* 03b7 push cx */
  CYC(19); CALLF(fn_17bc_01e8, 0x03bd, SEG(0x063b));  /* 03b8 lcall 0x17bc, 0x1e8 */
  WR16(SS,(uint16_t)(BP - 0x12),AX);  /* 03bd mov word ptr [bp - 0x12], ax */
  AX = 0x280;  /* 03c0 mov ax, 0x280 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03c3 cdq  */
  PUSH(DX);  /* 03c4 push dx */
  PUSH(AX);  /* 03c5 push ax */
  AX = RD16(SS,(uint16_t)(BP - 0x14));  /* 03c6 mov ax, word ptr [bp - 0x14] */
  AX = (uint16_t)(AX + 1);  /* 03c9 inc ax */
  CX = op_sub16(CX, CX);  /* 03ca sub cx, cx */
  PUSH(AX);  /* 03cc push ax */
  PUSH(CX);  /* 03cd push cx */
  CYC(11); CALLF(fn_17bc_0282, 0x03d3, SEG(0x063b));  /* 03ce lcall 0x17bc, 0x282 */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 03d3 mov word ptr [bp - 0x16], ax */
  CYC(1);
 L_03d6:
  AX = RD16(SS,(uint16_t)(BP - 0x32));  /* 03d6 mov ax, word ptr [bp - 0x32] */
  CX = RD16(SS,(uint16_t)(BP - 0x1c));  /* 03d9 mov cx, word ptr [bp - 0x1c] */
  WR16(SS,(uint16_t)(BP - 0x2e),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2e)) + CX));  /* 03dc add word ptr [bp - 0x2e], cx */
  /* 03df cmp word ptr [bp - 0x2e], ax  -- folded into the jump below */
  CYC(5); if (RD16(SS,(uint16_t)(BP - 0x2e)) >= AX) { goto L_03e7; }  /* 03e2 jae 0x3e7 */
  CYC(1); goto L_0474;  /* 03e4 jmp 0x474 */
 L_03e7:
  op_sub16(RD16(SS,(uint16_t)(BP - 0x22)), 0x0);  /* 03e7 cmp word ptr [bp - 0x22], 0 */
  CYC(2); if (!ZF) { goto L_03f0; }  /* 03eb jne 0x3f0 */
  CYC(1); goto L_0481;  /* 03ed jmp 0x481 */
 L_03f0:
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 03f0 les bx, ptr [bp - 0x20] */
  WR8(ES,(uint16_t)(BX + 0xc3),(uint8_t)(RD8(ES,(uint16_t)(BX + 0xc3)) + 1));  /* 03f3 inc byte ptr es:[bx + 0xc3] */
  ES = RD16(DS,0x22ba);  /* 03f8 mov es, word ptr [0x22ba] */
  op_sub8(RD8(ES,0xb010), 0x0);  /* 03fc cmp byte ptr es:[0xb010], 0 */
  CYC(5); if (!ZF) { goto L_042c; }  /* 0402 jne 0x42c */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0404 les bx, ptr [bp - 0x20] */
  AL = RD8(ES,(uint16_t)(BX + 0xc1));  /* 0407 mov al, byte ptr es:[bx + 0xc1] */
  AH = 0;  /* 040c sub ah, ah */
  PUSH(AX);  /* 040e push ax */
  AL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 040f mov al, byte ptr es:[bx + 0xc3] */
  SI = AX;  /* 0414 mov si, ax */
  SI = op_shl16(SI, 1);  /* 0416 shl si, 1 */
  PUSH(RD16(ES,(uint16_t)(BX + SI + 0x66)));  /* 0418 push word ptr es:[bx + si + 0x66] */
  AL = RD8(ES,(uint16_t)(BX + 0xc0));  /* 041c mov al, byte ptr es:[bx + 0xc0] */
  PUSH(AX);  /* 0421 push ax */
  CYC(11); CALLF(dos_14df_008b, 0x0427, SEG(0x063b));  /* 0422 lcall 0x14df, 0x8b */
  SP = (uint16_t)(SP + 0x6);  /* 0427 add sp, 6 */
  CYC(2); goto L_043a;  /* 042a jmp 0x43a */
 L_042c:
  PUSH(RD16(SS,(uint16_t)(BP - 0x1e)));  /* 042c push word ptr [bp - 0x1e] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x20)));  /* 042f push word ptr [bp - 0x20] */
  CYC(3); CALLF(fn_125b_0e2f, 0x0437, SEG(0x063b));  /* 0432 lcall 0x125b, 0xe2f */
  SP = (uint16_t)(SP + 0x4);  /* 0437 add sp, 4 */
  CYC(1);
 L_043a:
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 043a les bx, ptr [bp - 0x20] */
  AX = RD16(ES,(uint16_t)(BX + 0x4));  /* 043d mov ax, word ptr es:[bx + 4] */
  DX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0441 mov dx, word ptr es:[bx + 6] */
  WR16(ES,BX,AX);  /* 0445 mov word ptr es:[bx], ax */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0448 mov word ptr es:[bx + 2], dx */
  { uint16_t a_ = (uint16_t)(BP - 0x36); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); SI = v_; }  /* 044c les si, ptr [bp - 0x36] */
  AX = RD16(ES,SI);  /* 044f mov ax, word ptr es:[si] */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0452 les bx, ptr [bp - 0x20] */
  AX = (uint16_t)(AX + RD16(ES,BX));  /* 0455 add ax, word ptr es:[bx] */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0458 mov dx, word ptr es:[bx + 2] */
  WR16(SS,(uint16_t)(BP - 0x2e),AX);  /* 045c mov word ptr [bp - 0x2e], ax */
  WR16(SS,(uint16_t)(BP - 0x2c),DX);  /* 045f mov word ptr [bp - 0x2c], dx */
  CL = RD8(ES,(uint16_t)(BX + 0xc3));  /* 0462 mov cl, byte ptr es:[bx + 0xc3] */
  CH = 0;  /* 0467 sub ch, ch */
  SI = CX;  /* 0469 mov si, cx */
  SI = (uint16_t)(SI << 1);  /* 046b shl si, 1 */
  AX = (uint16_t)(AX + RD16(ES,(uint16_t)(BX + SI + 0xc)));  /* 046d add ax, word ptr es:[bx + si + 0xc] */
  WR16(SS,(uint16_t)(BP - 0x32),AX);  /* 0471 mov word ptr [bp - 0x32], ax */
  CYC(18);
 L_0474:
  AX = RD16(SS,(uint16_t)(BP - 0x22));  /* 0474 mov ax, word ptr [bp - 0x22] */
  WR16(SS,(uint16_t)(BP - 0x22),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x22)) - 1));  /* 0477 dec word ptr [bp - 0x22] */
  AX = op_or16(AX, AX);  /* 047a or ax, ax */
  CYC(4); if (ZF) { goto L_0481; }  /* 047c je 0x481 */
  CYC(1); POLL(); goto L_02d6;  /* 047e jmp 0x2d6 */
 L_0481:
  DS = POP();  /* 0481 pop ds */
  SI = POP();  /* 0482 pop si */
  DI = POP();  /* 0483 pop di */
  SP = BP;  /* 0484 mov sp, bp */
  BP = POP();  /* 0486 pop bp */
  CYC(6); RETF();  /* 0487 retf  */
}

void fn_0683_0008(void) {
  FN_ENTER(0x06830008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  SP = (uint16_t)(SP - 0x20);  /* 000b sub sp, 0x20 */
  PUSH(SI);  /* 000e push si */
  PUSH(DI);  /* 000f push di */
  { uint16_t a_ = (uint16_t)(BP + 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0010 les bx, ptr [bp + 0xa] */
  AX = RD16(ES,(uint16_t)(BX + 0x6));  /* 0013 mov ax, word ptr es:[bx + 6] */
  CX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0017 mov cx, word ptr es:[bx + 2] */
  AX = (uint16_t)(AX - CX);  /* 001b sub ax, cx */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 001d mov word ptr [bp - 0x18], ax */
  DX = RD16(ES,(uint16_t)(BX + 0x4));  /* 0020 mov dx, word ptr es:[bx + 4] */
  BX = RD16(ES,BX);  /* 0024 mov bx, word ptr es:[bx] */
  DX = (uint16_t)(DX - BX);  /* 0027 sub dx, bx */
  WR16(SS,(uint16_t)(BP - 0x6),DX);  /* 0029 mov word ptr [bp - 6], dx */
  WR16(SS,(uint16_t)(BP - 0x8),CX);  /* 002c mov word ptr [bp - 8], cx */
  AX = BX;  /* 002f mov ax, bx */
  DX = op_xor16(DX, DX);  /* 0031 xor dx, dx */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 0033 mov word ptr [bp - 2], cx */
  BX = 0x280;  /* 0036 mov bx, 0x280 */
  CX = DX;  /* 0039 mov cx, dx */
  CYC(21); CALLF(fn_1041_0006, 0x0040, SEG(0x0683));  /* 003b lcall 0x1041, 6 */
  SI = RD16(SS,(uint16_t)(BP - 0x2));  /* 0040 mov si, word ptr [bp - 2] */
  CX = 0;  /* 0043 xor cx, cx */
  AX = op_add16(AX, SI);  /* 0045 add ax, si */
  DX = op_adc16(DX, CX);  /* 0047 adc dx, cx */
  WR16(SS,(uint16_t)(BP - 0x14),DX);  /* 0049 mov word ptr [bp - 0x14], dx */
  WR16(SS,(uint16_t)(BP - 0x16),AX);  /* 004c mov word ptr [bp - 0x16], ax */
  CX = RD16(SS,(uint16_t)(BP - 0x16));  /* 004f mov cx, word ptr [bp - 0x16] */
  WR16(SS,(uint16_t)(BP - 0x12),CX);  /* 0052 mov word ptr [bp - 0x12], cx */
  AX = DX;  /* 0055 mov ax, dx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0057 cdq  */
  WR16(SS,(uint16_t)(BP - 0x10),AX);  /* 0058 mov word ptr [bp - 0x10], ax */
  DX = 0;  /* 005b xor dx, dx */
  DX = AX;  /* 005d mov dx, ax */
  AX = 0;  /* 005f xor ax, ax */
  AX = op_add16(AX, 0x0);  /* 0061 add ax, 0 */
  DX = op_adc16(DX, 0x1);  /* 0064 adc dx, 1 */
  CX = op_xor16(CX, CX);  /* 0067 xor cx, cx */
  CYC(18); CALLF(fn_1041_00a8, 0x006e, SEG(0x0683));  /* 0069 lcall 0x1041, 0xa8 */
  WR16(SS,(uint16_t)(BP - 0xe),BX);  /* 006e mov word ptr [bp - 0xe], bx */
  AX = RD16(SS,(uint16_t)(BP - 0x12));  /* 0071 mov ax, word ptr [bp - 0x12] */
  BX = 0;  /* 0074 xor bx, bx */
  DX = 0xa000;  /* 0076 mov dx, 0xa000 */
  BX = (uint16_t)(BX + AX);  /* 0079 add bx, ax */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 007b mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),BX);  /* 007e mov word ptr [bp - 0x1c], bx */
  AX = 0;  /* 0081 xor ax, ax */
  DX = 0x1;  /* 0083 mov dx, 1 */
  BX = RD16(SS,(uint16_t)(BP - 0x16));  /* 0086 mov bx, word ptr [bp - 0x16] */
  CX = AX;  /* 0089 mov cx, ax */
  AX = op_sub16(AX, BX);  /* 008b sub ax, bx */
  DX = op_sbb16(DX, CX);  /* 008d sbb dx, cx */
  BX = 0x280;  /* 008f mov bx, 0x280 */
  CYC(15); CALLF(fn_1041_00a8, 0x0097, SEG(0x0683));  /* 0092 lcall 0x1041, 0xa8 */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 0097 mov word ptr [bp - 0xa], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 009a push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_1931_023e, 0x00a2, SEG(0x0683));  /* 009d lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 00a2 inc sp */
  SP = (uint16_t)(SP + 1);  /* 00a3 inc sp */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 00a4 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 00a7 mov ax, word ptr [bp + 6] */
  WR16(SS,(uint16_t)(BP - 0x1e),DX);  /* 00aa mov word ptr [bp - 0x1e], dx */
  WR16(SS,(uint16_t)(BP - 0x20),AX);  /* 00ad mov word ptr [bp - 0x20], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 00b0 mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) - 1));  /* 00b3 dec word ptr [bp - 6] */
  AX = op_or16(AX, AX);  /* 00b6 or ax, ax */
  CYC(10); if (!ZF) { goto L_00bd; }  /* 00b8 jne 0xbd */
  CYC(1); goto L_0212;  /* 00ba jmp 0x212 */
 L_00bd:
  AX = 0x280;  /* 00bd mov ax, 0x280 */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x18)));  /* 00c0 sub ax, word ptr [bp - 0x18] */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 00c3 mov word ptr [bp - 4], ax */
  CYC(3);
 L_00c6:
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 00c6 mov ax, word ptr [bp - 0xa] */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) - 1));  /* 00c9 dec word ptr [bp - 0xa] */
  AX = op_or16(AX, AX);  /* 00cc or ax, ax */
  CYC(4); if (ZF) { goto L_010a; }  /* 00ce je 0x10a */
  DX = 0;  /* 00d0 xor dx, dx */
  /* 00d2 cmp word ptr [bp - 0x18], 0  -- folded into the jump below */
  CYC(3); if ((int16_t)RD16(SS,(uint16_t)(BP - 0x18)) <= (int16_t)0x0) { goto L_0101; }  /* 00d6 jle 0x101 */
 L_00d8:
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00d8 les bx, ptr [bp - 0x20] */
  /* 00db cmp byte ptr es:[bx], 0  -- folded into the jump below */
  CYC(3); if (RD8(ES,BX) == 0x0) { goto L_00f5; }  /* 00df je 0xf5 */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00e1 les bx, ptr [bp - 0x20] */
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) + 1));  /* 00e4 inc word ptr [bp - 0x20] */
  AL = RD8(ES,BX);  /* 00e7 mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 00ea les bx, ptr [bp - 0x1c] */
  WR16(SS,(uint16_t)(BP - 0x1c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1c)) + 1));  /* 00ed inc word ptr [bp - 0x1c] */
  WR8(ES,BX,AL);  /* 00f0 mov byte ptr es:[bx], al */
  CYC(7); goto L_00fb;  /* 00f3 jmp 0xfb */
 L_00f5:
  WR16(SS,(uint16_t)(BP - 0x1c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1c)) + 1));  /* 00f5 inc word ptr [bp - 0x1c] */
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) + 1));  /* 00f8 inc word ptr [bp - 0x20] */
  CYC(2);
 L_00fb:
  DX = (uint16_t)(DX + 1);  /* 00fb inc dx */
  /* 00fc cmp dx, word ptr [bp - 0x18]  -- folded into the jump below */
  CYC(3); if ((int16_t)DX < (int16_t)RD16(SS,(uint16_t)(BP - 0x18))) { POLL(); goto L_00d8; }  /* 00ff jl 0xd8 */
 L_0101:
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 0101 mov ax, word ptr [bp - 4] */
  WR16(SS,(uint16_t)(BP - 0x1c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1c)) + AX));  /* 0104 add word ptr [bp - 0x1c], ax */
  CYC(3); goto L_0205;  /* 0107 jmp 0x205 */
 L_010a:
  SI = 0;  /* 010a xor si, si */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 010c mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0x1c)));  /* 010f sub ax, word ptr [bp - 0x1c] */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0112 mov word ptr [bp - 0xc], ax */
  op_sub16(RD16(SS,(uint16_t)(BP - 0x8)), AX);  /* 0115 cmp word ptr [bp - 8], ax */
  CYC(6); if (!CF) { goto L_015c; }  /* 0118 jae 0x15c */
  SI = AX;  /* 011a mov si, ax */
  SI = (uint16_t)(SI - RD16(SS,(uint16_t)(BP - 0x8)));  /* 011c sub si, word ptr [bp - 8] */
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 011f mov ax, word ptr [bp - 0x18] */
  /* 0122 cmp si, ax  -- folded into the jump below */
  CYC(5); if (SI >= AX) { goto L_012a; }  /* 0124 jae 0x12a */
  CX = SI;  /* 0126 mov cx, si */
  CYC(2); goto L_012c;  /* 0128 jmp 0x12c */
 L_012a:
  CX = AX;  /* 012a mov cx, ax */
  CYC(1);
 L_012c:
  SI = CX;  /* 012c mov si, cx */
  DX = 0;  /* 012e xor dx, dx */
  CX = op_or16(CX, CX);  /* 0130 or cx, cx */
  CYC(4); if (ZF) { goto L_015c; }  /* 0132 je 0x15c */
 L_0134:
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0134 les bx, ptr [bp - 0x20] */
  /* 0137 cmp byte ptr es:[bx], 0  -- folded into the jump below */
  CYC(3); if (RD8(ES,BX) == 0x0) { goto L_0151; }  /* 013b je 0x151 */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 013d les bx, ptr [bp - 0x20] */
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) + 1));  /* 0140 inc word ptr [bp - 0x20] */
  AL = RD8(ES,BX);  /* 0143 mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0146 les bx, ptr [bp - 0x1c] */
  WR16(SS,(uint16_t)(BP - 0x1c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1c)) + 1));  /* 0149 inc word ptr [bp - 0x1c] */
  WR8(ES,BX,AL);  /* 014c mov byte ptr es:[bx], al */
  CYC(7); goto L_0157;  /* 014f jmp 0x157 */
 L_0151:
  WR16(SS,(uint16_t)(BP - 0x1c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1c)) + 1));  /* 0151 inc word ptr [bp - 0x1c] */
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) + 1));  /* 0154 inc word ptr [bp - 0x20] */
  CYC(2);
 L_0157:
  DX = (uint16_t)(DX + 1);  /* 0157 inc dx */
  op_sub16(DX, SI);  /* 0158 cmp dx, si */
  CYC(3); if (CF) { POLL(); goto L_0134; }  /* 015a jb 0x134 */
 L_015c:
  WR16(SS,(uint16_t)(BP - 0x10),op_inc16(RD16(SS,(uint16_t)(BP - 0x10))));  /* 015c inc word ptr [bp - 0x10] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x10)));  /* 015f push word ptr [bp - 0x10] */
  CYC(3); CALLF(fn_1931_023e, 0x0167, SEG(0x0683));  /* 0162 lcall 0x1931, 0x23e */
  SP = (uint16_t)(SP + 1);  /* 0167 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0168 inc sp */
  WR16(SS,(uint16_t)(BP - 0x1c),0x0);  /* 0169 mov word ptr [bp - 0x1c], 0 */
  WR16(SS,(uint16_t)(BP - 0x1a),0xa000);  /* 016e mov word ptr [bp - 0x1a], 0xa000 */
  SI = op_or16(SI, SI);  /* 0173 or si, si */
  CYC(6); if (!ZF) { goto L_0180; }  /* 0175 jne 0x180 */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0177 mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0xc)));  /* 017a sub ax, word ptr [bp - 0xc] */
  WR16(SS,(uint16_t)(BP - 0x1c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1c)) + AX));  /* 017d add word ptr [bp - 0x1c], ax */
  CYC(3);
 L_0180:
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 0180 mov ax, word ptr [bp - 0x18] */
  /* 0183 cmp si, ax  -- folded into the jump below */
  CYC(3); if (SI >= AX) { goto L_01b7; }  /* 0185 jae 0x1b7 */
  DX = 0;  /* 0187 xor dx, dx */
  AX = op_sub16(AX, SI);  /* 0189 sub ax, si */
  CYC(3); if (ZF) { goto L_01b7; }  /* 018b je 0x1b7 */
  CX = AX;  /* 018d mov cx, ax */
  CYC(1);
 L_018f:
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 018f les bx, ptr [bp - 0x20] */
  /* 0192 cmp byte ptr es:[bx], 0  -- folded into the jump below */
  CYC(3); if (RD8(ES,BX) == 0x0) { goto L_01ac; }  /* 0196 je 0x1ac */
  { uint16_t a_ = (uint16_t)(BP - 0x20); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0198 les bx, ptr [bp - 0x20] */
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) + 1));  /* 019b inc word ptr [bp - 0x20] */
  AL = RD8(ES,BX);  /* 019e mov al, byte ptr es:[bx] */
  { uint16_t a_ = (uint16_t)(BP - 0x1c); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 01a1 les bx, ptr [bp - 0x1c] */
  WR16(SS,(uint16_t)(BP - 0x1c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1c)) + 1));  /* 01a4 inc word ptr [bp - 0x1c] */
  WR8(ES,BX,AL);  /* 01a7 mov byte ptr es:[bx], al */
  CYC(7); goto L_01b2;  /* 01aa jmp 0x1b2 */
 L_01ac:
  WR16(SS,(uint16_t)(BP - 0x1c),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x1c)) + 1));  /* 01ac inc word ptr [bp - 0x1c] */
  WR16(SS,(uint16_t)(BP - 0x20),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x20)) + 1));  /* 01af inc word ptr [bp - 0x20] */
  CYC(2);
 L_01b2:
  DX = (uint16_t)(DX + 1);  /* 01b2 inc dx */
  /* 01b3 cmp cx, dx  -- folded into the jump below */
  CYC(3); if (CX > DX) { POLL(); goto L_018f; }  /* 01b5 ja 0x18f */
 L_01b7:
  AX = 0x280;  /* 01b7 mov ax, 0x280 */
  AX = (uint16_t)(AX - RD16(SS,(uint16_t)(BP - 0xc)));  /* 01ba sub ax, word ptr [bp - 0xc] */
  BX = 0;  /* 01bd xor bx, bx */
  DX = 0xa000;  /* 01bf mov dx, 0xa000 */
  BX = (uint16_t)(BX + AX);  /* 01c2 add bx, ax */
  BX = (uint16_t)(BX + RD16(SS,(uint16_t)(BP - 0x8)));  /* 01c4 add bx, word ptr [bp - 8] */
  WR16(SS,(uint16_t)(BP - 0x1a),DX);  /* 01c7 mov word ptr [bp - 0x1a], dx */
  WR16(SS,(uint16_t)(BP - 0x1c),BX);  /* 01ca mov word ptr [bp - 0x1c], bx */
  AX = 0;  /* 01cd xor ax, ax */
  DX = 0x1;  /* 01cf mov dx, 1 */
  BX = 0x280;  /* 01d2 mov bx, 0x280 */
  BX = (uint16_t)(BX - RD16(SS,(uint16_t)(BP - 0xe)));  /* 01d5 sub bx, word ptr [bp - 0xe] */
  CX = AX;  /* 01d8 mov cx, ax */
  AX = op_sub16(AX, BX);  /* 01da sub ax, bx */
  DX = op_sbb16(DX, CX);  /* 01dc sbb dx, cx */
  BX = 0x280;  /* 01de mov bx, 0x280 */
  CYC(17); CALLF(fn_1041_00a8, 0x01e6, SEG(0x0683));  /* 01e1 lcall 0x1041, 0xa8 */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 01e6 mov word ptr [bp - 0xa], ax */
  AX = RD16(SS,(uint16_t)(BP - 0x10));  /* 01e9 mov ax, word ptr [bp - 0x10] */
  DX = 0;  /* 01ec xor dx, dx */
  DX = AX;  /* 01ee mov dx, ax */
  AX = 0;  /* 01f0 xor ax, ax */
  AX = op_add16(AX, 0x0);  /* 01f2 add ax, 0 */
  DX = op_adc16(DX, 0x1);  /* 01f5 adc dx, 1 */
  BX = 0x280;  /* 01f8 mov bx, 0x280 */
  CX = op_xor16(CX, CX);  /* 01fb xor cx, cx */
  CYC(10); CALLF(fn_1041_00a8, 0x0202, SEG(0x0683));  /* 01fd lcall 0x1041, 0xa8 */
  WR16(SS,(uint16_t)(BP - 0xe),BX);  /* 0202 mov word ptr [bp - 0xe], bx */
  CYC(1);
 L_0205:
  AX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0205 mov ax, word ptr [bp - 6] */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) - 1));  /* 0208 dec word ptr [bp - 6] */
  AX = op_or16(AX, AX);  /* 020b or ax, ax */
  CYC(4); if (ZF) { goto L_0212; }  /* 020d je 0x212 */
  CYC(1); POLL(); goto L_00c6;  /* 020f jmp 0xc6 */
 L_0212:
  DI = POP();  /* 0212 pop di */
  SI = POP();  /* 0213 pop si */
  SP = BP;  /* 0214 mov sp, bp */
  BP = POP();  /* 0216 pop bp */
  CYC(5); RETF();  /* 0217 retf  */
}

void fn_06a4_0008(void) {
  FN_ENTER(0x06a40008u);
  PUSH(BP);  /* 0008 push bp */
  BP = SP;  /* 0009 mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 000b sub sp, 6 */
  PUSH(SI);  /* 000e push si */
  PUSH(DI);  /* 000f push di */
  /* 0010 cmp word ptr [0xa078], 0  -- folded into the jump below */
  CYC(7); if (RD16(DS,0xa078) != 0x0) { goto L_001f; }  /* 0015 jne 0x1f */
  AX = op_xor16(AX, AX);  /* 0017 xor ax, ax */
  DI = POP();  /* 0019 pop di */
  SI = POP();  /* 001a pop si */
  SP = BP;  /* 001b mov sp, bp */
  BP = POP();  /* 001d pop bp */
  CYC(6); RETF();  /* 001e retf  */
 L_001f:
  DX = RD16(DS,0x198c);  /* 001f mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0023 mov ax, word ptr [0x198a] */
  AX = op_sub16(AX, RD16(DS,0x22de));  /* 0026 sub ax, word ptr [0x22de] */
  DX = op_sbb16(DX, RD16(DS,0x22e0));  /* 002a sbb dx, word ptr [0x22e0] */
  DX = op_or16(DX, DX);  /* 002e or dx, dx */
  CYC(6); if ((SF!=OF)) { goto L_0067; }  /* 0030 jl 0x67 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0039; }  /* 0032 jg 0x39 */
  /* 0034 cmp ax, 0x12c  -- folded into the jump below */
  CYC(2); if (AX <= 0x12c) { goto L_0067; }  /* 0037 jbe 0x67 */
 L_0039:
  /* 0039 cmp word ptr [0x22d8], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x22d8) == 0x0) { goto L_0067; }  /* 003e je 0x67 */
  DX = RD16(DS,0x198c);  /* 0040 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0044 mov ax, word ptr [0x198a] */
  WR16(DS,0x22e0,DX);  /* 0047 mov word ptr [0x22e0], dx */
  WR16(DS,0x22de,AX);  /* 004b mov word ptr [0x22de], ax */
  DX = RD16(DS,0x198c);  /* 004e mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0052 mov ax, word ptr [0x198a] */
  WR16(DS,0x22dc,DX);  /* 0055 mov word ptr [0x22dc], dx */
  WR16(DS,0x22da,AX);  /* 0059 mov word ptr [0x22da], ax */
  AX = op_xor16(AX, AX);  /* 005c xor ax, ax */
  WR16(DS,0x22d8,AX);  /* 005e mov word ptr [0x22d8], ax */
  DI = POP();  /* 0061 pop di */
  SI = POP();  /* 0062 pop si */
  SP = BP;  /* 0063 mov sp, bp */
  BP = POP();  /* 0065 pop bp */
  CYC(15); RETF();  /* 0066 retf  */
 L_0067:
  /* 0067 cmp word ptr [0x22d8], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x22d8) == 0x0) { goto L_008c; }  /* 006c je 0x8c */
  DX = RD16(DS,0x22dc);  /* 006e mov dx, word ptr [0x22dc] */
  AX = RD16(DS,0x22da);  /* 0072 mov ax, word ptr [0x22da] */
  AX = op_add16(AX, 0x7);  /* 0075 add ax, 7 */
  DX = op_adc16(DX, 0x0);  /* 0078 adc dx, 0 */
  op_sub16(DX, RD16(DS,0x198c));  /* 007b cmp dx, word ptr [0x198c] */
  CYC(6); if ((ZF||SF!=OF)) { goto L_0084; }  /* 007f jle 0x84 */
  CYC(1); goto L_0108;  /* 0081 jmp 0x108 */
 L_0084:
  CYC(1); if ((SF!=OF)) { goto L_008c; }  /* 0084 jl 0x8c */
  op_sub16(AX, RD16(DS,0x198a));  /* 0086 cmp ax, word ptr [0x198a] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0108; }  /* 008a ja 0x108 */
 L_008c:
  DX = RD16(DS,0x198c);  /* 008c mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0090 mov ax, word ptr [0x198a] */
  WR16(DS,0x22dc,DX);  /* 0093 mov word ptr [0x22dc], dx */
  WR16(DS,0x22da,AX);  /* 0097 mov word ptr [0x22da], ax */
  AX = 0;  /* 009a xor ax, ax */
  WR16(DS,0x22d8,AX);  /* 009c mov word ptr [0x22d8], ax */
  SI = AX;  /* 009f mov si, ax */
  /* 00a1 cmp word ptr [0xa078], ax  -- folded into the jump below */
  CYC(9); if ((int16_t)RD16(DS,0xa078) <= (int16_t)AX) { goto L_00f3; }  /* 00a5 jle 0xf3 */
  DI = 0xa07a;  /* 00a7 mov di, 0xa07a */
  CYC(1);
 L_00aa:
  AX = DI;  /* 00aa mov ax, di */
  CX = DS;  /* 00ac mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 00ae mov word ptr [bp - 4], cx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 00b1 mov word ptr [bp - 6], ax */
  ES = CX;  /* 00b4 mov es, cx */
  BX = AX;  /* 00b6 mov bx, ax */
  DX = RD16(ES,(uint16_t)(BX + 0x16));  /* 00b8 mov dx, word ptr es:[bx + 0x16] */
  DX = (uint16_t)(DX + RD16(DS,0xa06a));  /* 00bc add dx, word ptr [0xa06a] */
  /* 00c0 cmp dx, word ptr [0xa05e]  -- folded into the jump below */
  CYC(10); if ((int16_t)DX > (int16_t)RD16(DS,0xa05e)) { goto L_00e9; }  /* 00c4 jg 0xe9 */
  CX = RD16(ES,(uint16_t)(BX + 0x18));  /* 00c6 mov cx, word ptr es:[bx + 0x18] */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 00ca mov word ptr [bp - 2], cx */
  CX = (uint16_t)(CX + 0x5);  /* 00cd add cx, 5 */
  /* 00d0 cmp cx, word ptr [0x7980]  -- folded into the jump below */
  CYC(5); if (CX <= RD16(DS,0x7980)) { goto L_00e9; }  /* 00d4 jbe 0xe9 */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 00d6 mov cx, word ptr [bp - 2] */
  CX = (uint16_t)(CX - RD16(DS,0xa06a));  /* 00d9 sub cx, word ptr [0xa06a] */
  /* 00dd cmp cx, word ptr [0x7984]  -- folded into the jump below */
  CYC(4); if (CX > RD16(DS,0x7984)) { goto L_00e9; }  /* 00e1 ja 0xe9 */
  WR16(DS,0x22d8,0x1);  /* 00e3 mov word ptr [0x22d8], 1 */
  CYC(1);
 L_00e9:
  DI = (uint16_t)(DI + 0x4a);  /* 00e9 add di, 0x4a */
  SI = (uint16_t)(SI + 1);  /* 00ec inc si */
  /* 00ed cmp si, word ptr [0xa078]  -- folded into the jump below */
  CYC(4); if ((int16_t)SI < (int16_t)RD16(DS,0xa078)) { POLL(); goto L_00aa; }  /* 00f1 jl 0xaa */
 L_00f3:
  op_sub16(RD16(DS,0x22d8), 0x0);  /* 00f3 cmp word ptr [0x22d8], 0 */
  CYC(2); if (!ZF) { goto L_0108; }  /* 00f8 jne 0x108 */
  DX = RD16(DS,0x198c);  /* 00fa mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 00fe mov ax, word ptr [0x198a] */
  WR16(DS,0x22e0,DX);  /* 0101 mov word ptr [0x22e0], dx */
  WR16(DS,0x22de,AX);  /* 0105 mov word ptr [0x22de], ax */
  CYC(4);
 L_0108:
  AX = RD16(DS,0x22d8);  /* 0108 mov ax, word ptr [0x22d8] */
  DI = POP();  /* 010b pop di */
  SI = POP();  /* 010c pop si */
  SP = BP;  /* 010d mov sp, bp */
  BP = POP();  /* 010f pop bp */
  CYC(6); RETF();  /* 0110 retf  */
}

void fn_06a4_0111(void) {
  FN_ENTER(0x06a40111u);
  PUSH(BP);  /* 0111 push bp */
  BP = SP;  /* 0112 mov bp, sp */
  SP = (uint16_t)(SP - 0x6);  /* 0114 sub sp, 6 */
  PUSH(SI);  /* 0117 push si */
  PUSH(DI);  /* 0118 push di */
  /* 0119 cmp word ptr [0xa078], 0  -- folded into the jump below */
  CYC(7); if (RD16(DS,0xa078) != 0x0) { goto L_0128; }  /* 011e jne 0x128 */
  AX = op_xor16(AX, AX);  /* 0120 xor ax, ax */
  DI = POP();  /* 0122 pop di */
  SI = POP();  /* 0123 pop si */
  SP = BP;  /* 0124 mov sp, bp */
  BP = POP();  /* 0126 pop bp */
  CYC(6); RETF();  /* 0127 retf  */
 L_0128:
  DX = RD16(DS,0x198c);  /* 0128 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 012c mov ax, word ptr [0x198a] */
  AX = op_sub16(AX, RD16(DS,0x22e8));  /* 012f sub ax, word ptr [0x22e8] */
  DX = op_sbb16(DX, RD16(DS,0x22ea));  /* 0133 sbb dx, word ptr [0x22ea] */
  DX = op_or16(DX, DX);  /* 0137 or dx, dx */
  CYC(6); if ((SF!=OF)) { goto L_0170; }  /* 0139 jl 0x170 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0142; }  /* 013b jg 0x142 */
  /* 013d cmp ax, 0x12c  -- folded into the jump below */
  CYC(2); if (AX <= 0x12c) { goto L_0170; }  /* 0140 jbe 0x170 */
 L_0142:
  /* 0142 cmp word ptr [0x22e2], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x22e2) == 0x0) { goto L_0170; }  /* 0147 je 0x170 */
  DX = RD16(DS,0x198c);  /* 0149 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 014d mov ax, word ptr [0x198a] */
  WR16(DS,0x22ea,DX);  /* 0150 mov word ptr [0x22ea], dx */
  WR16(DS,0x22e8,AX);  /* 0154 mov word ptr [0x22e8], ax */
  DX = RD16(DS,0x198c);  /* 0157 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 015b mov ax, word ptr [0x198a] */
  WR16(DS,0x22e6,DX);  /* 015e mov word ptr [0x22e6], dx */
  WR16(DS,0x22e4,AX);  /* 0162 mov word ptr [0x22e4], ax */
  AX = op_xor16(AX, AX);  /* 0165 xor ax, ax */
  WR16(DS,0x22e2,AX);  /* 0167 mov word ptr [0x22e2], ax */
  DI = POP();  /* 016a pop di */
  SI = POP();  /* 016b pop si */
  SP = BP;  /* 016c mov sp, bp */
  BP = POP();  /* 016e pop bp */
  CYC(15); RETF();  /* 016f retf  */
 L_0170:
  /* 0170 cmp word ptr [0x22e2], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0x22e2) == 0x0) { goto L_0195; }  /* 0175 je 0x195 */
  DX = RD16(DS,0x22e6);  /* 0177 mov dx, word ptr [0x22e6] */
  AX = RD16(DS,0x22e4);  /* 017b mov ax, word ptr [0x22e4] */
  AX = op_add16(AX, 0x7);  /* 017e add ax, 7 */
  DX = op_adc16(DX, 0x0);  /* 0181 adc dx, 0 */
  op_sub16(DX, RD16(DS,0x198c));  /* 0184 cmp dx, word ptr [0x198c] */
  CYC(6); if ((ZF||SF!=OF)) { goto L_018d; }  /* 0188 jle 0x18d */
  CYC(1); goto L_0211;  /* 018a jmp 0x211 */
 L_018d:
  CYC(1); if ((SF!=OF)) { goto L_0195; }  /* 018d jl 0x195 */
  op_sub16(AX, RD16(DS,0x198a));  /* 018f cmp ax, word ptr [0x198a] */
  CYC(2); if ((!CF&&!ZF)) { goto L_0211; }  /* 0193 ja 0x211 */
 L_0195:
  DX = RD16(DS,0x198c);  /* 0195 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0199 mov ax, word ptr [0x198a] */
  WR16(DS,0x22e6,DX);  /* 019c mov word ptr [0x22e6], dx */
  WR16(DS,0x22e4,AX);  /* 01a0 mov word ptr [0x22e4], ax */
  AX = 0;  /* 01a3 xor ax, ax */
  WR16(DS,0x22e2,AX);  /* 01a5 mov word ptr [0x22e2], ax */
  SI = AX;  /* 01a8 mov si, ax */
  /* 01aa cmp word ptr [0xa078], ax  -- folded into the jump below */
  CYC(9); if ((int16_t)RD16(DS,0xa078) <= (int16_t)AX) { goto L_01fc; }  /* 01ae jle 0x1fc */
  DI = 0xa07a;  /* 01b0 mov di, 0xa07a */
  CYC(1);
 L_01b3:
  AX = DI;  /* 01b3 mov ax, di */
  CX = DS;  /* 01b5 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 01b7 mov word ptr [bp - 4], cx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 01ba mov word ptr [bp - 6], ax */
  ES = CX;  /* 01bd mov es, cx */
  BX = AX;  /* 01bf mov bx, ax */
  DX = RD16(ES,(uint16_t)(BX + 0x16));  /* 01c1 mov dx, word ptr es:[bx + 0x16] */
  DX = (uint16_t)(DX + RD16(DS,0xa06a));  /* 01c5 add dx, word ptr [0xa06a] */
  /* 01c9 cmp dx, word ptr [0xa05e]  -- folded into the jump below */
  CYC(10); if ((int16_t)DX < (int16_t)RD16(DS,0xa05e)) { goto L_01f2; }  /* 01cd jl 0x1f2 */
  CX = RD16(ES,(uint16_t)(BX + 0x18));  /* 01cf mov cx, word ptr es:[bx + 0x18] */
  WR16(SS,(uint16_t)(BP - 0x2),CX);  /* 01d3 mov word ptr [bp - 2], cx */
  CX = (uint16_t)(CX + 0x5);  /* 01d6 add cx, 5 */
  /* 01d9 cmp cx, word ptr [0x7998]  -- folded into the jump below */
  CYC(5); if (CX <= RD16(DS,0x7998)) { goto L_01f2; }  /* 01dd jbe 0x1f2 */
  CX = RD16(SS,(uint16_t)(BP - 0x2));  /* 01df mov cx, word ptr [bp - 2] */
  CX = (uint16_t)(CX - RD16(DS,0xa06a));  /* 01e2 sub cx, word ptr [0xa06a] */
  /* 01e6 cmp cx, word ptr [0x799c]  -- folded into the jump below */
  CYC(4); if (CX > RD16(DS,0x799c)) { goto L_01f2; }  /* 01ea ja 0x1f2 */
  WR16(DS,0x22e2,0x1);  /* 01ec mov word ptr [0x22e2], 1 */
  CYC(1);
 L_01f2:
  DI = (uint16_t)(DI + 0x4a);  /* 01f2 add di, 0x4a */
  SI = (uint16_t)(SI + 1);  /* 01f5 inc si */
  /* 01f6 cmp si, word ptr [0xa078]  -- folded into the jump below */
  CYC(4); if ((int16_t)SI < (int16_t)RD16(DS,0xa078)) { POLL(); goto L_01b3; }  /* 01fa jl 0x1b3 */
 L_01fc:
  op_sub16(RD16(DS,0x22e2), 0x0);  /* 01fc cmp word ptr [0x22e2], 0 */
  CYC(2); if (!ZF) { goto L_0211; }  /* 0201 jne 0x211 */
  DX = RD16(DS,0x198c);  /* 0203 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0207 mov ax, word ptr [0x198a] */
  WR16(DS,0x22ea,DX);  /* 020a mov word ptr [0x22ea], dx */
  WR16(DS,0x22e8,AX);  /* 020e mov word ptr [0x22e8], ax */
  CYC(4);
 L_0211:
  AX = RD16(DS,0x22e2);  /* 0211 mov ax, word ptr [0x22e2] */
  DI = POP();  /* 0214 pop di */
  SI = POP();  /* 0215 pop si */
  SP = BP;  /* 0216 mov sp, bp */
  BP = POP();  /* 0218 pop bp */
  CYC(6); RETF();  /* 0219 retf  */
}

void fn_06a4_021a(void) {
  FN_ENTER(0x06a4021au);
  PUSH(BP);  /* 021a push bp */
  BP = SP;  /* 021b mov bp, sp */
  AX = op_xor16(AX, AX);  /* 021d xor ax, ax */
  BP = POP();  /* 021f pop bp */
  CYC(5); RETF();  /* 0220 retf  */
}

void io_06c6_0001(void) {
  FN_ENTER(0x06c60001u);
  WR8(DS,(uint16_t)(DI - 0x75),(uint8_t)(RD8(DS,(uint16_t)(DI - 0x75)) + DL));  /* 0001 add byte ptr [di - 0x75], dl */
  CYC(2); AL = rt_in(DX);  /* 0004 in al, dx */
  SP = (uint16_t)(SP - 0xe);  /* 0005 sub sp, 0xe */
  PUSH(SI);  /* 0008 push si */
  PUSH(DI);  /* 0009 push di */
  DX = RD16(DS,0xa2c4);  /* 000a mov dx, word ptr [0xa2c4] */
  AX = RD16(DS,0xa2c2);  /* 000e mov ax, word ptr [0xa2c2] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0011 mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0014 mov word ptr [bp - 0xe], ax */
  SI = 0;  /* 0017 xor si, si */
  op_sub16(RD16(DS,0x1b58), 0x0);  /* 0019 cmp word ptr [0x1b58], 0 */
  CYC(10); if ((!ZF&&SF==OF)) { goto L_0023; }  /* 001e jg 0x23 */
  CYC(1); goto L_00b6;  /* 0020 jmp 0xb6 */
 L_0023:
  DX = SEG(0x2691);  /* 0023 mov dx, 0x2691 */
  AX = 0x24;  /* 0026 mov ax, 0x24 */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 0029 mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 002c mov word ptr [bp - 0xa], ax */
  DI = AX;  /* 002f mov di, ax */
  CYC(5);
 L_0031:
  CX = 0x28;  /* 0031 mov cx, 0x28 */
  PUSH(CX);  /* 0034 push cx */
  CX = 0;  /* 0035 xor cx, cx */
  PUSH(CX);  /* 0037 push cx */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0038 mov ax, word ptr [bp - 0xa] */
  AX = (uint16_t)(AX - DI);  /* 003b sub ax, di */
  DX = SEG(0x2691);  /* 003d mov dx, 0x2691 */
  BX = 0x0;  /* 0040 mov bx, 0 */
  BX = op_add16(BX, AX);  /* 0043 add bx, ax */
  PUSH(DX);  /* 0045 push dx */
  PUSH(BX);  /* 0046 push bx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0047 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 004a mov word ptr [bp - 4], dx */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 004d mov word ptr [bp - 2], bx */
  CYC(15); CALLF(fn_1050_0004, 0x0055, SEG(0x06c6));  /* 0050 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0055 add sp, 8 */
  ES = RD16(SS,(uint16_t)(BP - 0x4));  /* 0058 mov es, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 005b mov bx, word ptr [bp - 2] */
  WR16(ES,BX,0x2);  /* 005e mov word ptr es:[bx], 2 */
  CX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0063 mov cx, word ptr [bp - 6] */
  DX = SEG(0x2691);  /* 0066 mov dx, 0x2691 */
  ES = DX;  /* 0069 mov es, dx */
  BX = 0x18;  /* 006b mov bx, 0x18 */
  BX = (uint16_t)(BX + CX);  /* 006e add bx, cx */
  WR16(ES,BX,0xffff);  /* 0070 mov word ptr es:[bx], 0xffff */
  DX = 0xf;  /* 0075 mov dx, 0xf */
  AX = SEG(0x2691);  /* 0078 mov ax, 0x2691 */
  ES = AX;  /* 007b mov es, ax */
  BX = 0x20;  /* 007d mov bx, 0x20 */
  BX = (uint16_t)(BX + CX);  /* 0080 add bx, cx */
  WR16(ES,BX,DX);  /* 0082 mov word ptr es:[bx], dx */
  AX = SEG(0x2691);  /* 0085 mov ax, 0x2691 */
  ES = AX;  /* 0088 mov es, ax */
  BX = 0x22;  /* 008a mov bx, 0x22 */
  BX = op_add16(BX, CX);  /* 008d add bx, cx */
  WR16(ES,BX,DX);  /* 008f mov word ptr es:[bx], dx */
  DX = RD16(DS,0xa2c4);  /* 0092 mov dx, word ptr [0xa2c4] */
  AX = RD16(DS,0xa2c2);  /* 0096 mov ax, word ptr [0xa2c2] */
  { uint16_t a_ = (uint16_t)(BP - 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0099 les bx, ptr [bp - 0xa] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 009c mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 00a0 mov word ptr es:[bx], ax */
  CYC(27); CALLF(fn_06c6_0897, 0x00a8, SEG(0x06c6));  /* 00a3 lcall 0x6c6, 0x897 */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 0x28));  /* 00a8 add word ptr [bp - 0xa], 0x28 */
  SI = (uint16_t)(SI + 1);  /* 00ac inc si */
  op_sub16(SI, RD16(DS,0x1b58));  /* 00ad cmp si, word ptr [0x1b58] */
  CYC(4); if ((SF==OF)) { goto L_00b6; }  /* 00b1 jge 0xb6 */
  CYC(1); POLL(); goto L_0031;  /* 00b3 jmp 0x31 */
 L_00b6:
  DX = RD16(SS,(uint16_t)(BP - 0xc));  /* 00b6 mov dx, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 00b9 mov ax, word ptr [bp - 0xe] */
  WR16(DS,0xa2c4,DX);  /* 00bc mov word ptr [0xa2c4], dx */
  WR16(DS,0xa2c2,AX);  /* 00c0 mov word ptr [0xa2c2], ax */
  WR16(DS,0x01c4,0x0);  /* 00c3 mov word ptr [0x1c4], 0 */
  DI = POP();  /* 00c9 pop di */
  SI = POP();  /* 00ca pop si */
  SP = BP;  /* 00cb mov sp, bp */
  BP = POP();  /* 00cd pop bp */
  CYC(10); RETF();  /* 00ce retf  */
}

void fn_06c6_0002(void) {
  FN_ENTER(0x06c60002u);
  PUSH(BP);  /* 0002 push bp */
  BP = SP;  /* 0003 mov bp, sp */
  SP = (uint16_t)(SP - 0xe);  /* 0005 sub sp, 0xe */
  PUSH(SI);  /* 0008 push si */
  PUSH(DI);  /* 0009 push di */
  DX = RD16(DS,0xa2c4);  /* 000a mov dx, word ptr [0xa2c4] */
  AX = RD16(DS,0xa2c2);  /* 000e mov ax, word ptr [0xa2c2] */
  WR16(SS,(uint16_t)(BP - 0xc),DX);  /* 0011 mov word ptr [bp - 0xc], dx */
  WR16(SS,(uint16_t)(BP - 0xe),AX);  /* 0014 mov word ptr [bp - 0xe], ax */
  SI = 0;  /* 0017 xor si, si */
  op_sub16(RD16(DS,0x1b58), 0x0);  /* 0019 cmp word ptr [0x1b58], 0 */
  CYC(12); if ((!ZF&&SF==OF)) { goto L_0023; }  /* 001e jg 0x23 */
  CYC(1); goto L_00b6;  /* 0020 jmp 0xb6 */
 L_0023:
  DX = SEG(0x2691);  /* 0023 mov dx, 0x2691 */
  AX = 0x24;  /* 0026 mov ax, 0x24 */
  WR16(SS,(uint16_t)(BP - 0x8),DX);  /* 0029 mov word ptr [bp - 8], dx */
  WR16(SS,(uint16_t)(BP - 0xa),AX);  /* 002c mov word ptr [bp - 0xa], ax */
  DI = AX;  /* 002f mov di, ax */
  CYC(5);
 L_0031:
  CX = 0x28;  /* 0031 mov cx, 0x28 */
  PUSH(CX);  /* 0034 push cx */
  CX = 0;  /* 0035 xor cx, cx */
  PUSH(CX);  /* 0037 push cx */
  AX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0038 mov ax, word ptr [bp - 0xa] */
  AX = (uint16_t)(AX - DI);  /* 003b sub ax, di */
  DX = SEG(0x2691);  /* 003d mov dx, 0x2691 */
  BX = 0x0;  /* 0040 mov bx, 0 */
  BX = op_add16(BX, AX);  /* 0043 add bx, ax */
  PUSH(DX);  /* 0045 push dx */
  PUSH(BX);  /* 0046 push bx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0047 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x4),DX);  /* 004a mov word ptr [bp - 4], dx */
  WR16(SS,(uint16_t)(BP - 0x2),BX);  /* 004d mov word ptr [bp - 2], bx */
  CYC(15); CALLF(fn_1050_0004, 0x0055, SEG(0x06c6));  /* 0050 lcall 0x1050, 4 */
  SP = (uint16_t)(SP + 0x8);  /* 0055 add sp, 8 */
  ES = RD16(SS,(uint16_t)(BP - 0x4));  /* 0058 mov es, word ptr [bp - 4] */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 005b mov bx, word ptr [bp - 2] */
  WR16(ES,BX,0x2);  /* 005e mov word ptr es:[bx], 2 */
  CX = RD16(SS,(uint16_t)(BP - 0x6));  /* 0063 mov cx, word ptr [bp - 6] */
  DX = SEG(0x2691);  /* 0066 mov dx, 0x2691 */
  ES = DX;  /* 0069 mov es, dx */
  BX = 0x18;  /* 006b mov bx, 0x18 */
  BX = (uint16_t)(BX + CX);  /* 006e add bx, cx */
  WR16(ES,BX,0xffff);  /* 0070 mov word ptr es:[bx], 0xffff */
  DX = 0xf;  /* 0075 mov dx, 0xf */
  AX = SEG(0x2691);  /* 0078 mov ax, 0x2691 */
  ES = AX;  /* 007b mov es, ax */
  BX = 0x20;  /* 007d mov bx, 0x20 */
  BX = (uint16_t)(BX + CX);  /* 0080 add bx, cx */
  WR16(ES,BX,DX);  /* 0082 mov word ptr es:[bx], dx */
  AX = SEG(0x2691);  /* 0085 mov ax, 0x2691 */
  ES = AX;  /* 0088 mov es, ax */
  BX = 0x22;  /* 008a mov bx, 0x22 */
  BX = op_add16(BX, CX);  /* 008d add bx, cx */
  WR16(ES,BX,DX);  /* 008f mov word ptr es:[bx], dx */
  DX = RD16(DS,0xa2c4);  /* 0092 mov dx, word ptr [0xa2c4] */
  AX = RD16(DS,0xa2c2);  /* 0096 mov ax, word ptr [0xa2c2] */
  { uint16_t a_ = (uint16_t)(BP - 0xa); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 0099 les bx, ptr [bp - 0xa] */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 009c mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 00a0 mov word ptr es:[bx], ax */
  CYC(27); CALLF(fn_06c6_0897, 0x00a8, SEG(0x06c6));  /* 00a3 lcall 0x6c6, 0x897 */
  WR16(SS,(uint16_t)(BP - 0xa),(uint16_t)(RD16(SS,(uint16_t)(BP - 0xa)) + 0x28));  /* 00a8 add word ptr [bp - 0xa], 0x28 */
  SI = (uint16_t)(SI + 1);  /* 00ac inc si */
  op_sub16(SI, RD16(DS,0x1b58));  /* 00ad cmp si, word ptr [0x1b58] */
  CYC(4); if ((SF==OF)) { goto L_00b6; }  /* 00b1 jge 0xb6 */
  CYC(1); POLL(); goto L_0031;  /* 00b3 jmp 0x31 */
 L_00b6:
  DX = RD16(SS,(uint16_t)(BP - 0xc));  /* 00b6 mov dx, word ptr [bp - 0xc] */
  AX = RD16(SS,(uint16_t)(BP - 0xe));  /* 00b9 mov ax, word ptr [bp - 0xe] */
  WR16(DS,0xa2c4,DX);  /* 00bc mov word ptr [0xa2c4], dx */
  WR16(DS,0xa2c2,AX);  /* 00c0 mov word ptr [0xa2c2], ax */
  WR16(DS,0x01c4,0x0);  /* 00c3 mov word ptr [0x1c4], 0 */
  DI = POP();  /* 00c9 pop di */
  SI = POP();  /* 00ca pop si */
  SP = BP;  /* 00cb mov sp, bp */
  BP = POP();  /* 00cd pop bp */
  CYC(10); RETF();  /* 00ce retf  */
}

void fn_06c6_00cf(void) {
  FN_ENTER(0x06c600cfu);
  PUSH(BP);  /* 00cf push bp */
  BP = SP;  /* 00d0 mov bp, sp */
  PUSH(SI);  /* 00d2 push si */
  AX = RD16(DS,0xaf34);  /* 00d3 mov ax, word ptr [0xaf34] */
  PUSH(AX);  /* 00d6 push ax */
  AX = RD16(DS,0x01c4);  /* 00d7 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 00da mov cx, 0x28 */
  op_mul16(CX, 0x06c600ddu);  /* 00dd mul cx */
  DX = SEG(0x2691);  /* 00df mov dx, 0x2691 */
  ES = DX;  /* 00e2 mov es, dx */
  BX = 0x0;  /* 00e4 mov bx, 0 */
  BX = (uint16_t)(BX + AX);  /* 00e7 add bx, ax */
  AX = POP();  /* 00e9 pop ax */
  WR16(ES,BX,AX);  /* 00ea mov word ptr es:[bx], ax */
  AX = RD16(DS,0x01c4);  /* 00ed mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c600f0u);  /* 00f0 mul cx */
  DX = SEG(0x2691);  /* 00f2 mov dx, 0x2691 */
  BX = 0x2;  /* 00f5 mov bx, 2 */
  BX = (uint16_t)(BX + AX);  /* 00f8 add bx, ax */
  AX = RD16(DS,0xaf1e);  /* 00fa mov ax, word ptr [0xaf1e] */
  AX = op_or16(AX, RD16(DS,0xaf1c));  /* 00fd or ax, word ptr [0xaf1c] */
  CYC(22); if (ZF) { goto L_0113; }  /* 0101 je 0x113 */
  AX = RD16(DS,0xaf1c);  /* 0103 mov ax, word ptr [0xaf1c] */
  AX = (uint16_t)(AX - RD16(DS,0x198a));  /* 0106 sub ax, word ptr [0x198a] */
  ES = DX;  /* 010a mov es, dx */
  SI = BX;  /* 010c mov si, bx */
  WR16(ES,SI,AX);  /* 010e mov word ptr es:[si], ax */
  CYC(6); goto L_012a;  /* 0111 jmp 0x12a */
 L_0113:
  AX = RD16(DS,0x01c4);  /* 0113 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 0116 mov cx, 0x28 */
  op_mul16(CX, 0x06c60119u);  /* 0119 mul cx */
  DX = SEG(0x2691);  /* 011b mov dx, 0x2691 */
  ES = DX;  /* 011e mov es, dx */
  BX = 0x2;  /* 0120 mov bx, 2 */
  BX = (uint16_t)(BX + AX);  /* 0123 add bx, ax */
  WR16(ES,BX,0x0);  /* 0125 mov word ptr es:[bx], 0 */
  CYC(8);
 L_012a:
  AX = RD16(DS,0x01c4);  /* 012a mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 012d mov cx, 0x28 */
  op_mul16(CX, 0x06c60130u);  /* 0130 mul cx */
  DX = SEG(0x2691);  /* 0132 mov dx, 0x2691 */
  BX = 0x4;  /* 0135 mov bx, 4 */
  BX = (uint16_t)(BX + AX);  /* 0138 add bx, ax */
  AX = RD16(DS,0xaf22);  /* 013a mov ax, word ptr [0xaf22] */
  AX = op_or16(AX, RD16(DS,0xaf20));  /* 013d or ax, word ptr [0xaf20] */
  CYC(9); if (ZF) { goto L_0153; }  /* 0141 je 0x153 */
  AX = RD16(DS,0xaf20);  /* 0143 mov ax, word ptr [0xaf20] */
  AX = (uint16_t)(AX - RD16(DS,0x198a));  /* 0146 sub ax, word ptr [0x198a] */
  ES = DX;  /* 014a mov es, dx */
  SI = BX;  /* 014c mov si, bx */
  WR16(ES,SI,AX);  /* 014e mov word ptr es:[si], ax */
  CYC(6); goto L_016a;  /* 0151 jmp 0x16a */
 L_0153:
  AX = RD16(DS,0x01c4);  /* 0153 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 0156 mov cx, 0x28 */
  op_mul16(CX, 0x06c60159u);  /* 0159 mul cx */
  DX = SEG(0x2691);  /* 015b mov dx, 0x2691 */
  ES = DX;  /* 015e mov es, dx */
  BX = 0x4;  /* 0160 mov bx, 4 */
  BX = (uint16_t)(BX + AX);  /* 0163 add bx, ax */
  WR16(ES,BX,0x0);  /* 0165 mov word ptr es:[bx], 0 */
  CYC(8);
 L_016a:
  AX = RD16(DS,0xaf3c);  /* 016a mov ax, word ptr [0xaf3c] */
  SI = AX;  /* 016d mov si, ax */
  AX = RD16(DS,0x01c4);  /* 016f mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 0172 mov cx, 0x28 */
  op_mul16(CX, 0x06c60175u);  /* 0175 mul cx */
  DX = SEG(0x2691);  /* 0177 mov dx, 0x2691 */
  ES = DX;  /* 017a mov es, dx */
  BX = 0x6;  /* 017c mov bx, 6 */
  BX = (uint16_t)(BX + AX);  /* 017f add bx, ax */
  AX = SI;  /* 0181 mov ax, si */
  WR16(ES,BX,AX);  /* 0183 mov word ptr es:[bx], ax */
  AX = RD16(DS,0xaf26);  /* 0186 mov ax, word ptr [0xaf26] */
  SI = AX;  /* 0189 mov si, ax */
  AX = RD16(DS,0x01c4);  /* 018b mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c6018eu);  /* 018e mul cx */
  DX = SEG(0x2691);  /* 0190 mov dx, 0x2691 */
  ES = DX;  /* 0193 mov es, dx */
  BX = 0x8;  /* 0195 mov bx, 8 */
  BX = (uint16_t)(BX + AX);  /* 0198 add bx, ax */
  AX = SI;  /* 019a mov ax, si */
  WR16(ES,BX,AX);  /* 019c mov word ptr es:[bx], ax */
  AX = RD16(DS,0x01c4);  /* 019f mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c601a2u);  /* 01a2 mul cx */
  DX = SEG(0x2691);  /* 01a4 mov dx, 0x2691 */
  BX = 0xa;  /* 01a7 mov bx, 0xa */
  BX = (uint16_t)(BX + AX);  /* 01aa add bx, ax */
  AX = RD16(DS,0xaf38);  /* 01ac mov ax, word ptr [0xaf38] */
  AX = op_or16(AX, RD16(DS,0xaf36));  /* 01af or ax, word ptr [0xaf36] */
  CYC(29); if (ZF) { goto L_01c5; }  /* 01b3 je 0x1c5 */
  AX = RD16(DS,0xaf36);  /* 01b5 mov ax, word ptr [0xaf36] */
  AX = (uint16_t)(AX - RD16(DS,0x198a));  /* 01b8 sub ax, word ptr [0x198a] */
  ES = DX;  /* 01bc mov es, dx */
  SI = BX;  /* 01be mov si, bx */
  WR16(ES,SI,AX);  /* 01c0 mov word ptr es:[si], ax */
  CYC(6); goto L_01dc;  /* 01c3 jmp 0x1dc */
 L_01c5:
  AX = RD16(DS,0x01c4);  /* 01c5 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 01c8 mov cx, 0x28 */
  op_mul16(CX, 0x06c601cbu);  /* 01cb mul cx */
  DX = SEG(0x2691);  /* 01cd mov dx, 0x2691 */
  ES = DX;  /* 01d0 mov es, dx */
  BX = 0xa;  /* 01d2 mov bx, 0xa */
  BX = (uint16_t)(BX + AX);  /* 01d5 add bx, ax */
  WR16(ES,BX,0x0);  /* 01d7 mov word ptr es:[bx], 0 */
  CYC(8);
 L_01dc:
  AX = RD16(DS,0xaf3a);  /* 01dc mov ax, word ptr [0xaf3a] */
  SI = AX;  /* 01df mov si, ax */
  AX = RD16(DS,0x01c4);  /* 01e1 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 01e4 mov cx, 0x28 */
  op_mul16(CX, 0x06c601e7u);  /* 01e7 mul cx */
  DX = SEG(0x2691);  /* 01e9 mov dx, 0x2691 */
  ES = DX;  /* 01ec mov es, dx */
  BX = 0x14;  /* 01ee mov bx, 0x14 */
  BX = (uint16_t)(BX + AX);  /* 01f1 add bx, ax */
  AX = SI;  /* 01f3 mov ax, si */
  WR16(ES,BX,AX);  /* 01f5 mov word ptr es:[bx], ax */
  DX = RD16(DS,0xaef0);  /* 01f8 mov dx, word ptr [0xaef0] */
  AX = RD16(DS,0xaeee);  /* 01fc mov ax, word ptr [0xaeee] */
  SI = AX;  /* 01ff mov si, ax */
  PUSH(DX);  /* 0201 push dx */
  AX = RD16(DS,0x01c4);  /* 0202 mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c60205u);  /* 0205 mul cx */
  DX = SEG(0x2691);  /* 0207 mov dx, 0x2691 */
  ES = DX;  /* 020a mov es, dx */
  BX = 0xc;  /* 020c mov bx, 0xc */
  BX = (uint16_t)(BX + AX);  /* 020f add bx, ax */
  DX = POP();  /* 0211 pop dx */
  AX = SI;  /* 0212 mov ax, si */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0214 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0218 mov word ptr es:[bx], ax */
  DX = RD16(DS,0xaef4);  /* 021b mov dx, word ptr [0xaef4] */
  AX = RD16(DS,0xaef2);  /* 021f mov ax, word ptr [0xaef2] */
  SI = AX;  /* 0222 mov si, ax */
  PUSH(DX);  /* 0224 push dx */
  AX = RD16(DS,0x01c4);  /* 0225 mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c60228u);  /* 0228 mul cx */
  DX = SEG(0x2691);  /* 022a mov dx, 0x2691 */
  ES = DX;  /* 022d mov es, dx */
  BX = 0x10;  /* 022f mov bx, 0x10 */
  BX = (uint16_t)(BX + AX);  /* 0232 add bx, ax */
  DX = POP();  /* 0234 pop dx */
  AX = SI;  /* 0235 mov ax, si */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0237 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 023b mov word ptr es:[bx], ax */
  AX = RD16(DS,0xaef8);  /* 023e mov ax, word ptr [0xaef8] */
  SI = AX;  /* 0241 mov si, ax */
  AX = RD16(DS,0x01c4);  /* 0243 mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c60246u);  /* 0246 mul cx */
  DX = SEG(0x2691);  /* 0248 mov dx, 0x2691 */
  ES = DX;  /* 024b mov es, dx */
  BX = 0x16;  /* 024d mov bx, 0x16 */
  BX = (uint16_t)(BX + AX);  /* 0250 add bx, ax */
  AX = SI;  /* 0252 mov ax, si */
  WR16(ES,BX,AX);  /* 0254 mov word ptr es:[bx], ax */
  AX = RD16(DS,0x01c4);  /* 0257 mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c6025au);  /* 025a mul cx */
  DX = SEG(0x2691);  /* 025c mov dx, 0x2691 */
  BX = 0x18;  /* 025f mov bx, 0x18 */
  BX = (uint16_t)(BX + AX);  /* 0262 add bx, ax */
  AX = RD16(DS,0xaf00);  /* 0264 mov ax, word ptr [0xaf00] */
  AX = op_or16(AX, RD16(DS,0xaefe));  /* 0267 or ax, word ptr [0xaefe] */
  CYC(57); if (ZF) { goto L_027d; }  /* 026b je 0x27d */
  AX = RD16(DS,0xaefe);  /* 026d mov ax, word ptr [0xaefe] */
  AX = (uint16_t)(AX - RD16(DS,0x198a));  /* 0270 sub ax, word ptr [0x198a] */
  ES = DX;  /* 0274 mov es, dx */
  SI = BX;  /* 0276 mov si, bx */
  WR16(ES,SI,AX);  /* 0278 mov word ptr es:[si], ax */
  CYC(6); goto L_0294;  /* 027b jmp 0x294 */
 L_027d:
  AX = RD16(DS,0x01c4);  /* 027d mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 0280 mov cx, 0x28 */
  op_mul16(CX, 0x06c60283u);  /* 0283 mul cx */
  DX = SEG(0x2691);  /* 0285 mov dx, 0x2691 */
  ES = DX;  /* 0288 mov es, dx */
  BX = 0x18;  /* 028a mov bx, 0x18 */
  BX = (uint16_t)(BX + AX);  /* 028d add bx, ax */
  WR16(ES,BX,0x0);  /* 028f mov word ptr es:[bx], 0 */
  CYC(8);
 L_0294:
  AX = RD16(DS,0xaf16);  /* 0294 mov ax, word ptr [0xaf16] */
  SI = AX;  /* 0297 mov si, ax */
  AX = RD16(DS,0x01c4);  /* 0299 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 029c mov cx, 0x28 */
  op_mul16(CX, 0x06c6029fu);  /* 029f mul cx */
  DX = SEG(0x2691);  /* 02a1 mov dx, 0x2691 */
  ES = DX;  /* 02a4 mov es, dx */
  BX = 0x1a;  /* 02a6 mov bx, 0x1a */
  BX = (uint16_t)(BX + AX);  /* 02a9 add bx, ax */
  AX = SI;  /* 02ab mov ax, si */
  WR16(ES,BX,AX);  /* 02ad mov word ptr es:[bx], ax */
  AX = RD16(DS,0x9fa0);  /* 02b0 mov ax, word ptr [0x9fa0] */
  SI = AX;  /* 02b3 mov si, ax */
  AX = RD16(DS,0x01c4);  /* 02b5 mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c602b8u);  /* 02b8 mul cx */
  DX = SEG(0x2691);  /* 02ba mov dx, 0x2691 */
  ES = DX;  /* 02bd mov es, dx */
  BX = 0x1c;  /* 02bf mov bx, 0x1c */
  BX = (uint16_t)(BX + AX);  /* 02c2 add bx, ax */
  AX = SI;  /* 02c4 mov ax, si */
  WR16(ES,BX,AX);  /* 02c6 mov word ptr es:[bx], ax */
  AX = RD16(DS,0x9fae);  /* 02c9 mov ax, word ptr [0x9fae] */
  SI = AX;  /* 02cc mov si, ax */
  AX = RD16(DS,0x01c4);  /* 02ce mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c602d1u);  /* 02d1 mul cx */
  DX = SEG(0x2691);  /* 02d3 mov dx, 0x2691 */
  ES = DX;  /* 02d6 mov es, dx */
  BX = 0x1e;  /* 02d8 mov bx, 0x1e */
  BX = (uint16_t)(BX + AX);  /* 02db add bx, ax */
  AX = SI;  /* 02dd mov ax, si */
  WR16(ES,BX,AX);  /* 02df mov word ptr es:[bx], ax */
  AX = RD16(DS,0x80de);  /* 02e2 mov ax, word ptr [0x80de] */
  SI = AX;  /* 02e5 mov si, ax */
  AX = RD16(DS,0x01c4);  /* 02e7 mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c602eau);  /* 02ea mul cx */
  DX = SEG(0x2691);  /* 02ec mov dx, 0x2691 */
  ES = DX;  /* 02ef mov es, dx */
  BX = 0x20;  /* 02f1 mov bx, 0x20 */
  BX = (uint16_t)(BX + AX);  /* 02f4 add bx, ax */
  AX = SI;  /* 02f6 mov ax, si */
  WR16(ES,BX,AX);  /* 02f8 mov word ptr es:[bx], ax */
  AX = RD16(DS,0x882a);  /* 02fb mov ax, word ptr [0x882a] */
  SI = AX;  /* 02fe mov si, ax */
  AX = RD16(DS,0x01c4);  /* 0300 mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c60303u);  /* 0303 mul cx */
  DX = SEG(0x2691);  /* 0305 mov dx, 0x2691 */
  ES = DX;  /* 0308 mov es, dx */
  BX = 0x22;  /* 030a mov bx, 0x22 */
  BX = (uint16_t)(BX + AX);  /* 030d add bx, ax */
  AX = SI;  /* 030f mov ax, si */
  WR16(ES,BX,AX);  /* 0311 mov word ptr es:[bx], ax */
  DX = RD16(DS,0xa2c4);  /* 0314 mov dx, word ptr [0xa2c4] */
  AX = RD16(DS,0xa2c2);  /* 0318 mov ax, word ptr [0xa2c2] */
  SI = AX;  /* 031b mov si, ax */
  PUSH(DX);  /* 031d push dx */
  AX = RD16(DS,0x01c4);  /* 031e mov ax, word ptr [0x1c4] */
  op_mul16(CX, 0x06c60321u);  /* 0321 mul cx */
  DX = SEG(0x2691);  /* 0323 mov dx, 0x2691 */
  ES = DX;  /* 0326 mov es, dx */
  BX = 0x24;  /* 0328 mov bx, 0x24 */
  BX = op_add16(BX, AX);  /* 032b add bx, ax */
  DX = POP();  /* 032d pop dx */
  AX = SI;  /* 032e mov ax, si */
  WR16(ES,(uint16_t)(BX + 0x2),DX);  /* 0330 mov word ptr es:[bx + 2], dx */
  WR16(ES,BX,AX);  /* 0334 mov word ptr es:[bx], ax */
  SI = POP();  /* 0337 pop si */
  BP = POP();  /* 0338 pop bp */
  CYC(68); RETF();  /* 0339 retf  */
}

void fn_06c6_033a(void) {
  FN_ENTER(0x06c6033au);
  PUSH(BP);  /* 033a push bp */
  BP = SP;  /* 033b mov bp, sp */
  PUSH(SI);  /* 033d push si */
  PUSH(DI);  /* 033e push di */
  WR16(DS,0x01c4,(uint16_t)(RD16(DS,0x01c4) + 1));  /* 033f inc word ptr [0x1c4] */
  AX = RD16(DS,0x01c4);  /* 0343 mov ax, word ptr [0x1c4] */
  /* 0346 cmp ax, word ptr [0x1b58]  -- folded into the jump below */
  CYC(8); if ((int16_t)AX < (int16_t)RD16(DS,0x1b58)) { goto L_0352; }  /* 034a jl 0x352 */
  WR16(DS,0x01c4,0x0);  /* 034c mov word ptr [0x1c4], 0 */
  CYC(1);
 L_0352:
  AX = RD16(DS,0x01c4);  /* 0352 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 0355 mov cx, 0x28 */
  op_mul16(CX, 0x06c60358u);  /* 0358 mul cx */
  DX = SEG(0x2691);  /* 035a mov dx, 0x2691 */
  ES = DX;  /* 035d mov es, dx */
  BX = 0x0;  /* 035f mov bx, 0 */
  BX = (uint16_t)(BX + AX);  /* 0362 add bx, ax */
  DX = RD16(ES,BX);  /* 0364 mov dx, word ptr es:[bx] */
  WR16(DS,0xaf34,DX);  /* 0367 mov word ptr [0xaf34], dx */
  DX = SEG(0x2691);  /* 036b mov dx, 0x2691 */
  ES = DX;  /* 036e mov es, dx */
  BX = 0x6;  /* 0370 mov bx, 6 */
  BX = (uint16_t)(BX + AX);  /* 0373 add bx, ax */
  DX = RD16(ES,BX);  /* 0375 mov dx, word ptr es:[bx] */
  WR16(DS,0xaf3c,DX);  /* 0378 mov word ptr [0xaf3c], dx */
  DX = SEG(0x2691);  /* 037c mov dx, 0x2691 */
  ES = DX;  /* 037f mov es, dx */
  BX = 0x2;  /* 0381 mov bx, 2 */
  BX = (uint16_t)(BX + AX);  /* 0384 add bx, ax */
  op_sub16(RD16(ES,BX), 0x0);  /* 0386 cmp word ptr es:[bx], 0 */
  CYC(21); if (ZF) { goto L_03c9; }  /* 038a je 0x3c9 */
  AX = 0x1f;  /* 038c mov ax, 0x1f */
  PUSH(AX);  /* 038f push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x0395, SEG(0x06c6));  /* 0390 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 0395 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0396 inc sp */
  DX = RD16(DS,0x198c);  /* 0397 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 039b mov ax, word ptr [0x198a] */
  PUSH(AX);  /* 039e push ax */
  PUSH(DX);  /* 039f push dx */
  AX = RD16(DS,0x01c4);  /* 03a0 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 03a3 mov cx, 0x28 */
  op_mul16(CX, 0x06c603a6u);  /* 03a6 mul cx */
  DX = SEG(0x2691);  /* 03a8 mov dx, 0x2691 */
  ES = DX;  /* 03ab mov es, dx */
  BX = 0x2;  /* 03ad mov bx, 2 */
  BX = (uint16_t)(BX + AX);  /* 03b0 add bx, ax */
  AX = RD16(ES,BX);  /* 03b2 mov ax, word ptr es:[bx] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 03b5 cdq  */
  CX = DX;  /* 03b6 mov cx, dx */
  BX = AX;  /* 03b8 mov bx, ax */
  DX = POP();  /* 03ba pop dx */
  AX = POP();  /* 03bb pop ax */
  AX = op_add16(AX, BX);  /* 03bc add ax, bx */
  DX = op_adc16(DX, CX);  /* 03be adc dx, cx */
  WR16(DS,0xaf1e,DX);  /* 03c0 mov word ptr [0xaf1e], dx */
  WR16(DS,0xaf1c,AX);  /* 03c4 mov word ptr [0xaf1c], ax */
  CYC(24); goto L_03e0;  /* 03c7 jmp 0x3e0 */
 L_03c9:
  WR16(DS,0xaf1c,0x0);  /* 03c9 mov word ptr [0xaf1c], 0 */
  WR16(DS,0xaf1e,0x0);  /* 03cf mov word ptr [0xaf1e], 0 */
  AX = 0x1f;  /* 03d5 mov ax, 0x1f */
  PUSH(AX);  /* 03d8 push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x03de, SEG(0x06c6));  /* 03d9 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 03de inc sp */
  SP = (uint16_t)(SP + 1);  /* 03df inc sp */
  CYC(2);
 L_03e0:
  AX = RD16(DS,0x01c4);  /* 03e0 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 03e3 mov cx, 0x28 */
  op_mul16(CX, 0x06c603e6u);  /* 03e6 mul cx */
  DX = SEG(0x2691);  /* 03e8 mov dx, 0x2691 */
  ES = DX;  /* 03eb mov es, dx */
  BX = 0x4;  /* 03ed mov bx, 4 */
  BX = (uint16_t)(BX + AX);  /* 03f0 add bx, ax */
  op_sub16(RD16(ES,BX), 0x0);  /* 03f2 cmp word ptr es:[bx], 0 */
  CYC(9); if (ZF) { goto L_0435; }  /* 03f6 je 0x435 */
  AX = 0x4;  /* 03f8 mov ax, 4 */
  PUSH(AX);  /* 03fb push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x0401, SEG(0x06c6));  /* 03fc lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 0401 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0402 inc sp */
  DX = RD16(DS,0x198c);  /* 0403 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0407 mov ax, word ptr [0x198a] */
  PUSH(AX);  /* 040a push ax */
  PUSH(DX);  /* 040b push dx */
  AX = RD16(DS,0x01c4);  /* 040c mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 040f mov cx, 0x28 */
  op_mul16(CX, 0x06c60412u);  /* 0412 mul cx */
  DX = SEG(0x2691);  /* 0414 mov dx, 0x2691 */
  ES = DX;  /* 0417 mov es, dx */
  BX = 0x4;  /* 0419 mov bx, 4 */
  BX = (uint16_t)(BX + AX);  /* 041c add bx, ax */
  AX = RD16(ES,BX);  /* 041e mov ax, word ptr es:[bx] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0421 cdq  */
  CX = DX;  /* 0422 mov cx, dx */
  BX = AX;  /* 0424 mov bx, ax */
  DX = POP();  /* 0426 pop dx */
  AX = POP();  /* 0427 pop ax */
  AX = op_add16(AX, BX);  /* 0428 add ax, bx */
  DX = op_adc16(DX, CX);  /* 042a adc dx, cx */
  WR16(DS,0xaf22,DX);  /* 042c mov word ptr [0xaf22], dx */
  WR16(DS,0xaf20,AX);  /* 0430 mov word ptr [0xaf20], ax */
  CYC(24); goto L_044c;  /* 0433 jmp 0x44c */
 L_0435:
  WR16(DS,0xaf20,0x0);  /* 0435 mov word ptr [0xaf20], 0 */
  WR16(DS,0xaf22,0x0);  /* 043b mov word ptr [0xaf22], 0 */
  AX = 0x4;  /* 0441 mov ax, 4 */
  PUSH(AX);  /* 0444 push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x044a, SEG(0x06c6));  /* 0445 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 044a inc sp */
  SP = (uint16_t)(SP + 1);  /* 044b inc sp */
  CYC(2);
 L_044c:
  AX = RD16(DS,0x01c4);  /* 044c mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 044f mov cx, 0x28 */
  op_mul16(CX, 0x06c60452u);  /* 0452 mul cx */
  DX = SEG(0x2691);  /* 0454 mov dx, 0x2691 */
  ES = DX;  /* 0457 mov es, dx */
  BX = 0x8;  /* 0459 mov bx, 8 */
  BX = (uint16_t)(BX + AX);  /* 045c add bx, ax */
  AX = RD16(ES,BX);  /* 045e mov ax, word ptr es:[bx] */
  WR16(DS,0xaf26,AX);  /* 0461 mov word ptr [0xaf26], ax */
  AX = op_xor16(AX, AX);  /* 0464 xor ax, ax */
  PUSH(AX);  /* 0466 push ax */
  CYC(12); CALLF(fn_05e4_00ca, 0x046c, SEG(0x06c6));  /* 0467 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 046c inc sp */
  SP = (uint16_t)(SP + 1);  /* 046d inc sp */
  /* 046e cmp word ptr [0xaf26], 0  -- folded into the jump below */
  CYC(4); if (RD16(DS,0xaf26) == 0x0) { goto L_047f; }  /* 0473 je 0x47f */
  AX = op_xor16(AX, AX);  /* 0475 xor ax, ax */
  PUSH(AX);  /* 0477 push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x047d, SEG(0x06c6));  /* 0478 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 047d inc sp */
  SP = (uint16_t)(SP + 1);  /* 047e inc sp */
  CYC(2);
 L_047f:
  AX = RD16(DS,0x01c4);  /* 047f mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 0482 mov cx, 0x28 */
  op_mul16(CX, 0x06c60485u);  /* 0485 mul cx */
  DX = SEG(0x2691);  /* 0487 mov dx, 0x2691 */
  ES = DX;  /* 048a mov es, dx */
  BX = 0xa;  /* 048c mov bx, 0xa */
  BX = (uint16_t)(BX + AX);  /* 048f add bx, ax */
  op_sub16(RD16(ES,BX), 0x0);  /* 0491 cmp word ptr es:[bx], 0 */
  CYC(9); if (ZF) { goto L_04d4; }  /* 0495 je 0x4d4 */
  AX = 0x8;  /* 0497 mov ax, 8 */
  PUSH(AX);  /* 049a push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x04a0, SEG(0x06c6));  /* 049b lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 04a0 inc sp */
  SP = (uint16_t)(SP + 1);  /* 04a1 inc sp */
  DX = RD16(DS,0x198c);  /* 04a2 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 04a6 mov ax, word ptr [0x198a] */
  PUSH(AX);  /* 04a9 push ax */
  PUSH(DX);  /* 04aa push dx */
  AX = RD16(DS,0x01c4);  /* 04ab mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 04ae mov cx, 0x28 */
  op_mul16(CX, 0x06c604b1u);  /* 04b1 mul cx */
  DX = SEG(0x2691);  /* 04b3 mov dx, 0x2691 */
  ES = DX;  /* 04b6 mov es, dx */
  BX = 0xa;  /* 04b8 mov bx, 0xa */
  BX = (uint16_t)(BX + AX);  /* 04bb add bx, ax */
  AX = RD16(ES,BX);  /* 04bd mov ax, word ptr es:[bx] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 04c0 cdq  */
  CX = DX;  /* 04c1 mov cx, dx */
  BX = AX;  /* 04c3 mov bx, ax */
  DX = POP();  /* 04c5 pop dx */
  AX = POP();  /* 04c6 pop ax */
  AX = op_add16(AX, BX);  /* 04c7 add ax, bx */
  DX = op_adc16(DX, CX);  /* 04c9 adc dx, cx */
  WR16(DS,0xaf38,DX);  /* 04cb mov word ptr [0xaf38], dx */
  WR16(DS,0xaf36,AX);  /* 04cf mov word ptr [0xaf36], ax */
  CYC(24); goto L_04eb;  /* 04d2 jmp 0x4eb */
 L_04d4:
  WR16(DS,0xaf36,0x0);  /* 04d4 mov word ptr [0xaf36], 0 */
  WR16(DS,0xaf38,0x0);  /* 04da mov word ptr [0xaf38], 0 */
  AX = 0x8;  /* 04e0 mov ax, 8 */
  PUSH(AX);  /* 04e3 push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x04e9, SEG(0x06c6));  /* 04e4 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 04e9 inc sp */
  SP = (uint16_t)(SP + 1);  /* 04ea inc sp */
  CYC(2);
 L_04eb:
  AX = RD16(DS,0x01c4);  /* 04eb mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 04ee mov cx, 0x28 */
  op_mul16(CX, 0x06c604f1u);  /* 04f1 mul cx */
  DX = SEG(0x2691);  /* 04f3 mov dx, 0x2691 */
  ES = DX;  /* 04f6 mov es, dx */
  BX = 0x14;  /* 04f8 mov bx, 0x14 */
  BX = (uint16_t)(BX + AX);  /* 04fb add bx, ax */
  CX = RD16(ES,BX);  /* 04fd mov cx, word ptr es:[bx] */
  WR16(DS,0xaf3a,CX);  /* 0500 mov word ptr [0xaf3a], cx */
  DX = SEG(0x2691);  /* 0504 mov dx, 0x2691 */
  ES = DX;  /* 0507 mov es, dx */
  BX = 0xc;  /* 0509 mov bx, 0xc */
  BX = (uint16_t)(BX + AX);  /* 050c add bx, ax */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 050e mov dx, word ptr es:[bx + 2] */
  BX = RD16(ES,BX);  /* 0512 mov bx, word ptr es:[bx] */
  WR16(DS,0xaef0,DX);  /* 0515 mov word ptr [0xaef0], dx */
  WR16(DS,0xaeee,BX);  /* 0519 mov word ptr [0xaeee], bx */
  DX = SEG(0x2691);  /* 051d mov dx, 0x2691 */
  ES = DX;  /* 0520 mov es, dx */
  BX = 0x10;  /* 0522 mov bx, 0x10 */
  BX = (uint16_t)(BX + AX);  /* 0525 add bx, ax */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0527 mov dx, word ptr es:[bx + 2] */
  BX = RD16(ES,BX);  /* 052b mov bx, word ptr es:[bx] */
  WR16(DS,0xaef4,DX);  /* 052e mov word ptr [0xaef4], dx */
  WR16(DS,0xaef2,BX);  /* 0532 mov word ptr [0xaef2], bx */
  DX = SEG(0x2691);  /* 0536 mov dx, 0x2691 */
  ES = DX;  /* 0539 mov es, dx */
  BX = 0x16;  /* 053b mov bx, 0x16 */
  BX = (uint16_t)(BX + AX);  /* 053e add bx, ax */
  AX = RD16(ES,BX);  /* 0540 mov ax, word ptr es:[bx] */
  WR16(DS,0xaef8,AX);  /* 0543 mov word ptr [0xaef8], ax */
  DI = 0;  /* 0546 xor di, di */
  AX = op_or16(AX, AX);  /* 0548 or ax, ax */
  CYC(34); if ((ZF||SF!=OF)) { goto L_0567; }  /* 054a jle 0x567 */
  SI = 0x9;  /* 054c mov si, 9 */
  CYC(1);
 L_054f:
  PUSH(SI);  /* 054f push si */
  CYC(2); CALLF(fn_05e4_0002, 0x0555, SEG(0x06c6));  /* 0550 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 0555 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0556 inc sp */
  SI = (uint16_t)(SI + 1);  /* 0557 inc si */
  AX = RD16(DS,0xaef8);  /* 0558 mov ax, word ptr [0xaef8] */
  AX = (uint16_t)(AX + 0x9);  /* 055b add ax, 9 */
  op_sub16(AX, SI);  /* 055e cmp ax, si */
  CYC(7); if ((!ZF&&SF==OF)) { POLL(); goto L_054f; }  /* 0560 jg 0x54f */
  DI = SI;  /* 0562 mov di, si */
  DI = (uint16_t)(DI + 0xfff7);  /* 0564 add di, -9 */
  CYC(2);
 L_0567:
  /* 0567 cmp di, 5  -- folded into the jump below */
  CYC(2); if ((int16_t)DI >= (int16_t)0x5) { goto L_057f; }  /* 056a jge 0x57f */
  SI = DI;  /* 056c mov si, di */
  SI = op_add16(SI, 0x9);  /* 056e add si, 9 */
  CYC(2);
 L_0571:
  PUSH(SI);  /* 0571 push si */
  CYC(2); CALLF(fn_05e4_00ca, 0x0577, SEG(0x06c6));  /* 0572 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0577 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0578 inc sp */
  SI = (uint16_t)(SI + 1);  /* 0579 inc si */
  op_sub16(SI, 0xe);  /* 057a cmp si, 0xe */
  CYC(5); if ((SF!=OF)) { POLL(); goto L_0571; }  /* 057d jl 0x571 */
 L_057f:
  AX = RD16(DS,0x01c4);  /* 057f mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 0582 mov cx, 0x28 */
  op_mul16(CX, 0x06c60585u);  /* 0585 mul cx */
  DX = SEG(0x2691);  /* 0587 mov dx, 0x2691 */
  ES = DX;  /* 058a mov es, dx */
  BX = 0x18;  /* 058c mov bx, 0x18 */
  BX = (uint16_t)(BX + AX);  /* 058f add bx, ax */
  op_sub16(RD16(ES,BX), 0x0);  /* 0591 cmp word ptr es:[bx], 0 */
  CYC(9); if (ZF) { goto L_05d4; }  /* 0595 je 0x5d4 */
  AX = 0x7;  /* 0597 mov ax, 7 */
  PUSH(AX);  /* 059a push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x05a0, SEG(0x06c6));  /* 059b lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 05a0 inc sp */
  SP = (uint16_t)(SP + 1);  /* 05a1 inc sp */
  DX = RD16(DS,0x198c);  /* 05a2 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 05a6 mov ax, word ptr [0x198a] */
  PUSH(AX);  /* 05a9 push ax */
  PUSH(DX);  /* 05aa push dx */
  AX = RD16(DS,0x01c4);  /* 05ab mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 05ae mov cx, 0x28 */
  op_mul16(CX, 0x06c605b1u);  /* 05b1 mul cx */
  DX = SEG(0x2691);  /* 05b3 mov dx, 0x2691 */
  ES = DX;  /* 05b6 mov es, dx */
  BX = 0x18;  /* 05b8 mov bx, 0x18 */
  BX = (uint16_t)(BX + AX);  /* 05bb add bx, ax */
  AX = RD16(ES,BX);  /* 05bd mov ax, word ptr es:[bx] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 05c0 cdq  */
  CX = DX;  /* 05c1 mov cx, dx */
  BX = AX;  /* 05c3 mov bx, ax */
  DX = POP();  /* 05c5 pop dx */
  AX = POP();  /* 05c6 pop ax */
  AX = op_add16(AX, BX);  /* 05c7 add ax, bx */
  DX = op_adc16(DX, CX);  /* 05c9 adc dx, cx */
  WR16(DS,0xaf00,DX);  /* 05cb mov word ptr [0xaf00], dx */
  WR16(DS,0xaefe,AX);  /* 05cf mov word ptr [0xaefe], ax */
  CYC(24); goto L_05eb;  /* 05d2 jmp 0x5eb */
 L_05d4:
  WR16(DS,0xaefe,0x0);  /* 05d4 mov word ptr [0xaefe], 0 */
  WR16(DS,0xaf00,0x0);  /* 05da mov word ptr [0xaf00], 0 */
  AX = 0x7;  /* 05e0 mov ax, 7 */
  PUSH(AX);  /* 05e3 push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x05e9, SEG(0x06c6));  /* 05e4 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 05e9 inc sp */
  SP = (uint16_t)(SP + 1);  /* 05ea inc sp */
  CYC(2);
 L_05eb:
  AX = RD16(DS,0x01c4);  /* 05eb mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 05ee mov cx, 0x28 */
  op_mul16(CX, 0x06c605f1u);  /* 05f1 mul cx */
  DX = SEG(0x2691);  /* 05f3 mov dx, 0x2691 */
  ES = DX;  /* 05f6 mov es, dx */
  BX = 0x1a;  /* 05f8 mov bx, 0x1a */
  BX = op_add16(BX, AX);  /* 05fb add bx, ax */
  AX = RD16(ES,BX);  /* 05fd mov ax, word ptr es:[bx] */
  WR16(DS,0xaf16,AX);  /* 0600 mov word ptr [0xaf16], ax */
  AX = 0x1;  /* 0603 mov ax, 1 */
  PUSH(AX);  /* 0606 push ax */
  CYC(12); CALLF(fn_05e4_00ca, 0x060c, SEG(0x06c6));  /* 0607 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 060c inc sp */
  SP = op_inc16(SP);  /* 060d inc sp */
  AX = 0x2;  /* 060e mov ax, 2 */
  PUSH(AX);  /* 0611 push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x0617, SEG(0x06c6));  /* 0612 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0617 inc sp */
  SP = op_inc16(SP);  /* 0618 inc sp */
  AX = 0x3;  /* 0619 mov ax, 3 */
  PUSH(AX);  /* 061c push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x0622, SEG(0x06c6));  /* 061d lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0622 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0623 inc sp */
  op_and8(RD8(DS,0xaf16), 0x1);  /* 0624 test byte ptr [0xaf16], 1 */
  CYC(4); if (ZF) { goto L_0636; }  /* 0629 je 0x636 */
  AX = 0x1;  /* 062b mov ax, 1 */
  PUSH(AX);  /* 062e push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x0634, SEG(0x06c6));  /* 062f lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 0634 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0635 inc sp */
  CYC(2);
 L_0636:
  op_and8(RD8(DS,0xaf16), 0x2);  /* 0636 test byte ptr [0xaf16], 2 */
  CYC(2); if (ZF) { goto L_0648; }  /* 063b je 0x648 */
  AX = 0x2;  /* 063d mov ax, 2 */
  PUSH(AX);  /* 0640 push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x0646, SEG(0x06c6));  /* 0641 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 0646 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0647 inc sp */
  CYC(2);
 L_0648:
  op_and8(RD8(DS,0xaf16), 0x4);  /* 0648 test byte ptr [0xaf16], 4 */
  CYC(2); if (ZF) { goto L_065a; }  /* 064d je 0x65a */
  AX = 0x3;  /* 064f mov ax, 3 */
  PUSH(AX);  /* 0652 push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x0658, SEG(0x06c6));  /* 0653 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 0658 inc sp */
  SP = op_inc16(SP);  /* 0659 inc sp */
  CYC(2);
 L_065a:
  AX = 0x16;  /* 065a mov ax, 0x16 */
  PUSH(AX);  /* 065d push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x0663, SEG(0x06c6));  /* 065e lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0663 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0664 inc sp */
  AX = RD16(DS,0x01c4);  /* 0665 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 0668 mov cx, 0x28 */
  op_mul16(CX, 0x06c6066bu);  /* 066b mul cx */
  DX = SEG(0x2691);  /* 066d mov dx, 0x2691 */
  ES = DX;  /* 0670 mov es, dx */
  BX = 0x1c;  /* 0672 mov bx, 0x1c */
  BX = (uint16_t)(BX + AX);  /* 0675 add bx, ax */
  op_sub16(RD16(ES,BX), 0x0);  /* 0677 cmp word ptr es:[bx], 0 */
  CYC(11); if (ZF) { goto L_0688; }  /* 067b je 0x688 */
  AX = 0x16;  /* 067d mov ax, 0x16 */
  PUSH(AX);  /* 0680 push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x0686, SEG(0x06c6));  /* 0681 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 0686 inc sp */
  SP = op_inc16(SP);  /* 0687 inc sp */
  CYC(2);
 L_0688:
  AX = 0x17;  /* 0688 mov ax, 0x17 */
  PUSH(AX);  /* 068b push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x0691, SEG(0x06c6));  /* 068c lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0691 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0692 inc sp */
  AX = RD16(DS,0x01c4);  /* 0693 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 0696 mov cx, 0x28 */
  op_mul16(CX, 0x06c60699u);  /* 0699 mul cx */
  DX = SEG(0x2691);  /* 069b mov dx, 0x2691 */
  ES = DX;  /* 069e mov es, dx */
  BX = 0x1e;  /* 06a0 mov bx, 0x1e */
  BX = (uint16_t)(BX + AX);  /* 06a3 add bx, ax */
  op_sub16(RD16(ES,BX), 0x0);  /* 06a5 cmp word ptr es:[bx], 0 */
  CYC(11); if (ZF) { goto L_06b6; }  /* 06a9 je 0x6b6 */
  AX = 0x17;  /* 06ab mov ax, 0x17 */
  PUSH(AX);  /* 06ae push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x06b4, SEG(0x06c6));  /* 06af lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 06b4 inc sp */
  SP = (uint16_t)(SP + 1);  /* 06b5 inc sp */
  CYC(2);
 L_06b6:
  AX = RD16(DS,0x01c4);  /* 06b6 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 06b9 mov cx, 0x28 */
  op_mul16(CX, 0x06c606bcu);  /* 06bc mul cx */
  DX = SEG(0x2691);  /* 06be mov dx, 0x2691 */
  ES = DX;  /* 06c1 mov es, dx */
  BX = 0x20;  /* 06c3 mov bx, 0x20 */
  BX = op_add16(BX, AX);  /* 06c6 add bx, ax */
  AX = RD16(ES,BX);  /* 06c8 mov ax, word ptr es:[bx] */
  WR16(DS,0x80de,AX);  /* 06cb mov word ptr [0x80de], ax */
  PUSH(DS);  /* 06ce push ds */
  AX = 0x80da;  /* 06cf mov ax, 0x80da */
  PUSH(AX);  /* 06d2 push ax */
  CYC(13); CALLF(fn_0520_0169, 0x06d8, SEG(0x06c6));  /* 06d3 lcall 0x520, 0x169 */
  SP = (uint16_t)(SP + 0x4);  /* 06d8 add sp, 4 */
  AX = RD16(DS,0x01c4);  /* 06db mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 06de mov cx, 0x28 */
  op_mul16(CX, 0x06c606e1u);  /* 06e1 mul cx */
  DX = SEG(0x2691);  /* 06e3 mov dx, 0x2691 */
  ES = DX;  /* 06e6 mov es, dx */
  BX = 0x22;  /* 06e8 mov bx, 0x22 */
  BX = op_add16(BX, AX);  /* 06eb add bx, ax */
  AX = RD16(ES,BX);  /* 06ed mov ax, word ptr es:[bx] */
  WR16(DS,0x882a,AX);  /* 06f0 mov word ptr [0x882a], ax */
  PUSH(DS);  /* 06f3 push ds */
  AX = 0x8826;  /* 06f4 mov ax, 0x8826 */
  PUSH(AX);  /* 06f7 push ax */
  CYC(14); CALLF(fn_0520_0169, 0x06fd, SEG(0x06c6));  /* 06f8 lcall 0x520, 0x169 */
  SP = (uint16_t)(SP + 0x4);  /* 06fd add sp, 4 */
  AX = RD16(DS,0x01c4);  /* 0700 mov ax, word ptr [0x1c4] */
  CX = 0x28;  /* 0703 mov cx, 0x28 */
  op_mul16(CX, 0x06c60706u);  /* 0706 mul cx */
  DX = SEG(0x2691);  /* 0708 mov dx, 0x2691 */
  ES = DX;  /* 070b mov es, dx */
  BX = 0x24;  /* 070d mov bx, 0x24 */
  BX = op_add16(BX, AX);  /* 0710 add bx, ax */
  DX = RD16(ES,(uint16_t)(BX + 0x2));  /* 0712 mov dx, word ptr es:[bx + 2] */
  AX = RD16(ES,BX);  /* 0716 mov ax, word ptr es:[bx] */
  WR16(DS,0xa2c4,DX);  /* 0719 mov word ptr [0xa2c4], dx */
  WR16(DS,0xa2c2,AX);  /* 071d mov word ptr [0xa2c2], ax */
  DI = POP();  /* 0720 pop di */
  SI = POP();  /* 0721 pop si */
  BP = POP();  /* 0722 pop bp */
  CYC(16); RETF();  /* 0723 retf  */
}

void fn_06c6_0724(void) {
  FN_ENTER(0x06c60724u);
  PUSH(BP);  /* 0724 push bp */
  BP = SP;  /* 0725 mov bp, sp */
  SP = op_sub16(SP, 0xc);  /* 0727 sub sp, 0xc */
  PUSH(SI);  /* 072a push si */
  PUSH(DS);  /* 072b push ds */
  AX = 0x1c6;  /* 072c mov ax, 0x1c6 */
  PUSH(AX);  /* 072f push ax */
  PUSH(DS);  /* 0730 push ds */
  AX = 0xaf6e;  /* 0731 mov ax, 0xaf6e */
  PUSH(AX);  /* 0734 push ax */
  CYC(11); CALLF(fn_1845_00c2, 0x073a, SEG(0x06c6));  /* 0735 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 073a add sp, 8 */
  PUSH(DS);  /* 073d push ds */
  AX = 0x1d2;  /* 073e mov ax, 0x1d2 */
  PUSH(AX);  /* 0741 push ax */
  PUSH(DS);  /* 0742 push ds */
  AX = 0xaf7a;  /* 0743 mov ax, 0xaf7a */
  PUSH(AX);  /* 0746 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x074c, SEG(0x06c6));  /* 0747 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 074c add sp, 8 */
  CYC(1);
 L_074f:
  CYC(1); CALLF(fn_0a46_1cde, 0x0754, SEG(0x06c6));  /* 074f lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0754 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_074f; }  /* 0756 jne 0x74f */
 L_0758:
  CYC(1); CALLF(fn_0a46_1dc0, 0x075d, SEG(0x06c6));  /* 0758 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 075d or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0758; }  /* 075f jne 0x758 */
  AX = op_xor16(AX, AX);  /* 0761 xor ax, ax */
  PUSH(AX);  /* 0763 push ax */
  AL = 0x3;  /* 0764 mov al, 3 */
  PUSH(AX);  /* 0766 push ax */
  CYC(5); CALLF(fn_19f4_0008, 0x076c, SEG(0x06c6));  /* 0767 lcall 0x19f4, 8 */
  SP = (uint16_t)(SP + 0x4);  /* 076c add sp, 4 */
  op_sub16(RD16(DS,0x1b58), 0x0);  /* 076f cmp word ptr [0x1b58], 0 */
  CYC(3); if ((!ZF&&SF==OF)) { goto L_0779; }  /* 0774 jg 0x779 */
  CYC(1); goto L_07fc;  /* 0776 jmp 0x7fc */
 L_0779:
  AX = 0x1de;  /* 0779 mov ax, 0x1de */
  CX = DS;  /* 077c mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0xa),CX);  /* 077e mov word ptr [bp - 0xa], cx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0781 mov word ptr [bp - 0xc], ax */
  AX = 0x1e4;  /* 0784 mov ax, 0x1e4 */
  CX = DS;  /* 0787 mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x6),CX);  /* 0789 mov word ptr [bp - 6], cx */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 078c mov word ptr [bp - 8], ax */
  SI = 0x1;  /* 078f mov si, 1 */
  DX = SEG(0x2691);  /* 0792 mov dx, 0x2691 */
  AX = 0x10;  /* 0795 mov ax, 0x10 */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 0798 mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 079b mov word ptr [bp - 4], ax */
  CYC(13);
 L_079e:
  { uint16_t a_ = (uint16_t)(BP - 0x4); uint16_t v_ = RD16(SS,a_); ES = RD16(SS,(uint16_t)(a_+2)); BX = v_; }  /* 079e les bx, ptr [bp - 4] */
  PUSH(RD16(ES,(uint16_t)(BX + 0x2)));  /* 07a1 push word ptr es:[bx + 2] */
  PUSH(RD16(ES,BX));  /* 07a5 push word ptr es:[bx] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xa)));  /* 07a8 push word ptr [bp - 0xa] */
  PUSH(RD16(SS,(uint16_t)(BP - 0xc)));  /* 07ab push word ptr [bp - 0xc] */
  PUSH(DS);  /* 07ae push ds */
  AX = 0xaf6e;  /* 07af mov ax, 0xaf6e */
  PUSH(AX);  /* 07b2 push ax */
  CYC(9); CALLF(fn_1845_00c2, 0x07b8, SEG(0x06c6));  /* 07b3 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xc);  /* 07b8 add sp, 0xc */
  PUSH(SI);  /* 07bb push si */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 07bc push word ptr [bp - 6] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 07bf push word ptr [bp - 8] */
  PUSH(DS);  /* 07c2 push ds */
  AX = 0xaf7a;  /* 07c3 mov ax, 0xaf7a */
  PUSH(AX);  /* 07c6 push ax */
  CYC(8); CALLF(fn_1845_00c2, 0x07cc, SEG(0x06c6));  /* 07c7 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0xa);  /* 07cc add sp, 0xa */
  CYC(1);
 L_07cf:
  CYC(1); CALLF(fn_0a46_1cde, 0x07d4, SEG(0x06c6));  /* 07cf lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 07d4 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_07cf; }  /* 07d6 jne 0x7cf */
 L_07d8:
  CYC(1); CALLF(fn_0a46_1dc0, 0x07dd, SEG(0x06c6));  /* 07d8 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 07dd or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_07d8; }  /* 07df jne 0x7d8 */
  AX = op_xor16(AX, AX);  /* 07e1 xor ax, ax */
  PUSH(AX);  /* 07e3 push ax */
  AL = 0x5;  /* 07e4 mov al, 5 */
  PUSH(AX);  /* 07e6 push ax */
  CYC(5); CALLF(fn_19f4_0008, 0x07ec, SEG(0x06c6));  /* 07e7 lcall 0x19f4, 8 */
  SP = (uint16_t)(SP + 0x4);  /* 07ec add sp, 4 */
  SI = (uint16_t)(SI + 1);  /* 07ef inc si */
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 0x28));  /* 07f0 add word ptr [bp - 4], 0x28 */
  AX = RD16(DS,0x1b58);  /* 07f4 mov ax, word ptr [0x1b58] */
  AX = (uint16_t)(AX + 1);  /* 07f7 inc ax */
  op_sub16(AX, SI);  /* 07f8 cmp ax, si */
  CYC(7); if ((!ZF&&SF==OF)) { POLL(); goto L_079e; }  /* 07fa jg 0x79e */
 L_07fc:
  SI = POP();  /* 07fc pop si */
  SP = BP;  /* 07fd mov sp, bp */
  BP = POP();  /* 07ff pop bp */
  CYC(4); RETF();  /* 0800 retf  */
}

void fn_06c6_0801(void) {
  FN_ENTER(0x06c60801u);
  PUSH(BP);  /* 0801 push bp */
  BP = SP;  /* 0802 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 0804 sub sp, 4 */
  PUSH(SS);  /* 0807 push ss */
  AX = (uint16_t)(BP - 0x4);  /* 0808 lea ax, [bp - 4] */
  PUSH(AX);  /* 080b push ax */
  CYC(7); CALLF(dos_19ec_000a, 0x0811, SEG(0x06c6));  /* 080c lcall 0x19ec, 0xa */
  SP = op_add16(SP, 0x4);  /* 0811 add sp, 4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0814 push word ptr [bp - 4] */
  CYC(3); CALLF(fn_19e9_0029, 0x081c, SEG(0x06c6));  /* 0817 lcall 0x19e9, 0x29 */
  SP = (uint16_t)(SP + 1);  /* 081c inc sp */
  SP = op_inc16(SP);  /* 081d inc sp */
  SP = BP;  /* 081e mov sp, bp */
  BP = POP();  /* 0820 pop bp */
  CYC(5); RETF();  /* 0821 retf  */
}

void fn_06c6_0822(void) {
  FN_ENTER(0x06c60822u);
  PUSH(BP);  /* 0822 push bp */
  BP = SP;  /* 0823 mov bp, sp */
  CYC(3); CALLF(fn_19e9_0002, 0x082a, SEG(0x06c6));  /* 0825 lcall 0x19e9, 2 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 082a cdq  */
  AX = op_shl16(AX, 1);  /* 082b shl ax, 1 */
  DX = op_rcl16(DX, 1);  /* 082d rcl dx, 1 */
  WR16(DS,0xa2b0,DX);  /* 082f mov word ptr [0xa2b0], dx */
  WR16(DS,0xa2ae,AX);  /* 0833 mov word ptr [0xa2ae], ax */
  BX = 0x7530;  /* 0836 mov bx, 0x7530 */
  CX = 0;  /* 0839 xor cx, cx */
  op_sub16(DX, CX);  /* 083b cmp dx, cx */
  CYC(9); if ((SF!=OF)) { goto L_084f; }  /* 083d jl 0x84f */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0845; }  /* 083f jg 0x845 */
  op_sub16(AX, BX);  /* 0841 cmp ax, bx */
  CYC(2); if ((CF||ZF)) { goto L_084f; }  /* 0843 jbe 0x84f */
 L_0845:
  WR16(DS,0xa2b0,CX);  /* 0845 mov word ptr [0xa2b0], cx */
  WR16(DS,0xa2ae,BX);  /* 0849 mov word ptr [0xa2ae], bx */
  CYC(3); goto L_0868;  /* 084d jmp 0x868 */
 L_084f:
  AX = 0x8ad0;  /* 084f mov ax, 0x8ad0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 0852 cdq  */
  op_sub16(RD16(DS,0xa2b0), DX);  /* 0853 cmp word ptr [0xa2b0], dx */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0868; }  /* 0857 jg 0x868 */
  CYC(1); if ((SF!=OF)) { goto L_0861; }  /* 0859 jl 0x861 */
  op_sub16(RD16(DS,0xa2ae), AX);  /* 085b cmp word ptr [0xa2ae], ax */
  CYC(2); if (!CF) { goto L_0868; }  /* 085f jae 0x868 */
 L_0861:
  WR16(DS,0xa2b0,DX);  /* 0861 mov word ptr [0xa2b0], dx */
  WR16(DS,0xa2ae,AX);  /* 0865 mov word ptr [0xa2ae], ax */
  CYC(2);
 L_0868:
  DX = RD16(DS,0xa2b0);  /* 0868 mov dx, word ptr [0xa2b0] */
  AX = RD16(DS,0xa2ae);  /* 086c mov ax, word ptr [0xa2ae] */
  CYC(3); CALLF(fpu_0e60_0c78, 0x0874, SEG(0x06c6));  /* 086f lcall 0xe60, 0xc78 */
  PUSH(AX);  /* 0874 push ax */
  PUSH(BX);  /* 0875 push bx */
  PUSH(CX);  /* 0876 push cx */
  PUSH(DX);  /* 0877 push dx */
  AX = 0x40df;  /* 0878 mov ax, 0x40df */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 087b cdq  */
  CX = DX;  /* 087c mov cx, dx */
  BX = 0xffc0;  /* 087e mov bx, 0xffc0 */
  CYC(9); CALLF(fpu_0e60_0766, 0x0886, SEG(0x06c6));  /* 0881 lcall 0xe60, 0x766 */
  WR16(DS,0xa2ac,AX);  /* 0886 mov word ptr [0xa2ac], ax */
  WR16(DS,0xa2aa,BX);  /* 0889 mov word ptr [0xa2aa], bx */
  WR16(DS,0xa2a8,CX);  /* 088d mov word ptr [0xa2a8], cx */
  WR16(DS,0xa2a6,DX);  /* 0891 mov word ptr [0xa2a6], dx */
  BP = POP();  /* 0895 pop bp */
  CYC(6); RETF();  /* 0896 retf  */
}

void fn_06c6_0897(void) {
  FN_ENTER(0x06c60897u);
  PUSH(BP);  /* 0897 push bp */
  BP = SP;  /* 0898 mov bp, sp */
  SP = op_sub16(SP, 0x4);  /* 089a sub sp, 4 */
  PUSH(SI);  /* 089d push si */
  PUSH(DI);  /* 089e push di */
  CYC(6); CALLF(fn_19e9_0002, 0x08a4, SEG(0x06c6));  /* 089f lcall 0x19e9, 2 */
  PUSH(AX);  /* 08a4 push ax */
  CYC(2); CALLF(fn_1061_000c, 0x08aa, SEG(0x06c6));  /* 08a5 lcall 0x1061, 0xc */
  SP = (uint16_t)(SP + 1);  /* 08aa inc sp */
  SP = (uint16_t)(SP + 1);  /* 08ab inc sp */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 08ac cdq  */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 08ad mov word ptr [bp - 2], dx */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 08b0 mov word ptr [bp - 4], ax */
  BX = 0x64;  /* 08b3 mov bx, 0x64 */
  CX = op_xor16(CX, CX);  /* 08b6 xor cx, cx */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 08b8 mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 08bb mov dx, word ptr [bp - 2] */
  CYC(10); CALLF(fn_1041_00a8, 0x08c3, SEG(0x06c6));  /* 08be lcall 0x1041, 0xa8 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 08c3 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 08c6 mov word ptr [bp - 2], dx */
  BX = 0x7d0;  /* 08c9 mov bx, 0x7d0 */
  CX = op_xor16(CX, CX);  /* 08cc xor cx, cx */
  AX = RD16(SS,(uint16_t)(BP - 0x4));  /* 08ce mov ax, word ptr [bp - 4] */
  DX = RD16(SS,(uint16_t)(BP - 0x2));  /* 08d1 mov dx, word ptr [bp - 2] */
  CYC(7); CALLF(fn_1041_0006, 0x08d9, SEG(0x06c6));  /* 08d4 lcall 0x1041, 6 */
  WR16(SS,(uint16_t)(BP - 0x4),AX);  /* 08d9 mov word ptr [bp - 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),DX);  /* 08dc mov word ptr [bp - 2], dx */
  AX = op_add16(AX, 0x4240);  /* 08df add ax, 0x4240 */
  DX = op_adc16(DX, 0xf);  /* 08e2 adc dx, 0xf */
  WR16(DS,0xa2c4,DX);  /* 08e5 mov word ptr [0xa2c4], dx */
  WR16(DS,0xa2c2,AX);  /* 08e9 mov word ptr [0xa2c2], ax */
  DI = POP();  /* 08ec pop di */
  SI = POP();  /* 08ed pop si */
  SP = BP;  /* 08ee mov sp, bp */
  BP = POP();  /* 08f0 pop bp */
  CYC(11); RETF();  /* 08f1 retf  */
}

void fn_06c6_08f2(void) {
  FN_ENTER(0x06c608f2u);
  PUSH(BP);  /* 08f2 push bp */
  BP = SP;  /* 08f3 mov bp, sp */
  CYC(3); CALLF(fn_06c6_0002, 0x08fa, SEG(0x06c6));  /* 08f5 lcall 0x6c6, 2 */
  WR16(DS,0xaf34,0x2);  /* 08fa mov word ptr [0xaf34], 2 */
  AX = 0x1;  /* 0900 mov ax, 1 */
  WR16(DS,0xa078,AX);  /* 0903 mov word ptr [0xa078], ax */
  CX = op_xor16(CX, CX);  /* 0906 xor cx, cx */
  WR16(DS,0xa072,CX);  /* 0908 mov word ptr [0xa072], cx */
  BX = CX;  /* 090c mov bx, cx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 090e cdq  */
  WR16(DS,0xaf1e,DX);  /* 090f mov word ptr [0xaf1e], dx */
  WR16(DS,0xaf1c,BX);  /* 0913 mov word ptr [0xaf1c], bx */
  WR16(DS,0xaf22,DX);  /* 0917 mov word ptr [0xaf22], dx */
  WR16(DS,0xaf20,BX);  /* 091b mov word ptr [0xaf20], bx */
  WR16(DS,0xaf24,CX);  /* 091f mov word ptr [0xaf24], cx */
  WR16(DS,0xaf3c,CX);  /* 0923 mov word ptr [0xaf3c], cx */
  WR16(DS,0xaf28,CX);  /* 0927 mov word ptr [0xaf28], cx */
  WR16(DS,0xaf26,CX);  /* 092b mov word ptr [0xaf26], cx */
  WR16(DS,0xaf2a,CX);  /* 092f mov word ptr [0xaf2a], cx */
  WR16(DS,0xaf2e,DX);  /* 0933 mov word ptr [0xaf2e], dx */
  WR16(DS,0xaf2c,BX);  /* 0937 mov word ptr [0xaf2c], bx */
  WR16(DS,0xaf32,DX);  /* 093b mov word ptr [0xaf32], dx */
  WR16(DS,0xaf30,BX);  /* 093f mov word ptr [0xaf30], bx */
  WR16(DS,0xaf38,DX);  /* 0943 mov word ptr [0xaf38], dx */
  WR16(DS,0xaf36,BX);  /* 0947 mov word ptr [0xaf36], bx */
  WR16(DS,0xaef0,DX);  /* 094b mov word ptr [0xaef0], dx */
  WR16(DS,0xaeee,BX);  /* 094f mov word ptr [0xaeee], bx */
  WR16(DS,0xaef2,CX);  /* 0953 mov word ptr [0xaef2], cx */
  WR16(DS,0xaef4,CX);  /* 0957 mov word ptr [0xaef4], cx */
  WR16(DS,0xaf3a,CX);  /* 095b mov word ptr [0xaf3a], cx */
  WR16(DS,0xaef8,CX);  /* 095f mov word ptr [0xaef8], cx */
  WR16(DS,0xaef6,AX);  /* 0963 mov word ptr [0xaef6], ax */
  WR16(DS,0xaf00,DX);  /* 0966 mov word ptr [0xaf00], dx */
  WR16(DS,0xaefe,BX);  /* 096a mov word ptr [0xaefe], bx */
  WR16(DS,0xaf16,CX);  /* 096e mov word ptr [0xaf16], cx */
  WR16(DS,0xaf1a,DX);  /* 0972 mov word ptr [0xaf1a], dx */
  WR16(DS,0xaf18,BX);  /* 0976 mov word ptr [0xaf18], bx */
  AL = 0x7;  /* 097a mov al, 7 */
  PUSH(AX);  /* 097c push ax */
  CYC(37); CALLF(fn_05e4_0002, 0x0982, SEG(0x06c6));  /* 097d lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 0982 inc sp */
  SP = op_inc16(SP);  /* 0983 inc sp */
  WR16(DS,0xaefe,0xffff);  /* 0984 mov word ptr [0xaefe], 0xffff */
  WR16(DS,0xaf00,0xffff);  /* 098a mov word ptr [0xaf00], 0xffff */
  CYC(5); CALLF(fn_0a46_0004, 0x0995, SEG(0x06c6));  /* 0990 lcall 0xa46, 4 */
  CYC(1); CALLF(fn_06c6_09a6, 0x099a, SEG(0x06c6));  /* 0995 lcall 0x6c6, 0x9a6 */
  CYC(1); CALLF(fn_06c6_1bc8, 0x099f, SEG(0x06c6));  /* 099a lcall 0x6c6, 0x1bc8 */
  CYC(1); CALLF(fn_06c6_1bf5, 0x09a4, SEG(0x06c6));  /* 099f lcall 0x6c6, 0x1bf5 */
  BP = POP();  /* 09a4 pop bp */
  CYC(2); RETF();  /* 09a5 retf  */
}

void fn_06c6_09a6(void) {
  FN_ENTER(0x06c609a6u);
  PUSH(BP);  /* 09a6 push bp */
  BP = SP;  /* 09a7 mov bp, sp */
  WR16(DS,0xaf02,0x1);  /* 09a9 mov word ptr [0xaf02], 1 */
  AX = 0x5;  /* 09af mov ax, 5 */
  PUSH(AX);  /* 09b2 push ax */
  CYC(6); CALLF(fn_05e4_0002, 0x09b8, SEG(0x06c6));  /* 09b3 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 09b8 inc sp */
  SP = op_inc16(SP);  /* 09b9 inc sp */
  CYC(3); CALLF(fn_06c6_09e8, 0x09bf, SEG(0x06c6));  /* 09ba lcall 0x6c6, 0x9e8 */
  AX = 0xe;  /* 09bf mov ax, 0xe */
  PUSH(AX);  /* 09c2 push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x09c8, SEG(0x06c6));  /* 09c3 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 09c8 inc sp */
  SP = op_inc16(SP);  /* 09c9 inc sp */
  CYC(3); CALLF(fn_0a3a_0099, 0x09cf, SEG(0x06c6));  /* 09ca lcall 0xa3a, 0x99 */
  WR16(DS,0xaf3e,0x1770);  /* 09cf mov word ptr [0xaf3e], 0x1770 */
  WR16(DS,0xaf40,0x0);  /* 09d5 mov word ptr [0xaf40], 0 */
  WR16(DS,0xaeee,op_add16(RD16(DS,0xaeee), 0x3e8));  /* 09db add word ptr [0xaeee], 0x3e8 */
  WR16(DS,0xaef0,op_adc16(RD16(DS,0xaef0), 0x0));  /* 09e1 adc word ptr [0xaef0], 0 */
  BP = POP();  /* 09e6 pop bp */
  CYC(6); RETF();  /* 09e7 retf  */
}

void fn_06c6_09e8(void) {
  FN_ENTER(0x06c609e8u);
  PUSH(BP);  /* 09e8 push bp */
  BP = SP;  /* 09e9 mov bp, sp */
  PUSH(SI);  /* 09eb push si */
  SI = 0xf;  /* 09ec mov si, 0xf */
  CYC(4);
 L_09ef:
  PUSH(SI);  /* 09ef push si */
  CYC(2); CALLF(fn_05e4_00ca, 0x09f5, SEG(0x06c6));  /* 09f0 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 09f5 inc sp */
  SP = (uint16_t)(SP + 1);  /* 09f6 inc sp */
  SI = (uint16_t)(SI + 1);  /* 09f7 inc si */
  op_sub16(SI, 0x14);  /* 09f8 cmp si, 0x14 */
  CYC(5); if ((CF||ZF)) { POLL(); goto L_09ef; }  /* 09fb jbe 0x9ef */
  WR16(DS,0xaf04,0x0);  /* 09fd mov word ptr [0xaf04], 0 */
  WR16(DS,0xaf06,0x0);  /* 0a03 mov word ptr [0xaf06], 0 */
  WR16(DS,0xaf08,0x0);  /* 0a09 mov word ptr [0xaf08], 0 */
  SI = POP();  /* 0a0f pop si */
  BP = POP();  /* 0a10 pop bp */
  CYC(6); RETF();  /* 0a11 retf  */
}

void fn_06c6_0a12(void) {
  FN_ENTER(0x06c60a12u);
  PUSH(BP);  /* 0a12 push bp */
  BP = SP;  /* 0a13 mov bp, sp */
  SP = (uint16_t)(SP - 0xc);  /* 0a15 sub sp, 0xc */
  PUSH(SI);  /* 0a18 push si */
  PUSH(DI);  /* 0a19 push di */
  AX = 0;  /* 0a1a xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x8),AX);  /* 0a1c mov word ptr [bp - 8], ax */
  /* 0a1f cmp word ptr [0xa078], ax  -- folded into the jump below */
  CYC(9); if ((int16_t)RD16(DS,0xa078) > (int16_t)AX) { goto L_0a28; }  /* 0a23 jg 0xa28 */
  CYC(1); goto L_0c39;  /* 0a25 jmp 0xc39 */
 L_0a28:
  AX = 0x1ee;  /* 0a28 mov ax, 0x1ee */
  CX = DS;  /* 0a2b mov cx, ds */
  WR16(SS,(uint16_t)(BP - 0x4),CX);  /* 0a2d mov word ptr [bp - 4], cx */
  WR16(SS,(uint16_t)(BP - 0x6),AX);  /* 0a30 mov word ptr [bp - 6], ax */
  WR16(SS,(uint16_t)(BP - 0x2),0xa0c4);  /* 0a33 mov word ptr [bp - 2], 0xa0c4 */
  CYC(5);
 L_0a38:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0a38 mov bx, word ptr [bp - 2] */
  AX = RD16(DS,(uint16_t)(BX - 0x2e));  /* 0a3b mov ax, word ptr [bx - 0x2e] */
  /* 0a3e cmp ax, word ptr [0xa070]  -- folded into the jump below */
  CYC(4); if ((int16_t)AX >= (int16_t)RD16(DS,0xa070)) { goto L_0a47; }  /* 0a42 jge 0xa47 */
  CYC(1); goto L_0c26;  /* 0a44 jmp 0xc26 */
 L_0a47:
  op_sub16(RD16(DS,0xaf2a), 0x0);  /* 0a47 cmp word ptr [0xaf2a], 0 */
  CYC(2); if (ZF) { goto L_0a5f; }  /* 0a4c je 0xa5f */
  AX = 0x6;  /* 0a4e mov ax, 6 */
  PUSH(AX);  /* 0a51 push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x0a57, SEG(0x06c6));  /* 0a52 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0a57 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0a58 inc sp */
  WR16(DS,0xaf2a,0x0);  /* 0a59 mov word ptr [0xaf2a], 0 */
  CYC(3);
 L_0a5f:
  op_sub16(RD16(DS,0xa078), 0x1);  /* 0a5f cmp word ptr [0xa078], 1 */
  CYC(2); if (ZF) { goto L_0a69; }  /* 0a64 je 0xa69 */
  CYC(1); goto L_0bca;  /* 0a66 jmp 0xbca */
 L_0a69:
  CYC(1); CALLF(fn_0a46_0686, 0x0a6e, SEG(0x06c6));  /* 0a69 lcall 0xa46, 0x686 */
  AX = RD16(DS,0xa2c0);  /* 0a6e mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 0a71 cmp ax, word ptr [0xa2be] */
  CYC(3); if ((SF!=OF)) { goto L_0ad1; }  /* 0a75 jl 0xad1 */
  DX = RD16(DS,0x198c);  /* 0a77 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0a7b mov ax, word ptr [0x198a] */
  WR16(DS,0x80e2,DX);  /* 0a7e mov word ptr [0x80e2], dx */
  WR16(DS,0x80e0,AX);  /* 0a82 mov word ptr [0x80e0], ax */
  DX = RD16(DS,0x198c);  /* 0a85 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0a89 mov ax, word ptr [0x198a] */
  WR16(DS,0x882e,DX);  /* 0a8c mov word ptr [0x882e], dx */
  WR16(DS,0x882c,AX);  /* 0a90 mov word ptr [0x882c], ax */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0a93 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0a96 push word ptr [bp - 6] */
  PUSH(DS);  /* 0a99 push ds */
  AX = 0xaf6e;  /* 0a9a mov ax, 0xaf6e */
  PUSH(AX);  /* 0a9d push ax */
  CYC(14); CALLF(fn_1845_00c2, 0x0aa3, SEG(0x06c6));  /* 0a9e lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0aa3 add sp, 8 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x4)));  /* 0aa6 push word ptr [bp - 4] */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 0aa9 push word ptr [bp - 6] */
  PUSH(DS);  /* 0aac push ds */
  AX = 0xaf7a;  /* 0aad mov ax, 0xaf7a */
  PUSH(AX);  /* 0ab0 push ax */
  CYC(7); CALLF(fn_1845_00c2, 0x0ab6, SEG(0x06c6));  /* 0ab1 lcall 0x1845, 0xc2 */
  SP = op_add16(SP, 0x8);  /* 0ab6 add sp, 8 */
  CYC(1);
 L_0ab9:
  CYC(1); CALLF(fn_0a46_1cde, 0x0abe, SEG(0x06c6));  /* 0ab9 lcall 0xa46, 0x1cde */
  AX = op_or16(AX, AX);  /* 0abe or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0ab9; }  /* 0ac0 jne 0xab9 */
 L_0ac2:
  CYC(1); CALLF(fn_0a46_1dc0, 0x0ac7, SEG(0x06c6));  /* 0ac2 lcall 0xa46, 0x1dc0 */
  AX = op_or16(AX, AX);  /* 0ac7 or ax, ax */
  CYC(2); if (!ZF) { POLL(); goto L_0ac2; }  /* 0ac9 jne 0xac2 */
  WR16(DS,0xa2c0,0x0);  /* 0acb mov word ptr [0xa2c0], 0 */
  CYC(1);
 L_0ad1:
  op_sub16(RD16(DS,0xaf24), 0x0);  /* 0ad1 cmp word ptr [0xaf24], 0 */
  CYC(2); if (ZF) { goto L_0af0; }  /* 0ad6 je 0xaf0 */
  WR16(DS,0xaf24,op_dec16(RD16(DS,0xaf24)));  /* 0ad8 dec word ptr [0xaf24] */
  CYC(2); if (!ZF) { goto L_0ae9; }  /* 0adc jne 0xae9 */
  AX = 0x1d;  /* 0ade mov ax, 0x1d */
  PUSH(AX);  /* 0ae1 push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x0ae7, SEG(0x06c6));  /* 0ae2 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0ae7 inc sp */
  SP = op_inc16(SP);  /* 0ae8 inc sp */
  CYC(2);
 L_0ae9:
  CYC(1); CALLF(fn_0a46_0bd0, 0x0aee, SEG(0x06c6));  /* 0ae9 lcall 0xa46, 0xbd0 */
  CYC(1); goto L_0b6c;  /* 0aee jmp 0xb6c */
 L_0af0:
  op_sub16(RD16(DS,0xaf34), 0x0);  /* 0af0 cmp word ptr [0xaf34], 0 */
  CYC(2); if (!ZF) { goto L_0b41; }  /* 0af5 jne 0xb41 */
  AX = RD16(DS,0x1b58);  /* 0af7 mov ax, word ptr [0x1b58] */
  AX = (uint16_t)(AX - 1);  /* 0afa dec ax */
  op_sub16(AX, RD16(DS,0x01c4));  /* 0afb cmp ax, word ptr [0x1c4] */
  CYC(4); if (!ZF) { goto L_0b0e; }  /* 0aff jne 0xb0e */
  CYC(1); CALLF(fn_06c6_00cf, 0x0b06, SEG(0x06c6));  /* 0b01 lcall 0x6c6, 0xcf */
  WR16(DS,0xa1ec,0x1);  /* 0b06 mov word ptr [0xa1ec], 1 */
  CYC(2); goto L_0b6c;  /* 0b0c jmp 0xb6c */
 L_0b0e:
  CYC(1); CALLF(fn_0981_008d, 0x0b13, SEG(0x06c6));  /* 0b0e lcall 0x981, 0x8d */
  AX = RD16(DS,0x01c4);  /* 0b13 mov ax, word ptr [0x1c4] */
  AX = op_inc16(AX);  /* 0b16 inc ax */
  PUSH(AX);  /* 0b17 push ax */
  CYC(4); CALLF(fn_0a46_0fa2, 0x0b1d, SEG(0x06c6));  /* 0b18 lcall 0xa46, 0xfa2 */
  SP = (uint16_t)(SP + 1);  /* 0b1d inc sp */
  SP = op_inc16(SP);  /* 0b1e inc sp */
  CYC(3); CALLF(fn_06c6_1bc8, 0x0b24, SEG(0x06c6));  /* 0b1f lcall 0x6c6, 0x1bc8 */
  CYC(1); CALLF(fn_06c6_1bf5, 0x0b29, SEG(0x06c6));  /* 0b24 lcall 0x6c6, 0x1bf5 */
  CYC(1); CALLF(fn_06c6_00cf, 0x0b2e, SEG(0x06c6));  /* 0b29 lcall 0x6c6, 0xcf */
  CYC(1); CALLF(fn_06c6_033a, 0x0b33, SEG(0x06c6));  /* 0b2e lcall 0x6c6, 0x33a */
  AX = RD16(DS,0x01c4);  /* 0b33 mov ax, word ptr [0x1c4] */
  AX = op_inc16(AX);  /* 0b36 inc ax */
  PUSH(AX);  /* 0b37 push ax */
  CYC(4); CALLF(fn_0a46_107a, 0x0b3d, SEG(0x06c6));  /* 0b38 lcall 0xa46, 0x107a */
  SP = (uint16_t)(SP + 1);  /* 0b3d inc sp */
  SP = (uint16_t)(SP + 1);  /* 0b3e inc sp */
  CYC(3); goto L_0b6c;  /* 0b3f jmp 0xb6c */
 L_0b41:
  WR16(DS,0xaf34,op_dec16(RD16(DS,0xaf34)));  /* 0b41 dec word ptr [0xaf34] */
  CYC(2); CALLF(fn_06c6_1bc8, 0x0b4a, SEG(0x06c6));  /* 0b45 lcall 0x6c6, 0x1bc8 */
  CYC(1); CALLF(fn_06c6_1bf5, 0x0b4f, SEG(0x06c6));  /* 0b4a lcall 0x6c6, 0x1bf5 */
  op_sub16(RD16(DS,0x1b58), 0x1);  /* 0b4f cmp word ptr [0x1b58], 1 */
  CYC(2); if ((ZF||SF!=OF)) { goto L_0b6c; }  /* 0b54 jle 0xb6c */
  CYC(1); CALLF(fn_06c6_00cf, 0x0b5b, SEG(0x06c6));  /* 0b56 lcall 0x6c6, 0xcf */
  CYC(1); CALLF(fn_06c6_033a, 0x0b60, SEG(0x06c6));  /* 0b5b lcall 0x6c6, 0x33a */
  AX = RD16(DS,0x01c4);  /* 0b60 mov ax, word ptr [0x1c4] */
  AX = op_inc16(AX);  /* 0b63 inc ax */
  PUSH(AX);  /* 0b64 push ax */
  CYC(4); CALLF(fn_0a46_107a, 0x0b6a, SEG(0x06c6));  /* 0b65 lcall 0xa46, 0x107a */
  SP = (uint16_t)(SP + 1);  /* 0b6a inc sp */
  SP = (uint16_t)(SP + 1);  /* 0b6b inc sp */
  CYC(2);
 L_0b6c:
  /* 0b6c cmp word ptr [0xa1ec], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xa1ec) == 0x0) { goto L_0b76; }  /* 0b71 je 0xb76 */
  CYC(1); goto L_0c26;  /* 0b73 jmp 0xc26 */
 L_0b76:
  DX = RD16(DS,0x198c);  /* 0b76 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0b7a mov ax, word ptr [0x198a] */
  WR16(DS,0x8f7a,DX);  /* 0b7d mov word ptr [0x8f7a], dx */
  WR16(DS,0x8f78,AX);  /* 0b81 mov word ptr [0x8f78], ax */
  DX = RD16(DS,0x198c);  /* 0b84 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0b88 mov ax, word ptr [0x198a] */
  WR16(DS,0x96c6,DX);  /* 0b8b mov word ptr [0x96c6], dx */
  WR16(DS,0x96c4,AX);  /* 0b8f mov word ptr [0x96c4], ax */
  AX = RD16(DS,0xaf22);  /* 0b92 mov ax, word ptr [0xaf22] */
  AX = op_or16(AX, RD16(DS,0xaf20));  /* 0b95 or ax, word ptr [0xaf20] */
  CYC(11); if (ZF) { goto L_0bb9; }  /* 0b99 je 0xbb9 */
  op_sub16(RD16(DS,0xaf3c), 0x0);  /* 0b9b cmp word ptr [0xaf3c], 0 */
  CYC(2); if (ZF) { goto L_0bb9; }  /* 0ba0 je 0xbb9 */
  AX = 0x4;  /* 0ba2 mov ax, 4 */
  PUSH(AX);  /* 0ba5 push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x0bab, SEG(0x06c6));  /* 0ba6 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0bab inc sp */
  SP = op_inc16(SP);  /* 0bac inc sp */
  WR16(DS,0xaf20,0x0);  /* 0bad mov word ptr [0xaf20], 0 */
  WR16(DS,0xaf22,0x0);  /* 0bb3 mov word ptr [0xaf22], 0 */
  CYC(4);
 L_0bb9:
  CYC(1); CALLF(fn_06c6_09a6, 0x0bbe, SEG(0x06c6));  /* 0bb9 lcall 0x6c6, 0x9a6 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x8)));  /* 0bbe push word ptr [bp - 8] */
  CYC(2); CALLF(fn_08c7_0002, 0x0bc6, SEG(0x06c6));  /* 0bc1 lcall 0x8c7, 2 */
  SP = (uint16_t)(SP + 1);  /* 0bc6 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0bc7 inc sp */
  CYC(3); goto L_0c26;  /* 0bc8 jmp 0xc26 */
 L_0bca:
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0bca mov ax, word ptr [bp - 8] */
  AX = (uint16_t)(AX + 1);  /* 0bcd inc ax */
  /* 0bce cmp ax, word ptr [0xa078]  -- folded into the jump below */
  CYC(4); if ((int16_t)AX >= (int16_t)RD16(DS,0xa078)) { goto L_0be3; }  /* 0bd2 jge 0xbe3 */
  SI = RD16(SS,(uint16_t)(BP - 0x2));  /* 0bd4 mov si, word ptr [bp - 2] */
  PUSH(DS);  /* 0bd7 push ds */
  ES = POP();  /* 0bd8 pop es */
  DI = SI;  /* 0bd9 mov di, si */
  DI = (uint16_t)(DI + 0xffb6);  /* 0bdb add di, -0x4a */
  CX = 0x25;  /* 0bde mov cx, 0x25 */
  CYC(7); str_movs16(1, DS);  /* 0be1 rep movsw word ptr es:[di], word ptr [si] */
 L_0be3:
  WR16(DS,0xa078,(uint16_t)(RD16(DS,0xa078) - 1));  /* 0be3 dec word ptr [0xa078] */
  /* 0be7 cmp word ptr [0xaf28], 0  -- folded into the jump below */
  CYC(3); if (RD16(DS,0xaf28) == 0x0) { goto L_0c14; }  /* 0bec je 0xc14 */
  WR16(DS,0x0216,0xa);  /* 0bee mov word ptr [0x216], 0xa */
  DX = RD16(DS,0x198c);  /* 0bf4 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0bf8 mov ax, word ptr [0x198a] */
  WR16(DS,0x9e10,DX);  /* 0bfb mov word ptr [0x9e10], dx */
  WR16(DS,0x9e0e,AX);  /* 0bff mov word ptr [0x9e0e], ax */
  AX = op_xor16(AX, AX);  /* 0c02 xor ax, ax */
  WR16(DS,0xaf28,AX);  /* 0c04 mov word ptr [0xaf28], ax */
  PUSH(AX);  /* 0c07 push ax */
  CYC(9); CALLF(fn_05e4_00ca, 0x0c0d, SEG(0x06c6));  /* 0c08 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0c0d inc sp */
  SP = op_inc16(SP);  /* 0c0e inc sp */
  CYC(3); CALLF(fn_0a46_0aed, 0x0c14, SEG(0x06c6));  /* 0c0f lcall 0xa46, 0xaed */
 L_0c14:
  /* 0c14 cmp word ptr [0xb1b6], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xb1b6) == 0x0) { goto L_0c26; }  /* 0c19 je 0xc26 */
  /* 0c1b cmp word ptr [0xa2b2], 1  -- folded into the jump below */
  CYC(2); if ((int16_t)RD16(DS,0xa2b2) <= (int16_t)0x1) { goto L_0c26; }  /* 0c20 jle 0xc26 */
  WR16(DS,0xa2b2,(uint16_t)(RD16(DS,0xa2b2) - 1));  /* 0c22 dec word ptr [0xa2b2] */
  CYC(1);
 L_0c26:
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x4a));  /* 0c26 add word ptr [bp - 2], 0x4a */
  WR16(SS,(uint16_t)(BP - 0x8),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x8)) + 1));  /* 0c2a inc word ptr [bp - 8] */
  AX = RD16(SS,(uint16_t)(BP - 0x8));  /* 0c2d mov ax, word ptr [bp - 8] */
  /* 0c30 cmp ax, word ptr [0xa078]  -- folded into the jump below */
  CYC(5); if ((int16_t)AX >= (int16_t)RD16(DS,0xa078)) { goto L_0c39; }  /* 0c34 jge 0xc39 */
  CYC(1); POLL(); goto L_0a38;  /* 0c36 jmp 0xa38 */
 L_0c39:
  AX = RD16(DS,0xa034);  /* 0c39 mov ax, word ptr [0xa034] */
  AX = op_or16(AX, RD16(DS,0xa032));  /* 0c3c or ax, word ptr [0xa032] */
  CYC(3); if (ZF) { goto L_0c5c; }  /* 0c40 je 0xc5c */
  DX = RD16(DS,0xa034);  /* 0c42 mov dx, word ptr [0xa034] */
  AX = RD16(DS,0xa032);  /* 0c46 mov ax, word ptr [0xa032] */
  op_sub16(DX, RD16(DS,0x198c));  /* 0c49 cmp dx, word ptr [0x198c] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0c5c; }  /* 0c4d jg 0xc5c */
  CYC(1); if ((SF!=OF)) { goto L_0c57; }  /* 0c4f jl 0xc57 */
  op_sub16(AX, RD16(DS,0x198a));  /* 0c51 cmp ax, word ptr [0x198a] */
  CYC(2); if (!CF) { goto L_0c5c; }  /* 0c55 jae 0xc5c */
 L_0c57:
  CYC(1); CALLF(fn_056e_0004, 0x0c5c, SEG(0x06c6));  /* 0c57 lcall 0x56e, 4 */
 L_0c5c:
  AX = RD16(DS,0xa044);  /* 0c5c mov ax, word ptr [0xa044] */
  AX = op_or16(AX, RD16(DS,0xa042));  /* 0c5f or ax, word ptr [0xa042] */
  CYC(3); if (ZF) { goto L_0c7f; }  /* 0c63 je 0xc7f */
  DX = RD16(DS,0xa044);  /* 0c65 mov dx, word ptr [0xa044] */
  AX = RD16(DS,0xa042);  /* 0c69 mov ax, word ptr [0xa042] */
  op_sub16(DX, RD16(DS,0x198c));  /* 0c6c cmp dx, word ptr [0x198c] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0c7f; }  /* 0c70 jg 0xc7f */
  CYC(1); if ((SF!=OF)) { goto L_0c7a; }  /* 0c72 jl 0xc7a */
  op_sub16(AX, RD16(DS,0x198a));  /* 0c74 cmp ax, word ptr [0x198a] */
  CYC(2); if (!CF) { goto L_0c7f; }  /* 0c78 jae 0xc7f */
 L_0c7a:
  CYC(1); CALLF(fn_056e_00a9, 0x0c7f, SEG(0x06c6));  /* 0c7a lcall 0x56e, 0xa9 */
 L_0c7f:
  AX = RD16(DS,0xa2c0);  /* 0c7f mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 0c82 cmp ax, word ptr [0xa2be] */
  CYC(3); if ((SF!=OF)) { goto L_0c8b; }  /* 0c86 jl 0xc8b */
  CYC(1); goto L_1161;  /* 0c88 jmp 0x1161 */
 L_0c8b:
  op_sub16(RD16(DS,0xaeec), 0x0);  /* 0c8b cmp word ptr [0xaeec], 0 */
  CYC(2); if (ZF) { goto L_0c9d; }  /* 0c90 je 0xc9d */
  CYC(1); CALLF(fn_06a4_021a, 0x0c97, SEG(0x06c6));  /* 0c92 lcall 0x6a4, 0x21a */
  AX = op_or16(AX, AX);  /* 0c97 or ax, ax */
  CYC(2); if (ZF) { goto L_0cb5; }  /* 0c99 je 0xcb5 */
  CYC(1); goto L_0ca8;  /* 0c9b jmp 0xca8 */
 L_0c9d:
  BX = RD16(DS,0xb1bc);  /* 0c9d mov bx, word ptr [0xb1bc] */
  /* 0ca1 cmp byte ptr [bx - 0x4e3e], 0  -- folded into the jump below */
  CYC(3); if (RD8(DS,(uint16_t)(BX - 0x4e3e)) == 0x0) { goto L_0cb5; }  /* 0ca6 je 0xcb5 */
 L_0ca8:
  /* 0ca8 cmp word ptr [0xa078], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xa078) == 0x0) { goto L_0cb5; }  /* 0cad je 0xcb5 */
  WR16(DS,0xa2c0,(uint16_t)(RD16(DS,0xa2c0) + 1));  /* 0caf inc word ptr [0xa2c0] */
  CYC(2); goto L_0cc0;  /* 0cb3 jmp 0xcc0 */
 L_0cb5:
  /* 0cb5 cmp word ptr [0xa2c0], 0  -- folded into the jump below */
  CYC(2); if ((int16_t)RD16(DS,0xa2c0) <= (int16_t)0x0) { goto L_0cc0; }  /* 0cba jle 0xcc0 */
  WR16(DS,0xa2c0,(uint16_t)(RD16(DS,0xa2c0) - 1));  /* 0cbc dec word ptr [0xa2c0] */
  CYC(1);
 L_0cc0:
  AX = RD16(DS,0xa2c0);  /* 0cc0 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2bc));  /* 0cc3 cmp ax, word ptr [0xa2bc] */
  CYC(3); if ((SF!=OF)) { goto L_0cce; }  /* 0cc7 jl 0xcce */
  CYC(1); CALLF(fn_0a46_11fb, 0x0cce, SEG(0x06c6));  /* 0cc9 lcall 0xa46, 0x11fb */
 L_0cce:
  AX = RD16(DS,0xa2c0);  /* 0cce mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 0cd1 cmp ax, word ptr [0xa2be] */
  CYC(3); if ((SF!=OF)) { goto L_0ce7; }  /* 0cd5 jl 0xce7 */
  AX = 0xe;  /* 0cd7 mov ax, 0xe */
  PUSH(AX);  /* 0cda push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x0ce0, SEG(0x06c6));  /* 0cdb lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 0ce0 inc sp */
  SP = op_inc16(SP);  /* 0ce1 inc sp */
  CYC(3); CALLF(fn_0a46_1238, 0x0ce7, SEG(0x06c6));  /* 0ce2 lcall 0xa46, 0x1238 */
 L_0ce7:
  DX = RD16(DS,0x198c);  /* 0ce7 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 0ceb mov ax, word ptr [0x198a] */
  WR16(SS,(uint16_t)(BP - 0xa),DX);  /* 0cee mov word ptr [bp - 0xa], dx */
  WR16(SS,(uint16_t)(BP - 0xc),AX);  /* 0cf1 mov word ptr [bp - 0xc], ax */
  CX = RD16(DS,0x22ee);  /* 0cf4 mov cx, word ptr [0x22ee] */
  BX = RD16(DS,0x22ec);  /* 0cf8 mov bx, word ptr [0x22ec] */
  BX = op_add16(BX, 0x14);  /* 0cfc add bx, 0x14 */
  CX = op_adc16(CX, 0x0);  /* 0cff adc cx, 0 */
  op_sub16(CX, DX);  /* 0d02 cmp cx, dx */
  CYC(10); if ((!ZF&&SF==OF)) { goto L_0d18; }  /* 0d04 jg 0xd18 */
  CYC(1); if ((SF!=OF)) { goto L_0d0c; }  /* 0d06 jl 0xd0c */
  /* 0d08 cmp bx, ax  -- folded into the jump below */
  CYC(2); if (BX >= AX) { goto L_0d18; }  /* 0d0a jae 0xd18 */
 L_0d0c:
  SI = 0x1;  /* 0d0c mov si, 1 */
  WR16(DS,0x22ee,DX);  /* 0d0f mov word ptr [0x22ee], dx */
  WR16(DS,0x22ec,AX);  /* 0d13 mov word ptr [0x22ec], ax */
  CYC(4); goto L_0d1a;  /* 0d16 jmp 0xd1a */
 L_0d18:
  SI = 0;  /* 0d18 xor si, si */
  CYC(1);
 L_0d1a:
  DX = RD16(DS,0x22f2);  /* 0d1a mov dx, word ptr [0x22f2] */
  AX = RD16(DS,0x22f0);  /* 0d1e mov ax, word ptr [0x22f0] */
  AX = op_add16(AX, 0xa);  /* 0d21 add ax, 0xa */
  DX = op_adc16(DX, 0x0);  /* 0d24 adc dx, 0 */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0d27 cmp dx, word ptr [bp - 0xa] */
  CYC(6); if ((!ZF&&SF==OF)) { goto L_0d45; }  /* 0d2a jg 0xd45 */
  CYC(1); if ((SF!=OF)) { goto L_0d33; }  /* 0d2c jl 0xd33 */
  /* 0d2e cmp ax, word ptr [bp - 0xc]  -- folded into the jump below */
  CYC(2); if (AX >= RD16(SS,(uint16_t)(BP - 0xc))) { goto L_0d45; }  /* 0d31 jae 0xd45 */
 L_0d33:
  DI = 0x1;  /* 0d33 mov di, 1 */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 0d36 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 0d39 mov ax, word ptr [bp - 0xc] */
  WR16(DS,0x22f2,DX);  /* 0d3c mov word ptr [0x22f2], dx */
  WR16(DS,0x22f0,AX);  /* 0d40 mov word ptr [0x22f0], ax */
  CYC(6); goto L_0d47;  /* 0d43 jmp 0xd47 */
 L_0d45:
  DI = 0;  /* 0d45 xor di, di */
  CYC(1);
 L_0d47:
  CX = RD16(DS,0xaf1e);  /* 0d47 mov cx, word ptr [0xaf1e] */
  CX = op_or16(CX, RD16(DS,0xaf1c));  /* 0d4b or cx, word ptr [0xaf1c] */
  CYC(3); if (ZF) { goto L_0da4; }  /* 0d4f je 0xda4 */
  DX = RD16(DS,0xaf1e);  /* 0d51 mov dx, word ptr [0xaf1e] */
  AX = RD16(DS,0xaf1c);  /* 0d55 mov ax, word ptr [0xaf1c] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0d58 cmp dx, word ptr [bp - 0xa] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0d7d; }  /* 0d5b jg 0xd7d */
  CYC(1); if ((SF!=OF)) { goto L_0d64; }  /* 0d5d jl 0xd64 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0d5f cmp ax, word ptr [bp - 0xc] */
  CYC(2); if (!CF) { goto L_0d7d; }  /* 0d62 jae 0xd7d */
 L_0d64:
  CX = 0x1f;  /* 0d64 mov cx, 0x1f */
  PUSH(CX);  /* 0d67 push cx */
  CYC(3); CALLF(fn_05e4_00ca, 0x0d6d, SEG(0x06c6));  /* 0d68 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0d6d inc sp */
  SP = (uint16_t)(SP + 1);  /* 0d6e inc sp */
  WR16(DS,0xaf1c,0x0);  /* 0d6f mov word ptr [0xaf1c], 0 */
  WR16(DS,0xaf1e,0x0);  /* 0d75 mov word ptr [0xaf1e], 0 */
  CYC(5); goto L_0da4;  /* 0d7b jmp 0xda4 */
 L_0d7d:
  SI = op_or16(SI, SI);  /* 0d7d or si, si */
  CYC(2); if (ZF) { goto L_0da4; }  /* 0d7f je 0xda4 */
  DX = RD16(DS,0xaf1e);  /* 0d81 mov dx, word ptr [0xaf1e] */
  AX = RD16(DS,0xaf1c);  /* 0d85 mov ax, word ptr [0xaf1c] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0d88 sub ax, word ptr [bp - 0xc] */
  DX = op_sbb16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0d8b sbb dx, word ptr [bp - 0xa] */
  DX = op_or16(DX, DX);  /* 0d8e or dx, dx */
  CYC(6); if ((!ZF&&SF==OF)) { goto L_0da4; }  /* 0d90 jg 0xda4 */
  CYC(1); if ((SF!=OF)) { goto L_0d99; }  /* 0d92 jl 0xd99 */
  op_sub16(AX, 0x12c);  /* 0d94 cmp ax, 0x12c */
  CYC(2); if (!CF) { goto L_0da4; }  /* 0d97 jae 0xda4 */
 L_0d99:
  CX = 0x1f;  /* 0d99 mov cx, 0x1f */
  PUSH(CX);  /* 0d9c push cx */
  CYC(3); CALLF(fn_05e4_0192, 0x0da2, SEG(0x06c6));  /* 0d9d lcall 0x5e4, 0x192 */
  SP = (uint16_t)(SP + 1);  /* 0da2 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0da3 inc sp */
  CYC(2);
 L_0da4:
  CX = RD16(DS,0xaf08);  /* 0da4 mov cx, word ptr [0xaf08] */
  CX = op_or16(CX, RD16(DS,0xaf06));  /* 0da8 or cx, word ptr [0xaf06] */
  CYC(3); if (ZF) { goto L_0dfb; }  /* 0dac je 0xdfb */
  DX = RD16(DS,0xaf08);  /* 0dae mov dx, word ptr [0xaf08] */
  AX = RD16(DS,0xaf06);  /* 0db2 mov ax, word ptr [0xaf06] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0db5 cmp dx, word ptr [bp - 0xa] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0dd4; }  /* 0db8 jg 0xdd4 */
  CYC(1); if ((SF!=OF)) { goto L_0dc1; }  /* 0dba jl 0xdc1 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0dbc cmp ax, word ptr [bp - 0xc] */
  CYC(2); if (!CF) { goto L_0dd4; }  /* 0dbf jae 0xdd4 */
 L_0dc1:
  WR16(DS,0xaf06,0x0);  /* 0dc1 mov word ptr [0xaf06], 0 */
  WR16(DS,0xaf08,0x0);  /* 0dc7 mov word ptr [0xaf08], 0 */
  CYC(3); CALLF(fn_06c6_09e8, 0x0dd2, SEG(0x06c6));  /* 0dcd lcall 0x6c6, 0x9e8 */
  CYC(1); goto L_0dfb;  /* 0dd2 jmp 0xdfb */
 L_0dd4:
  SI = op_or16(SI, SI);  /* 0dd4 or si, si */
  CYC(2); if (ZF) { goto L_0dfb; }  /* 0dd6 je 0xdfb */
  DX = RD16(DS,0xaf08);  /* 0dd8 mov dx, word ptr [0xaf08] */
  AX = RD16(DS,0xaf06);  /* 0ddc mov ax, word ptr [0xaf06] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0ddf sub ax, word ptr [bp - 0xc] */
  DX = op_sbb16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0de2 sbb dx, word ptr [bp - 0xa] */
  DX = op_or16(DX, DX);  /* 0de5 or dx, dx */
  CYC(6); if ((!ZF&&SF==OF)) { goto L_0dfb; }  /* 0de7 jg 0xdfb */
  CYC(1); if ((SF!=OF)) { goto L_0df0; }  /* 0de9 jl 0xdf0 */
  op_sub16(AX, 0x258);  /* 0deb cmp ax, 0x258 */
  CYC(2); if (!CF) { goto L_0dfb; }  /* 0dee jae 0xdfb */
 L_0df0:
  CX = 0x14;  /* 0df0 mov cx, 0x14 */
  PUSH(CX);  /* 0df3 push cx */
  CYC(3); CALLF(fn_05e4_0192, 0x0df9, SEG(0x06c6));  /* 0df4 lcall 0x5e4, 0x192 */
  SP = (uint16_t)(SP + 1);  /* 0df9 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0dfa inc sp */
  CYC(2);
 L_0dfb:
  DX = RD16(DS,0xaf00);  /* 0dfb mov dx, word ptr [0xaf00] */
  AX = RD16(DS,0xaefe);  /* 0dff mov ax, word ptr [0xaefe] */
  BX = 0;  /* 0e02 xor bx, bx */
  CX = BX;  /* 0e04 mov cx, bx */
  op_sub16(DX, CX);  /* 0e06 cmp dx, cx */
  CYC(6); if ((SF!=OF)) { goto L_0e5c; }  /* 0e08 jl 0xe5c */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0e10; }  /* 0e0a jg 0xe10 */
  /* 0e0c cmp ax, bx  -- folded into the jump below */
  CYC(2); if (AX <= BX) { goto L_0e5c; }  /* 0e0e jbe 0xe5c */
 L_0e10:
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0e10 cmp dx, word ptr [bp - 0xa] */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_0e35; }  /* 0e13 jg 0xe35 */
  CYC(1); if ((SF!=OF)) { goto L_0e1c; }  /* 0e15 jl 0xe1c */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0e17 cmp ax, word ptr [bp - 0xc] */
  CYC(2); if (!CF) { goto L_0e35; }  /* 0e1a jae 0xe35 */
 L_0e1c:
  DX = 0x7;  /* 0e1c mov dx, 7 */
  PUSH(DX);  /* 0e1f push dx */
  CYC(3); CALLF(fn_05e4_00ca, 0x0e25, SEG(0x06c6));  /* 0e20 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0e25 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0e26 inc sp */
  WR16(DS,0xaefe,0x0);  /* 0e27 mov word ptr [0xaefe], 0 */
  WR16(DS,0xaf00,0x0);  /* 0e2d mov word ptr [0xaf00], 0 */
  CYC(5); goto L_0e5c;  /* 0e33 jmp 0xe5c */
 L_0e35:
  SI = op_or16(SI, SI);  /* 0e35 or si, si */
  CYC(2); if (ZF) { goto L_0e5c; }  /* 0e37 je 0xe5c */
  DX = RD16(DS,0xaf00);  /* 0e39 mov dx, word ptr [0xaf00] */
  AX = RD16(DS,0xaefe);  /* 0e3d mov ax, word ptr [0xaefe] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0e40 sub ax, word ptr [bp - 0xc] */
  DX = op_sbb16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0e43 sbb dx, word ptr [bp - 0xa] */
  DX = op_or16(DX, DX);  /* 0e46 or dx, dx */
  CYC(6); if ((!ZF&&SF==OF)) { goto L_0e5c; }  /* 0e48 jg 0xe5c */
  CYC(1); if ((SF!=OF)) { goto L_0e51; }  /* 0e4a jl 0xe51 */
  op_sub16(AX, 0x12c);  /* 0e4c cmp ax, 0x12c */
  CYC(2); if (!CF) { goto L_0e5c; }  /* 0e4f jae 0xe5c */
 L_0e51:
  CX = 0x7;  /* 0e51 mov cx, 7 */
  PUSH(CX);  /* 0e54 push cx */
  CYC(3); CALLF(fn_05e4_0192, 0x0e5a, SEG(0x06c6));  /* 0e55 lcall 0x5e4, 0x192 */
  SP = (uint16_t)(SP + 1);  /* 0e5a inc sp */
  SP = (uint16_t)(SP + 1);  /* 0e5b inc sp */
  CYC(2);
 L_0e5c:
  DX = RD16(DS,0xaf38);  /* 0e5c mov dx, word ptr [0xaf38] */
  AX = RD16(DS,0xaf36);  /* 0e60 mov ax, word ptr [0xaf36] */
  BX = 0;  /* 0e63 xor bx, bx */
  CX = BX;  /* 0e65 mov cx, bx */
  op_sub16(DX, CX);  /* 0e67 cmp dx, cx */
  CYC(6); if ((SF!=OF)) { goto L_0ebd; }  /* 0e69 jl 0xebd */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_0e71; }  /* 0e6b jg 0xe71 */
  /* 0e6d cmp ax, bx  -- folded into the jump below */
  CYC(2); if (AX <= BX) { goto L_0ebd; }  /* 0e6f jbe 0xebd */
 L_0e71:
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0e71 cmp dx, word ptr [bp - 0xa] */
  CYC(2); if ((!ZF&&SF==OF)) { goto L_0e96; }  /* 0e74 jg 0xe96 */
  CYC(1); if ((SF!=OF)) { goto L_0e7d; }  /* 0e76 jl 0xe7d */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0e78 cmp ax, word ptr [bp - 0xc] */
  CYC(2); if (!CF) { goto L_0e96; }  /* 0e7b jae 0xe96 */
 L_0e7d:
  DX = 0x8;  /* 0e7d mov dx, 8 */
  PUSH(DX);  /* 0e80 push dx */
  CYC(3); CALLF(fn_05e4_00ca, 0x0e86, SEG(0x06c6));  /* 0e81 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0e86 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0e87 inc sp */
  WR16(DS,0xaf36,0x0);  /* 0e88 mov word ptr [0xaf36], 0 */
  WR16(DS,0xaf38,0x0);  /* 0e8e mov word ptr [0xaf38], 0 */
  CYC(5); goto L_0ebd;  /* 0e94 jmp 0xebd */
 L_0e96:
  SI = op_or16(SI, SI);  /* 0e96 or si, si */
  CYC(2); if (ZF) { goto L_0ebd; }  /* 0e98 je 0xebd */
  DX = RD16(DS,0xaf38);  /* 0e9a mov dx, word ptr [0xaf38] */
  AX = RD16(DS,0xaf36);  /* 0e9e mov ax, word ptr [0xaf36] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0ea1 sub ax, word ptr [bp - 0xc] */
  DX = op_sbb16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0ea4 sbb dx, word ptr [bp - 0xa] */
  DX = op_or16(DX, DX);  /* 0ea7 or dx, dx */
  CYC(6); if ((!ZF&&SF==OF)) { goto L_0ebd; }  /* 0ea9 jg 0xebd */
  CYC(1); if ((SF!=OF)) { goto L_0eb2; }  /* 0eab jl 0xeb2 */
  op_sub16(AX, 0x12c);  /* 0ead cmp ax, 0x12c */
  CYC(2); if (!CF) { goto L_0ebd; }  /* 0eb0 jae 0xebd */
 L_0eb2:
  CX = 0x8;  /* 0eb2 mov cx, 8 */
  PUSH(CX);  /* 0eb5 push cx */
  CYC(3); CALLF(fn_05e4_0192, 0x0ebb, SEG(0x06c6));  /* 0eb6 lcall 0x5e4, 0x192 */
  SP = (uint16_t)(SP + 1);  /* 0ebb inc sp */
  SP = (uint16_t)(SP + 1);  /* 0ebc inc sp */
  CYC(2);
 L_0ebd:
  /* 0ebd cmp word ptr [0xaf2a], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xaf2a) == 0x0) { goto L_0f09; }  /* 0ec2 je 0xf09 */
  CX = RD16(DS,0xaf2e);  /* 0ec4 mov cx, word ptr [0xaf2e] */
  CX = op_or16(CX, RD16(DS,0xaf2c));  /* 0ec8 or cx, word ptr [0xaf2c] */
  CYC(3); if (ZF) { goto L_0f09; }  /* 0ecc je 0xf09 */
  DI = op_or16(DI, DI);  /* 0ece or di, di */
  CYC(2); if (ZF) { goto L_0f09; }  /* 0ed0 je 0xf09 */
  DX = RD16(DS,0xaf2e);  /* 0ed2 mov dx, word ptr [0xaf2e] */
  AX = RD16(DS,0xaf2c);  /* 0ed6 mov ax, word ptr [0xaf2c] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0ed9 cmp dx, word ptr [bp - 0xa] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0efe; }  /* 0edc jg 0xefe */
  CYC(1); if ((SF!=OF)) { goto L_0ee5; }  /* 0ede jl 0xee5 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0ee0 cmp ax, word ptr [bp - 0xc] */
  CYC(2); if (!CF) { goto L_0efe; }  /* 0ee3 jae 0xefe */
 L_0ee5:
  WR16(DS,0xaf2c,0x0);  /* 0ee5 mov word ptr [0xaf2c], 0 */
  WR16(DS,0xaf2e,0x0);  /* 0eeb mov word ptr [0xaf2e], 0 */
  CX = 0x6;  /* 0ef1 mov cx, 6 */
  PUSH(CX);  /* 0ef4 push cx */
  CYC(5); CALLF(fn_05e4_0002, 0x0efa, SEG(0x06c6));  /* 0ef5 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 0efa inc sp */
  SP = (uint16_t)(SP + 1);  /* 0efb inc sp */
  CYC(3); goto L_0f09;  /* 0efc jmp 0xf09 */
 L_0efe:
  CX = 0x6;  /* 0efe mov cx, 6 */
  PUSH(CX);  /* 0f01 push cx */
  CYC(3); CALLF(fn_05e4_0192, 0x0f07, SEG(0x06c6));  /* 0f02 lcall 0x5e4, 0x192 */
  SP = (uint16_t)(SP + 1);  /* 0f07 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0f08 inc sp */
  CYC(2);
 L_0f09:
  CX = RD16(DS,0xaf22);  /* 0f09 mov cx, word ptr [0xaf22] */
  CX = op_or16(CX, RD16(DS,0xaf20));  /* 0f0d or cx, word ptr [0xaf20] */
  CYC(3); if (ZF) { goto L_0f74; }  /* 0f11 je 0xf74 */
  /* 0f13 cmp word ptr [0xaf24], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xaf24) != 0x0) { goto L_0f21; }  /* 0f18 jne 0xf21 */
  /* 0f1a cmp word ptr [0xaf3c], 2  -- folded into the jump below */
  CYC(2); if ((int16_t)RD16(DS,0xaf3c) < (int16_t)0x2) { goto L_0f74; }  /* 0f1f jl 0xf74 */
 L_0f21:
  DX = RD16(DS,0xaf22);  /* 0f21 mov dx, word ptr [0xaf22] */
  AX = RD16(DS,0xaf20);  /* 0f25 mov ax, word ptr [0xaf20] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0f28 cmp dx, word ptr [bp - 0xa] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0f4d; }  /* 0f2b jg 0xf4d */
  CYC(1); if ((SF!=OF)) { goto L_0f34; }  /* 0f2d jl 0xf34 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0f2f cmp ax, word ptr [bp - 0xc] */
  CYC(2); if (!CF) { goto L_0f4d; }  /* 0f32 jae 0xf4d */
 L_0f34:
  CX = 0x4;  /* 0f34 mov cx, 4 */
  PUSH(CX);  /* 0f37 push cx */
  CYC(3); CALLF(fn_05e4_00ca, 0x0f3d, SEG(0x06c6));  /* 0f38 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0f3d inc sp */
  SP = (uint16_t)(SP + 1);  /* 0f3e inc sp */
  WR16(DS,0xaf20,0x0);  /* 0f3f mov word ptr [0xaf20], 0 */
  WR16(DS,0xaf22,0x0);  /* 0f45 mov word ptr [0xaf22], 0 */
  CYC(5); goto L_0f74;  /* 0f4b jmp 0xf74 */
 L_0f4d:
  SI = op_or16(SI, SI);  /* 0f4d or si, si */
  CYC(2); if (ZF) { goto L_0f74; }  /* 0f4f je 0xf74 */
  DX = RD16(DS,0xaf22);  /* 0f51 mov dx, word ptr [0xaf22] */
  AX = RD16(DS,0xaf20);  /* 0f55 mov ax, word ptr [0xaf20] */
  AX = op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0f58 sub ax, word ptr [bp - 0xc] */
  DX = op_sbb16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0f5b sbb dx, word ptr [bp - 0xa] */
  DX = op_or16(DX, DX);  /* 0f5e or dx, dx */
  CYC(6); if ((!ZF&&SF==OF)) { goto L_0f74; }  /* 0f60 jg 0xf74 */
  CYC(1); if ((SF!=OF)) { goto L_0f69; }  /* 0f62 jl 0xf69 */
  op_sub16(AX, 0x12c);  /* 0f64 cmp ax, 0x12c */
  CYC(2); if (!CF) { goto L_0f74; }  /* 0f67 jae 0xf74 */
 L_0f69:
  CX = 0x4;  /* 0f69 mov cx, 4 */
  PUSH(CX);  /* 0f6c push cx */
  CYC(3); CALLF(fn_05e4_0192, 0x0f72, SEG(0x06c6));  /* 0f6d lcall 0x5e4, 0x192 */
  SP = (uint16_t)(SP + 1);  /* 0f72 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0f73 inc sp */
  CYC(2);
 L_0f74:
  CX = RD16(DS,0xaf32);  /* 0f74 mov cx, word ptr [0xaf32] */
  CX = op_or16(CX, RD16(DS,0xaf30));  /* 0f78 or cx, word ptr [0xaf30] */
  CYC(3); if (ZF) { goto L_0fd0; }  /* 0f7c je 0xfd0 */
  DI = op_or16(DI, DI);  /* 0f7e or di, di */
  CYC(2); if (ZF) { goto L_0fd0; }  /* 0f80 je 0xfd0 */
  DX = RD16(DS,0xaf32);  /* 0f82 mov dx, word ptr [0xaf32] */
  AX = RD16(DS,0xaf30);  /* 0f86 mov ax, word ptr [0xaf30] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0f89 cmp dx, word ptr [bp - 0xa] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_0fc5; }  /* 0f8c jg 0xfc5 */
  CYC(1); if ((SF!=OF)) { goto L_0f95; }  /* 0f8e jl 0xf95 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0f90 cmp ax, word ptr [bp - 0xc] */
  CYC(2); if (!CF) { goto L_0fc5; }  /* 0f93 jae 0xfc5 */
 L_0f95:
  CX = RD16(DS,0xaf22);  /* 0f95 mov cx, word ptr [0xaf22] */
  CX = op_or16(CX, RD16(DS,0xaf20));  /* 0f99 or cx, word ptr [0xaf20] */
  CYC(3); if (ZF) { goto L_0fac; }  /* 0f9d je 0xfac */
  CX = 0x4;  /* 0f9f mov cx, 4 */
  PUSH(CX);  /* 0fa2 push cx */
  CYC(3); CALLF(fn_05e4_0002, 0x0fa8, SEG(0x06c6));  /* 0fa3 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 0fa8 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0fa9 inc sp */
  CYC(3); goto L_0fb7;  /* 0faa jmp 0xfb7 */
 L_0fac:
  CX = 0x4;  /* 0fac mov cx, 4 */
  PUSH(CX);  /* 0faf push cx */
  CYC(3); CALLF(fn_05e4_00ca, 0x0fb5, SEG(0x06c6));  /* 0fb0 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 0fb5 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0fb6 inc sp */
  CYC(2);
 L_0fb7:
  WR16(DS,0xaf30,0x0);  /* 0fb7 mov word ptr [0xaf30], 0 */
  WR16(DS,0xaf32,0x0);  /* 0fbd mov word ptr [0xaf32], 0 */
  CYC(3); goto L_0fd0;  /* 0fc3 jmp 0xfd0 */
 L_0fc5:
  CX = 0x4;  /* 0fc5 mov cx, 4 */
  PUSH(CX);  /* 0fc8 push cx */
  CYC(3); CALLF(fn_05e4_0192, 0x0fce, SEG(0x06c6));  /* 0fc9 lcall 0x5e4, 0x192 */
  SP = (uint16_t)(SP + 1);  /* 0fce inc sp */
  SP = (uint16_t)(SP + 1);  /* 0fcf inc sp */
  CYC(2);
 L_0fd0:
  CX = RD16(DS,0xaf0c);  /* 0fd0 mov cx, word ptr [0xaf0c] */
  CX = op_or16(CX, RD16(DS,0xaf0a));  /* 0fd4 or cx, word ptr [0xaf0a] */
  CYC(3); if (ZF) { goto L_1029; }  /* 0fd8 je 0x1029 */
  DI = op_or16(DI, DI);  /* 0fda or di, di */
  CYC(2); if (ZF) { goto L_1029; }  /* 0fdc je 0x1029 */
  DX = RD16(DS,0xaf0c);  /* 0fde mov dx, word ptr [0xaf0c] */
  AX = RD16(DS,0xaf0a);  /* 0fe2 mov ax, word ptr [0xaf0a] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 0fe5 cmp dx, word ptr [bp - 0xa] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_101e; }  /* 0fe8 jg 0x101e */
  CYC(1); if ((SF!=OF)) { goto L_0ff1; }  /* 0fea jl 0xff1 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 0fec cmp ax, word ptr [bp - 0xc] */
  CYC(2); if (!CF) { goto L_101e; }  /* 0fef jae 0x101e */
 L_0ff1:
  op_sub16(RD16(DS,0xaf02), 0x0);  /* 0ff1 cmp word ptr [0xaf02], 0 */
  CYC(2); if (ZF) { goto L_1005; }  /* 0ff6 je 0x1005 */
  AX = 0x5;  /* 0ff8 mov ax, 5 */
  PUSH(AX);  /* 0ffb push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x1001, SEG(0x06c6));  /* 0ffc lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1001 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1002 inc sp */
  CYC(3); goto L_1010;  /* 1003 jmp 0x1010 */
 L_1005:
  AX = 0x5;  /* 1005 mov ax, 5 */
  PUSH(AX);  /* 1008 push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x100e, SEG(0x06c6));  /* 1009 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 100e inc sp */
  SP = (uint16_t)(SP + 1);  /* 100f inc sp */
  CYC(2);
 L_1010:
  WR16(DS,0xaf0a,0x0);  /* 1010 mov word ptr [0xaf0a], 0 */
  WR16(DS,0xaf0c,0x0);  /* 1016 mov word ptr [0xaf0c], 0 */
  CYC(3); goto L_1029;  /* 101c jmp 0x1029 */
 L_101e:
  AX = 0x5;  /* 101e mov ax, 5 */
  PUSH(AX);  /* 1021 push ax */
  CYC(3); CALLF(fn_05e4_0192, 0x1027, SEG(0x06c6));  /* 1022 lcall 0x5e4, 0x192 */
  SP = (uint16_t)(SP + 1);  /* 1027 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1028 inc sp */
  CYC(2);
 L_1029:
  AX = RD16(DS,0xaf10);  /* 1029 mov ax, word ptr [0xaf10] */
  AX = op_or16(AX, RD16(DS,0xaf0e));  /* 102c or ax, word ptr [0xaf0e] */
  CYC(3); if (ZF) { goto L_1073; }  /* 1030 je 0x1073 */
  DX = RD16(DS,0xaf10);  /* 1032 mov dx, word ptr [0xaf10] */
  AX = RD16(DS,0xaf0e);  /* 1036 mov ax, word ptr [0xaf0e] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 1039 cmp dx, word ptr [bp - 0xa] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_1064; }  /* 103c jg 0x1064 */
  CYC(1); if ((SF!=OF)) { goto L_1045; }  /* 103e jl 0x1045 */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 1040 cmp ax, word ptr [bp - 0xc] */
  CYC(2); if (!CF) { goto L_1064; }  /* 1043 jae 0x1064 */
 L_1045:
  AX = 0x15;  /* 1045 mov ax, 0x15 */
  PUSH(AX);  /* 1048 push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x104e, SEG(0x06c6));  /* 1049 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 104e inc sp */
  SP = (uint16_t)(SP + 1);  /* 104f inc sp */
  WR16(DS,0xaefa,0x0);  /* 1050 mov word ptr [0xaefa], 0 */
  WR16(DS,0xaf0e,0x0);  /* 1056 mov word ptr [0xaf0e], 0 */
  WR16(DS,0xaf10,0x0);  /* 105c mov word ptr [0xaf10], 0 */
  CYC(6); goto L_1073;  /* 1062 jmp 0x1073 */
 L_1064:
  SI = op_or16(SI, SI);  /* 1064 or si, si */
  CYC(2); if (ZF) { goto L_1073; }  /* 1066 je 0x1073 */
  AX = 0x15;  /* 1068 mov ax, 0x15 */
  PUSH(AX);  /* 106b push ax */
  CYC(3); CALLF(fn_05e4_0192, 0x1071, SEG(0x06c6));  /* 106c lcall 0x5e4, 0x192 */
  SP = (uint16_t)(SP + 1);  /* 1071 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1072 inc sp */
  CYC(2);
 L_1073:
  AX = RD16(DS,0xaf14);  /* 1073 mov ax, word ptr [0xaf14] */
  AX = op_or16(AX, RD16(DS,0xaf12));  /* 1076 or ax, word ptr [0xaf12] */
  CYC(3); if (ZF) { goto L_10bd; }  /* 107a je 0x10bd */
  DX = RD16(DS,0xaf14);  /* 107c mov dx, word ptr [0xaf14] */
  AX = RD16(DS,0xaf12);  /* 1080 mov ax, word ptr [0xaf12] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 1083 cmp dx, word ptr [bp - 0xa] */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_10ae; }  /* 1086 jg 0x10ae */
  CYC(1); if ((SF!=OF)) { goto L_108f; }  /* 1088 jl 0x108f */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 108a cmp ax, word ptr [bp - 0xc] */
  CYC(2); if (!CF) { goto L_10ae; }  /* 108d jae 0x10ae */
 L_108f:
  AX = 0x18;  /* 108f mov ax, 0x18 */
  PUSH(AX);  /* 1092 push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x1098, SEG(0x06c6));  /* 1093 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 1098 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1099 inc sp */
  WR16(DS,0xaefc,0x0);  /* 109a mov word ptr [0xaefc], 0 */
  WR16(DS,0xaf12,0x0);  /* 10a0 mov word ptr [0xaf12], 0 */
  WR16(DS,0xaf14,0x0);  /* 10a6 mov word ptr [0xaf14], 0 */
  CYC(6); goto L_10bd;  /* 10ac jmp 0x10bd */
 L_10ae:
  SI = op_or16(SI, SI);  /* 10ae or si, si */
  CYC(2); if (ZF) { goto L_10bd; }  /* 10b0 je 0x10bd */
  AX = 0x18;  /* 10b2 mov ax, 0x18 */
  PUSH(AX);  /* 10b5 push ax */
  CYC(3); CALLF(fn_05e4_0192, 0x10bb, SEG(0x06c6));  /* 10b6 lcall 0x5e4, 0x192 */
  SP = (uint16_t)(SP + 1);  /* 10bb inc sp */
  SP = (uint16_t)(SP + 1);  /* 10bc inc sp */
  CYC(2);
 L_10bd:
  AX = RD16(DS,0xaf1a);  /* 10bd mov ax, word ptr [0xaf1a] */
  AX = op_or16(AX, RD16(DS,0xaf18));  /* 10c0 or ax, word ptr [0xaf18] */
  CYC(3); if (ZF) { goto L_1114; }  /* 10c4 je 0x1114 */
  DX = RD16(DS,0xaf1a);  /* 10c6 mov dx, word ptr [0xaf1a] */
  AX = RD16(DS,0xaf18);  /* 10ca mov ax, word ptr [0xaf18] */
  op_sub16(DX, RD16(SS,(uint16_t)(BP - 0xa)));  /* 10cd cmp dx, word ptr [bp - 0xa] */
  CYC(4); if ((ZF||SF!=OF)) { goto L_10d5; }  /* 10d0 jle 0x10d5 */
  CYC(1); goto L_1161;  /* 10d2 jmp 0x1161 */
 L_10d5:
  CYC(1); if ((SF!=OF)) { goto L_10df; }  /* 10d5 jl 0x10df */
  op_sub16(AX, RD16(SS,(uint16_t)(BP - 0xc)));  /* 10d7 cmp ax, word ptr [bp - 0xc] */
  CYC(2); if (CF) { goto L_10df; }  /* 10da jb 0x10df */
  CYC(1); goto L_1161;  /* 10dc jmp 0x1161 */
 L_10df:
  AX = 0x1;  /* 10df mov ax, 1 */
  PUSH(AX);  /* 10e2 push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x10e8, SEG(0x06c6));  /* 10e3 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 10e8 inc sp */
  SP = op_inc16(SP);  /* 10e9 inc sp */
  AX = 0x2;  /* 10ea mov ax, 2 */
  PUSH(AX);  /* 10ed push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x10f3, SEG(0x06c6));  /* 10ee lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 10f3 inc sp */
  SP = op_inc16(SP);  /* 10f4 inc sp */
  AX = 0x3;  /* 10f5 mov ax, 3 */
  PUSH(AX);  /* 10f8 push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x10fe, SEG(0x06c6));  /* 10f9 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 10fe inc sp */
  SP = op_inc16(SP);  /* 10ff inc sp */
  WR16(DS,0xaf18,0x0);  /* 1100 mov word ptr [0xaf18], 0 */
  WR16(DS,0xaf1a,0x0);  /* 1106 mov word ptr [0xaf1a], 0 */
  WR16(DS,0xaf16,0x0);  /* 110c mov word ptr [0xaf16], 0 */
  CYC(6); goto L_1161;  /* 1112 jmp 0x1161 */
 L_1114:
  op_sub16(RD16(DS,0xaf16), 0x7);  /* 1114 cmp word ptr [0xaf16], 7 */
  CYC(2); if (!ZF) { goto L_1161; }  /* 1119 jne 0x1161 */
  AX = 0x13;  /* 111b mov ax, 0x13 */
  PUSH(AX);  /* 111e push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x1124, SEG(0x06c6));  /* 111f lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1124 inc sp */
  SP = op_inc16(SP);  /* 1125 inc sp */
  CYC(3); CALLF(fn_0a46_0d83, 0x112b, SEG(0x06c6));  /* 1126 lcall 0xa46, 0xd83 */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 112b mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 112e mov ax, word ptr [bp - 0xc] */
  AX = op_add16(AX, 0x708);  /* 1131 add ax, 0x708 */
  DX = op_adc16(DX, 0x0);  /* 1134 adc dx, 0 */
  WR16(DS,0xaf1e,DX);  /* 1137 mov word ptr [0xaf1e], dx */
  WR16(DS,0xaf1c,AX);  /* 113b mov word ptr [0xaf1c], ax */
  AX = 0x1f;  /* 113e mov ax, 0x1f */
  PUSH(AX);  /* 1141 push ax */
  CYC(9); CALLF(fn_05e4_0002, 0x1147, SEG(0x06c6));  /* 1142 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1147 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1148 inc sp */
  DX = RD16(SS,(uint16_t)(BP - 0xa));  /* 1149 mov dx, word ptr [bp - 0xa] */
  AX = RD16(SS,(uint16_t)(BP - 0xc));  /* 114c mov ax, word ptr [bp - 0xc] */
  AX = op_add16(AX, 0x3c);  /* 114f add ax, 0x3c */
  DX = op_adc16(DX, 0x0);  /* 1152 adc dx, 0 */
  WR16(DS,0xaf1a,DX);  /* 1155 mov word ptr [0xaf1a], dx */
  WR16(DS,0xaf18,AX);  /* 1159 mov word ptr [0xaf18], ax */
  CYC(9); CALLF(fn_06c6_1c6a, 0x1161, SEG(0x06c6));  /* 115c lcall 0x6c6, 0x1c6a */
 L_1161:
  DI = POP();  /* 1161 pop di */
  SI = POP();  /* 1162 pop si */
  SP = BP;  /* 1163 mov sp, bp */
  BP = POP();  /* 1165 pop bp */
  CYC(5); RETF();  /* 1166 retf  */
}

void fn_06c6_1167(void) {
  FN_ENTER(0x06c61167u);
  PUSH(BP);  /* 1167 push bp */
  BP = SP;  /* 1168 mov bp, sp */
  AX = RD16(DS,0xaf1e);  /* 116a mov ax, word ptr [0xaf1e] */
  AX = op_or16(AX, RD16(DS,0xaf1c));  /* 116d or ax, word ptr [0xaf1c] */
  CYC(5); if (ZF) { goto L_1181; }  /* 1171 je 0x1181 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1173 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 1176 mov ax, word ptr [bp + 6] */
  WR16(DS,0xaf1c,op_add16(RD16(DS,0xaf1c), AX));  /* 1179 add word ptr [0xaf1c], ax */
  WR16(DS,0xaf1e,op_adc16(RD16(DS,0xaf1e), DX));  /* 117d adc word ptr [0xaf1e], dx */
  CYC(4);
 L_1181:
  AX = RD16(DS,0xaf08);  /* 1181 mov ax, word ptr [0xaf08] */
  AX = op_or16(AX, RD16(DS,0xaf06));  /* 1184 or ax, word ptr [0xaf06] */
  CYC(3); if (ZF) { goto L_1198; }  /* 1188 je 0x1198 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 118a mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 118d mov ax, word ptr [bp + 6] */
  WR16(DS,0xaf06,op_add16(RD16(DS,0xaf06), AX));  /* 1190 add word ptr [0xaf06], ax */
  WR16(DS,0xaf08,op_adc16(RD16(DS,0xaf08), DX));  /* 1194 adc word ptr [0xaf08], dx */
  CYC(4);
 L_1198:
  op_sub16(RD16(DS,0xaf00), 0x0);  /* 1198 cmp word ptr [0xaf00], 0 */
  CYC(2); if ((SF!=OF)) { goto L_11b6; }  /* 119d jl 0x11b6 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_11a8; }  /* 119f jg 0x11a8 */
  /* 11a1 cmp word ptr [0xaefe], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xaefe) <= 0x0) { goto L_11b6; }  /* 11a6 jbe 0x11b6 */
 L_11a8:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 11a8 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 11ab mov ax, word ptr [bp + 6] */
  WR16(DS,0xaefe,op_add16(RD16(DS,0xaefe), AX));  /* 11ae add word ptr [0xaefe], ax */
  WR16(DS,0xaf00,op_adc16(RD16(DS,0xaf00), DX));  /* 11b2 adc word ptr [0xaf00], dx */
  CYC(4);
 L_11b6:
  op_sub16(RD16(DS,0xaf38), 0x0);  /* 11b6 cmp word ptr [0xaf38], 0 */
  CYC(2); if ((SF!=OF)) { goto L_11d4; }  /* 11bb jl 0x11d4 */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_11c6; }  /* 11bd jg 0x11c6 */
  /* 11bf cmp word ptr [0xaf36], 0  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xaf36) <= 0x0) { goto L_11d4; }  /* 11c4 jbe 0x11d4 */
 L_11c6:
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 11c6 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 11c9 mov ax, word ptr [bp + 6] */
  WR16(DS,0xaf36,op_add16(RD16(DS,0xaf36), AX));  /* 11cc add word ptr [0xaf36], ax */
  WR16(DS,0xaf38,op_adc16(RD16(DS,0xaf38), DX));  /* 11d0 adc word ptr [0xaf38], dx */
  CYC(4);
 L_11d4:
  AX = RD16(DS,0xaf22);  /* 11d4 mov ax, word ptr [0xaf22] */
  AX = op_or16(AX, RD16(DS,0xaf20));  /* 11d7 or ax, word ptr [0xaf20] */
  CYC(3); if (ZF) { goto L_11eb; }  /* 11db je 0x11eb */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 11dd mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 11e0 mov ax, word ptr [bp + 6] */
  WR16(DS,0xaf20,op_add16(RD16(DS,0xaf20), AX));  /* 11e3 add word ptr [0xaf20], ax */
  WR16(DS,0xaf22,op_adc16(RD16(DS,0xaf22), DX));  /* 11e7 adc word ptr [0xaf22], dx */
  CYC(4);
 L_11eb:
  AX = RD16(DS,0xaf10);  /* 11eb mov ax, word ptr [0xaf10] */
  AX = op_or16(AX, RD16(DS,0xaf0e));  /* 11ee or ax, word ptr [0xaf0e] */
  CYC(3); if (ZF) { goto L_1202; }  /* 11f2 je 0x1202 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 11f4 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 11f7 mov ax, word ptr [bp + 6] */
  WR16(DS,0xaf0e,op_add16(RD16(DS,0xaf0e), AX));  /* 11fa add word ptr [0xaf0e], ax */
  WR16(DS,0xaf10,op_adc16(RD16(DS,0xaf10), DX));  /* 11fe adc word ptr [0xaf10], dx */
  CYC(4);
 L_1202:
  AX = RD16(DS,0xaf14);  /* 1202 mov ax, word ptr [0xaf14] */
  AX = op_or16(AX, RD16(DS,0xaf12));  /* 1205 or ax, word ptr [0xaf12] */
  CYC(3); if (ZF) { goto L_1219; }  /* 1209 je 0x1219 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 120b mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 120e mov ax, word ptr [bp + 6] */
  WR16(DS,0xaf12,op_add16(RD16(DS,0xaf12), AX));  /* 1211 add word ptr [0xaf12], ax */
  WR16(DS,0xaf14,op_adc16(RD16(DS,0xaf14), DX));  /* 1215 adc word ptr [0xaf14], dx */
  CYC(4);
 L_1219:
  AX = RD16(DS,0xaf1a);  /* 1219 mov ax, word ptr [0xaf1a] */
  AX = op_or16(AX, RD16(DS,0xaf18));  /* 121c or ax, word ptr [0xaf18] */
  CYC(3); if (ZF) { goto L_1230; }  /* 1220 je 0x1230 */
  DX = RD16(SS,(uint16_t)(BP + 0x8));  /* 1222 mov dx, word ptr [bp + 8] */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 1225 mov ax, word ptr [bp + 6] */
  WR16(DS,0xaf18,op_add16(RD16(DS,0xaf18), AX));  /* 1228 add word ptr [0xaf18], ax */
  WR16(DS,0xaf1a,op_adc16(RD16(DS,0xaf1a), DX));  /* 122c adc word ptr [0xaf1a], dx */
  CYC(4);
 L_1230:
  BP = POP();  /* 1230 pop bp */
  CYC(2); RETF();  /* 1231 retf  */
}

void fn_06c6_1232(void) {
  FN_ENTER(0x06c61232u);
  PUSH(BP);  /* 1232 push bp */
  BP = SP;  /* 1233 mov bp, sp */
  AX = RD16(DS,0xa2c0);  /* 1235 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 1238 cmp ax, word ptr [0xa2be] */
  CYC(5); if ((SF==OF)) { goto L_127c; }  /* 123c jge 0x127c */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 123e mov ax, word ptr [bp + 6] */
  op_sub16(AX, RD16(DS,0xa060));  /* 1241 cmp ax, word ptr [0xa060] */
  CYC(3); if ((SF==OF)) { goto L_1263; }  /* 1245 jge 0x1263 */
  AX = 0x1;  /* 1247 mov ax, 1 */
  PUSH(AX);  /* 124a push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x1250, SEG(0x06c6));  /* 124b lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1250 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1251 inc sp */
  AX = op_xor16(AX, AX);  /* 1252 xor ax, ax */
  PUSH(AX);  /* 1254 push ax */
  AX = 0x3e8;  /* 1255 mov ax, 0x3e8 */
  PUSH(AX);  /* 1258 push ax */
  CYC(7); CALLF(fn_0a46_01b6, 0x125e, SEG(0x06c6));  /* 1259 lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 125e add sp, 4 */
  CYC(2); goto L_127c;  /* 1261 jmp 0x127c */
 L_1263:
  AX = 0x8;  /* 1263 mov ax, 8 */
  PUSH(AX);  /* 1266 push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x126c, SEG(0x06c6));  /* 1267 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 126c inc sp */
  SP = (uint16_t)(SP + 1);  /* 126d inc sp */
  AX = op_xor16(AX, AX);  /* 126e xor ax, ax */
  PUSH(AX);  /* 1270 push ax */
  AL = 0x64;  /* 1271 mov al, 0x64 */
  PUSH(AX);  /* 1273 push ax */
  CYC(7); CALLF(fn_0a46_01b6, 0x1279, SEG(0x06c6));  /* 1274 lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 1279 add sp, 4 */
  CYC(1);
 L_127c:
  BP = POP();  /* 127c pop bp */
  CYC(2); RETF();  /* 127d retf  */
}

void fn_06c6_127e(void) {
  FN_ENTER(0x06c6127eu);
  PUSH(BP);  /* 127e push bp */
  BP = SP;  /* 127f mov bp, sp */
  AX = RD16(DS,0xa2c0);  /* 1281 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 1284 cmp ax, word ptr [0xa2be] */
  CYC(5); if ((SF!=OF)) { goto L_128c; }  /* 1288 jl 0x128c */
  BP = POP();  /* 128a pop bp */
  CYC(2); RETF();  /* 128b retf  */
 L_128c:
  AX = 0x4;  /* 128c mov ax, 4 */
  PUSH(AX);  /* 128f push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x1295, SEG(0x06c6));  /* 1290 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1295 inc sp */
  SP = op_inc16(SP);  /* 1296 inc sp */
  BP = POP();  /* 1297 pop bp */
  CYC(4); RETF();  /* 1298 retf  */
}

void fn_06c6_1299(void) {
  FN_ENTER(0x06c61299u);
  PUSH(BP);  /* 1299 push bp */
  BP = SP;  /* 129a mov bp, sp */
  AX = RD16(DS,0xa2c0);  /* 129c mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 129f cmp ax, word ptr [0xa2be] */
  CYC(5); if ((SF!=OF)) { goto L_12a7; }  /* 12a3 jl 0x12a7 */
  BP = POP();  /* 12a5 pop bp */
  CYC(2); RETF();  /* 12a6 retf  */
 L_12a7:
  AX = 0x2;  /* 12a7 mov ax, 2 */
  PUSH(AX);  /* 12aa push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x12b0, SEG(0x06c6));  /* 12ab lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 12b0 inc sp */
  SP = (uint16_t)(SP + 1);  /* 12b1 inc sp */
  AX = op_xor16(AX, AX);  /* 12b2 xor ax, ax */
  PUSH(AX);  /* 12b4 push ax */
  AX = 0x3e8;  /* 12b5 mov ax, 0x3e8 */
  PUSH(AX);  /* 12b8 push ax */
  CYC(7); CALLF(fn_0a46_01b6, 0x12be, SEG(0x06c6));  /* 12b9 lcall 0xa46, 0x1b6 */
  SP = (uint16_t)(SP + 0x4);  /* 12be add sp, 4 */
  AX = op_xor16(AX, AX);  /* 12c1 xor ax, ax */
  PUSH(AX);  /* 12c3 push ax */
  AL = 0xc8;  /* 12c4 mov al, 0xc8 */
  PUSH(AX);  /* 12c6 push ax */
  CYC(6); CALLF(fn_0a46_0216, 0x12cc, SEG(0x06c6));  /* 12c7 lcall 0xa46, 0x216 */
  SP = op_add16(SP, 0x4);  /* 12cc add sp, 4 */
  BP = POP();  /* 12cf pop bp */
  CYC(3); RETF();  /* 12d0 retf  */
}

void fn_06c6_12d1(void) {
  FN_ENTER(0x06c612d1u);
  PUSH(BP);  /* 12d1 push bp */
  BP = SP;  /* 12d2 mov bp, sp */
  PUSH(SI);  /* 12d4 push si */
  PUSH(DI);  /* 12d5 push di */
  AX = RD16(DS,0xa2c0);  /* 12d6 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 12d9 cmp ax, word ptr [0xa2be] */
  CYC(7); if ((SF!=OF)) { goto L_12e2; }  /* 12dd jl 0x12e2 */
  CYC(1); goto L_16a7;  /* 12df jmp 0x16a7 */
 L_12e2:
  AX = op_xor16(AX, AX);  /* 12e2 xor ax, ax */
  PUSH(AX);  /* 12e4 push ax */
  AX = 0xc350;  /* 12e5 mov ax, 0xc350 */
  PUSH(AX);  /* 12e8 push ax */
  CYC(5); CALLF(fn_0a46_01b6, 0x12ee, SEG(0x06c6));  /* 12e9 lcall 0xa46, 0x1b6 */
  SP = (uint16_t)(SP + 0x4);  /* 12ee add sp, 4 */
  AX = op_xor16(AX, AX);  /* 12f1 xor ax, ax */
  PUSH(AX);  /* 12f3 push ax */
  AX = 0x3e8;  /* 12f4 mov ax, 0x3e8 */
  PUSH(AX);  /* 12f7 push ax */
  CYC(6); CALLF(fn_0a46_0216, 0x12fd, SEG(0x06c6));  /* 12f8 lcall 0xa46, 0x216 */
  SP = op_add16(SP, 0x4);  /* 12fd add sp, 4 */
  AX = 0x3;  /* 1300 mov ax, 3 */
  PUSH(AX);  /* 1303 push ax */
  CYC(4); CALLF(fn_11b2_0639, 0x1309, SEG(0x06c6));  /* 1304 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1309 inc sp */
  SP = op_inc16(SP);  /* 130a inc sp */
  CYC(3); CALLF(fn_06c6_1c6a, 0x1310, SEG(0x06c6));  /* 130b lcall 0x6c6, 0x1c6a */
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 1310 mov bx, word ptr [bp + 6] */
  op_sub16(BX, 0x3);  /* 1313 cmp bx, 3 */
  CYC(3); if ((CF||ZF)) { goto L_131b; }  /* 1316 jbe 0x131b */
  CYC(1); goto L_16a7;  /* 1318 jmp 0x16a7 */
 L_131b:
  BX = op_shl16(BX, 1);  /* 131b shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x1fa))) { case 0x1321: goto L_1321; case 0x148d: goto L_148d; case 0x1532: goto L_1532; case 0x15b5: goto L_15b5; default: rt_jmpn(SEG(0x06c6), RD16(DS,(uint16_t)(BX + 0x1fa)), 0x06c6131du); return; }  /* 131d jmp word ptr [bx + 0x1fa] */
 L_1321:
  op_sub16(RD16(DS,0xaef8), 0x4);  /* 1321 cmp word ptr [0xaef8], 4 */
  CYC(2); if (ZF) { goto L_132b; }  /* 1326 je 0x132b */
  CYC(1); goto L_1454;  /* 1328 jmp 0x1454 */
 L_132b:
  CYC(1); CALLF(fn_0a46_0c0d, 0x1330, SEG(0x06c6));  /* 132b lcall 0xa46, 0xc0d */
  AX = 0x15;  /* 1330 mov ax, 0x15 */
  PUSH(AX);  /* 1333 push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x1339, SEG(0x06c6));  /* 1334 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1339 inc sp */
  SP = op_inc16(SP);  /* 133a inc sp */
  AX = 0xf;  /* 133b mov ax, 0xf */
  PUSH(AX);  /* 133e push ax */
  AX = 0x4240;  /* 133f mov ax, 0x4240 */
  PUSH(AX);  /* 1342 push ax */
  CYC(7); CALLF(fn_0a46_01b6, 0x1348, SEG(0x06c6));  /* 1343 lcall 0xa46, 0x1b6 */
  SP = (uint16_t)(SP + 0x4);  /* 1348 add sp, 4 */
  AX = op_xor16(AX, AX);  /* 134b xor ax, ax */
  PUSH(AX);  /* 134d push ax */
  AX = 0x4e20;  /* 134e mov ax, 0x4e20 */
  PUSH(AX);  /* 1351 push ax */
  CYC(6); CALLF(fn_0a46_0216, 0x1357, SEG(0x06c6));  /* 1352 lcall 0xa46, 0x216 */
  SP = op_add16(SP, 0x4);  /* 1357 add sp, 4 */
  AX = 0x1;  /* 135a mov ax, 1 */
  WR16(DS,0xaf3a,AX);  /* 135d mov word ptr [0xaf3a], ax */
  CX = 0x1e;  /* 1360 mov cx, 0x1e */
  PUSH(CX);  /* 1363 push cx */
  CYC(6); CALLF(fn_05e4_0002, 0x1369, SEG(0x06c6));  /* 1364 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1369 inc sp */
  SP = (uint16_t)(SP + 1);  /* 136a inc sp */
  WR16(DS,0xaef6,(uint16_t)(RD16(DS,0xaef6) + 1));  /* 136b inc word ptr [0xaef6] */
  AX = RD16(DS,0xaef6);  /* 136f mov ax, word ptr [0xaef6] */
  /* 1372 cmp ax, 5  -- folded into the jump below */
  CYC(6); if ((int16_t)AX > (int16_t)0x5) { goto L_1382; }  /* 1375 jg 0x1382 */
  AX = op_add16(AX, 0x17);  /* 1377 add ax, 0x17 */
  PUSH(AX);  /* 137a push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x1380, SEG(0x06c6));  /* 137b lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1380 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1381 inc sp */
  CYC(2);
 L_1382:
  DX = RD16(DS,0x198c);  /* 1382 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1386 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0xe10);  /* 1389 add ax, 0xe10 */
  DX = op_adc16(DX, 0x0);  /* 138c adc dx, 0 */
  WR16(DS,0xaf1e,DX);  /* 138f mov word ptr [0xaf1e], dx */
  WR16(DS,0xaf1c,AX);  /* 1393 mov word ptr [0xaf1c], ax */
  AX = 0x1f;  /* 1396 mov ax, 0x1f */
  PUSH(AX);  /* 1399 push ax */
  CYC(9); CALLF(fn_05e4_0002, 0x139f, SEG(0x06c6));  /* 139a lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 139f inc sp */
  SP = (uint16_t)(SP + 1);  /* 13a0 inc sp */
  DX = RD16(DS,0x198c);  /* 13a1 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 13a5 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x640);  /* 13a8 add ax, 0x640 */
  DX = op_adc16(DX, 0x0);  /* 13ab adc dx, 0 */
  WR16(DS,0xaf38,DX);  /* 13ae mov word ptr [0xaf38], dx */
  WR16(DS,0xaf36,AX);  /* 13b2 mov word ptr [0xaf36], ax */
  AX = 0x8;  /* 13b5 mov ax, 8 */
  PUSH(AX);  /* 13b8 push ax */
  CYC(11); CALLF(fn_05e4_0002, 0x13be, SEG(0x06c6));  /* 13b9 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 13be inc sp */
  SP = op_inc16(SP);  /* 13bf inc sp */
  AX = 0x6;  /* 13c0 mov ax, 6 */
  PUSH(AX);  /* 13c3 push ax */
  CYC(5); CALLF(fn_05e4_0002, 0x13c9, SEG(0x06c6));  /* 13c4 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 13c9 inc sp */
  SP = (uint16_t)(SP + 1);  /* 13ca inc sp */
  WR16(DS,0xaf2a,0x1);  /* 13cb mov word ptr [0xaf2a], 1 */
  DX = RD16(DS,0xa2c4);  /* 13d1 mov dx, word ptr [0xa2c4] */
  AX = RD16(DS,0xa2c2);  /* 13d5 mov ax, word ptr [0xa2c2] */
  WR16(DS,0xa2c2,op_add16(RD16(DS,0xa2c2), AX));  /* 13d8 add word ptr [0xa2c2], ax */
  WR16(DS,0xa2c4,op_adc16(RD16(DS,0xa2c4), DX));  /* 13dc adc word ptr [0xa2c4], dx */
  AX = 0x5440;  /* 13e0 mov ax, 0x5440 */
  DX = 0x89;  /* 13e3 mov dx, 0x89 */
  op_sub16(RD16(DS,0xa2c4), DX);  /* 13e6 cmp word ptr [0xa2c4], dx */
  CYC(11); if ((SF!=OF)) { goto L_13fb; }  /* 13ea jl 0x13fb */
  CYC(1); if ((!ZF&&SF==OF)) { goto L_13f4; }  /* 13ec jg 0x13f4 */
  op_sub16(RD16(DS,0xa2c2), AX);  /* 13ee cmp word ptr [0xa2c2], ax */
  CYC(2); if ((CF||ZF)) { goto L_13fb; }  /* 13f2 jbe 0x13fb */
 L_13f4:
  WR16(DS,0xa2c4,DX);  /* 13f4 mov word ptr [0xa2c4], dx */
  WR16(DS,0xa2c2,AX);  /* 13f8 mov word ptr [0xa2c2], ax */
  CYC(2);
 L_13fb:
  CYC(1); CALLF(fn_06c6_1bc8, 0x1400, SEG(0x06c6));  /* 13fb lcall 0x6c6, 0x1bc8 */
  CYC(1); CALLF(fn_06c6_1bf5, 0x1405, SEG(0x06c6));  /* 1400 lcall 0x6c6, 0x1bf5 */
  AX = 0x1;  /* 1405 mov ax, 1 */
  op_sub16(RD16(DS,0xa078), AX);  /* 1408 cmp word ptr [0xa078], ax */
  CYC(3); if (!ZF) { goto L_1422; }  /* 140c jne 0x1422 */
  op_sub16(RD16(DS,0xaf28), 0x0);  /* 140e cmp word ptr [0xaf28], 0 */
  CYC(2); if (!ZF) { goto L_1422; }  /* 1413 jne 0x1422 */
  WR16(DS,0xaf26,AX);  /* 1415 mov word ptr [0xaf26], ax */
  AX = op_xor16(AX, AX);  /* 1418 xor ax, ax */
  PUSH(AX);  /* 141a push ax */
  CYC(4); CALLF(fn_05e4_0002, 0x1420, SEG(0x06c6));  /* 141b lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1420 inc sp */
  SP = op_inc16(SP);  /* 1421 inc sp */
  CYC(2);
 L_1422:
  CX = 0x16;  /* 1422 mov cx, 0x16 */
  PUSH(CX);  /* 1425 push cx */
  CYC(3); CALLF(fn_05e4_0002, 0x142b, SEG(0x06c6));  /* 1426 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 142b inc sp */
  SP = op_inc16(SP);  /* 142c inc sp */
  CX = 0x17;  /* 142d mov cx, 0x17 */
  PUSH(CX);  /* 1430 push cx */
  CYC(5); CALLF(fn_05e4_0002, 0x1436, SEG(0x06c6));  /* 1431 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1436 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1437 inc sp */
  CX = op_xor16(CX, CX);  /* 1438 xor cx, cx */
  WR16(DS,0xaef8,CX);  /* 143a mov word ptr [0xaef8], cx */
  SI = CX;  /* 143e mov si, cx */
  DI = 0x9;  /* 1440 mov di, 9 */
  CYC(6);
 L_1443:
  PUSH(DI);  /* 1443 push di */
  CYC(2); CALLF(fn_05e4_00ca, 0x1449, SEG(0x06c6));  /* 1444 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 1449 inc sp */
  SP = (uint16_t)(SP + 1);  /* 144a inc sp */
  DI = (uint16_t)(DI + 1);  /* 144b inc di */
  SI = (uint16_t)(SI + 1);  /* 144c inc si */
  op_sub16(SI, 0x5);  /* 144d cmp si, 5 */
  CYC(6); if (!CF) { goto L_146b; }  /* 1450 jae 0x146b */
  CYC(1); POLL(); goto L_1443;  /* 1452 jmp 0x1443 */
 L_1454:
  AX = RD16(DS,0xaef8);  /* 1454 mov ax, word ptr [0xaef8] */
  AX = op_add16(AX, 0x9);  /* 1457 add ax, 9 */
  PUSH(AX);  /* 145a push ax */
  CYC(4); CALLF(fn_05e4_0002, 0x1460, SEG(0x06c6));  /* 145b lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1460 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1461 inc sp */
  WR16(DS,0xaef8,op_inc16(RD16(DS,0xaef8)));  /* 1462 inc word ptr [0xaef8] */
  CYC(4); CALLF(fn_0a46_1181, 0x146b, SEG(0x06c6));  /* 1466 lcall 0xa46, 0x1181 */
 L_146b:
  DX = RD16(DS,0x198c);  /* 146b mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 146f mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x708);  /* 1472 add ax, 0x708 */
  DX = op_adc16(DX, 0x0);  /* 1475 adc dx, 0 */
  WR16(DS,0xaf00,DX);  /* 1478 mov word ptr [0xaf00], dx */
  WR16(DS,0xaefe,AX);  /* 147c mov word ptr [0xaefe], ax */
  AX = 0x7;  /* 147f mov ax, 7 */
  PUSH(AX);  /* 1482 push ax */
  CYC(9); CALLF(fn_05e4_0002, 0x1488, SEG(0x06c6));  /* 1483 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1488 inc sp */
  SP = op_inc16(SP);  /* 1489 inc sp */
  CYC(3); goto L_16a7;  /* 148a jmp 0x16a7 */
 L_148d:
  DX = RD16(DS,0x198c);  /* 148d mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1491 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x640);  /* 1494 add ax, 0x640 */
  DX = op_adc16(DX, 0x0);  /* 1497 adc dx, 0 */
  WR16(DS,0xaf38,DX);  /* 149a mov word ptr [0xaf38], dx */
  WR16(DS,0xaf36,AX);  /* 149e mov word ptr [0xaf36], ax */
  AX = 0x8;  /* 14a1 mov ax, 8 */
  PUSH(AX);  /* 14a4 push ax */
  CYC(9); CALLF(fn_05e4_0002, 0x14aa, SEG(0x06c6));  /* 14a5 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 14aa inc sp */
  SP = (uint16_t)(SP + 1);  /* 14ab inc sp */
  /* 14ac cmp word ptr [0xaef6], 5  -- folded into the jump below */
  CYC(4); if ((int16_t)RD16(DS,0xaef6) < (int16_t)0x5) { goto L_1518; }  /* 14b1 jl 0x1518 */
  op_sub16(RD16(DS,0xaf3a), 0x0);  /* 14b3 cmp word ptr [0xaf3a], 0 */
  CYC(2); if (ZF) { goto L_14ff; }  /* 14b8 je 0x14ff */
  PUSH(RD16(DS,0xaf40));  /* 14ba push word ptr [0xaf40] */
  PUSH(RD16(DS,0xaf3e));  /* 14be push word ptr [0xaf3e] */
  CYC(3); CALLF(fn_0a46_0216, 0x14c7, SEG(0x06c6));  /* 14c2 lcall 0xa46, 0x216 */
  SP = op_add16(SP, 0x4);  /* 14c7 add sp, 4 */
  PUSH(RD16(DS,0xaf40));  /* 14ca push word ptr [0xaf40] */
  PUSH(RD16(DS,0xaf3e));  /* 14ce push word ptr [0xaf3e] */
  CYC(4); CALLF(fn_0a46_0eec, 0x14d7, SEG(0x06c6));  /* 14d2 lcall 0xa46, 0xeec */
  SP = (uint16_t)(SP + 0x4);  /* 14d7 add sp, 4 */
  op_sub16(RD16(DS,0xaf40), 0x0);  /* 14da cmp word ptr [0xaf40], 0 */
  CYC(3); if ((ZF||SF!=OF)) { goto L_14e4; }  /* 14df jle 0x14e4 */
  CYC(1); goto L_16a7;  /* 14e1 jmp 0x16a7 */
 L_14e4:
  CYC(1); if ((SF!=OF)) { goto L_14f1; }  /* 14e4 jl 0x14f1 */
  op_sub16(RD16(DS,0xaf3e), 0x4e20);  /* 14e6 cmp word ptr [0xaf3e], 0x4e20 */
  CYC(2); if (CF) { goto L_14f1; }  /* 14ec jb 0x14f1 */
  CYC(1); goto L_16a7;  /* 14ee jmp 0x16a7 */
 L_14f1:
  WR16(DS,0xaf3e,op_add16(RD16(DS,0xaf3e), 0x3e8));  /* 14f1 add word ptr [0xaf3e], 0x3e8 */
  WR16(DS,0xaf40,op_adc16(RD16(DS,0xaf40), 0x0));  /* 14f7 adc word ptr [0xaf40], 0 */
  CYC(3); goto L_16a7;  /* 14fc jmp 0x16a7 */
 L_14ff:
  CYC(1); CALLF(fn_0a46_0c4a, 0x1504, SEG(0x06c6));  /* 14ff lcall 0xa46, 0xc4a */
  AX = 0x1e;  /* 1504 mov ax, 0x1e */
  PUSH(AX);  /* 1507 push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x150d, SEG(0x06c6));  /* 1508 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 150d inc sp */
  SP = op_inc16(SP);  /* 150e inc sp */
  WR16(DS,0xaf3a,0x1);  /* 150f mov word ptr [0xaf3a], 1 */
  CYC(4); goto L_16a7;  /* 1515 jmp 0x16a7 */
 L_1518:
  WR16(DS,0xaef6,(uint16_t)(RD16(DS,0xaef6) + 1));  /* 1518 inc word ptr [0xaef6] */
  AX = RD16(DS,0xaef6);  /* 151c mov ax, word ptr [0xaef6] */
  AX = op_add16(AX, 0x17);  /* 151f add ax, 0x17 */
  PUSH(AX);  /* 1522 push ax */
  CYC(5); CALLF(fn_05e4_0002, 0x1528, SEG(0x06c6));  /* 1523 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1528 inc sp */
  SP = op_inc16(SP);  /* 1529 inc sp */
  CYC(3); CALLF(fn_0a46_0ea7, 0x152f, SEG(0x06c6));  /* 152a lcall 0xa46, 0xea7 */
  CYC(1); goto L_16a7;  /* 152f jmp 0x16a7 */
 L_1532:
  AX = 0x1;  /* 1532 mov ax, 1 */
  op_sub16(RD16(DS,0xa078), AX);  /* 1535 cmp word ptr [0xa078], ax */
  CYC(3); if (!ZF) { goto L_1560; }  /* 1539 jne 0x1560 */
  op_sub16(RD16(DS,0xaf28), 0x0);  /* 153b cmp word ptr [0xaf28], 0 */
  CYC(2); if (!ZF) { goto L_1560; }  /* 1540 jne 0x1560 */
  op_sub16(RD16(DS,0xaf26), 0x0);  /* 1542 cmp word ptr [0xaf26], 0 */
  CYC(2); if (!ZF) { goto L_1560; }  /* 1547 jne 0x1560 */
  CYC(1); CALLF(fn_0a46_0c87, 0x154e, SEG(0x06c6));  /* 1549 lcall 0xa46, 0xc87 */
  WR16(DS,0xaf26,0x1);  /* 154e mov word ptr [0xaf26], 1 */
  AX = op_xor16(AX, AX);  /* 1554 xor ax, ax */
  PUSH(AX);  /* 1556 push ax */
  CYC(4); CALLF(fn_05e4_0002, 0x155c, SEG(0x06c6));  /* 1557 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 155c inc sp */
  SP = op_inc16(SP);  /* 155d inc sp */
  CYC(3); goto L_159c;  /* 155e jmp 0x159c */
 L_1560:
  PUSH(RD16(DS,0xaf40));  /* 1560 push word ptr [0xaf40] */
  PUSH(RD16(DS,0xaf3e));  /* 1564 push word ptr [0xaf3e] */
  CYC(3); CALLF(fn_0a46_0216, 0x156d, SEG(0x06c6));  /* 1568 lcall 0xa46, 0x216 */
  SP = op_add16(SP, 0x4);  /* 156d add sp, 4 */
  PUSH(RD16(DS,0xaf40));  /* 1570 push word ptr [0xaf40] */
  PUSH(RD16(DS,0xaf3e));  /* 1574 push word ptr [0xaf3e] */
  CYC(4); CALLF(fn_0a46_0eec, 0x157d, SEG(0x06c6));  /* 1578 lcall 0xa46, 0xeec */
  SP = (uint16_t)(SP + 0x4);  /* 157d add sp, 4 */
  op_sub16(RD16(DS,0xaf40), 0x0);  /* 1580 cmp word ptr [0xaf40], 0 */
  CYC(3); if ((!ZF&&SF==OF)) { goto L_159c; }  /* 1585 jg 0x159c */
  CYC(1); if ((SF!=OF)) { goto L_1591; }  /* 1587 jl 0x1591 */
  op_sub16(RD16(DS,0xaf3e), 0x4e20);  /* 1589 cmp word ptr [0xaf3e], 0x4e20 */
  CYC(2); if (!CF) { goto L_159c; }  /* 158f jae 0x159c */
 L_1591:
  WR16(DS,0xaf3e,op_add16(RD16(DS,0xaf3e), 0x3e8));  /* 1591 add word ptr [0xaf3e], 0x3e8 */
  WR16(DS,0xaf40,op_adc16(RD16(DS,0xaf40), 0x0));  /* 1597 adc word ptr [0xaf40], 0 */
  CYC(2);
 L_159c:
  AX = 0x16;  /* 159c mov ax, 0x16 */
  PUSH(AX);  /* 159f push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x15a5, SEG(0x06c6));  /* 15a0 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 15a5 inc sp */
  SP = op_inc16(SP);  /* 15a6 inc sp */
  AX = 0x17;  /* 15a7 mov ax, 0x17 */
  PUSH(AX);  /* 15aa push ax */
  CYC(5); CALLF(fn_05e4_0002, 0x15b0, SEG(0x06c6));  /* 15ab lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 15b0 inc sp */
  SP = op_inc16(SP);  /* 15b1 inc sp */
  CYC(3); goto L_16a7;  /* 15b2 jmp 0x16a7 */
 L_15b5:
  op_sub16(RD16(DS,0xaf24), 0x2);  /* 15b5 cmp word ptr [0xaf24], 2 */
  CYC(2); if ((SF!=OF)) { goto L_1601; }  /* 15ba jl 0x1601 */
  PUSH(RD16(DS,0xaf40));  /* 15bc push word ptr [0xaf40] */
  PUSH(RD16(DS,0xaf3e));  /* 15c0 push word ptr [0xaf3e] */
  CYC(3); CALLF(fn_0a46_0216, 0x15c9, SEG(0x06c6));  /* 15c4 lcall 0xa46, 0x216 */
  SP = op_add16(SP, 0x4);  /* 15c9 add sp, 4 */
  PUSH(RD16(DS,0xaf40));  /* 15cc push word ptr [0xaf40] */
  PUSH(RD16(DS,0xaf3e));  /* 15d0 push word ptr [0xaf3e] */
  CYC(4); CALLF(fn_0a46_0eec, 0x15d9, SEG(0x06c6));  /* 15d4 lcall 0xa46, 0xeec */
  SP = (uint16_t)(SP + 0x4);  /* 15d9 add sp, 4 */
  op_sub16(RD16(DS,0xaf40), 0x0);  /* 15dc cmp word ptr [0xaf40], 0 */
  CYC(3); if ((ZF||SF!=OF)) { goto L_15e6; }  /* 15e1 jle 0x15e6 */
  CYC(1); goto L_16a7;  /* 15e3 jmp 0x16a7 */
 L_15e6:
  CYC(1); if ((SF!=OF)) { goto L_15f3; }  /* 15e6 jl 0x15f3 */
  op_sub16(RD16(DS,0xaf3e), 0x4e20);  /* 15e8 cmp word ptr [0xaf3e], 0x4e20 */
  CYC(2); if (CF) { goto L_15f3; }  /* 15ee jb 0x15f3 */
  CYC(1); goto L_16a7;  /* 15f0 jmp 0x16a7 */
 L_15f3:
  WR16(DS,0xaf3e,op_add16(RD16(DS,0xaf3e), 0x3e8));  /* 15f3 add word ptr [0xaf3e], 0x3e8 */
  WR16(DS,0xaf40,op_adc16(RD16(DS,0xaf40), 0x0));  /* 15f9 adc word ptr [0xaf40], 0 */
  CYC(3); goto L_16a7;  /* 15fe jmp 0x16a7 */
 L_1601:
  AX = 0x4;  /* 1601 mov ax, 4 */
  PUSH(AX);  /* 1604 push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x160a, SEG(0x06c6));  /* 1605 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 160a inc sp */
  SP = (uint16_t)(SP + 1);  /* 160b inc sp */
  AX = RD16(DS,0xaf22);  /* 160c mov ax, word ptr [0xaf22] */
  AX = op_or16(AX, RD16(DS,0xaf20));  /* 160f or ax, word ptr [0xaf20] */
  CYC(5); if (!ZF) { goto L_161c; }  /* 1613 jne 0x161c */
  CYC(1); CALLF(fn_0a46_1144, 0x161a, SEG(0x06c6));  /* 1615 lcall 0xa46, 0x1144 */
  CYC(1); goto L_1658;  /* 161a jmp 0x1658 */
 L_161c:
  PUSH(RD16(DS,0xaf40));  /* 161c push word ptr [0xaf40] */
  PUSH(RD16(DS,0xaf3e));  /* 1620 push word ptr [0xaf3e] */
  CYC(3); CALLF(fn_0a46_0216, 0x1629, SEG(0x06c6));  /* 1624 lcall 0xa46, 0x216 */
  SP = op_add16(SP, 0x4);  /* 1629 add sp, 4 */
  PUSH(RD16(DS,0xaf40));  /* 162c push word ptr [0xaf40] */
  PUSH(RD16(DS,0xaf3e));  /* 1630 push word ptr [0xaf3e] */
  CYC(4); CALLF(fn_0a46_0eec, 0x1639, SEG(0x06c6));  /* 1634 lcall 0xa46, 0xeec */
  SP = (uint16_t)(SP + 0x4);  /* 1639 add sp, 4 */
  op_sub16(RD16(DS,0xaf40), 0x0);  /* 163c cmp word ptr [0xaf40], 0 */
  CYC(3); if ((!ZF&&SF==OF)) { goto L_1658; }  /* 1641 jg 0x1658 */
  CYC(1); if ((SF!=OF)) { goto L_164d; }  /* 1643 jl 0x164d */
  /* 1645 cmp word ptr [0xaf3e], 0x4e20  -- folded into the jump below */
  CYC(2); if (RD16(DS,0xaf3e) >= 0x4e20) { goto L_1658; }  /* 164b jae 0x1658 */
 L_164d:
  WR16(DS,0xaf3e,op_add16(RD16(DS,0xaf3e), 0x3e8));  /* 164d add word ptr [0xaf3e], 0x3e8 */
  WR16(DS,0xaf40,op_adc16(RD16(DS,0xaf40), 0x0));  /* 1653 adc word ptr [0xaf40], 0 */
  CYC(2);
 L_1658:
  AX = 0x7d0;  /* 1658 mov ax, 0x7d0 */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 165b cdq  */
  PUSH(AX);  /* 165c push ax */
  PUSH(DX);  /* 165d push dx */
  AX = RD16(DS,0xaf24);  /* 165e mov ax, word ptr [0xaf24] */
  AX = (uint16_t)(AX + RD16(DS,0xaf3c));  /* 1661 add ax, word ptr [0xaf3c] */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1665 cdq  */
  BX = 0x12c;  /* 1666 mov bx, 0x12c */
  CX = op_xor16(CX, CX);  /* 1669 xor cx, cx */
  CYC(10); CALLF(fn_1041_0006, 0x1670, SEG(0x06c6));  /* 166b lcall 0x1041, 6 */
  CX = DX;  /* 1670 mov cx, dx */
  BX = AX;  /* 1672 mov bx, ax */
  DX = POP();  /* 1674 pop dx */
  AX = POP();  /* 1675 pop ax */
  AX = op_sub16(AX, BX);  /* 1676 sub ax, bx */
  DX = op_sbb16(DX, CX);  /* 1678 sbb dx, cx */
  WR16(DS,0xaf22,DX);  /* 167a mov word ptr [0xaf22], dx */
  WR16(DS,0xaf20,AX);  /* 167e mov word ptr [0xaf20], ax */
  BX = 0x1f4;  /* 1681 mov bx, 0x1f4 */
  CX = 0;  /* 1684 xor cx, cx */
  op_sub16(DX, CX);  /* 1686 cmp dx, cx */
  CYC(12); if ((!ZF&&SF==OF)) { goto L_1698; }  /* 1688 jg 0x1698 */
  CYC(1); if ((SF!=OF)) { goto L_1690; }  /* 168a jl 0x1690 */
  /* 168c cmp ax, bx  -- folded into the jump below */
  CYC(2); if (AX >= BX) { goto L_1698; }  /* 168e jae 0x1698 */
 L_1690:
  WR16(DS,0xaf22,CX);  /* 1690 mov word ptr [0xaf22], cx */
  WR16(DS,0xaf20,BX);  /* 1694 mov word ptr [0xaf20], bx */
  CYC(2);
 L_1698:
  DX = RD16(DS,0x198c);  /* 1698 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 169c mov ax, word ptr [0x198a] */
  WR16(DS,0xaf20,op_add16(RD16(DS,0xaf20), AX));  /* 169f add word ptr [0xaf20], ax */
  WR16(DS,0xaf22,op_adc16(RD16(DS,0xaf22), DX));  /* 16a3 adc word ptr [0xaf22], dx */
  CYC(4);
 L_16a7:
  DI = POP();  /* 16a7 pop di */
  SI = POP();  /* 16a8 pop si */
  BP = POP();  /* 16a9 pop bp */
  CYC(4); RETF();  /* 16aa retf  */
}

void fn_06c6_16ab(void) {
  FN_ENTER(0x06c616abu);
  PUSH(BP);  /* 16ab push bp */
  BP = SP;  /* 16ac mov bp, sp */
  PUSH(SI);  /* 16ae push si */
  PUSH(DI);  /* 16af push di */
  AX = RD16(DS,0xa2c0);  /* 16b0 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 16b3 cmp ax, word ptr [0xa2be] */
  CYC(7); if ((SF!=OF)) { goto L_16bc; }  /* 16b7 jl 0x16bc */
  CYC(1); goto L_19e9;  /* 16b9 jmp 0x19e9 */
 L_16bc:
  BX = RD16(SS,(uint16_t)(BP + 0x6));  /* 16bc mov bx, word ptr [bp + 6] */
  op_sub16(BX, 0x9);  /* 16bf cmp bx, 9 */
  CYC(3); if ((CF||ZF)) { goto L_16c7; }  /* 16c2 jbe 0x16c7 */
  CYC(1); goto L_19e9;  /* 16c4 jmp 0x19e9 */
 L_16c7:
  BX = op_shl16(BX, 1);  /* 16c7 shl bx, 1 */
  CYC(2); switch (RD16(DS,(uint16_t)(BX + 0x202))) { case 0x16cd: goto L_16cd; case 0x17e3: goto L_17e3; case 0x181a: goto L_181a; case 0x1851: goto L_1851; case 0x1888: goto L_1888; case 0x18ea: goto L_18ea; case 0x1930: goto L_1930; case 0x1947: goto L_1947; case 0x198e: goto L_198e; case 0x19d5: goto L_19d5; default: rt_jmpn(SEG(0x06c6), RD16(DS,(uint16_t)(BX + 0x202)), 0x06c616c9u); return; }  /* 16c9 jmp word ptr [bx + 0x202] */
 L_16cd:
  op_sub16(RD16(DS,0xaf02), 0x0);  /* 16cd cmp word ptr [0xaf02], 0 */
  CYC(2); if (!ZF) { goto L_16d7; }  /* 16d2 jne 0x16d7 */
  CYC(1); goto L_19e9;  /* 16d4 jmp 0x19e9 */
 L_16d7:
  BX = RD16(DS,0xaf04);  /* 16d7 mov bx, word ptr [0xaf04] */
  BX = (uint16_t)(BX << 1);  /* 16db shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 16dd shl bx, 1 */
  PUSH(RD16(DS,(uint16_t)(BX + 0x1aa)));  /* 16df push word ptr [bx + 0x1aa] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x1a8)));  /* 16e3 push word ptr [bx + 0x1a8] */
  CYC(6); CALLF(fn_0a46_01b6, 0x16ec, SEG(0x06c6));  /* 16e7 lcall 0xa46, 0x1b6 */
  SP = (uint16_t)(SP + 0x4);  /* 16ec add sp, 4 */
  BX = RD16(DS,0xaf04);  /* 16ef mov bx, word ptr [0xaf04] */
  BX = (uint16_t)(BX << 1);  /* 16f3 shl bx, 1 */
  BX = (uint16_t)(BX << 1);  /* 16f5 shl bx, 1 */
  DX = RD16(DS,(uint16_t)(BX + 0x1aa));  /* 16f7 mov dx, word ptr [bx + 0x1aa] */
  AX = RD16(DS,(uint16_t)(BX + 0x1a8));  /* 16fb mov ax, word ptr [bx + 0x1a8] */
  BX = 0x14;  /* 16ff mov bx, 0x14 */
  CX = op_xor16(CX, CX);  /* 1702 xor cx, cx */
  CYC(9); CALLF(fn_1041_00a8, 0x1709, SEG(0x06c6));  /* 1704 lcall 0x1041, 0xa8 */
  PUSH(DX);  /* 1709 push dx */
  PUSH(AX);  /* 170a push ax */
  CYC(3); CALLF(fn_0a46_0216, 0x1710, SEG(0x06c6));  /* 170b lcall 0xa46, 0x216 */
  SP = (uint16_t)(SP + 0x4);  /* 1710 add sp, 4 */
  op_sub16(RD16(DS,0xaf04), 0x6);  /* 1713 cmp word ptr [0xaf04], 6 */
  CYC(3); if (!ZF) { goto L_175f; }  /* 1718 jne 0x175f */
  CYC(1); CALLF(fn_0a46_0e6a, 0x171f, SEG(0x06c6));  /* 171a lcall 0xa46, 0xe6a */
  DX = RD16(DS,0x198c);  /* 171f mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1723 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x960);  /* 1726 add ax, 0x960 */
  DX = op_adc16(DX, 0x0);  /* 1729 adc dx, 0 */
  WR16(DS,0xaf08,DX);  /* 172c mov word ptr [0xaf08], dx */
  WR16(DS,0xaf06,AX);  /* 1730 mov word ptr [0xaf06], ax */
  DX = RD16(DS,0x198c);  /* 1733 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1737 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x3c);  /* 173a add ax, 0x3c */
  DX = op_adc16(DX, 0x0);  /* 173d adc dx, 0 */
  WR16(DS,0xaf0c,DX);  /* 1740 mov word ptr [0xaf0c], dx */
  WR16(DS,0xaf0a,AX);  /* 1744 mov word ptr [0xaf0a], ax */
  AX = 0x14;  /* 1747 mov ax, 0x14 */
  PUSH(AX);  /* 174a push ax */
  CYC(15); CALLF(fn_05e4_0002, 0x1750, SEG(0x06c6));  /* 174b lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1750 inc sp */
  SP = op_inc16(SP);  /* 1751 inc sp */
  AX = 0x1b;  /* 1752 mov ax, 0x1b */
  PUSH(AX);  /* 1755 push ax */
  CYC(5); CALLF(fn_11b2_0691, 0x175b, SEG(0x06c6));  /* 1756 lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 175b inc sp */
  SP = (uint16_t)(SP + 1);  /* 175c inc sp */
  CYC(3); goto L_1797;  /* 175d jmp 0x1797 */
 L_175f:
  BX = RD16(DS,0xaf04);  /* 175f mov bx, word ptr [0xaf04] */
  BX = (uint16_t)(BX << 1);  /* 1763 shl bx, 1 */
  BX = op_shl16(BX, 1);  /* 1765 shl bx, 1 */
  PUSH(RD16(DS,(uint16_t)(BX + 0x1aa)));  /* 1767 push word ptr [bx + 0x1aa] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x1a8)));  /* 176b push word ptr [bx + 0x1a8] */
  CYC(6); CALLF(fn_0a46_0dfd, 0x1774, SEG(0x06c6));  /* 176f lcall 0xa46, 0xdfd */
  SP = op_add16(SP, 0x4);  /* 1774 add sp, 4 */
  WR16(DS,0xaf04,op_inc16(RD16(DS,0xaf04)));  /* 1777 inc word ptr [0xaf04] */
  WR16(DS,0xaf02,0x0);  /* 177b mov word ptr [0xaf02], 0 */
  AX = 0x5;  /* 1781 mov ax, 5 */
  PUSH(AX);  /* 1784 push ax */
  CYC(6); CALLF(fn_05e4_00ca, 0x178a, SEG(0x06c6));  /* 1785 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 178a inc sp */
  SP = op_inc16(SP);  /* 178b inc sp */
  AX = 0x10;  /* 178c mov ax, 0x10 */
  PUSH(AX);  /* 178f push ax */
  CYC(5); CALLF(fn_11b2_0639, 0x1795, SEG(0x06c6));  /* 1790 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1795 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1796 inc sp */
  CYC(2);
 L_1797:
  op_sub16(RD16(DS,0xaf28), 0x0);  /* 1797 cmp word ptr [0xaf28], 0 */
  CYC(2); if (!ZF) { goto L_17a1; }  /* 179c jne 0x17a1 */
  CYC(1); goto L_19e9;  /* 179e jmp 0x19e9 */
 L_17a1:
  CYC(1); CALLF(fn_0a46_0dc0, 0x17a6, SEG(0x06c6));  /* 17a1 lcall 0xa46, 0xdc0 */
  DX = RD16(DS,0x198c);  /* 17a6 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 17aa mov ax, word ptr [0x198a] */
  WR16(DS,0x9e10,DX);  /* 17ad mov word ptr [0x9e10], dx */
  WR16(DS,0x9e0e,AX);  /* 17b1 mov word ptr [0x9e0e], ax */
  AX = op_xor16(AX, AX);  /* 17b4 xor ax, ax */
  WR16(DS,0xaf28,AX);  /* 17b6 mov word ptr [0xaf28], ax */
  PUSH(AX);  /* 17b9 push ax */
  CYC(8); CALLF(fn_05e4_00ca, 0x17bf, SEG(0x06c6));  /* 17ba lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 17bf inc sp */
  SP = op_inc16(SP);  /* 17c0 inc sp */
  AX = 0x6;  /* 17c1 mov ax, 6 */
  PUSH(AX);  /* 17c4 push ax */
  CYC(5); CALLF(fn_05e4_0002, 0x17ca, SEG(0x06c6));  /* 17c5 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 17ca inc sp */
  SP = (uint16_t)(SP + 1);  /* 17cb inc sp */
  AX = 0x1;  /* 17cc mov ax, 1 */
  WR16(DS,0xaf2a,AX);  /* 17cf mov word ptr [0xaf2a], ax */
  op_sub16(RD16(DS,0xb1b6), 0x0);  /* 17d2 cmp word ptr [0xb1b6], 0 */
  CYC(6); if (!ZF) { goto L_17dc; }  /* 17d7 jne 0x17dc */
  CYC(1); goto L_19e9;  /* 17d9 jmp 0x19e9 */
 L_17dc:
  WR16(DS,0xa2b2,op_inc16(RD16(DS,0xa2b2)));  /* 17dc inc word ptr [0xa2b2] */
  CYC(2); goto L_19e9;  /* 17e0 jmp 0x19e9 */
 L_17e3:
  op_and8(RD8(DS,0xaf16), 0x1);  /* 17e3 test byte ptr [0xaf16], 1 */
  CYC(2); if (ZF) { goto L_17ed; }  /* 17e8 je 0x17ed */
  CYC(1); goto L_19e9;  /* 17ea jmp 0x19e9 */
 L_17ed:
  AX = 0x17;  /* 17ed mov ax, 0x17 */
  PUSH(AX);  /* 17f0 push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x17f6, SEG(0x06c6));  /* 17f1 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 17f6 inc sp */
  SP = op_inc16(SP);  /* 17f7 inc sp */
  AX = 0x1;  /* 17f8 mov ax, 1 */
  PUSH(AX);  /* 17fb push ax */
  CYC(5); CALLF(fn_05e4_0002, 0x1801, SEG(0x06c6));  /* 17fc lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1801 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1802 inc sp */
  WR8(DS,0xaf16,(uint8_t)(RD8(DS,0xaf16) | 0x1));  /* 1803 or byte ptr [0xaf16], 1 */
  AX = op_xor16(AX, AX);  /* 1808 xor ax, ax */
  PUSH(AX);  /* 180a push ax */
  AX = 0x1388;  /* 180b mov ax, 0x1388 */
  PUSH(AX);  /* 180e push ax */
  CYC(8); CALLF(fn_0a46_01b6, 0x1814, SEG(0x06c6));  /* 180f lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 1814 add sp, 4 */
  CYC(2); goto L_19e9;  /* 1817 jmp 0x19e9 */
 L_181a:
  op_and8(RD8(DS,0xaf16), 0x2);  /* 181a test byte ptr [0xaf16], 2 */
  CYC(2); if (ZF) { goto L_1824; }  /* 181f je 0x1824 */
  CYC(1); goto L_19e9;  /* 1821 jmp 0x19e9 */
 L_1824:
  AX = 0x17;  /* 1824 mov ax, 0x17 */
  PUSH(AX);  /* 1827 push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x182d, SEG(0x06c6));  /* 1828 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 182d inc sp */
  SP = op_inc16(SP);  /* 182e inc sp */
  AX = 0x2;  /* 182f mov ax, 2 */
  PUSH(AX);  /* 1832 push ax */
  CYC(5); CALLF(fn_05e4_0002, 0x1838, SEG(0x06c6));  /* 1833 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1838 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1839 inc sp */
  WR8(DS,0xaf16,(uint8_t)(RD8(DS,0xaf16) | 0x2));  /* 183a or byte ptr [0xaf16], 2 */
  AX = op_xor16(AX, AX);  /* 183f xor ax, ax */
  PUSH(AX);  /* 1841 push ax */
  AX = 0x1388;  /* 1842 mov ax, 0x1388 */
  PUSH(AX);  /* 1845 push ax */
  CYC(8); CALLF(fn_0a46_01b6, 0x184b, SEG(0x06c6));  /* 1846 lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 184b add sp, 4 */
  CYC(2); goto L_19e9;  /* 184e jmp 0x19e9 */
 L_1851:
  op_and8(RD8(DS,0xaf16), 0x4);  /* 1851 test byte ptr [0xaf16], 4 */
  CYC(2); if (ZF) { goto L_185b; }  /* 1856 je 0x185b */
  CYC(1); goto L_19e9;  /* 1858 jmp 0x19e9 */
 L_185b:
  AX = 0x17;  /* 185b mov ax, 0x17 */
  PUSH(AX);  /* 185e push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x1864, SEG(0x06c6));  /* 185f lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1864 inc sp */
  SP = op_inc16(SP);  /* 1865 inc sp */
  AX = 0x3;  /* 1866 mov ax, 3 */
  PUSH(AX);  /* 1869 push ax */
  CYC(5); CALLF(fn_05e4_0002, 0x186f, SEG(0x06c6));  /* 186a lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 186f inc sp */
  SP = (uint16_t)(SP + 1);  /* 1870 inc sp */
  WR8(DS,0xaf16,(uint8_t)(RD8(DS,0xaf16) | 0x4));  /* 1871 or byte ptr [0xaf16], 4 */
  AX = op_xor16(AX, AX);  /* 1876 xor ax, ax */
  PUSH(AX);  /* 1878 push ax */
  AX = 0x1388;  /* 1879 mov ax, 0x1388 */
  PUSH(AX);  /* 187c push ax */
  CYC(8); CALLF(fn_0a46_01b6, 0x1882, SEG(0x06c6));  /* 187d lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 1882 add sp, 4 */
  CYC(2); goto L_19e9;  /* 1885 jmp 0x19e9 */
 L_1888:
  CYC(1); CALLF(fn_06c6_1c6a, 0x188d, SEG(0x06c6));  /* 1888 lcall 0x6c6, 0x1c6a */
  AX = RD16(DS,0xaf22);  /* 188d mov ax, word ptr [0xaf22] */
  AX = op_or16(AX, RD16(DS,0xaf20));  /* 1890 or ax, word ptr [0xaf20] */
  CYC(3); if (!ZF) { goto L_1899; }  /* 1894 jne 0x1899 */
  CYC(1); goto L_19e9;  /* 1896 jmp 0x19e9 */
 L_1899:
  CYC(1); CALLF(fn_0a46_0cc4, 0x189e, SEG(0x06c6));  /* 1899 lcall 0xa46, 0xcc4 */
  AX = 0xc;  /* 189e mov ax, 0xc */
  PUSH(AX);  /* 18a1 push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x18a7, SEG(0x06c6));  /* 18a2 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 18a7 inc sp */
  SP = op_inc16(SP);  /* 18a8 inc sp */
  AX = 0x4;  /* 18a9 mov ax, 4 */
  PUSH(AX);  /* 18ac push ax */
  CYC(5); CALLF(fn_05e4_00ca, 0x18b2, SEG(0x06c6));  /* 18ad lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 18b2 inc sp */
  SP = (uint16_t)(SP + 1);  /* 18b3 inc sp */
  WR16(DS,0xaf24,op_inc16(RD16(DS,0xaf24)));  /* 18b4 inc word ptr [0xaf24] */
  WR16(DS,0xaf20,0x0);  /* 18b8 mov word ptr [0xaf20], 0 */
  WR16(DS,0xaf22,0x0);  /* 18be mov word ptr [0xaf22], 0 */
  AX = 0x1d;  /* 18c4 mov ax, 0x1d */
  PUSH(AX);  /* 18c7 push ax */
  CYC(8); CALLF(fn_05e4_0002, 0x18cd, SEG(0x06c6));  /* 18c8 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 18cd inc sp */
  SP = (uint16_t)(SP + 1);  /* 18ce inc sp */
  WR16(DS,0xaf3c,(uint16_t)(RD16(DS,0xaf3c) + 1));  /* 18cf inc word ptr [0xaf3c] */
  DX = RD16(DS,0x198c);  /* 18d3 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 18d7 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x3c);  /* 18da add ax, 0x3c */
  DX = op_adc16(DX, 0x0);  /* 18dd adc dx, 0 */
  WR16(DS,0xaf32,DX);  /* 18e0 mov word ptr [0xaf32], dx */
  WR16(DS,0xaf30,AX);  /* 18e4 mov word ptr [0xaf30], ax */
  CYC(10); goto L_19e9;  /* 18e7 jmp 0x19e9 */
 L_18ea:
  op_sub16(RD16(DS,0xaf2a), 0x0);  /* 18ea cmp word ptr [0xaf2a], 0 */
  CYC(2); if (!ZF) { goto L_18f4; }  /* 18ef jne 0x18f4 */
  CYC(1); goto L_19e9;  /* 18f1 jmp 0x19e9 */
 L_18f4:
  PUSH(RD16(DS,0xa2c4));  /* 18f4 push word ptr [0xa2c4] */
  PUSH(RD16(DS,0xa2c2));  /* 18f8 push word ptr [0xa2c2] */
  CYC(3); CALLF(fn_0a46_0203, 0x1901, SEG(0x06c6));  /* 18fc lcall 0xa46, 0x203 */
  SP = op_add16(SP, 0x4);  /* 1901 add sp, 4 */
  CYC(2); CALLF(fn_0a46_0d01, 0x1909, SEG(0x06c6));  /* 1904 lcall 0xa46, 0xd01 */
  AX = 0xf;  /* 1909 mov ax, 0xf */
  PUSH(AX);  /* 190c push ax */
  CYC(3); CALLF(fn_11b2_0691, 0x1912, SEG(0x06c6));  /* 190d lcall 0x11b2, 0x691 */
  SP = (uint16_t)(SP + 1);  /* 1912 inc sp */
  SP = (uint16_t)(SP + 1);  /* 1913 inc sp */
  DX = RD16(DS,0x198c);  /* 1914 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1918 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0x3c);  /* 191b add ax, 0x3c */
  DX = op_adc16(DX, 0x0);  /* 191e adc dx, 0 */
  WR16(DS,0xaf2e,DX);  /* 1921 mov word ptr [0xaf2e], dx */
  WR16(DS,0xaf2c,AX);  /* 1925 mov word ptr [0xaf2c], ax */
  CYC(9); CALLF(fn_06c6_0897, 0x192d, SEG(0x06c6));  /* 1928 lcall 0x6c6, 0x897 */
  CYC(1); goto L_19e9;  /* 192d jmp 0x19e9 */
 L_1930:
  AX = op_xor16(AX, AX);  /* 1930 xor ax, ax */
  PUSH(AX);  /* 1932 push ax */
  AX = 0x2710;  /* 1933 mov ax, 0x2710 */
  PUSH(AX);  /* 1936 push ax */
  CYC(5); CALLF(fn_0a46_01b6, 0x193c, SEG(0x06c6));  /* 1937 lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 193c add sp, 4 */
  CYC(2); CALLF(fn_06c6_1c6a, 0x1944, SEG(0x06c6));  /* 193f lcall 0x6c6, 0x1c6a */
  CYC(1); goto L_19e9;  /* 1944 jmp 0x19e9 */
 L_1947:
  op_sub16(RD16(DS,0x9fa0), 0x0);  /* 1947 cmp word ptr [0x9fa0], 0 */
  CYC(2); if (ZF) { goto L_197c; }  /* 194c je 0x197c */
  AX = 0x17;  /* 194e mov ax, 0x17 */
  PUSH(AX);  /* 1951 push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x1957, SEG(0x06c6));  /* 1952 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1957 inc sp */
  SP = op_inc16(SP);  /* 1958 inc sp */
  CYC(3); CALLF(fn_06c6_1bc8, 0x195e, SEG(0x06c6));  /* 1959 lcall 0x6c6, 0x1bc8 */
  AX = op_xor16(AX, AX);  /* 195e xor ax, ax */
  PUSH(AX);  /* 1960 push ax */
  AX = 0x4e20;  /* 1961 mov ax, 0x4e20 */
  PUSH(AX);  /* 1964 push ax */
  CYC(5); CALLF(fn_0a46_01b6, 0x196a, SEG(0x06c6));  /* 1965 lcall 0xa46, 0x1b6 */
  SP = (uint16_t)(SP + 0x4);  /* 196a add sp, 4 */
  AX = op_xor16(AX, AX);  /* 196d xor ax, ax */
  PUSH(AX);  /* 196f push ax */
  AX = 0x7d0;  /* 1970 mov ax, 0x7d0 */
  PUSH(AX);  /* 1973 push ax */
  CYC(6); CALLF(fn_0a46_0216, 0x1979, SEG(0x06c6));  /* 1974 lcall 0xa46, 0x216 */
  SP = op_add16(SP, 0x4);  /* 1979 add sp, 4 */
  CYC(1);
 L_197c:
  AX = 0x16;  /* 197c mov ax, 0x16 */
  PUSH(AX);  /* 197f push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x1985, SEG(0x06c6));  /* 1980 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 1985 inc sp */
  SP = op_inc16(SP);  /* 1986 inc sp */
  CYC(3); CALLF(fn_06c6_1c6a, 0x198c, SEG(0x06c6));  /* 1987 lcall 0x6c6, 0x1c6a */
  CYC(1); goto L_19e9;  /* 198c jmp 0x19e9 */
 L_198e:
  op_sub16(RD16(DS,0x9fae), 0x0);  /* 198e cmp word ptr [0x9fae], 0 */
  CYC(2); if (ZF) { goto L_19c3; }  /* 1993 je 0x19c3 */
  AX = 0x17;  /* 1995 mov ax, 0x17 */
  PUSH(AX);  /* 1998 push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x199e, SEG(0x06c6));  /* 1999 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 199e inc sp */
  SP = op_inc16(SP);  /* 199f inc sp */
  CYC(3); CALLF(fn_06c6_1bf5, 0x19a5, SEG(0x06c6));  /* 19a0 lcall 0x6c6, 0x1bf5 */
  AX = op_xor16(AX, AX);  /* 19a5 xor ax, ax */
  PUSH(AX);  /* 19a7 push ax */
  AX = 0x4e20;  /* 19a8 mov ax, 0x4e20 */
  PUSH(AX);  /* 19ab push ax */
  CYC(5); CALLF(fn_0a46_01b6, 0x19b1, SEG(0x06c6));  /* 19ac lcall 0xa46, 0x1b6 */
  SP = (uint16_t)(SP + 0x4);  /* 19b1 add sp, 4 */
  AX = op_xor16(AX, AX);  /* 19b4 xor ax, ax */
  PUSH(AX);  /* 19b6 push ax */
  AX = 0x7d0;  /* 19b7 mov ax, 0x7d0 */
  PUSH(AX);  /* 19ba push ax */
  CYC(6); CALLF(fn_0a46_0216, 0x19c0, SEG(0x06c6));  /* 19bb lcall 0xa46, 0x216 */
  SP = op_add16(SP, 0x4);  /* 19c0 add sp, 4 */
  CYC(1);
 L_19c3:
  AX = 0x17;  /* 19c3 mov ax, 0x17 */
  PUSH(AX);  /* 19c6 push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x19cc, SEG(0x06c6));  /* 19c7 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 19cc inc sp */
  SP = op_inc16(SP);  /* 19cd inc sp */
  CYC(3); CALLF(fn_06c6_1c6a, 0x19d3, SEG(0x06c6));  /* 19ce lcall 0x6c6, 0x1c6a */
  CYC(1); goto L_19e9;  /* 19d3 jmp 0x19e9 */
 L_19d5:
  AX = op_xor16(AX, AX);  /* 19d5 xor ax, ax */
  PUSH(AX);  /* 19d7 push ax */
  AX = 0x2710;  /* 19d8 mov ax, 0x2710 */
  PUSH(AX);  /* 19db push ax */
  CYC(5); CALLF(fn_0a46_01b6, 0x19e1, SEG(0x06c6));  /* 19dc lcall 0xa46, 0x1b6 */
  SP = op_add16(SP, 0x4);  /* 19e1 add sp, 4 */
  CYC(2); CALLF(fn_06c6_1c6a, 0x19e9, SEG(0x06c6));  /* 19e4 lcall 0x6c6, 0x1c6a */
 L_19e9:
  DI = POP();  /* 19e9 pop di */
  SI = POP();  /* 19ea pop si */
  BP = POP();  /* 19eb pop bp */
  CYC(4); RETF();  /* 19ec retf  */
}

void fn_06c6_19ed(void) {
  FN_ENTER(0x06c619edu);
  PUSH(BP);  /* 19ed push bp */
  BP = SP;  /* 19ee mov bp, sp */
  AX = RD16(SS,(uint16_t)(BP + 0x6));  /* 19f0 mov ax, word ptr [bp + 6] */
  /* 19f3 cmp ax, word ptr [0xa05e]  -- folded into the jump below */
  CYC(5); if ((int16_t)AX >= (int16_t)RD16(DS,0xa05e)) { goto L_1a1a; }  /* 19f7 jge 0x1a1a */
  op_sub16(RD16(DS,0xaefa), 0x0);  /* 19f9 cmp word ptr [0xaefa], 0 */
  CYC(2); if (ZF) { goto L_1a3b; }  /* 19fe je 0x1a3b */
  CYC(1); CALLF(fn_06c6_1c22, 0x1a05, SEG(0x06c6));  /* 1a00 lcall 0x6c6, 0x1c22 */
  AX = 0x5;  /* 1a05 mov ax, 5 */
  PUSH(AX);  /* 1a08 push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x1a0e, SEG(0x06c6));  /* 1a09 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1a0e inc sp */
  SP = op_inc16(SP);  /* 1a0f inc sp */
  CYC(3); CALLF(fn_056e_014e, 0x1a15, SEG(0x06c6));  /* 1a10 lcall 0x56e, 0x14e */
  AX = 0x1;  /* 1a15 mov ax, 1 */
  BP = POP();  /* 1a18 pop bp */
  CYC(3); RETF();  /* 1a19 retf  */
 L_1a1a:
  op_sub16(RD16(DS,0xaefc), 0x0);  /* 1a1a cmp word ptr [0xaefc], 0 */
  CYC(2); if (ZF) { goto L_1a3b; }  /* 1a1f je 0x1a3b */
  CYC(1); CALLF(fn_06c6_1c46, 0x1a26, SEG(0x06c6));  /* 1a21 lcall 0x6c6, 0x1c46 */
  AX = 0x5;  /* 1a26 mov ax, 5 */
  PUSH(AX);  /* 1a29 push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x1a2f, SEG(0x06c6));  /* 1a2a lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1a2f inc sp */
  SP = op_inc16(SP);  /* 1a30 inc sp */
  CYC(3); CALLF(fn_056e_01fb, 0x1a36, SEG(0x06c6));  /* 1a31 lcall 0x56e, 0x1fb */
  AX = 0x1;  /* 1a36 mov ax, 1 */
  BP = POP();  /* 1a39 pop bp */
  CYC(3); RETF();  /* 1a3a retf  */
 L_1a3b:
  AX = op_xor16(AX, AX);  /* 1a3b xor ax, ax */
  BP = POP();  /* 1a3d pop bp */
  CYC(3); RETF();  /* 1a3e retf  */
}

void fn_06c6_1a3f(void) {
  FN_ENTER(0x06c61a3fu);
  PUSH(BP);  /* 1a3f push bp */
  BP = SP;  /* 1a40 mov bp, sp */
  PUSH(SI);  /* 1a42 push si */
  SI = RD16(SS,(uint16_t)(BP + 0x6));  /* 1a43 mov si, word ptr [bp + 6] */
  AX = RD16(DS,0xa2c0);  /* 1a46 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 1a49 cmp ax, word ptr [0xa2be] */
  CYC(7); if ((SF!=OF)) { goto L_1a52; }  /* 1a4d jl 0x1a52 */
  SI = POP();  /* 1a4f pop si */
  BP = POP();  /* 1a50 pop bp */
  CYC(3); RETF();  /* 1a51 retf  */
 L_1a52:
  AX = op_xor16(AX, AX);  /* 1a52 xor ax, ax */
  PUSH(AX);  /* 1a54 push ax */
  AX = 0x4e20;  /* 1a55 mov ax, 0x4e20 */
  PUSH(AX);  /* 1a58 push ax */
  CYC(5); CALLF(fn_0a46_01b6, 0x1a5e, SEG(0x06c6));  /* 1a59 lcall 0xa46, 0x1b6 */
  SP = (uint16_t)(SP + 0x4);  /* 1a5e add sp, 4 */
  SI = op_or16(SI, SI);  /* 1a61 or si, si */
  CYC(3); if (ZF) { goto L_1a68; }  /* 1a63 je 0x1a68 */
  CYC(1); goto L_1aeb;  /* 1a65 jmp 0x1aeb */
 L_1a68:
  op_sub16(RD16(DS,0xaf26), 0x0);  /* 1a68 cmp word ptr [0xaf26], 0 */
  CYC(2); if (ZF) { goto L_1aeb; }  /* 1a6d je 0x1aeb */
  AX = 0x14;  /* 1a6f mov ax, 0x14 */
  PUSH(AX);  /* 1a72 push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x1a78, SEG(0x06c6));  /* 1a73 lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1a78 inc sp */
  SP = op_inc16(SP);  /* 1a79 inc sp */
  CYC(3); CALLF(fn_0a46_11be, 0x1a7f, SEG(0x06c6));  /* 1a7a lcall 0xa46, 0x11be */
  AX = 0x1;  /* 1a7f mov ax, 1 */
  WR16(DS,0xaf28,AX);  /* 1a82 mov word ptr [0xaf28], ax */
  WR16(DS,0xaf26,0x0);  /* 1a85 mov word ptr [0xaf26], 0 */
  BX = 0;  /* 1a8b xor bx, bx */
  DX = (AX & 0x8000) ? 0xFFFF : 0;  /* 1a8d cdq  */
  WR16(DS,0x9e10,DX);  /* 1a8e mov word ptr [0x9e10], dx */
  WR16(DS,0x9e0e,BX);  /* 1a92 mov word ptr [0x9e0e], bx */
  WR16(DS,0xa078,(uint16_t)(RD16(DS,0xa078) + 1));  /* 1a96 inc word ptr [0xa078] */
  CX = RD16(DS,0x198c);  /* 1a9a mov cx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1a9e mov ax, word ptr [0x198a] */
  WR16(DS,0x8f7a,CX);  /* 1aa1 mov word ptr [0x8f7a], cx */
  WR16(DS,0x8f78,AX);  /* 1aa5 mov word ptr [0x8f78], ax */
  CX = RD16(DS,0x198c);  /* 1aa8 mov cx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1aac mov ax, word ptr [0x198a] */
  WR16(DS,0x96c6,CX);  /* 1aaf mov word ptr [0x96c6], cx */
  WR16(DS,0x96c4,AX);  /* 1ab3 mov word ptr [0x96c4], ax */
  AX = RD16(DS,0xaf22);  /* 1ab6 mov ax, word ptr [0xaf22] */
  AX = op_or16(AX, RD16(DS,0xaf20));  /* 1ab9 or ax, word ptr [0xaf20] */
  CYC(19); if (ZF) { goto L_1add; }  /* 1abd je 0x1add */
  op_sub16(RD16(DS,0xaf3c), 0x0);  /* 1abf cmp word ptr [0xaf3c], 0 */
  CYC(2); if (ZF) { goto L_1add; }  /* 1ac4 je 0x1add */
  AX = 0x4;  /* 1ac6 mov ax, 4 */
  PUSH(AX);  /* 1ac9 push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x1acf, SEG(0x06c6));  /* 1aca lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 1acf inc sp */
  SP = (uint16_t)(SP + 1);  /* 1ad0 inc sp */
  WR16(DS,0xaf20,0x0);  /* 1ad1 mov word ptr [0xaf20], 0 */
  WR16(DS,0xaf22,0x0);  /* 1ad7 mov word ptr [0xaf22], 0 */
  CYC(4);
 L_1add:
  AX = RD16(DS,0xa078);  /* 1add mov ax, word ptr [0xa078] */
  AX = op_dec16(AX);  /* 1ae0 dec ax */
  PUSH(AX);  /* 1ae1 push ax */
  CYC(4); CALLF(fn_08c7_0002, 0x1ae7, SEG(0x06c6));  /* 1ae2 lcall 0x8c7, 2 */
  SP = (uint16_t)(SP + 1);  /* 1ae7 inc sp */
  SP = op_inc16(SP);  /* 1ae8 inc sp */
  CYC(3); goto L_1b4d;  /* 1ae9 jmp 0x1b4d */
 L_1aeb:
  /* 1aeb cmp si, 2  -- folded into the jump below */
  CYC(2); if (SI != 0x2) { goto L_1b1d; }  /* 1aee jne 0x1b1d */
  AX = RD16(DS,0xaf00);  /* 1af0 mov ax, word ptr [0xaf00] */
  AX = op_or16(AX, RD16(DS,0xaefe));  /* 1af3 or ax, word ptr [0xaefe] */
  CYC(3); if (ZF) { goto L_1b1d; }  /* 1af7 je 0x1b1d */
  AX = 0x14;  /* 1af9 mov ax, 0x14 */
  PUSH(AX);  /* 1afc push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x1b02, SEG(0x06c6));  /* 1afd lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1b02 inc sp */
  SP = op_inc16(SP);  /* 1b03 inc sp */
  AX = 0x7;  /* 1b04 mov ax, 7 */
  PUSH(AX);  /* 1b07 push ax */
  CYC(5); CALLF(fn_05e4_0002, 0x1b0d, SEG(0x06c6));  /* 1b08 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1b0d inc sp */
  SP = op_inc16(SP);  /* 1b0e inc sp */
  WR16(DS,0xaefe,0xffff);  /* 1b0f mov word ptr [0xaefe], 0xffff */
  WR16(DS,0xaf00,0xffff);  /* 1b15 mov word ptr [0xaf00], 0xffff */
  CYC(5); goto L_1b4d;  /* 1b1b jmp 0x1b4d */
 L_1b1d:
  op_sub16(SI, 0x1);  /* 1b1d cmp si, 1 */
  CYC(2); if (!ZF) { goto L_1b4d; }  /* 1b20 jne 0x1b4d */
  AX = RD16(DS,0xaf38);  /* 1b22 mov ax, word ptr [0xaf38] */
  AX = op_or16(AX, RD16(DS,0xaf36));  /* 1b25 or ax, word ptr [0xaf36] */
  CYC(3); if (ZF) { goto L_1b4d; }  /* 1b29 je 0x1b4d */
  AX = 0x14;  /* 1b2b mov ax, 0x14 */
  PUSH(AX);  /* 1b2e push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x1b34, SEG(0x06c6));  /* 1b2f lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1b34 inc sp */
  SP = op_inc16(SP);  /* 1b35 inc sp */
  AX = 0x8;  /* 1b36 mov ax, 8 */
  PUSH(AX);  /* 1b39 push ax */
  CYC(5); CALLF(fn_05e4_0002, 0x1b3f, SEG(0x06c6));  /* 1b3a lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1b3f inc sp */
  SP = op_inc16(SP);  /* 1b40 inc sp */
  WR16(DS,0xaf36,0xffff);  /* 1b41 mov word ptr [0xaf36], 0xffff */
  WR16(DS,0xaf38,0xffff);  /* 1b47 mov word ptr [0xaf38], 0xffff */
  CYC(4);
 L_1b4d:
  CYC(1); CALLF(fn_06c6_1c6a, 0x1b52, SEG(0x06c6));  /* 1b4d lcall 0x6c6, 0x1c6a */
  SI = POP();  /* 1b52 pop si */
  BP = POP();  /* 1b53 pop bp */
  CYC(3); RETF();  /* 1b54 retf  */
}

void fn_06c6_1b55(void) {
  FN_ENTER(0x06c61b55u);
  PUSH(BP);  /* 1b55 push bp */
  BP = SP;  /* 1b56 mov bp, sp */
  AX = RD16(DS,0xa2c0);  /* 1b58 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 1b5b cmp ax, word ptr [0xa2be] */
  CYC(5); if ((SF!=OF)) { goto L_1b63; }  /* 1b5f jl 0x1b63 */
  BP = POP();  /* 1b61 pop bp */
  CYC(2); RETF();  /* 1b62 retf  */
 L_1b63:
  /* 1b63 cmp word ptr [bp + 6], 2  -- folded into the jump below */
  CYC(2); if (RD16(SS,(uint16_t)(BP + 0x6)) != 0x2) { goto L_1b90; }  /* 1b67 jne 0x1b90 */
  AX = RD16(DS,0xaf00);  /* 1b69 mov ax, word ptr [0xaf00] */
  AX = op_or16(AX, RD16(DS,0xaefe));  /* 1b6c or ax, word ptr [0xaefe] */
  CYC(3); if (ZF) { goto L_1b90; }  /* 1b70 je 0x1b90 */
  CYC(1); CALLF(fn_0a46_127f, 0x1b77, SEG(0x06c6));  /* 1b72 lcall 0xa46, 0x127f */
  AX = 0x7;  /* 1b77 mov ax, 7 */
  PUSH(AX);  /* 1b7a push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x1b80, SEG(0x06c6));  /* 1b7b lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 1b80 inc sp */
  SP = op_inc16(SP);  /* 1b81 inc sp */
  WR16(DS,0xaefe,0x0);  /* 1b82 mov word ptr [0xaefe], 0 */
  WR16(DS,0xaf00,0x0);  /* 1b88 mov word ptr [0xaf00], 0 */
  CYC(5); goto L_1bbb;  /* 1b8e jmp 0x1bbb */
 L_1b90:
  op_sub16(RD16(SS,(uint16_t)(BP + 0x6)), 0x1);  /* 1b90 cmp word ptr [bp + 6], 1 */
  CYC(2); if (!ZF) { goto L_1bbb; }  /* 1b94 jne 0x1bbb */
  AX = RD16(DS,0xaf38);  /* 1b96 mov ax, word ptr [0xaf38] */
  AX = op_or16(AX, RD16(DS,0xaf36));  /* 1b99 or ax, word ptr [0xaf36] */
  CYC(3); if (ZF) { goto L_1bbb; }  /* 1b9d je 0x1bbb */
  CYC(1); CALLF(fn_0a46_02c0, 0x1ba4, SEG(0x06c6));  /* 1b9f lcall 0xa46, 0x2c0 */
  AX = 0x8;  /* 1ba4 mov ax, 8 */
  PUSH(AX);  /* 1ba7 push ax */
  CYC(3); CALLF(fn_05e4_00ca, 0x1bad, SEG(0x06c6));  /* 1ba8 lcall 0x5e4, 0xca */
  SP = (uint16_t)(SP + 1);  /* 1bad inc sp */
  SP = op_inc16(SP);  /* 1bae inc sp */
  WR16(DS,0xaf36,0x0);  /* 1baf mov word ptr [0xaf36], 0 */
  WR16(DS,0xaf38,0x0);  /* 1bb5 mov word ptr [0xaf38], 0 */
  CYC(4);
 L_1bbb:
  AX = 0x6;  /* 1bbb mov ax, 6 */
  PUSH(AX);  /* 1bbe push ax */
  CYC(3); CALLF(fn_11b2_0639, 0x1bc4, SEG(0x06c6));  /* 1bbf lcall 0x11b2, 0x639 */
  SP = (uint16_t)(SP + 1);  /* 1bc4 inc sp */
  SP = op_inc16(SP);  /* 1bc5 inc sp */
  BP = POP();  /* 1bc6 pop bp */
  CYC(4); RETF();  /* 1bc7 retf  */
}

void fn_06c6_1bc8(void) {
  FN_ENTER(0x06c61bc8u);
  PUSH(BP);  /* 1bc8 push bp */
  BP = SP;  /* 1bc9 mov bp, sp */
  AX = RD16(DS,0xa2c0);  /* 1bcb mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 1bce cmp ax, word ptr [0xa2be] */
  CYC(5); if ((SF!=OF)) { goto L_1bd6; }  /* 1bd2 jl 0x1bd6 */
  BP = POP();  /* 1bd4 pop bp */
  CYC(2); RETF();  /* 1bd5 retf  */
 L_1bd6:
  AX = 0x15;  /* 1bd6 mov ax, 0x15 */
  PUSH(AX);  /* 1bd9 push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x1bdf, SEG(0x06c6));  /* 1bda lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1bdf inc sp */
  SP = op_inc16(SP);  /* 1be0 inc sp */
  WR16(DS,0xaefa,0x1);  /* 1be1 mov word ptr [0xaefa], 1 */
  WR16(DS,0xaf0e,0x0);  /* 1be7 mov word ptr [0xaf0e], 0 */
  WR16(DS,0xaf10,0x0);  /* 1bed mov word ptr [0xaf10], 0 */
  BP = POP();  /* 1bf3 pop bp */
  CYC(7); RETF();  /* 1bf4 retf  */
}

void fn_06c6_1bf5(void) {
  FN_ENTER(0x06c61bf5u);
  PUSH(BP);  /* 1bf5 push bp */
  BP = SP;  /* 1bf6 mov bp, sp */
  AX = RD16(DS,0xa2c0);  /* 1bf8 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 1bfb cmp ax, word ptr [0xa2be] */
  CYC(5); if ((SF!=OF)) { goto L_1c03; }  /* 1bff jl 0x1c03 */
  BP = POP();  /* 1c01 pop bp */
  CYC(2); RETF();  /* 1c02 retf  */
 L_1c03:
  AX = 0x18;  /* 1c03 mov ax, 0x18 */
  PUSH(AX);  /* 1c06 push ax */
  CYC(3); CALLF(fn_05e4_0002, 0x1c0c, SEG(0x06c6));  /* 1c07 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1c0c inc sp */
  SP = op_inc16(SP);  /* 1c0d inc sp */
  WR16(DS,0xaefc,0x1);  /* 1c0e mov word ptr [0xaefc], 1 */
  WR16(DS,0xaf12,0x0);  /* 1c14 mov word ptr [0xaf12], 0 */
  WR16(DS,0xaf14,0x0);  /* 1c1a mov word ptr [0xaf14], 0 */
  BP = POP();  /* 1c20 pop bp */
  CYC(7); RETF();  /* 1c21 retf  */
}

void fn_06c6_1c22(void) {
  FN_ENTER(0x06c61c22u);
  PUSH(BP);  /* 1c22 push bp */
  BP = SP;  /* 1c23 mov bp, sp */
  AX = RD16(DS,0xa2c0);  /* 1c25 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 1c28 cmp ax, word ptr [0xa2be] */
  CYC(5); if ((SF!=OF)) { goto L_1c30; }  /* 1c2c jl 0x1c30 */
  BP = POP();  /* 1c2e pop bp */
  CYC(2); RETF();  /* 1c2f retf  */
 L_1c30:
  DX = RD16(DS,0x198c);  /* 1c30 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1c34 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0xdc);  /* 1c37 add ax, 0xdc */
  DX = op_adc16(DX, 0x0);  /* 1c3a adc dx, 0 */
  WR16(DS,0xaf10,DX);  /* 1c3d mov word ptr [0xaf10], dx */
  WR16(DS,0xaf0e,AX);  /* 1c41 mov word ptr [0xaf0e], ax */
  BP = POP();  /* 1c44 pop bp */
  CYC(8); RETF();  /* 1c45 retf  */
}

void fn_06c6_1c46(void) {
  FN_ENTER(0x06c61c46u);
  PUSH(BP);  /* 1c46 push bp */
  BP = SP;  /* 1c47 mov bp, sp */
  AX = RD16(DS,0xa2c0);  /* 1c49 mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 1c4c cmp ax, word ptr [0xa2be] */
  CYC(5); if ((SF!=OF)) { goto L_1c54; }  /* 1c50 jl 0x1c54 */
  BP = POP();  /* 1c52 pop bp */
  CYC(2); RETF();  /* 1c53 retf  */
 L_1c54:
  DX = RD16(DS,0x198c);  /* 1c54 mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 1c58 mov ax, word ptr [0x198a] */
  AX = op_add16(AX, 0xdc);  /* 1c5b add ax, 0xdc */
  DX = op_adc16(DX, 0x0);  /* 1c5e adc dx, 0 */
  WR16(DS,0xaf14,DX);  /* 1c61 mov word ptr [0xaf14], dx */
  WR16(DS,0xaf12,AX);  /* 1c65 mov word ptr [0xaf12], ax */
  BP = POP();  /* 1c68 pop bp */
  CYC(8); RETF();  /* 1c69 retf  */
}

void fn_06c6_1c6a(void) {
  FN_ENTER(0x06c61c6au);
  PUSH(BP);  /* 1c6a push bp */
  BP = SP;  /* 1c6b mov bp, sp */
  AX = RD16(DS,0xa2c0);  /* 1c6d mov ax, word ptr [0xa2c0] */
  op_sub16(AX, RD16(DS,0xa2be));  /* 1c70 cmp ax, word ptr [0xa2be] */
  CYC(5); if ((SF==OF)) { goto L_1c7d; }  /* 1c74 jge 0x1c7d */
  op_sub16(RD16(DS,0xaf02), 0x0);  /* 1c76 cmp word ptr [0xaf02], 0 */
  CYC(2); if (ZF) { goto L_1c7f; }  /* 1c7b je 0x1c7f */
 L_1c7d:
  BP = POP();  /* 1c7d pop bp */
  CYC(2); RETF();  /* 1c7e retf  */
 L_1c7f:
  WR16(DS,0xaf02,0x1);  /* 1c7f mov word ptr [0xaf02], 1 */
  AX = 0x5;  /* 1c85 mov ax, 5 */
  PUSH(AX);  /* 1c88 push ax */
  CYC(4); CALLF(fn_05e4_0002, 0x1c8e, SEG(0x06c6));  /* 1c89 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1c8e inc sp */
  SP = (uint16_t)(SP + 1);  /* 1c8f inc sp */
  AX = RD16(DS,0xaf04);  /* 1c90 mov ax, word ptr [0xaf04] */
  AX = op_add16(AX, 0xe);  /* 1c93 add ax, 0xe */
  PUSH(AX);  /* 1c96 push ax */
  CYC(6); CALLF(fn_05e4_0002, 0x1c9c, SEG(0x06c6));  /* 1c97 lcall 0x5e4, 2 */
  SP = (uint16_t)(SP + 1);  /* 1c9c inc sp */
  SP = op_inc16(SP);  /* 1c9d inc sp */
  BP = POP();  /* 1c9e pop bp */
  CYC(4); RETF();  /* 1c9f retf  */
}

void fn_0890_0000(void) {
  FN_ENTER(0x08900000u);
  PUSH(BP);  /* 0000 push bp */
  BP = SP;  /* 0001 mov bp, sp */
  CYC(3); CALLF(fn_0a46_0f59, 0x0008, SEG(0x0890));  /* 0003 lcall 0xa46, 0xf59 */
  BP = POP();  /* 0008 pop bp */
  CYC(2); RETF();  /* 0009 retf  */
}

void fn_0890_000a(void) {
  FN_ENTER(0x0890000au);
  PUSH(BP);  /* 000a push bp */
  BP = SP;  /* 000b mov bp, sp */
  CYC(3); CALLF(fn_0890_01e4, 0x0012, SEG(0x0890));  /* 000d lcall 0x890, 0x1e4 */
  CYC(1); CALLF(fn_0890_02b9, 0x0017, SEG(0x0890));  /* 0012 lcall 0x890, 0x2b9 */
  BP = POP();  /* 0017 pop bp */
  CYC(2); RETF();  /* 0018 retf  */
}

void fn_0890_0019(void) {
  FN_ENTER(0x08900019u);
  PUSH(BP);  /* 0019 push bp */
  BP = SP;  /* 001a mov bp, sp */
  SP = (uint16_t)(SP - 0x18);  /* 001c sub sp, 0x18 */
  PUSH(SI);  /* 001f push si */
  PUSH(DI);  /* 0020 push di */
  AX = RD16(DS,0x22f8);  /* 0021 mov ax, word ptr [0x22f8] */
  /* 0024 cmp ax, word ptr [0xa2b2]  -- folded into the jump below */
  CYC(8); if ((int16_t)AX > (int16_t)RD16(DS,0xa2b2)) { goto L_0036; }  /* 0028 jg 0x36 */
  WR16(DS,0x22f8,(uint16_t)(RD16(DS,0x22f8) + 1));  /* 002a inc word ptr [0x22f8] */
  AX = op_xor16(AX, AX);  /* 002e xor ax, ax */
  DI = POP();  /* 0030 pop di */
  SI = POP();  /* 0031 pop si */
  SP = BP;  /* 0032 mov sp, bp */
  BP = POP();  /* 0034 pop bp */
  CYC(7); RETF();  /* 0035 retf  */
 L_0036:
  AX = op_xor16(AX, AX);  /* 0036 xor ax, ax */
  WR16(DS,0x22f8,AX);  /* 0038 mov word ptr [0x22f8], ax */
  CYC(3); CALLF(fn_0a3a_000c, 0x0040, SEG(0x0890));  /* 003b lcall 0xa3a, 0xc */
  CYC(1); CALLF(fn_0559_000a, 0x0045, SEG(0x0890));  /* 0040 lcall 0x559, 0xa */
  CYC(1); CALLF(fn_0520_0004, 0x004a, SEG(0x0890));  /* 0045 lcall 0x520, 4 */
  CYC(1); CALLF(fn_05c0_0004, 0x004f, SEG(0x0890));  /* 004a lcall 0x5c0, 4 */
  CYC(1); CALLF(fn_06c6_0a12, 0x0054, SEG(0x0890));  /* 004f lcall 0x6c6, 0xa12 */
  WR16(SS,(uint16_t)(BP - 0x6),0x0);  /* 0054 mov word ptr [bp - 6], 0 */
  WR16(SS,(uint16_t)(BP - 0x18),0x0);  /* 0059 mov word ptr [bp - 0x18], 0 */
  op_sub16(RD16(DS,0xa078), 0x0);  /* 005e cmp word ptr [0xa078], 0 */
  CYC(4); if ((ZF||SF!=OF)) { goto L_00c3; }  /* 0063 jle 0xc3 */
  WR16(SS,(uint16_t)(BP - 0x4),0xa094);  /* 0065 mov word ptr [bp - 4], 0xa094 */
  CYC(1);
 L_006a:
  BX = RD16(SS,(uint16_t)(BP - 0x4));  /* 006a mov bx, word ptr [bp - 4] */
  op_sub16(RD16(DS,(uint16_t)(BX - 0x1a)), 0x0);  /* 006d cmp word ptr [bx - 0x1a], 0 */
  CYC(3); if (ZF) { goto L_007a; }  /* 0071 je 0x7a */
  op_sub16(RD16(DS,0x0216), 0x0);  /* 0073 cmp word ptr [0x216], 0 */
  CYC(2); if (ZF) { goto L_00b3; }  /* 0078 je 0xb3 */
 L_007a:
  SI = 0xa062;  /* 007a mov si, 0xa062 */
  AX = SS;  /* 007d mov ax, ss */
  ES = AX;  /* 007f mov es, ax */
  DI = (uint16_t)(BP - 0x16);  /* 0081 lea di, [bp - 0x16] */
  CYC(5); str_movs16(0, DS);  /* 0084 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0085 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0086 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0087 movsw word ptr es:[di], word ptr [si] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 0088 push word ptr [bx + 2] */
  PUSH(RD16(DS,BX));  /* 008b push word ptr [bx] */
  PUSH(SS);  /* 008d push ss */
  AX = (uint16_t)(BP - 0x16);  /* 008e lea ax, [bp - 0x16] */
  PUSH(AX);  /* 0091 push ax */
  CYC(6); CALLF(fn_138e_0562, 0x0097, SEG(0x0890));  /* 0092 lcall 0x138e, 0x562 */
  SP = (uint16_t)(SP + 0x8);  /* 0097 add sp, 8 */
  BX = (uint16_t)(BP - 0x10);  /* 009a lea bx, [bp - 0x10] */
  CX = 0x4;  /* 009d mov cx, 4 */
  CYC(3);
 L_00a0:
  PUSH(RD16(SS,BX));  /* 00a0 push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 00a3 sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_00a0; }  /* 00a6 loop 0xa0 */
  CYC(1); CALLF(fn_0a30_0006, 0x00ad, SEG(0x0890));  /* 00a8 lcall 0xa30, 6 */
  SP = (uint16_t)(SP + 0x8);  /* 00ad add sp, 8 */
  WR16(SS,(uint16_t)(BP - 0x6),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x6)) + 1));  /* 00b0 inc word ptr [bp - 6] */
  CYC(2);
 L_00b3:
  WR16(SS,(uint16_t)(BP - 0x4),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x4)) + 0x4a));  /* 00b3 add word ptr [bp - 4], 0x4a */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x18)) + 1));  /* 00b7 inc word ptr [bp - 0x18] */
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 00ba mov ax, word ptr [bp - 0x18] */
  op_sub16(AX, RD16(DS,0xa078));  /* 00bd cmp ax, word ptr [0xa078] */
  CYC(5); if ((SF!=OF)) { POLL(); goto L_006a; }  /* 00c1 jl 0x6a */
 L_00c3:
  CYC(1); CALLF(fn_0890_01e4, 0x00c8, SEG(0x0890));  /* 00c3 lcall 0x890, 0x1e4 */
  PUSH(RD16(SS,(uint16_t)(BP - 0x6)));  /* 00c8 push word ptr [bp - 6] */
  CYC(2); CALLF(fn_0a30_0066, 0x00d0, SEG(0x0890));  /* 00cb lcall 0xa30, 0x66 */
  SP = (uint16_t)(SP + 1);  /* 00d0 inc sp */
  SP = op_inc16(SP);  /* 00d1 inc sp */
  CYC(3); CALLF(fn_031c_02a0, 0x00d7, SEG(0x0890));  /* 00d2 lcall 0x31c, 0x2a0 */
  AX = 0;  /* 00d7 xor ax, ax */
  WR16(SS,(uint16_t)(BP - 0x18),AX);  /* 00d9 mov word ptr [bp - 0x18], ax */
  op_sub16(RD16(DS,0xa078), AX);  /* 00dc cmp word ptr [0xa078], ax */
  CYC(4); if ((!ZF&&SF==OF)) { goto L_00e5; }  /* 00e0 jg 0xe5 */
  CYC(1); goto L_01ae;  /* 00e2 jmp 0x1ae */
 L_00e5:
  WR16(SS,(uint16_t)(BP - 0x2),0xa092);  /* 00e5 mov word ptr [bp - 2], 0xa092 */
  CYC(1);
 L_00ea:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 00ea mov bx, word ptr [bp - 2] */
  op_sub16(RD16(DS,(uint16_t)(BX - 0x18)), 0x0);  /* 00ed cmp word ptr [bx - 0x18], 0 */
  CYC(3); if (ZF) { goto L_00fd; }  /* 00f1 je 0xfd */
  op_sub16(RD16(DS,0x0216), 0x0);  /* 00f3 cmp word ptr [0x216], 0 */
  CYC(2); if (!ZF) { goto L_00fd; }  /* 00f8 jne 0xfd */
  CYC(1); goto L_018d;  /* 00fa jmp 0x18d */
 L_00fd:
  PUSH(RD16(SS,(uint16_t)(BP - 0x18)));  /* 00fd push word ptr [bp - 0x18] */
  CYC(2); CALLF(fn_0890_0255, 0x0105, SEG(0x0890));  /* 0100 lcall 0x890, 0x255 */
  SP = (uint16_t)(SP + 1);  /* 0105 inc sp */
  SP = (uint16_t)(SP + 1);  /* 0106 inc sp */
  SI = 0xa062;  /* 0107 mov si, 0xa062 */
  AX = SS;  /* 010a mov ax, ss */
  ES = AX;  /* 010c mov es, ax */
  DI = (uint16_t)(BP - 0xe);  /* 010e lea di, [bp - 0xe] */
  CYC(7); str_movs16(0, DS);  /* 0111 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0112 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0113 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0114 movsw word ptr es:[di], word ptr [si] */
  DI = op_sub16(DI, 0x8);  /* 0115 sub di, 8 */
  CX = ES;  /* 0118 mov cx, es */
  SI = DI;  /* 011a mov si, di */
  AX = SS;  /* 011c mov ax, ss */
  ES = AX;  /* 011e mov es, ax */
  DI = (uint16_t)(BP - 0x16);  /* 0120 lea di, [bp - 0x16] */
  PUSH(DS);  /* 0123 push ds */
  DS = CX;  /* 0124 mov ds, cx */
  CYC(9); str_movs16(0, DS);  /* 0126 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0127 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0128 movsw word ptr es:[di], word ptr [si] */
  CYC(1); str_movs16(0, DS);  /* 0129 movsw word ptr es:[di], word ptr [si] */
  DS = POP();  /* 012a pop ds */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 012b mov bx, word ptr [bp - 2] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x4)));  /* 012e push word ptr [bx + 4] */
  PUSH(RD16(DS,(uint16_t)(BX + 0x2)));  /* 0131 push word ptr [bx + 2] */
  PUSH(SS);  /* 0134 push ss */
  AX = (uint16_t)(BP - 0x16);  /* 0135 lea ax, [bp - 0x16] */
  PUSH(AX);  /* 0138 push ax */
  CYC(8); CALLF(fn_138e_0562, 0x013e, SEG(0x0890));  /* 0139 lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 013e add sp, 8 */
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 0141 mov bx, word ptr [bp - 2] */
  PUSH(RD16(DS,BX));  /* 0144 push word ptr [bx] */
  PUSH(RD16(DS,(uint16_t)(BX - 0x2)));  /* 0146 push word ptr [bx - 2] */
  PUSH(SS);  /* 0149 push ss */
  AX = (uint16_t)(BP - 0xe);  /* 014a lea ax, [bp - 0xe] */
  PUSH(AX);  /* 014d push ax */
  CYC(8); CALLF(fn_138e_0562, 0x0153, SEG(0x0890));  /* 014e lcall 0x138e, 0x562 */
  SP = op_add16(SP, 0x8);  /* 0153 add sp, 8 */
  PUSH(SS);  /* 0156 push ss */
  AX = (uint16_t)(BP - 0x16);  /* 0157 lea ax, [bp - 0x16] */
  PUSH(AX);  /* 015a push ax */
  PUSH(SS);  /* 015b push ss */
  BX = (uint16_t)(BP - 0xe);  /* 015c lea bx, [bp - 0xe] */
  PUSH(BX);  /* 015f push bx */
  PUSH(SS);  /* 0160 push ss */
  PUSH(AX);  /* 0161 push ax */
  CYC(10); CALLF(fn_138e_057f, 0x0167, SEG(0x0890));  /* 0162 lcall 0x138e, 0x57f */
  SP = (uint16_t)(SP + 0xc);  /* 0167 add sp, 0xc */
  BX = (uint16_t)(BP - 0x10);  /* 016a lea bx, [bp - 0x10] */
  CX = 0x4;  /* 016d mov cx, 4 */
  CYC(3);
 L_0170:
  PUSH(RD16(SS,BX));  /* 0170 push word ptr ss:[bx] */
  BX = op_sub16(BX, 0x2);  /* 0173 sub bx, 2 */
  CYC(3); if (--CX) { POLL(); goto L_0170; }  /* 0176 loop 0x170 */
  CYC(1); CALLF(fn_0a30_0006, 0x017d, SEG(0x0890));  /* 0178 lcall 0xa30, 6 */
  SP = (uint16_t)(SP + 0x8);  /* 017d add sp, 8 */
  AX = 0x1;  /* 0180 mov ax, 1 */
  /* 0183 cmp word ptr [0x216], ax  -- folded into the jump below */
  CYC(4); if ((int16_t)RD16(DS,0x0216) <= (int16_t)AX) { goto L_018d; }  /* 0187 jle 0x18d */
  WR16(DS,0x0216,(uint16_t)(RD16(DS,0x0216) - 1));  /* 0189 dec word ptr [0x216] */
  CYC(1);
 L_018d:
  BX = RD16(SS,(uint16_t)(BP - 0x2));  /* 018d mov bx, word ptr [bp - 2] */
  AX = RD16(DS,(uint16_t)(BX - 0x2));  /* 0190 mov ax, word ptr [bx - 2] */
  WR16(DS,(uint16_t)(BX + 0x2),AX);  /* 0193 mov word ptr [bx + 2], ax */
  AX = RD16(DS,BX);  /* 0196 mov ax, word ptr [bx] */
  WR16(DS,(uint16_t)(BX + 0x4),AX);  /* 0198 mov word ptr [bx + 4], ax */
  WR16(SS,(uint16_t)(BP - 0x2),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x2)) + 0x4a));  /* 019b add word ptr [bp - 2], 0x4a */
  WR16(SS,(uint16_t)(BP - 0x18),(uint16_t)(RD16(SS,(uint16_t)(BP - 0x18)) + 1));  /* 019f inc word ptr [bp - 0x18] */
  AX = RD16(SS,(uint16_t)(BP - 0x18));  /* 01a2 mov ax, word ptr [bp - 0x18] */
  op_sub16(AX, RD16(DS,0xa078));  /* 01a5 cmp ax, word ptr [0xa078] */
  CYC(10); if ((SF==OF)) { goto L_01ae; }  /* 01a9 jge 0x1ae */
  CYC(1); POLL(); goto L_00ea;  /* 01ab jmp 0xea */
 L_01ae:
  CYC(1); CALLF(fn_0890_02b9, 0x01b3, SEG(0x0890));  /* 01ae lcall 0x890, 0x2b9 */
  CYC(1); CALLF(fn_0a30_00a0, 0x01b8, SEG(0x0890));  /* 01b3 lcall 0xa30, 0xa0 */
 L_01b8:
  DX = RD16(DS,0x22f6);  /* 01b8 mov dx, word ptr [0x22f6] */
  AX = RD16(DS,0x22f4);  /* 01bc mov ax, word ptr [0x22f4] */
  op_sub16(DX, RD16(DS,0x198c));  /* 01bf cmp dx, word ptr [0x198c] */
  CYC(4); if ((!ZF&&SF==OF)) { POLL(); goto L_01b8; }  /* 01c3 jg 0x1b8 */
  CYC(1); if ((SF!=OF)) { goto L_01cd; }  /* 01c5 jl 0x1cd */
  op_sub16(AX, RD16(DS,0x198a));  /* 01c7 cmp ax, word ptr [0x198a] */
  CYC(2); if (!CF) { POLL(); goto L_01b8; }  /* 01cb jae 0x1b8 */
 L_01cd:
  DX = RD16(DS,0x198c);  /* 01cd mov dx, word ptr [0x198c] */
  AX = RD16(DS,0x198a);  /* 01d1 mov ax, word ptr [0x198a] */
  WR16(DS,0x22f6,DX);  /* 01d4 mov word ptr [0x22f6], dx */
  WR16(DS,0x22f4,AX);  /* 01d8 mov word ptr [0x22f4], ax */
  AX = 0x1;  /* 01db mov ax, 1 */
  DI = POP();  /* 01de pop di */
  SI = POP();  /* 01df pop si */
  SP = BP;  /* 01e0 mov sp, bp */
  BP = POP();  /* 01e2 pop bp */
  CYC(10); RETF();  /* 01e3 retf  */
}


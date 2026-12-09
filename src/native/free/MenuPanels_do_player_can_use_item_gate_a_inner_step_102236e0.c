/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102236e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_player_can_use_item_gate_a_inner_step_102236e0.h"

uint32_t MenuPanels_do_player_can_use_item_gate_a_inner_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    int64_t q1;
    int64_t q4;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;

    if ((int32_t)arg1 >= 1000) goto L_102236f3;
    eax = 0x3e8u;
L_10223733: ;
    q1 = (int64_t)cow_muls(0x10624dd3u, ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (2)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (0))) * (eax - 0x3e8u));
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 6u);
    t3 = t2 + (t2 >> 0x1fu) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
    return t3;
L_102236f3: ;
    if ((int32_t)arg1 <= 3000) goto L_1022372c;
    eax = 0xbb8u;
L_102236ff: ;
    q4 = (int64_t)cow_muls(0x10624dd3u, ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (4)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (2))) * (eax - 0x7d0u));
    t5 = (uint32_t)((int32_t)cow_qhi(q4) >> 6u);
    t6 = t5 + (t5 >> 0x1fu) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (2));
    return t6;
L_1022372c: ;
    if ((int32_t)arg1 >= 2000)
    {
        eax = arg1;
        goto L_102236ff;
    }
    eax = arg1;
    goto L_10223733;
    return eax;
}

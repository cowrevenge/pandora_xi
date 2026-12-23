/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_Update_1026e210.h"

void sqxfXformTD_Update(uint32_t arg1, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
double d10;
    double d12;
    double d14;
    double d15;
    double d4;
    double d6;
    uint32_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0x68u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
    pnx_gcall_at(pnx_esp, 0x1027a9f0u, 0x0u, 0u, 0u, 0u, 12u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))), (uint32_t)(uintptr_t)(arg1 + 0x68u), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
    t1 = xi_ld32(pnx_sp0 + (-32));
    t2 = xi_ld32(pnx_sp0 + (-28));
    t3 = xi_ld32(pnx_sp0 + (-36));
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (120)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t1));
    t5 = xi_ld32(pnx_sp0 + (-20));
    d6 = xi_fr(pnx_fcw, d4 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (92)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t3));
    t7 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t2));
    t8 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t5));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (float)((float)d6));
    t9 = xi_ld32(pnx_sp0 + (-8));
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (120)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t7));
    t11 = xi_ld32(pnx_sp0 + (-12));
    d12 = xi_fr(pnx_fcw, d10 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (96)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t8));
    t13 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t9));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(t13));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (float)((float)d12));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (120)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (84), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (80), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (88), (uint32_t)(0x3f800000u));
    d15 = xi_fr(pnx_fcw, d14 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (100)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (72), (float)((float)d15));
    return;
}

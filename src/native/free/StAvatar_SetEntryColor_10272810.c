/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetEntryColor_10272810.h"

void StAvatar_SetEntryColor(uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d10;
    double d7;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, 0x1099bbb0u + arg1 * 0x38u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, 0x1099bbb4u + arg1 * 0x38u), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, 0x1099bbb8u + arg1 * 0x38u), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    xi_st32(XI_PTR(unsigned char *, 0x1099bbbcu + arg1 * 0x38u), (uint32_t)(t3));
    if ((XI_GLOBAL(uint32_t, 0x1099ccf8u)) != 0u)
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, 0x1099bb88u + arg1 * 4u));
        t5 = xi_ld32(XI_PTR(unsigned char *, 0x1099bbb0u + arg1 * 0x38u));
        t6 = xi_ld32(XI_PTR(unsigned char *, t4 * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)t4 >> 0x10u) * 0x2cu + (XI_GLOBAL(uint32_t, 0x1099b184u)) + 0x28u)) + 0x18u));
        d7 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
        xi_st32(XI_PTR(unsigned char *, t6) + (40), (uint32_t)(t5));
        t8 = xi_ld32(XI_PTR(unsigned char *, 0x1099bbb4u + arg1 * 0x38u));
        xi_st32(XI_PTR(unsigned char *, t6) + (44), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, 0x1099bbb8u + arg1 * 0x38u));
        xi_st32(XI_PTR(unsigned char *, t6) + (48), (uint32_t)(t9));
        d10 = xi_fr(pnx_fcw, d7 - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)));
        xi_stf32(XI_PTR(unsigned char *, t6) + (68), (uint32_t)((float)d10));
    }
    return;
}

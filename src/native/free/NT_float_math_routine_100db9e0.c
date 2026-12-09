/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100db9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_float_math_routine_100db9e0.h"

uint32_t NT_float_math_routine(uint32_t arg1, uint32_t arg2, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100db9ec;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax;
L_100db9ec: ;
    d1 = (double)arg_0xc;
    xi_st32(XI_PTR(unsigned char *, eax) + (246584), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246588), (uint32_t)(arg2));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246592), (uint32_t)((float)d1));
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    d3 = (double)arg_0x10;
    xi_stf32(XI_PTR(unsigned char *, t2) + (246596), (uint32_t)((float)d3));
    d4 = (double)arg_0x14;
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246600), (uint32_t)((float)d4));
    d5 = (double)arg_0x18;
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246604), (uint32_t)((float)d5));
    *out_edx = t2;
    return 1u;
    return eax;
}

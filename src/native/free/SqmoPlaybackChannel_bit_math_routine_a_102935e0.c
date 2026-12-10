/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102935e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_bit_math_routine_a_102935e0.h"

uint32_t SqmoPlaybackChannel_bit_math_routine_a(uint32_t arg2, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (xi_ld8(XI_PTR(unsigned char *, arg2 * 2u + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)))) & 0x7fu) * 0x100u + xi_ld8(XI_PTR(unsigned char *, arg2 * 2u + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)) + 1u));
    t2 = arg_0x4;
    t3 = xi_ld8(XI_PTR(unsigned char *, arg2 * 2u + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4))));
    arg_0x4 = (uint32_t)(t1);
    if ((int8_t)t3 >= 0)
    {
        eax = t1;
        edx = t1;
        edi = t2;
    }
    else
    {
        eax = t1;
        edx = t1;
        edi = t2;
        arg_0x4 = (uint32_t)(-eax);
        eax = -eax;
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (16))));
    return eax;
    return eax;
}

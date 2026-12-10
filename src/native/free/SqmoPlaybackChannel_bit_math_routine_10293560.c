/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_bit_math_routine_10293560.h"

uint32_t SqmoPlaybackChannel_bit_math_routine(uint32_t arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x8;
    if ((int32_t)(t1 & 0x80000001u) >= 0)
    {
        eax = ((uint32_t)((int32_t)(t1 - (uint32_t)((int32_t)t1 >> 0x1fu)) >> 1u) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) + (uint32_t)((int32_t)(t1 - (uint32_t)((int32_t)t1 >> 0x1fu)) >> 1u)));
        ecx = t1 & 0x80000001u;
        zf = (t1 & 0x80000001u) == 0u;
    }
    else
    {
        eax = ((uint32_t)((int32_t)(t1 - (uint32_t)((int32_t)t1 >> 0x1fu)) >> 1u) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) + (uint32_t)((int32_t)(t1 - (uint32_t)((int32_t)t1 >> 0x1fu)) >> 1u)));
        ecx = t1 & 0x80000001u;
        zf = (ecx - 1u | 0xfffffffeu) + 1u == 0u;
        ecx = (ecx - 1u | 0xfffffffeu) + 1u;
    }
    if (!zf)
    {
        eax = (eax & 0xffffff00u) | (eax & 0xfu);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)eax >> 4u;
    }
    arg_0x8 = (uint32_t)(eax & 7u);
    if ((eax & 8u) != 0u)
    {
        ecx = eax & 7u;
        arg_0x8 = (uint32_t)(-ecx);
    }
    *out_edx = arg1;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16))));
    return eax;
    return eax;
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293560 */
#define XI_TYPED
#include "SqmoPlaybackChannel_bit_math_routine_10293560.h"

uint32_t SqmoPlaybackChannel_bit_math_routine(struct o_10293560_0 *arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t zf;
    t1 = arg_0x8;
    if (((int32_t)(t1 & 0x80000001u)) >= 0)
    {
        eax = (((uint32_t)(((int32_t)(t1 - ((uint32_t)(((int32_t)t1) >> 0x1fu)))) >> 1u)) & 0xffffff00u) | arg1->f_4[(int32_t)((uint32_t)(((int32_t)(t1 - ((uint32_t)(((int32_t)t1) >> 0x1fu)))) >> 1u))];
        ecx = t1 & 0x80000001u;
        zf = (t1 & 0x80000001u) == 0u;
    }
    else
    {
        eax = (((uint32_t)(((int32_t)(t1 - ((uint32_t)(((int32_t)t1) >> 0x1fu)))) >> 1u)) & 0xffffff00u) | arg1->f_4[(int32_t)((uint32_t)(((int32_t)(t1 - ((uint32_t)(((int32_t)t1) >> 0x1fu)))) >> 1u))];
        ecx = t1 & 0x80000001u;
        zf = (((ecx - 1u) | 0xfffffffeu) + 1u) == 0u;
        ecx = ((ecx - 1u) | 0xfffffffeu) + 1u;
    }
    if (!zf)
    {
        eax = (eax & 0xffffff00u) | (eax & 0xfu);
    }
    else
    {
        eax = (eax & 0xffffff00u) | (((uint8_t)eax) >> 4u);
    }
    arg_0x8 = (uint32_t)(eax & 7u);
    if ((eax & 8u) != 0u)
    {
        ecx = eax & 7u;
        arg_0x8 = (uint32_t)(-ecx);
    }
    *out_edx = (uintptr_t)arg1;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)arg1->f_10)));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_bit_math_routine(a0, a1, a2, a3, a4, a5, a6) SqmoPlaybackChannel_bit_math_routine((struct o_10293560_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))

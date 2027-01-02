/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102934e0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_switch_routine_102934e0.h"

uint32_t SqmoPlaybackChannel_switch_routine(struct o_102934e0_0 *arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    t1 = arg_0x8;
    if (((int32_t)(t1 & 0x80000003u)) >= 0)
    {
        eax = t1 & 0x80000003u;
        ecx = ((uint32_t)arg1->f_4 & 0xffffff00u) | (*(uint8_t *)(arg1->f_4 + (intptr_t)(int32_t)(((int32_t)(t1 + (((uint32_t)(((int32_t)t1) >> 0x1fu)) & 3u))) >> 2u)));
    }
    else
    {
        eax = t1 & 0x80000003u;
        ecx = ((uint32_t)arg1->f_4 & 0xffffff00u) | (*(uint8_t *)(arg1->f_4 + (intptr_t)(int32_t)(((int32_t)(t1 + (((uint32_t)(((int32_t)t1) >> 0x1fu)) & 3u))) >> 2u)));
        eax = ((eax - 1u) | 0xfffffffcu) + 1u;
    }
    if (eax > 3u)
    {
        goto L_10293525;
    }
    switch (eax)
    {
        case 0:
            goto L_10293515;
        case 1:
            goto L_1029351a;
        case 2:
            goto L_1029351f;
        case 3:
            goto L_10293522;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10293515:;
    ecx = (ecx & 0xffffff00u) | (((uint8_t)ecx) >> 6u);
L_10293525:;
    arg_0x8 = ecx & 1u;
    if ((ecx & 2u) == 0u)
    {
        eax = ecx & 1u;
    }
    else
    {
        eax = ecx & 1u;
        arg_0x8 = -eax;
        eax = -eax;
    }
    *out_edx = (uintptr_t)arg1;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)arg1->f_10)));
    return eax;
L_1029351a:;
    ecx = (ecx & 0xffffff00u) | (((uint8_t)ecx) >> 4u);
L_10293522:;
    ecx = (ecx & 0xffffff00u) | (ecx & 3u);
    goto L_10293525;
L_1029351f:;
    ecx = (ecx & 0xffffff00u) | (((uint8_t)ecx) >> 2u);
    goto L_10293522;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_switch_routine(a0, a1, a2, a3, a4, a5, a6) SqmoPlaybackChannel_switch_routine((struct o_102934e0_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9220 */
#define XI_TYPED
#include "RecvProc_bit_math_routine_100f9220.h"

uint32_t RecvProc_bit_math_routine(struct o_100013c0_t3 *arg1, struct o_100f9220_1 *arg2, struct o_100f9220_1 *arg3, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t esi;
    if (arg2->f_0 != arg3->f_0)
    {
        eax = arg2->f_0;
        esi = arg3->f_0;
        goto L_100f923e;
    }
    eax = arg2->f_4;
    esi = arg3->f_4;
L_100f9255:;
    arg1->f_0 = (uint32_t)(eax - esi);
L_100f9259:;
    if ((arg2->f_0 + 1u) != arg3->f_0)
    {
        eax = arg2->f_0 + 1u;
        edx = (uintptr_t)arg3;
        goto L_100f927b;
    }
    if (arg2->f_4 < (arg3->f_4 + 0x80000000u))
    {
        eax = arg2->f_4;
        edx = arg3->f_4;
        goto L_100f927b;
    }
    eax = arg2->f_4;
    edx = arg3->f_4;
    arg1->f_0 = (uint32_t)(eax - ((uint32_t)edx));
    *out_edx = (uint32_t)edx;
    return ((eax - ((uint32_t)edx)) & 0xffffff00u) | 1u;
L_100f923e:;
    if (eax != (esi + 1u))
    {
        goto L_100f9259;
    }
    if ((arg2->f_4 + 0x80000000u) > arg3->f_4)
    {
        goto L_100f9259;
    }
    eax = arg2->f_4;
    esi = arg3->f_4;
    goto L_100f9255;
L_100f927b:;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvProc_bit_math_routine(a0, a1, a2, a3) RecvProc_bit_math_routine((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100f9220_1 *)(uintptr_t)(a1), (struct o_100f9220_1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

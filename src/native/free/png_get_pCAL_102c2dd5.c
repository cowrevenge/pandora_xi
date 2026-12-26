/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2dd5 */
#define XI_TYPED
#include "png_get_pCAL_102c2dd5.h"

uint32_t png_get_pCAL(uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t *arg7, uint32_t *arg8, uint32_t *arg9, uint32_t arg1, struct o_102c2dd5_7 *arg2, uint32_t *arg3, uint32_t *in_edx, uint32_t **out_edx)
{
    uint32_t eax;
    uint32_t *edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg2 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if ((arg2->f_9 & 4u) == 0u)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg3 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg4 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg5 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg6 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg7 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg8 == 0)
    {
        edx = in_edx;
        goto L_102c2e68;
    }
    if (arg9 == 0)
    {
        edx = arg9;
        goto L_102c2e68;
    }
    t1 = arg2->f_a0;
    *arg3 = t1;
    t2 = arg2->f_a4;
    *arg4 = t2;
    t3 = arg2->f_a8;
    *arg5 = t3;
    t4 = arg2->f_b4;
    *arg6 = t4;
    t5 = arg2->f_b5;
    *arg7 = t5;
    t6 = arg2->f_ac;
    *arg8 = t6;
    t7 = arg2->f_b0;
    *arg9 = t7;
    eax = 0x400u;
    edx = arg9;
L_102c2e6a:;
    *out_edx = edx;
    return eax;
L_102c2e68:;
    eax = 0u;
    goto L_102c2e6a;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_pCAL(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) png_get_pCAL((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (a6), (struct o_102c2dd5_7 *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t **)(uintptr_t)(a10))

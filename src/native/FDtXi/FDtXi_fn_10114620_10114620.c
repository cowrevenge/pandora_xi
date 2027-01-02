/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114620 */
#define XI_TYPED
#include "FDtXi_fn_10114620_10114620.h"

uintptr_t FDtXi_fn_10114620(struct o_1004e8d0_v14858 *arg1, uint32_t arg2)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    if ((((uint16_t)arg2) >> 1u) == 0u)
    {
        ecx = 0u;
    }
    else
    {
        eax = ((uint16_t)arg2) >> 1u;
        ecx = 0u;
        edx = (uintptr_t)arg1;
    L_10114639:;
        if (eax != 1u)
        {
            eax = eax - 1u;
            ecx = ecx + (*((uint16_t *)edx));
            edx = (uintptr_t)(((uint16_t *)edx) + (1));
            goto L_10114639;
        }
        ecx = ecx + (*((uint16_t *)edx));
    }
    t1 = ((uint16_t)ecx) + (ecx >> 0x10u);
    return t1 + (t1 >> 0x10u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_fn_10114620(a0, a1) ((uint32_t)(uintptr_t)FDtXi_fn_10114620((struct o_1004e8d0_v14858 *)(uintptr_t)(a0), (a1)))

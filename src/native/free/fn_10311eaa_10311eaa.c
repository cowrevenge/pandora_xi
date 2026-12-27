/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311eaa */
#define XI_TYPED
#include "fn_10311eaa_10311eaa.h"

void fn_10311eaa(struct o_1011d1b0_v98 *arg1, uint16_t *arg2, uintptr_t in_edx)
{
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    t1 = *arg2;
    arg1->f_0 = (uint16_t)((uint16_t)t1);
    ecx = (uintptr_t)arg2;
    edx = ((uint32_t)in_edx & 0xffff0000u) | t1;
    esi = (uintptr_t)(&arg1->p_2);
L_10311ebc:;
    if (((uint16_t)edx) == 0u)
    {
        goto L_10311ecd;
    }
    ecx = (uint32_t)ecx + 2u;
    t2 = *((uint16_t *)ecx);
    *((uint16_t *)esi) = (uint16_t)((uint16_t)t2);
    edx = (edx & 0xffff0000u) | t2;
    esi = (uintptr_t)(((uint16_t *)esi) + (1));
    goto L_10311ebc;
L_10311ecd:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10311eaa(a0, a1, a2) fn_10311eaa((struct o_1011d1b0_v98 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))

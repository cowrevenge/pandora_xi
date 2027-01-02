/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f9c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_UpdateEntryFlags_1026f9c0.h"

void Mdl_UpdateEntryFlags(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (param_3 != 0xffffffffu)
    {
        eax = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)param_1)) * XI_BY(192, 212)));
        goto L_1026f9e8;
    }
    eax = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)param_1)) * XI_BY(192, 212)));
    t1 = *((uint32_t *)eax);
    *((uint32_t *)eax) = (uint32_t)(t1 ^ (param_2 & 0x32cu));
    return;
L_1026f9e8:;
    if (param_3 == 0u)
    {
        edx = *((uint32_t *)eax);
        goto L_1026f9f3;
    }
    edx = *((uint32_t *)eax);
    t2 = edx | (param_2 & 0x32cu);
    *((uint32_t *)eax) = t2;
    return;
L_1026f9f3:;
    t3 = edx & (~(param_2 & 0x32cu));
    *((uint32_t *)eax) = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_UpdateEntryFlags(a0, a1, a2, a3, a4, a5) Mdl_UpdateEntryFlags((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))

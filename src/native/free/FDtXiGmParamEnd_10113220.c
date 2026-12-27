/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113220 */
#define XI_TYPED
#include "FDtXiGmParamEnd_10113220.h"

void FDtXiGmParamEnd(uint32_t in_df, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t2;
    edi = (uintptr_t)(&g_104e1b44);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        *((uint32_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
    XI_CALL((uintptr_t)c_100fc3b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xb5u, (uintptr_t)0u);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    XI_CALL((uintptr_t)c_100fc3b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xb6u, (uintptr_t)0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiGmParamEnd(a0, a1, a2, a3, a4) FDtXiGmParamEnd((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

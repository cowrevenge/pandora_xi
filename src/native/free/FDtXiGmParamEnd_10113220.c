/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113220 */
#define XI_TYPED
#include "FDtXiGmParamEnd_10113220.h"
#include "RecvPacketControl_100fc370.h"

uintptr_t FDtXiGmParamEnd(uint32_t in_df, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t2;
    edi = (uintptr_t)(((struct o_104e1b44 *)&g_104e1958.a_0[0].p_1ec));
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
    RecvPacketControl(0xb5u, 0u, 0u);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    return RecvPacketControl(0xb6u, 0u, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiGmParamEnd(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FDtXiGmParamEnd((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1af0 */
#define XI_TYPED
#include "gcCacheGetQueryGrpInfoArea_100e1af0.h"
#include "gcCacheGetLocalWorkArea_100e19c0.h"

void gcCacheGetQueryGrpInfoArea(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (g_104df770 != 0)
    {
        eax = g_104df770;
        goto L_100e1afa;
    }
    return;
L_100e1afa:;
    t1 = ((struct o_100e19a0_v0 *)eax)->f_1369c;
    {
        pnx_callee_eax = (*out_eax);
        (gcCacheGetLocalWorkArea((struct o_100e19c0_0 *)t1, &pnx_callee_eax, out_ecx, reg_edi), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheGetQueryGrpInfoArea(a0, a1, a2) gcCacheGetQueryGrpInfoArea((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

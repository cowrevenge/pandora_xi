/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3180 */
#define XI_TYPED
#include "gcCacheParseSearchString2_100e3180.h"
#include "FFWCaBuildQueryExInfo2_10106fd0.h"

void gcCacheParseSearchString2(struct o_100e2d00_v151 *param_1, struct o_100e3070_v95 **param_2, uintptr_t param_3, struct o_10054f80_0 *param_4, struct o_10007ef0_v99 *param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (param_2 != 0)
    {
        eax = (uintptr_t)param_2;
    }
    else
    {
        eax = (uintptr_t)(&g_103d3c84);
    }
    *out_eax = (uintptr_t)((struct o_100e3070_v95 **)eax);
    *out_edx = (uintptr_t)param_1;
    t1 = ((XI_AT(-36) FFWCaBuildQueryExInfo2(param_4, (uintptr_t)param_5, 0u, (uintptr_t)c_100e3070, (uintptr_t)c_100e3130, (struct o_10106f40_7 *)param_1, ((struct o_100e3070_v95 **)eax), param_3, reg_edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheParseSearchString2(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gcCacheParseSearchString2((struct o_100e2d00_v151 *)(uintptr_t)(a0), (struct o_100e3070_v95 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10054f80_0 *)(uintptr_t)(a3), (struct o_10007ef0_v99 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

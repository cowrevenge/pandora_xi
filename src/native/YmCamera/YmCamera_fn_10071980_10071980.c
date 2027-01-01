/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071980 */
#define XI_TYPED
#include "YmCamera_fn_10071980_10071980.h"
#include "fn_103134c6_103134c6.h"

void YmCamera_fn_10071980(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if ((g_109f81a4 & 1) == 0)
    {
        g_109f81a4 = (uint32_t)(g_109f81a4 | 1);
        (XI_AT(-8) fn_103134c6(268900784u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), out_eax, &pnx_callee_ecx, out_edx));
    }
    *out_eax = (uintptr_t)(&g_109f81c0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCamera_fn_10071980(a0, a1, a2, a3) (XI_SP(a0) YmCamera_fn_10071980((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

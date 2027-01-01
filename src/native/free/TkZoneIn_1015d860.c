/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d860 */
#define XI_TYPED
#include "TkZoneIn_1015d860.h"
#include "CTkMenuMng_OnZoneChange_1015eea0.h"
#include "CTkMenuMng_ZoneInit_1015d9a0.h"

void TkZoneIn(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(CTkMenuMng_ZoneInit((struct o_1015d9a0_0 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    t3 = ((XI_AT(-8) CTkMenuMng_OnZoneChange((struct o_1015eea0_0 *)(&g_10621838), 0u, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    eax = t3;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkZoneIn(a0, a1, a2, a3) (XI_SP(a0) TkZoneIn((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

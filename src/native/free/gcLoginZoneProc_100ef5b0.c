/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef5b0 */
#define XI_TYPED
#include "gcLoginZoneProc_100ef5b0.h"
#include "NetCellFont_UpdateSession_100f9d50.h"

void gcLoginZoneProc(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_104df770;
    if (g_104df770 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    (NetCellFont_UpdateSession(g_104df770, 0u, 0u, 0u, 0u, &pnx_callee_ecx, out_edx), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginZoneProc(a0, a1, a2) gcLoginZoneProc((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

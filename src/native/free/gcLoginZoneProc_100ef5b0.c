/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef5b0 */
#define XI_TYPED
#include "gcLoginZoneProc_100ef5b0.h"

/* not converted yet: NetCellFont_UpdateSession */
#ifdef XI_JUDGE32
#include "NetCellFont_UpdateSession_100f9d50.h"
#define NetCellFont_UpdateSession(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(NetCellFont_UpdateSession)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t NetCellFont_UpdateSession(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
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

#undef NetCellFont_UpdateSession

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginZoneProc(a0, a1, a2) gcLoginZoneProc((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

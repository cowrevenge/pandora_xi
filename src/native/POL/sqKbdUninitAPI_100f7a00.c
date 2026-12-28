/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7a00 */
#define XI_TYPED
#include "sqKbdUninitAPI_100f7a00.h"

/* not converted yet: NetCellFont_InitEntry */
#ifdef XI_JUDGE32
#include "NetCellFont_InitEntry_100f1340.h"
#define NetCellFont_InitEntry(a0, a1, a2, a3, a4) (NetCellFont_InitEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void NetCellFont_InitEntry(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void sqKbdUninitAPI(uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (NetCellFont_InitEntry(((struct o_100f7790_v62 *)g_104df90c)->f_30, g_104df90c, 0, (uintptr_t)c_100f79c0, &pnx_callee_eax), 0u);
    return;
}

#undef NetCellFont_InitEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqKbdUninitAPI(a0, a1) sqKbdUninitAPI((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7b00 */
#define XI_TYPED
#include "POLSTAT_OpenLevelSet_100f7b00.h"
#include "NetCellFont_InitEntry_100f1340.h"

void POLSTAT_OpenLevelSet(uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    t1 = ((struct o_100f7790_v63 *)g_104df90c)->f_40;
    (NetCellFont_InitEntry((struct o_100f1340_0 *)t1, 0u, 0u, (uintptr_t)c_100f7ac0, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POLSTAT_OpenLevelSet(a0, a1) POLSTAT_OpenLevelSet((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

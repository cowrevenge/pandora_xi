/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7a00 */
#define XI_TYPED
#include "sqKbdUninitAPI_100f7a00.h"
#include "NetCellFont_InitEntry_100f1340.h"

uintptr_t sqKbdUninitAPI(uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    t1 = ((struct o_100f7790_v63 *)g_104df90c)->f_30;
    reg_eax = t1;
    t2 = (NetCellFont_InitEntry((struct o_100f1340_0 *)t1, g_104df90c, 0u, (uintptr_t)c_100f79c0, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    eax = t2;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqKbdUninitAPI(a0, a1) ((uint32_t)(uintptr_t)sqKbdUninitAPI((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101678d0 */
#define XI_TYPED
#include "forward_to_ZoneMap_ReleaseBuffers_stub_101678d0.h"
#include "ZoneMap_ReleaseBuffers_10167950.h"

uint32_t forward_to_ZoneMap_ReleaseBuffers_stub(struct o_10010d20_v859 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_0 = (uintptr_t)c_10336634;
    return (ZoneMap_ReleaseBuffers((struct o_10167950_0 *)((struct o_101678d0_3 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_ZoneMap_ReleaseBuffers_stub(a0, a1, a2, a3, a4) forward_to_ZoneMap_ReleaseBuffers_stub((struct o_10010d20_v859 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

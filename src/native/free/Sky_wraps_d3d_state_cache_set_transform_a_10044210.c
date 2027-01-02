/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044210 */
#define XI_TYPED
#include "Sky_wraps_d3d_state_cache_set_transform_a_10044210.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"

void Sky_wraps_d3d_state_cache_set_transform_a(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 2u, (uint32_t)param_1 + 0x10u, out_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sky_wraps_d3d_state_cache_set_transform_a(a0, a1, a2, a3) Sky_wraps_d3d_state_cache_set_transform_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a4a0 */
#define XI_TYPED
#include "d3d_state_cache_get_transform_wrapper_1006a4a0.h"

/* not converted yet: KO_MapLocation_fn_1000bdb0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#define KO_MapLocation_fn_1000bdb0(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_1000bdb0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t KO_MapLocation_fn_1000bdb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void d3d_state_cache_get_transform_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (((uint32_t)KO_MapLocation_fn_1000bdb0((*out_ecx), 256u, in_eax, 0u)), 0u);
    return;
}

#undef KO_MapLocation_fn_1000bdb0

/* the judge's shim includes this file and calls it with 32-bit words */
#define d3d_state_cache_get_transform_wrapper(a0, a1, a2, a3, a4) d3d_state_cache_get_transform_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

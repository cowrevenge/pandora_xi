/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a4a0 */
#define XI_TYPED
#include "d3d_state_cache_get_transform_wrapper_1006a4a0.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"

uint32_t d3d_state_cache_get_transform_wrapper(struct o_1006a480_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t t1;
    reg_eax = param_2;
    t1 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)param_1->f_dc8, 0x100u, param_2, 0u);
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define d3d_state_cache_get_transform_wrapper(a0, a1, a2, a3, a4) d3d_state_cache_get_transform_wrapper((struct o_1006a480_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))

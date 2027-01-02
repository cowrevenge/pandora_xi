/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10023ff0 */
#define XI_TYPED
#include "Skel_get_vertex_remap_10023ff0.h"

void Skel_get_vertex_remap(struct o_10023ff0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_edx = (uintptr_t)param_1->f_80;
    if ((int32_t)param_2 < (int32_t)param_1->f_80)
    {
        *out_eax = (uint32_t)param_1->f_7c[(int32_t)((uint32_t)param_2)];
        return;
    }
    *out_eax = (uint32_t)param_1->f_7c[0];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_get_vertex_remap(a0, a1, a2, a3) Skel_get_vertex_remap((struct o_10023ff0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

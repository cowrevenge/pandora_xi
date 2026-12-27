/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017ad40 */
#define XI_TYPED
#include "zone_map_find_object_by_id_wrapper_1017ad40.h"
#include "zone_map_find_object_by_id_101747f0.h"

uintptr_t zone_map_find_object_by_id_wrapper(uintptr_t arg1, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_1017ad40_v4 *t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (zone_map_find_object_by_id(arg1, &pnx_callee_eax, &pnx_callee_esi), ((struct o_1017ad40_v4 *)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_1017ad5d;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_1017ad5d:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)((struct o_1017ad40_v4 *)eax)->f_dc);
    return (uintptr_t)((struct o_1017ad40_v4 *)eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define zone_map_find_object_by_id_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)zone_map_find_object_by_id_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))

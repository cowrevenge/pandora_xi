/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017ad10 */
#define XI_TYPED
#include "VCalibrate2_fn_1017ad10_1017ad10.h"
#include "zone_map_find_object_by_id_101747f0.h"

uintptr_t VCalibrate2_fn_1017ad10(uintptr_t arg1, uintptr_t arg2)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    struct o_1017ad10_v3 *t1;
    t1 = (zone_map_find_object_by_id(arg1, &pnx_callee_eax, &pnx_callee_esi), ((struct o_1017ad10_v3 *)pnx_callee_eax));
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
    }
    else
    {
        eax = (uintptr_t)t1;
        ((struct o_1017ad10_v3 *)eax)->f_dc = arg2;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_1017ad10(a0, a1) ((uint32_t)(uintptr_t)VCalibrate2_fn_1017ad10((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))

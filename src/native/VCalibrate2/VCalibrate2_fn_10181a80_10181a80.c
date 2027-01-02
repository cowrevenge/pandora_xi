/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181a80 */
#define XI_TYPED
#include "VCalibrate2_fn_10181a80_10181a80.h"
#include "zone_collision_get_bounds_10168f40.h"

uintptr_t VCalibrate2_fn_10181a80(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10181a80_1 *in0_ecx = ((struct o_10181a80_1 *)(*out_ecx));
    struct o_10181a80_1 *self = in0_ecx;
    uintptr_t eax;
    uintptr_t t1;
    reg_eax = (uintptr_t)(&self->a_37508[0]);
    t1 = zone_collision_get_bounds((struct o_10168f40_0 *)(&self->p_178), (struct o_10168f40_1 *)(&self->a_37508[0]), pnx_callee_st, &pnx_callee_top, 0x27fu);
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10181a80(a0, a1, a2) ((uint32_t)(uintptr_t)VCalibrate2_fn_10181a80((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))

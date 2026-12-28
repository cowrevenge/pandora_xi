/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030c60 */
#define XI_TYPED
#include "CYyOsmTask_CYyOsmTask_ctor_alt_10030c60.h"
#include "CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_10030da0.h"

uintptr_t CYyOsmTask_CYyOsmTask_ctor_alt(struct o_10030c60_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (uintptr_t)c_1032a7f8;
    return ((XI_AT(0) CYyOsmTask_CYyOsmTask_ctor_alt_inner_step((struct o_10030da0_0 *)((struct o_10030c60_3 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_CYyOsmTask_ctor_alt(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CYyOsmTask_CYyOsmTask_ctor_alt((struct o_10030c60_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))

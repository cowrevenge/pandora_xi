/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070ad0 */
#define XI_TYPED
#include "CMoProcessor_fn_10070ad0_10070ad0.h"
#include "CMoProcessorX87_Vec3Lerp_1006d980.h"

void CMoProcessor_fn_10070ad0(struct o_10019250_0 *param_1, struct x_menu_lnowin *param_2, struct x_menu_lnowin *param_3, uint32_t param_4, uint32_t arg_0x4, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t t1;
    t1 = param_4;
    param_4 = t1;
    {
        CMoProcessorX87_Vec3Lerp((struct o_1006d3b0_0 *)param_1, (struct o_1001e6d0_1 *)param_2, (struct o_1001e6d0_1 *)param_3, xi_as_f32(param_4), pnx_callee_st, &pnx_callee_top, 0x27fu);
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_10070ad0(a0, a1, a2, a3, a4, a5, a6, a7, a8) CMoProcessor_fn_10070ad0((struct o_10019250_0 *)(uintptr_t)(a0), (struct x_menu_lnowin *)(uintptr_t)(a1), (struct x_menu_lnowin *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))

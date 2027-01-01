/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070780 */
#define XI_TYPED
#include "CMoProcessor_fn_10070780_10070780.h"
#include "CMoProcessor_fn_1006d3b0_1006d3b0.h"

void CMoProcessor_fn_10070780(struct o_10019250_0 *param_1, struct x_menu_lnowin *param_2, uint32_t param_3, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t t1;
    t1 = param_3;
    param_3 = t1;
    {
        CMoProcessor_fn_1006d3b0((struct o_1006d3b0_0 *)param_1, (struct o_1001e6d0_1 *)param_2, xi_as_f32(param_3), pnx_callee_st, &pnx_callee_top, 0x27fu);
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_10070780(a0, a1, a2, a3, a4, a5, a6) CMoProcessor_fn_10070780((struct o_10019250_0 *)(uintptr_t)(a0), (struct x_menu_lnowin *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))

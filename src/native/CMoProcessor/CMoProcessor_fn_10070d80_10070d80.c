/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070d80 */
#define XI_TYPED
#include "CMoProcessor_fn_10070d80_10070d80.h"
#include "CMoProcessor_fn_1006e7d0_1006e7d0.h"

void CMoProcessor_fn_10070d80(struct x_menu_lnowin *param_1, struct x_menu_lnowin *param_2, uint32_t param_3, struct o_1001d940_3 *param_4, struct x_YmKeyFrame *param_5, uint32_t param_6, uint32_t param_7, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x18, uint32_t arg_0x1c, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t t1;
    uint32_t t2;
    t1 = param_7;
    t2 = param_6;
    param_7 = t1;
    param_6 = t2;
    *out_edx = t2;
    {
        CMoProcessor_fn_1006e7d0((struct o_1006e7d0_0 *)param_5, param_1, param_2, t1, 0u, param_3, (uintptr_t)param_4, xi_as_f32(param_6), xi_as_f32(param_7), pnx_callee_st, &pnx_callee_top, 0x27fu);
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_10070d80(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) CMoProcessor_fn_10070d80((struct x_menu_lnowin *)(uintptr_t)(a0), (struct x_menu_lnowin *)(uintptr_t)(a1), (a2), (struct o_1001d940_3 *)(uintptr_t)(a3), (struct x_YmKeyFrame *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))

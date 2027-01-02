/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070e40 */
#define XI_TYPED
#include "CMoProcessor_fn_10070e40_10070e40.h"
#include "CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible_1006ed10.h"

void CMoProcessor_fn_10070e40(struct x_YkSoldier *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10070020_17 *in0_ecx = ((struct o_10070020_17 *)(*out_ecx));
    struct o_10070020_17 *self = in0_ecx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = param_7;
    t2 = param_6;
    param_7 = t1;
    param_6 = t2;
    *out_edx = t2;
    {
        *out_edx = t2;
        {
            (XI_AT(0) CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(0u, (struct o_1006ed10_1 *)self, (struct o_1006ed10_2 *)param_1, param_2, param_3, t1, reg_edi, reg_esi, 0u, (struct o_1006ed10_1 *)reg_edi, reg_esi, param_4, param_5, xi_as_f32((uint32_t)param_6), xi_as_f32((uint32_t)param_7), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            *out_eax = 0u;
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_10070e40(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a8) CMoProcessor_fn_10070e40((struct x_YkSoldier *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))

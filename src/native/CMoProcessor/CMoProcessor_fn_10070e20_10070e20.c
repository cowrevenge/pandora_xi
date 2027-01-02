/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070e20 */
#define XI_TYPED
#include "CMoProcessor_fn_10070e20_10070e20.h"
#include "CMoProcessor_CMoProcessor_ProjectVertsAndBounds_1006eb70.h"

void CMoProcessor_fn_10070e20(struct o_10003710_v59 *param_1, struct o_10008020_16 *param_2, uint32_t param_3, uintptr_t param_4, struct x_YmKeyFrame *param_5, uint32_t param_6, uint32_t param_7, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x18, uint32_t arg_0x1c, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t t1;
    uint32_t t2;
    t1 = param_7;
    t2 = param_6;
    param_7 = t1;
    param_6 = t2;
    *out_edx = t2;
    {
        CMoProcessor_CMoProcessor_ProjectVertsAndBounds(0u, (struct o_1006e7d0_0 *)param_5, (struct o_1006e970_0 *)param_1, param_2, t1, (struct o_10023290_v27 *)self, reg_edi, reg_esi, 0u, t1, reg_edi, (struct o_10008020_16 *)reg_esi, param_3, param_4, xi_as_f32(param_6), xi_as_f32(param_7), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_edi, &pnx_callee_esi);
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_10070e20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) CMoProcessor_fn_10070e20((struct o_10003710_v59 *)(uintptr_t)(a0), (struct o_10008020_16 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct x_YmKeyFrame *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))

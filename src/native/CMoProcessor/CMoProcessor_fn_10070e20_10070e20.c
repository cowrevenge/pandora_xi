/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070e20 */
#define XI_TYPED
#include "CMoProcessor_fn_10070e20_10070e20.h"

/* not converted yet: CMoProcessor_CMoProcessor_ProjectVertsAndBounds */
#ifdef XI_JUDGE32
#include "CMoProcessor_CMoProcessor_ProjectVertsAndBounds_1006eb70.h"
#define CMoProcessor_CMoProcessor_ProjectVertsAndBounds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) (CMoProcessor_CMoProcessor_ProjectVertsAndBounds)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (a15), (a16), (a17), (a18), (a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
extern void CMoProcessor_CMoProcessor_ProjectVertsAndBounds(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
void CMoProcessor_fn_10070e20(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, struct o_10063b50_r *param_6, uint32_t param_7, uint32_t in_edi, struct o_10063b50_r *in_esi, struct o_10070e20_10 *arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc, struct o_10070e20_10 *arg_0x10, uint32_t arg_0x18, uint32_t arg_0x1c, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_7;
    *out_edx = (uintptr_t)param_6;
    (CMoProcessor_CMoProcessor_ProjectVertsAndBounds(0x0u, 0u, (*out_ecx), (uintptr_t)((struct o_10063b50_r *)(*out_edx)), param_7, (uintptr_t)arg_0x4, arg_0x8, arg_0xc, (uintptr_t)arg_0x10, param_7, in_edi, (uintptr_t)in_esi, arg_0xc, (uintptr_t)arg_0x10, arg_0x18, arg_0x1c, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_10070e20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) CMoProcessor_fn_10070e20((a0), (a1), (a2), (a3), (a4), (struct o_10063b50_r *)(uintptr_t)(a5), (a6), (a7), (struct o_10063b50_r *)(uintptr_t)(a8), (struct o_10070e20_10 *)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (struct o_10070e20_10 *)(uintptr_t)(a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))

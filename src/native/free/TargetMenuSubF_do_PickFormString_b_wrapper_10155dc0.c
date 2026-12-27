/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155dc0 */
#define XI_TYPED
#include "TargetMenuSubF_do_PickFormString_b_wrapper_10155dc0.h"

/* not converted yet: TargetMenuSubF_do_PickFormString_b */
#ifdef XI_JUDGE32
#include "TargetMenuSubF_do_PickFormString_b_101557c0.h"
#define TargetMenuSubF_do_PickFormString_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a25, a26, a27, a28, a29, a30, a31, ...) (TargetMenuSubF_do_PickFormString_b)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31))
#else
extern void TargetMenuSubF_do_PickFormString_b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void TargetMenuSubF_do_PickFormString_b_wrapper(struct o_10155dc0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, struct x_menu_conf1 *in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_1;
    (TargetMenuSubF_do_PickFormString_b(0x0u, param_1->f_18, 0, 0, param_2, param_3, param_4, param_5, param_1->f_14, in_af, in_cf, in_df, in_ebp, (uintptr_t)in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, (uintptr_t)in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, param_4, param_5, param_1->f_14, param_1->f_18, 0u, 0, 0, param_2, param_3), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_PickFormString_b_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) TargetMenuSubF_do_PickFormString_b_wrapper((struct o_10155dc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))

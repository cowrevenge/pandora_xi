/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155e00 */
#define XI_TYPED
#include "TargetMenuSubF_do_clear_a_wrapper_10155e00.h"
#include "TargetMenuSubF_do_clear_a_101556f0.h"

uint32_t TargetMenuSubF_do_clear_a_wrapper(uintptr_t arg4, struct o_10155e00_1 *arg1, struct o_10154bf0_1 *arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    t1 = arg1->f_4;
    t2 = arg1->f_8;
    t3 = arg1->f_c;
    *out_eax = (uintptr_t)arg1;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-36) TargetMenuSubF_do_clear_a(0u, arg2, arg3, arg4, t2, t1, (struct o_101556f0_6 *)t3, 0u, 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_clear_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a15) TargetMenuSubF_do_clear_a_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10155e00_1 *)(uintptr_t)(a1), (struct o_10154bf0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))

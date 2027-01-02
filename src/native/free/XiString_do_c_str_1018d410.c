/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d410 */
#define XI_TYPED
#include "XiString_do_c_str_1018d410.h"
#include "XiString_Assign_n_1018d4a0.h"
#include "XiString_c_str_1018d470.h"

uintptr_t XiString_do_c_str(void *self, struct o_10018370_0 *stack_arg, uint32_t eax, uint32_t ecx, uintptr_t edx, uint32_t esi, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = edx;
    uintptr_t reg_esi = esi;
    uintptr_t v_eax;
    uintptr_t v_edx;
    struct o_10007ef0_v99 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    reg_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiString_c_str((struct o_1018d470_0 *)stack_arg, &pnx_callee_eax), ((struct o_10007ef0_v99 *)pnx_callee_eax));
    }
    t2 = reg_edx;
    v_eax = (uintptr_t)t1;
    v_edx = t2;
    reg_edx = v_edx;
    t3 = (XI_AT(-16) XiString_Assign_n(0u, (uintptr_t)self, (uintptr_t)((struct o_10007ef0_v99 *)v_eax), 0xffffffffu, in_af, in_cf, in_df, (uintptr_t)((struct o_10007ef0_v99 *)v_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    t4 = reg_edx;
    v_eax = t3;
    v_edx = t4;
    reg_esi = esi;
    reg_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_do_c_str(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a17) XiString_do_c_str((void *)(uintptr_t)(a0), (struct o_10018370_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))

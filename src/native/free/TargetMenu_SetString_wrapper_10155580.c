/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155580 */
#define XI_TYPED
#include "TargetMenu_SetString_wrapper_10155580.h"
#include "TargetMenu_SetString_101555b0.h"
#include "TargetMenu_SetString_wrapper_shared_step_10156be0.h"

void TargetMenu_SetString_wrapper(struct o_10155580_0 *param_1, struct x_XiDateTime *param_2, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    param_1->f_0 = (struct o_1000d400_0 *)c_103350ec;
    param_1->f_4 = 0u;
    *out_edx = in_edx;
    TargetMenu_SetString_wrapper_shared_step((struct o_10112550_0 *)(&param_1->a_8[0]));
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    param_1->f_0 = (struct o_1000d400_0 *)c_10335174;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100186c0_v21 *)(*out_eax));
        (XI_AT(-12) TargetMenu_SetString(0u, (struct o_101555b0_1 *)param_1, param_2, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (struct o_101555b0_1 *)reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    edx = t2;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_SetString_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a12) TargetMenu_SetString_wrapper((struct o_10155580_0 *)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))

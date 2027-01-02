/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135270 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkInspect_EndLine_step_assign_next_row_index_10135270.h"
#include "CTkInspect_do_Rebuild_10134f00.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayWindowSelect_10037e90.h"

void CTkInspect_EndLine_step_assign_next_row_index(struct o_101333a0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->a_0[0].f_4_1 != 0u)
    {
        goto L_101352b9;
    }
    if (((struct o_10134d90_v6 *)g_105781bc)->a_0[0].f_1c_4 != 1u)
    {
        goto L_101352b9;
    }
    eax = g_105781bc;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-12) CTkInspect_do_Rebuild(0xffffu, 2u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    ((struct o_10134d90_v6 *)g_105781bc)->a_0[0].f_1c_4 = 2u;
    t1 = (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)g_105781bc + XI_BY(0x8, 0x10)));
    *out_eax = t1;
    t2 = g_105781bc;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, t2, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    *out_eax = (XI_AT(0) YmSePlayWindowSelect((void **)t4, t5, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    return;
L_101352b9:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_EndLine_step_assign_next_row_index(a0, a1, a2, a3, a4) (XI_SP(a1) CTkInspect_EndLine_step_assign_next_row_index((struct o_101333a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

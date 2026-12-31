/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135270 */
#define XI_TYPED
#include "CTkInspect_EndLine_step_assign_next_row_index_10135270.h"
#include "CTkInspect_do_Rebuild_10134f00.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

/* not converted yet: YmSePlayWindowSelect */
#ifdef XI_JUDGE32
#include "YmSePlayWindowSelect_10037e90.h"
#ifdef XI_STACK
#define YmSePlayWindowSelect(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayWindowSelect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YmSePlayWindowSelect(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayWindowSelect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YmSePlayWindowSelect(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmSePlayWindowSelect(sp, ...) (YmSePlayWindowSelect)(__VA_ARGS__)
#endif
void CTkInspect_EndLine_step_assign_next_row_index(struct o_101333a0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_4_1 != 0u)
    {
        goto L_101352b9;
    }
    if (((struct o_10134d90_v2 *)g_105781bc)->a_0[0].f_1c_4 != 1u)
    {
        goto L_101352b9;
    }
    eax = g_105781bc;
    ((XI_AT(-12) CTkInspect_do_Rebuild(0xffffu, 2u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), 0u);
    ((struct o_10134d90_v2 *)g_105781bc)->a_0[0].f_1c_4 = 2u;
    t1 = ((struct o_10134d90_v2 *)g_105781bc)->a_0[0].f_8;
    *out_eax = t1;
    t2 = g_105781bc;
    t3 = (CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, t2, out_edx), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    YmSePlayWindowSelect(0, t4, t5, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    return;
    return;
L_101352b9:;
    return;
}

#undef YmSePlayWindowSelect

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_EndLine_step_assign_next_row_index(a0, a1, a2, a3, a4) (XI_SP(a1) CTkInspect_EndLine_step_assign_next_row_index((struct o_101333a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

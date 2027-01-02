/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c020 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_do_get_entry_thunk_a_1014c020.h"
#include "CTkMenuMng_fn_101617a0_101617a0.h"
#include "CTkMenuResource_get_entry_101c8020.h"

void JobPointCategoryMenuSubA_do_get_entry_thunk_a(struct o_100fcc50_v187 *param_1, struct o_1014a460_v6 *in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = (uintptr_t)in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-16) CTkMenuResource_get_entry((struct o_101c8020_0 *)g_10578448, (uintptr_t)param_1, reg_ebp, reg_ebx, (uintptr_t)((struct o_1014a460_v6 *)reg_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0)
    {
        esi = eax;
        goto L_1014c03f;
    }
    reg_esi = in_esi;
    reg_edi = (uintptr_t)in_edi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1014c03f:;
    *out_eax = eax;
    *out_ecx = g_10578448;
    t3 = g_10578448;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (CTkMenuMng_fn_101617a0(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
    if (((uint32_t)eax) != 0u)
    {
        goto L_1014c055;
    }
    reg_esi = in_esi;
    reg_edi = (uintptr_t)in_edi;
    {
        *out_eax = ((uint32_t)eax) & 0xffffff00u;
        return;
    }
L_1014c055:;
    reg_esi = in_esi;
    reg_edi = (uintptr_t)in_edi;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | (param_1->a_4[(int32_t)((uint32_t)eax)] >= ((struct o_1014a460_v12 *)esi)->f_3_1);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenuSubA_do_get_entry_thunk_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) JobPointCategoryMenuSubA_do_get_entry_thunk_a((struct o_100fcc50_v187 *)(uintptr_t)(a0), (struct o_1014a460_v6 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

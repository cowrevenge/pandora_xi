/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d240 */
#define XI_TYPED
#include "cmdf_COM_QUEST_1007d240.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void cmdf_COM_QUEST(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_254)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_254);
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_254);
        ((struct o_1007d240_v5 *)eax)->f_68 = 0u;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103580e0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    edx = t1;
    *out_edx = edx;
    {
        *out_eax = param_3;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_QUEST(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) cmdf_COM_QUEST((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

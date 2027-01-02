/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142770 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber_10142770.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

void SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(uintptr_t param_1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_10142770_v24 *t1;
    *out_eax = param_1;
    t1 = ((struct o_10142770_v24 *)(XI_AT(-8) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, param_1, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    eax = (uintptr_t)t1;
    if (((struct o_10142770_v24 *)eax) != 0)
    {
        goto L_10142788;
    }
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_10142788:;
    if (((struct o_10142770_v24 *)eax)->f_153c != 0)
    {
        eax = (uintptr_t)((struct o_10142770_v24 *)eax)->f_153c;
        goto L_10142796;
    }
    eax = (uintptr_t)((struct o_10142770_v24 *)eax)->f_153c;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_10142796:;
    {
        *out_eax = *((uint16_t *)eax);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

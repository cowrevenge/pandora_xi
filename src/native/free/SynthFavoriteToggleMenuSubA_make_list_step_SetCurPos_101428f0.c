/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101428f0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_make_list_step_SetCurPos_101428f0.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"
#include "YkWndList_SetCurPos_101f7080.h"

uint32_t SynthFavoriteToggleMenuSubA_make_list_step_SetCurPos(uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(&pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((int32_t)t1) <= 0)
    {
        eax = t1;
        ecx = (uintptr_t)g_10578280;
        edx = t2;
        goto L_10142924;
    }
    eax = t1;
    ecx = (uintptr_t)g_10578280;
    edx = t2;
    if (((struct o_10142410_v76 *)ecx)->f_38 == 0u)
    {
        goto L_10142924;
    }
    esi = ((struct o_10142410_v76 *)ecx)->f_38;
    edi = ((uint32_t)in_edi & 0xffff0000u) | ((struct o_10142410_v76 *)ecx)->f_20;
    if (((int16_t)edi) <= 0)
    {
        edx = 0u;
        goto L_10142924;
    }
    edi = (uint32_t)((int16_t)edi);
    edx = 0u;
    esi = ((uint32_t)esi) + 0x48u;
L_10142918:;
    if (((struct o_101428f0_v20 *)esi)->f_0 == eax)
    {
        goto L_10142930;
    }
    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)edi))
    {
        edx = (uint32_t)edx + 1u;
        esi = (uintptr_t)((((struct o_101428f0_v20 *)esi) + (1)));
        goto L_10142918;
    }
    edx = (uint32_t)edx + 1u;
L_10142924:;
    (XI_AT(-20) YkWndList_SetCurPos(ecx, 0u, 0u, 0u, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx));
    return reg_eax;
L_10142930:;
    (XI_AT(-20) YkWndList_SetCurPos((uintptr_t)((struct o_10142410_v76 *)ecx), edx, 0u, 0u, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_make_list_step_SetCurPos(a0, a1, a2, a3) (XI_SP(a2) SynthFavoriteToggleMenuSubA_make_list_step_SetCurPos((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))

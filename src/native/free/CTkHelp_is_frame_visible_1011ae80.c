/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011ae80 */
#define XI_TYPED
#include "CTkHelp_is_frame_visible_1011ae80.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

void CTkHelp_is_frame_visible(struct o_1011ae80_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    struct o_101177d0_v1058 *iVar1;
    iVar1 = ((struct o_101177d0_v1058 *)(XI_AT(-8) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)param_1, (*out_eax), (*out_ecx), 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    if (iVar1 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    if (((int8_t)param_1->f_69) == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(((int8_t)iVar1->f_44) == '\0')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_is_frame_visible(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkHelp_is_frame_visible((struct o_1011ae80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

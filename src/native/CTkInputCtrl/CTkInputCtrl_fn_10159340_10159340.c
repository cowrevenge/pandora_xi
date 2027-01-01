/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159340 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10159340_10159340.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"

uint32_t CTkInputCtrl_fn_10159340(struct o_101579b0_0 *self, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    self->f_84 = 0u;
    self->f_88 = 0u;
    *out_eax = 0u;
    t1 = (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddMsg((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, 0x13bu, 0x13bu >> 8, 0x13bu >> 16, &pnx_callee_eax, &reg_edx));
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10159340(a0, a1, a2) (XI_SP(a1) CTkInputCtrl_fn_10159340((struct o_101579b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))

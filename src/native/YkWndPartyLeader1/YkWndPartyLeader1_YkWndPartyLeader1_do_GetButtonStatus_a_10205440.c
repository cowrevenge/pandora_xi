/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205440 */
#define XI_TYPED
#include "YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a_10205440.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uintptr_t YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a(struct o_1000f790_v123 *param_1, uintptr_t in_eax, uint32_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (XI_AT(-16) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)param_1->f_8, arg_0x4, reg_edi, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 5u)
    {
        reg_eax = eax;
        t3 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)param_1->f_8, 0xbu, arg_0x4, reg_edi, edx, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        eax = t3;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndPartyLeader1_YkWndPartyLeader1_do_GetButtonStatus_a((struct o_1000f790_v123 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015bd40 */
#define XI_TYPED
#include "CTkItemData_fn_1015bd40_1015bd40.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"

void CTkItemData_fn_1015bd40(uintptr_t param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    struct o_100be060_v811 *eax;
    uintptr_t edx;
    struct o_100be060_v811 *t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = param_1;
    t1 = ((struct o_100be060_v811 *)(XI_AT(-8) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, param_1, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0)
    {
        goto L_1015bd57;
    }
    *out_edx = edx;
    return;
L_1015bd57:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (TargetMenu_GetObjectPtr(eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    edx = t3;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_fn_1015bd40(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CTkItemData_fn_1015bd40((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))

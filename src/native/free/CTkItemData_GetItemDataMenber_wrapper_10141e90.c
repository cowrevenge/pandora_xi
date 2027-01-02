/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141e90 */
#define XI_TYPED
#include "CTkItemData_GetItemDataMenber_wrapper_10141e90.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"

void CTkItemData_GetItemDataMenber_wrapper(uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10141e90_t3 *t3;
    uintptr_t t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((int32_t)eax) <= 0)
    {
        goto L_10141eb0;
    }
    *out_eax = eax;
    t3 = ((struct o_10141e90_t3 *)(XI_AT(-8) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t4 = (*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
    if (((struct o_10141e90_t3 *)eax) == 0)
    {
        goto L_10141eb0;
    }
    *out_edx = edx;
    {
        *out_eax = ((struct o_10141e90_t3 *)eax)->f_1538;
        return;
    }
L_10141eb0:;
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_GetItemDataMenber_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CTkItemData_GetItemDataMenber_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

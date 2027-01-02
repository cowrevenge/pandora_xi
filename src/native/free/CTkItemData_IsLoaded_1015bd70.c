/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015bd70 */
#define XI_TYPED
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_create_icon_1015b580.h"

void CTkItemData_IsLoaded(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_1015b580_0 *t1;
    uintptr_t t2;
    *out_eax = (uint16_t)param_1;
    t1 = ((struct o_1015b580_0 *)(XI_AT(-8) CTkItemData_GetItemDataMenber(0u, self, (uint16_t)param_1, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    eax = (uintptr_t)t1;
    if (((struct o_1015b580_0 *)eax) != 0)
    {
        *out_eax = (uintptr_t)((struct o_1015b580_0 *)eax);
        t2 = (XI_AT(-28) CTkItemData_create_icon(((struct o_1015b580_0 *)eax), param_6, param_5, param_7, param_2, param_3, param_4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, xi_as_f32((uint32_t)param_4), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
        eax = t2;
    }
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_IsLoaded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) CTkItemData_IsLoaded((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))

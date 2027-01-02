/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015bdb0 */
#define XI_TYPED
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_create_icon_1015b580.h"
#include "CTkItemData_do_GetItemDataMenber_inner_step_101cbbe0.h"

uintptr_t CTkItemData_CTkItemData_do_GetItemDataMenber(void *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, struct o_1015bdb0_5 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        t1 = arg1->f_0;
        t2 = (XI_AT(-16) CTkItemData_GetItemDataMenber(0u, (uintptr_t)self, t1, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
        if (t2 == 0)
        {
            eax = t2;
        }
        else
        {
            esi = t2;
            t3 = (XI_AT(-28) CTkItemData_do_GetItemDataMenber_inner_step((uint32_t)arg6, reg_edx, (uintptr_t)arg1));
            *out_eax = arg2;
            t4 = (XI_AT(-36) CTkItemData_create_icon((struct o_1015b580_0 *)esi, t3, arg5, arg7, arg2, arg3, arg4, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, 0u, xi_as_f32((uint32_t)arg4), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &reg_edx));
            eax = t4;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_CTkItemData_do_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a13) CTkItemData_CTkItemData_do_GetItemDataMenber((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1015bdb0_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14))))

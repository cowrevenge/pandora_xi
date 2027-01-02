/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101201f0 */
#define XI_TYPED
#include "menu_shape_sheets_destroy_all_wrapper_101201f0.h"
#include "CTkObList_dtor_10126370.h"
#include "menu_shape_sheets_destroy_all_10120200.h"

void menu_shape_sheets_destroy_all_wrapper(struct o_101201a0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) menu_shape_sheets_destroy_all((struct o_10120200_0 *)self, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = t1;
        pnx_callee_edi = reg_edi;
        *out_edx = t2;
        reg_eax = ((XI_AT(0) CTkObList_dtor((struct o_10126370_0 *)self, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheets_destroy_all_wrapper(a0, a1, a2, a3) (XI_SP(a2) menu_shape_sheets_destroy_all_wrapper((struct o_101201a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))

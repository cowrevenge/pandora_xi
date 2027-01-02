/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b890 */
#define XI_TYPED
#include "CTkItemData_dtor_1015b890.h"
#include "CTkItemData_RemoveItemDataALL_1015b8a0.h"
#include "CTkObList_dtor_10126370.h"

void CTkItemData_dtor(struct o_10001520_v178 *self, uintptr_t ecx, uintptr_t esi, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t saved_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-8) CTkItemData_RemoveItemDataALL(0u, (struct o_100013c0_t3 *)self, reg_ebx, reg_edi, in_edx, (*out_esi), (struct o_100013c0_t3 *)reg_ebx, reg_edi, (struct o_1015b8a0_8 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    *out_esi = esi;
    reg_edx = edx;
    {
        pnx_callee_eax = eax;
        pnx_callee_edi = reg_edi;
        reg_edx = edx;
        reg_eax = ((XI_AT(0) CTkObList_dtor((struct o_10126370_0 *)self, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &reg_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) CTkItemData_dtor((struct o_10001520_v178 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

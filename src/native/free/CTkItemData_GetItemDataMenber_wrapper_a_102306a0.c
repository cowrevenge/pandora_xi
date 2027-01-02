/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102306a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkItemData_GetItemDataMenber_wrapper_a_102306a0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

void CTkItemData_GetItemDataMenber_wrapper_a(struct o_102306a0_0 *param_1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    t1 = *(uint16_t *)((unsigned char *)param_1 + XI_BY(0xc, 0x18) + (param_1->f_1b_1) * XI_BY(2, 6));
    *out_eax = t1;
    t2 = (uint32_t)(XI_AT(-12) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t1, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t2;
    param_1->f_4 = eax;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_GetItemDataMenber_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CTkItemData_GetItemDataMenber_wrapper_a((struct o_102306a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

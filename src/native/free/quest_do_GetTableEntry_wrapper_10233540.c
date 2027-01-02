/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233540 */
#define XI_TYPED
#include "quest_do_GetTableEntry_wrapper_10233540.h"
#include "quest_do_GetTableEntry_10233990.h"

void quest_do_GetTableEntry_wrapper(struct o_10233540_0 *param_1, struct o_101170f0_0 *param_2, uint32_t param_3, uintptr_t param_4, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = param_4;
    *out_edx = (uintptr_t)param_2;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-16) quest_do_GetTableEntry(0u, (uintptr_t)param_1, (uintptr_t)param_2, param_3, param_4, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_GetTableEntry_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) quest_do_GetTableEntry_wrapper((struct o_10233540_0 *)(uintptr_t)(a0), (struct o_101170f0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

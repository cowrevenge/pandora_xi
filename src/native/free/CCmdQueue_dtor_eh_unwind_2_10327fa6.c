/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327fa6 */
#define XI_TYPED
#include "CCmdQueue_dtor_eh_unwind_2_10327fa6.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CCmdQueue_dtor_eh_unwind_2(struct o_n22928 **ebp, uint32_t eax, uintptr_t edx, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    return ((XI_AT(0) CGenericList_dtor((struct o_10269ac0_0 *)(&ebp[-4]->f_38), edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_dtor_eh_unwind_2(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CCmdQueue_dtor_eh_unwind_2((struct o_n22928 **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7)))

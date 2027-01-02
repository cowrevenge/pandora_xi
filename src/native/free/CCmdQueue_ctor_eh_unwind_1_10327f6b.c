/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327f6b */
#define XI_TYPED
#include "CCmdQueue_ctor_eh_unwind_1_10327f6b.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CCmdQueue_ctor_eh_unwind_1(uint32_t eax, uintptr_t edx, struct o_n22927 **in_ebp, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t in_fs_base)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = edx;
    uint32_t reg_esi = 0u;
    return ((XI_AT(-64) CGenericList_dtor((struct o_10269ac0_0 *)(&in_ebp[-4]->f_20), edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_ctor_eh_unwind_1(a0, a1, a2, a3, a4, a5) CCmdQueue_ctor_eh_unwind_1((a0), (uintptr_t)(uintptr_t)(a1), (struct o_n22927 **)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))

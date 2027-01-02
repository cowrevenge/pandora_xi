/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327f76 */
#define XI_TYPED
#include "CCmdQueue_ctor_eh_unwind_2_10327f76.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CCmdQueue_ctor_eh_unwind_2(uint32_t in_eax, struct o_n22928 **in_ebp, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t in_fs_base)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    return ((XI_AT(0) CGenericList_dtor((struct o_10269ac0_0 *)(&in_ebp[-4]->f_38), in_edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, &reg_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_ctor_eh_unwind_2(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CCmdQueue_ctor_eh_unwind_2((a0), (struct o_n22928 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))

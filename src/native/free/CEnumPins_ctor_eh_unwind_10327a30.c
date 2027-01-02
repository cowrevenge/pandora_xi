/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327a30 */
#define XI_TYPED
#include "CEnumPins_ctor_eh_unwind_10327a30.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CEnumPins_ctor_eh_unwind(struct o_n22924 **ebp, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    return ((XI_AT(0) CGenericList_dtor((struct o_10269ac0_0 *)(&ebp[-4]->f_18), in_edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumPins_ctor_eh_unwind(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CEnumPins_ctor_eh_unwind((struct o_n22924 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))

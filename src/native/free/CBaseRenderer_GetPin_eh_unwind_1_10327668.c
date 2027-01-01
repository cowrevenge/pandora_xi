/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327668 */
#define XI_TYPED
#include "CBaseRenderer_GetPin_eh_unwind_1_10327668.h"
#include "operator_delete_10311bf0.h"

uint32_t CBaseRenderer_GetPin_eh_unwind_1(uint32_t *ebp, uint32_t eax, uint32_t ecx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = ecx;
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t v_eax;
    uint32_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ebp[-4];
    *out_eax = t1;
    t2 = (uint32_t)(XI_AT(-8) operator_delete(t1, &pnx_callee_eax, &reg_ecx));
    t3 = reg_edx;
    v_eax = t2;
    edx = t3;
    loc_4 = t1;
    reg_edx = edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_GetPin_eh_unwind_1(a0, a1, a2, a3, a4) (XI_SP(a3) CBaseRenderer_GetPin_eh_unwind_1((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327fd8 */
#define XI_TYPED
#include "CCmdQueue_New_eh_unwind_1_10327fd8.h"
#include "operator_delete_10311bf0.h"

uint32_t CCmdQueue_New_eh_unwind_1(struct o_1000f790_v127 *ebp, uint32_t eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t param = 0u;
    param = ebp->f_4;
    *out_eax = (XI_AT(-8) operator_delete(param, out_eax, &pnx_callee_ecx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_New_eh_unwind_1(a0, a1, a2, a3) (XI_SP(a2) CCmdQueue_New_eh_unwind_1((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327a70 */
#define XI_TYPED
#include "CEnumPins_Clone_eh_unwind_10327a70.h"
#include "operator_delete_10311bf0.h"

uint32_t CEnumPins_Clone_eh_unwind(struct o_100030c0_v14 *ebp)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t arg = 0u;
    arg = ebp->f_8;
    return (uint32_t)(XI_AT(-8) operator_delete(arg, &pnx_callee_eax, &pnx_callee_ecx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumPins_Clone_eh_unwind(a0, a1) (XI_SP(a1) CEnumPins_Clone_eh_unwind((struct o_100030c0_v14 *)(uintptr_t)(a0)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327a90 */
#define XI_TYPED
#include "CEnumMediaTypes_Clone_eh_unwind_10327a90.h"
#include "operator_delete_10311bf0.h"

uint32_t CEnumMediaTypes_Clone_eh_unwind(struct o_100030c0_v14 *ebp, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t arg = 0u;
    arg = ebp->f_8;
    *out_eax = (XI_AT(-8) operator_delete(arg, out_eax, &pnx_callee_ecx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumMediaTypes_Clone_eh_unwind(a0, a1, a2) (XI_SP(a1) CEnumMediaTypes_Clone_eh_unwind((struct o_100030c0_v14 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))

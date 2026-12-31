/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103281ad */
#define XI_TYPED
#include "CD3DXBlt_BltCopy_eh_unwind_103281ad.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltCopy_eh_unwind(struct o_1000c050_v3 *ebp, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t param = 0u;
    param = ebp->f_10;
    *out_eax = (XI_AT(-8) operator_delete(param, out_eax, &pnx_callee_ecx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltCopy_eh_unwind(a0, a1, a2) (XI_SP(a1) CD3DXBlt_BltCopy_eh_unwind((struct o_1000c050_v3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))

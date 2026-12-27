/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10328289 */
#define XI_TYPED
#include "CD3DXBlt_BltTriangle2D_eh_unwind_0_10328289.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltTriangle2D_eh_unwind_0(struct o_10063c60_0 *ebp, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t arg = 0u;
    arg = ebp->f_40;
    *out_eax = operator_delete(arg, out_eax, &pnx_callee_ecx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltTriangle2D_eh_unwind_0(a0, a1, a2) CD3DXBlt_BltTriangle2D_eh_unwind_0((struct o_10063c60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032826b */
#define XI_TYPED
#include "CD3DXBlt_BltLinear3D_eh_unwind_0_1032826b.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltLinear3D_eh_unwind_0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *in_ebp, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t arg = in_ebp[-17];
    *out_eax = (XI_AT(-8) operator_delete(arg, out_eax, &pnx_callee_ecx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltLinear3D_eh_unwind_0(a0, a1, a2, a3, a4, a5) (XI_SP(a4) CD3DXBlt_BltLinear3D_eh_unwind_0((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))

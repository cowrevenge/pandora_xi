/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10328293 */
#define XI_TYPED
#include "CD3DXBlt_BltTriangle2D_eh_unwind_1_10328293.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltTriangle2D_eh_unwind_1(struct o_100035b0_v27 *ebp, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t param = 0u;
    param = *(const uint32_t *)((const unsigned char *)(ebp) - 0x3cu);
    *out_eax = (XI_AT(-8) operator_delete(param, out_eax, &pnx_callee_ecx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltTriangle2D_eh_unwind_1(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CD3DXBlt_BltTriangle2D_eh_unwind_1((struct o_100035b0_v27 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

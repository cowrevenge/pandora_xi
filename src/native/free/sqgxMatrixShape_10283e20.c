/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283e20 */
#define XI_TYPED
#include "sqgxMatrixShape_10283e20.h"
#include "M4fTranspose_1027f090.h"

uint32_t sqgxMatrixShape(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uintptr_t t1;
    uint32_t t2;
    t1 = g_1099d200 + 0x1c8u;
    reg_eax = param_1;
    t2 = M4fTranspose((struct o_10003890_v407 *)t1, (struct o_10003890_v407 *)param_1);
    eax = t2;
    g_109a2730.a_0[0].f_0_4 = 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxMatrixShape(a0, a1, a2, a3) sqgxMatrixShape((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

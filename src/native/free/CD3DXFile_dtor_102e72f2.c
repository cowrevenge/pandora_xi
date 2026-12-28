/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e72f2 */
#define XI_TYPED
#include "CD3DXFile_dtor_102e72f2.h"
#include "CD3DXFile_Close_102e72b1.h"

void CD3DXFile_dtor(struct o_100764c0_v11 *self, uint32_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (self->f_0 == 0xffffffffu)
    {
        goto L_102e72fc;
    }
    (XI_AT(0) CD3DXFile_Close((struct o_1000f790_1 *)self, in_edx, &pnx_callee_ecx, &pnx_callee_edx));
    return;
    return;
L_102e72fc:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFile_dtor(a0, a1, a2, a3) (XI_SP(a3) CD3DXFile_dtor((struct o_100764c0_v11 *)(uintptr_t)(a0), (a1), (a2)))

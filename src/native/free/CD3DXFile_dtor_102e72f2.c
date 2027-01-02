/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e72f2 */
#define XI_TYPED
#include "CD3DXFile_dtor_102e72f2.h"
#include "CD3DXFile_Close_102e72b1.h"

uintptr_t CD3DXFile_dtor(struct o_102e72f2_0 *self, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uint32_t t1;
    t1 = self->f_0;
    if (t1 == 0xffffffffu)
    {
        goto L_102e72fc;
    }
    return (XI_AT(0) CD3DXFile_Close((struct o_102e70c5_0 *)self, in_edx, &reg_ecx, &reg_edx));
L_102e72fc:;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFile_dtor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) CD3DXFile_dtor((struct o_102e72f2_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))

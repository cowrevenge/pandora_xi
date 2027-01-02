/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e6075 */
#define XI_TYPED
#include "CD3DXCodecDXT_scalar_deleting_dtor_102e6075.h"
#include "CD3DXCodecDXT_dtor_102e1b6b.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXCodecDXT_scalar_deleting_dtor(struct o_102e6075_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) CD3DXCodecDXT_dtor((struct o_102e1b6b_0 *)((struct o_102e6075_0 *)(*out_ecx)), 0u, 0u, 0u, edx, 0u, 0, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecDXT_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CD3DXCodecDXT_scalar_deleting_dtor((struct o_102e6075_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

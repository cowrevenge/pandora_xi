/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dd5e4 */
#define XI_TYPED
#include "CD3DXBlt_dtor_102dd5e4.h"

void CD3DXBlt_dtor(struct o_102dd5e4_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_100013c0_v109 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_4 == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = self->f_4;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)ecx->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t1 = (*out_edx);
        edx = t1;
    }
    if (self->f_0 != 0)
    {
        ecx = self->f_0;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)ecx->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t2 = (*out_edx);
        edx = t2;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_dtor(a0, a1, a2, a3) (XI_SP(a2) CD3DXBlt_dtor((struct o_102dd5e4_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))

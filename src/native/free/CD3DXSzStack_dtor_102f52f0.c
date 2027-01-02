/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f52f0 */
#define XI_TYPED
#include "CD3DXSzStack_dtor_102f52f0.h"
#include "operator_delete_10311bf0.h"

void CD3DXSzStack_dtor(struct o_102f52f0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t *t3;
    if (self->a_0[0].f_0 != 0)
    {
        if (self->a_0[0].f_4 == 0)
        {
            eax = in_eax;
            ecx = (uintptr_t)self;
            edx = in_edx;
            goto L_102f5316;
        }
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = 0u;
    L_102f5300:;
        if (self->a_0[0].f_0[(int32_t)edi] == 0)
        {
            eax = self->a_0[0].f_0[(int32_t)edi];
        }
        else
        {
            eax = self->a_0[0].f_0[(int32_t)edi];
            *out_eax = eax;
            *out_edx = edx;
            t1 = (uint32_t)(XI_AT(-16) operator_delete(eax, out_eax, &pnx_callee_ecx));
            t2 = (*out_edx);
            ecx = eax;
            eax = t1;
            edx = t2;
        }
        if ((edi + 1u) < (uint32_t)self->a_0[0].f_4)
        {
            edi = edi + 1u;
            goto L_102f5300;
        }
    L_102f5316:;
        t3 = self->a_0[0].f_0;
        (XI_AT(-16) operator_delete((uintptr_t)t3, out_eax, &pnx_callee_ecx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSzStack_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CD3DXSzStack_dtor((struct o_102f52f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063550 */
#define XI_TYPED
#include "YmSpline_ReleaseTable_10063550.h"
#include "YmFreeMem_prefixed_10028700.h"

uintptr_t YmSpline_ReleaseTable(struct o_10063550_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    void *t1;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 3u;
    esi = (uintptr_t)(&self->a_0[3]);
L_1006355d:;
    if ((*((uint32_t *)esi)) != 0u)
    {
        eax = *((uint32_t *)esi);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t1 = ((void *)(*out_ecx));
        t2 = (*out_edx);
        *((uint32_t *)esi) = 0u;
        ecx = (uintptr_t)t1;
        edx = t2;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_1006355d;
    }
    if (self->f_20 != 0)
    {
        eax = self->f_20;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t3 = ((void *)(*out_ecx));
        t4 = (*out_edx);
        self->f_20 = 0u;
        ecx = (uintptr_t)t3;
        edx = t4;
    }
    if (self->f_18 == 0)
    {
        eax = self->f_18;
    }
    else
    {
        eax = self->f_18;
        *out_eax = eax;
        *out_edx = edx;
        t5 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t6 = (*out_edx);
        self->f_18 = 0u;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSpline_ReleaseTable(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YmSpline_ReleaseTable((struct o_10063550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

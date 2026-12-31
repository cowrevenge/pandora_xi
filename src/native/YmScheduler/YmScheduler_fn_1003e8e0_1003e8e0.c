/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e8e0 */
#define XI_TYPED
#include "YmScheduler_fn_1003e8e0_1003e8e0.h"
#include "YmFreeMem_prefixed_10028700.h"

uintptr_t YmScheduler_fn_1003e8e0(struct o_1003e8e0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t *t1;
    uintptr_t t2;
    void *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    if (self->f_3c == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self->f_3c;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_3c;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = in_edx;
        t1 = *((uint32_t **)ecx);
        XI_CALL_AT(0, (uintptr_t)(*t1), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t2 = (uint32_t)(*out_eax);
        t3 = ((void *)(*out_ecx));
        t4 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = (uintptr_t)t3;
        edx = t4;
    }
    if (self->f_44 != 0)
    {
        esi = (uintptr_t)self->f_44;
        *out_eax = eax;
        *out_edx = edx;
        t5 = YmFreeMem_prefixed(((void *)(*out_ecx)), esi, esi);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1003e8e0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YmScheduler_fn_1003e8e0((struct o_1003e8e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))

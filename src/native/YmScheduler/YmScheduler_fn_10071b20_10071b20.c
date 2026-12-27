/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071b20 */
#define XI_TYPED
#include "YmScheduler_fn_10071b20_10071b20.h"
#include "KzAfb_deleting_dtor_noop_helper_1001cf90.h"

/* not converted yet: YmScheduler_dtor */
#ifdef XI_JUDGE32
#include "YmScheduler_dtor_10071de0.h"
#define YmScheduler_dtor(a0, a1, a2, a4) (YmScheduler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void YmScheduler_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YmScheduler_fn_10071b20(struct o_10071b20_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self == 0)
    {
        ecx = 0u;
    }
    else
    {
        ecx = (uintptr_t)(&self->p_30);
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (KzAfb_deleting_dtor_noop_helper(), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (YmScheduler_dtor((uintptr_t)self, t1, (*out_edx), out_edx), 0u);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t5;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        *out_edx = edx;
        XI_CALL((uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t6 = (*out_edx);
        edx = t6;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_10071b20(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YmScheduler_fn_10071b20((struct o_10071b20_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

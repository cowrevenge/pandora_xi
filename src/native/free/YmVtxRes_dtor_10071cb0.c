/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071cb0 */
#define XI_TYPED
#include "YmVtxRes_dtor_10071cb0.h"
#include "YmVtxRes_release_buffer_10063b00.h"

/* not converted yet: YmScheduler_dtor */
#ifdef XI_JUDGE32
#include "YmScheduler_dtor_10071de0.h"
#ifdef XI_STACK
#define YmScheduler_dtor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YmScheduler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define YmScheduler_dtor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YmScheduler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YmScheduler_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YmScheduler_dtor(sp, ...) (YmScheduler_dtor)(__VA_ARGS__)
#endif
uintptr_t YmVtxRes_dtor(struct o_10071cb0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax = in_eax;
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
    t1 = (YmVtxRes_release_buffer(((struct o_10063b00_0 *)ecx), eax, out_ecx, out_edx), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((uint32_t)YmScheduler_dtor(-8, (uintptr_t)self, t1, (*out_edx), out_edx));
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
        XI_CALL_AT(-4, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t6 = (*out_edx);
        edx = t6;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef YmScheduler_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVtxRes_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YmVtxRes_dtor((struct o_10071cb0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264220 */
#define XI_TYPED
#include "CDynamicOutputPin_dtor_10264220.h"

/* not converted yet: CBasePin_dtor */
#ifdef XI_JUDGE32
#include "CBasePin_dtor_10262560.h"
#ifdef XI_STACK
#define CBasePin_dtor(sp, a0, a1, a2, a3, a5, a6) (CBasePin_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CBasePin_dtor(sp, a0, a1, a2, a3, a5, a6) (CBasePin_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CBasePin_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CBasePin_dtor(sp, ...) (CBasePin_dtor)(__VA_ARGS__)
#endif
void CDynamicOutputPin_dtor(struct o_10264220_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = (uint32_t)self->f_bc;
    t2 = g_10329104;
    self->f_0 = (struct o_1001b230_v8 *)c_10340868;
    self->f_c = (uintptr_t)(&g_10340820);
    self->f_10 = (uintptr_t)c_10340808;
    self->f_a0 = (uintptr_t)c_103407f8;
    if (t1 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = t2;
    }
    else
    {
        eax = t1;
        edi = t2;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)eax);
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ecx = t3;
        edx = t4;
    }
    if (self->f_c0 != 0u)
    {
        eax = self->f_c0;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        ecx = t5;
        edx = t6;
    }
    *out_eax = (uintptr_t)(&self->p_a4);
    *out_edx = edx;
    t7 = XI_CALL_AT(-8, (uintptr_t)g_103292f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&self->p_a4));
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    CBasePin_dtor(-8, (uintptr_t)self, t8, 0u, 0u, out_eax, out_edx);
    return;
    return;
}

#undef CBasePin_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CDynamicOutputPin_dtor((struct o_10264220_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

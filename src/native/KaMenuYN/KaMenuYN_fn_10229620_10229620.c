/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229620 */
#define XI_TYPED
#include "KaMenuYN_fn_10229620_10229620.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: OnKeyDown_wraps_dtor */
#ifdef XI_JUDGE32
#include "OnKeyDown_wraps_dtor_102295e0.h"
#ifdef XI_STACK
#define OnKeyDown_wraps_dtor(sp, a0, a1, a3, a4) (OnKeyDown_wraps_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define OnKeyDown_wraps_dtor(sp, a0, a1, a3, a4) (OnKeyDown_wraps_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void OnKeyDown_wraps_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define OnKeyDown_wraps_dtor(sp, ...) (OnKeyDown_wraps_dtor)(__VA_ARGS__)
#endif
uintptr_t KaMenuYN_fn_10229620(struct o_10229620_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    *out_edx = in_edx;
    t1 = (OnKeyDown_wraps_dtor(-8, (uintptr_t)self, edx, &pnx_callee_eax, out_edx), pnx_callee_eax);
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

#undef OnKeyDown_wraps_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_fn_10229620(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) KaMenuYN_fn_10229620((struct o_10229620_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

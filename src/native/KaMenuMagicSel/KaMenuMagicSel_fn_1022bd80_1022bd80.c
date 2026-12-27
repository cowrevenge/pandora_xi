/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022bd80 */
#define XI_TYPED
#include "KaMenuMagicSel_fn_1022bd80_1022bd80.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: KaComDataBuf_dtor */
#ifdef XI_JUDGE32
#include "KaComDataBuf_dtor_1021e6d0.h"
#ifdef XI_STACK
#define KaComDataBuf_dtor(sp, a0, a2, a3, a4, a5) (KaComDataBuf_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define KaComDataBuf_dtor(sp, a0, a2, a3, a4, a5) (KaComDataBuf_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void KaComDataBuf_dtor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaComDataBuf_dtor(sp, ...) (KaComDataBuf_dtor)(__VA_ARGS__)
#endif
uintptr_t KaMenuMagicSel_fn_1022bd80(struct x_KaMenuMagicSel *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (KaComDataBuf_dtor(-4, (uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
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

#undef KaComDataBuf_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_fn_1022bd80(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) KaMenuMagicSel_fn_1022bd80((struct x_KaMenuMagicSel *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

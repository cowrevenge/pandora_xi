/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102295e0 */
#define XI_TYPED
#include "OnKeyDown_wraps_dtor_102295e0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: XiString_dtor */
#ifdef XI_JUDGE32
#include "XiString_dtor_1018d250.h"
#ifdef XI_STACK
#define XiString_dtor(sp, a0, a1, a3, a4, a5) (XiString_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiString_dtor(sp, a0, a1, a3, a4, a5) (XiString_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiString_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiString_dtor(sp, ...) (XiString_dtor)(__VA_ARGS__)
#endif
/* not converted yet: KaMenuMagicSel_dtor */
#ifdef XI_JUDGE32
#include "KaMenuMagicSel_dtor_102218c0.h"
#ifdef XI_STACK
#define KaMenuMagicSel_dtor(sp, a0, a1, a3, a4) (KaMenuMagicSel_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KaMenuMagicSel_dtor(sp, a0, a1, a3, a4) (KaMenuMagicSel_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaMenuMagicSel_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaMenuMagicSel_dtor(sp, ...) (KaMenuMagicSel_dtor)(__VA_ARGS__)
#endif
void OnKeyDown_wraps_dtor(struct o_102295e0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (uintptr_t)self->f_78;
    self->f_0 = (struct o_101dbb20_v58 *)c_1033c418;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = (uint32_t)eax - 4u;
        *out_edx = in_edx;
        t2 = (uint32_t)(XI_AT(-8) operator_delete((uint32_t)eax - 4u, out_eax, &pnx_callee_ecx));
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    self->f_78 = 0;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (uint32_t)((uint32_t)(XiString_dtor(-8, (uintptr_t)(&self->a_64[0]), eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    KaMenuMagicSel_dtor(-4, (uintptr_t)self, 0u, &pnx_callee_ecx, &pnx_callee_esi);
    return;
    return;
}

#undef XiString_dtor
#undef KaMenuMagicSel_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_wraps_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) OnKeyDown_wraps_dtor((struct o_102295e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102294b0 */
#define XI_TYPED
#include "KaMenuYN_KaMenuYN_deleting_dtor_102294b0.h"
#include "operator_delete_10311bf0.h"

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
uintptr_t KaMenuYN_KaMenuYN_deleting_dtor(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (KaMenuMagicSel_dtor(-8, (uintptr_t)self, 0u, out_ecx, &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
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

#undef KaMenuMagicSel_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_KaMenuYN_deleting_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) KaMenuYN_KaMenuYN_deleting_dtor((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

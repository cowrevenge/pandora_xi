/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223910 */
#define XI_TYPED
#include "KaMenuAbilitySel_fn_10223910_10223910.h"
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
void KaMenuAbilitySel_fn_10223910(struct x_KaMenuMagicSel *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (KaComDataBuf_dtor(-4, (uintptr_t)param_1, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef KaComDataBuf_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_fn_10223910(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) KaMenuAbilitySel_fn_10223910((struct x_KaMenuMagicSel *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

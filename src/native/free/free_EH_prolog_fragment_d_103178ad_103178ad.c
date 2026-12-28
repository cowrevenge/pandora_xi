/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103178ad */
#define XI_TYPED
#include "free_EH_prolog_fragment_d_103178ad_103178ad.h"

/* not converted yet: eh_vector_destructor_cleanup */
#ifdef XI_JUDGE32
#include "eh_vector_destructor_cleanup_103177cf.h"
#ifdef XI_STACK
#define eh_vector_destructor_cleanup(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) (eh_vector_destructor_cleanup)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define eh_vector_destructor_cleanup(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) (eh_vector_destructor_cleanup)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void eh_vector_destructor_cleanup(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define eh_vector_destructor_cleanup(sp, ...) (eh_vector_destructor_cleanup)(__VA_ARGS__)
#endif
uint32_t free_EH_prolog_fragment_d_103178ad(struct o_103178ad_0 *ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t a = 0u;
    uintptr_t b = 0u;
    uintptr_t c = 0u;
    uintptr_t d = 0u;
    if (ebp->f_20 != 0u)
    {
        return (uint32_t)(*out_eax);
    }
    a = ebp->f_8;
    b = ebp->f_c;
    c = ebp->f_1c;
    d = ebp->f_18;
    uint32_t eax = (eh_vector_destructor_cleanup(-20, 0x0u, (*out_ecx), a, b, c, d, in_esi, in_fs_base, in_ebx, in_edi, in_esi, a, b, c, d, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx), (uint32_t)(*out_eax));
    *out_eax = eax;
    return eax;
    return eax;
}

#undef eh_vector_destructor_cleanup

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_EH_prolog_fragment_d_103178ad(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) free_EH_prolog_fragment_d_103178ad((struct o_103178ad_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

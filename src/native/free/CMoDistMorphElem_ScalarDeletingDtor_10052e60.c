/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052e60 */
#define XI_TYPED
#include "CMoDistMorphElem_ScalarDeletingDtor_10052e60.h"

/* not converted yet: YmAnmElem_dtor */
#ifdef XI_JUDGE32
#include "YmAnmElem_dtor_1003fb10.h"
#ifdef XI_STACK
#define YmAnmElem_dtor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (YmAnmElem_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define YmAnmElem_dtor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (YmAnmElem_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void YmAnmElem_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmAnmElem_dtor(sp, ...) (YmAnmElem_dtor)(__VA_ARGS__)
#endif
void CMoDistMorphElem_ScalarDeletingDtor(struct o_1003fb50_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (YmAnmElem_dtor(-4, (uintptr_t)param_1, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef YmAnmElem_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistMorphElem_ScalarDeletingDtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CMoDistMorphElem_ScalarDeletingDtor((struct o_1003fb50_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

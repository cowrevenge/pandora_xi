/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100480d0 */
#define XI_TYPED
#include "CMoGeneratorClone_Release_100480d0.h"

/* not converted yet: YmResource_YmResource_Unlink */
#ifdef XI_JUDGE32
#include "YmResource_YmResource_Unlink_100720b0.h"
#ifdef XI_STACK
#define YmResource_YmResource_Unlink(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(YmResource_YmResource_Unlink)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define YmResource_YmResource_Unlink(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(YmResource_YmResource_Unlink)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YmResource_YmResource_Unlink(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmResource_YmResource_Unlink(sp, ...) (YmResource_YmResource_Unlink)(__VA_ARGS__)
#endif
uintptr_t CMoGeneratorClone_Release(struct o_100480d0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    struct o_100480d0_v2 *ecx;
    uintptr_t edx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_a8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_a8;
        *out_eax = (uintptr_t)ecx->f_0;
        *out_edx = in_edx;
        t1 = ecx->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t3 = (*out_edx);
        self->f_a8 = 0;
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return YmResource_YmResource_Unlink(-4, (uintptr_t)self, 0u, edx, 0u, &pnx_callee_edi, out_edx);
}

#undef YmResource_YmResource_Unlink

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorClone_Release(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoGeneratorClone_Release((struct o_100480d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

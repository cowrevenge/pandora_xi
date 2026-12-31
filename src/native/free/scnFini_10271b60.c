/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271b60 */
#define XI_TYPED
#include "scnFini_10271b60.h"

/* not converted yet: SqObject_Release */
#ifdef XI_JUDGE32
#include "SqObject_Release_10285760.h"
#ifdef XI_STACK
#define SqObject_Release(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define SqObject_Release(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t SqObject_Release(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqObject_Release(sp, ...) (SqObject_Release)(__VA_ARGS__)
#endif
/* not converted yet: SqsnScene_Free */
#ifdef XI_JUDGE32
#include "SqsnScene_Free_1028e1d0.h"
#ifdef XI_STACK
#define SqsnScene_Free(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(SqsnScene_Free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define SqsnScene_Free(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(SqsnScene_Free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t SqsnScene_Free(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqsnScene_Free(sp, ...) (SqsnScene_Free)(__VA_ARGS__)
#endif
void scnFini(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)g_1099ccf8;
    if (g_1099ccf8 != 0)
    {
        (SqObject_Release(-8, (uintptr_t)(&g_1099ccf8), (uintptr_t)(&g_1099ccf8), &pnx_callee_ecx, out_edx), 0u);
    }
    (((uint32_t)SqsnScene_Free(-8, (*out_ecx), (uintptr_t)(&g_1099b13c), (*out_edx), (uintptr_t)(&g_1099b13c), &pnx_callee_ecx, out_edx)), 0u);
    g_1099b0d8.f_0_4 = (uint32_t)((uint32_t)g_1099b0d8.f_0_4 & 0xfffffffe);
    return;
}

#undef SqObject_Release
#undef SqsnScene_Free

/* the judge's shim includes this file and calls it with 32-bit words */
#define scnFini(a0, a1, a2, a3) (XI_SP(a0) scnFini((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

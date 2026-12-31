/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c870 */
#define XI_TYPED
#include "FontGlyphCache_wraps_free_1025c870.h"

/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#ifdef XI_STACK
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10312eed(sp, ...) (fn_10312eed)(__VA_ARGS__)
#endif
void FontGlyphCache_wraps_free(struct o_1025c870_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1006a9d0_v16 **t1;
    struct o_1006a9d0_v16 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_100030c0_v5 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    t1 = self->f_4;
    self->f_0 = (uintptr_t)c_1033cf20;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_edx = in_edx;
        t2 = *((struct o_1006a9d0_v16 **)eax);
        *out_eax = XI_CALL_AT(0, (uintptr_t)t2->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)((struct o_1006a9d0_v16 **)eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self->f_8;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
        t5 = *((struct o_100030c0_v5 **)eax);
        t6 = XI_CALL_AT(-4, (uintptr_t)t5->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t7 = (uint32_t)(*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    if (self->f_20 != 0u)
    {
        esi = self->f_20;
        *out_eax = ((uint32_t)fn_10312eed(-12, ecx, esi, 0u, 0u, 0u, edx, esi, 0u, out_eax, out_ecx, out_edx));
    }
    return;
}

#undef fn_10312eed

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_wraps_free(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FontGlyphCache_wraps_free((struct o_1025c870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

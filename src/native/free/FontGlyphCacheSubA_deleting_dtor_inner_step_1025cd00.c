/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025cd00 */
#define XI_TYPED
#include "FontGlyphCacheSubA_deleting_dtor_inner_step_1025cd00.h"

/* not converted yet: FontGlyphCacheSubA_deleting_dtor_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "FontGlyphCacheSubA_deleting_dtor_inner_step_inner_step_1025cae0.h"
#define FontGlyphCacheSubA_deleting_dtor_inner_step_inner_step() (FontGlyphCacheSubA_deleting_dtor_inner_step_inner_step)()
#else
extern void FontGlyphCacheSubA_deleting_dtor_inner_step_inner_step(void);
#endif
void FontGlyphCacheSubA_deleting_dtor_inner_step(struct o_1025cd00_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_100764c0_v11 *t3;
    uintptr_t t4;
    self->f_0 = (uintptr_t)c_1033cf58;
    t1 = (FontGlyphCacheSubA_deleting_dtor_inner_step_inner_step(), 0u);
    t2 = (uint32_t)(*out_edx);
    if (self->f_8 == 0)
    {
        eax = t1;
    }
    else
    {
        ecx = (uintptr_t)self->f_8;
        edx = t2;
        *out_eax = (uintptr_t)((struct o_1025cd00_v3 *)ecx)->f_0;
        t3 = ((struct o_1025cd00_v3 *)ecx)->f_0;
        t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1025cd00_v3 *)ecx), (uintptr_t)1u);
        eax = t4;
    }
    if (self->f_4 != 0)
    {
        ecx = (uintptr_t)self->f_4;
        XI_CALL_AT(-4, (uintptr_t)(*((struct o_101450c0_v28 **)ecx))->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v28 **)ecx), (uintptr_t)1u);
    }
    self->f_0 = (uintptr_t)c_1033cf88;
    return;
}

#undef FontGlyphCacheSubA_deleting_dtor_inner_step_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCacheSubA_deleting_dtor_inner_step(a0, a1, a2, a3, a4) (XI_SP(a2) FontGlyphCacheSubA_deleting_dtor_inner_step((struct o_1025cd00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

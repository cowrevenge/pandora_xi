/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c8c0 */
#define XI_TYPED
#include "FontGlyphCache_upload_dirty_tiles_1025c8c0.h"

void FontGlyphCache_upload_dirty_tiles(struct o_1025c8c0_0 *self, uint32_t in_df, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    if (self->f_18 != 0u)
    {
        l_c.f_0 = 0x2000u;
        l_10.f_0 = (uintptr_t)(&l_4);
        l_14.f_0 = 0u;
        l_18.f_0 = 0u;
        t1 = self->f_4;
        l_1c.f_0 = t1;
        *out_eax = t1;
        *out_edx = (uintptr_t)(&l_4);
        t2 = XI_CALL_AT(-8, (uintptr_t)(*((struct o_n22595 **)self->f_4))->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n22595 **)self->f_4)), (uintptr_t)0u, 5u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_4), (uintptr_t)0x2000u);
        t3 = (*out_edx);
        if (((int32_t)t2) >= 0)
        {
            edx = t3;
            l_c.f_0 = in_esi;
            t4 = self->f_14 * self->f_18;
            l_10.f_0 = in_edi;
            t5 = self->f_20;
            t6 = l_4;
            esi = t5;
            edi = t6;
            ecx = t4 >> 2u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = t4 & 3u;
            while (ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            t7 = self->f_4;
            l_14.f_0 = t7;
            XI_CALL_AT(-16, (uintptr_t)(*((struct o_n22595 **)t7))->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n22595 **)t7)), (uintptr_t)0u, 1u, (uintptr_t)t7);
        }
    }
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_upload_dirty_tiles(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) FontGlyphCache_upload_dirty_tiles((struct o_1025c8c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025cdb0 */
#define XI_TYPED
#include "FontGlyphRenderer_glyph_height_scaled_1025cdb0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t FontGlyphRenderer_glyph_height_scaled(struct o_1025cdb0_0 *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10003710_t3 l_8;
#endif
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uintptr_t t1;
    struct o_100013c0_v172 *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (((struct o_1002d9a0_2 *)arg_0x4)->f_0 == 0u)
    {
        edx = in_edx;
        ebx = 0u;
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | ((struct o_1002d9a0_2 *)arg_0x4)->f_0;
        esi = (uintptr_t)((struct o_1002d9a0_2 *)arg_0x4);
        l_18.f_0 = in_ebp;
        ebx = 0u;
    L_1025cdc7:;
        l_1c.f_0 = (uintptr_t)(&l_8);
        l_20.f_0 = eax;
        *out_edx = (uintptr_t)self->f_4->f_0;
        t1 = (uintptr_t)self->f_4;
        t2 = self->f_4->f_0;
        XI_CALL_AT(-24, (uintptr_t)(*(uint32_t *)((unsigned char *)t2 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&l_8));
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        t5 = (uint32_t)((int8_t)(*((uint8_t *)&l_8.f_4)));
        arg_0x4 = t5;
        *out_edx = t4;
        d6 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)self->f_c));
        xi_fpush(pnx_st, pnx_top, d6);
        t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t8 = (uint32_t)(*out_edx);
        if (((struct o_10080d20_v71 *)esi)[1].f_0 != 0u)
        {
            eax = (t7 & 0xffff0000u) | ((struct o_10080d20_v71 *)esi)[1].f_0;
            ebx = ebx + t7;
            esi = (uintptr_t)((((struct o_10080d20_v71 *)esi) + (1)));
            goto L_1025cdc7;
        }
        edx = t8;
        ebx = ebx + t7;
        ebp = l_18.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = ebp;
    *out_edx = edx;
    return ebx;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphRenderer_glyph_height_scaled(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) FontGlyphRenderer_glyph_height_scaled((struct o_1025cdb0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))

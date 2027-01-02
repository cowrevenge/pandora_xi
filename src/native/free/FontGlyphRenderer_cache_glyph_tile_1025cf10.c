/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025cf10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FontGlyphRenderer_cache_glyph_tile_1025cf10.h"
#include "FontGlyphCache_find_oldest_tile_1025d650.h"
#include "FontGlyphCache_render_glyph_tile_1025d3d0.h"
#include "FontGlyphCache_tile_rect_1025d690.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t FontGlyphRenderer_cache_glyph_tile(struct o_1025cf10_0 *self, uint32_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uintptr_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    uintptr_t l_38;
    struct o_10005a40_v6732 l_34;
    struct o_1006bb60_0 l_30;
    struct o_1003e0d0_5 l_20;
    struct o_1003e0d0_5 l_10;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d32;
    double d34;
    double d36;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d49;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uintptr_t loc_38;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    struct x_menu_conf1 *t15;
    struct o_10001520_v178 *t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_1002d9a0_2 *t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t35;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    struct o_1025cf10_v25 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t6;
    struct o_100108b0_v501 *t7;
    uintptr_t t8;
    struct o_1025cf10_v66 *t9;
    l_3c.f_0 = in_ebp;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    l_34.f_0 = (uintptr_t)self;
    t1 = (((((((struct o_10002130_13 *)arg_0x10)->f_c << 8u) | ((struct o_10002130_13 *)arg_0x10)->f_0) << 8u) | ((struct o_10002130_13 *)arg_0x10)->f_4) << 8u) | ((struct o_10002130_13 *)arg_0x10)->f_8;
    t2 = ((struct o_1002d9a0_2 *)arg_0xc);
    t3 = ((struct o_1002d9a0_2 *)arg_0xc)->f_0;
    arg_0x10 = t1;
    if (((uint16_t)t3) == 0u)
    {
        edx = t1;
        ebx = in_ebx;
    }
    else
    {
        eax = (uintptr_t)t2;
        edx = t1;
        l_48.f_0 = (uint32_t)in_ebx;
        arg_0xc = (uintptr_t)((struct o_1002d9a0_2 *)eax);
        l_38 = (uintptr_t)((struct o_1002d9a0_2 *)eax);
        ebx = in_ebx;
        loc_38 = (uintptr_t)((struct o_1002d9a0_2 *)eax);
    L_1025cf5b:;
        if (((int32_t)((uint32_t)self->f_8->f_38 * (uint32_t)self->f_8->f_38)) <= 0)
        {
            eax = (uint32_t)self->f_8->f_38 * (uint32_t)self->f_8->f_38;
            ebx = ((uint32_t)ebx & 0xffff0000u) | (*((uint16_t *)arg_0xc));
            esi = (uintptr_t)self->f_8;
            goto L_1025cf8f;
        }
        eax = (uint32_t)self->f_8->f_38 * (uint32_t)self->f_8->f_38;
        ebx = ((uint32_t)ebx & 0xffff0000u) | (*((uint16_t *)arg_0xc));
        esi = (uintptr_t)self->f_8;
        ecx = (uintptr_t)(&((struct o_1025cf10_v25 *)esi)->f_44->p_8);
        ebp = 0u;
    L_1025cf77:;
        if (((uint16_t)ebx) == ((struct o_1025cf10_v27 *)ecx)->f_0)
        {
            goto L_1025cf86;
        }
        if (((int32_t)(ebp + 1u)) < ((int32_t)((uint32_t)eax)))
        {
            ecx = (uintptr_t)((((struct o_1025cf10_v27 *)ecx) + (1)));
            ebp = ebp + 1u;
            goto L_1025cf77;
        }
    L_1025cf8f:;
        if (((int32_t)((uint32_t)eax)) <= 0)
        {
            goto L_1025cfb0;
        }
        ecx = (uintptr_t)(&((struct o_1025cf10_v33 *)esi)->f_44->p_8);
        ebp = 0u;
    L_1025cf9b:;
        if (((struct o_1025cf10_v27 *)ecx)->f_0 == 0u)
        {
            goto L_1025cfab;
        }
        if (((int32_t)(ebp + 1u)) < ((int32_t)((uint32_t)eax)))
        {
            ecx = (uintptr_t)((((struct o_1025cf10_v27 *)ecx) + (1)));
            ebp = ebp + 1u;
            goto L_1025cf9b;
        }
    L_1025cfb0:;
        t4 = FontGlyphCache_find_oldest_tile((struct o_1025d650_0 *)((struct o_1025cf10_v33 *)esi));
        eax = t4;
        ebp = t4;
    L_1025cfb9:;
        if (((int32_t)ebp) < 0)
        {
            goto L_1025d0de;
        }
        *(uint16_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 8 + ((int32_t)ebp) * XI_BY(36, 40)) = (uint16_t)((uint16_t)ebx);
        t5 = (uintptr_t)(((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 10 + ((int32_t)ebp) * XI_BY(36, 40)));
        l_4c.f_0 = t5;
        l_50.f_0 = ebx;
        XI_CALL_AT(-72, (uintptr_t)(*((struct o_1025cf10_v33 *)esi)->f_2c)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1025cf10_v33 *)esi)->f_2c, (uintptr_t)0u, 2u, (uintptr_t)ebx, (uintptr_t)t5);
        t6 = (uintptr_t)((struct o_1025cf10_v33 *)esi)->f_30;
        l_4c.f_0 = t6;
        l_50.f_0 = ebx;
        *out_edx = (uintptr_t)(*((struct o_1025cf10_v33 *)esi)->f_2c);
        t7 = *((struct o_1025cf10_v33 *)esi)->f_2c;
        XI_CALL_AT(-72, (uintptr_t)t7->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1025cf10_v33 *)esi)->f_2c, (uintptr_t)0u, 2u, (uintptr_t)ebx, (uintptr_t)t6);
        t8 = (*out_edx);
        t9 = ((struct o_1025cf10_v33 *)esi)->f_44;
        *(uint16_t *)((unsigned char *)t9 + 24 + ((int32_t)ebp) * XI_BY(36, 40)) = (uint16_t)((uint16_t)(((struct o_1025cf10_v33 *)esi)->f_34 * (*(uint16_t *)((unsigned char *)t9 + ((int32_t)ebp) * XI_BY(36, 40)))));
        t10 = *(uint16_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 4 + ((int32_t)ebp) * XI_BY(36, 40));
        t11 = ((struct o_1025cf10_v33 *)esi)->f_34;
        *(uint16_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 26 + ((int32_t)ebp) * XI_BY(36, 40)) = (uint16_t)((uint16_t)(t10 * t11));
        t12 = *(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 12 + ((int32_t)ebp) * XI_BY(36, 40));
        *(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 19 + ((int32_t)ebp) * XI_BY(36, 40)) = (uint8_t)((uint8_t)t12);
        t13 = *(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 13 + ((int32_t)ebp) * XI_BY(36, 40));
        *(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 20 + ((int32_t)ebp) * XI_BY(36, 40)) = (uint8_t)((uint8_t)t13);
        t14 = *(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 14 + ((int32_t)ebp) * XI_BY(36, 40));
        *(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 21 + ((int32_t)ebp) * XI_BY(36, 40)) = (uint8_t)((uint8_t)t14);
        *(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 22 + ((int32_t)ebp) * XI_BY(36, 40)) = (uint8_t)(*(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 15 + ((int32_t)ebp) * XI_BY(36, 40)));
        *(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 17 + ((int32_t)ebp) * XI_BY(36, 40)) = (uint8_t)((uint8_t)((*(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 10 + ((int32_t)ebp) * XI_BY(36, 40))) + ((uint8_t)((uint32_t)(((int32_t)(((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 12 + ((int32_t)ebp) * XI_BY(36, 40))))) - ((uint32_t)(((int32_t)((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 12 + ((int32_t)ebp) * XI_BY(36, 40)))))) >> 0x1fu)))) >> 1u)))));
        *(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 18 + ((int32_t)ebp) * XI_BY(36, 40)) = (uint8_t)((uint8_t)((*(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 11 + ((int32_t)ebp) * XI_BY(36, 40))) + ((uint8_t)((uint32_t)(((int32_t)(((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 13 + ((int32_t)ebp) * XI_BY(36, 40))))) - ((uint32_t)(((int32_t)((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 13 + ((int32_t)ebp) * XI_BY(36, 40)))))) >> 0x1fu)))) >> 1u)))));
        *(uint8_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + XI_BY(0x20, 0x24) + ((int32_t)ebp) * XI_BY(36, 40)) = (uint8_t)1u;
        t15 = ((struct o_1025cf10_v33 *)esi)->f_30;
        l_4c.f_0 = (uintptr_t)t15;
        t16 = (struct o_10001520_v178 *)(((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 10 + ((int32_t)ebp) * XI_BY(36, 40)));
        l_50.f_0 = (uintptr_t)t16;
        t17 = *(uint16_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 26 + ((int32_t)ebp) * XI_BY(36, 40));
        l_54.f_0 = t17;
        t18 = *(uint16_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 24 + ((int32_t)ebp) * XI_BY(36, 40));
        l_58.f_0 = t18;
        *out_ebp = ebp;
        FontGlyphCache_tile_rect((struct o_1025d690_0 *)((struct o_1025cf10_v33 *)esi), t15, (struct o_101b72f0_v931 *)t16, (*out_ebp), t18, t17);
        t19 = (uint32_t)arg_0x10;
        ((struct o_1025cf10_v33 *)esi)->f_40 = (uint8_t)1u;
        edx = t19;
    L_1025d0ae:;
        t20 = *(uint32_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 16 + ((int32_t)ebp) * XI_BY(36, 40));
        l_30.f_0 = t20;
        t21 = *(uint32_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 20 + ((int32_t)ebp) * XI_BY(36, 40));
        ((struct o_100013c0_t3 *)&l_30.p_4)->f_0 = t21;
        t22 = *(uint32_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 24 + ((int32_t)ebp) * XI_BY(36, 40));
        ((struct o_100013c0_t3 *)&l_30.p_8)->f_0 = t22;
        t23 = ((struct o_1025cf10_v33 *)esi)->f_4c;
        *(uintptr_t *)((unsigned char *)(((struct o_1025cf10_v33 *)esi)->f_44) + 28 + ((int32_t)ebp) * XI_BY(36, 40)) = t23;
        loc_30 = t20;
        loc_2c = t21;
        loc_28 = t22;
    L_1025d10c:;
        t31 = *((uint32_t *)&l_30.p_a);
        arg_0xc = (uint16_t)loc_28;
        d32 = (double)((float)((double)((int32_t)((uint32_t)arg_0xc))));
        l_20.f_0 = (float)((float)d32);
        t33 = arg_0x4;
        arg_0xc = (uint16_t)t31;
        l_4c.f_0 = edx;
        d34 = (double)((float)((double)((int32_t)((uint32_t)arg_0xc))));
        ((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = (float)((float)d34);
        t35 = (uint32_t)((int8_t)(loc_30 >> 0x18u));
        arg_0xc = t35;
        d36 = (double)((float)((double)((int32_t)((uint32_t)arg_0xc))));
        ((struct o_10005a40_v6653 *)&l_20.p_8)->f_0 = (float)((float)d36);
        arg_0xc = (uint32_t)((int8_t)loc_2c);
        l_50.f_0 = (uintptr_t)(&l_20);
        t37 = t33 - ((uint32_t)((int8_t)(loc_30 >> 8u)));
        t38 = (uint32_t)arg_0xc;
        arg_0x4 = t37;
        ((struct o_10005a40_v6653 *)&l_20.p_c)->f_0 = (float)((float)((double)((float)((double)((int32_t)t38)))));
        t39 = arg2 - ((uint32_t)((int8_t)(loc_30 >> 0x10u)));
        d40 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) + d36);
        d41 = xi_fr(pnx_fcw, d36 * ((double)self->f_c));
        arg_0x4 = t39;
        l_54.f_0 = (uintptr_t)(&l_10);
        d42 = (double)((float)xi_fr(pnx_fcw, d40 - d41));
        l_10.f_0 = (float)((float)d42);
        d43 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) + ((double)((float)((double)((int32_t)t38))))) - xi_fr(pnx_fcw, ((double)((float)((double)((int32_t)t38)))) * ((double)self->f_c))));
        ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0 = (float)((float)d43);
        ((struct o_10005a40_v6653 *)&l_10.p_8)->f_0 = (float)((float)((double)((float)d41)));
        d44 = (double)((float)xi_fr(pnx_fcw, ((double)((float)((double)((int32_t)t38)))) * ((double)self->f_c)));
        ((struct o_10005a40_v6653 *)&l_10.p_c)->f_0 = (float)((float)d44);
        *out_edx = (uintptr_t)(&l_10);
        t45 = self->f_8;
        XI_CALL_AT(-72, (uintptr_t)t45->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)0u, 3u, (uintptr_t)(&l_10), (uintptr_t)(&l_20), (uintptr_t)edx);
        t46 = (*out_ecx);
        t47 = (*out_edx);
        t48 = (uint32_t)((int8_t)(*((uint8_t *)&l_30.p_5)));
        arg_0x4 = t48;
        *out_edx = t47;
        d49 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)self->f_c));
        xi_fpush(pnx_st, pnx_top, d49);
        t50 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t51 = (uint32_t)(*out_edx);
        t52 = l_38;
        arg_0x4 = t33 + t50;
        l_38 = t52 + 2u;
        arg_0xc = t52 + 2u;
        if (((struct o_101fc7e0_v247 *)t52)->f_2 != 0u)
        {
            loc_38 = t52 + 2u;
            goto L_1025cf57;
        }
        edx = t51;
        ebx = l_48.f_0;
    }
    *out_ebx = (uint32_t)ebx;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return arg_0x4;
L_1025cf57:;
    edx = (uint32_t)arg_0x10;
    goto L_1025cf5b;
L_1025cf86:;
    if (ebp != 0xffffffffu)
    {
        goto L_1025d0ae;
    }
    goto L_1025cf8f;
L_1025cfab:;
    if (ebp != 0xffffffffu)
    {
        goto L_1025cfb9;
    }
    goto L_1025cfb0;
L_1025d0de:;
    *out_edx = self->f_0;
    t24 = self->f_0;
    XI_CALL_AT(-72, (uintptr_t)((struct o_1016fcd0_v2032 *)t24)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t25 = (*out_edx);
    *out_eax = self->f_0;
    t26 = self->f_0;
    t27 = XI_CALL_AT(-72, (uintptr_t)((struct o_1016fcd0_v2032 *)t26)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    *out_edx = self->f_0;
    t28 = self->f_0;
    XI_CALL_AT(-72, (uintptr_t)((struct o_1016fcd0_v2032 *)t28)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t29 = (*out_edx);
    l_4c.f_0 = (uintptr_t)(&l_30);
    t30 = ((uint32_t)t29 & 0xffff0000u) | (*((uint16_t *)arg_0xc));
    l_50.f_0 = t30;
    (XI_AT(-84) FontGlyphCache_render_glyph_tile(0u, (struct o_1025d3d0_1 *)self->f_8, (struct o_1000d950_0 *)(&l_30), (*out_eax), (*out_ebp), (*out_ebx), reg_edi, reg_esi, (*out_ebp), (*out_ebx), (struct o_10002760_0 *)reg_edi, (struct o_1025d3d0_1 *)reg_esi, t30, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    edx = (uint32_t)arg_0x10;
    goto L_1025d10c;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_20
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphRenderer_cache_glyph_tile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a6) FontGlyphRenderer_cache_glyph_tile((struct o_1025cf10_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))

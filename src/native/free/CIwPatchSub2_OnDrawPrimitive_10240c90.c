/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10240c90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwPatchSub2_OnDrawPrimitive_10240c90.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_101c9780.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t CIwPatchSub2_OnDrawPrimitive(struct o_10240c90_0 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(float *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uint16_t *)(uintptr_t)(xi_my + (-260)))
#define l_102 (*(struct o_10005a40_v7006 *)(uintptr_t)(xi_my + (-258)))
#define l_100 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6146 l_134;
    float l_130;
    struct o_100013c0_t3 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_100013c0_t3 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_10008020_v122 l_108;
    uint16_t l_104;
    struct o_10005a40_v7006 l_102;
    struct o_10002f00_r l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    double d10;
    double d22;
    double d3;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_130_f;
    uintptr_t loc_134;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t *t1;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uintptr_t t5;
    double x0;
    uint32_t zf;
    l_10c.f_0 = in_ebx;
    l_110.f_0 = in_ebp;
    l_114.f_0 = in_esi;
    l_118.f_0 = in_edi;
    l_11c.f_0 = (uintptr_t)(&g_1036c19c);
    *out_edx = in_edx;
    t1 = ((uintptr_t *)(XI_AT(-288) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c19c), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    d3 = (double)self->f_14;
    d4 = (double)g_1032961c;
    l_108.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_104 = (uint16_t)0u;
    l_102.f_0 = (uint16_t)0u;
    if ((xi_fsw(d3, d4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        edx = t2;
        edi = (uintptr_t)t1;
    }
    else
    {
        edx = t2;
        edi = (uintptr_t)t1;
        *(uint32_t *)&self->f_14 = 0x3f800000u;
    }
    l_11c.f_0 = (uintptr_t)(&l_108);
    t5 = (XI_AT(-288) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_108), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    d6 = (double)self->f_14;
    if ((xi_fsw(d6, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d6, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = *((uintptr_t *)edi);
        edi = ((struct o_102409a0_v39 *)(*((uintptr_t *)edi)))->f_134;
        d7 = (double)self->f_14;
        if (d7 < ((double)g_1033cb1c))
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_1033cb1c, (*pnx_top), 0u, (uint32_t)in_fswx));
            d8 = (double)self->f_14;
            d9 = (double)self->f_14;
            l_11c.f_0 = 0u;
            l_120.f_0 = 0u;
            l_124.f_0 = 1u;
            l_128.f_0 = 0x80808080u;
            l_12c.f_0 = 0x3f800000u;
            *(uint32_t *)&l_130 = (uint32_t)ecx;
            d10 = (double)((float)xi_fr(pnx_fcw, d9 + d9));
            l_130 = (float)((float)d10);
            t11 = (uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_2);
            l_134.f_0 = t11;
            if (!(d8 < ((double)g_10329a08)))
            {
                eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_10329a08, (*pnx_top), 1u, (uint32_t)in_fswx));
                edx = t11;
                loc_130_f = d10;
                loc_134 = t11;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_14) - ((double)g_10329a08)) * ((double)g_1033cb18));
            }
            else
            {
                eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_10329a08, (*pnx_top), 1u, (uint32_t)in_fswx));
                edx = t11;
                loc_130_f = d10;
                loc_134 = t11;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10329a08) - ((double)self->f_14)) * ((double)g_1032ae60));
            }
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x0);
            t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t13 = (*out_edx);
            t14 = ((uint32_t)((int16_t)l_108.f_0_2)) - t12;
            l_138.f_0 = t14;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-316) YmMenuShape_ExtraDraw(0u, edi, 0x3f800000u, 0x80808080u, 0u, 0u, t14, l_134.f_0, *(uint32_t *)&l_130, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(*(uint32_t *)&l_130), xi_as_f32(0x3f800000u), 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
    l_11c.f_0 = 0x80808080u;
    l_120.f_0 = (uintptr_t)(&self->f_18);
    t15 = ((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_4 - 0x10u;
    l_124.f_0 = t15;
    t16 = l_108.f_0_4 + 0x70u;
    l_128.f_0 = t16;
    *out_eax = t15;
    *out_ecx = t16;
    *out_edx = (uintptr_t)(&self->f_18);
    {
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        l_110.f_0 = l_110.f_0;
        l_10c.f_0 = l_10c.f_0;
        l_108.f_0_4 = l_108.f_0_4;
        pnx_callee_eax = (*out_eax);
        t17 = ((XI_AT(-300) draw_string(t16, t15, (uintptr_t)(&self->f_18), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_ecx = t18;
    t20 = ((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_2;
    t21 = l_108.f_0_2;
    d22 = xi_fr(pnx_fcw, ((double)self->f_14) * ((double)g_1032a3c8));
    xi_fpush(pnx_st, pnx_top, d22);
    t23 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t24 = (*out_ecx);
    l_12c.f_0 = t23;
    *(uint32_t *)&l_130 = (uint32_t)(uintptr_t)(&g_10352ff0);
    l_134.f_0 = (uintptr_t)(&l_100);
    *out_ebx = ((uint32_t)((int16_t)t20)) + 2u;
    *out_ecx = t24;
    *out_edx = (uintptr_t)(&l_100);
    {
        l_12c.f_0 = t23;
        l_128.f_0 = l_128.f_0;
        l_124.f_0 = l_124.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-312, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_10352ff0)));
    }
    t25 = (uint32_t)(*out_ecx);
    t26 = (*out_edx);
    l_138.f_0 = 0x80808080u;
    edi = (uintptr_t)(&l_100);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_100f04f0_0 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    *(uint8_t *)((unsigned char *)&l_100 + ((int32_t)(~((uint32_t)ecx))) * XI_BY(1, 5)) = (uint8_t)((uint8_t)eax);
    l_13c.f_0 = (uintptr_t)(&l_100);
    t27 = ((uint32_t)((int16_t)t20)) + 2u;
    l_140.f_0 = t27;
    t28 = ((uint32_t)((int16_t)t21)) + 0x110u;
    l_144.f_0 = t28;
    *(uint8_t *)((unsigned char *)&l_102 + 1 + ((int32_t)(~((uint32_t)ecx)))) = (uint8_t)0x25u;
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = t26;
    {
        l_134.f_0 = (uintptr_t)(&l_100);
        *(uint32_t *)&l_130 = (uint32_t)(uintptr_t)(&g_10352ff0);
        l_12c.f_0 = l_12c.f_0;
        l_128.f_0 = l_128.f_0;
        l_124.f_0 = l_124.f_0;
        pnx_callee_eax = (*out_eax);
        t29 = ((XI_AT(-328) draw_string(t28, t27, (uintptr_t)(&l_100), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = (*out_edx);
    *out_ebx = l_10c.f_0;
    *out_esi = l_114.f_0;
    *out_edi = l_118.f_0;
    *out_ebp = l_110.f_0;
    *out_edx = t30;
    return t29;
}

#undef free_ftol_10311c6c
#undef fn_10312031
#undef l_100
#undef l_102
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub2_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a8) CIwPatchSub2_OnDrawPrimitive((struct o_10240c90_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))

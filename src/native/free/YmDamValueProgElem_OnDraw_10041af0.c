/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10041af0 */
#define XI_TYPED
#include "YmDamValueProgElem_OnDraw_10041af0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CXiActor_NameCalc_100830c0.h"
#include "ElemFog_ComputeWorldPos_10044c40.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

/* not converted yet: YmDamValueProgElem_YmDamValueProgElem_draw_digits */
#ifdef XI_JUDGE32
#include "YmDamValueProgElem_YmDamValueProgElem_draw_digits_10041c20.h"
#ifdef XI_STACK
#define YmDamValueProgElem_YmDamValueProgElem_draw_digits(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) (YmDamValueProgElem_YmDamValueProgElem_draw_digits)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(xi_my + (sp)), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32))
#else
#define YmDamValueProgElem_YmDamValueProgElem_draw_digits(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) (YmDamValueProgElem_YmDamValueProgElem_draw_digits)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32))
#endif
#else
extern void YmDamValueProgElem_YmDamValueProgElem_draw_digits(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmDamValueProgElem_YmDamValueProgElem_draw_digits(sp, ...) (YmDamValueProgElem_YmDamValueProgElem_draw_digits)(__VA_ARGS__)
#endif
uintptr_t YmDamValueProgElem_OnDraw(uintptr_t self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10041af0_v55 *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct x_XiDateTime l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10041af0_v55 l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    double d11;
    double d15;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10041af0_v10 *t1;
    uintptr_t t10;
    uintptr_t t12;
    struct o_1000a3b0_v12 *t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10040e70_v133 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1000a3b0_v4 *t9;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    if (((struct o_10041af0_0 *)self)->f_fc == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10041af0_0 *)self)->f_fc;
        eax = (uintptr_t)(*((void **)eax));
    }
    *out_edx = in_edx;
    t1 = ((struct o_10041af0_v10 *)(XI_AT(-76) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(&((struct o_10041af0_v6 *)eax)->a_0[12]), (*out_edx), out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        esi = (uintptr_t)t1;
        l_4c.f_0 = (uintptr_t)(((struct o_10040e70_v133 *)&l_28.a_0_28[0].f_c));
        l_40.f_0 = 0x3f800000u;
        *out_eax = (uintptr_t)(((struct o_10040e70_v133 *)&l_28.a_0_28[0].f_c));
        t3 = ((struct o_10040e70_v133 *)(XI_AT(-80) ElemFog_ComputeWorldPos((struct o_10044c40_0 *)self, ((struct o_10040e70_v133 *)&l_28.a_0_28[0].f_c), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx)));
        l_34.f_0 = (uint32_t)t3->f_0;
        t4 = t3->f_4;
        l_30.f_0 = t4;
        t5 = (uint32_t)t3->f_8;
        l_2c.f_0 = t5;
        l_4c.f_0 = (uintptr_t)(&l_38);
        l_50.f_0 = (uintptr_t)(&l_40);
        l_54.f_0 = (uintptr_t)(((struct o_n22043 *)&l_28.a_0_28[0].a_14[1]));
        l_58.f_0 = (uintptr_t)(&l_34);
        *out_edx = (uintptr_t)(&l_40);
        t6 = (XI_AT(-92) CXiActor_NameCalc((struct o_100830c0_0 *)((struct o_10041af0_v10 *)esi), (struct o_100830c0_1 *)(&l_38), (uintptr_t)(&l_34), (struct o_100830c0_3 *)(((struct o_n22043 *)&l_28.a_0_28[0].a_14[1])), in_fswx, (uintptr_t)(&l_40), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &reg_ecx, out_edx));
        t7 = (*out_edx);
        if (((uint8_t)t6) == 0u)
        {
            eax = t6;
            edx = t7;
        }
        else
        {
            edx = t7;
            t8 = g_1047bfa8;
            t9 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t8)->f_dc8, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
            t10 = t9->f_8;
            l_3c.f_0 = t10;
            d11 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t10)) * cow_bits2f(0x3f800000u)) * ((double)g_1032ade0)));
            l_28.f_0_4 = (float)((float)d11);
            t12 = g_1047bfa8;
            t13 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t12)->f_dc8, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
            t14 = t13->f_c;
            l_3c.f_0 = t14;
            d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t14)) * cow_bits2f(0x3f800000u)) * ((double)g_1032ade0)));
            ((struct o_10005a40_v6653 *)&l_28.a_0_28[0].p_4)->f_0 = (float)((float)d15);
            if (((*(uint32_t *)&g_1047bc0c.f_0) & 0xffffffu) != 0x808080u)
            {
                ecx = *(uint32_t *)&g_1047bc0c.f_0;
                esi = *(uint32_t *)&g_1047bc0c.f_0;
            }
            else
            {
                ecx = *(uint32_t *)&g_1047bc0c.f_0;
                esi = *(uint32_t *)&g_1047bc0c.f_0;
                esi = ((uint32_t)esi & 0xff000000u) | (uint32_t)((struct o_10041af0_0 *)self)->f_194;
            }
            l_4c.f_0 = ecx;
            l_50.f_0 = 0x3cu;
            t16 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            l_54.f_0 = t16;
            *out_edx = *((uintptr_t *)t16);
            t17 = *((uintptr_t *)t16);
            XI_CALL_AT(-72, (uintptr_t)((struct o_1003d9a0_v172 *)t17)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)0x3cu, (uintptr_t)ecx);
            t18 = (*out_edx);
            l_4c.f_0 = 0x3dcccccdu;
            l_50.f_0 = (uintptr_t)(&l_28);
            l_54.f_0 = esi;
            l_58.f_0 = self + 0x198u;
            l_5c.f_0 = (uintptr_t)(&l_34);
            *out_eax = (uintptr_t)(&l_28);
            *out_edx = t18;
            {
                pnx_callee_eax = (*out_eax);
                t19 = (YmDamValueProgElem_YmDamValueProgElem_draw_digits(-96, 0x0u, (uintptr_t)(&l_28), (uintptr_t)(&l_34), self + 0x198u, esi, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
        }
    }
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    *out_edx = edx;
    return eax;
}

#undef YmDamValueProgElem_YmDamValueProgElem_draw_digits
#undef l_28
#undef l_2c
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
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDamValueProgElem_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) YmDamValueProgElem_OnDraw((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))

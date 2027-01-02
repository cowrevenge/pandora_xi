/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ea642 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_EndScene_102ea642.h"
#include "D3DXFilterTexture_102d4c17.h"

/* not converted yet: CD3DXRenderToEnvMap_Render */
#ifdef XI_JUDGE32
#include "CD3DXRenderToEnvMap_Render_102ea0b5.h"
#ifdef XI_STACK
#define CD3DXRenderToEnvMap_Render(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CD3DXRenderToEnvMap_Render)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CD3DXRenderToEnvMap_Render(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CD3DXRenderToEnvMap_Render)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CD3DXRenderToEnvMap_Render(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXRenderToEnvMap_Render(sp, ...) (CD3DXRenderToEnvMap_Render)(__VA_ARGS__)
#endif
uintptr_t CD3DXRenderToEnvMap_EndScene(struct o_102ea642_0 *self, uint32_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100030c0_v5 ***)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100030c0_v5 **l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100030c0_v5 *t18;
    uintptr_t t19;
    struct o_102ea642_v9 *t2;
    void *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_8 = (struct o_100030c0_v5 **)self;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (self->f_468 == 0u)
    {
        goto L_102ea6ed;
    }
    t1 = (uintptr_t)self->f_8;
    l_14.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = *self->f_8;
    t3 = XI_CALL_AT(-16, (uintptr_t)t2->f_8c, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        goto L_102ea6ef;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    if (self->f_46c != 0u)
    {
        goto L_102ea6bb;
    }
    l_14.f_0 = (uintptr_t)(&l_8);
    l_18.f_0 = 0u;
    if (self->f_460 != 1u)
    {
        t10 = (uintptr_t)self->f_30;
        l_1c.f_0 = t10;
        *out_eax = t10;
        *out_edx = (uintptr_t)(&l_8);
        t11 = XI_CALL_AT(-16, (uintptr_t)(*self->f_30)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_30), (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)(&l_8));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    else
    {
        t6 = self->f_464;
        l_1c.f_0 = t6;
        t7 = (uintptr_t)self->f_34;
        l_20.f_0 = t7;
        *out_eax = t7;
        *out_edx = (uintptr_t)(&l_8);
        t8 = XI_CALL_AT(-16, (uintptr_t)(*self->f_34)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_34), (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)(&l_8));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    if (((int32_t)eax) < 0)
    {
        goto L_102ea6ef;
    }
    l_14.f_0 = 0u;
    t13 = (uintptr_t)l_8;
    l_18.f_0 = t13;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    t14 = self->f_20;
    l_24.f_0 = t14;
    t15 = (uintptr_t)self->f_8;
    l_28.f_0 = t15;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)(*self->f_8)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 6u, (uintptr_t)t15, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u);
    t16 = (*out_edx);
    t17 = (uintptr_t)l_8;
    l_14.f_0 = t17;
    *out_eax = t17;
    *out_edx = t16;
    t18 = *l_8;
    t19 = XI_CALL_AT(-16, (uintptr_t)t18->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 1u, (uintptr_t)t17);
    t20 = ((void *)(*out_ecx));
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
L_102ea6bb:;
    if (self->f_460 == 1u)
    {
        goto L_102ea6e7;
    }
    if ((uint32_t)self->f_1c > 1u)
    {
        l_14.f_0 = 0xffffffffu;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0u;
        t22 = (uintptr_t)self->f_30;
        l_20.f_0 = t22;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t23 = (XI_AT(-36) D3DXFilterTexture(0u, ecx, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, t22, 0u, 0xffffffffu, 0xffffffffu >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    t25 = self->f_464;
    l_14.f_0 = t25;
    *out_eax = eax;
    t26 = CD3DXRenderToEnvMap_Render(-24, (uintptr_t)self, t25, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if (((int32_t)t26) < 0)
    {
        eax = t26;
        goto L_102ea6ef;
    }
L_102ea6e7:;
    self->f_468 = 0u;
L_102ea6ed:;
    eax = 0u;
L_102ea6ef:;
    return eax;
}

#undef CD3DXRenderToEnvMap_Render
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_EndScene(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXRenderToEnvMap_EndScene((struct o_102ea642_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))

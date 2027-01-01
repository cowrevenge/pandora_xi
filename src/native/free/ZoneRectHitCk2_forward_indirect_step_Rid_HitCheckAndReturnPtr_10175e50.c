/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10175e50 */
#define XI_TYPED
#include "ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr_10175e50.h"

/* not converted yet: KO_Rid_HitCheckAndReturnPtr */
#ifdef XI_JUDGE32
#include "KO_Rid_HitCheckAndReturnPtr_101768a0.h"
#ifdef XI_STACK
#define KO_Rid_HitCheckAndReturnPtr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(KO_Rid_HitCheckAndReturnPtr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11)))
#else
#define KO_Rid_HitCheckAndReturnPtr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(KO_Rid_HitCheckAndReturnPtr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11)))
#endif
#else
extern uintptr_t KO_Rid_HitCheckAndReturnPtr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#define KO_Rid_HitCheckAndReturnPtr(sp, ...) (KO_Rid_HitCheckAndReturnPtr)(__VA_ARGS__)
#endif
uint32_t ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr(void *self, struct o_100c4c20_v7 *arg1, struct o_100c4c20_v7 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_101768a0_v76 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct o_10010020_4 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10010020_4 l_40;
    struct o_1006bb60_0 l_3c;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10014390_v713 l_20;
    struct o_10014390_v713 l_1c;
    struct o_10014390_v713 l_14;
    struct o_10014390_v713 l_10;
    struct o_101768a0_v76 l_c;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_1c_f;
    double loc_20_f;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t t1;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    double x0;
    double x1;
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    l_40.f_0 = (uintptr_t)self;
    if (g_10621a10 == 0u)
    {
        eax = g_10621a10;
        edx = in_edx;
        goto L_101760d4;
    }
    l_3c.f_0 = arg1->f_0;
    t1 = arg1->f_8;
    ((struct o_100013c0_t3 *)&l_3c.p_8)->f_0 = t1;
    t2 = arg1->f_4;
    ((struct o_100013c0_t3 *)&l_3c.p_4)->f_0 = t2;
    l_30.f_0 = arg2->f_0;
    t3 = arg2->f_4;
    l_2c.f_0 = t3;
    t4 = arg2->f_8;
    l_28.f_0 = t4;
    d5 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(arg2->f_0) - cow_bits2f(arg1->f_0)));
    l_c.f_0 = (float)((float)d5);
    d6 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(t3) - cow_bits2f(t2)));
    ((struct o_10014390_v713 *)&l_c.p_4)->f_0 = (float)((float)d6);
    d7 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(t4) - cow_bits2f(t1)));
    ((struct o_10014390_v713 *)&l_c.p_8)->f_0 = (float)((float)d7);
    if (g_10621a08 == 0)
    {
        eax = t4;
        edx = t3;
        goto L_101760d4;
    }
    edx = t3;
    ebx = g_10621a08;
    loc_3c = arg1->f_0;
    loc_34 = t1;
    loc_38 = t2;
    loc_30 = arg2->f_0;
    loc_2c = t3;
    loc_28 = t4;
L_10175eca:;
    if (((int32_t)((struct o_101747f0_v0 *)ebx)->f_10) <= 0)
    {
        eax = ((struct o_101747f0_v0 *)ebx)->f_10;
        goto L_101760ca;
    }
    eax = ((struct o_101747f0_v0 *)ebx)->f_10;
    ebp = 0u;
    esi = (uintptr_t)((struct o_101747f0_v0 *)ebx)->f_c;
L_10175eda:;
    if (((struct o_10173c10_v93 *)esi)->f_40_1 == 0x45u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10173c10_v93 *)esi)->f_40_1;
        goto L_10175ee9;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10173c10_v93 *)esi)->f_40_1;
    if (((uint8_t)((uint32_t)eax)) != 0x65u)
    {
        goto L_101760b8;
    }
L_10175ee9:;
    d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_3c) * ((double)((struct o_10173c10_v93 *)esi)->f_4)) + xi_fr(pnx_fcw, cow_bits2f(loc_34) * ((double)((struct o_10173c10_v93 *)esi)->f_24))) + xi_fr(pnx_fcw, cow_bits2f(loc_38) * ((double)((struct o_10173c10_v93 *)esi)->f_14))) + ((double)((struct o_10173c10_v93 *)esi)->f_34)));
    l_14.f_0 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, cow_bits2f(loc_38) * ((double)((struct o_10173c10_v93 *)esi)->f_18));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_3c) * ((double)((struct o_10173c10_v93 *)esi)->f_8)) + xi_fr(pnx_fcw, cow_bits2f(loc_34) * ((double)((struct o_10173c10_v93 *)esi)->f_28)));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_3c) * ((double)((struct o_10173c10_v93 *)esi)->f_0)) + xi_fr(pnx_fcw, cow_bits2f(loc_34) * ((double)((struct o_10173c10_v93 *)esi)->f_20))) + xi_fr(pnx_fcw, cow_bits2f(loc_38) * ((double)((struct o_10173c10_v93 *)esi)->f_10))) + ((double)((struct o_10173c10_v93 *)esi)->f_30));
    ((struct o_10173c10_v93 *)esi)->f_e8 = 1u;
    d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 + d9) + ((double)((struct o_10173c10_v93 *)esi)->f_38)));
    l_10.f_0 = (float)((float)d12);
    d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_30) * ((double)((struct o_10173c10_v93 *)esi)->f_4)) + xi_fr(pnx_fcw, cow_bits2f(loc_28) * ((double)((struct o_10173c10_v93 *)esi)->f_24))) + xi_fr(pnx_fcw, cow_bits2f(loc_2c) * ((double)((struct o_10173c10_v93 *)esi)->f_14))) + ((double)((struct o_10173c10_v93 *)esi)->f_34)));
    l_20.f_0 = (float)((float)d13);
    d14 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_30) * ((double)((struct o_10173c10_v93 *)esi)->f_8)) + xi_fr(pnx_fcw, cow_bits2f(loc_28) * ((double)((struct o_10173c10_v93 *)esi)->f_28))) + xi_fr(pnx_fcw, cow_bits2f(loc_2c) * ((double)((struct o_10173c10_v93 *)esi)->f_18))) + ((double)((struct o_10173c10_v93 *)esi)->f_38)));
    l_1c.f_0 = (float)((float)d14);
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_30) * ((double)((struct o_10173c10_v93 *)esi)->f_0)) + xi_fr(pnx_fcw, cow_bits2f(loc_28) * ((double)((struct o_10173c10_v93 *)esi)->f_20))) + xi_fr(pnx_fcw, cow_bits2f(loc_2c) * ((double)((struct o_10173c10_v93 *)esi)->f_10))) + ((double)((struct o_10173c10_v93 *)esi)->f_30));
    if ((xi_fsw(d15, (double)g_1032a3d0, (*pnx_top), 2u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d15, (double)g_1032a3d0, (*pnx_top), 2u, in_fswx) & 0x100u;
        loc_14_f = d8;
        loc_10_f = d12;
        x1 = d15;
        x0 = d11;
        goto L_1017601c;
    }
    eax = xi_fsw(d15, (double)g_1032a3d0, (*pnx_top), 2u, in_fswx) & 0x100u;
    loc_14_f = d8;
    loc_10_f = d12;
    loc_20_f = d13;
    loc_1c_f = d14;
    x1 = d15;
    x0 = d11;
    if (!(x1 <= ((double)g_10329a08)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_10329a08, (*pnx_top), 1u, in_fswx));
        goto L_1017601e;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_10329a08, (*pnx_top), 1u, in_fswx));
    if ((xi_fsw(loc_20_f, (double)g_1032a3d0, (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_20_f, (double)g_1032a3d0, (*pnx_top), 1u, in_fswx) & 0x100u;
        goto L_1017601e;
    }
    eax = xi_fsw(loc_20_f, (double)g_1032a3d0, (*pnx_top), 1u, in_fswx) & 0x100u;
    if (!(loc_20_f <= ((double)g_10329a08)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_20_f, (double)g_10329a08, (*pnx_top), 1u, in_fswx));
        goto L_1017601e;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_20_f, (double)g_10329a08, (*pnx_top), 1u, in_fswx));
    if ((xi_fsw(loc_1c_f, (double)g_1032a3d0, (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_1c_f, (double)g_1032a3d0, (*pnx_top), 1u, in_fswx) & 0x100u;
        goto L_1017601e;
    }
    eax = xi_fsw(loc_1c_f, (double)g_1032a3d0, (*pnx_top), 1u, in_fswx) & 0x100u;
    if (!(loc_1c_f <= ((double)g_10329a08)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_1c_f, (double)g_10329a08, (*pnx_top), 1u, in_fswx));
        goto L_1017601e;
    }
L_1017600f:;
    *out_edx = edx;
    return ((struct o_10173c10_v93 *)esi)->f_40_4;
L_1017601c:;
L_1017601e:;
    if ((xi_fsw(x0, (double)g_1032a3d0, (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
    {
        goto L_10176084;
    }
    eax = xi_fsw(x0, (double)g_1032a3d0, (*pnx_top), 1u, in_fswx) & 0x100u;
    if (!(x0 <= ((double)g_10329a08)))
    {
        goto L_10176086;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329a08, (*pnx_top), 0u, in_fswx));
    if ((xi_fsw(loc_14_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        goto L_10176086;
    }
    eax = xi_fsw(loc_14_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_14_f <= ((double)g_10329a08)))
    {
        goto L_10176086;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_14_f, (double)g_10329a08, (*pnx_top), 0u, in_fswx));
    if ((xi_fsw(loc_10_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        goto L_10176086;
    }
    eax = xi_fsw(loc_10_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u;
    if (loc_10_f <= ((double)g_10329a08))
    {
        goto L_1017600f;
    }
L_10176086:;
    edi = (uintptr_t)(&g_10376bc0);
L_1017608b:;
    l_54.f_0 = (uintptr_t)((struct o_10174830_v68 *)edi);
    l_58.f_0 = (uintptr_t)(&l_c);
    l_5c.f_0 = (uintptr_t)(&l_3c);
    *out_edx = (uintptr_t)(&l_3c);
    t16 = ((uint32_t)KO_Rid_HitCheckAndReturnPtr(-96, (uintptr_t)(&l_3c), (uintptr_t)(&l_c), (uintptr_t)((struct o_10174830_v68 *)edi), ebp, (uintptr_t)((struct o_101747f0_v0 *)ebx), (uintptr_t)((struct o_10174830_v68 *)edi), (uintptr_t)((struct o_10173c10_v93 *)esi), 0u, pnx_st, pnx_top, 0u));
    t17 = (*out_edx);
    if (t16 != 0u)
    {
        edx = t17;
        goto L_1017600f;
    }
    eax = t16;
    edx = t17;
    if ((uintptr_t)((((struct o_10174830_v68 *)edi) + (1))) < (uintptr_t)(&g_10376c68))
    {
        edi = (uintptr_t)((((struct o_10174830_v68 *)edi) + (1)));
        goto L_1017608b;
    }
    ((struct o_10173c10_v93 *)esi)->f_e8 = (uint32_t)eax;
L_101760b8:;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)((struct o_101747f0_v0 *)ebx)->f_10))
    {
        eax = ((struct o_101747f0_v0 *)ebx)->f_10;
        ebp = (uint32_t)ebp + 1u;
        esi = (uintptr_t)((((struct o_10173c10_v93 *)esi) + (1)));
        goto L_10175eda;
    }
    eax = ((struct o_101747f0_v0 *)ebx)->f_10;
L_101760ca:;
    if (((struct o_101747f0_v0 *)ebx)->f_0 != 0)
    {
        ebx = (uintptr_t)((struct o_101747f0_v0 *)ebx)->f_0;
        goto L_10175eca;
    }
L_101760d4:;
    *out_edx = edx;
    return 0xffffffffu;
L_10176084:;
    goto L_10176086;
    return (uint32_t)eax;
}

#undef KO_Rid_HitCheckAndReturnPtr
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr((void *)(uintptr_t)(a0), (struct o_100c4c20_v7 *)(uintptr_t)(a1), (struct o_100c4c20_v7 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10174830 */
#define XI_TYPED
#include "VCalibrate2_forward_for_XiEvent_CodeHitTestRect_step_Rid_HitCheckAndReturnPtr_10174830.h"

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
uint32_t VCalibrate2_forward_for_XiEvent_CodeHitTestRect_step_Rid_HitCheckAndReturnPtr(struct o_100235c0_2 *arg1, struct o_10174830_1 *arg2, struct o_1001e6d0_1 *arg3, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_101768a0_v76 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_1006bb60_0 l_3c;
    struct o_10014390_v713 l_30;
    struct o_10014390_v713 l_2c;
    struct o_10014390_v713 l_28;
    struct o_10014390_v713 l_24;
    struct o_10014390_v713 l_20;
    struct o_10014390_v713 l_1c;
    struct o_10014390_v713 l_10;
    struct o_101768a0_v76 l_c;
#endif
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t esi;
    double loc_1c_f;
    double loc_20_f;
    double loc_24_f;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    uint32_t t14;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    d1 = (double)((float)((double)arg2->f_4));
    ((struct o_10014390_v713 *)&l_3c.p_4)->f_0 = (float)((float)d1);
    l_3c.f_0 = arg2->f_0;
    d2 = (double)((float)((double)arg2->f_8));
    ((struct o_10014390_v713 *)&l_3c.p_8)->f_0 = (float)((float)d2);
    d3 = (double)((float)((double)arg3->f_8));
    l_10.f_0 = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(arg2->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d2 * ((double)arg1->f_20))) + xi_fr(pnx_fcw, d1 * ((double)arg1->f_10))) + ((double)arg1->f_30)));
    l_24.f_0 = (float)((float)d4);
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(arg2->f_0) * ((double)arg1->f_4)) + xi_fr(pnx_fcw, d2 * ((double)arg1->f_24))) + xi_fr(pnx_fcw, d1 * ((double)arg1->f_14))) + ((double)arg1->f_34)));
    l_20.f_0 = (float)((float)d5);
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * ((double)arg1->f_28)) + xi_fr(pnx_fcw, d1 * ((double)arg1->f_18))) + xi_fr(pnx_fcw, cow_bits2f(arg2->f_0) * ((double)arg1->f_8))) + ((double)arg1->f_38)));
    l_1c.f_0 = (float)((float)d6);
    d7 = (double)arg3->f_4;
    d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d3 * ((double)arg1->f_20))) + xi_fr(pnx_fcw, d7 * ((double)arg1->f_10))) + ((double)arg1->f_30)));
    l_30.f_0 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_0) * ((double)arg1->f_4)) + xi_fr(pnx_fcw, d3 * ((double)arg1->f_24))) + xi_fr(pnx_fcw, d7 * ((double)arg1->f_14))) + ((double)arg1->f_34)));
    l_2c.f_0 = (float)((float)d9);
    d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * ((double)arg1->f_28)) + xi_fr(pnx_fcw, d7 * ((double)arg1->f_18))) + xi_fr(pnx_fcw, ((double)arg3->f_0) * ((double)arg1->f_8))) + ((double)arg1->f_38)));
    l_28.f_0 = (float)((float)d10);
    d11 = (double)((float)xi_fr(pnx_fcw, ((double)arg3->f_0) - cow_bits2f(arg2->f_0)));
    l_c.f_0 = (float)((float)d11);
    d12 = (double)((float)xi_fr(pnx_fcw, d7 - d1));
    ((struct o_10014390_v713 *)&l_c.p_4)->f_0 = (float)((float)d12);
    d13 = (double)((float)xi_fr(pnx_fcw, d3 - d2));
    ((struct o_10014390_v713 *)&l_c.p_8)->f_0 = (float)((float)d13);
    if ((xi_fsw(d8, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d8, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u;
        loc_24_f = d4;
        loc_20_f = d5;
        loc_1c_f = d6;
        goto L_101749ac;
    }
    eax = xi_fsw(d8, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u;
    loc_24_f = d4;
    loc_20_f = d5;
    loc_1c_f = d6;
    loc_30_f = d8;
    loc_2c_f = d9;
    loc_28_f = d10;
    if (!(loc_30_f <= ((double)g_10329a08)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_30_f, (double)g_10329a08, (*pnx_top), 0u, in_fswx));
        goto L_101749ac;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_30_f, (double)g_10329a08, (*pnx_top), 0u, in_fswx));
    if ((xi_fsw(loc_2c_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_2c_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_101749ac;
    }
    eax = xi_fsw(loc_2c_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_2c_f <= ((double)g_10329a08)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_2c_f, (double)g_10329a08, (*pnx_top), 0u, in_fswx));
        goto L_101749ac;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_2c_f, (double)g_10329a08, (*pnx_top), 0u, in_fswx));
    if ((xi_fsw(loc_28_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_28_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_101749ac;
    }
    eax = xi_fsw(loc_28_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_28_f <= ((double)g_10329a08)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_28_f, (double)g_10329a08, (*pnx_top), 0u, in_fswx));
        goto L_101749ac;
    }
    return 1u;
L_101749ac:;
    if ((xi_fsw(loc_24_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        goto L_10174a25;
    }
    eax = xi_fsw(loc_24_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_24_f <= ((double)g_10329a08)))
    {
        goto L_10174a25;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_24_f, (double)g_10329a08, (*pnx_top), 0u, in_fswx));
    if ((xi_fsw(loc_20_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        goto L_10174a25;
    }
    eax = xi_fsw(loc_20_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_20_f <= ((double)g_10329a08)))
    {
        goto L_10174a25;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_20_f, (double)g_10329a08, (*pnx_top), 0u, in_fswx));
    if ((xi_fsw(loc_1c_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        goto L_10174a25;
    }
    eax = xi_fsw(loc_1c_f, (double)g_1032a3d0, (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_1c_f <= ((double)g_10329a08)))
    {
        goto L_10174a25;
    }
L_10174a18:;
    return 1u;
L_10174a25:;
    esi = (uintptr_t)(&g_10376bc0);
L_10174a2a:;
    l_48.f_0 = (uintptr_t)((struct o_10174830_v68 *)esi);
    l_4c.f_0 = (uintptr_t)(&l_c);
    l_50.f_0 = (uintptr_t)(&l_3c);
    t14 = ((uint32_t)KO_Rid_HitCheckAndReturnPtr(-84, (uintptr_t)(&l_3c), (uintptr_t)(&l_c), (uintptr_t)((struct o_10174830_v68 *)esi), 0u, 0u, 0u, (uintptr_t)((struct o_10174830_v68 *)esi), 0u, pnx_st, pnx_top, 0u));
    if (t14 != 0u)
    {
        goto L_10174a18;
    }
    eax = t14;
    if ((uintptr_t)((((struct o_10174830_v68 *)esi) + (1))) < (uintptr_t)(&g_10376c68))
    {
        esi = (uintptr_t)((((struct o_10174830_v68 *)esi) + (1)));
        goto L_10174a2a;
    }
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    return eax;
    return eax;
}

#undef KO_Rid_HitCheckAndReturnPtr
#undef l_10
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_forward_for_XiEvent_CodeHitTestRect_step_Rid_HitCheckAndReturnPtr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) VCalibrate2_forward_for_XiEvent_CodeHitTestRect_step_Rid_HitCheckAndReturnPtr((struct o_100235c0_2 *)(uintptr_t)(a0), (struct o_10174830_1 *)(uintptr_t)(a1), (struct o_1001e6d0_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

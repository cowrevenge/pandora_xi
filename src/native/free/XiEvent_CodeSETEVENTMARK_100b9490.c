/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9490 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeSETEVENTMARK_100b9490.h"
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_mapframe_menu_100b2570.h"
#include "YkWndMapMain_RenameMark_101f8e30.h"
#include "YkWndMapMain_ShowMark_101f8de0.h"
#include "YkWndMapMain_fn_101f8d50_101f8d50.h"

void XiEvent_CodeSETEVENTMARK(struct o_100b9490_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(float *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(float *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(float *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23112 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6653 l_5c;
    float l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    float l_48;
    float l_44;
    struct o_n23112 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    double d14;
    double d15;
    double d23;
    double d24;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_48_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    *(uint32_t *)&l_58 = 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t1 = ((XI_AT(-92) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *(uint32_t *)&l_58 = 3u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t3 = ((XI_AT(-92) XiEvent_getwork(3u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *(uint32_t *)&l_58 = 5u;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t5 = ((XI_AT(-92) XiEvent_getwork(5u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    *(uint32_t *)&l_44 = (uint32_t)t5;
    *(uint32_t *)&l_58 = 7u;
    l_44 = (float)((float)((double)((float)((double)((int32_t)t5)))));
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t7 = ((XI_AT(-92) XiEvent_getwork(7u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *(uint32_t *)&l_48 = (uint32_t)t7;
    t8 = *(uint32_t *)&self->f_20->a_9[self->f_256];
    l_40.f_0 = t8;
    l_48 = (float)((float)((double)((float)((double)((int32_t)t7)))));
    t9 = *(uint32_t *)&self->f_20->a_d[self->f_256];
    *(&l_40.a_4[0]) = t9;
    t10 = *(uint32_t *)&self->f_20->a_11[self->f_256];
    *(&l_40.a_4[1]) = t10;
    t11 = *(uint32_t *)&self->f_20->a_15[self->f_256];
    *(&l_40.a_4[2]) = t11;
    eax = 0u;
    ecx = t11;
    edx = (uintptr_t)(&self->f_20->a_9[self->f_256]);
    ebx = t3;
    edi = t1;
    loc_48_f = (double)((float)((double)((int32_t)t7)));
L_100b9505:;
    if ((*(uint8_t *)((unsigned char *)&l_40 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) == 0x5fu)
    {
        *(uint8_t *)((unsigned char *)&l_40 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = (uint8_t)0x20u;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 16)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_100b9505;
    }
    if (g_10663888 == 0)
    {
        goto L_100b95f0;
    }
    eax = g_10663888;
    *(uint32_t *)&l_58 = 0u;
    *(uint32_t *)&l_5c.f_0 = 0u;
    l_60.f_0 = 0xffffffffu;
    if (g_104896e6 != 0u)
    {
        goto L_100b9595;
    }
    l_64.f_0 = (uint32_t)((uint32_t)((int16_t)edi));
    l_68.f_0 = 4u;
    *out_eax = eax;
    *out_edx = (uint32_t)((int16_t)edi);
    t12 = (XI_AT(-108) XiEvent_open_mapframe_menu(0u, 0u, 4u, (uint32_t)((int16_t)edi), 0xffffffffu, (*out_edx), out_ecx, out_edx));
    t13 = (*out_edx);
    d14 = (double)((float)xi_fr(pnx_fcw, ((double)l_48) * ((double)g_1032a22c)));
    l_58 = (float)((float)d14);
    d15 = (double)((float)xi_fr(pnx_fcw, ((double)l_44) * ((double)g_1032a22c)));
    l_5c.f_0 = (float)((float)d15);
    l_60.f_0 = (uint32_t)((uint32_t)((int16_t)ebx));
    l_64.f_0 = 1u;
    *out_edi = (uint32_t)((int16_t)ebx);
    *out_edx = t13;
    (XI_AT(-104) YkWndMapMain_fn_101f8d50(0u, (struct o_101f8d50_1 *)g_10663888, 1u, (uint32_t)((int16_t)ebx), (*out_eax), reg_esi, (struct o_101f8d50_1 *)reg_esi, cow_f2bits(d15), cow_f2bits(d14), &pnx_callee_esi));
    t16 = (*out_edx);
    *(uint32_t *)&l_58 = (uint32_t)(uintptr_t)(&l_40);
    *(uint32_t *)&l_5c.f_0 = (uint32_t)((uint32_t)((int16_t)ebx));
    l_60.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = t16;
    t17 = g_10663888;
    t18 = (YkWndMapMain_RenameMark((struct o_101f8e30_0 *)t17, 1u, (uint32_t)((int16_t)ebx), (struct o_101f8e30_3 *)(&l_40), &pnx_callee_eax, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    (XI_AT(-88) XiEvent_XiEvent_close_map_window(t18, out_edx));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0x19u));
    *out_edi = in_edi;
    return;
L_100b9595:;
    l_64.f_0 = (uint32_t)((uint32_t)((int16_t)edi));
    l_68.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t21 = (XI_AT(-108) XiEvent_open_mapframe_menu(0u, 0u, 1u, (uint32_t)((int16_t)edi), 0xffffffffu, (*out_edx), out_ecx, out_edx));
    t22 = (*out_edx);
    d23 = (double)((float)xi_fr(pnx_fcw, ((double)l_48) * ((double)g_1032a22c)));
    l_58 = (float)((float)d23);
    d24 = (double)((float)xi_fr(pnx_fcw, ((double)l_44) * ((double)g_1032a22c)));
    l_5c.f_0 = (float)((float)d24);
    l_60.f_0 = (uint32_t)((uint32_t)((int16_t)ebx));
    l_64.f_0 = 1u;
    *out_edi = (uint32_t)((int16_t)ebx);
    *out_edx = t22;
    t25 = (XI_AT(-104) YkWndMapMain_fn_101f8d50(0u, (struct o_101f8d50_1 *)g_10663888, 1u, (uint32_t)((int16_t)ebx), (*out_eax), reg_esi, (struct o_101f8d50_1 *)reg_esi, cow_f2bits(d24), cow_f2bits(d23), &pnx_callee_esi));
    t26 = (*out_edx);
    *(uint32_t *)&l_58 = (uint32_t)((uint32_t)((int16_t)ebx));
    *(uint32_t *)&l_5c.f_0 = 1u;
    t27 = YkWndMapMain_ShowMark((struct o_101f8de0_0 *)g_10663888, (uint32_t)((int16_t)ebx), 1u);
    *(uint32_t *)&l_58 = (uint32_t)(uintptr_t)(&l_40);
    *(uint32_t *)&l_5c.f_0 = (uint32_t)((uint32_t)((int16_t)ebx));
    l_60.f_0 = 1u;
    (YkWndMapMain_RenameMark((struct o_101f8e30_0 *)g_10663888, 1u, (uint32_t)((int16_t)ebx), (struct o_101f8e30_3 *)(&l_40), &pnx_callee_eax, &pnx_callee_edi, out_edx), pnx_callee_eax);
L_100b95f0:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0x19u));
    *out_edi = in_edi;
    return;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSETEVENTMARK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a5) XiEvent_CodeSETEVENTMARK((struct o_100b9490_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))

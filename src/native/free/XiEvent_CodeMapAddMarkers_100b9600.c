/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9600 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeMapAddMarkers_100b9600.h"
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_mapframe_menu_100b2570.h"
#include "YkWndMapMain_RenameMark_101f8e30.h"
#include "YkWndMapMain_ShowMark_101f8de0.h"
#include "YkWndMapMain_fn_101f8d50_101f8d50.h"

void XiEvent_CodeMapAddMarkers(struct o_100b9600_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(float *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(float *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(float *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23112 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6653 l_60;
    float l_5c;
    struct o_10005a40_v6732 l_58;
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
    double d16;
    double d17;
    double d26;
    double d27;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_48_f;
    uint32_t loc_64;
    uintptr_t loc_68;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_ebp;
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    *(uint32_t *)&l_5c = 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t1 = ((XI_AT(-96) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *(uint32_t *)&l_5c = 3u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t3 = ((XI_AT(-96) XiEvent_getwork(3u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *(uint32_t *)&l_5c = 5u;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t5 = ((XI_AT(-96) XiEvent_getwork(5u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    *(uint32_t *)&l_5c = 7u;
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t7 = ((XI_AT(-96) XiEvent_getwork(7u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *(uint32_t *)&l_44 = (uint32_t)t7;
    *(uint32_t *)&l_5c = 9u;
    l_44 = (float)((float)((double)((float)((double)((int32_t)t7)))));
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t9 = ((XI_AT(-96) XiEvent_getwork(9u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *(uint32_t *)&l_48 = (uint32_t)t9;
    t10 = *(uint32_t *)&self->f_20->a_b[self->f_256];
    l_40.f_0 = t10;
    l_48 = (float)((float)((double)((float)((double)((int32_t)t9)))));
    t11 = *(uint32_t *)&self->f_20->a_f[self->f_256];
    *(&l_40.a_4[0]) = t11;
    t12 = *(uint32_t *)&self->f_20->a_13[self->f_256];
    *(&l_40.a_4[1]) = t12;
    t13 = *(uint32_t *)&self->f_20->a_17[self->f_256];
    *(&l_40.a_4[2]) = t13;
    eax = 0u;
    ecx = t13;
    ebx = t3;
    ebp = t5;
    edi = t1;
    loc_48_f = (double)((float)((double)((int32_t)t9)));
L_100b9681:;
    if ((*(uint8_t *)((unsigned char *)&l_40 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) == 0x5fu)
    {
        *(uint8_t *)((unsigned char *)&l_40 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = (uint8_t)0x20u;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 16)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_100b9681;
    }
    if (g_10663888 == 0)
    {
        goto L_100b976b;
    }
    *(uint32_t *)&l_5c = 0u;
    *(uint32_t *)&l_60.f_0 = 0u;
    l_64.f_0 = (uint32_t)((uint32_t)((int16_t)ebx));
    l_68.f_0 = (uint32_t)((uint32_t)((int16_t)edi));
    if (g_104896e6 != 0u)
    {
        eax = (uint32_t)((int16_t)edi);
        edx = (uint32_t)((int16_t)ebx);
        loc_64 = (uint32_t)((int16_t)ebx);
        loc_68 = (uint32_t)((int16_t)edi);
        goto L_100b9714;
    }
    eax = (uint32_t)((int16_t)edi);
    edx = (uint32_t)((int16_t)ebx);
    loc_64 = (uint32_t)((int16_t)ebx);
    loc_68 = (uint32_t)((int16_t)edi);
    l_6c.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (XI_AT(-112) XiEvent_open_mapframe_menu(0u, 0u, 4u, loc_68, loc_64, (*out_edx), out_ecx, out_edx));
    t15 = (*out_edx);
    d16 = (double)((float)xi_fr(pnx_fcw, ((double)l_48) * ((double)g_1032a22c)));
    l_5c = (float)((float)d16);
    d17 = (double)((float)xi_fr(pnx_fcw, ((double)l_44) * ((double)g_1032a22c)));
    l_60.f_0 = (float)((float)d17);
    l_64.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
    l_68.f_0 = 1u;
    *out_edi = (uint32_t)((int16_t)ebp);
    *out_edx = t15;
    t18 = (XI_AT(-108) YkWndMapMain_fn_101f8d50(0u, (struct o_101f8d50_1 *)g_10663888, 1u, (uint32_t)((int16_t)ebp), (*out_eax), reg_esi, (struct o_101f8d50_1 *)reg_esi, cow_f2bits(d17), cow_f2bits(d16), &pnx_callee_esi));
    t19 = (*out_edx);
    *(uint32_t *)&l_5c = (uint32_t)(uintptr_t)(&l_40);
    *(uint32_t *)&l_60.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
    l_64.f_0 = 1u;
    *out_edx = t19;
    t20 = g_10663888;
    t21 = (YkWndMapMain_RenameMark((struct o_101f8e30_0 *)t20, 1u, (uint32_t)((int16_t)ebp), (struct o_101f8e30_3 *)(&l_40), &pnx_callee_eax, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    (XI_AT(-92) XiEvent_XiEvent_close_map_window(t21, out_edx));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0x1bu));
    *out_edi = in_edi;
    return;
L_100b9714:;
    l_6c.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t24 = (XI_AT(-112) XiEvent_open_mapframe_menu(0u, 0u, 1u, loc_68, loc_64, (*out_edx), out_ecx, out_edx));
    t25 = (*out_edx);
    d26 = (double)((float)xi_fr(pnx_fcw, ((double)l_48) * ((double)g_1032a22c)));
    l_5c = (float)((float)d26);
    d27 = (double)((float)xi_fr(pnx_fcw, ((double)l_44) * ((double)g_1032a22c)));
    l_60.f_0 = (float)((float)d27);
    l_64.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
    l_68.f_0 = 1u;
    *out_edi = (uint32_t)((int16_t)ebp);
    *out_edx = t25;
    t28 = (XI_AT(-108) YkWndMapMain_fn_101f8d50(0u, (struct o_101f8d50_1 *)g_10663888, 1u, (uint32_t)((int16_t)ebp), (*out_eax), reg_esi, (struct o_101f8d50_1 *)reg_esi, cow_f2bits(d27), cow_f2bits(d26), &pnx_callee_esi));
    t29 = (*out_edx);
    *(uint32_t *)&l_5c = (uint32_t)((uint32_t)((int16_t)ebp));
    *(uint32_t *)&l_60.f_0 = 1u;
    *out_edx = t29;
    t30 = YkWndMapMain_ShowMark((struct o_101f8de0_0 *)g_10663888, (uint32_t)((int16_t)ebp), 1u);
    t31 = (*out_edx);
    *(uint32_t *)&l_5c = (uint32_t)(uintptr_t)(&l_40);
    *(uint32_t *)&l_60.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
    l_64.f_0 = 1u;
    (YkWndMapMain_RenameMark((struct o_101f8e30_0 *)g_10663888, 1u, (uint32_t)((int16_t)ebp), (struct o_101f8e30_3 *)(&l_40), &pnx_callee_eax, &pnx_callee_edi, out_edx), pnx_callee_eax);
L_100b976b:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0x1bu));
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
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMapAddMarkers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) XiEvent_CodeMapAddMarkers((struct o_100b9600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038520 */
#define XI_TYPED
#include "Font_DrawPass_10038520.h"
#include "Font_DrawString_10038720.h"
#include "font_moji_shape_get_1011bae0.h"

void Font_DrawPass(uint32_t pnx_entry, uintptr_t self, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    double d18;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10038520_v118 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            in_esi = machine_esi;
            self = l_4;
            goto E_10038675;
        case 2:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_esi = l_8.f_0;
            goto E_10038676;
        case 3:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_esi = l_8.f_0;
            goto E_1003867d;
        case 4:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_esi = l_8.f_0;
            goto E_1003868a;
        case 5:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100386a2;
        case 6:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_esi = l_8.f_0;
            goto E_100386c3;
        case 7:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_esi = l_8.f_0;
            goto E_100386cc;
        case 8:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_esi = machine_esi;
            loc_4 = l_4;
            goto E_100386cd;
        default:
            break;
    }
    l_4 = self;
    {
        l_4 = self;
        (XI_AT(-8) font_moji_shape_get(*((uintptr_t *)&g_104e1958.a_0[0].p_238), reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    l_8.f_0 = 2u;
    l_c.f_0 = 1u;
    l_10.f_0 = 0u;
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_14.f_0 = t2;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    l_8.f_0 = 2u;
    l_c.f_0 = 2u;
    l_10.f_0 = 0u;
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_14.f_0 = t3;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    l_8.f_0 = 2u;
    l_c.f_0 = 4u;
    l_10.f_0 = 0u;
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_14.f_0 = t4;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
    l_8.f_0 = 2u;
    l_c.f_0 = 5u;
    l_10.f_0 = 0u;
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_14.f_0 = t5;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
    l_8.f_0 = 1u;
    l_c.f_0 = 0x1bu;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_10.f_0 = t6;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0x1bu, (uintptr_t)1u);
    l_8.f_0 = 2u;
    l_c.f_0 = 0x13u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_10.f_0 = t7;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0x13u, (uintptr_t)2u);
    l_8.f_0 = 2u;
    l_c.f_0 = 0x14u;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_10.f_0 = t8;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0x14u, (uintptr_t)2u);
    l_8.f_0 = 1u;
    l_c.f_0 = 1u;
    l_10.f_0 = 1u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_14.f_0 = t9;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    l_8.f_0 = 1u;
    l_c.f_0 = 4u;
    l_10.f_0 = 1u;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_14.f_0 = t10;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    l_8.f_0 = 0u;
    l_c.f_0 = 7u;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_10.f_0 = t11;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)7u, (uintptr_t)0u);
    l_8.f_0 = 0u;
    l_c.f_0 = 0xeu;
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_10.f_0 = t12;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)0xeu, (uintptr_t)0u);
    l_8.f_0 = 0u;
    l_c.f_0 = 0x1cu;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_10.f_0 = t13;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)0x1cu, (uintptr_t)0u);
    l_8.f_0 = 0u;
    l_c.f_0 = 0x89u;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_10.f_0 = t14;
    t15 = ((struct o_10003890_t3 *)t14)->f_0;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)t15)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)0x89u, (uintptr_t)0u);
    t16 = (uint32_t)(*out_ecx);
    g_10463950[(int32_t)g_1047b950] = (uint8_t)2u;
    if (g_10463950[0] == 2u)
    {
        loc_4 = self;
    }
    else
    {
        ecx = (t16 & 0xffffff00u) | g_10463950[0];
    E_10038675:;
        l_8.f_0 = in_esi;
        eax = (uintptr_t)(g_10463950);
        loc_4 = self;
    L_10038676:;
    E_10038676:;
        if ((*((uint8_t *)eax)) == 1u)
        {
            ecx = (ecx & 0xffffff00u) | (*((uint8_t *)eax));
            goto L_100386c3;
        }
        ecx = (ecx & 0xffffff00u) | (*((uint8_t *)eax));
    L_1003867d:;
    E_1003867d:;
        l_4 = 0x3f800000u;
        if (((uint8_t)ecx) == 3u)
        {
        E_1003868a:;
            t17 = (uint32_t)((int8_t)((struct o_10038520_v85 *)eax)->f_1);
            l_4 = t17;
            d18 = xi_fr(pnx_fcw, ((double)((int32_t)t17)) * ((double)g_10329ce4));
            *(float *)&l_4 = (float)((float)((double)((float)d18)));
            eax = (uintptr_t)(&((struct o_10038520_v85 *)eax)->p_2);
        }
    E_100386a2:;
        t19 = l_4;
        l_c.f_0 = t19;
        t20 = ((struct o_10038520_v90 *)eax)->f_4;
        l_10.f_0 = t20;
        l_14.f_0 = ((struct o_10038520_v90 *)eax)->f_0;
        l_18.f_0 = (uintptr_t)(&((struct o_10038520_v90 *)eax)->p_8);
        *out_ecx = ((struct o_10038520_v90 *)eax)->f_0;
        t21 = ((struct o_10038520_v90 *)eax)->f_0;
        t22 = ((struct o_10038520_v118 *)(XI_AT(-28) Font_DrawString(0u, (*out_ecx), (uint8_t *)(&((struct o_10038520_v90 *)eax)->p_8), (uintptr_t)(&((struct o_10038520_v90 *)eax)->p_8), reg_ebp, reg_ebx, (uint32_t)reg_edi, (*out_edx), (*out_esi), reg_ebp, (uint32_t)reg_edi, (*out_esi), xi_as_f32((uint32_t)t21), xi_as_f32((uint32_t)t20), xi_as_f32((uint32_t)t19), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t23 = (*out_ecx);
        if (t22->f_1 != 1u)
        {
            eax = (uintptr_t)(&t22->f_1);
            ecx = ((uint32_t)t23 & 0xffffff00u) | t22->f_1;
            goto L_1003867d;
        }
        eax = (uintptr_t)(&t22->f_1);
        ecx = ((uint32_t)t23 & 0xffffff00u) | t22->f_1;
        loc_4 = l_4;
    L_100386c3:;
    E_100386c3:;
        if (((struct o_10038520_v118 *)eax)->f_1 != 2u)
        {
            ecx = (ecx & 0xffffff00u) | ((struct o_10038520_v118 *)eax)->f_1;
            eax = (uintptr_t)(&((struct o_10038520_v118 *)eax)->f_1);
            goto L_10038676;
        }
    E_100386cc:;
    }
E_100386cd:;
    t24 = g_1045666c;
    g_1047b950 = 0u;
    l_8.f_0 = 0u;
    l_c.f_0 = 0x1bu;
    t25 = ((struct o_10002040_t3 *)t24)->f_c;
    l_10.f_0 = t25;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t25, (uintptr_t)0x1bu, (uintptr_t)0u);
    l_8.f_0 = 1u;
    l_c.f_0 = 7u;
    t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_10.f_0 = t26;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)7u, (uintptr_t)1u);
    l_8.f_0 = 1u;
    l_c.f_0 = 0xeu;
    t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_10.f_0 = t27;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t27)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t27, (uintptr_t)0xeu, (uintptr_t)1u);
    *out_esi = in_esi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_DrawPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) Font_DrawPass(((a0) == 0x10038675u ? 1u : (a0) == 0x10038676u ? 2u : (a0) == 0x1003867du ? 3u : (a0) == 0x1003868au ? 4u : (a0) == 0x100386a2u ? 5u : (a0) == 0x100386c3u ? 6u : (a0) == 0x100386ccu ? 7u : (a0) == 0x100386cdu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))

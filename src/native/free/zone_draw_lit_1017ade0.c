/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017ade0 */
#define XI_TYPED
#include "zone_draw_lit_1017ade0.h"
#include "ZoneMap_DrawMeshById_10183da0.h"

void zone_draw_lit(uint32_t pnx_entry, struct o_1017ade0_1 *self, struct o_1017ade0_2 *in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_1016f0e0_8 *machine_ebp, struct x_menu_conf1 *machine_ebx, struct o_n22293 **machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1017ade0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_1017ade0_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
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
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017ae3d;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017ae6d;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017ae79;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017ae8b;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017ae91;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017ae99;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017ae9c;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017aeb8;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017aece;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017aed6;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017aee0;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1017af1d;
        default:
            break;
    }
    self->f_39138 = (struct o_10030c40_0 *)(intptr_t)(int32_t)0xffffffffu;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-20, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x8fu, (uintptr_t)0u);
    self->f_39118 = 0u;
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    t3 = ((struct o_10003890_t3 *)t2)->f_0;
    XI_CALL_AT(-20, (uintptr_t)((struct o_10003b60_v170 *)t3)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0x1cu, (uintptr_t)1u);
    t4 = (*out_ecx);
    if (((struct o_10002040_t3 *)g_1045666c)->f_92d_1 == 0u)
    {
        eax = g_1045666c;
        ecx = ((uint32_t)t4 & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_92d_1;
        goto L_1017aed6;
    }
    eax = g_1045666c;
    ecx = ((uint32_t)t4 & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_92d_1;
E_1017ae3d:;
    t5 = ((struct o_1000bf30_0 *)eax)->f_c;
    *out_edx = ((struct o_10003890_t3 *)t5)->f_0;
    t6 = ((struct o_10003890_t3 *)t5)->f_0;
    XI_CALL_AT(-20, (uintptr_t)((struct o_10003b60_v170 *)t6)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)0x8cu, (uintptr_t)0u);
    t7 = (*out_edx);
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-20, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0x23u, (uintptr_t)3u);
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    edx = g_1045666c;
L_1017ae6d:;
E_1017ae6d:;
    XI_CALL_AT(-20, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)eax)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)eax)->f_0, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10003890_t3 *)eax), (uintptr_t)0x30u, (uintptr_t)0u);
L_1017ae79:;
E_1017ae79:;
    t16 = arg_0x4;
    arg_0x4 = 0u;
    if (((int32_t)((struct o_1017ade0_13 *)t16)->f_40) > 0)
    {
        eax = ((struct o_1017ade0_13 *)t16)->f_40;
        ebx = ((struct o_1017ade0_13 *)t16)->f_3c;
        ebp = t16;
    E_1017ae8b:;
        ebx = (uint32_t)ebx + 0x1a9u;
    L_1017ae91:;
    E_1017ae91:;
        if ((*((uint8_t *)ebx)) != 0u)
        {
        E_1017ae99:;
            esi = 0u;
            edi = (uint32_t)ebx - 0x11u;
        L_1017ae9c:;
        E_1017ae9c:;
            t17 = ((struct o_1017ade0_v106 *)ebp)->f_64;
            ((XI_AT(-32) ZoneMap_DrawMeshById(0u, (struct o_10183da0_1 *)self, (struct o_10183da0_2 *)(*((struct o_n22293 **)edi)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (struct o_10183da0_1 *)(*out_esi), t17, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)(*((uint8_t *)ebx))))
            {
                esi = (uint32_t)esi + 1u;
                edi = (uintptr_t)(((struct o_n22293 **)edi) + (1));
                goto L_1017ae9c;
            }
        }
    E_1017aeb8:;
        t18 = (uint32_t)arg_0x4 + 1u;
        t19 = arg_0x4;
        t20 = ((struct o_1017ade0_v106 *)ebp)->f_40;
        arg_0x4 = t18;
        if (((int32_t)((uint32_t)t19 + 1u)) < ((int32_t)t20))
        {
            eax = t18;
            ebx = (uint32_t)ebx + 0x1acu;
            goto L_1017ae91;
        }
    }
E_1017aece:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1017aed6:;
E_1017aed6:;
    if (((struct o_1017ade0_v142 *)eax)->f_92e_1 == 0u)
    {
        goto L_1017ae79;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1017ade0_v142 *)eax)->f_92e_1;
E_1017aee0:;
    t9 = ((struct o_1000bf30_0 *)eax)->f_c;
    *out_edx = ((struct o_10003890_t3 *)t9)->f_0;
    t10 = ((struct o_10003890_t3 *)t9)->f_0;
    XI_CALL_AT(-20, (uintptr_t)((struct o_10003b60_v170 *)t10)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)0x8cu, (uintptr_t)3u);
    t11 = (*out_edx);
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_edx = t11;
    t13 = ((struct o_10003890_t3 *)t12)->f_0;
    XI_CALL_AT(-20, (uintptr_t)((struct o_10003b60_v170 *)t13)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)0x23u, (uintptr_t)0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((struct o_10002040_t3 *)g_1045666c)->f_92f_1 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        edx = t15;
        goto L_1017ae6d;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((uint32_t)t14 & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_92f_1;
E_1017af1d:;
    XI_CALL_AT(-20, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)eax)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10003890_t3 *)eax), (uintptr_t)0x30u, (uintptr_t)1u);
    goto L_1017ae79;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define zone_draw_lit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) zone_draw_lit(((a0) == 0x1017ae3du ? 1u : (a0) == 0x1017ae6du ? 2u : (a0) == 0x1017ae79u ? 3u : (a0) == 0x1017ae8bu ? 4u : (a0) == 0x1017ae91u ? 5u : (a0) == 0x1017ae99u ? 6u : (a0) == 0x1017ae9cu ? 7u : (a0) == 0x1017aeb8u ? 8u : (a0) == 0x1017aeceu ? 9u : (a0) == 0x1017aed6u ? 10u : (a0) == 0x1017aee0u ? 11u : (a0) == 0x1017af1du ? 12u : 0u), (struct o_1017ade0_1 *)(uintptr_t)(a1), (struct o_1017ade0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1016f0e0_8 *)(uintptr_t)(a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (struct o_n22293 **)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))

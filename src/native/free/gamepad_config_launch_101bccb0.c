/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bccb0 */
#define XI_TYPED
#include "gamepad_config_launch_101bccb0.h"
#include "Input_SetFlagToggle_10005600.h"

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
uint32_t gamepad_config_launch(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-728)))
#define l_2d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-724)))
#define l_2d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-720)))
#define l_2cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-716)))
#define l_2c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-712)))
#define l_2c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-708)))
#define l_2c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-704)))
#define l_2bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-700)))
#define l_2b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-696)))
#define l_2b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-692)))
#define l_2b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-688)))
#define l_2ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-684)))
#define l_2a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-680)))
#define l_2a4 (*(uint32_t *)(uintptr_t)(xi_my + (-676)))
#define l_2a0 (*(uint32_t *)(uintptr_t)(xi_my + (-672)))
#define l_29c (*(uint32_t *)(uintptr_t)(xi_my + (-668)))
#define l_298 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-664)))
#define l_288 (*(struct o_n22374 *)(uintptr_t)(xi_my + (-648)))
#define l_244 (*(struct o_10004d80_v6 *)(uintptr_t)(xi_my + (-580)))
#define l_140 (*(struct o_10083230_v4 *)(uintptr_t)(xi_my + (-320)))
#else
    struct o_100013c0_t3 l_2d8;
    struct o_10005a40_v6732 l_2d4;
    struct o_100013c0_t3 l_2d0;
    struct o_100013c0_t3 l_2cc;
    struct o_100013c0_t3 l_2c8;
    struct o_10005a40_v6732 l_2c4;
    struct o_10005a40_v6732 l_2c0;
    struct o_10005a40_v6732 l_2bc;
    struct o_10005a40_v6732 l_2b8;
    struct o_10005a40_v6732 l_2b4;
    struct o_100013c0_t3 l_2b0;
    struct o_10005a40_v6732 l_2ac;
    struct o_100013c0_t3 l_2a8;
    uint32_t l_2a4;
    uint32_t l_2a0;
    uint32_t l_29c;
    struct o_10111f10_t3 l_298;
    struct o_n22374 l_288;
    struct o_10004d80_v6 l_244;
    struct o_10083230_v4 l_140;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bccfd;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcd01;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcd10;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcd39;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcd3d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcd45;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcd4c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcd5b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcd7a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcdaf;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcdd5;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcdd9;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcddd;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcde4;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bcdf3;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bce00;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bce07;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bce11;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bce18;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bce1c;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101bccb0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bce23;
        default:
            break;
    }
    l_2a8.f_0 = in_ebx;
    l_2ac.f_0 = in_esi;
    l_2b0.f_0 = in_edi;
    edi = (uintptr_t)(&l_244);
    eax = 0u;
    ecx = 0x41u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_2a0 = 0x104u;
    l_2a4 = 0u;
    l_2b4.f_0 = (uintptr_t)(&l_2a4);
    l_2b8.f_0 = 0xf003fu;
    l_2bc.f_0 = 0u;
    t1 = g_1037ca08[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_4)];
    l_2c0.f_0 = t1;
    l_2c4.f_0 = 0x80000002u;
    *out_eax = t1;
    t2 = ((struct o_10001240_v326 *)g_10456a28)->f_4;
    t3 = XI_CALL_AT(-688, (uintptr_t)g_1032901c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)0x80000002u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0xf003fu, (uintptr_t)(&l_2a4));
    eax = t3;
    esi = t2;
E_101bccfd:;
    if (eax == 0)
    {
        goto L_101bcd10;
    }
E_101bcd01:;
    *out_ebx = l_2a8.f_0;
    *out_esi = l_2ac.f_0;
    *out_edi = l_2b0.f_0;
    return 1u;
L_101bcd10:;
E_101bcd10:;
    l_2b4.f_0 = (uintptr_t)(&l_2a0);
    l_2b8.f_0 = (uintptr_t)(&l_244);
    l_2bc.f_0 = (uintptr_t)(&l_29c);
    l_2c0.f_0 = 0u;
    l_2c4.f_0 = (uintptr_t)(&g_1034f498);
    t4 = l_2a4;
    l_2c8.f_0 = t4;
    l_29c = 0u;
    *out_eax = (uintptr_t)(&l_244);
    *out_ecx = (uintptr_t)(&l_29c);
    *out_edx = (uintptr_t)(&l_2a0);
    t5 = XI_CALL_AT(-688, (uintptr_t)g_1032900c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t4, (uintptr_t)(&g_1034f498), (uintptr_t)0u, (uintptr_t)(&l_29c), (uintptr_t)(&l_244), (uintptr_t)(&l_2a0));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    ebx = t4;
E_101bcd39:;
    if (eax == 0)
    {
        goto L_101bcd5b;
    }
E_101bcd3d:;
    if (((uint32_t)ebx) == 0u)
    {
        goto L_101bcde4;
    }
E_101bcd45:;
    l_2b4.f_0 = ebx;
    XI_CALL_AT(-688, (uintptr_t)g_10329024, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
E_101bcd4c:;
    *out_ebx = l_2a8.f_0;
    *out_esi = l_2ac.f_0;
    *out_edi = l_2b0.f_0;
    return 1u;
L_101bcd5b:;
E_101bcd5b:;
    t8 = g_1037ca14[(int32_t)((uint32_t)esi)];
    l_2b4.f_0 = t8;
    l_2b8.f_0 = (uintptr_t)(&l_244);
    l_2bc.f_0 = (uintptr_t)(&g_1037ca90);
    l_2c0.f_0 = (uintptr_t)(&l_140);
    *out_ebx = (uint32_t)ebx;
    {
        l_2b8.f_0 = (uintptr_t)(&l_244);
        l_2b4.f_0 = t8;
        l_2b0.f_0 = l_2b0.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-708, 0x0u, (*out_ecx), (uintptr_t)(&l_140), (uintptr_t)(&g_1037ca90), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_140), (uintptr_t)(&g_1037ca90)));
    }
E_101bcd7a:;
    l_298.f_0 = 0u;
    edi = (uintptr_t)(&l_288);
    eax = 0u;
    ecx = 0x11u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100013c0_t3 *)&l_298.f_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_298.p_8)->f_0 = 0u;
    l_2b4.f_0 = (uintptr_t)(&l_288);
    ((struct o_100013c0_t3 *)&l_298.p_c)->f_0 = 0u;
    l_288.f_0 = 0x44u;
    XI_CALL_AT(-688, (uintptr_t)g_10329204, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_288));
E_101bcdaf:;
    l_2b4.f_0 = (uintptr_t)(&l_298);
    l_2b8.f_0 = (uintptr_t)(&l_288);
    l_2bc.f_0 = 0u;
    l_2c0.f_0 = 0u;
    l_2c4.f_0 = 0u;
    l_2c8.f_0 = 0u;
    l_2cc.f_0 = 0u;
    l_2d0.f_0 = 0u;
    l_2d4.f_0 = (uintptr_t)(&l_140);
    l_2d8.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_140);
    *out_ecx = (uintptr_t)(&l_298);
    *out_edx = (uintptr_t)(&l_288);
    t9 = XI_CALL_AT(-688, (uintptr_t)g_10329200, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 10u, (uintptr_t)0u, (uintptr_t)(&l_140), (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_288), (uintptr_t)(&l_298));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_101bcdd5:;
    if (eax != 0)
    {
        goto L_101bcdf3;
    }
E_101bcdd9:;
    if (((uint32_t)ebx) != 0u)
    {
    E_101bcddd:;
        l_2b4.f_0 = ebx;
        XI_CALL_AT(-688, (uintptr_t)g_10329024, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    }
L_101bcde4:;
E_101bcde4:;
    *out_ebx = l_2a8.f_0;
    *out_esi = l_2ac.f_0;
    *out_edi = l_2b0.f_0;
    return 1u;
L_101bcdf3:;
E_101bcdf3:;
    t12 = ((struct o_100013c0_t3 *)&l_298.f_4)->f_0;
    l_2b4.f_0 = t12;
    *out_eax = eax;
    *out_ecx = t12;
    t13 = g_10329104;
    t14 = XI_CALL_AT(-688, (uintptr_t)t13, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t12);
    t15 = (uint32_t)(*out_ecx);
    eax = t14;
    ecx = t15;
    esi = t13;
E_101bce00:;
    t16 = l_298.f_0;
    l_2b4.f_0 = t16;
    *out_eax = eax;
    *out_edx = t16;
    t17 = XI_CALL_AT(-688, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t16);
    t18 = (uint32_t)(*out_edx);
    eax = t17;
    edx = t18;
E_101bce07:;
    if (g_10455c20 == 0)
    {
        ecx = g_10455c20;
    }
    else
    {
        ecx = g_10455c20;
    E_101bce11:;
        l_2b4.f_0 = 1u;
        *out_edx = edx;
        t19 = Input_SetFlagToggle((struct o_10005600_0 *)((struct o_101bccb0_12 *)ecx), 1u, eax);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_101bce18:;
    if (((uint32_t)ebx) != 0u)
    {
    E_101bce1c:;
        l_2b4.f_0 = ebx;
        XI_CALL_AT(-688, (uintptr_t)g_10329024, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    }
E_101bce23:;
    *out_ebx = l_2a8.f_0;
    *out_esi = l_2ac.f_0;
    *out_edi = l_2b0.f_0;
    return 0u;
}

#undef fn_10312031
#undef l_140
#undef l_244
#undef l_288
#undef l_298
#undef l_29c
#undef l_2a0
#undef l_2a4
#undef l_2a8
#undef l_2ac
#undef l_2b0
#undef l_2b4
#undef l_2b8
#undef l_2bc
#undef l_2c0
#undef l_2c4
#undef l_2c8
#undef l_2cc
#undef l_2d0
#undef l_2d4
#undef l_2d8

/* the judge's shim includes this file and calls it with 32-bit words */
#define gamepad_config_launch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) gamepad_config_launch(((a0) == 0x101bccfdu ? 1u : (a0) == 0x101bcd01u ? 2u : (a0) == 0x101bcd10u ? 3u : (a0) == 0x101bcd39u ? 4u : (a0) == 0x101bcd3du ? 5u : (a0) == 0x101bcd45u ? 6u : (a0) == 0x101bcd4cu ? 7u : (a0) == 0x101bcd5bu ? 8u : (a0) == 0x101bcd7au ? 9u : (a0) == 0x101bcdafu ? 10u : (a0) == 0x101bcdd5u ? 11u : (a0) == 0x101bcdd9u ? 12u : (a0) == 0x101bcdddu ? 13u : (a0) == 0x101bcde4u ? 14u : (a0) == 0x101bcdf3u ? 15u : (a0) == 0x101bce00u ? 16u : (a0) == 0x101bce07u ? 17u : (a0) == 0x101bce11u ? 18u : (a0) == 0x101bce18u ? 19u : (a0) == 0x101bce1cu ? 20u : (a0) == 0x101bce23u ? 21u : 0u), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))

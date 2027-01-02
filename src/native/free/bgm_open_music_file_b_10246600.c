/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246600 */
#define XI_TYPED
#include "bgm_open_music_file_b_10246600.h"
#include "Allocator_Generic_10311bfb.h"
#include "SqsIopCommandEntry_1024c080.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "operator_delete_10311bf0.h"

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
uintptr_t bgm_open_music_file_b(uint32_t pnx_entry, struct x_menu_conf1 *self, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10035fb0_v13 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 ((uintptr_t *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    uintptr_t l_40[16];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uint32_t loc_4c;
    uintptr_t loc_50;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_10035fb0_v13 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct x_menu_conf1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_esi = l_4c.f_0;
            goto E_10246617;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_1024663c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10246649;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10246660;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_10246663;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_1024666b;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_1024667f;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246691;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024669d;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024669f;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102466a7;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102466b1;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102466b6;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_102466df;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102466ea;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102466f2;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102466fb;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10246701;
        default:
            break;
    }
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    if (((struct o_n22566 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_490)))->f_4_1 == 0u)
    {
        edi = (uint32_t)in_edi;
        loc_44 = in_ebx;
        loc_48 = in_ebp;
        loc_4c = in_esi;
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_490);
        ebx = (*((uintptr_t *)&g_10668c78.a_0[0].p_490)) + 4u;
    E_10246617:;
        l_50.f_0 = 0x104u;
        t1 = (uint32_t)arg_0x4 & 0x3ffu;
        arg_0x4 = t1;
        *out_eax = eax;
        {
            l_4c.f_0 = in_esi;
            l_48.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t2 = ((struct o_10035fb0_v13 *)(XI_AT(-84) Allocator_Generic(XI_ROOM(0x104u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        if (t2 == 0)
        {
            edi = (uint32_t)in_edi;
            loc_44 = in_ebx;
            loc_48 = in_ebp;
            loc_4c = in_esi;
        }
        else
        {
            ecx = t3;
            edx = t4;
            ebp = (uintptr_t)t2;
        E_1024663c:;
            t5 = (uint32_t)arg_0x8 & 0x7fu;
            arg_0x8 = t5;
            eax = t5;
            esi = 0u;
        L_10246649:;
        E_10246649:;
            l_50.f_0 = 0x104u;
            *out_eax = eax;
            {
                l_4c.f_0 = l_4c.f_0;
                l_48.f_0 = l_48.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t6 = (XI_AT(-84) Allocator_Generic(XI_ROOM(0x104u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t7 = (uint32_t)(*out_ecx);
            t8 = (uint32_t)(*out_edx);
            l_40[(int32_t)((uint32_t)esi)] = t6;
            if (((int32_t)((uint32_t)esi + 1u)) < 16)
            {
                eax = t6;
                ecx = t7;
                edx = t8;
                esi = (uint32_t)esi + 1u;
                goto L_10246649;
            }
            eax = t6;
            ecx = t7;
            edx = t8;
        E_10246660:;
            l_50.f_0 = in_edi;
            edi = 0u;
            loc_50 = in_edi;
        L_10246663:;
        E_10246663:;
            if (l_40[(int32_t)((uint32_t)edi)] == 0)
            {
                esi = l_40[(int32_t)((uint32_t)edi)];
            }
            else
            {
                esi = l_40[(int32_t)((uint32_t)edi)];
            E_1024666b:;
                t9 = arg_0x4;
                l_54.f_0 = t9;
                l_58.f_0 = ebx;
                l_5c.f_0 = (uintptr_t)(&g_103888dc);
                l_60.f_0 = esi;
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = t9;
                *out_edx = edx;
                {
                    l_58.f_0 = ebx;
                    l_54.f_0 = t9;
                    l_50.f_0 = loc_50;
                    pnx_callee_eax = (*out_eax);
                    t10 = ((uint32_t)fn_10312031(-100, 0x0u, (*out_ecx), esi, (uintptr_t)(&g_103888dc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, esi, (uintptr_t)(&g_103888dc)));
                }
                t11 = (uint32_t)(*out_ecx);
                t12 = (uint32_t)(*out_edx);
                eax = t10;
                ecx = t11;
                edx = t12;
                loc_50 = l_50.f_0;
            }
        E_1024667f:;
            l_54.f_0 = (uintptr_t)(&g_1034f2d0);
            l_58.f_0 = esi;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_50.f_0 = loc_50;
                l_4c.f_0 = l_4c.f_0;
                l_48.f_0 = l_48.f_0;
                pnx_callee_eax = (*out_eax);
                t13 = ((XI_AT(-92) fn_1031201e(esi, (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t14 = (*out_ecx);
            t15 = (*out_edx);
            if (t13 != 0u)
            {
                eax = t13;
                edx = t15;
                goto L_1024669f;
            }
            eax = t13;
            ecx = t14;
            edx = t15;
        E_10246691:;
            if (((int32_t)(((uint32_t)edi) + 1u)) < 16)
            {
                ebx = (uint32_t)ebx + 0x108u;
                edi = ((uint32_t)edi) + 1u;
                loc_50 = l_50.f_0;
                goto L_10246663;
            }
        E_1024669d:;
        L_102466b1:;
        E_102466b1:;
            if (eax == 0)
            {
                edi = l_50.f_0;
            }
            else
            {
                edi = l_50.f_0;
            E_102466b6:;
                l_50.f_0 = eax;
                *out_edi = edi;
                {
                    l_4c.f_0 = l_4c.f_0;
                    l_48.f_0 = l_48.f_0;
                    (XI_AT(-84) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)eax, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
                }
                l_50.f_0 = 0u;
                l_54.f_0 = 0u;
                l_58.f_0 = 0u;
                l_5c.f_0 = 0u;
                l_60.f_0 = arg3;
                t17 = (uint32_t)arg_0x8;
                l_64.f_0 = (uint32_t)t17;
                l_68.f_0 = (uintptr_t)((struct o_10038330_v30 *)ebp);
                l_6c.f_0 = 7u;
                *out_eax = t17;
                *out_ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_438);
                *out_edx = arg3;
                t18 = *((uintptr_t *)&g_10668c78.a_0[0].p_438);
                t19 = SqsIopCommandEntry(0u, arg3, 0u, 0u, 0u, 0u, 7u, ((struct o_10038330_v30 *)ebp), t17, in_df, (*out_eax), (*out_ebx), (*out_ecx), (*out_edi), (*out_esi), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t20 = (*out_ecx);
                t21 = (*out_edx);
                eax = t19;
                ecx = t20;
                edx = t21;
            }
        E_102466df:;
            l_50.f_0 = ebp;
            (XI_AT(-84) operator_delete(ebp, &pnx_callee_eax, out_ecx));
            t22 = (*out_ecx);
            t23 = (*out_edx);
            ecx = t22;
            edx = t23;
            esi = 0u;
        L_102466ea:;
        E_102466ea:;
            if (l_40[(int32_t)((uint32_t)esi)] != 0)
            {
                eax = l_40[(int32_t)((uint32_t)esi)];
            E_102466f2:;
                l_50.f_0 = eax;
                (XI_AT(-84) operator_delete(eax, &pnx_callee_eax, out_ecx));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                ecx = t24;
                edx = t25;
            }
        E_102466fb:;
            if (((int32_t)(((uint32_t)esi) + 1u)) < 16)
            {
                esi = ((uint32_t)esi) + 1u;
                goto L_102466ea;
            }
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
        }
    }
E_10246701:;
    *out_ebx = loc_44;
    *out_esi = loc_4c;
    *out_edi = edi;
    *out_ebp = loc_48;
    return arg_0x4;
L_1024669f:;
E_1024669f:;
    ecx = l_40[(int32_t)((uint32_t)edi)];
    esi = (uint32_t)ebp - (uint32_t)l_40[(int32_t)((uint32_t)edi)];
L_102466a7:;
E_102466a7:;
    t16 = *((uint8_t *)ecx);
    ((uint8_t *)ecx)[(int32_t)((uint32_t)esi)] = (uint8_t)((uint8_t)t16);
    if (((uint8_t)t16) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = ((uint32_t)edx & 0xffffff00u) | t16;
        goto L_102466a7;
    }
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    edx = ((uint32_t)edx & 0xffffff00u) | t16;
    goto L_102466b1;
    return 0u;
}

#undef fn_10312031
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
#define bgm_open_music_file_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a13) bgm_open_music_file_b(((a0) == 0x10246617u ? 1u : (a0) == 0x1024663cu ? 2u : (a0) == 0x10246649u ? 3u : (a0) == 0x10246660u ? 4u : (a0) == 0x10246663u ? 5u : (a0) == 0x1024666bu ? 6u : (a0) == 0x1024667fu ? 7u : (a0) == 0x10246691u ? 8u : (a0) == 0x1024669du ? 9u : (a0) == 0x1024669fu ? 10u : (a0) == 0x102466a7u ? 11u : (a0) == 0x102466b1u ? 12u : (a0) == 0x102466b6u ? 13u : (a0) == 0x102466dfu ? 14u : (a0) == 0x102466eau ? 15u : (a0) == 0x102466f2u ? 16u : (a0) == 0x102466fbu ? 17u : (a0) == 0x10246701u ? 18u : 0u), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_10035fb0_v13 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))

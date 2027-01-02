/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102464c0 */
#define XI_TYPED
#include "bgm_open_music_file_102464c0.h"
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
uintptr_t bgm_open_music_file(uint32_t pnx_entry, struct x_menu_conf1 *self, uintptr_t arg3, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10035fb0_v13 *machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 ((uintptr_t *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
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
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10035fb0_v13 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct x_menu_conf1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102464dc;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((struct x_menu_conf1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102464e9;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = ((struct x_menu_conf1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102464f3;
        case 4:
            eax = (uint32_t)(*out_eax);
            self = ((struct x_menu_conf1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102464fd;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246514;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246529;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246540;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246542;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024654a;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024655e;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246570;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024657c;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024657e;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246586;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246590;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10246594;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102465bd;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102465c8;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102465d0;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102465d9;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102465df;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102465ed;
        default:
            break;
    }
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    if (((struct o_n22566 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_490)))->f_4_1 == 0u)
    {
        edx = in_edx;
        goto L_102465ed;
    }
    eax = ((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_490)) & 0xffffff00u) | ((struct o_n22566 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_490)))->f_4_1;
    ebx = (*((uintptr_t *)&g_10668c78.a_0[0].p_490)) + 4u;
E_102464dc:;
    if (((struct o_102464c0_14 *)arg_0x4)->f_0 != 0x42u)
    {
        edx = in_edx;
        goto L_102465ed;
    }
    esi = (uintptr_t)((struct o_102464c0_14 *)arg_0x4);
E_102464e9:;
    if (((struct o_1005e290_0 *)esi)->f_1 != 0x47u)
    {
        edx = in_edx;
        goto L_102465ed;
    }
E_102464f3:;
    if (((struct o_1003ebf0_v275 *)esi)->f_2 != 0x4du)
    {
        edx = in_edx;
        goto L_102465ed;
    }
E_102464fd:;
    l_54.f_0 = 0x104u;
    *out_eax = (uint32_t)eax;
    {
        l_50.f_0 = in_edi;
        l_4c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_10035fb0_v13 *)(XI_AT(-88) Allocator_Generic(XI_ROOM(0x104u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_102465ed;
    }
    edx = t2;
    ebp = (uintptr_t)t1;
E_10246514:;
    t3 = (uint32_t)((int16_t)((struct o_1004e8d0_v10344 *)esi)->f_4);
    t4 = arg_0x8;
    arg_0x4 = t3;
    arg_0x8 = t4 & 0x7fu;
    eax = t4 & 0x7fu;
    ecx = t3;
    esi = 0u;
L_10246529:;
E_10246529:;
    l_54.f_0 = 0x104u;
    *out_eax = eax;
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t5 = (XI_AT(-88) Allocator_Generic(XI_ROOM(0x104u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    l_40[(int32_t)((uint32_t)esi)] = t5;
    if (((int32_t)((uint32_t)esi + 1u)) < 16)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        esi = (uint32_t)esi + 1u;
        goto L_10246529;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_10246540:;
    edi = 0u;
L_10246542:;
E_10246542:;
    if (l_40[(int32_t)edi] == 0)
    {
        esi = l_40[(int32_t)edi];
    }
    else
    {
        esi = l_40[(int32_t)edi];
    E_1024654a:;
        t8 = arg_0x4;
        l_54.f_0 = t8;
        l_58.f_0 = ebx;
        l_5c.f_0 = (uintptr_t)(&g_103888dc);
        l_60.f_0 = esi;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t8;
        {
            l_58.f_0 = ebx;
            l_54.f_0 = t8;
            l_50.f_0 = l_50.f_0;
            pnx_callee_eax = (*out_eax);
            t9 = ((uint32_t)fn_10312031(-100, 0x0u, (*out_ecx), esi, (uintptr_t)(&g_103888dc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, esi, (uintptr_t)(&g_103888dc)));
        }
        t10 = (uint32_t)(*out_ecx);
        t11 = (uint32_t)(*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
E_1024655e:;
    l_54.f_0 = (uintptr_t)(&g_1034f2d0);
    l_58.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-92) fn_1031201e(esi, (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0u)
    {
        eax = t12;
        edx = t14;
        goto L_1024657e;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
E_10246570:;
    if (((int32_t)(edi + 1u)) < 16)
    {
        ebx = (uint32_t)ebx + 0x108u;
        edi = edi + 1u;
        goto L_10246542;
    }
    edi = edi + 1u;
E_1024657c:;
L_10246590:;
E_10246590:;
    if (eax != 0)
    {
    E_10246594:;
        l_54.f_0 = eax;
        *out_edi = edi;
        {
            l_50.f_0 = l_50.f_0;
            l_4c.f_0 = l_4c.f_0;
            (XI_AT(-88) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)eax, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
        }
        t16 = (uint32_t)(*out_edx);
        l_54.f_0 = 0u;
        l_58.f_0 = 0u;
        l_5c.f_0 = 0u;
        l_60.f_0 = 0u;
        l_64.f_0 = (uint32_t)arg3;
        t17 = arg_0x8;
        l_68.f_0 = (uint32_t)t17;
        l_6c.f_0 = (uintptr_t)((struct o_10035fb0_v13 *)ebp);
        l_70.f_0 = 7u;
        *out_eax = arg3;
        *out_ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_438);
        *out_edx = t16;
        t18 = *((uintptr_t *)&g_10668c78.a_0[0].p_438);
        t19 = SqsIopCommandEntry(0u, arg3, 0u, 0u, 0u, 0u, 7u, (struct o_10038330_v30 *)((struct o_10035fb0_v13 *)ebp), t17, in_df, (*out_eax), (*out_ebx), (*out_ecx), (*out_edi), (*out_esi), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_102465bd:;
    l_54.f_0 = ebp;
    (XI_AT(-88) operator_delete(ebp, &pnx_callee_eax, out_ecx));
    t22 = (uint32_t)(*out_ecx);
    t23 = (*out_edx);
    ecx = t22;
    edx = t23;
    esi = 0u;
L_102465c8:;
E_102465c8:;
    if (l_40[(int32_t)((uint32_t)esi)] != 0)
    {
        eax = l_40[(int32_t)((uint32_t)esi)];
    E_102465d0:;
        l_54.f_0 = eax;
        (XI_AT(-88) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t24 = (uint32_t)(*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    }
E_102465d9:;
    if (((int32_t)((uint32_t)esi + 1u)) < 16)
    {
        esi = (uint32_t)esi + 1u;
        goto L_102465c8;
    }
E_102465df:;
    *out_ebx = l_44.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_48.f_0;
    *out_edx = edx;
    return arg_0x4;
L_1024657e:;
E_1024657e:;
    ecx = l_40[(int32_t)edi];
    esi = (uint32_t)ebp - (uint32_t)l_40[(int32_t)edi];
L_10246586:;
E_10246586:;
    t15 = *((uint8_t *)ecx);
    ((uint8_t *)ecx)[(int32_t)((uint32_t)esi)] = (uint8_t)((uint8_t)t15);
    if (((uint8_t)t15) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = ((uint32_t)edx & 0xffffff00u) | t15;
        goto L_10246586;
    }
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    edx = ((uint32_t)edx & 0xffffff00u) | t15;
    goto L_10246590;
L_102465ed:;
E_102465ed:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return 0xffffffffu;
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
#undef l_70

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_open_music_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a13) bgm_open_music_file(((a0) == 0x102464dcu ? 1u : (a0) == 0x102464e9u ? 2u : (a0) == 0x102464f3u ? 3u : (a0) == 0x102464fdu ? 4u : (a0) == 0x10246514u ? 5u : (a0) == 0x10246529u ? 6u : (a0) == 0x10246540u ? 7u : (a0) == 0x10246542u ? 8u : (a0) == 0x1024654au ? 9u : (a0) == 0x1024655eu ? 10u : (a0) == 0x10246570u ? 11u : (a0) == 0x1024657cu ? 12u : (a0) == 0x1024657eu ? 13u : (a0) == 0x10246586u ? 14u : (a0) == 0x10246590u ? 15u : (a0) == 0x10246594u ? 16u : (a0) == 0x102465bdu ? 17u : (a0) == 0x102465c8u ? 18u : (a0) == 0x102465d0u ? 19u : (a0) == 0x102465d9u ? 20u : (a0) == 0x102465dfu ? 21u : (a0) == 0x102465edu ? 22u : 0u), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_10035fb0_v13 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))

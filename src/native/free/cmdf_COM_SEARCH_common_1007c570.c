/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007c570 */
#define XI_TYPED
#include "cmdf_COM_SEARCH_common_1007c570.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_fn_100e3200_100e3200.h"
#include "YkWndSearchMenuMain_OnActive_1020c1c0.h"
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step_100f9900.h"
#include "search_send_request_common_100e31c0.h"

/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkWndSearchList_OpenSearch */
#ifdef XI_JUDGE32
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#ifdef XI_STACK
#define YkWndSearchList_OpenSearch(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YkWndSearchList_OpenSearch)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define YkWndSearchList_OpenSearch(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YkWndSearchList_OpenSearch)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t YkWndSearchList_OpenSearch(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchList_OpenSearch(sp, ...) (YkWndSearchList_OpenSearch)(__VA_ARGS__)
#endif
uintptr_t cmdf_COM_SEARCH_common(uint32_t pnx_entry, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-44)))
#define l_20 (*(struct o_10004f10_18 *)(uintptr_t)(xi_my + (-32)))
#define a_c (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (12)))
#else
    uintptr_t l_50;
    uintptr_t l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    uintptr_t l_3c;
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10014390_v669 l_2c;
    struct o_10004f10_18 l_20;
    struct o_10004eb0_0 a_c;
    a_c.f_0 = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_30;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10004f10_18 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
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
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_30.f_0;
            *out_ebx = l_30.f_0;
            goto E_1007c58c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_30.f_0;
            *out_ebx = l_30.f_0;
            goto E_1007c599;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_30.f_0;
            *out_ebx = l_30.f_0;
            goto E_1007c5a6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_30.f_0;
            *out_ebx = l_30.f_0;
            goto E_1007c5b1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007c5ef;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007c5f9;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007c610;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007c61a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007c631;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007c63b;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1007c6ad;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007c570_13 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_30.f_0;
            *out_ebx = l_30.f_0;
            goto E_1007c6b4;
        default:
            break;
    }
    l_30.f_0 = in_ebx;
    t1 = g_104dfd98;
    g_106644d8 = 0u;
    if (t1 == 0)
    {
        goto L_1007c6b4;
    }
    ecx = t1;
E_1007c58c:;
    if (g_10664494 == 0)
    {
        goto L_1007c6b4;
    }
    eax = g_10664494;
E_1007c599:;
    if (arg3 != 0x3au)
    {
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_30 = in_ebx;
    }
    else
    {
    E_1007c5a6:;
        if (((struct o_1007c570_v69 *)eax)->f_8 != 0)
        {
            edx = ((struct o_1007c570_v69 *)eax)->f_8;
            esi = in_esi;
            edi = in_edi;
            loc_30 = in_ebx;
        }
        else
        {
            edx = ((struct o_1007c570_v69 *)eax)->f_8;
        E_1007c5b1:;
            l_34.f_0 = in_esi;
            l_38.f_0 = in_edi;
            ((struct o_10002780_0 *)&l_2c.a_4[0])->f_0 = 0u;
            l_3c = (uintptr_t)((struct o_1007c570_13 *)ecx);
            l_2c.f_0 = 0u;
            ((struct o_10002780_0 *)&l_2c.a_4[1])->f_0 = 0u;
            *out_eax = 0u;
            *out_ecx = (uintptr_t)((struct o_1007c570_13 *)ecx);
            *out_edx = edx;
            t2 = YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step(((struct o_1007c570_13 *)ecx));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            l_40.f_0 = (uint32_t)((uint8_t)t2);
            *out_eax = (uint8_t)t2;
            *out_edx = t4;
            {
                pnx_callee_eax = (*out_eax);
                t5 = (YkWndSearchList_fn_100e3200((uint8_t)t2, &pnx_callee_eax), pnx_callee_eax);
            }
            t6 = (*out_edx);
            l_44.f_0 = 1u;
            l_48.f_0 = 0u;
            l_4c = 0u;
            l_50 = (uintptr_t)(&a_c);
            *out_edx = t6;
            t7 = gcGroupComlinkActiveGet((uintptr_t)(&a_c), 1u, (uintptr_t)(&a_c), 0u, 0u, (*out_eax), out_edx);
            t8 = (*out_edx);
            if (((uint8_t)t7) == 0u)
            {
                eax = t7;
                edx = t8;
                edi = t5;
            }
            else
            {
                edi = t5;
            E_1007c5ef:;
                l_2c.f_0 = *((uintptr_t *)arg3);
                eax = *((uintptr_t *)arg3);
                edx = arg3;
            }
        E_1007c5f9:;
            l_3c = 2u;
            l_40.f_0 = 0u;
            l_44.f_0 = 0u;
            l_48.f_0 = (uintptr_t)(&a_c);
            *out_eax = eax;
            *out_edx = edx;
            t9 = gcGroupComlinkActiveGet((uintptr_t)(&a_c), 2u, (uintptr_t)(&a_c), 0u, 0u, (*out_eax), out_edx);
            t10 = (*out_edx);
            if (((uint8_t)t9) == 0u)
            {
                eax = t9;
                edx = t10;
            }
            else
            {
            E_1007c610:;
                ((struct o_10002780_0 *)&l_2c.a_4[0])->f_0 = *((uintptr_t *)arg3);
                eax = *((uintptr_t *)arg3);
                edx = arg3;
            }
        E_1007c61a:;
            l_3c = 3u;
            l_40.f_0 = 0u;
            l_44.f_0 = 0u;
            l_48.f_0 = (uintptr_t)(&a_c);
            *out_eax = eax;
            *out_edx = edx;
            t11 = ((uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&a_c), 3u, (uintptr_t)(&a_c), 0u, 0u, (*out_eax), out_edx));
            t12 = (*out_edx);
            if (((uint8_t)t11) == 0u)
            {
                eax = t11;
                edx = t12;
            }
            else
            {
            E_1007c631:;
                ((struct o_10002780_0 *)&l_2c.a_4[1])->f_0 = *((uintptr_t *)arg3);
                eax = *((uintptr_t *)arg3);
                edx = arg3;
            }
        E_1007c63b:;
            l_3c = 0u;
            YkWndSearchList_InitInfo((struct o_1020a600_0 *)g_10664494, 0u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
            l_3c = edi;
            l_40.f_0 = (uintptr_t)(&l_2c);
            l_44.f_0 = 0x10u;
            l_48.f_0 = (uintptr_t)(&l_20);
            t13 = ((uint32_t)((uintptr_t)(&l_2c) & 0xffff0000u)) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_2;
            l_4c = t13;
            *out_esi = g_10664494 + 0x5cu;
            *out_eax = (uintptr_t)(&l_20);
            *out_ecx = g_104dfd98;
            t14 = g_104dfd98;
            t15 = g_10664494;
            t16 = ((struct o_10004f10_18 *)YkWndSearchMenuMain_OnActive((void *)(*out_ecx), &l_20, 0x10u, (*out_esi), t13, out_ecx, out_edx));
            t17 = (*out_ecx);
            l_44.f_0 = (uintptr_t)t16;
            t18 = ((uint32_t)t17 & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_2;
            l_48.f_0 = t18;
            t19 = g_103551e4->f_4;
            l_4c = t19;
            l_50 = (uint32_t)((uint32_t)t15 + 0x5cu);
            *out_eax = t19;
            *out_edx = (uintptr_t)g_103551e4;
            t20 = (uintptr_t)g_103551e4;
            {
                pnx_callee_eax = (*out_eax);
                t21 = ((XI_AT(-84) search_send_request_common((uint32_t)t15 + 0x5cu, (struct o_100e3180_v2 *)t19, t18, t16, (struct o_100ab0f0_2 *)(&l_2c), l_3c, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t22 = (*out_edx);
            l_3c = 0u;
            l_40.f_0 = 0u;
            l_44.f_0 = 0u;
            l_48.f_0 = 1u;
            l_4c = (uint32_t)((uint32_t)t15 + 0x5cu);
            l_50 = 1u;
            *out_edx = t22;
            YkWndSearchList_OpenSearch(-84, 0x0u, g_10664494, 0u, 0u, 0u, 1u, (uint32_t)t15 + 0x5cu, 1u, in_df, t21, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t23 = (*out_edx);
            edx = t23;
            esi = l_34.f_0;
            edi = l_38.f_0;
            loc_30 = l_30.f_0;
        }
    }
E_1007c6ad:;
    *out_ebx = loc_30;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return arg3;
L_1007c6b4:;
E_1007c6b4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg3;
}

#undef gcGroupComlinkActiveGet
#undef YkWndSearchList_OpenSearch
#undef a_c
#undef l_20
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_SEARCH_common(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) cmdf_COM_SEARCH_common(((a0) == 0x1007c58cu ? 1u : (a0) == 0x1007c599u ? 2u : (a0) == 0x1007c5a6u ? 3u : (a0) == 0x1007c5b1u ? 4u : (a0) == 0x1007c5efu ? 5u : (a0) == 0x1007c5f9u ? 6u : (a0) == 0x1007c610u ? 7u : (a0) == 0x1007c61au ? 8u : (a0) == 0x1007c631u ? 9u : (a0) == 0x1007c63bu ? 10u : (a0) == 0x1007c6adu ? 11u : (a0) == 0x1007c6b4u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))

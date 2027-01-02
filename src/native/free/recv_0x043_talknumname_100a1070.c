/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1070 */
#define XI_TYPED
#include "recv_0x043_talknumname_100a1070.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "spell_id_is_valid_10086fc0.h"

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
uintptr_t recv_0x043_talknumname(uint32_t pnx_entry, uintptr_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10001520_v178 *machine_ebp, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_27c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-636)))
#define l_278 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-632)))
#define l_274 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-628)))
#define l_270 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_n22939 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-584)))
#define l_240 (*(struct o_10007ef0_v99 *)(uintptr_t)(xi_my + (-576)))
#define l_200 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_27c;
    struct o_10005a40_v6732 l_278;
    struct o_10005a40_v6732 l_274;
    struct o_10005a40_v6732 l_270;
    struct o_10005a40_v6732 l_26c;
    struct o_10005a40_v6732 l_268;
    struct o_10005a40_v6732 l_264;
    struct o_10005a40_v6146 l_260;
    struct o_100013c0_t3 l_25c;
    struct o_100013c0_t3 l_258;
    struct o_100013c0_t3 l_254;
    struct o_100013c0_t3 l_250;
    struct o_n22939 l_24c;
    struct o_10005a40_v6732 l_248;
    struct o_10007ef0_v99 l_240;
    struct o_10001520_v178 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_250;
    uint32_t loc_254;
    uint32_t loc_258;
    uint32_t loc_25c;
    uintptr_t loc_260;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_25c.f_0;
            in_esi = l_258.f_0;
            in_ebp = l_254.f_0;
            in_ebx = l_250.f_0;
            *out_ebp = l_254.f_0;
            *out_ebx = l_250.f_0;
            *out_edi = l_25c.f_0;
            *out_esi = l_258.f_0;
            goto E_100a10ce;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a10e7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            goto E_100a10f2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a10fd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            goto E_100a110a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            goto E_100a111f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            goto E_100a1123;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_edi = l_25c.f_0;
            in_esi = l_258.f_0;
            in_ebp = l_254.f_0;
            in_ebx = l_250.f_0;
            *out_ebp = l_254.f_0;
            *out_ebx = l_250.f_0;
            *out_edi = l_25c.f_0;
            *out_esi = l_258.f_0;
            goto E_100a112c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_250 = l_250.f_0;
            goto E_100a1133;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a114e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            goto E_100a115b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            goto E_100a1177;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            goto E_100a1188;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            goto E_100a118c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a119f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            goto E_100a11ac;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_100a11b2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_100a11c8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_100a11cf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_100a11d2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1201;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1208;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a120b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            goto E_100a1227;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1238;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1241;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1250;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_100a125d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_260 = l_260.f_0;
            goto E_100a126d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a127d;
        default:
            break;
    }
    l_250.f_0 = in_ebx;
    l_254.f_0 = in_ebp;
    l_258.f_0 = in_esi;
    l_25c.f_0 = in_edi;
    esi = (uintptr_t)(&g_10488d08);
    edi = (uintptr_t)(&l_200);
    ecx = 0x80u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100a1070_v153 *)esi)->a_0[0].a_0[0].f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_24c.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_24c.f_0_4 + 1)) = (uint8_t)2u;
    *((uint8_t *)((unsigned char *)&l_24c.f_0_4 + 2)) = (uint8_t)0u;
    t1 = ((struct o_100a1070_1 *)arg3)->f_10_4;
    g_10488d08.a_0[0].a_0[0].f_0 = t1;
    t2 = ((struct o_100a1070_1 *)arg3)->f_14;
    ((struct o_10488d0c *)&g_10488d08.a_0[0].a_0[0].f_4)->f_0_4 = t2;
    t3 = ((struct o_100a1070_1 *)arg3)->f_18;
    ((struct o_10488d10 *)&g_10488d08.a_0[0].a_0[0].f_8)->f_0_4 = t3;
    t4 = ((struct o_100a1070_1 *)arg3)->f_1c;
    ((struct o_10488d14 *)&g_10488d08.a_0[0].a_0[0].f_c)->f_0 = t4;
    if ((((struct o_100a1070_1 *)arg3)->f_b_1 & 0x80u) != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_100a112c;
    }
    edx = t4;
E_100a10ce:;
    t5 = ((uint32_t)edx & 0xffff0000u) | ((struct o_100a1070_1 *)arg3)->f_8;
    l_260.f_0 = (uint32_t)((uint16_t)t5);
    *out_ecx = (uint16_t)t5;
    *out_edx = t5;
    {
        pnx_callee_eax = arg3 + 0x10u;
        t6 = (spell_id_is_valid((uint16_t)t5, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_100a10f2;
    }
    eax = t6;
    edx = t8;
E_100a10e7:;
    *out_ebx = l_250.f_0;
    *out_esi = l_258.f_0;
    *out_edi = l_25c.f_0;
    *out_ebp = l_254.f_0;
    *out_edx = edx;
    return eax;
L_100a10f2:;
E_100a10f2:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        goto L_100a110a;
    }
E_100a10fd:;
    *out_ebx = l_250.f_0;
    *out_esi = l_258.f_0;
    *out_edi = l_25c.f_0;
    *out_ebp = l_254.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a110a:;
E_100a110a:;
    t9 = ((struct o_100a1070_v192 *)ecx)->f_74;
    l_248.f_0 = t9;
    if (((struct o_100a1070_v192 *)ecx)->f_78 != ((struct o_100a1070_1 *)arg3)->f_4)
    {
        eax = ((struct o_100a1070_1 *)arg3)->f_4;
        goto L_100a119f;
    }
    eax = ((struct o_100a1070_1 *)arg3)->f_4;
    ecx = ((struct o_100a1070_v192 *)ecx)->f_78;
E_100a111f:;
    if (ecx == 0)
    {
        goto L_100a119f;
    }
E_100a1123:;
    g_104804cc = (uint16_t)((uint16_t)edx);
    loc_250 = l_250.f_0;
    loc_254 = l_254.f_0;
    loc_258 = l_258.f_0;
    loc_25c = l_25c.f_0;
L_100a1133:;
E_100a1133:;
    t10 = ((struct o_100a1070_1 *)arg3)->f_a_2 & 0x7fffu;
    l_260.f_0 = t10;
    l_264.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = t10;
    t11 = (XI_AT(-616) battle_message_dispatch_by_kind(8u, t10, edx, &pnx_callee_eax, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebp = t11;
        goto L_100a115b;
    }
    eax = t11;
    edx = t13;
E_100a114e:;
    *out_ebx = l_250.f_0;
    *out_esi = l_258.f_0;
    *out_edi = l_25c.f_0;
    *out_ebp = l_254.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a112c:;
E_100a112c:;
    g_104804cc = (uint16_t)0u;
    eax = arg3 + 0x10u;
    loc_250 = in_ebx;
    loc_254 = in_ebp;
    loc_258 = in_esi;
    loc_25c = in_edi;
    goto L_100a1133;
L_100a115b:;
E_100a115b:;
    t14 = ((struct o_100a1070_1 *)arg3)->f_8;
    g_10482f40.f_0_2 = (uint16_t)((uint16_t)t14);
    t15 = ((struct o_100a1070_1 *)arg3)->f_8;
    g_104855aa = (uint16_t)((uint16_t)t15);
    if (((struct o_100a1070_1 *)arg3)->f_c >= 8u)
    {
        eax = ((((uint32_t)eax & 0xffff0000u) | t15) & 0xffffff00u) | ((struct o_100a1070_1 *)arg3)->f_c;
        edx = ((uint32_t)edx & 0xffff0000u) | t14;
    E_100a1188:;
        l_24c.f_0_1 = (uint8_t)0u;
    }
    else
    {
        eax = ((((uint32_t)eax & 0xffff0000u) | t15) & 0xffffff00u) | ((struct o_100a1070_1 *)arg3)->f_c;
        edx = ((uint32_t)edx & 0xffff0000u) | t14;
    E_100a1177:;
        t16 = g_1035b944[(uint8_t)eax];
        l_24c.f_0_1 = (uint8_t)((uint8_t)t16);
        eax = (uint8_t)eax;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t16;
    }
E_100a118c:;
    if (((g_104808fc.f_0_1 | g_1047fb40.f_0_1) & 0x40u) == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047fb40.f_0_1;
        edx = (((uint32_t)edx & 0xffffff00u) | g_104808fc.f_0_1) | g_1047fb40.f_0_1;
        goto L_100a11ac;
    }
    edx = (((uint32_t)edx & 0xffffff00u) | g_104808fc.f_0_1) | g_1047fb40.f_0_1;
L_100a119f:;
E_100a119f:;
    *out_ebx = l_250.f_0;
    *out_esi = l_258.f_0;
    *out_edi = l_25c.f_0;
    *out_ebp = l_254.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a11ac:;
E_100a11ac:;
    if ((((struct o_100a1070_1 *)arg3)->f_b_1 & 0x80u) != 0u)
    {
    E_100a1227:;
        if (g_10480af0.a_0[((struct o_100a1070_1 *)arg3)->f_8] == 0)
        {
            eax = g_10480af0.a_0[((struct o_100a1070_1 *)arg3)->f_8];
            edx = ((struct o_100a1070_1 *)arg3)->f_8;
        E_100a125d:;
            t20 = (-(((struct o_100a1070_1 *)arg3)->f_10_1 != 0u)) & (uint32_t)(arg3 + 0x10u);
            l_260.f_0 = t20;
            l_264.f_0 = 0u;
            l_268.f_0 = 0u;
            l_26c.f_0 = (uintptr_t)(&l_24c);
            eax = t20;
            ecx = (uintptr_t)(&l_24c);
            loc_260 = t20;
        }
        else
        {
            eax = g_10480af0.a_0[((struct o_100a1070_1 *)arg3)->f_8];
            edx = ((struct o_100a1070_1 *)arg3)->f_8;
        E_100a1238:;
            if (((struct o_100a1070_v261 *)eax)->f_210 == 0u)
            {
            E_100a1250:;
                l_260.f_0 = (uint32_t)((uint32_t)eax + 0x7cu);
                l_264.f_0 = 0u;
                l_268.f_0 = 0u;
                l_26c.f_0 = (uintptr_t)(&l_24c);
                loc_260 = (uint32_t)eax + 0x7cu;
                eax = (uintptr_t)(&l_24c);
            }
            else
            {
            E_100a1241:;
                l_260.f_0 = (uint32_t)((uint32_t)eax + 0x214u);
                l_264.f_0 = 0u;
                l_268.f_0 = 0u;
                l_26c.f_0 = (uintptr_t)(&l_24c);
                loc_260 = (uint32_t)eax + 0x214u;
                eax = (uintptr_t)(&l_24c);
            }
        }
    E_100a126d:;
        l_270.f_0 = 1u;
        l_274.f_0 = (uintptr_t)((struct o_10001520_v178 *)ebp);
        l_278.f_0 = (uintptr_t)(&g_103d3c84);
        {
            l_264.f_0 = 0u;
            t21 = (XI_AT(-636) XiEvent_CreateAndAddIfListNotEmpty(((void *)ecx), (struct o_100ad5e0_1 *)(&l_24c), 0u, loc_260, (struct o_100ad660_4 *)(&g_103d3c84), ((struct o_10001520_v178 *)ebp), 1u, eax, edx, eax, out_ecx, out_edx));
        }
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    else
    {
    E_100a11b2:;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100a1070_1 *)arg3)->f_8])->f_210 == 0u)
        {
            eax = g_10480af0.a_0[((struct o_100a1070_1 *)arg3)->f_8];
        E_100a11cf:;
            eax = (uint32_t)eax + 0x7cu;
        }
        else
        {
            eax = g_10480af0.a_0[((struct o_100a1070_1 *)arg3)->f_8];
        E_100a11c8:;
            eax = (uint32_t)eax + 0x214u;
        }
    E_100a11d2:;
        l_260.f_0 = eax;
        l_264.f_0 = (uintptr_t)(&g_1035bb48);
        l_268.f_0 = (uintptr_t)(&l_240);
        *out_ebx = 0u;
        {
            l_260.f_0 = eax;
            l_25c.f_0 = l_25c.f_0;
            l_258.f_0 = l_258.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-620, 0x0u, (*out_ecx), (uintptr_t)(&l_240), (uintptr_t)(&g_1035bb48), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_240), (uintptr_t)(&g_1035bb48)));
        }
        t17 = ((uint32_t)arg3 & 0xffff0000u) | ((struct o_100a1070_1 *)arg3)->f_8;
        if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)t17])->f_210 == 0u)
        {
            eax = g_10480af0.a_0[(uint16_t)t17];
            edx = (uint16_t)t17;
            esi = t17;
        E_100a1208:;
            eax = (uint32_t)eax + 0x7cu;
        }
        else
        {
            eax = g_10480af0.a_0[(uint16_t)t17];
            edx = (uint16_t)t17;
            esi = t17;
        E_100a1201:;
            eax = (uint32_t)eax + 0x214u;
        }
    E_100a120b:;
        l_260.f_0 = eax;
        l_264.f_0 = esi;
        l_268.f_0 = 1u;
        l_26c.f_0 = 0u;
        l_270.f_0 = (uintptr_t)(&l_24c);
        l_274.f_0 = 1u;
        l_278.f_0 = (uintptr_t)((struct o_10001520_v178 *)ebp);
        l_27c.f_0 = (uintptr_t)(&l_240);
        {
            l_268.f_0 = 1u;
            t18 = (XI_AT(-640) EventMessDecodePutMoute((void *)(&l_240), (struct o_100ad5e0_1 *)(&l_24c), 0u, esi, eax, &l_240, ((struct o_10001520_v178 *)ebp), 1u, (uintptr_t)(&l_24c), edx, (uintptr_t)(&l_24c), out_ecx, out_edx));
        }
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
E_100a127d:;
    esi = (uintptr_t)(&l_200);
    edi = (uintptr_t)(&g_10488d08);
    ecx = 0x80u;
    while ((uint32_t)ecx)
    {
        ((struct o_100a1070_v153 *)edi)->a_0[0].a_0[0].f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ebx = l_250.f_0;
    *out_esi = l_258.f_0;
    *out_edi = l_25c.f_0;
    *out_ebp = l_254.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef fn_10312031
#undef l_200
#undef l_240
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260
#undef l_264
#undef l_268
#undef l_26c
#undef l_270
#undef l_274
#undef l_278
#undef l_27c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x043_talknumname(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) recv_0x043_talknumname(((a0) == 0x100a10ceu ? 1u : (a0) == 0x100a10e7u ? 2u : (a0) == 0x100a10f2u ? 3u : (a0) == 0x100a10fdu ? 4u : (a0) == 0x100a110au ? 5u : (a0) == 0x100a111fu ? 6u : (a0) == 0x100a1123u ? 7u : (a0) == 0x100a112cu ? 8u : (a0) == 0x100a1133u ? 9u : (a0) == 0x100a114eu ? 10u : (a0) == 0x100a115bu ? 11u : (a0) == 0x100a1177u ? 12u : (a0) == 0x100a1188u ? 13u : (a0) == 0x100a118cu ? 14u : (a0) == 0x100a119fu ? 15u : (a0) == 0x100a11acu ? 16u : (a0) == 0x100a11b2u ? 17u : (a0) == 0x100a11c8u ? 18u : (a0) == 0x100a11cfu ? 19u : (a0) == 0x100a11d2u ? 20u : (a0) == 0x100a1201u ? 21u : (a0) == 0x100a1208u ? 22u : (a0) == 0x100a120bu ? 23u : (a0) == 0x100a1227u ? 24u : (a0) == 0x100a1238u ? 25u : (a0) == 0x100a1241u ? 26u : (a0) == 0x100a1250u ? 27u : (a0) == 0x100a125du ? 28u : (a0) == 0x100a126du ? 29u : (a0) == 0x100a127du ? 30u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))

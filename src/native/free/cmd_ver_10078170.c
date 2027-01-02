/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10078170 */
#define XI_TYPED
#include "cmd_ver_10078170.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "XiFileManager_getSysFileStat_101c4bf0.h"
#include "XiFileManager_getVersionString_101c46b0.h"
#include "XiFileStat_ctor_101be260.h"
#include "XiFileStat_dtor_101be2a0.h"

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
uint32_t cmd_ver(uint32_t pnx_entry, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_23c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(uint8_t *)(uintptr_t)(xi_my + (-548)))
#define l_223 (*(uint8_t *)(uintptr_t)(xi_my + (-547)))
#define l_222 (*(uint8_t *)(uintptr_t)(xi_my + (-546)))
#define l_220 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-544)))
#define l_20f (*(struct o_100055a0_v3 *)(uintptr_t)(xi_my + (-527)))
#define l_200 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_23c;
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6732 l_228;
    uint8_t l_224;
    uint8_t l_223;
    uint8_t l_222;
    struct x_XiDateTime l_220;
    struct o_100055a0_v3 l_20f;
    struct x_YmMcb l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct x_menu_conf1 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10078190;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10078194;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1007819f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100781a4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100781ae;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100781b0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100781b9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100781ce;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10078208;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10078214;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10078228;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10078246;
        default:
            break;
    }
    t1 = g_10662dcc;
    l_224 = (uint8_t)0xbfu;
    l_223 = (uint8_t)0u;
    l_222 = (uint8_t)0u;
    *out_edx = in_edx;
    t2 = (XiFileManager_getVersionString((struct o_101c46b0_0 *)t1, &pnx_callee_eax), pnx_callee_eax);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_10078190:;
    if (eax == 0)
    {
    E_100781b0:;
        *out_edx = edx;
        XiFileStat_ctor((uintptr_t *)(&l_220), &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        edx = t8;
    E_100781b9:;
        l_228.f_0 = (uintptr_t)(&l_220);
        l_22c.f_0 = (uintptr_t)(&g_1035800c);
        {
            *out_ecx = g_10662dcc;
            (XI_AT(-560) XiFileManager_getSysFileStat((*out_eax), out_ecx, out_edx, (uintptr_t)(&g_1035800c), (uintptr_t)(&l_220)));
        }
    E_100781ce:;
        t9 = (uint8_t)l_20f.f_0;
        l_228.f_0 = t9;
        t10 = (uint8_t)(*((uint32_t *)((unsigned char *)&l_20f.f_0 + 1)));
        l_22c.f_0 = t10;
        t11 = (uint8_t)(*((uint32_t *)((unsigned char *)&l_20f.f_0 + 2)));
        l_230.f_0 = t11;
        t12 = (uint8_t)(*((uint32_t *)((unsigned char *)&l_20f.f_0 + 3)));
        l_234.f_0 = t12;
        l_238.f_0 = (uintptr_t)(&g_10357ff4);
        l_23c.f_0 = (uintptr_t)(&g_1047d240);
        *out_eax = t11;
        *out_edx = t10;
        {
            l_234.f_0 = t12;
            l_230.f_0 = t11;
            l_22c.f_0 = t10;
            l_228.f_0 = t9;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t13 = fn_10312031(-576, 0x0u, (*out_ecx), (uintptr_t)(&g_1047d240), (uintptr_t)(&g_10357ff4), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1047d240), (uintptr_t)(&g_10357ff4));
        }
        t14 = (uint32_t)(*out_edx);
        eax = t13;
        edx = t14;
    E_10078208:;
        *out_eax = eax;
        t15 = XiFileStat_dtor((struct o_10004ed0_0 *)(&l_220));
        t16 = (*out_ecx);
        eax = t15;
        ecx = t16;
    }
    else
    {
    E_10078194:;
        *out_eax = eax;
        t4 = g_10662dcc;
        t5 = (XiFileManager_getVersionString((struct o_101c46b0_0 *)t4, &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
        t6 = (*out_ecx);
        eax = (uintptr_t)t5;
        ecx = t6;
    E_1007819f:;
        edx = (uintptr_t)(&g_1047d240);
    L_100781a4:;
    E_100781a4:;
        t7 = *((uint8_t *)eax);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t7);
        if (((uint8_t)t7) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_100781a4;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
    E_100781ae:;
    }
E_10078214:;
    l_228.f_0 = (uintptr_t)(&g_1047d240);
    l_22c.f_0 = (uintptr_t)(&g_10357fe8);
    l_230.f_0 = (uintptr_t)(&l_200);
    *out_edx = (uintptr_t)(&l_200);
    {
        l_228.f_0 = (uintptr_t)(&g_1047d240);
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-564, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_10357fe8), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_10357fe8)));
    }
    t17 = (*out_edx);
    edx = t17;
E_10078228:;
    l_228.f_0 = 0u;
    l_22c.f_0 = 1u;
    l_230.f_0 = 0u;
    l_234.f_0 = (uintptr_t)(&l_224);
    l_238.f_0 = (uintptr_t)(&l_200);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-572) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)(&l_200), (uintptr_t)(&l_224), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    edx = t18;
E_10078246:;
    *out_edx = edx;
    return arg_0xc;
}

#undef fn_10312031
#undef l_200
#undef l_20f
#undef l_220
#undef l_222
#undef l_223
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_ver(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a13) cmd_ver(((a0) == 0x10078190u ? 1u : (a0) == 0x10078194u ? 2u : (a0) == 0x1007819fu ? 3u : (a0) == 0x100781a4u ? 4u : (a0) == 0x100781aeu ? 5u : (a0) == 0x100781b0u ? 6u : (a0) == 0x100781b9u ? 7u : (a0) == 0x100781ceu ? 8u : (a0) == 0x10078208u ? 9u : (a0) == 0x10078214u ? 10u : (a0) == 0x10078228u ? 11u : (a0) == 0x10078246u ? 12u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))

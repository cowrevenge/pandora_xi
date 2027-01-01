/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8fd0 */
#define XI_TYPED
#include "YkGetTimeString_101c8fd0.h"
#include "YkCommon_FindShortKeyEntry_101c9270.h"
#include "sqLocalTime_101c8d10.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: XiStrSnprintf */
#ifdef XI_JUDGE32
#include "XiStrSnprintf_10153150.h"
#ifdef XI_STACK
#define XiStrSnprintf(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, ...) ((uintptr_t)(uint32_t)(XiStrSnprintf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13)))
#else
#define XiStrSnprintf(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, ...) ((uintptr_t)(uint32_t)(XiStrSnprintf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t XiStrSnprintf(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintf(sp, ...) (XiStrSnprintf)(__VA_ARGS__)
#endif
/* not converted yet: XiStrSnprintfStr */
#ifdef XI_JUDGE32
#include "XiStrSnprintfStr_10153180.h"
#ifdef XI_STACK
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiStrSnprintfStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintfStr(sp, ...) (XiStrSnprintfStr)(__VA_ARGS__)
#endif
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
uintptr_t YkGetTimeString(uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_bc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_60 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-96)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10010020_4 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_10010020_4 l_b0;
    struct o_10010020_4 l_ac;
    struct o_10010020_4 l_a8;
    struct o_10010020_4 l_a4;
    struct o_10010020_4 l_a0;
    struct o_10010020_4 l_9c;
    struct o_10010020_4 l_98;
    struct o_10010020_4 l_94;
    uintptr_t l_90;
    struct o_10010020_4 l_8c;
    struct o_10010020_4 l_88;
    uintptr_t l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct x_YmMcb l_60;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_84;
    uintptr_t loc_88;
    uintptr_t loc_8c;
    uintptr_t loc_90;
    uintptr_t loc_94;
    uintptr_t loc_98;
    uintptr_t loc_9c;
    struct o_101c8fd0_v17 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    struct o_101c8fd0_v36 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_84 = in_ebx;
    l_88.f_0 = in_ebp;
    l_8c.f_0 = in_esi;
    l_90 = in_edi;
    if (arg1 == 0)
    {
        edx = in_edx;
        esi = 0u;
        goto L_101c9031;
    }
    l_94.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = in_edx;
    {
        l_90 = in_edi;
        l_8c.f_0 = in_esi;
        t1 = ((struct o_101c8fd0_v17 *)(XI_AT(-152) sqLocalTime((*out_edx), (*out_esi), arg1, out_ecx, out_edx)));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        esi = (uintptr_t)t1;
        goto L_101c9031;
    }
    edx = t2;
    esi = (uintptr_t)t1;
    t3 = ((struct o_101c8fd0_v17 *)esi)->f_8;
    if (((int32_t)((struct o_101c8fd0_v17 *)esi)->f_8) < 12)
    {
        ecx = t3;
        ebx = t3;
    }
    else
    {
        ecx = t3;
        ebx = ((uint32_t)ecx) - 0xcu;
    }
    if (((uint32_t)ebx) != 0u)
    {
        loc_84 = l_84;
        loc_88 = l_88.f_0;
        loc_8c = l_8c.f_0;
        loc_90 = l_90;
    }
    else
    {
        if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
        {
            eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            edx = g_10456a28;
            goto L_101c901d;
        }
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
        if (eax == 2u)
        {
            goto L_101c9021;
        }
        if (eax == 3u)
        {
            goto L_101c9021;
        }
    L_101c901d:;
        if (eax == 0)
        {
            goto L_101c9028;
        }
    L_101c9021:;
        ebx = 0xcu;
        loc_84 = l_84;
        loc_88 = l_88.f_0;
        loc_8c = l_8c.f_0;
        loc_90 = l_90;
    }
L_101c9033:;
    t4 = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 1u) & 3u;
    l_94.f_0 = t4;
    l_98.f_0 = (uintptr_t)(&g_1037d31c);
    *out_ecx = t4;
    t5 = g_10456a28;
    t6 = ((struct o_101c8fd0_v36 *)YkCommon_FindShortKeyEntry((struct o_101c9270_0 *)(&g_1037d31c), t4, t5, out_edx));
    t7 = (*out_ecx);
    t8 = ((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 1u;
    l_9c.f_0 = t8;
    l_a0.f_0 = (uintptr_t)(&g_1037d34c);
    *out_edi = (uintptr_t)t6;
    *out_ecx = t7;
    *out_edx = g_10456a28;
    t9 = g_10456a28;
    t10 = (uintptr_t)YkCommon_FindShortKeyEntry((struct o_101c9270_0 *)(&g_1037d34c), t8, t8, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t6 == 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_101c91cc;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    ebp = t10;
    edi = (uintptr_t)t6;
    if (ebp == 0)
    {
        goto L_101c91cc;
    }
    if (((struct o_100d8340_v130 *)esi) == 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        if (!(((uint32_t)eax) & 1u))
        {
            l_94.f_0 = 0x4cu;
            l_98.f_0 = 0xau;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t39 = StringPageDestroyAll(-156, (*out_ecx), 0x4cu, (*out_edx), 0xau, 0x4cu, &pnx_callee_eax, out_ecx, out_edx);
            t40 = (*out_edx);
            l_9c.f_0 = t39;
            l_a0.f_0 = (uintptr_t)(&l_40);
            eax = t39;
            ecx = (uintptr_t)(&l_40);
            edx = t40;
            loc_9c = t39;
            loc_94 = 0x4cu;
        }
        else
        {
            t35 = (uint32_t)((int16_t)((struct o_101c8fd0_v36 *)edi)->f_6);
            l_94.f_0 = t35;
            l_98.f_0 = 0xau;
            *out_eax = (uint32_t)eax;
            *out_ecx = ecx;
            *out_edx = t35;
            t36 = StringPageDestroyAll(-156, (*out_ecx), t35, (*out_edx), 0xau, t35, &pnx_callee_eax, out_ecx, out_edx);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            l_9c.f_0 = t36;
            l_a0.f_0 = (uintptr_t)(&l_40);
            eax = (uintptr_t)(&l_40);
            ecx = t37;
            edx = t38;
            loc_9c = t36;
            loc_94 = l_94.f_0;
        }
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_98.f_0 = 0xau;
            l_94.f_0 = loc_94;
            l_90 = l_90;
            pnx_callee_eax = (*out_eax);
            t41 = ((uint32_t)fn_10312031(-164, 0x0u, (*out_ecx), (uintptr_t)(&l_40), loc_9c, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), loc_9c));
        }
        t42 = ((void *)(*out_ecx));
        t43 = (uint32_t)((int16_t)((struct o_101c8fd0_v44 *)ebp)->f_6);
        l_94.f_0 = t43;
        l_98.f_0 = 0xau;
        *out_ecx = (uintptr_t)t42;
        *out_edx = t43;
        t44 = StringPageDestroyAll(-156, (uintptr_t)((void *)(*out_ecx)), t43, (*out_edx), 0xau, t43, &pnx_callee_eax, out_ecx, out_edx);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        l_9c.f_0 = t44;
        l_a0.f_0 = (uintptr_t)(&l_60);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_60);
        *out_ecx = t45;
        *out_edx = t46;
        {
            l_98.f_0 = 0xau;
            l_94.f_0 = l_94.f_0;
            l_90 = l_90;
            pnx_callee_eax = (*out_eax);
            t47 = ((uint32_t)fn_10312031(-164, 0x0u, (*out_ecx), (uintptr_t)(&l_60), t44, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_60), t44));
        }
        t48 = (*out_ecx);
        t49 = (uint32_t)(*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        if (!(((uint32_t)eax) & 1u))
        {
            t18 = ((struct o_100d8340_v130 *)esi)->f_10 + 1u;
            l_94.f_0 = t18;
            l_98.f_0 = (uintptr_t)(&g_10352ff0);
            l_9c.f_0 = (uintptr_t)(&l_80);
            *out_ebx = ebx;
            {
                l_94.f_0 = t18;
                l_90 = l_90;
                l_8c.f_0 = l_8c.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-160, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10352ff0)));
            }
            t19 = ((struct o_100d8340_v130 *)esi)->f_c;
            l_a0.f_0 = t19;
            t20 = xi_divs(((struct o_100d8340_v130 *)esi)->f_14 + 0x76cu, 0x64u);
            t21 = xi_mods(((struct o_100d8340_v130 *)esi)->f_14 + 0x76cu, 0x64u);
            l_a4.f_0 = t21;
            l_a8.f_0 = (uintptr_t)(&l_80);
            l_ac.f_0 = 1u;
            t22 = (uint32_t)((int16_t)((struct o_101c8fd0_v36 *)edi)->f_4);
            l_b0.f_0 = t22;
            l_b4.f_0 = 0xau;
            l_b8.f_0 = 0x40u;
            l_bc.f_0 = (uintptr_t)(&l_40);
            {
                l_a8.f_0 = (uintptr_t)(&l_80);
                ((uint32_t)XiStrSnprintfStr(-192, t22, 1u, (uintptr_t)(&l_40), 0x40u, 0xau, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&l_40), 0x40u, 0xau, t22, 1u));
            }
        }
        else
        {
            if ((((uint32_t)eax) & 4u) == 0u)
            {
                t14 = ((struct o_100d8340_v130 *)esi)->f_10 + 1u;
                l_94.f_0 = t14;
                l_98.f_0 = 0x60u;
                l_9c.f_0 = 0xau;
                l_a0.f_0 = 0x20u;
                l_a4.f_0 = (uintptr_t)(&l_80);
                eax = t14;
                ecx = (uintptr_t)(&l_80);
                loc_98 = 0x60u;
                loc_94 = t14;
            }
            else
            {
                t13 = ((struct o_100d8340_v130 *)esi)->f_10 + 1u;
                l_94.f_0 = t13;
                l_98.f_0 = 0x61u;
                l_9c.f_0 = 0xau;
                l_a0.f_0 = 0x20u;
                l_a4.f_0 = (uintptr_t)(&l_80);
                ecx = t13;
                edx = (uintptr_t)(&l_80);
                loc_98 = 0x61u;
                loc_94 = t13;
            }
            {
                l_94.f_0 = loc_94;
                ((uint32_t)XiStrSnprintf(-168, loc_98, (uintptr_t)(&l_80), 0x20u, 0xau, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&l_80), 0x20u, 0xau, loc_98));
            }
            t15 = ((struct o_100d8340_v130 *)esi)->f_c;
            l_94.f_0 = t15;
            t16 = ((struct o_100d8340_v130 *)esi)->f_14 + 0x76cu;
            l_98.f_0 = t16;
            l_9c.f_0 = (uintptr_t)(&l_80);
            l_a0.f_0 = 1u;
            t17 = (uint32_t)((int16_t)((struct o_101c8fd0_v36 *)edi)->f_2);
            l_a4.f_0 = t17;
            l_a8.f_0 = 0xau;
            l_ac.f_0 = 0x40u;
            l_b0.f_0 = (uintptr_t)(&l_40);
            {
                l_9c.f_0 = (uintptr_t)(&l_80);
                ((uint32_t)XiStrSnprintfStr(-180, t17, 1u, (uintptr_t)(&l_40), 0x40u, 0xau, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&l_40), 0x40u, 0xau, t17, 1u));
            }
        }
        if (((uint32_t)arg2 & 8u) == 0u)
        {
            l_94.f_0 = ((struct o_100d8340_v130 *)esi)->f_0;
            t29 = ((struct o_100d8340_v130 *)esi)->f_4;
            l_98.f_0 = t29;
            l_9c.f_0 = ebx;
            t30 = ((struct o_100d8340_v130 *)esi)->f_8;
            l_a0.f_0 = t30;
            t31 = (uint32_t)((int16_t)((struct o_101c8fd0_v44 *)ebp)->f_2);
            l_a4.f_0 = t31;
            l_a8.f_0 = 0xau;
            l_ac.f_0 = 0x20u;
            l_b0.f_0 = (uintptr_t)(&l_60);
            *out_eax = t31;
            *out_ecx = (uintptr_t)(&l_60);
            *out_edx = t30;
            {
                l_a0.f_0 = t30;
                t32 = ((uint32_t)XiStrSnprintf(-180, t31, (uintptr_t)(&l_60), 0x20u, 0xau, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&l_60), 0x20u, 0xau, t31));
            }
            t33 = (*out_ecx);
            t34 = (*out_edx);
            eax = t32;
            ecx = t33;
            edx = t34;
        }
        else
        {
            t23 = ((struct o_100d8340_v130 *)esi)->f_4;
            l_94.f_0 = t23;
            l_98.f_0 = ebx;
            t24 = ((struct o_100d8340_v130 *)esi)->f_8;
            l_9c.f_0 = t24;
            t25 = (uint32_t)((int16_t)((struct o_101c8fd0_v44 *)ebp)->f_a);
            l_a0.f_0 = t25;
            l_a4.f_0 = 0xau;
            l_a8.f_0 = 0x20u;
            l_ac.f_0 = (uintptr_t)(&l_60);
            *out_eax = t24;
            *out_ecx = t25;
            *out_edx = (uintptr_t)(&l_60);
            {
                l_9c.f_0 = t24;
                t26 = ((uint32_t)XiStrSnprintf(-176, t25, (uintptr_t)(&l_60), 0x20u, 0xau, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&l_60), 0x20u, 0xau, t25));
            }
            t27 = (*out_ecx);
            t28 = (*out_edx);
            eax = t26;
            ecx = t27;
            edx = t28;
        }
    }
L_101c9206:;
    if (((uint32_t)arg2 & 2u) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg2);
        ebx = l_84;
        ebp = l_88.f_0;
        esi = l_8c.f_0;
        edi = l_90;
        goto L_101c921c;
    }
    ebx = l_84;
    ebp = l_88.f_0;
    esi = l_8c.f_0;
    edi = l_90;
    l_84 = (uintptr_t)(&l_40);
    eax = (uintptr_t)(&l_40);
    loc_84 = (uintptr_t)(&l_40);
L_101c9225:;
    l_88.f_0 = (uintptr_t)(&g_1034f7e0);
    l_8c.f_0 = (uintptr_t)(&g_10662e98);
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_84 = loc_84;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-144, 0x0u, (*out_ecx), (uintptr_t)(&g_10662e98), (uintptr_t)(&g_1034f7e0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10662e98), (uintptr_t)(&g_1034f7e0)));
    }
    t56 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = t56;
    return (uintptr_t)(&g_10662e98);
L_101c9028:;
    if (((uint32_t)ecx) != 0xcu)
    {
        loc_84 = l_84;
        loc_88 = l_88.f_0;
        loc_8c = l_8c.f_0;
        loc_90 = l_90;
    }
    else
    {
        ebx = (uint32_t)ecx;
        loc_84 = l_84;
        loc_88 = l_88.f_0;
        loc_8c = l_8c.f_0;
        loc_90 = l_90;
    }
    goto L_101c9033;
L_101c9031:;
    ebx = 0u;
    loc_84 = in_ebx;
    loc_88 = in_ebp;
    loc_8c = in_esi;
    loc_90 = in_edi;
    goto L_101c9033;
L_101c91cc:;
    if (!((uint32_t)arg2 & 1u))
    {
        l_94.f_0 = (uintptr_t)(&g_1037d4c8);
        l_98.f_0 = (uintptr_t)(&l_40);
        edx = (uintptr_t)(&l_40);
        loc_94 = (uintptr_t)(&g_1037d4c8);
    }
    else
    {
        l_94.f_0 = (uintptr_t)(&g_1037d4d4);
        l_98.f_0 = (uintptr_t)(&l_40);
        ecx = (uintptr_t)(&l_40);
        loc_94 = (uintptr_t)(&g_1037d4d4);
    }
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_90 = l_90;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        pnx_callee_eax = (*out_eax);
        t50 = ((uint32_t)fn_10312031(-156, 0x0u, (*out_ecx), (uintptr_t)(&l_40), loc_94, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), loc_94));
    }
    t51 = (uint32_t)(*out_ecx);
    t52 = (uint32_t)(*out_edx);
    l_94.f_0 = (uintptr_t)(&g_1037d4bc);
    l_98.f_0 = (uintptr_t)(&g_10662e98);
    *out_ebx = ebx;
    *out_ecx = t51;
    *out_edx = t52;
    {
        l_90 = l_90;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        pnx_callee_eax = (*out_eax);
        t53 = ((uint32_t)fn_10312031(-156, 0x0u, (*out_ecx), (uintptr_t)(&g_10662e98), (uintptr_t)(&g_1037d4bc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10662e98), (uintptr_t)(&g_1037d4bc)));
    }
    t54 = (*out_ecx);
    t55 = (uint32_t)(*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
    goto L_101c9206;
L_101c921c:;
    if ((((uint32_t)eax) & 0x18u) == 0u)
    {
        goto L_101c9243;
    }
    l_84 = (uintptr_t)(&l_60);
    ecx = (uintptr_t)(&l_60);
    loc_84 = (uintptr_t)(&l_60);
    goto L_101c9225;
L_101c9243:;
    l_84 = (uintptr_t)(&l_60);
    l_88.f_0 = (uintptr_t)(&l_40);
    l_8c.f_0 = (uintptr_t)(&g_10358098);
    l_90 = (uintptr_t)(&g_10662e98);
    *out_ebx = ebx;
    *out_edx = (uintptr_t)(&l_60);
    {
        l_88.f_0 = (uintptr_t)(&l_40);
        l_84 = (uintptr_t)(&l_60);
        l_80.f_0 = l_80.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-148, 0x0u, (*out_ecx), (uintptr_t)(&g_10662e98), (uintptr_t)(&g_10358098), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10662e98), (uintptr_t)(&g_10358098)));
    }
    t57 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = t57;
    return (uintptr_t)(&g_10662e98);
}

#undef StringPageDestroyAll
#undef XiStrSnprintf
#undef XiStrSnprintfStr
#undef fn_10312031
#undef l_40
#undef l_60
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkGetTimeString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) YkGetTimeString((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))

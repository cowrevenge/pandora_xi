/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a310 */
#define XI_TYPED
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "pathPrefix_1028a380.h"
#include "pathSuffix_1028a600.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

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
uint32_t SqmdModel_in_file_sqmdModel_d(void *self, struct o_1027a310_1 *arg1, struct o_1026ea20_2 *arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1027a310_v8 *reg_eax = 0;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_30;
    uintptr_t t1;
    uint8_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uint8_t *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        goto L_1027a4b7;
    }
    if (arg2 != 0)
    {
        goto L_1027a334;
    }
    if (arg3 == 0)
    {
        goto L_1027a4b7;
    }
L_1027a334:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        t1 = (XI_AT(-24) pathPrefix(0u, (uintptr_t)self, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (struct x_menu_conf1 *)reg_edi, reg_esi, (uintptr_t)arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_1027a366;
    }
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        t4 = ((uint8_t *)(XI_AT(-36) sqMemPoolAlloc(0u, 0x880u, 1u, 1u, (uintptr_t)(&g_103b37ec), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        goto L_1027a4c1;
    }
    ecx = t5;
    edx = t6;
    esi = (uintptr_t)t4;
    *((uint8_t *)esi) = (uint8_t)0u;
L_1027a366:;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (uintptr_t)reg_eax;
        *out_ecx = ecx;
        t7 = (uintptr_t)(XI_AT(-24) pathSuffix(0u, arg3, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, (struct o_10024a70_8 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0)
    {
        ecx = t8;
        edx = t9;
        edi = t7;
        goto L_1027a3ae;
    }
    ecx = t8;
    edx = t9;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        t10 = ((uint8_t *)(XI_AT(-36) sqMemPoolAlloc(0u, 0x88au, 1u, 1u, (uintptr_t)(&g_103b37ec), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0)
    {
        ecx = t11;
        edx = t12;
        edi = (uintptr_t)t10;
        goto L_1027a3ab;
    }
    ecx = t11;
    edx = t12;
    (XI_AT(-32) sqMemFree(esi, (uintptr_t)(&g_103b37ec), 0x88du, in_df, &pnx_callee_eax, out_ecx, out_edx));
    return 0u;
L_1027a3ab:;
    *((uint8_t *)edi) = (uint8_t)0u;
L_1027a3ae:;
    arg1->f_0_1 = (uint8_t)0u;
    if (g_1099d208 != 0u)
    {
        eax = g_1099d208;
        goto L_1027a3ee;
    }
    *out_ecx = ecx;
    {
        l_18.f_0 = esi;
        l_14.f_0 = arg3;
        l_10.f_0 = in_edi;
        pnx_callee_eax = (uintptr_t)reg_eax;
        ((uint32_t)fn_10312031(-36, 0x0u, (*out_ecx), (uintptr_t)arg1, (uintptr_t)(&g_10350ff8), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)arg1, (uintptr_t)(&g_10350ff8)));
    }
    t13 = (uint32_t)(*out_ecx);
    t14 = g_1099d208 + 1u;
    g_1099d208 = t14;
    *out_ecx = t13;
    *out_edx = t14;
    (XI_AT(-48) sqMemFree(esi, (uintptr_t)(&g_103b37ec), 0x89bu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    ecx = t15;
    edx = t16;
    loc_30 = 0x89cu;
L_1027a471:;
    (XI_AT(-60) sqMemFree(edi, (uintptr_t)(&g_103b37ec), loc_30, in_df, &pnx_callee_eax, out_ecx, out_edx));
    return 1u;
L_1027a3ee:;
    if (((uint32_t)eax) != 1u)
    {
        goto L_1027a43d;
    }
    eax = arg3;
L_1027a3f9:;
    t17 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)arg1 + (uintptr_t)((uint8_t *)eax) - arg3) = (uint8_t)((uint8_t)t17);
    if (((uint8_t)t17) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t17;
        goto L_1027a3f9;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t17;
    t18 = g_1099d208 + 1u;
    g_1099d208 = t18;
    *out_ecx = (uint32_t)ecx;
    *out_edx = t18;
    (XI_AT(-32) sqMemFree(esi, (uintptr_t)(&g_103b37ec), 0x8a4u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t19 = (uint32_t)(*out_ecx);
    t20 = (uint32_t)(*out_edx);
    (XI_AT(-44) sqMemFree(edi, (uintptr_t)(&g_103b37ec), 0x8a5u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    return 1u;
L_1027a43d:;
    if (((uint32_t)eax) != 2u)
    {
        goto L_1027a489;
    }
    *out_ecx = ecx;
    {
        l_18.f_0 = esi;
        l_14.f_0 = edi;
        l_10.f_0 = in_edi;
        pnx_callee_eax = (uintptr_t)reg_eax;
        ((uint32_t)fn_10312031(-36, 0x0u, (*out_ecx), (uintptr_t)arg1, (uintptr_t)(&g_10350ff8), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)arg1, (uintptr_t)(&g_10350ff8)));
    }
    t21 = (uint32_t)(*out_ecx);
    t22 = g_1099d208 + 1u;
    g_1099d208 = t22;
    *out_ecx = t21;
    *out_edx = t22;
    (XI_AT(-48) sqMemFree(esi, (uintptr_t)(&g_103b37ec), 0x8adu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t23 = (uint32_t)(*out_ecx);
    t24 = (uint32_t)(*out_edx);
    ecx = t23;
    edx = t24;
    loc_30 = 0x8aeu;
    goto L_1027a471;
L_1027a489:;
    if (esi != 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-32) sqMemFree(esi, (uintptr_t)(&g_103b37ec), 0x8b2u, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    }
    if (edi != 0)
    {
        (XI_AT(-32) sqMemFree(edi, (uintptr_t)(&g_103b37ec), 0x8b3u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    }
L_1027a4b7:;
    g_1099d208 = 0u;
L_1027a4c1:;
    return 0u;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_in_file_sqmdModel_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a16) SqmdModel_in_file_sqmdModel_d((void *)(uintptr_t)(a0), (struct o_1027a310_1 *)(uintptr_t)(a1), (struct o_1026ea20_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))

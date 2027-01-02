/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285a70 */
#define XI_TYPED
#include "sq_in_file_sqmdDMB_10285a70.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"
#include "pathPrefix_1028a380.h"
#include "sqMemFree_10276110.h"
#include "sq_in_file_sqmdDMB_inner_step_10285bf0.h"
#include "sq_in_file_sqmdDMB_step_GetItemKind3_102879b0.h"
#include "sq_path_ends_with_slash_1028a2b0.h"
#include "sqmdDMBHdrSave_10285c10.h"
#include "sqmdDMBModelSave_10285c80.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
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
uint32_t sq_in_file_sqmdDMB(void *self, struct o_10285a70_1 *arg1, struct o_1026ea20_2 *arg2, struct o_1026ea20_2 *arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-528)))
#define l_200 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6732 l_228;
    struct o_10005a40_v6732 l_224;
    struct o_10005a40_v6732 l_220;
    struct o_100013c0_t3 l_21c;
    struct o_100013c0_t3 l_218;
    struct o_100013c0_t3 l_214;
    struct o_10111f10_t3 l_210;
    struct o_100013c0_t3 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_220;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    void *t17;
    void *t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    void *t23;
    void *t24;
    uint32_t t25;
    uint32_t t26;
    void *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_214.f_0 = in_ebx;
    l_218.f_0 = in_esi;
    l_21c.f_0 = in_edi;
    l_220.f_0 = (uintptr_t)(&g_10361d24);
    l_224.f_0 = (uintptr_t)arg3;
    *out_edx = in_edx;
    t1 = (XI_AT(-552) mdlview_printf_to_output(0u, (uintptr_t)self, (uintptr_t)arg3, (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        ebx = t1;
        goto L_10285aa0;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10285aa0:;
    l_220.f_0 = (uintptr_t)arg3;
    *out_edx = edx;
    {
        l_21c.f_0 = in_edi;
        l_218.f_0 = in_esi;
        l_214.f_0 = in_ebx;
        l_210.f_0 = l_210.f_0;
        ((struct o_100013c0_t3 *)&l_210.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_210.f_4)->f_0;
        ((struct o_100013c0_t3 *)&l_210.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_210.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_210.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_210.p_c)->f_0;
        l_200.f_0 = l_200.f_0;
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-548) pathPrefix(0u, (uintptr_t)((void *)ecx), (uint32_t)in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (*out_esi), (uintptr_t)arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_224.f_0 = (uintptr_t)arg3;
    *out_ebx = ebx;
    *out_edx = t6;
    {
        *out_ecx = t5;
        t7 = (uintptr_t)(XI_AT(-552) sq_path_ends_with_slash((uintptr_t)arg3, in_df, (struct o_1027b660_0 *)(*out_eax), out_ecx, out_edx));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_220.f_0 = t7;
    if (t4 == 0)
    {
        edx = t9;
        edi = t7;
        loc_220 = t7;
        l_224.f_0 = (uintptr_t)(&g_103b7e98);
        l_228.f_0 = (uintptr_t)(&l_200);
        *out_ebx = ebx;
        *out_ecx = (uintptr_t)(&l_200);
        *out_edx = edx;
        {
            l_220.f_0 = loc_220;
            l_21c.f_0 = l_21c.f_0;
            l_218.f_0 = l_218.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-556, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_103b7e98), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_103b7e98)));
        }
        t14 = (uint32_t)(*out_ecx);
        t15 = (uint32_t)(*out_edx);
        ecx = t14;
        edx = t15;
    }
    else
    {
        ecx = t8;
        edx = t9;
        esi = t4;
        edi = t7;
        loc_220 = t7;
        l_224.f_0 = esi;
        l_228.f_0 = (uintptr_t)(&g_103b7ecc);
        l_22c.f_0 = (uintptr_t)(&l_200);
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_224.f_0 = esi;
            l_220.f_0 = loc_220;
            l_21c.f_0 = l_21c.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-560, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_103b7ecc), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_103b7ecc)));
        }
        t10 = (uint32_t)(*out_ecx);
        t11 = (uint32_t)(*out_edx);
        l_230.f_0 = 0xaf8u;
        l_234.f_0 = (uintptr_t)(&g_103b7ea0);
        l_238.f_0 = esi;
        *out_ecx = t10;
        *out_edx = t11;
        (XI_AT(-572) sqMemFree(esi, (uintptr_t)(&g_103b7ea0), 0xaf8u, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t12 = (uint32_t)(*out_ecx);
        t13 = (uint32_t)(*out_edx);
        ecx = t12;
        edx = t13;
    }
    l_220.f_0 = 0xafeu;
    l_224.f_0 = (uintptr_t)(&g_103b7ea0);
    l_228.f_0 = edi;
    *out_ecx = (uint32_t)ecx;
    t16 = (uint32_t)(XI_AT(-556) sqMemFree(edi, (uintptr_t)(&g_103b7ea0), 0xafeu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t17 = ((void *)(*out_ecx));
    l_22c.f_0 = (uintptr_t)(&g_10361d24);
    l_230.f_0 = (uintptr_t)(&l_200);
    *out_edx = (uintptr_t)(&l_200);
    t18 = ((void *)(XI_AT(-564) mdlview_printf_to_output(0u, (uintptr_t)t17, (uintptr_t)(&l_200), (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi)));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 != 0)
    {
        edx = t20;
        esi = (uintptr_t)t18;
        goto L_10285b35;
    }
    ecx = t19;
    edx = t20;
    l_220.f_0 = (uintptr_t)(&l_200);
    l_224.f_0 = (uintptr_t)(&g_103b7e64);
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = edx;
    {
        l_220.f_0 = (uintptr_t)(&l_200);
        t21 = sq_debug_printf(-552, (uintptr_t)(&g_103b7e64), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7e64));
    }
    t22 = (*out_edx);
    *out_ebx = l_214.f_0;
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t22;
    return (uint32_t)t21 & 0xffffff00u;
L_10285b35:;
    l_220.f_0 = (uintptr_t)(&l_210);
    *out_ecx = (uintptr_t)(&l_210);
    (sq_in_file_sqmdDMB_inner_step((uintptr_t)(&l_210), (*out_eax), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t23 = ((void *)(*out_ecx));
    l_224.f_0 = ebx;
    l_228.f_0 = (uintptr_t)(&l_210);
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t23;
    *out_edx = (uintptr_t)(&l_210);
    (XI_AT(-556) sqmdDMBHdrSave(((void *)(*out_ecx)), (uintptr_t)(&l_210), ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t24 = ((void *)(*out_ecx));
    t25 = (uint32_t)(*out_edx);
    l_22c.f_0 = ebx;
    l_230.f_0 = (uintptr_t)arg1;
    *out_ebx = ebx;
    *out_ecx = (uintptr_t)t24;
    *out_edx = t25;
    {
        l_228.f_0 = (uintptr_t)(&l_210);
        l_224.f_0 = l_224.f_0;
        l_220.f_0 = (uintptr_t)(&l_210);
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        l_214.f_0 = l_214.f_0;
        t26 = (XI_AT(-564) sqmdDMBModelSave(((void *)(*out_ecx)), (struct o_10285c80_1 *)arg1, ebx, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t27 = ((void *)(*out_ecx));
    t28 = (*out_edx);
    if (((uint8_t)t26) != 0u)
    {
        ecx = (uintptr_t)t27;
        edx = t28;
        goto L_10285b8e;
    }
    eax = t26;
    ecx = (uintptr_t)t27;
    edx = t28;
    l_220.f_0 = (uintptr_t)(&g_103b7e38);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_21c.f_0 = l_21c.f_0;
        t29 = sq_debug_printf(-548, (uintptr_t)(&g_103b7e38), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7e38));
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    l_224.f_0 = (uintptr_t)(&g_103b7e14);
    *out_ecx = t30;
    *out_edx = t31;
    {
        l_220.f_0 = (uintptr_t)(&g_103b7e38);
        sq_debug_printf(-552, (uintptr_t)(&g_103b7e14), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7e14));
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    l_228.f_0 = ebx;
    *out_edi = (uintptr_t)arg1;
    *out_ecx = t32;
    {
        l_224.f_0 = (uintptr_t)(&g_103b7e14);
        l_220.f_0 = (uintptr_t)(&g_103b7e38);
        (XI_AT(-556) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, (*out_edi), t33, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    l_22c.f_0 = (uintptr_t)((void *)esi);
    *out_edi = (uintptr_t)arg1;
    {
        l_228.f_0 = l_228.f_0;
        l_224.f_0 = (uintptr_t)(&g_103b7e14);
        t36 = (uint32_t)(XI_AT(-560) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)((void *)esi), (*out_edi), t35, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t37 = (uint32_t)(*out_edx);
    *out_ebx = l_214.f_0;
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t37;
    return t36 & 0xffffff00u;
L_10285b8e:;
    l_220.f_0 = (uintptr_t)((void *)esi);
    l_224.f_0 = (uintptr_t)arg2;
    l_228.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        l_214.f_0 = l_214.f_0;
        l_210.f_0 = l_210.f_0;
        ((struct o_100013c0_t3 *)&l_210.f_4)->f_0 = ((struct o_100013c0_t3 *)&l_210.f_4)->f_0;
        ((struct o_100013c0_t3 *)&l_210.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_210.p_8)->f_0;
        pnx_callee_eax = (*out_eax);
        t38 = (XI_AT(-556) sq_in_file_sqmdDMB_step_GetItemKind3(0u, ((void *)ecx), arg2, ((void *)esi), (uint32_t)in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, (uint32_t)in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (((uint8_t)t38) != 0u)
    {
        ecx = t39;
        edx = t40;
        goto L_10285bc9;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
    l_220.f_0 = (uintptr_t)(&g_103b7de0);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_21c.f_0 = l_21c.f_0;
        sq_debug_printf(-548, (uintptr_t)(&g_103b7de0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7de0));
    }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    l_224.f_0 = ebx;
    *out_edi = (uintptr_t)arg1;
    *out_ecx = t41;
    {
        l_220.f_0 = (uintptr_t)(&g_103b7de0);
        l_21c.f_0 = l_21c.f_0;
        (XI_AT(-552) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, (*out_edi), t42, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    l_228.f_0 = (uintptr_t)((void *)esi);
    *out_edi = (uintptr_t)arg1;
    {
        l_224.f_0 = l_224.f_0;
        l_220.f_0 = (uintptr_t)(&g_103b7de0);
        t45 = (uint32_t)(XI_AT(-556) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)((void *)esi), (*out_edi), t44, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t46 = (uint32_t)(*out_edx);
    *out_ebx = l_214.f_0;
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t46;
    return t45 & 0xffffff00u;
L_10285bc9:;
    l_220.f_0 = ebx;
    *out_edi = (uintptr_t)arg1;
    *out_ecx = ecx;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        (XI_AT(-548) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    l_224.f_0 = (uintptr_t)((void *)esi);
    *out_edi = (uintptr_t)arg1;
    {
        l_220.f_0 = l_220.f_0;
        l_21c.f_0 = l_21c.f_0;
        t49 = (uint32_t)(XI_AT(-552) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)((void *)esi), (*out_edi), t48, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t50 = (uint32_t)(*out_edx);
    *out_ebx = l_214.f_0;
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_edx = t50;
    return (t49 & 0xffffff00u) | ((uint8_t)(t49 | 0xffu));
}

#undef sq_debug_printf
#undef fn_10312031
#undef l_200
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_in_file_sqmdDMB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a16) sq_in_file_sqmdDMB((void *)(uintptr_t)(a0), (struct o_10285a70_1 *)(uintptr_t)(a1), (struct o_1026ea20_2 *)(uintptr_t)(a2), (struct o_1026ea20_2 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))

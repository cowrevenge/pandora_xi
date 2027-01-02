/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10287ae0 */
#define XI_TYPED
#include "sqmdDMBModelPackFileAdd_10287ae0.h"
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103121bf_103121bf.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqMemFree_10276110.h"
#include "sqMemRealloc_10275eb0.h"
#include "sqmdDMBAlignFileIfNeeded_10285f20.h"
#include "sqmdPCKHdrSave_10287d00.h"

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
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t sqmdDMBModelPackFileAdd(void *self, struct o_10287ae0_1 *arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_270 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_n22990 *)(uintptr_t)(xi_my + (-576)))
#define l_22c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_1026ea20_2 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_100013c0_t3 l_270;
    struct o_100013c0_t3 l_26c;
    struct o_10005a40_v6732 l_268;
    struct o_10005a40_v6732 l_264;
    struct o_10005a40_v6732 l_260;
    struct o_10005a40_v6146 l_25c;
    struct o_10005a40_v6732 l_258;
    struct o_10005a40_v6732 l_254;
    struct o_10005a40_v6732 l_250;
    struct o_10005a40_v6732 l_24c;
    struct o_100013c0_t3 l_248;
    struct o_10005a40_v6732 l_244;
    struct o_n22990 l_240;
    struct o_100013c0_t3 l_22c;
    struct o_100013c0_t3 l_228;
    struct o_100013c0_t3 l_224;
    struct o_100013c0_t3 l_220;
    struct o_100013c0_t3 l_21c;
    struct o_100013c0_t3 l_218;
    struct o_100013c0_t3 l_214;
    struct o_100013c0_t3 l_210;
    struct o_100013c0_t3 l_20c;
    struct o_100013c0_t3 l_208;
    struct o_100013c0_t3 l_204;
    struct o_1026ea20_2 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    void *t4;
    uintptr_t t5;
    void *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_244.f_0 = in_ebx;
    l_248.f_0 = in_ebp;
    if (g_109a2788 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        l_24c.f_0 = arg2;
        l_250.f_0 = arg5;
        {
            l_24c.f_0 = arg2;
            l_248.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-596) fn_10313de9(arg5, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_edx);
        l_250.f_0 = t1;
        l_254.f_0 = (uintptr_t)(&g_103b8944);
        l_258.f_0 = g_109a2788;
        *out_ecx = g_109a2788;
        t3 = g_109a2788;
        {
            l_250.f_0 = t1;
            l_24c.f_0 = arg2;
            l_248.f_0 = in_ebp;
            ((uint32_t)fn_10314d95(-604, (*out_ecx), t3, (uintptr_t)(&g_103b8944), (*out_ebx), (*out_edi), t2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t3, (uintptr_t)(&g_103b8944)));
        }
        t4 = ((void *)(*out_ecx));
        t5 = (*out_edx);
        ecx = (uintptr_t)t4;
        edx = t5;
    }
    l_24c.f_0 = 0u;
    l_250.f_0 = 0u;
    l_254.f_0 = 0u;
    (XI_AT(-600) SqmdModel_in_file_sqmdModel_d(((void *)ecx), 0, 0, 0u, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx));
    t6 = ((void *)(*out_ecx));
    l_258.f_0 = arg2;
    l_25c.f_0 = arg1;
    l_260.f_0 = (uintptr_t)(&l_200);
    *out_edx = arg1;
    t7 = (XI_AT(-612) SqmdModel_in_file_sqmdModel_d(t6, (struct o_1027a310_1 *)(&l_200), (struct o_1026ea20_2 *)arg1, arg2, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx));
    t8 = (*out_edx);
    l_264.f_0 = (uintptr_t)(&g_1036bf68);
    l_268.f_0 = (uintptr_t)(&l_200);
    t9 = (XI_AT(-620) mdlview_printf_to_output(0u, (uintptr_t)(&l_200), (uintptr_t)(&l_200), (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi));
    t10 = (*out_ecx);
    if (t9 != 0)
    {
        ecx = t10;
        ebx = t9;
        goto L_10287b5f;
    }
    eax = t9;
    *out_ebx = l_244.f_0;
    *out_ebp = l_248.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10287b5f:;
    l_24c.f_0 = in_esi;
    l_250.f_0 = in_edi;
    esi = 0u;
    edi = 0u;
L_10287b65:;
    l_254.f_0 = 0x6a4u;
    l_258.f_0 = (uintptr_t)(&g_103b7ea0);
    l_25c.f_0 = (uint32_t)(((uint32_t)esi) + 0x800u);
    l_260.f_0 = edi;
    *out_edx = ((uint32_t)esi) + 0x800u;
    {
        l_250.f_0 = in_edi;
        l_24c.f_0 = in_esi;
        l_248.f_0 = l_248.f_0;
        l_244.f_0 = l_244.f_0;
        l_240.f_0 = l_240.f_0;
        t11 = (uint32_t)(XI_AT(-612) sqMemRealloc(0u, (struct o_102751f0_9 *)ecx, (void *)(intptr_t)0x6a4u, ((uint32_t)esi) + 0x800u, (uintptr_t)(&g_103b7ea0), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1010beb0_21 *)(*out_ebp), (*out_ebx), (*out_edi), (struct x_XiDateTime *)(*out_esi), edi, ((uint32_t)esi) + 0x800u, (uintptr_t)(&g_103b7ea0), 0x6a4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    l_264.f_0 = ebx;
    l_268.f_0 = 0x800u;
    l_26c.f_0 = 1u;
    l_270.f_0 = (uint32_t)(((uint32_t)esi) + t11);
    *out_ecx = t12;
    {
        l_260.f_0 = l_260.f_0;
        l_25c.f_0 = l_25c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = t13;
        t14 = ((XI_AT(-628) fn_103121bf(((uint32_t)esi) + t11, 1u, 0x800u, ebx, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    if (t14 == 0x800u)
    {
        ecx = t15;
        esi = ((uint32_t)esi) + (uint32_t)t14;
        edi = t11;
        goto L_10287b65;
    }
    ecx = t15;
    edx = t16;
    esi = ((uint32_t)esi) + (uint32_t)t14;
    edi = t11;
    l_254.f_0 = ebx;
    *out_edi = edi;
    *out_ecx = ecx;
    {
        l_250.f_0 = l_250.f_0;
        l_24c.f_0 = l_24c.f_0;
        (XI_AT(-600) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebx, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t17 = (uintptr_t)((void *)(*out_ecx));
    t18 = (*out_edx);
    l_258.f_0 = arg5;
    {
        l_254.f_0 = l_254.f_0;
        l_250.f_0 = l_250.f_0;
        (XI_AT(-604) sqmdDMBAlignFileIfNeeded_10285f20(((void *)(*out_ecx)), t18, (*out_edi), arg5, out_ecx, out_edx, &pnx_callee_edi));
    }
    l_25c.f_0 = arg2;
    l_260.f_0 = (uintptr_t)(&g_103b893c);
    l_264.f_0 = (uintptr_t)(((void *)&l_240.p_8));
    l_240.f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_240.p_4)->f_0 = (uint32_t)esi;
    *out_ebx = arg5;
    *out_ecx = arg3;
    *out_edx = (uintptr_t)(((void *)&l_240.p_8));
    {
        l_25c.f_0 = arg2;
        l_258.f_0 = arg5;
        l_254.f_0 = l_254.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-616, 0x0u, (*out_ecx), (uintptr_t)(((void *)&l_240.p_8)), (uintptr_t)(&g_103b893c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((void *)&l_240.p_8)), (uintptr_t)(&g_103b893c)));
    }
    t19 = (uint32_t)(*out_ecx);
    t20 = (uint32_t)(*out_edx);
    l_204.f_0 = 0x3f800000u;
    l_224.f_0 = 0x3f800000u;
    if (arg4 == 0)
    {
        ecx = t19;
        edx = t20;
        *(&l_240.f_10) = 0u;
        l_22c.f_0 = 0u;
        l_228.f_0 = 0u;
        l_220.f_0 = 0u;
        l_21c.f_0 = 0u;
        l_218.f_0 = 0u;
        l_214.f_0 = 0x3f800000u;
        l_210.f_0 = 0u;
        l_20c.f_0 = 0u;
        l_208.f_0 = 0u;
        eax = (uintptr_t)arg4;
    }
    else
    {
        t21 = arg4->f_5c;
        *(&l_240.f_10) = t21;
        t22 = arg4->f_60;
        l_22c.f_0 = t22;
        t23 = arg4->f_64;
        l_228.f_0 = t23;
        t24 = arg4->f_68;
        l_220.f_0 = t24;
        t25 = arg4->f_6c;
        l_21c.f_0 = t25;
        t26 = arg4->f_70;
        l_218.f_0 = t26;
        t27 = arg4->f_74;
        l_214.f_0 = t27;
        t28 = arg4->f_78;
        l_210.f_0 = t28;
        t29 = arg4->f_7c;
        l_20c.f_0 = t29;
        t30 = arg4->f_80;
        l_208.f_0 = t30;
        t31 = ((uint32_t)arg3 & 0xffffff00u) | ((uint8_t)((uint32_t)arg3 | 1u));
        l_240.f_0 = t31;
        eax = t31;
        ecx = t29;
        edx = t30;
    }
    l_254.f_0 = esi;
    l_258.f_0 = arg2;
    l_25c.f_0 = (uintptr_t)(&g_103b8920);
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        l_258.f_0 = arg2;
        sq_debug_printf(-608, (uintptr_t)(&g_103b8920), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b8920));
    }
    t32 = ((void *)(*out_ecx));
    t33 = (*out_edx);
    l_260.f_0 = arg5;
    l_264.f_0 = (uintptr_t)(&l_240);
    *out_ebx = arg5;
    *out_ecx = (uintptr_t)t32;
    *out_edx = t33;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-616) sqmdPCKHdrSave(0u, ((void *)(*out_ecx)), (struct o_10287d00_2 *)(&l_240), arg5, (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (uint32_t)(*out_ecx);
    t35 = (uint32_t)(*out_edx);
    if (((int32_t)esi) <= 0)
    {
        ecx = t34;
        edx = t35;
        goto L_10287cdd;
    }
    ebx = 0u;
L_10287cb0:;
    if (((int32_t)((uint32_t)esi - ((uint32_t)ebx))) < 2048)
    {
        eax = (uint32_t)esi - ((uint32_t)ebx);
    }
    else
    {
        eax = 0x800u;
    }
    l_254.f_0 = arg5;
    l_258.f_0 = eax;
    l_25c.f_0 = 1u;
    l_260.f_0 = (uint32_t)(((uint32_t)ebx) + (uint32_t)edi);
    *out_ecx = arg5;
    {
        l_250.f_0 = l_250.f_0;
        l_24c.f_0 = l_24c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = ((uint32_t)ebx) + (uint32_t)edi;
        t36 = ((XI_AT(-612) fn_103122d6(((uint32_t)ebx) + (uint32_t)edi, 1u, eax, arg5, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t37 = (uint32_t)(*out_ecx);
    t38 = (uint32_t)(*out_edx);
    if (((int32_t)(((uint32_t)ebx) + t36)) < ((int32_t)esi))
    {
        ebx = ((uint32_t)ebx) + t36;
        goto L_10287cb0;
    }
    ecx = t37;
    edx = t38;
L_10287cdd:;
    l_254.f_0 = 0x6e8u;
    l_258.f_0 = (uintptr_t)(&g_103b7ea0);
    l_25c.f_0 = edi;
    t39 = (uint32_t)(XI_AT(-608) sqMemFree(edi, (uintptr_t)(&g_103b7ea0), 0x6e8u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_244.f_0;
    *out_esi = l_24c.f_0;
    *out_edi = l_250.f_0;
    *out_ebp = l_248.f_0;
    return (t39 & 0xffffff00u) | ((uint8_t)(t39 | 0xffu));
}

#undef sq_debug_printf
#undef fn_10312031
#undef fn_10314d95
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_240
#undef l_244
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBModelPackFileAdd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) sqmdDMBModelPackFileAdd((void *)(uintptr_t)(a0), (struct o_10287ae0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))

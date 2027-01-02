/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b0a80 */
#define XI_TYPED
#include "sqskIOLoadFile_102b0a80.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqIOReadItems_10292420.h"
#include "sqSQOReadHeader_1029cb00.h"
#include "sqskSkeletonReadBinary_1027b7c0.h"
#include "sqskSkeletonReadText_1027ba20.h"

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
struct o_1027b7c0_v357 *sqskIOLoadFile(void *self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    void *t2;
    uintptr_t t20;
    struct o_1027b5a0_v26 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_1027b7c0_v357 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&g_1036bf68);
    l_18.f_0 = arg1;
    *out_edx = in_edx;
    t1 = (XI_AT(-28) mdlview_printf_to_output(0u, (uintptr_t)self, arg1, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        esi = t1;
        goto L_102b0ac4;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    l_14.f_0 = 0x5du;
    l_18.f_0 = (uintptr_t)(&g_103bf824);
    l_1c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bf824);
        t4 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_20.f_0 = arg1;
    l_24.f_0 = (uintptr_t)(&g_103bf8a0);
    {
        l_20.f_0 = arg1;
        sq_debug_printf(-40, (uintptr_t)(&g_103bf8a0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf8a0));
    }
    return 0;
L_102b0ac4:;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    l_18.f_0 = esi;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        t7 = (uint32_t)(XI_AT(-28) sqSQOReadHeader(((void *)ecx), esi, (uintptr_t)(&arg_at_4), (*out_eax), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
        goto L_102b0b02;
    }
    eax = t7;
    ecx = (uintptr_t)t8;
    edx = t9;
    l_14.f_0 = 0x61u;
    l_18.f_0 = (uintptr_t)(&g_103bf824);
    l_1c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bf824);
        t10 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_20.f_0 = arg1;
    l_24.f_0 = (uintptr_t)(&g_103bf88c);
    *out_ecx = t11;
    *out_edx = t12;
    {
        l_20.f_0 = arg1;
        sq_debug_printf(-40, (uintptr_t)(&g_103bf88c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf88c));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    l_28.f_0 = esi;
    *out_edi = 0u;
    {
        l_24.f_0 = (uintptr_t)(&g_103bf88c);
        l_20.f_0 = arg1;
        (XI_AT(-44) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t14, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return 0;
L_102b0b02:;
    if (arg1 == 0xb0001u)
    {
        goto L_102b0b3f;
    }
    l_14.f_0 = 0x68u;
    l_18.f_0 = (uintptr_t)(&g_103bf824);
    l_1c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bf824);
        t15 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t16 = (*out_edx);
    l_20.f_0 = arg1;
    l_24.f_0 = (uintptr_t)(&g_103bf870);
    *out_ecx = arg1;
    *out_edx = t16;
    {
        l_20.f_0 = arg1;
        sq_debug_printf(-40, (uintptr_t)(&g_103bf870), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf870));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_14.f_0 = esi;
    *out_edi = 0u;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        (XI_AT(-24) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t18, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return 0;
L_102b0b3f:;
    l_14.f_0 = esi;
    l_18.f_0 = 1u;
    l_1c.f_0 = 4u;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&l_4);
    (XI_AT(-36) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)esi, (uintptr_t)(&l_4), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    if (((uint32_t)l_4.f_0 & 0x10000u) == 0u)
    {
        eax = l_4.f_0;
        ecx = (uintptr_t)t19;
        edx = t20;
        l_14.f_0 = eax;
        l_18.f_0 = esi;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t24 = (XI_AT(-28) sqskSkeletonReadText(0u, ((void *)(*out_ecx)), esi, eax, (uint32_t)in_af, in_cf, in_df, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, (uint32_t)in_zf, reg_ebp, (*out_ebx), (struct o_1027ba20_19 *)(*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        eax = (uintptr_t)t24;
        ecx = t25;
        edx = t26;
    }
    else
    {
        eax = l_4.f_0;
        ecx = (uintptr_t)t19;
        edx = t20;
        l_14.f_0 = (uint32_t)((uint32_t)eax & 0xfffeffffu);
        l_18.f_0 = esi;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t21 = ((struct o_1027b5a0_v26 *)(XI_AT(-28) sqskSkeletonReadBinary(0u, ((void *)(*out_ecx)), esi, (uint32_t)eax & 0xfffeffffu, in_df, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_1027b5a0_v26 *)reg_ebp, (struct o_1027b7c0_12 *)(*out_ebx), (*out_edi), (struct o_1027b7c0_14 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = (uintptr_t)t21;
        ecx = t22;
        edx = t23;
    }
    l_14.f_0 = esi;
    *out_edi = (uintptr_t)((struct o_1027b7c0_v357 *)eax);
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        (XI_AT(-24) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return ((struct o_1027b7c0_v357 *)eax);
}

#undef sq_debug_printf
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskIOLoadFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a14) sqskIOLoadFile((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))

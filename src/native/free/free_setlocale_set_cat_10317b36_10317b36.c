/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317b36 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_setlocale_set_cat_10317b36_10317b36.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "free_expandlocale_10317d0a_10317d0a.h"

uint32_t free_setlocale_set_cat_10317b36(void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-168)))
#define l_24 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint16_t *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6146 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct x_YmMcb l_a8;
    struct x_YmMcb l_24;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint16_t l_14;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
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
    uint32_t esi;
    uintptr_t loc_4;
    uintptr_t loc_ac;
    uintptr_t loc_b0;
    uintptr_t loc_b4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    l_ac.f_0 = in_ebx;
    l_b0.f_0 = in_esi;
    l_b4.f_0 = in_edi;
    t1 = arg_0x4;
    l_b8.f_0 = t1;
    l_bc.f_0 = (uintptr_t)(&l_1c);
    l_c0.f_0 = (uintptr_t)(&l_14);
    l_c4.f_0 = (uintptr_t)(&l_a8);
    t2 = arg_0x8;
    l_c8.f_0 = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t3 = (uint32_t)(XI_AT(-204) free_expandlocale_10317d0a(&l_1c, (struct o_1000de20_2 *)t2, (struct o_1000de20_2 *)(&l_a8), (struct o_100e0800_v40 *)(&l_14), 0u, 0u, (uintptr_t)(&l_a8), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_a8), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        loc_4 = in_ebp;
        loc_ac = in_ebx;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
        goto L_10317c30;
    }
    ecx = t4;
    edx = t5;
    edi = t1;
    l_b8.f_0 = (uintptr_t)(&l_a8);
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t6 = (uint32_t)fn_10317480((uintptr_t)(&l_a8), (uintptr_t)(&l_a8), (*out_edx), out_edx);
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    l_bc.f_0 = (uint32_t)(t6 + 1u);
    *out_eax = t6 + 1u;
    {
        l_b8.f_0 = (uintptr_t)(&l_a8);
        l_b4.f_0 = in_edi;
        t9 = (uint32_t)(XI_AT(-192) fn_10312fd6(t6 + 1u, out_ecx));
    }
    t10 = (*out_edx);
    arg_0x8 = t9;
    if (t9 == 0u)
    {
        loc_4 = in_ebp;
        loc_ac = in_ebx;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
        goto L_10317c30;
    }
    edx = t10;
    l_b8.f_0 = 6u;
    t11 = (uint32_t)(uintptr_t)(*(struct x_menu_conf1 **)(r_103d0734 + ((int32_t)((uint32_t)edi)) * XI_BY(12, 20)));
    arg_0x4 = t11;
    t12 = g_109b27b0[(int32_t)((uint32_t)edi)];
    l_18.f_0 = t12;
    t13 = (uintptr_t)(&g_109b29f8.a_0[(int32_t)((uint32_t)edi)]);
    l_c.f_0 = t13;
    l_bc.f_0 = t13;
    l_c0.f_0 = (uintptr_t)(&l_24);
    *out_ecx = (uintptr_t)(&l_a8);
    *out_edx = edx;
    {
        l_b4.f_0 = l_b4.f_0;
        l_b0.f_0 = l_b0.f_0;
        fn_103169e0(0u, (uintptr_t)(&l_24), t13, 6u, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_8.f_0 = g_109b27c8;
    l_c4.f_0 = (uintptr_t)(&l_a8);
    t16 = (uint32_t)arg_0x8;
    l_c8.f_0 = t16;
    *out_edi = edi;
    *out_eax = (uintptr_t)(&l_a8);
    *out_ecx = t14;
    t17 = g_109b27c8;
    {
        l_c4.f_0 = (uintptr_t)(&l_a8);
        l_c0.f_0 = (uintptr_t)(&l_24);
        t18 = (uint32_t)(XI_AT(-204) fn_10317500((void *)(*out_ecx), t16, (*out_eax), (*out_edi), t15, &pnx_callee_edi));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = (*out_edi);
    *(struct x_menu_conf1 **)(r_103d0734 + ((int32_t)((uint32_t)edi)) * XI_BY(12, 20)) = (struct x_menu_conf1 *)XI_NARROW(t18);
    l_cc.f_0 = 6u;
    t22 = l_14;
    g_109b27b0[(int32_t)((uint32_t)edi)] = t22;
    l_d0.f_0 = (uintptr_t)(&l_14);
    t23 = l_c.f_0;
    l_d4.f_0 = t23;
    *out_ecx = t19;
    *out_edx = t20;
    {
        l_c8.f_0 = l_c8.f_0;
        l_c4.f_0 = (uintptr_t)(&l_a8);
        fn_103169e0(0u, t23, (uintptr_t)(&l_14), 6u, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t21 != 2u)
    {
        eax = l_1c.f_0;
        ecx = t24;
        edx = t25;
        ebx = (uintptr_t)(&g_109b27b0[(int32_t)((uint32_t)edi)]);
        esi = (uint32_t)edi * 0xcu;
        edi = t21;
    }
    else
    {
        eax = l_1c.f_0;
        ecx = t24;
        edx = t25;
        ebx = (uintptr_t)(&g_109b27b0[(int32_t)((uint32_t)edi)]);
        esi = (uint32_t)edi * 0xcu;
        edi = t21;
        g_109b27c8 = (uint32_t)eax;
    }
    if (edi == 1u)
    {
        g_109b27cc = (uint32_t)eax;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t26 = XI_CALL_AT(-180, (uintptr_t)(*(uint32_t *)&((uint8_t *)&g_103d0734.p_4)[(int32_t)esi]), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 == 0)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_10317c34;
    }
    ecx = t27;
    edx = t28;
    t29 = (uint32_t)arg_0x8;
    l_b8.f_0 = t29;
    t30 = (uint32_t)arg_0x4;
    *(uint32_t *)&(*(uint8_t *)(r_103d0734 + ((int32_t)esi) * XI_BY(1, 5))) = t30;
    *out_ebx = (uintptr_t)((struct o_100013c0_t3 *)ebx);
    {
        l_b4.f_0 = l_b4.f_0;
        l_b0.f_0 = l_b0.f_0;
        (XI_AT(-188) fn_10312eed((void *)ecx, t29, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t31 = l_18.f_0;
    ((struct o_100013c0_t3 *)ebx)->f_0 = t31;
    t32 = l_8.f_0;
    g_109b27c8 = t32;
    loc_4 = l_4.f_0;
    loc_ac = l_ac.f_0;
    loc_b0 = l_b0.f_0;
    loc_b4 = l_b4.f_0;
L_10317c30:;
    eax = 0u;
L_10317c4c:;
    *out_ebx = loc_ac;
    *out_esi = loc_b0;
    *out_edi = loc_b4;
    *out_ebp = loc_4;
    return (uint32_t)eax;
L_10317c34:;
    if ((uint32_t)arg_0x4 != (uintptr_t)(&g_103d0620))
    {
        t33 = (uint32_t)arg_0x4;
        l_b8.f_0 = t33;
        *out_ebx = (uintptr_t)((struct o_100013c0_t3 *)ebx);
        {
            l_b4.f_0 = l_b4.f_0;
            l_b0.f_0 = l_b0.f_0;
            (XI_AT(-188) fn_10312eed((void *)ecx, t33, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        }
    }
    eax = *(uint32_t *)&(*(uint8_t *)(r_103d0734 + ((int32_t)esi) * XI_BY(1, 5)));
    loc_4 = l_4.f_0;
    loc_ac = l_ac.f_0;
    loc_b0 = l_b0.f_0;
    loc_b4 = l_b4.f_0;
    goto L_10317c4c;
    return 0u;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_24
#undef l_4
#undef l_8
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_setlocale_set_cat_10317b36(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) free_setlocale_set_cat_10317b36((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17)))

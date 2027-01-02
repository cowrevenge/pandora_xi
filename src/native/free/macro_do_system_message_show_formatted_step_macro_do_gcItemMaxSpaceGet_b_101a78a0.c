/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a78a0 */
#define XI_TYPED
#include "macro_do_system_message_show_formatted_step_macro_do_gcItemMaxSpaceGet_b_101a78a0.h"
#include "macro_do_gcItemMaxSpaceGet_b_101a7810.h"

uint32_t macro_do_system_message_show_formatted_step_macro_do_gcItemMaxSpaceGet_b(uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, struct x_menu_conf1 *arg3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_n22357 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_n22357 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    l_24.f_0_4 = 0u;
    l_20.f_0 = 8u;
    l_1c.f_0 = 0xau;
    l_18.f_0 = 0xbu;
    l_14.f_0 = 0xcu;
    l_10.f_0 = 0xdu;
    l_c.f_0 = 0xeu;
    l_8.f_0 = 0xfu;
    l_4.f_0 = 0x10u;
    edx = in_edx;
    esi = 0u;
L_101a78f4:;
    l_34.f_0 = arg4;
    l_38.f_0 = (uintptr_t)arg3;
    t1 = l_24.a_0_4[(int32_t)esi];
    l_3c.f_0 = t1;
    l_40.f_0 = arg1;
    *out_edx = edx;
    {
        l_30.f_0 = in_edi;
        l_2c.f_0 = in_esi;
        l_28.f_0 = in_ebx;
        l_24.f_0_4 = 0u;
        t2 = (uint32_t)(XI_AT(-68) macro_do_gcItemMaxSpaceGet_b(0u, arg4, arg1, (uint8_t *)arg3, reg_eax, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_ebx), (*out_edi), (struct o_10005a40_v6162 *)(*out_esi), t1, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    if (((uint8_t)t2) == 1u)
    {
        goto L_101a791b;
    }
    eax = t2;
    edx = t3;
    if ((esi + 1u) < 9u)
    {
        esi = esi + 1u;
        goto L_101a78f4;
    }
    *out_ebx = l_28.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101a791b:;
    t4 = l_24.a_0_4[(int32_t)esi];
    t5 = l_2c.f_0;
    t6 = l_30.f_0;
    ((struct o_10004ed0_0 *)arg2)->f_0 = t4;
    *out_ebx = l_28.f_0;
    *out_esi = t5;
    *out_edi = t6;
    *out_edx = t4;
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_system_message_show_formatted_step_macro_do_gcItemMaxSpaceGet_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) macro_do_system_message_show_formatted_step_macro_do_gcItemMaxSpaceGet_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))

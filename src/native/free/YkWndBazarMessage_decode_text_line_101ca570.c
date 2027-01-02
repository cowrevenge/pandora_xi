/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ca570 */
#define XI_TYPED
#include "YkWndBazarMessage_decode_text_line_101ca570.h"
#include "fn_10315210_10315210.h"
#include "font_char_advance_width_101ca390.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

uintptr_t YkWndBazarMessage_decode_text_line(uintptr_t self, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10004f10_v370 **)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10004f10_v370 *arg_at_8;
    arg_at_8 = (struct o_10004f10_v370 *)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (arg_0x8 != 0)
    {
        edi = arg_0x8;
        goto L_101ca583;
    }
    return 0u;
L_101ca583:;
    arg_0x8 = edi;
    l_4.f_0 = edi;
    if ((*((uint8_t *)edi)) == 0u)
    {
        eax = edi;
        loc_4 = edi;
        goto L_101ca63c;
    }
    eax = edi;
    ecx = ((uint32_t)self & 0xffffff00u) | (*((uint8_t *)edi));
    ebx = edi;
    edx = in_edx;
    esi = arg_0x4;
L_101ca59d:;
    if ((*((uint8_t *)eax)) == 0xau)
    {
        goto L_101ca5d2;
    }
    l_14.f_0 = (uintptr_t)(&arg_at_8);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t1 = menu_cnqframe_fn_1011ce80((uintptr_t)((void *)(*out_ecx)), &arg_at_8, reg_eax, (*out_edx), out_ecx, out_edx);
    }
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    l_18.f_0 = t1;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = (XI_AT(-28) font_char_advance_width(t1));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((int16_t)((uint32_t)esi - (uint32_t)t4)) < 0)
    {
        ecx = (uintptr_t)t5;
        edx = t6;
        goto L_101ca5de;
    }
    ecx = (uintptr_t)t5;
    edx = t6;
    esi = (uint32_t)esi - (uint32_t)t4;
    t7 = arg_0x8;
    if ((*((uint8_t *)t7)) != 0u)
    {
        eax = t7;
        ebx = t7;
        goto L_101ca59d;
    }
    eax = t7;
    ebx = t7;
    l_4.f_0 = ebx;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return (uint32_t)eax - (uint32_t)edi;
L_101ca5d2:;
    l_4.f_0 = ebx;
    return (uint32_t)((uintptr_t)(((uint8_t *)eax) + (1)) - edi);
L_101ca5de:;
    l_4.f_0 = ebx;
    if (arg3 == 0)
    {
        loc_4 = ebx;
        goto L_101ca63a;
    }
    loc_4 = ebx;
    t8 = arg_0x8;
    arg_0x4 = 0u;
    if ((uint32_t)edi >= (uint32_t)t8)
    {
        goto L_101ca63a;
    }
    esi = edi;
L_101ca5fc:;
    l_14.f_0 = (uintptr_t)((uint8_t *)esi);
    *out_edx = edx;
    t9 = *((uint8_t *)esi);
    {
        pnx_callee_eax = reg_eax;
        t10 = (menu_cnqframe_fn_1011c900((uintptr_t)((uint8_t *)esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        edx = t11;
        ebx = (uint32_t)((int8_t)t9);
        esi = (uintptr_t)(((uint8_t *)esi) + (2));
    }
    else
    {
        edx = t11;
        ebx = (uint32_t)((int8_t)t9);
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
    }
    l_14.f_0 = ebx;
    l_18.f_0 = arg3;
    *out_edx = edx;
    {
        l_10.f_0 = l_10.f_0;
        t12 = (uint32_t)(XI_AT(-28) fn_10315210(0u, arg3, arg3, ebx, reg_eax, (*out_ebx), (*out_esi), (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        ecx = t13;
        edx = t14;
    }
    else
    {
        ecx = t13;
        edx = t14;
        arg_0x4 = esi;
    }
    if ((uint32_t)esi < (uint32_t)arg_0x8)
    {
        goto L_101ca5fc;
    }
    if (arg_0x4 != 0)
    {
        eax = arg_0x4;
        goto L_101ca63c;
    }
    ebx = l_4.f_0;
L_101ca63a:;
    eax = ebx;
L_101ca63c:;
    return (uint32_t)eax - (uint32_t)edi;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_decode_text_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndBazarMessage_decode_text_line((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))

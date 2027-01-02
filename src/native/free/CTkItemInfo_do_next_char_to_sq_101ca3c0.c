/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ca3c0 */
#define XI_TYPED
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"
#include "font_char_advance_width_101ca390.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"
#include "mojishadow_10129f00.h"

uint32_t CTkItemInfo_do_next_char_to_sq(void *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10004f10_v370 **)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10004f10_v370 *arg_at_c;
    arg_at_c = (struct o_10004f10_v370 *)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = in_ebx;
    t1 = arg_0xc;
    arg_0xc = t1;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if ((*((uint8_t *)t1)) == 0u)
    {
        ebx = t1;
        esi = 0u;
        goto L_101ca3f1;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = t1;
    esi = 0u;
L_101ca3d3:;
    l_10.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t2 = menu_cnqframe_fn_1011ce80((*out_ecx), &arg_at_c, (*out_eax), (*out_edx), out_ecx, out_edx);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    l_14.f_0 = t2;
    *out_edx = t4;
    t5 = (XI_AT(-24) font_char_advance_width(t2));
    t6 = (*out_edx);
    if ((*((uint8_t *)arg_at_c)) != 0u)
    {
        ecx = (uintptr_t)arg_at_c;
        edx = t6;
        esi = esi + (uint32_t)t5;
        goto L_101ca3d3;
    }
    esi = esi + (uint32_t)t5;
L_101ca3f1:;
    l_10.f_0 = arg4;
    l_14.f_0 = 0u;
    l_18.f_0 = ebx;
    l_1c.f_0 = (uint32_t)((uint32_t)((int16_t)arg2));
    t7 = ((uint32_t)((int16_t)arg1)) - esi;
    l_20.f_0 = t7;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) mojishadow(t7, (uint32_t)((int16_t)arg2), ebx, 0u, arg4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    return esi + ((uint32_t)((int16_t)arg1));
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_do_next_char_to_sq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) CTkItemInfo_do_next_char_to_sq((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))

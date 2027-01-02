/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ca4e0 */
#define XI_TYPED
#include "menu_cnqframe_fn_101ca4e0_101ca4e0.h"
#include "font_char_advance_width_101ca390.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

uintptr_t menu_cnqframe_fn_101ca4e0(uintptr_t self, uintptr_t in_edx, uintptr_t in_esi, uint8_t *arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10004f10_v370 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10004f10_v370 *arg_at_4;
    arg_at_4 = (struct o_10004f10_v370 *)arg_0x4;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (arg_0x4 != 0)
    {
        eax = (uintptr_t)arg_0x4;
        goto L_101ca4e9;
    }
    eax = (uintptr_t)arg_0x4;
    return eax;
L_101ca4e9:;
    arg_0x4 = ((uint8_t *)eax);
    l_4.f_0 = in_esi;
    if ((*((uint8_t *)eax)) == 0u)
    {
        esi = 0u;
        goto L_101ca514;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | (*((uint8_t *)eax));
    edx = in_edx;
    esi = 0u;
L_101ca4f6:;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t1 = menu_cnqframe_fn_1011ce80((uintptr_t)((void *)(*out_ecx)), &arg_at_4, reg_eax, (*out_edx), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_c.f_0 = t1;
    *out_edx = t3;
    t4 = (XI_AT(-16) font_char_advance_width(t1));
    t5 = (*out_edx);
    arg_0x4 = (uint8_t *)arg_at_4;
    if ((*arg_0x4) != 0u)
    {
        ecx = (uintptr_t)arg_at_4;
        edx = t5;
        esi = ((uint32_t)esi) + (uint32_t)t4;
        goto L_101ca4f6;
    }
    esi = ((uint32_t)esi) + (uint32_t)t4;
L_101ca514:;
    return esi;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cnqframe_fn_101ca4e0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_cnqframe_fn_101ca4e0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))

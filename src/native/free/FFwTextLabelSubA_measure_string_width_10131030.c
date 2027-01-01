/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131030 */
#define XI_TYPED
#include "FFwTextLabelSubA_measure_string_width_10131030.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

/* not converted yet: font_char_advance */
#ifdef XI_JUDGE32
#include "font_char_advance_1011d840.h"
#define font_char_advance(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(font_char_advance)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t font_char_advance(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t FFwTextLabelSubA_measure_string_width(uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1012b2d0_v12 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10038720_2 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1012b2d0_v12 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10038720_2 *a_4;
    a_4 = (struct o_10038720_2 *)arg_0x4;
#endif
    uintptr_t reg_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    t1 = arg_0x4;
    arg_0x4 = t1;
    l_4.f_0 = 0u;
    l_8.f_0_4 = 0u;
    l_c.f_0 = in_esi;
    if (((struct o_10131030_3 *)t1)->f_0_1 == 0u)
    {
        eax = 0u;
        goto L_10131094;
    }
    ecx = t1;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10131030_3 *)t1)->f_0_1;
L_10131050:;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&a_4);
    *out_ecx = (uintptr_t)(&a_4);
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&l_8);
        l_c.f_0 = in_esi;
        t2 = menu_cnqframe_fn_1011ce80((uintptr_t)((struct o_10038720_2 **)(*out_ecx)), &a_4, reg_eax, (*out_edx), out_ecx, out_edx);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    l_14.f_0 = t2;
    *out_edx = t4;
    t5 = ((uint32_t)font_char_advance(t2, (uintptr_t)(&l_8), t2, out_edx));
    t6 = (*out_edx);
    if ((uintptr_t)a_4 == ecx)
    {
        eax = t5;
        goto L_1013108f;
    }
    edx = t6;
    esi = ecx;
    ecx = (uintptr_t)a_4;
    if (((int32_t)((uint32_t)ecx - (uint32_t)esi)) > 2)
    {
        eax = (uint32_t)ecx - (uint32_t)esi;
        goto L_1013108f;
    }
    eax = (uint32_t)ecx - (uint32_t)esi;
    if (((int32_t)eax) <= 1)
    {
        goto L_1013108a;
    }
    if (((struct o_10131030_3 *)ecx)->f_1_1 == 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_10131030_3 *)ecx)->f_1_1;
        goto L_1013108f;
    }
    eax = (eax & 0xffffff00u) | ((struct o_10131030_3 *)ecx)->f_1_1;
L_1013108a:;
    if (((struct o_10131030_3 *)ecx)->f_0_1 != 0u)
    {
        goto L_10131050;
    }
L_1013108f:;
    eax = (eax & 0xffff0000u) | l_8.f_0_2;
L_10131094:;
    return eax;
}

#undef font_char_advance
#undef a_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwTextLabelSubA_measure_string_width(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FFwTextLabelSubA_measure_string_width((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

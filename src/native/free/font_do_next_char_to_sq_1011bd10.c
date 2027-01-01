/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011bd10 */
#define XI_TYPED
#include "font_do_next_char_to_sq_1011bd10.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

/* not converted yet: font_char_advance */
#ifdef XI_JUDGE32
#include "font_char_advance_1011d840.h"
#define font_char_advance(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(font_char_advance)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t font_char_advance(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t font_do_next_char_to_sq(uint32_t pnx_entry, uint32_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1021c070_v2 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10038720_2 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1021c070_v2 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10038720_2 *a_4;
    a_4 = (struct o_10038720_2 *)arg_0x4;
#endif
    double d11;
    double d12;
    double d13;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1011bd30;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1011bd3d;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1011bd4e;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1011bd53;
        default:
            break;
    }
    t1 = arg_0x4;
    arg_0x4 = t1;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&a_4);
    l_8.f_0_4 = 0u;
    l_4.f_0 = 0u;
    *out_eax = 0u;
    *out_ecx = (uintptr_t)(&a_4);
    {
        l_c.f_0 = in_esi;
        l_8.f_0_4 = 0u;
        t2 = menu_cnqframe_fn_1011ce80((uintptr_t)((struct o_10038720_2 **)(*out_ecx)), &a_4, (*out_eax), (*out_edx), out_ecx, out_edx);
    }
    t3 = (*out_ecx);
    eax = t2;
    ecx = t3;
E_1011bd30:;
    l_14.f_0 = (uintptr_t)(&l_8);
    l_18.f_0 = eax;
    *out_edx = (uintptr_t)(&l_8);
    ((uint32_t)font_char_advance(eax, (uintptr_t)(&l_8), eax, out_edx));
    t4 = (*out_edx);
    edx = t4;
    esi = eax;
E_1011bd3d:;
    if (((int32_t)((uint32_t)esi & 0x3fu)) >= 0)
    {
        eax = (uint32_t)esi & 0x3fu;
    }
    else
    {
        eax = (uint32_t)esi & 0x3fu;
    E_1011bd4e:;
        eax = (((uint32_t)eax - 1u) | 0xffffffc0u) + 1u;
    }
E_1011bd53:;
    arg_0x4 = eax;
    t5 = ((uint16_t)esi) >> 6u;
    t6 = arg_0x8;
    t7 = arg_0x4;
    arg_0x4 = t5;
    t8 = l_c.f_0;
    d9 = xi_fr(pnx_fcw, ((double)((int32_t)t7)) * ((double)g_1032a9e8));
    t10 = (uint32_t)arg_0x4;
    ((struct o_10026ef0_0 *)t6)->f_0 = (float)((float)d9);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t7)) + ((double)g_1032961c)) * ((double)g_1032a9e8));
    ((struct o_10026ef0_0 *)t6)->f_8 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, ((double)g_1032a778) * ((double)((int32_t)t10)));
    ((struct o_10026ef0_0 *)t6)->f_4 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t10)) + ((double)g_1032961c)) * ((double)g_1032a778));
    ((struct o_10026ef0_0 *)t6)->f_c = (float)((float)d13);
    *out_esi = t8;
    *out_edx = edx;
    return ((uint32_t)t6 & 0xffffff00u) | l_8.f_0_1;
}

#undef font_char_advance
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_do_next_char_to_sq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a3) font_do_next_char_to_sq(((a0) == 0x1011bd30u ? 1u : (a0) == 0x1011bd3du ? 2u : (a0) == 0x1011bd4eu ? 3u : (a0) == 0x1011bd53u ? 4u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))

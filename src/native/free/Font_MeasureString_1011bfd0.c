/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011bfd0 */
#define XI_TYPED
#include "Font_MeasureString_1011bfd0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "font_char_advance_1011d840.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t Font_MeasureString(uint32_t pnx_entry, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define arg_at_4 (*(struct o_10004f10_v370 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_10004f10_v370 *arg_at_4;
    arg_at_4 = (struct o_10004f10_v370 *)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d11;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_c;
    struct o_1011bfd0_9 *t1;
    uintptr_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1011bfe8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1011bff1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011bffa;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011c006;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011c00f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011c01e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011c023;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011c028;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011c02d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011c032;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011c035;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011c048;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011c05e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1011c067;
        default:
            break;
    }
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = ((struct o_1011bfd0_9 *)arg_0x4);
    arg_0x4 = (uintptr_t)t1;
    if (t1->f_0_1 == 0u)
    {
        edx = in_edx;
        ebp = 0u;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1011c067;
    }
    edx = in_edx;
    ebp = 0u;
    esi = 0u;
    edi = (uintptr_t)t1;
    loc_c = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
L_1011bfe8:;
E_1011bfe8:;
    t2 = ((struct o_1011bfd0_v99 *)arg_0x4)->f_0_1;
    if (((uint8_t)t2) == 0u)
    {
        goto L_1011c067;
    }
    eax = (uintptr_t)((struct o_1011bfd0_v99 *)arg_0x4);
E_1011bff1:;
    l_18.f_0 = (uint32_t)((uint32_t)edi + (uint32_t)esi);
    *out_eax = eax;
    *out_ecx = (uint32_t)edi + (uint32_t)esi;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (char_is_double_byte_lead((uint32_t)edi + (uint32_t)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    eax = t3;
    ecx = t4;
E_1011bffa:;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&arg_at_4);
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        t5 = menu_cnqframe_fn_1011ce80((uintptr_t)((void *)(*out_ecx)), &arg_at_4, (*out_eax), (*out_edx), out_ecx, out_edx);
    }
    t6 = (*out_edx);
    edx = t6;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t5;
E_1011c006:;
    if (((uint16_t)eax) == 0x87u)
    {
    E_1011c00f:;
        t7 = ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        if ((t7 & 0x80u) == 0u)
        {
            ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            edx = g_10456a28;
            goto L_1011c028;
        }
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
    E_1011c01e:;
        if (ecx == 2u)
        {
            goto L_1011c035;
        }
    E_1011c023:;
        if (ecx == 3u)
        {
            goto L_1011c035;
        }
    L_1011c028:;
    E_1011c028:;
        if (ecx == 2u)
        {
        E_1011c02d:;
            if (((int32_t)ebp) >= 8)
            {
            E_1011c032:;
                ebp = (uint32_t)ebp - 8u;
            }
        }
    }
L_1011c035:;
E_1011c035:;
    l_8 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = eax;
    *out_ecx = (uintptr_t)(&l_8);
    *out_edx = edx;
    t8 = (uint32_t)font_char_advance(eax, (uintptr_t)(&l_8), eax, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_1011c048:;
    *out_edx = edx;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)l_8)) * ((double)arg_0x8)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
E_1011c05e:;
    if ((*(uint8_t *)(edi + esi)) != 0u)
    {
        ebp = (uint32_t)eax + (uint32_t)ebp;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1011bfe8;
    }
    ebp = (uint32_t)eax + (uint32_t)ebp;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_1011c067:;
E_1011c067:;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    *out_edx = edx;
    return ebp;
}

#undef free_ftol_10311c6c
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_MeasureString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a8) Font_MeasureString(((a0) == 0x1011bfe8u ? 1u : (a0) == 0x1011bff1u ? 2u : (a0) == 0x1011bffau ? 3u : (a0) == 0x1011c006u ? 4u : (a0) == 0x1011c00fu ? 5u : (a0) == 0x1011c01eu ? 6u : (a0) == 0x1011c023u ? 7u : (a0) == 0x1011c028u ? 8u : (a0) == 0x1011c02du ? 9u : (a0) == 0x1011c032u ? 10u : (a0) == 0x1011c035u ? 11u : (a0) == 0x1011c048u ? 12u : (a0) == 0x1011c05eu ? 13u : (a0) == 0x1011c067u ? 14u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))

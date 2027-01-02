/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d9e0 */
#define XI_TYPED
#include "font_do_MeasureTextWidthFwd_1011d9e0.h"
#include "DmsgText_HasKnownPrefix_1025bb20.h"
#include "NetCellFont_MeasureTextWidthFwd_1011d970.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t font_do_MeasureTextWidthFwd(uint32_t pnx_entry, void *self, struct o_10076830_v83 *arg1, uint32_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct x_menu_conf1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_10067de0_1 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1011da01;
        case 2:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1011da0e;
        case 3:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1011da26;
        default:
            break;
    }
    *out_eax = arg2;
    *out_ecx = (uintptr_t)self;
    {
        *out_edx = in_edx;
        t1 = ((XI_AT(-76) NetCellFont_MeasureTextWidthFwd((struct o_10004f10_18 *)arg1, arg2, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)t1))) == 0u)
    {
        edx = t3;
        esi = t1;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)t1)));
        ecx = t2;
        edx = t3;
        esi = t1;
        edi = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)t1)));
    E_1011da01:;
        *out_eax = (uintptr_t)((struct o_10001520_v178 *)eax);
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            *out_ecx = ecx;
            t4 = (XI_AT(-20) DmsgText_HasKnownPrefix(0u, (uintptr_t)((struct x_menu_conf1 *)edi), in_af, in_cf, in_df, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10003710_t3 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0u)
        {
            edx = t6;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
        E_1011da0e:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t7 = (char_is_double_byte_lead(edi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t8 = (uint32_t)(*out_edx);
            t9 = (struct o_10067de0_1 *)(((unsigned char *)arg1 + ((int32_t)esi) + ((int32_t)t7)));
            {
                *out_edx = t8;
                t10 = ((XI_AT(-76) NetCellFont_MeasureTextWidthFwd((struct o_10004f10_18 *)t9, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t11 = (*out_edx);
            edx = t11;
            esi = (esi + t10) + t7;
        }
    }
E_1011da26:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return esi;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_do_MeasureTextWidthFwd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a17) font_do_MeasureTextWidthFwd(((a0) == 0x1011da01u ? 1u : (a0) == 0x1011da0eu ? 2u : (a0) == 0x1011da26u ? 3u : 0u), (void *)(uintptr_t)(a1), (struct o_10076830_v83 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (struct x_menu_conf1 *)(uintptr_t)(a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))

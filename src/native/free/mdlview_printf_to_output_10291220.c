/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291220 */
#define XI_TYPED
#include "mdlview_printf_to_output_10291220.h"
#include "fn_1031201e_1031201e.h"

uintptr_t mdlview_printf_to_output(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, struct x_menu_conf1 *in_eax, uintptr_t in_edi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct x_menu_conf1 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t reg_edx = 0u;
    uintptr_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029122c;
        case 2:
            eax = (uintptr_t)in_eax;
            self = (*out_ecx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1029123f;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10291249;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10291253;
        default:
            break;
    }
    if (g_109a27a0 == 0u)
    {
        goto L_1029123f;
    }
    eax = g_109a27a0;
E_1029122c:;
    t1 = arg2;
    l_24.f_0 = t1;
    t2 = arg1;
    l_28.f_0 = t2;
    reg_eax = eax;
    t3 = XI_CALL_AT(-32, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)t1);
    eax = t3;
    *out_edi = in_edi;
    return eax;
L_1029123f:;
E_1029123f:;
    eax = arg2;
    ecx = self;
    edx = (uint32_t)((uintptr_t)(&l_20) - arg2);
L_10291249:;
E_10291249:;
    t4 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)edx] = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
        goto L_10291249;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
E_10291253:;
    l_24.f_0 = in_edi;
    t5 = arg1;
    edi = (uintptr_t)(&l_20);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if ((uint32_t)zf)
        {
            break;
        }
    }
    l_28.f_0 = (uintptr_t)(&l_20);
    l_2c.f_0 = t5;
    t6 = g_10387ec4;
    *((uint16_t *)((unsigned char *)((uint8_t *)edi) - 1)) = (uint16_t)((uint16_t)t6);
    reg_eax = (((uint32_t)eax) & 0xffff0000u) | t6;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t7 = ((XI_AT(-48) fn_1031201e(l_2c.f_0, l_28.f_0, &pnx_callee_eax, out_ecx, &reg_edx)), pnx_callee_eax);
    }
    eax = t7;
    *out_edi = l_24.f_0;
    return eax;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlview_printf_to_output(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a14) mdlview_printf_to_output(((a0) == 0x1029122cu ? 1u : (a0) == 0x1029123fu ? 2u : (a0) == 0x10291249u ? 3u : (a0) == 0x10291253u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))

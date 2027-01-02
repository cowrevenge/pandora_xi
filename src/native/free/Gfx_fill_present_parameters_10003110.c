/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003110 */
#define XI_TYPED
#include "Gfx_fill_present_parameters_10003110.h"
#include "App_SetErrorCode_100164c0.h"
#include "Gfx_D3DBootstrap_100031f0.h"

uintptr_t Gfx_fill_present_parameters(uint32_t pnx_entry, struct o_10003110_1 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, struct o_10002f20_4 *arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_10003110_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100031f0_4 *)(uintptr_t)(xi_my + (-212)))
#define l_b8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-184)))
#else
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_100031f0_4 l_d4;
    struct o_10005a40_v6146 l_b8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebx = l_d8.f_0;
            *out_ebx = l_d8.f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_10003160;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebx = l_d8.f_0;
            *out_ebx = l_d8.f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_1000316b;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebx = l_d8.f_0;
            *out_ebx = l_d8.f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_10003186;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebx = l_d8.f_0;
            *out_ebx = l_d8.f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_1000318b;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebx = l_d8.f_0;
            *out_ebx = l_d8.f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_10003192;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebx = l_d8.f_0;
            *out_ebx = l_d8.f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_100031ad;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebx = l_d8.f_0;
            *out_ebx = l_d8.f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_100031c8;
        default:
            break;
    }
    l_d8.f_0 = in_ebx;
    l_dc.f_0 = in_esi;
    l_e0.f_0 = in_edi;
    edi = (uintptr_t)(&l_d4);
    eax = 0u;
    ecx = 0x35u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_e4.f_0 = (uintptr_t)(&l_d4);
    l_e8.f_0 = arg5;
    l_ec.f_0 = (uint32_t)arg4;
    l_f0.f_0 = arg3;
    l_f4.f_0 = (uintptr_t)arg2;
    l_f8.f_0 = arg1;
    *out_eax = (uintptr_t)arg2;
    *out_edx = arg3;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10002f20_4 *)(*out_eax));
        t1 = (XI_AT(-252) Gfx_D3DBootstrap(0u, (struct o_100031f0_1 *)self, arg4, arg5, &l_d4, arg1, (uintptr_t)arg2, arg3, reg_ebp, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), (uint32_t)reg_ebp, (uint32_t)(*out_ebx), (*out_edi), (struct o_100031f0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        ecx = t2;
        goto L_100031c8;
    }
    ecx = t2;
    edx = t3;
E_10003160:;
    if (((uint32_t)l_b8.f_0 & 0x80000u) != 0u)
    {
        eax = l_b8.f_0;
        goto L_10003186;
    }
    eax = l_b8.f_0;
E_1000316b:;
    l_e4.f_0 = 0x7d0u;
    *out_eax = eax;
    t4 = App_SetErrorCode(0x7d0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t4 & 0xffffff00u;
L_10003186:;
E_10003186:;
    if (((uint8_t)arg5) == 1u)
    {
        goto L_100031ad;
    }
E_1000318b:;
    if (((uint32_t)eax & 0x10000u) != 0u)
    {
        goto L_100031ad;
    }
E_10003192:;
    l_e4.f_0 = 0x7d1u;
    *out_eax = eax;
    t5 = App_SetErrorCode(0x7d1u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t5 & 0xffffff00u;
L_100031ad:;
E_100031ad:;
    l_e4.f_0 = 0x7d0u;
    *out_eax = eax;
    t6 = App_SetErrorCode(0x7d0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t6 & 0xffffff00u;
L_100031c8:;
E_100031c8:;
    l_e4.f_0 = (uintptr_t)(&self->p_48);
    l_e8.f_0 = 2u;
    l_ec.f_0 = 0u;
    t7 = self->f_4;
    l_f0.f_0 = t7;
    *out_eax = t7;
    t8 = XI_CALL_AT(-224, (uintptr_t)((struct o_10003110_v90 *)self->f_4)->f_0->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)(&self->p_48));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
}

#undef l_b8
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_fill_present_parameters(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a14) Gfx_fill_present_parameters(((a0) == 0x10003160u ? 1u : (a0) == 0x1000316bu ? 2u : (a0) == 0x10003186u ? 3u : (a0) == 0x1000318bu ? 4u : (a0) == 0x10003192u ? 5u : (a0) == 0x100031adu ? 6u : (a0) == 0x100031c8u ? 7u : 0u), (struct o_10003110_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10002f20_4 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_10003110_1 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))

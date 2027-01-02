/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016820 */
#define XI_TYPED
#include "main_inner_step_c_10016820.h"

void main_inner_step_c(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct x_CEnv *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct x_CEnv l_1c;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1001682b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10016832;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10016843;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10016849;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10016858;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1001685c;
        default:
            break;
    }
    if (arg_0x10 == 0)
    {
        edx = (uint32_t)in_edx;
    }
    else
    {
        eax = arg_0x10;
    E_1001682b:;
        l_20.f_0 = eax;
        *out_edx = in_edx;
        XI_CALL_AT(-28, (uintptr_t)g_103293d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t1 = (*out_edx);
        edx = t1;
    }
E_10016832:;
    l_20.f_0 = in_esi;
    t2 = arg_0xc;
    l_24.f_0 = t2;
    t3 = arg_0x8;
    l_28.f_0 = t3;
    *out_eax = t2;
    *out_ecx = t3;
    t4 = XI_CALL_AT(-32, (uintptr_t)g_103293dc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)t2);
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
E_10016843:;
    esi = g_103293e8;
L_10016849:;
E_10016849:;
    l_24.f_0 = 1u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_34.f_0 = (uintptr_t)(&l_1c);
    *out_eax = eax;
    t6 = XI_CALL_AT(-32, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)(&l_1c), (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)1u);
    t7 = (*out_ecx);
    eax = t6;
    ecx = t7;
E_10016858:;
    if (eax != 0)
    {
        goto L_10016849;
    }
E_1001685c:;
    *out_esi = l_20.f_0;
    return;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_inner_step_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a4) main_inner_step_c(((a0) == 0x1001682bu ? 1u : (a0) == 0x10016832u ? 2u : (a0) == 0x10016843u ? 3u : (a0) == 0x10016849u ? 4u : (a0) == 0x10016858u ? 5u : (a0) == 0x1001685cu ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001c00 */
#define XI_TYPED
#include "App_global_state_routine_10001c00.h"

uint32_t App_global_state_routine(uint32_t pnx_entry, void *self, struct o_10001c00_2 *arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001c13;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001c1a;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001c29;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001c30;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10001c32;
        default:
            break;
    }
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = g_103290f8;
    edi = g_1032939c;
L_10001c13:;
E_10001c13:;
    if (arg1->f_5 != 0u)
    {
        goto L_10001c32;
    }
E_10001c1a:;
    t1 = arg1->f_8;
    *out_eax = t1;
    *out_edx = edx;
    t2 = XI_CALL_AT(-12, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)0x401u, (uintptr_t)0u, (uintptr_t)0u);
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10001c29:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = XI_CALL_AT(-12, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)0x14du);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10001c30:;
    goto L_10001c13;
L_10001c32:;
E_10001c32:;
    arg1->f_4 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) App_global_state_routine(((a0) == 0x10001c13u ? 1u : (a0) == 0x10001c1au ? 2u : (a0) == 0x10001c29u ? 3u : (a0) == 0x10001c30u ? 4u : (a0) == 0x10001c32u ? 5u : 0u), (void *)(uintptr_t)(a1), (struct o_10001c00_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230310 */
#define XI_TYPED
#include "send_0x118_unity_toggle_wrapper_10230310.h"
#include "send_0x118_unity_toggle_100fd680.h"

void send_0x118_unity_toggle_wrapper(uint32_t pnx_entry, uintptr_t self, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023031a;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10230326;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023032b;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10230335;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10230348;
        default:
            break;
    }
    if (((struct o_10230310_1 *)self)->f_6f == 0u)
    {
    E_1023031a:;
        if (((int32_t)(((struct o_10230310_1 *)self)->f_6e & 0x80000001u)) >= 0)
        {
            eax = ((struct o_10230310_1 *)self)->f_6e & 0x80000001u;
        }
        else
        {
            eax = ((struct o_10230310_1 *)self)->f_6e & 0x80000001u;
        E_10230326:;
            eax = ((eax - 1u) | 0xfffffffeu) + 1u;
        }
    E_1023032b:;
        t1 = ((struct o_10230310_1 *)self)->f_6d;
        ((struct o_10230310_1 *)self)->f_6e = (uint8_t)((uint8_t)eax);
        if (((uint8_t)t1) != ((uint8_t)eax))
        {
            ecx = ((uint32_t)self & 0xffffff00u) | t1;
        E_10230335:;
            *out_eax = eax;
            t2 = send_0x118_unity_toggle((void *)(*out_ecx), eax, (uint32_t)reg_edx, &pnx_callee_eax, out_ecx, &reg_edx);
            ((struct o_10230310_1 *)self)->f_6d = (uint8_t)((struct o_10230310_1 *)self)->f_6e;
            ((struct o_10230310_1 *)self)->f_6f = (uint8_t)0x1eu;
        }
    }
E_10230348:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x118_unity_toggle_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) send_0x118_unity_toggle_wrapper(((a0) == 0x1023031au ? 1u : (a0) == 0x10230326u ? 2u : (a0) == 0x1023032bu ? 3u : (a0) == 0x10230335u ? 4u : (a0) == 0x10230348u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad1d0 */
#define XI_TYPED
#include "FsTextInput_virtual_call_routine_101ad1d0.h"

uint32_t FsTextInput_virtual_call_routine(uint32_t pnx_entry, uint32_t arg1, struct o_1000c050_v5 **arg2, uint32_t arg3, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t esi;
    struct o_1000c050_v5 *t1;
    struct o_10064440_0 *t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ad1e2;
        case 2:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ad1e7;
        case 3:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ad1e8;
        case 4:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ad1f0;
        default:
            break;
    }
E_101ad1d0:;
    *out_eax = (uintptr_t)(*arg2);
    t1 = *arg2;
    t2 = (struct o_10064440_0 *)((struct o_10064440_0 *)(XI_CALL_AT(-4, (uintptr_t)t1->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg2)));
    t3 = (uint32_t)(*out_ecx);
    if (t2->f_0 == 0u)
    {
        esi = 0u;
        goto L_101ad1f0;
    }
    eax = (uintptr_t)t2;
    ecx = (t3 & 0xffffff00u) | t2->f_0;
    esi = 0u;
L_101ad1e2:;
E_101ad1e2:;
    if (((uint8_t)ecx) == 0xfdu)
    {
    E_101ad1e7:;
        esi = esi + 1u;
    }
E_101ad1e8:;
    if (((struct o_10004f10_v370 *)eax)[1].f_0 != 0u)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        goto L_101ad1e2;
    }
L_101ad1f0:;
E_101ad1f0:;
    *out_esi = in_esi;
    *out_edx = arg3;
    return (((arg1 + (((uint32_t)(((int32_t)(esi - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >> 1u)) * 6u)) + 6u) & 0xffffff00u) | (((int32_t)((arg1 + (((uint32_t)(((int32_t)(esi - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >> 1u)) * 6u)) + 6u)) < ((int32_t)arg3));
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_virtual_call_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsTextInput_virtual_call_routine(((a0) == 0x101ad1e2u ? 1u : (a0) == 0x101ad1e7u ? 2u : (a0) == 0x101ad1e8u ? 3u : (a0) == 0x101ad1f0u ? 4u : 0u), (a1), (struct o_1000c050_v5 **)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036770 */
#define XI_TYPED
#include "CYySoundElem_IsFinished_10036770.h"
#include "YmGenerater_IsNever_100539e0.h"

uint32_t CYySoundElem_IsFinished(uint32_t pnx_entry, struct o_10036770_1 *self, uint32_t in_edx, uint32_t in_esi, struct o_10036770_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1003677d;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10036783;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10036787;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1003678b;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1003678d;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10036798;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1003679c;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100367a6;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100367ac;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100367b6;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100367ba;
        default:
            break;
    }
    if (self->f_fc == 0)
    {
        edx = in_edx;
        goto L_1003679c;
    }
    eax = self->f_fc;
E_1003677d:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        edx = in_edx;
        goto L_1003679c;
    }
    ecx = ((struct o_100013c0_t3 *)eax)->f_0;
E_10036783:;
    if (eax == 0)
    {
    E_1003678b:;
        eax = 0u;
    }
    else
    {
    E_10036787:;
        eax = ecx;
    }
E_1003678d:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = YmGenerater_IsNever((struct o_10044ae0_v155 *)eax, (*out_edx), out_edx);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_1003679c;
    }
    eax = t1;
    edx = t2;
E_10036798:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1003679c:;
E_1003679c:;
    if (self->f_104 == 0)
    {
        eax = self->f_104;
        goto L_100367ba;
    }
    eax = self->f_104;
E_100367a6:;
    if (((struct o_10005a40_v6146 *)eax)->f_0 == 0)
    {
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
        goto L_100367ba;
    }
    eax = ((struct o_10005a40_v6146 *)eax)->f_0;
E_100367ac:;
    if ((((struct o_10036770_v61 *)eax)->f_3c >> 0x1fu) == 0u)
    {
        eax = ((struct o_10036770_v61 *)eax)->f_3c >> 0x1fu;
        goto L_100367ba;
    }
    eax = ((struct o_10036770_v61 *)eax)->f_3c >> 0x1fu;
E_100367b6:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100367ba:;
E_100367ba:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_IsFinished(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CYySoundElem_IsFinished(((a0) == 0x1003677du ? 1u : (a0) == 0x10036783u ? 2u : (a0) == 0x10036787u ? 3u : (a0) == 0x1003678bu ? 4u : (a0) == 0x1003678du ? 5u : (a0) == 0x10036798u ? 6u : (a0) == 0x1003679cu ? 7u : (a0) == 0x100367a6u ? 8u : (a0) == 0x100367acu ? 9u : (a0) == 0x100367b6u ? 10u : (a0) == 0x100367bau ? 11u : 0u), (struct o_10036770_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10036770_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

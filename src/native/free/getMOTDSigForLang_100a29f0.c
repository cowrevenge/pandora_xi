/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a29f0 */
#define XI_TYPED
#include "getMOTDSigForLang_100a29f0.h"

uintptr_t getMOTDSigForLang(uint32_t pnx_entry, struct o_100a29f0_1 *self, uintptr_t in_eax, uintptr_t in_esi, struct o_100a29f0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((struct o_100a29f0_1 *)(*out_ecx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100a29fa;
        case 2:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100a2a01;
        case 3:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100a2a05;
        case 4:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100a2a0c;
        case 5:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100a2a15;
        default:
            break;
    }
    if (self->f_48 != 0)
    {
        eax = (uintptr_t)self->f_48;
    E_100a29fa:;
        if (((struct o_100a29f0_v11 *)eax)->f_1 == 0u)
        {
        E_100a2a01:;
            ((struct o_100a29f0_v11 *)eax)->f_1 = (uint8_t)0xffu;
        }
    }
E_100a2a05:;
    if (self->f_54 == 0)
    {
        eax = self->f_54;
    }
    else
    {
        eax = self->f_54;
    E_100a2a0c:;
        t1 = (uintptr_t)self->f_48;
        reg_eax = eax;
        t2 = XI_CALL_AT(-4, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 1u, (uintptr_t)t1);
        eax = t2;
    }
E_100a2a15:;
    self->f_58_1 = (uint8_t)0xeu;
    *out_esi = in_esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define getMOTDSigForLang(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) getMOTDSigForLang(((a0) == 0x100a29fau ? 1u : (a0) == 0x100a2a01u ? 2u : (a0) == 0x100a2a05u ? 3u : (a0) == 0x100a2a0cu ? 4u : (a0) == 0x100a2a15u ? 5u : 0u), (struct o_100a29f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100a29f0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

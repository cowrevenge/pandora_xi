/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234110 */
#define XI_TYPED
#include "menu_guide01_OnInitialUpdatePrimitive_10234110.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "menu_abisortw_fn_10221ef0_10221ef0.h"

uintptr_t menu_guide01_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_10234110_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_10234110_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10234118;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10234129;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10234132;
        default:
            break;
    }
E_10234110:;
    t1 = (XI_AT(-8) menu_abisortw_fn_10221ef0(0u, (struct o_10221ef0_1 *)self, eax, in_edx, in_esi, eax, (struct o_10221ef0_1 *)in_esi, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10234118:;
    self->f_64 = 0u;
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
    E_10234129:;
        *out_eax = eax;
        *out_edx = edx;
        t3 = ((XI_AT(-68) CTkHelp_SetHelpString(ecx, 0u, 2u, out_ecx, out_edx)), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_10234132:;
    self->f_68_1 = (uint8_t)0u;
    *out_esi = (uint32_t)in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_guide01_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_guide01_OnInitialUpdatePrimitive(((a0) == 0x10234118u ? 1u : (a0) == 0x10234129u ? 2u : (a0) == 0x10234132u ? 3u : 0u), (struct o_10234110_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10234110_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102326a0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnInitialUpdatePrimitive_102326a0.h"
#include "MenuPanelsSubD_OnInitialUpdatePrimitive_step_send_0x117_unity_quest_100871a0.h"
#include "menu_abisortw_fn_10221ef0_10221ef0.h"

uintptr_t MenuPanelsSubD_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_10221ef0_1 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_102326a5;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_102326ac;
        default:
            break;
    }
    t1 = (XI_AT(-4) menu_abisortw_fn_10221ef0(0u, self, (*out_eax), in_edx, reg_esi, (*out_eax), (struct o_10221ef0_1 *)reg_esi, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102326a5:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = MenuPanelsSubD_OnInitialUpdatePrimitive_step_send_0x117_unity_quest(0u, (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102326ac:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) MenuPanelsSubD_OnInitialUpdatePrimitive(((a0) == 0x102326a5u ? 1u : (a0) == 0x102326acu ? 2u : 0u), (struct o_10221ef0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

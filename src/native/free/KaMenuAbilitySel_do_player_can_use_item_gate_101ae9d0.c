/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae9d0 */
#define XI_TYPED
#include "KaMenuAbilitySel_do_player_can_use_item_gate_101ae9d0.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t KaMenuAbilitySel_do_player_can_use_item_gate(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101ae9ed;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    (XI_AT(-16) menu_abisortw_fn_10222b90(0x14u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return 1u;
L_101ae9ed:;
    *out_edx = edx;
    (XI_AT(-16) menu_abisortw_fn_10222b90(3u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_do_player_can_use_item_gate(a0, a1, a2, a3, a4) (XI_SP(a2) KaMenuAbilitySel_do_player_can_use_item_gate((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

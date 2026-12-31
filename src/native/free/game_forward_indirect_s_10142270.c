/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142270 */
#define XI_TYPED
#include "game_forward_indirect_s_10142270.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"

void game_forward_indirect_s(uintptr_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(0) BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(in_eax, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_forward_indirect_s(a0, a1, a2) (XI_SP(a2) game_forward_indirect_s((uintptr_t)(uintptr_t)(a0), (a1)))

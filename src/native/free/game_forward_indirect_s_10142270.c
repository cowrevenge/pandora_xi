/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142270 */
#define XI_TYPED
#include "game_forward_indirect_s_10142270.h"

/* not converted yet: BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#ifdef XI_STACK
#define BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a2) (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2))
#else
#define BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a2) (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#endif
#else
extern void BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t *);
#define BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
void game_forward_indirect_s(uintptr_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(0, in_eax, &pnx_callee_edx);
    return;
    return;
}

#undef BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_forward_indirect_s(a0, a1, a2) (XI_SP(a2) game_forward_indirect_s((uintptr_t)(uintptr_t)(a0), (a1)))

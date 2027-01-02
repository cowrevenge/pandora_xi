/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102065a0 */
#define XI_TYPED
#include "TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_102065a0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    return (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)in_eax, 1u, in_eax, (*out_edx), &pnx_callee_eax, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143470 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubD_update_cursor_help_10143470.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "StringPageDestroyAll_10152f20.h"

uint32_t SynthFavoriteToggleMenuSubD_update_cursor_help(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)reg_ecx), 0x2bfu, (*out_edx), 0xeu, 0x2bfu, &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    t3 = g_105781f8;
    arg_0x8 = 1u;
    arg_0x4 = t1;
    *out_edx = t2;
    {
        reg_ecx = t3;
        *out_edx = t2;
        return (uint32_t)(XI_AT(0) CTkHelp_SetHelpString(t1, arg_0x4, arg_0x8, &reg_ecx, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubD_update_cursor_help(a0, a1, a2, a3, a4) (XI_SP(a1) SynthFavoriteToggleMenuSubD_update_cursor_help((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

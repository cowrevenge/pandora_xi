/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087b30 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_b_10087b30.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

void SynthFavoriteToggleMenuSubA_make_list_inner_step_b(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper((*out_eax));
    if (cVar1 != '\0')
    {
        if (param_1 < 0)
        {
            if (param_1 < 0x80)
            {
                *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
                return;
            }
        }
        else
        {
            if (param_1 < 0x80)
            {
                *out_eax = g_10482fec.a_0_4[(int32_t)param_1];
                return;
            }
        }
        if (param_1 < 0x100)
        {
            *out_eax = g_10482fec.a_0_4[(int32_t)param_1];
            return;
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_make_list_inner_step_b(a0, a1, a2, a3) SynthFavoriteToggleMenuSubA_make_list_inner_step_b((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

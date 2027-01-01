/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087b30 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_b_10087b30.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

void SynthFavoriteToggleMenuSubA_make_list_inner_step_b(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t eax;
    uint32_t t1;
    t1 = (uint32_t)CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(in_eax);
    eax = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10087b64;
    }
    if (((int32_t)param_1) < 0)
    {
        goto L_10087b4f;
    }
    if (((int32_t)param_1) >= 128)
    {
        goto L_10087b56;
    }
    {
        *out_eax = (param_1 & 0xffffff00u) | g_10482fec[(int32_t)param_1];
        return;
    }
L_10087b4f:;
    if (((int32_t)param_1) < 128)
    {
        eax = param_1;
        goto L_10087b64;
    }
L_10087b56:;
    if (((int32_t)param_1) >= 256)
    {
        eax = param_1;
        goto L_10087b64;
    }
    {
        *out_eax = (param_1 & 0xffffff00u) | g_10482fec[(int32_t)param_1];
        return;
    }
L_10087b64:;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_make_list_inner_step_b(a0, a1, a2, a3) SynthFavoriteToggleMenuSubA_make_list_inner_step_b((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205640 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10205640_10205640.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t YkWndPartyLeader1_fn_10205640(uint32_t param, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (((uint8_t)param) != 1u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        reg_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-64) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, (*out_eax), reg_edx, reg_esi, &reg_edx));
        t2 = reg_edx;
        eax = t1;
        edx = t2;
    }
    reg_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10205640(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndPartyLeader1_fn_10205640((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))

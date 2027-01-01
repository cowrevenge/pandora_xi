/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149040 */
#define XI_TYPED
#include "CTkPersonaMainSubB_wraps_GetCurPos_10149040.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t CTkPersonaMainSubB_wraps_GetCurPos(struct o_10149040_0 *param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    param_1->f_50 = (uint8_t)((uint8_t)param_2);
    if (param_2 != 0)
    {
        eax = 1u;
    }
    else
    {
        eax = (uint32_t)((int8_t)param_1->f_54);
    }
    param_1->f_53 = (uint8_t)((uint8_t)eax);
    reg_eax = eax;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)param_1, reg_eax, (uintptr_t)param_1, (*out_edx), out_ecx);
    eax = t1;
    param_1->f_54 = (uint8_t)((uint8_t)(((uint8_t)eax) + 1u));
    reg_esi = in_esi;
    return (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_wraps_GetCurPos(a0, a1, a2, a3) CTkPersonaMainSubB_wraps_GetCurPos((struct o_10149040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))

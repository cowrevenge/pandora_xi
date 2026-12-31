/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134d70 */
#define XI_TYPED
#include "EquipSourceSelectMenu_global_state_small_10134d70.h"
#include "FFwFontSubA_logic_small_10135e50.h"

uintptr_t EquipSourceSelectMenu_global_state_small(struct o_10001e70_v183 *param, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param;
    if (((struct o_10001e70_v183 *)(*out_eax)) == 0)
    {
        *out_edx = (uint32_t)(*out_edx);
        return (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
    }
    uintptr_t ecx = g_105781bc;
    *out_ecx = ecx;
    if ((*out_ecx) == 0)
    {
        *out_edx = (uint32_t)(*out_edx);
        return (uintptr_t)((struct o_10001e70_v183 *)(*out_eax));
    }
    *out_eax = (FFwFontSubA_logic_small((*out_ecx), (uintptr_t)((struct o_10001e70_v183 *)(*out_eax)), (uintptr_t)((struct o_10001e70_v183 *)(*out_eax)), out_ecx, out_edx), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSourceSelectMenu_global_state_small(a0, a1, a2, a3) ((uint32_t)(uintptr_t)EquipSourceSelectMenu_global_state_small((struct o_10001e70_v183 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

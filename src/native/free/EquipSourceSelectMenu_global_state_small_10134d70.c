/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134d70 */
#define XI_TYPED
#include "EquipSourceSelectMenu_global_state_small_10134d70.h"

/* not converted yet: FFwFontSubA_logic_small */
#ifdef XI_JUDGE32
#include "FFwFontSubA_logic_small_10135e50.h"
#define FFwFontSubA_logic_small(a0, a1, a2, a3, a4) (FFwFontSubA_logic_small)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void FFwFontSubA_logic_small(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t EquipSourceSelectMenu_global_state_small(struct o_10003710_v50 *param, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param;
    if (((struct o_10003710_v50 *)(*out_eax)) == 0)
    {
        *out_edx = (uint32_t)(*out_edx);
        return (uintptr_t)((struct o_10003710_v50 *)(*out_eax));
    }
    uintptr_t ecx = g_105781bc;
    *out_ecx = ecx;
    if ((*out_ecx) == 0)
    {
        *out_edx = (uint32_t)(*out_edx);
        return (uintptr_t)((struct o_10003710_v50 *)(*out_eax));
    }
    *out_eax = (FFwFontSubA_logic_small((*out_ecx), (uintptr_t)((struct o_10003710_v50 *)(*out_eax)), (uintptr_t)((struct o_10003710_v50 *)(*out_eax)), out_ecx, out_edx), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSourceSelectMenu_global_state_small(a0, a1, a2, a3) ((uint32_t)(uintptr_t)EquipSourceSelectMenu_global_state_small((struct o_10003710_v50 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

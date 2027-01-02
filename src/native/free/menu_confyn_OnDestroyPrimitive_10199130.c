/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199130 */
#define XI_TYPED
#include "menu_confyn_OnDestroyPrimitive_10199130.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t menu_confyn_OnDestroyPrimitive(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 0u, reg_eax, (*out_edx), reg_esi, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_confyn_OnDestroyPrimitive(a0, a1, a2, a3) (XI_SP(a1) menu_confyn_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

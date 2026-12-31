/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102303b0 */
#define XI_TYPED
#include "MenuPanels_Reset_wrapper_102303b0.h"

/* not converted yet: MenuPanels_Reset */
#ifdef XI_JUDGE32
#include "MenuPanels_Reset_10230410.h"
#define MenuPanels_Reset(a0, a1) (MenuPanels_Reset)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void MenuPanels_Reset(uintptr_t, uintptr_t *);
#endif
void MenuPanels_Reset_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    ((struct o_102303b0_0 *)param_1)->f_4 = 0;
    ((struct o_102303b0_0 *)param_1)->f_8_2 = (uint16_t)0;
    ((struct o_102303b0_0 *)param_1)->f_a_2 = (uint16_t)0;
    ((struct o_102303b0_0 *)param_1)->f_1b_1 = (uint8_t)0;
    ((struct o_102303b0_0 *)param_1)->f_1c_2 = (uint16_t)0;
    ((struct o_102303b0_0 *)param_1)->f_1e_1 = (uint8_t)0;
    ((struct o_102303b0_0 *)param_1)->f_1f_1 = (uint8_t)0;
    ((struct o_102303b0_0 *)param_1)->f_0 = (uintptr_t)c_1033c718;
    (MenuPanels_Reset(param_1, &pnx_callee_ebx), 0u);
    *out_eax = param_1;
    return;
}

#undef MenuPanels_Reset

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_Reset_wrapper(a0, a1, a2) MenuPanels_Reset_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

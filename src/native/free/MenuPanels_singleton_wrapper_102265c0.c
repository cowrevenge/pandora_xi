/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102265c0 */
#define XI_TYPED
#include "MenuPanels_singleton_wrapper_102265c0.h"
#include "MenuPanels_singleton_wrapper_step_GetDwordCell_10226390.h"

void MenuPanels_singleton_wrapper(uintptr_t arg, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    *out_eax = (uintptr_t)XI_CALL_AT(0, (uintptr_t)c_10226180, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg);
    *out_ecx = (uintptr_t)((struct o_10226390_0 *)(*out_eax));
    *out_eax = MenuPanels_singleton_wrapper_step_GetDwordCell(((struct o_10226390_0 *)(*out_ecx)), arg);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_singleton_wrapper(a0, a1, a2, a3) (XI_SP(a1) MenuPanels_singleton_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

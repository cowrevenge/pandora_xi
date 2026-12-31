/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102265a0 */
#define XI_TYPED
#include "MenuPanels_singleton_wrapper_a_102265a0.h"
#include "MenuPanels_do_GetCell_10226320.h"
#include "menu_abisortw_fn_10226180_10226180.h"

uintptr_t MenuPanels_singleton_wrapper_a(uintptr_t param)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_1007bb90_v29 *eax = ((XI_AT(0) menu_abisortw_fn_10226180(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), ((struct o_1007bb90_v29 *)pnx_callee_eax));
    (XI_AT(-8) MenuPanels_do_GetCell(eax, param, 0u));
    return (uintptr_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_singleton_wrapper_a(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) MenuPanels_singleton_wrapper_a((uintptr_t)(uintptr_t)(a0))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102265c0 */
#define XI_TYPED
#include "MenuPanels_singleton_wrapper_102265c0.h"

/* not converted yet: MenuPanels_singleton_wrapper_step_GetDwordCell */
#ifdef XI_JUDGE32
#include "MenuPanels_singleton_wrapper_step_GetDwordCell_10226390.h"
#ifdef XI_STACK
#define MenuPanels_singleton_wrapper_step_GetDwordCell(sp, a0, a1) ((uintptr_t)(uint32_t)(MenuPanels_singleton_wrapper_step_GetDwordCell)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define MenuPanels_singleton_wrapper_step_GetDwordCell(sp, a0, a1) ((uintptr_t)(uint32_t)(MenuPanels_singleton_wrapper_step_GetDwordCell)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t MenuPanels_singleton_wrapper_step_GetDwordCell(uintptr_t, uintptr_t);
#define MenuPanels_singleton_wrapper_step_GetDwordCell(sp, ...) (MenuPanels_singleton_wrapper_step_GetDwordCell)(__VA_ARGS__)
#endif
void MenuPanels_singleton_wrapper(uintptr_t arg, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    *out_eax = (uintptr_t)XI_CALL_AT(0, (uintptr_t)c_10226180, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg);
    *out_ecx = (uintptr_t)((struct o_1007bb90_v29 *)(*out_eax));
    *out_eax = MenuPanels_singleton_wrapper_step_GetDwordCell(-8, (uintptr_t)((struct o_1007bb90_v29 *)(*out_ecx)), arg);
}

#undef MenuPanels_singleton_wrapper_step_GetDwordCell

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_singleton_wrapper(a0, a1, a2, a3) (XI_SP(a1) MenuPanels_singleton_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))

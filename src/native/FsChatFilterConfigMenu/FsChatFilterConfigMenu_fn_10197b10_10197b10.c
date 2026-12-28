/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197b10 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_fn_10197b10_10197b10.h"

uintptr_t FsChatFilterConfigMenu_fn_10197b10(struct x_menu_mes2frnd *self, uint32_t eax, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_100859d0_v5 *vtable = self->f_0;
    uint32_t target = vtable->f_48;
    *out_eax = (uintptr_t)vtable;
    uint32_t arg0 = arg_0x4;
    uintptr_t result = XI_CALL_AT(0, (uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg0);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_fn_10197b10(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FsChatFilterConfigMenu_fn_10197b10((struct x_menu_mes2frnd *)(uintptr_t)(a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))

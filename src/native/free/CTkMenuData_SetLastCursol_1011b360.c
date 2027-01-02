/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b360 */
#define XI_TYPED
#include "CTkMenuData_SetLastCursol_1011b360.h"

uintptr_t CTkMenuData_SetLastCursol(struct o_10117520_v541 *self, uint32_t arg_sp4, uint32_t arg_sp8, uintptr_t entry_eax, uint32_t entry_edx, uintptr_t *out_edx)
{
    self->f_1c = (uint16_t)((uint16_t)arg_sp8);
    self->f_1a = (uint16_t)((uint16_t)arg_sp4);
    *out_edx = (entry_edx & 0xFFFF0000u) | ((uint16_t)arg_sp4);
    return ((uint32_t)entry_eax & 0xFFFF0000u) | ((uint16_t)arg_sp8);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_SetLastCursol(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CTkMenuData_SetLastCursol((struct o_10117520_v541 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5)))

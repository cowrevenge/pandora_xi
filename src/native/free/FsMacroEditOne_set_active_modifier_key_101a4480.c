/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4480 */
#define XI_TYPED
#include "FsMacroEditOne_set_active_modifier_key_101a4480.h"

uintptr_t FsMacroEditOne_set_active_modifier_key(struct o_101a4480_0 *self, uintptr_t arg1, uintptr_t in_eax)
{
    uint32_t eax;
    if (self->f_c != 1u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_c;
        goto L_101a4496;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_c;
    self->f_d = (uint8_t)((uint8_t)arg1);
    return 1u;
L_101a4496:;
    if (((uint8_t)eax) == 2u)
    {
        self->f_e = (uint8_t)((uint8_t)arg1);
    }
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditOne_set_active_modifier_key(a0, a1, a2) ((uint32_t)(uintptr_t)FsMacroEditOne_set_active_modifier_key((struct o_101a4480_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))

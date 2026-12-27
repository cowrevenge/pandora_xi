/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a44b0 */
#define XI_TYPED
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"

void FsMacroEditOne_get_active_modifier_key(struct o_101a4480_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_c == '\x01')
    {
        *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)param_1->f_d) & 0xffu))));
        return;
    }
    if (param_1->f_c == '\x02')
    {
        *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)param_1->f_e) & 0xffu))));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditOne_get_active_modifier_key(a0, a1) FsMacroEditOne_get_active_modifier_key((struct o_101a4480_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

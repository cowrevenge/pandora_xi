/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a32e0 */
#define XI_TYPED
#include "FsMacroController_setMacroPalettes_101a32e0.h"

void FsMacroController_setMacroPalettes(struct o_101a32b0_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_c == '\x01')
    {
        *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_e) & 0xffu))));
        return;
    }
    if (param_1->f_c == '\x02')
    {
        *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_f) & 0xffu))));
        return;
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroController_setMacroPalettes(a0, a1) FsMacroController_setMacroPalettes((struct o_101a32b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

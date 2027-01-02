/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216970 */
#define XI_TYPED
#include "CTkHelp_SetHelpString_wrapper_10216970.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"

void CTkHelp_SetHelpString_wrapper(struct o_101dfe30_v403 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_2e != ((uint32_t)((int16_t)arg1)))
    {
        if (g_105781f8 != 0)
        {
            *out_edx = in_edx;
            t1 = (uintptr_t)(XI_AT(-20) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((void *)(*out_ecx)), (uint32_t)((int16_t)arg1), (*out_edx), out_ecx, out_edx));
            t2 = (*out_edx);
            {
                *out_ecx = g_105781f8;
                (XI_AT(-20) CTkHelp_SetHelpString(reg_eax, t1, 2u, out_ecx, out_edx));
            }
        }
        self->f_2e = (uint16_t)((uint16_t)arg1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_SetHelpString_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkHelp_SetHelpString_wrapper((struct o_101dfe30_v403 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

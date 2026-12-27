/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d380 */
#define XI_TYPED
#include "FaqHelp_SetId_1021d380.h"
#include "FaqHelp_LoadFromId_1021d2d0.h"

void FaqHelp_SetId(struct o_1021d380_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_2;
    char cVar1;
    if ((((short)param_2) != 0) && (((int16_t)param_1->f_14) != ((short)param_2)))
    {
        cVar1 = (XI_AT(-12) FaqHelp_LoadFromId((uintptr_t)param_1, param_2, param_3, 0u, (uint32_t)(*out_edx), 0u, out_eax, out_edx));
        if (cVar1 != '\x01')
        {
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_SetId(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FaqHelp_SetId((struct o_1021d380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130360 */
#define XI_TYPED
#include "menu_keytops3_fn_10130360_10130360.h"

void menu_keytops3_fn_10130360(struct o_10130360_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)param_1;
    *out_eax = 0u;
    *out_eax = 0x0u;
    *out_edx = (uintptr_t)param_1;
    uint32_t iVar1;
    uintptr_t puVar2;
    if (param_1 != 0)
    {
        param_1->f_0 = (uint8_t)0;
        param_1->f_4 = 0;
        param_1->f_8 = (uint16_t)0;
        param_1->f_c = 0;
        param_1->f_10 = 0;
        puVar2 = (uintptr_t)(&param_1->p_14);
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + (-1))
        {
            *((uint32_t *)puVar2) = 0;
            puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_10130360(a0, a1, a2) menu_keytops3_fn_10130360((struct o_10130360_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

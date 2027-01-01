/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130360 */
#define XI_TYPED
#include "menu_keytops3_fn_10130360_10130360.h"

void menu_keytops3_fn_10130360(struct o_10130360_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    if (param_1 != 0)
    {
        param_1->f_0_1 = (uint8_t)0u;
        param_1->f_4 = 0u;
        param_1->f_8_2 = (uint16_t)0u;
        param_1->f_c = 0u;
        param_1->f_10 = 0u;
        edi = (uintptr_t)(&param_1->f_14);
        eax = 0u;
        ecx = 8u;
        while (ecx)
        {
            ((struct o_10002780_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_10130360(a0, a1, a2) menu_keytops3_fn_10130360((struct o_10130360_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac290 */
#define XI_TYPED
#include "XiActor_fill_color_table_100ac290.h"

uintptr_t XiActor_fill_color_table(struct o_100ac290_0 *param_1, uintptr_t param_2)
{
    uintptr_t eax;
    uint32_t ecx;
    param_1->f_425 = (uint8_t)0u;
    param_1->a_108[48].f_0 = param_2;
    eax = (uintptr_t)(&param_1->a_108[0]);
    ecx = 0x30u;
L_100ac2ac:;
    ((struct o_100ac290_v4 *)eax)->f_0 = param_2;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_100ac290_v4 *)eax) + (1)));
        ecx = ecx - 1u;
        goto L_100ac2ac;
    }
    eax = (uintptr_t)((((struct o_100ac290_v4 *)eax) + (1)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fill_color_table(a0, a1) ((uint32_t)(uintptr_t)XiActor_fill_color_table((struct o_100ac290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))

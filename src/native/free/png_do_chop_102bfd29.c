/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bfd29 */
#define XI_TYPED
#include "png_do_chop_102bfd29.h"

void png_do_chop(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_1;
    uint32_t iVar1;
    uintptr_t puVar2;
    if (((struct o_102bfa9f_6 *)param_1)->f_9 == '\x10')
    {
        iVar1 = ((uint32_t)((struct o_102bfa9f_6 *)param_1)->f_a) * ((struct o_102bfa9f_6 *)param_1)->f_0;
        if (iVar1 != 0)
        {
            puVar2 = (uintptr_t)((struct x_menu_conf1 *)param_2);
            do
            {
                *((uint8_t *)puVar2) = (uint8_t)((struct o_10138910_v1 *)param_2)->f_0;
                param_2 = (uintptr_t)((((struct o_10138910_v1 *)param_2) + (1)));
                puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (1));
                iVar1 = iVar1 + (-1);
            }
            while (iVar1 != 0);
        }
        ((struct o_102bfa9f_6 *)param_1)->f_9 = (uint8_t)8;
        ((struct o_102bfa9f_6 *)param_1)->f_b = (uint8_t)(((struct o_102bfa9f_6 *)param_1)->f_a << 3);
        ((struct o_102bfa9f_6 *)param_1)->f_4 = (uint32_t)(((uint32_t)((struct o_102bfa9f_6 *)param_1)->f_a) * ((struct o_102bfa9f_6 *)param_1)->f_0);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_chop(a0, a1, a2) png_do_chop((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

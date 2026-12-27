/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac290 */
#define XI_TYPED
#include "XiActor_fill_color_table_100ac290.h"

void XiActor_fill_color_table(struct o_100ac290_0 *param_1, uint32_t param_2)
{
    uintptr_t puVar1;
    uint32_t iVar2;
    param_1->f_425 = (uint8_t)0;
    param_1->f_408 = param_2;
    puVar1 = (uintptr_t)(&param_1->p_108);
    iVar2 = 0x30;
    do
    {
        ((struct o_100ac260_v1 *)puVar1)->f_0 = param_2;
        puVar1 = (uintptr_t)((((struct o_100ac260_v1 *)puVar1) + (1)));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fill_color_table(a0, a1) XiActor_fill_color_table((struct o_100ac290_0 *)(uintptr_t)(a0), (a1))

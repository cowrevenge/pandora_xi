/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b260 */
#define XI_TYPED
#include "menu_miss00_fn_1022b260_1022b260.h"

void menu_miss00_fn_1022b260(void)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)(&g_106671e0);
    for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        ((struct o_1022b260_v2 *)puVar2)->f_0_4 = 0;
        puVar2 = (uintptr_t)(((unsigned char *)&((struct o_1022b260_v2 *)puVar2)->f_0_4 + 1));
    }
    ((struct o_1022b260_v2 *)puVar2)->f_0_2 = (uint16_t)0;
    return;
}

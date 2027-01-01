/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b260 */
#define XI_TYPED
#include "menu_miss00_fn_1022b260_1022b260.h"

uint32_t menu_miss00_fn_1022b260(void)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&g_106671e0);
    eax = 0u;
    ecx = 0x200u;
    while (ecx)
    {
        ((struct o_10015cb0_v964 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10015cb0_v964 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    return eax;
}

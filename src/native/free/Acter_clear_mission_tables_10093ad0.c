/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093ad0 */
#define XI_TYPED
#include "Acter_clear_mission_tables_10093ad0.h"

void Acter_clear_mission_tables(void)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(g_1047feb8);
    eax = 0u;
    ecx = 0x182u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    return;
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093b30 */
#define XI_TYPED
#include "Acter_ClearGlobalBlock71_10093b30.h"

void Acter_ClearGlobalBlock71(void)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&g_10482f98);
    eax = 0u;
    ecx = 0x71u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    return;
}

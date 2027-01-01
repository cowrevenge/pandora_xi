/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aece0 */
#define XI_TYPED
#include "event_flag_bitmap_clear_100aece0.h"

uint32_t event_flag_bitmap_clear(void)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&g_10487fe0);
    eax = 0u;
    ecx = 0x48u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    g_104886f0 = 0x78u;
    return eax;
}

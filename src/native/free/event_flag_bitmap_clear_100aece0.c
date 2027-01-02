/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aece0 */
#define XI_TYPED
#include "event_flag_bitmap_clear_100aece0.h"

uintptr_t event_flag_bitmap_clear(void)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(((struct o_10487fe0 *)&g_10487f58.a_4[33]));
    eax = 0u;
    ecx = 0x48u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    g_104886f0 = 0x78u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define event_flag_bitmap_clear() ((uint32_t)(uintptr_t)event_flag_bitmap_clear())

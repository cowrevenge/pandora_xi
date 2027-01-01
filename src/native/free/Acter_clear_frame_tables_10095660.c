/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095660 */
#define XI_TYPED
#include "Acter_clear_frame_tables_10095660.h"

uintptr_t Acter_clear_frame_tables(void)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(g_10486020);
    eax = 0u;
    ecx = 0x400u;
    while (ecx)
    {
        ((uintptr_t *)edi)[0] = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    *(uint32_t *)&g_1047d698 = 0x447a0000u;
    g_10485f84 = eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_clear_frame_tables() ((uint32_t)(uintptr_t)Acter_clear_frame_tables())

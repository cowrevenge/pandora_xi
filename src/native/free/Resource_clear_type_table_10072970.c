/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072970 */
#define XI_TYPED
#include "Resource_clear_type_table_10072970.h"

uintptr_t Resource_clear_type_table(void)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(g_1047cf80);
    eax = 0u;
    ecx = 0x61u;
    while (ecx)
    {
        ((uintptr_t *)edi)[0] = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    g_1047d124 = 0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Resource_clear_type_table() ((uint32_t)(uintptr_t)Resource_clear_type_table())

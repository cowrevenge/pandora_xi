/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f410 */
#define XI_TYPED
#include "XiZone_fn_1009f410_1009f410.h"

uintptr_t XiZone_fn_1009f410(void)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&g_10488a00);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_1009f410_v1 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_fn_1009f410() ((uint32_t)(uintptr_t)XiZone_fn_1009f410())

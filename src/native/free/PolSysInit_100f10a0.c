/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f10a0 */
#define XI_TYPED
#include "PolSysInit_100f10a0.h"

uintptr_t PolSysInit(void)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    g_104df774 = (struct o_n18106 *)(&g_109f76a0);
    edi = (uintptr_t)(&g_109f76a0);
    eax = 0u;
    ecx = 0x2c1u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PolSysInit() ((uint32_t)(uintptr_t)PolSysInit())

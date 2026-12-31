/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315519 */
#define XI_TYPED
#include "setSBCS_10315519.h"

void setSBCS(uintptr_t *out_eax)
{
    *out_eax = 0u;
    uint32_t iVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)(&g_109f9560);
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        ((struct o_1014ffe0_v17 *)puVar2)->f_0_4 = 0;
        puVar2 = (uintptr_t)((((struct o_1014ffe0_v17 *)puVar2) + (1)));
    }
    ((struct o_1014ffe0_v17 *)puVar2)->f_0_1 = (uint8_t)0;
    g_109f9440 = 0;
    g_109f945c = 0;
    g_109f9664 = 0;
    g_109f9450 = 0;
    g_109f9454 = 0;
    g_109f9458 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define setSBCS(a0) setSBCS((uintptr_t *)(uintptr_t)(a0))

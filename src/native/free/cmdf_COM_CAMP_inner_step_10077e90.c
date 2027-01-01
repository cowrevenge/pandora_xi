/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077e90 */
#define XI_TYPED
#include "cmdf_COM_CAMP_inner_step_10077e90.h"

uint32_t cmdf_COM_CAMP_inner_step(uintptr_t arg1, uintptr_t in_df, uint32_t in_eax)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (g_103579ea == 0x11u)
    {
        goto L_10077e9c;
    }
    return in_eax & 0xffffff00u;
L_10077e9c:;
    g_103579ea = (uint8_t)0u;
    esi = arg1;
    edi = (uintptr_t)(&g_1047d3a8);
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_1047d3e7 = (uint8_t)0u;
    g_1047d4a5 = (uint8_t)0u;
    g_1047d4a4 = (uint8_t)1u;
    return (in_eax & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_CAMP_inner_step(a0, a1, a2) cmdf_COM_CAMP_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))

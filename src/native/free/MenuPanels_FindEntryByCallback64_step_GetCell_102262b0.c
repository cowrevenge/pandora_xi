/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102262b0 */
#define XI_TYPED
#include "MenuPanels_FindEntryByCallback64_step_GetCell_102262b0.h"
#include "DmsgText_GetCell_102578d0.h"

uintptr_t MenuPanels_FindEntryByCallback64_step_GetCell(struct o_10076ff0_v2238 *self, uintptr_t arg1, uintptr_t in_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t zf;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
        goto L_102262d3;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = g_10456a28;
    if (eax == 2u)
    {
        goto L_102262cc;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_102262d6;
    }
L_102262cc:;
    eax = 1u;
L_102262d8:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 2:
            goto L_102262df;
        case 1:
            ;
        case 3:
            goto L_102262ee;
        default:
            XI_TRAP(0x2262d8u, "switch");
    }
    return 0;
L_102262d3:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_102262d6:;
    if (!cf && !zf)
    {
        goto L_102262fd;
    }
    goto L_102262d8;
L_102262df:;
    t3 = DmsgText_GetCell(0u, self, arg1, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return t3;
L_102262ee:;
    t2 = DmsgText_GetCell(0u, self, arg1, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return t2;
L_102262fd:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_FindEntryByCallback64_step_GetCell(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MenuPanels_FindEntryByCallback64_step_GetCell((struct o_10076ff0_v2238 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))

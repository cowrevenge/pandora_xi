/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102023b0 */
#define XI_TYPED
#include "YkPartyListBase_GetStateColor_102023b0.h"
#include "NetCellFont_GetNthEntryBytePair_1011fb00.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkPartyListBase_GetStateColor(uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    uint32_t ecx;
    struct o_n22481 **t1;
    t1 = (get_font_by_index(0xdu, &pnx_callee_eax), ((struct o_n22481 **)pnx_callee_eax));
    if (((struct o_102023b0_0 *)arg1)->f_30 >= 0x19u)
    {
        eax = (uintptr_t)t1;
        ecx = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_102023b0_0 *)arg1)->f_30;
        goto L_102023dc;
    }
    eax = (uintptr_t)t1;
    return (XI_AT(-12) NetCellFont_GetNthEntryBytePair((struct o_1011e2f0_0 *)(*((struct o_n22481 **)eax))->a_0[3], 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
L_102023dc:;
    if (((uint8_t)ecx) >= 0x32u)
    {
        goto L_102023f7;
    }
    return (XI_AT(-12) NetCellFont_GetNthEntryBytePair((struct o_1011e2f0_0 *)(*((struct o_n22481 **)eax))->a_0[2], 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
L_102023f7:;
    return (XI_AT(-12) NetCellFont_GetNthEntryBytePair((struct o_1011e2f0_0 *)(*((struct o_n22481 **)eax))->a_0[(int32_t)(((uint8_t)ecx) < 0x4bu)], 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_GetStateColor(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) YkPartyListBase_GetStateColor((uintptr_t)(uintptr_t)(a0))))

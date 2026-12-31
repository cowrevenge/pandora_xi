/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102023b0 */
#define XI_TYPED
#include "YkPartyListBase_GetStateColor_102023b0.h"

/* not converted yet: NetCellFont_GetNthEntryBytePair */
#ifdef XI_JUDGE32
#include "NetCellFont_GetNthEntryBytePair_1011fb00.h"
#ifdef XI_STACK
#define NetCellFont_GetNthEntryBytePair(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(NetCellFont_GetNthEntryBytePair)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define NetCellFont_GetNthEntryBytePair(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(NetCellFont_GetNthEntryBytePair)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t NetCellFont_GetNthEntryBytePair(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define NetCellFont_GetNthEntryBytePair(sp, ...) (NetCellFont_GetNthEntryBytePair)(__VA_ARGS__)
#endif
/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uintptr_t YkPartyListBase_GetStateColor(uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    uint32_t ecx;
    struct o_n18488 **t1;
    t1 = (get_font_by_index(0xdu, &pnx_callee_eax), ((struct o_n18488 **)pnx_callee_eax));
    if (((struct o_102023b0_0 *)arg1)->f_30_1 >= 0x19u)
    {
        eax = (uintptr_t)t1;
        ecx = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_102023b0_0 *)arg1)->f_30_1;
        goto L_102023dc;
    }
    eax = (uintptr_t)t1;
    return NetCellFont_GetNthEntryBytePair(-12, (*((struct o_n18488 **)eax))->a_0[3], 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
L_102023dc:;
    if (((uint8_t)ecx) >= 0x32u)
    {
        goto L_102023f7;
    }
    return NetCellFont_GetNthEntryBytePair(-12, (*((struct o_n18488 **)eax))->a_0[2], 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
L_102023f7:;
    return NetCellFont_GetNthEntryBytePair(-12, (*((struct o_n18488 **)eax))->a_0[(int32_t)(((uint8_t)ecx) < 0x4bu)], 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
}

#undef NetCellFont_GetNthEntryBytePair
#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_GetStateColor(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) YkPartyListBase_GetStateColor((uintptr_t)(uintptr_t)(a0))))

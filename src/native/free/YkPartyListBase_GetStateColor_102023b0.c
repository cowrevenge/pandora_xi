/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102023b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_GetStateColor_102023b0.h"
#include "NetCellFont_GetNthEntryBytePair_1011fb00.h"
#include "get_font_by_index_101c8c30.h"

void YkPartyListBase_GetStateColor(uint32_t arg1)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (get_font_by_index(0xdu, &pnx_callee_eax), 0u);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (48)) >= 0x19u)
    {
        eax = t1;
        ecx = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (48));
        goto L_102023dc;
    }
    eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    NetCellFont_GetNthEntryBytePair(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12))), 0u, 0u, eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12))), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return;
L_102023dc: ;
    if ((uint8_t)ecx >= 0x32u) goto L_102023f7;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    NetCellFont_GetNthEntryBytePair(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0u, 0u, eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return;
L_102023f7: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    NetCellFont_GetNthEntryBytePair(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + ((uint8_t)ecx < 0x4bu) * 4u))), 0u, 0u, eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + ((uint8_t)ecx < 0x4bu) * 4u))), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return;
}

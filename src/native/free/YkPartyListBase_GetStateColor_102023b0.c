/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102023b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_GetStateColor_102023b0.h"
#include "NetCellFont_GetNthEntryBytePair_1011fb00.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkPartyListBase_GetStateColor(uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t t1;
    t1 = (get_font_by_index(0xdu, &pnx_callee_eax), pnx_callee_eax);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (48)) >= 0x19u)
    {
        eax = t1;
        ecx = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (48));
        goto L_102023dc;
    }
    eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(NetCellFont_GetNthEntryBytePair(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12))), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
L_102023dc: ;
    if ((uint8_t)ecx >= 0x32u) goto L_102023f7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(NetCellFont_GetNthEntryBytePair(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
L_102023f7: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(NetCellFont_GetNthEntryBytePair(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + ((uint8_t)ecx < 0x4bu) * 4u))), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
}

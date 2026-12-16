/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubB_wraps_SetHelpString_101e6c60.h"
#include "CTkHelp_SetHelpString_1013a320.h"

void ConquestPointsMenuSubB_wraps_SetHelpString(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t1 = machine_edx;
    eax = arg1;
    edx = t1;
    esi = 6u;
L_101e6c80: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, 0x10663564u + eax - arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t2));
    if (esi != 1u)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t2;
        esi = esi - 1u;
        goto L_101e6c80;
    }
    return;
}

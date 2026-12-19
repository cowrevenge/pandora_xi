/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubD_wraps_SetHelpString_101e8880.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uint32_t ConquestPointsMenuSubD_wraps_SetHelpString(uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x10663644u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663644u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663644u));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 6u);
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), 0u), 0u);
        eax = 0u;
    }
    return eax;
    return eax;
}

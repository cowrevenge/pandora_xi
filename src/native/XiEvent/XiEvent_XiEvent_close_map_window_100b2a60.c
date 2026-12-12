/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"

void XiEvent_XiEvent_close_map_window(uint32_t in_eax, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    if ((XI_GLOBAL(uint32_t, 0x104896e6u)) != 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            ((uint32_t (*)(uint32_t))(uintptr_t)0x101fa420u)(1u);
        }
        XI_GLOBAL(uint32_t, 0x104882b4u) = (uint8_t)(8u);
;
        XI_GLOBAL(uint32_t, 0x104896e6u) = (uint16_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x104897f6u) = (uint16_t)(0u);
;
    }
    return;
}

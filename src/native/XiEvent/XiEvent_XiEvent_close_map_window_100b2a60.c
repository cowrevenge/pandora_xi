/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"
#include "YkWndMapMain_Close_101fa420.h"

void XiEvent_XiEvent_close_map_window(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    if ((XI_GLOBAL(uint16_t, 0x104896e6u)) != 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (YkWndMapMain_Close(XI_CAST(unsigned char *, ecx), 1u, (*out_edx), (pnx_esp - 0x8u), 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        }
        XI_GLOBAL(uint8_t, 0x104882b4u) = (uint8_t)(8u);
;
        XI_GLOBAL(uint16_t, 0x104896e6u) = (uint16_t)(0u);
;
        XI_GLOBAL(uint16_t, 0x104897f6u) = (uint16_t)(0u);
;
    }
    return;
}

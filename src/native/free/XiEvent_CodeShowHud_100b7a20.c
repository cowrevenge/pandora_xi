/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b7a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeShowHud_100b7a20.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"

void XiEvent_CodeShowHud(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x104e2150u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (48))), 0u, 0u, 0u), 0u);
    t3 = (*out_edx);
    (CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2154u))) + (48))), 0u, 0u, 0u), 0u);
    XI_GLOBAL(uint8_t, 0x10487fc9u) = (uint8_t)(0u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
    return;
}

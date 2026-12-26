/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102176b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_OnInitialUpdatePrimitive_102176b0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

uint32_t FaqWndMainW_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t t1;
    uint32_t t2;

    xi_st8(self + (704), (uint8_t)(1u));
    t1 = (NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x64u, 0xffffffffu, in_edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

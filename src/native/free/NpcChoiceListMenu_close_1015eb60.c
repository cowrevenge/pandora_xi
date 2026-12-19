/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015eb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NpcChoiceListMenu_close_1015eb60.h"

void NpcChoiceListMenu_close(uint32_t *sp0, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
arg_0x4 = (uint32_t)(0x103762b0u);
    pnx_gcall(0x1015e910u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg_0x4));
}

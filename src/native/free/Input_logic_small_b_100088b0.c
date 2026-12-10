/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100088b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Input_logic_small_b_100088b0.h"
#include "Cell_TestFlagBit3_101240b0.h"

uint32_t Input_logic_small_b(uint32_t arg, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
(Cell_TestFlagBit3(0x104e1c40u, arg, &pnx_callee_eax), 0u);

    /* The tail-called function leaves eax and edx; preserve both for the caller. */
    *out_edx = in_edx;
    return in_eax;
    return 0u;
}

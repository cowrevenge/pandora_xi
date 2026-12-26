/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Input_logic_small_a_10008890.h"
#include "FsKeyboard_just_10124070.h"

uint32_t Input_logic_small_a(uint32_t arg, uint32_t edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
const uint32_t result = (FsKeyboard_just(0x104e1c40u, arg, &pnx_callee_eax), pnx_callee_eax);

    /* The tail-called function leaves edx; cow_thiscall updates (*out_edx). */
    *out_edx = (*out_edx);

    return result;
    return 0u;
}

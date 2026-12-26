/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Input_logic_small_10008870.h"
#include "FsKeyboard_isCtrlDown_10124130.h"

uint32_t Input_logic_small(uint32_t arg)
{
    uint32_t pnx_callee_eax = 0u;
return (FsKeyboard_isCtrlDown(0x104E1C40u, arg, &pnx_callee_eax), pnx_callee_eax);
    return 0u;
}

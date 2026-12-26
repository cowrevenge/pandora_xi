/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100088d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Input_logic_small_c_100088d0.h"
#include "FsKeyboard_just_10124070.h"

uint32_t Input_logic_small_c(uint32_t arg, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
const uint32_t self = 0x104e1c40u;

    /* Original state at the tail jmp:
       eax = arg, ecx = self, edx unchanged from entry. */
    *out_eax = arg;
    *out_ecx = self;

    /* Tail call to the target.  The target is thiscall and ends in ret 4. */
    FsKeyboard_just(self, arg, &pnx_callee_eax);
    uint32_t result = pnx_callee_eax;
    *out_eax = pnx_callee_eax;

    /* Preserve the callee's final edx for the judge. */
    *out_edx = (*out_edx);

    return result;
    return eax;
}

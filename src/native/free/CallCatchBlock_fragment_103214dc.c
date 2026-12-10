/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103214dc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CallCatchBlock_fragment_103214dc.h"
#include "ExFilterRethrow_10321552.h"

uint32_t CallCatchBlock_fragment(uint32_t in_eax, uint32_t in_ebp)
{
    uint32_t pnx_callee_eax = 0u;
const uint32_t arg = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-20));
    (ExFilterRethrow(arg, &pnx_callee_eax), 0u);
    return in_eax;
    return 0u;
}

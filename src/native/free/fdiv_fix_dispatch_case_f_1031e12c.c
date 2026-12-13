/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031e12c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fdiv_fix_dispatch_case_f_1031e12c.h"

void fdiv_fix_dispatch_case_f(uint32_t in_eax, uint32_t in_top, uint32_t *out_top)
{
;

    *out_top = (in_top + 1u) & 7u;
    return;
}

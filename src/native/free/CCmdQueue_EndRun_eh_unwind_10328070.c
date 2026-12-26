/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_EndRun_eh_unwind_10328070.h"
#include "CCritSec_Unlock_1025e8c0.h"

uint32_t CCmdQueue_EndRun_eh_unwind(uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t *out_eax)
{
    CCritSec_Unlock(XI_CAST(unsigned char *, in_ebp - 0x10u));
    *out_eax = 0u;
    return 0u;
}

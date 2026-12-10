/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312b8d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_isctype_mb_tail_10312b8d_10312b8d.h"

uint32_t free_isctype_mb_tail_10312b8d(uint32_t arg1)
{
;

    return xi_ld16(XI_PTR(unsigned char *, arg1 * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 0x8000u;
    return 0u;
}

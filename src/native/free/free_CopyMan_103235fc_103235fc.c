/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103235fc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CopyMan_103235fc_103235fc.h"

void free_CopyMan_103235fc(uint32_t dst, uint32_t src)
{
const uint32_t off = dst - src;
    uint32_t v;

    v = xi_ld32(XI_PTR(unsigned char *, src) + (0));
    xi_st32(XI_PTR(unsigned char *, src + off), (uint32_t)(v));
    src += 4u;

    v = xi_ld32(XI_PTR(unsigned char *, src) + (0));
    xi_st32(XI_PTR(unsigned char *, src + off), (uint32_t)(v));
    src += 4u;

    v = xi_ld32(XI_PTR(unsigned char *, src) + (0));
    xi_st32(XI_PTR(unsigned char *, src + off), (uint32_t)(v));
}

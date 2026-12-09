/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e778a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFont_AddRef_102e778a.h"

uint32_t CD3DXFont_AddRef(uint32_t param)
{
const uint32_t addr = param + 4u;
    const uint32_t old = xi_ld32(XI_PTR(unsigned char *, addr) + (0));
    const uint32_t next = old + 1u;

    xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(next));
    return xi_ld32(XI_PTR(unsigned char *, addr) + (0));
    return 0u;
}

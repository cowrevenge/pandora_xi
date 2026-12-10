/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Menu_GetTableEntry_10220cf0.h"

uint32_t Menu_GetTableEntry(uint32_t arg1, uint32_t arg2)
{
return xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10666e88u + arg1 * 4u))) + (0))));
    return 0u;
}

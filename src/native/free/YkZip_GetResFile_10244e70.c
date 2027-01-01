/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_GetResFile_10244e70.h"

uint32_t YkZip_GetResFile(uint32_t param_1)
{
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x84u), (uint8_t)(0u));
    return t1;
}

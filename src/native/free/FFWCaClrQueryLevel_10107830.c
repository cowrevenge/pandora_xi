/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaClrQueryLevel_10107830.h"

uint32_t FFWCaClrQueryLevel(uint32_t arg1)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0x10u) == 0u) goto L_10107854;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0x10u;
    t1 = (eax & 0xffffff00u) | (eax & 0xefu);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    xi_st16(XI_PTR(unsigned char *, arg1) + (28), (uint16_t)(0xffffu));
    xi_st16(XI_PTR(unsigned char *, arg1) + (30), (uint16_t)(0xffffu));
    return 1u;
L_10107854: ;
    return 0u;
    return eax;
}

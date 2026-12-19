/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MoDX_ClearByteTables_10069ea0.h"

void MoDX_ClearByteTables(unsigned char *self)
{
uint32_t eax;
    uint32_t edx;

    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x310u);
L_10069eb7: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (256), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (-256), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0u));
    if ((int32_t)(uintptr_t)(eax - (uint32_t)(uintptr_t)(self) - 0x10fu) < 256)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        goto L_10069eb7;
    }
    eax = eax + 1u;
    return;
}

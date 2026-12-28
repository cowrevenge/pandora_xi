/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ce40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Pool_InitSlots_1006ce40.h"

uint32_t Pool_InitSlots(unsigned char *self)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;

    xi_st32(self + (2704), (uint32_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa10u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    edx = 0x20u;
L_1006ce58: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ecx));
    if (edx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 0x40u;
        edx = edx - 1u;
        goto L_1006ce58;
    }
    eax = eax + 4u;
    return (uint32_t)(eax);
}

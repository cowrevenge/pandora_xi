/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_logic_small_100ac260.h"

void CMoSchedularTask_logic_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;

    xi_st8(self + (1060), (uint8_t)(0u));
    xi_st32(self + (1028), (uint32_t)(arg1));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x104u);
    ecx = 0x30u;
L_100ac27c: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg1));
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        goto L_100ac27c;
    }
    eax = eax + 0x10u;
    *out_edx = arg1;
    return;
}

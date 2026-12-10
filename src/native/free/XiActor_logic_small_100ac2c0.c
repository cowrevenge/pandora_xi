/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac2c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_logic_small_100ac2c0.h"

void XiActor_logic_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;

    xi_st8(self + (1062), (uint8_t)(0u));
    xi_st32(self + (1036), (uint32_t)(arg1));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10cu);
    ecx = 0x30u;
L_100ac2dc: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg1));
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        goto L_100ac2dc;
    }
    eax = eax + 0x10u;
    *out_edx = arg1;
    return;
}

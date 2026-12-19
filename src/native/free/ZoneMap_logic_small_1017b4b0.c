/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017b4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_logic_small_1017b4b0.h"

void ZoneMap_logic_small(unsigned char *self, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t esi;

    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x355c8u);
    esi = 0x3e7u;
L_1017b4bc: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(eax + 8u));
    if (esi != 1u)
    {
        eax = eax + 8u;
        esi = esi - 1u;
        goto L_1017b4bc;
    }
    edx = eax + 8u;
    eax = eax + 8u;
    xi_st32(self + (226564), (uint32_t)(0xffffffffu));
    *out_edx = edx;
    return;
}

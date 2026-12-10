/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DynVB_Constructor_10043df0.h"

void DynVB_Constructor(unsigned char *self, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t esi;

    xi_st32(self + (0), (uint32_t)(0x1032afd4u));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    esi = 2u;
L_10043e03: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0u));
    if (esi != 1u)
    {
        edx = edx + 0x20u;
        esi = esi - 1u;
        goto L_10043e03;
    }
    edx = edx + 0x20u;
    xi_st8(self + (68), (uint8_t)(0u));
    xi_st8(self + (69), (uint8_t)(0u));
    *out_edx = edx;
    return;
}

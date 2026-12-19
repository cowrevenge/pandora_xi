/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "wide_string_copy_10266090.h"

uint32_t wide_string_copy(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = arg1;
    esi = arg2;
L_1026609b: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)((uint16_t)t1));
    if ((uint16_t)t1 != 0u)
    {
        ecx = (ecx & 0xffff0000u) | t1;
        edx = edx + 2u;
        esi = esi + 2u;
        goto L_1026609b;
    }
    return arg1;
    return 0u;
}

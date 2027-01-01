/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_clamp_length_10211490.h"

uint32_t YkZip_clamp_length(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)(arg2 + arg3) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        eax = eax - arg2;
    }
    else
    {
        eax = arg3;
    }
    if ((int32_t)eax > 0)
    {
        edx = 0u;
        esi = arg2;
L_102114b7: ;
        xi_st8(XI_PTR(unsigned char *, arg1 + edx), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u))))));
        if ((int32_t)(edx + 1u) < (int32_t)eax)
        {
            edx = edx + 1u;
            esi = esi + 1u;
            goto L_102114b7;
        }
    }
    return eax;
}

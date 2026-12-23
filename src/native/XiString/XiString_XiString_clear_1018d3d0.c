/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_XiString_clear_1018d3d0.h"

uint32_t XiString_XiString_clear(struct XiString *self, uint32_t eax, uint32_t edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t p = 0u;
self->field_0x4 = (void *)(uintptr_t)(0u);
;

    p = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->field_0x0))));
    *out_ecx = p;
    *out_edx = edx;

    if (p != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, p) + (0), (uint8_t)(0u));
    }

    return eax;
    return 0u;
}

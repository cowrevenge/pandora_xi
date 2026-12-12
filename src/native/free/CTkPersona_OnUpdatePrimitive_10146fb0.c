/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10146fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersona_OnUpdatePrimitive_10146fb0.h"

uint32_t CTkPersona_OnUpdatePrimitive(unsigned char *self, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    const uint8_t b = xi_ld8(XI_PTR(unsigned char *, ecx) + (16));
    eax = (eax & 0xFFFFFF00u) | (uint32_t)b;

    if (b != 0)
    {
        const uint32_t arg = ecx + 0x14u;
        const uint32_t callee_self = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));

        *out_eax = arg;
        *out_ecx = callee_self;
        *out_edx = edx;

        ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)(arg);

        eax = in_eax;
        edx = in_edx;
    }

    *out_eax = eax;
    *out_edx = edx;
    return eax;
    return eax;
}

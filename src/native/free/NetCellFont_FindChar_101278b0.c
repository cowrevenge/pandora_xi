/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101278b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_FindChar_101278b0.h"

uint32_t NetCellFont_FindChar(uint32_t sp0, uint32_t p, uint32_t first_byte, uint32_t target_byte, unsigned char *ecx, uint32_t edx, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t eax = p;

    uint8_t cl = (uint8_t)first_byte;
    ecx = (unsigned char *)(uintptr_t)(uintptr_t)(((uint32_t)(uintptr_t)(ecx) & 0xFFFFFF00u) | (uint32_t)cl);
    if (cl == 0u)
    {
        *out_edx = edx;
        *out_ecx = (uint32_t)(uintptr_t)(ecx);
        return 0u;
    }

    uint8_t dl = (uint8_t)target_byte;
    edx = (edx & 0xFFFFFF00u) | (uint32_t)dl;

    for (;;)
    {
        if (dl == cl)
        {
            *out_edx = edx;
            *out_ecx = (uint32_t)(uintptr_t)(ecx);
            return eax;
        }

        cl = (uint8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        ecx = (unsigned char *)(uintptr_t)(uintptr_t)(((uint32_t)(uintptr_t)(ecx) & 0xFFFFFF00u) | (uint32_t)cl);
        eax = eax + 1u;

        if (cl == 0u)
        {
            *out_edx = edx;
            *out_ecx = (uint32_t)(uintptr_t)(ecx);
            return 0u;
        }
    }
    return eax;
}

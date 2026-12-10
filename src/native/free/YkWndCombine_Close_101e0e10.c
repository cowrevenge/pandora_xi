/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Close_101e0e10.h"

uint32_t YkWndCombine_Close(unsigned char *self, uint32_t ch, uint32_t eax, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
const uint8_t target = (uint8_t)ch;

    /* mov dl, byte ptr [esp + 4]: only the low byte of edx is written. */
    *out_edx = (in_edx & 0xFFFFFF00u) | (uint32_t)target;

    for (uint32_t eax = 0u; (int32_t)eax < 10; ++eax)
    {
        if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + eax + 0x40u)) == target)
        {
            /* mov al, 1: high bytes of eax are preserved, but eax is 0..9 here. */
            return (eax & 0xFFFFFF00u) | 1u;
        }
    }

    /* xor al, al after eax has become 10: high bytes are preserved, but they are zero. */
    return 0u;
    return eax;
}

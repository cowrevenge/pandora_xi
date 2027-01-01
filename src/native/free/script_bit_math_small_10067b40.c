/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_bit_math_small_10067b40.h"

uint32_t script_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) == 0u)
    {
        edx = 0u;
        goto L_10067b5d;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u))));
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    edx = 0u;
L_10067b50: ;
    if ((uint8_t)eax == (uint8_t)arg1) goto L_10067b63;
    if (xi_ld8(XI_PTR(unsigned char *, edx + esi + 1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx + esi + 1u));
        edx = edx + 1u;
        goto L_10067b50;
    }
    edx = edx + 1u;
L_10067b5d: ;
    *out_edx = edx;
    return 0u;
L_10067b63: ;
    *out_edx = edx;
    return edx + esi;
}

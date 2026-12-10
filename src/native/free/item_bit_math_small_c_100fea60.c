/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fea60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_c_100fea60.h"

uint32_t item_bit_math_small_c(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;

    eax = in_eax & 0xffffff00u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_100fea6b: ;
    if ((uint8_t)arg1 == xi_ld8(XI_PTR(unsigned char *, 0x103624f4u + (uint8_t)loc_4 * 8u)))
    {
        edx = (uint8_t)loc_4;
        goto L_100fea8a;
    }
    edx = (uint8_t)loc_4;
    if ((uint8_t)((uint8_t)eax + 1u) < 8u)
    {
        loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
        goto L_100fea6b;
    }
    loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
    eax = (eax & 0xffffff00u) | 8u;
L_100fea8a: ;
    *out_edx = edx;
    return eax;
    return eax;
}

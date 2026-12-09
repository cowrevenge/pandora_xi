/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101908b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_bit_math_small_101908b0.h"

uint32_t font_bit_math_small(uint32_t arg1)
{
uint32_t eax;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        goto L_101908cd;
    }
    eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
L_101908ba: ;
    if ((uint8_t)eax < 0x80u) goto L_101908c2;
    if ((uint8_t)eax <= 0x9fu) goto L_101908ca;
L_101908c2: ;
    if ((uint8_t)eax < 0xe0u) goto L_101908ba;
    if ((uint8_t)eax > 0xffu) goto L_101908ba;
L_101908ca: ;
    return (eax & 0xffffff00u) | 1u;
L_101908cd: ;
    return eax & 0xffffff00u;
    return eax;
}

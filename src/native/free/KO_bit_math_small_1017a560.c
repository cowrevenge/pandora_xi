/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017a560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_bit_math_small_1017a560.h"

uint32_t KO_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbcu);
    edx = 0u;
L_1017a56d: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (-92)) == 0u) goto L_1017a578;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == arg1) goto L_1017a587;
L_1017a578: ;
    if ((int32_t)(edx + 1u) < 2)
    {
        eax = eax + 0x78u;
        edx = edx + 1u;
        goto L_1017a56d;
    }
    edx = edx + 1u;
    *out_edx = edx;
    return 0u;
L_1017a587: ;
    *out_edx = edx;
    return 1u;
    return eax;
}

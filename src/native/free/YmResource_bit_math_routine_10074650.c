/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_bit_math_routine_10074650.h"

uint32_t YmResource_bit_math_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    if (xi_ld32(self + (8)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (8));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if (eax == 0u)
    {
        edx = in_edx;
        goto L_1007468e;
    }
L_1007466a: ;
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (36)) & 0x7fu) != arg1) goto L_1007467d;
    if (arg2 == 0u)
    {
        edx = arg1;
        goto L_10074690;
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) == arg2)
    {
        edx = arg1;
        goto L_10074690;
    }
L_1007467d: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if (eax != 0u) goto L_1007466a;
    edx = arg1;
L_1007468e: ;
    eax = 0u;
L_10074690: ;
    *out_edx = edx;
    return eax;
    return eax;
}

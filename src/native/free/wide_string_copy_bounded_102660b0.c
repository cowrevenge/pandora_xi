/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102660b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "wide_string_copy_bounded_102660b0.h"

uint32_t wide_string_copy_bounded(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if (arg3 == 0u) goto L_102660e2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = arg1;
    esi = arg2;
    edi = arg3;
L_102660c4: ;
    if (edi == 1u) goto L_102660dd;
    edi = edi - 1u;
    t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)((uint16_t)t1));
    if ((uint16_t)t1 != 0u)
    {
        ecx = (ecx & 0xffff0000u) | t1;
        edx = edx + 2u;
        esi = esi + 2u;
        goto L_102660c4;
    }
    return arg1;
L_102660dd: ;
    xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)(0u));
L_102660e2: ;
    return arg1;
    return 0u;
}

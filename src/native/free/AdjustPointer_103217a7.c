/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103217a7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AdjustPointer_103217a7.h"

void AdjustPointer(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t eax;
    uint32_t edx;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_2 + 4u)) < 0)
    {
        eax = param_1 + xi_ld32(XI_PTR(unsigned char *, param_2));
    }
    else
    {
        eax = param_1 + xi_ld32(XI_PTR(unsigned char *, param_2));
        edx = xi_ld32(XI_PTR(unsigned char *, param_2 + 4u));
        eax = eax + edx + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + edx)) + xi_ld32(XI_PTR(unsigned char *, param_2 + 8u))));
    }
    { *out_eax = eax; return; }
}

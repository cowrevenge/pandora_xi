/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTimeSetAbsorb_100dd4c0.h"

uint32_t ntTimeSetAbsorb(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)arg2 <= 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        eax = 0u;
        ecx = 0u;
L_100dd4d2: ;
        if ((int32_t)(ecx + 1u) < (int32_t)arg2)
        {
            eax = eax + xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
            ecx = ecx + 1u;
            goto L_100dd4d2;
        }
        eax = eax + xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
        edx = xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
    }
    *out_edx = edx;
    return eax;
    return eax;
}

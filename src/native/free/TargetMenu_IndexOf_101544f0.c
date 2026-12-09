/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101544f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_IndexOf_101544f0.h"

uint32_t TargetMenu_IndexOf(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)xi_ld32(self + (0)) <= 0)
    {
        eax = 0u;
        edx = xi_ld32(self + (0));
        goto L_1015450e;
    }
    edx = xi_ld32(self + (0));
    eax = 0u;
    ecx = xi_ld32(self + (4));
L_10154501: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == (uint16_t)arg1) goto L_10154511;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 2u;
        goto L_10154501;
    }
    eax = eax + 1u;
L_1015450e: ;
    eax = 0xffffffffu;
L_10154511: ;
    *out_edx = edx;
    return eax;
    return eax;
}

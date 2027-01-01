/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100492f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"

uint32_t CMoGeneratorClone_FindCmdByType(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u)) == 0u)
    {
        edx = in_edx;
        goto L_1004931e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u));
L_100492ff: ;
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, eax)) == arg1)
    {
        edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax));
        goto L_10049320;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax));
    edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax));
    if (edx == 0u) goto L_1004931e;
    if (eax + (ecx >> 8u & 0x1fu) * 4u != 0u)
    {
        eax = eax + (ecx >> 8u & 0x1fu) * 4u;
        goto L_100492ff;
    }
L_1004931e: ;
    eax = 0u;
L_10049320: ;
    *out_edx = edx;
    return eax;
}

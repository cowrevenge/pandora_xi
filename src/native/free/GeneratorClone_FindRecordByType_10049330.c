/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10049330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_FindRecordByType_10049330.h"

uint32_t GeneratorClone_FindRecordByType(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe8u)) == 0u)
    {
        edx = in_edx;
        goto L_1004935e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe8u));
L_1004933f: ;
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, eax)) == arg1)
    {
        edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax));
        goto L_10049360;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax));
    edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax));
    if (edx == 0u) goto L_1004935e;
    if (eax + (ecx >> 8u & 0x1fu) * 4u != 0u)
    {
        eax = eax + (ecx >> 8u & 0x1fu) * 4u;
        goto L_1004933f;
    }
L_1004935e: ;
    eax = 0u;
L_10049360: ;
    *out_edx = edx;
    return eax;
}

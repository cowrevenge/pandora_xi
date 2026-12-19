/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_GetNearestTarget_101d3eb0.h"

uint32_t YkMyroom_GetNearestTarget(unsigned char *self)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu);
    edi = 0u;
L_101d3ebd: ;
    eax = esi;
    edx = 0u;
L_101d3ec1: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_101d3ecc;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (4)) == 2u) goto L_101d3ee6;
L_101d3ecc: ;
    if ((int32_t)(edx + 1u) < 81)
    {
        eax = eax + 4u;
        edx = edx + 1u;
        goto L_101d3ec1;
    }
    eax = eax + 4u;
    if ((int32_t)(edi + 1u) < 2)
    {
        esi = esi + 0x144u;
        edi = edi + 1u;
        goto L_101d3ebd;
    }
    return eax & 0xffffff00u;
L_101d3ee6: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

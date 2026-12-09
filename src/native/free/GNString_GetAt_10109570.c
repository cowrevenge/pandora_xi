/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_GetAt_10109570.h"

uint32_t GNString_GetAt(unsigned char *self, uint32_t arg1, uint32_t in_ebx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld32(self + (4)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (4));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    if (eax != 0u) goto L_10109590;
    return (eax & 0xffffff00u) | arg1 != 0u;
L_10109590: ;
    if (arg1 != 0u) goto L_1010959b;
    return 0xffffffffu;
L_1010959b: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (0)))
    {
        edx = arg1;
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        goto L_101095b3;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0)));
    edx = arg1;
    ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
L_101095a3: ;
    if ((uint8_t)ecx == 0u) goto L_101095c3;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == xi_ld8(XI_PTR(unsigned char *, edx) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        edx = edx + 1u;
        goto L_101095a3;
    }
    eax = eax + 1u;
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    edx = edx + 1u;
L_101095b3: ;
    return (-(xi_ld8(XI_PTR(unsigned char *, edx) + (0)) < xi_ld8(XI_PTR(unsigned char *, eax) + (0))) & 2u) - 1u;
L_101095c3: ;
    return 0u;
    return eax;
}

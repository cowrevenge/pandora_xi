/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101278d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_FindSubstringIndex_101278d0.h"

uint32_t NetCellFont_FindSubstringIndex(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1012791a;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1012791a;
    }
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = 0u;
L_101278eb: ;
    if ((int32_t)edi >= (int32_t)arg3) goto L_1012791a;
    eax = arg1;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    edx = 0u;
    esi = arg2 + edi - arg1;
L_101278fb: ;
    if ((uint8_t)ecx != xi_ld8(XI_PTR(unsigned char *, eax + esi))) goto L_10127909;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        edx = edx + 1u;
        goto L_101278fb;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = edx + 1u;
L_10127909: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + edx)) == 0u) goto L_10127922;
    if (xi_ld8(XI_PTR(unsigned char *, arg2 + edi + 1u)) != 0u)
    {
        eax = arg2;
        edi = edi + 1u;
        goto L_101278eb;
    }
    eax = arg2;
L_1012791a: ;
    *out_edx = edx;
    return 0xffffffffu;
L_10127922: ;
    *out_edx = edx;
    return 0u;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_bit_math_routine_10109730.h"

uint32_t GNString_bit_math_routine(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld32(self + (4)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (4));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    if (eax == 0u)
    {
        edx = in_edx;
        goto L_1010977f;
    }
    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_1010977f;
    }
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        edx = in_edx;
        goto L_1010977f;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0)));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        edx = in_edx;
        goto L_1010977f;
    }
    edx = in_edx;
    esi = arg1;
L_10109756: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1010976f;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)ecx != (uint8_t)edx) goto L_1010976f;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        esi = esi + 1u;
        goto L_10109756;
    }
    eax = eax + 1u;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1010976f: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10109779;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u) goto L_1010977f;
L_10109779: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1010977f: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}

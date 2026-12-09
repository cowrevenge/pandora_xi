/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_Find_10109830.h"

uint32_t GNString_Find(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(self + (4));
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_10109865;
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    esi = 0u;
L_1010984b: ;
    if ((uint8_t)edx == (uint8_t)eax) goto L_1010986d;
    if ((int8_t)edx < 0)
    {
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) == 0u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
            ecx = ecx + 1u;
            esi = esi + 1u;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ecx = ecx + 1u;
        esi = esi + 1u;
        goto L_1010984b;
    }
L_10109865: ;
    return (eax & 0xffff0000u) | (uint16_t)(eax | 0xffffu);
L_1010986d: ;
    return (eax & 0xffff0000u) | (uint16_t)esi;
    return eax;
}

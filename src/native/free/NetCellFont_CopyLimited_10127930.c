/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_CopyLimited_10127930.h"

void NetCellFont_CopyLimited(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
    {
        ecx = 0u;
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        goto L_1012795d;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    eax = arg2;
    ecx = 0u;
L_1012794b: ;
    if ((int32_t)ecx >= (int32_t)arg3) goto L_10127961;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - arg2), (uint8_t)((uint8_t)t1));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        ecx = ecx + 1u;
        edx = ((edx | t1) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        goto L_1012794b;
    }
    ecx = ecx + 1u;
    edx = ((edx | t1) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
L_1012795d: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + ecx), (uint8_t)(0u));
L_10127961: ;
    *out_edx = edx;
    return;
}

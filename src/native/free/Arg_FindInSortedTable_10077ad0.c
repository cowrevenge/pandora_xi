/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Arg_FindInSortedTable_10077ad0.h"

uint32_t Arg_FindInSortedTable(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if (arg1 != 0u) goto L_10077adf;
    return 0u;
L_10077adf: ;
    if (arg2 != 0u) goto L_10077aec;
    return 0u;
L_10077aec: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (20)) < 0)
    {
        eax = 0u;
        goto L_10077b37;
    }
    edx = in_edx;
    ebx = in_ebx;
    edi = arg1;
L_10077af5: ;
    ecx = arg2;
    esi = edi;
L_10077af9: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_10077b1d;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    if ((uint8_t)edx == 0u) goto L_10077b19;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_10077b1d;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    if ((uint8_t)edx != 0u)
    {
        ecx = ecx + 2u;
        esi = esi + 2u;
        goto L_10077af9;
    }
L_10077b19: ;
    ecx = 0u;
L_10077b22: ;
    if (ecx == 0u) goto L_10077b35;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (44)) >= 0)
    {
        edi = edi + 0x18u;
        goto L_10077af5;
    }
    return 0u;
L_10077b1d: ;
    ecx = -cf + 1u - cf;
    goto L_10077b22;
L_10077b35: ;
    eax = edi;
L_10077b37: ;
    return eax;
    return eax;
}

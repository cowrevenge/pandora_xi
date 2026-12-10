/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312c8d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312c8d_10312c8d.h"

uint32_t fn_10312c8d(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    eax = arg1;
    edx = in_edx;
    esi = in_esi;
L_10312c93: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10312cc9;
    ecx = arg2;
    edx = eax - arg2;
L_10312ca3: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
        goto L_10312cbf;
    }
    esi = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    if (xi_ld16(XI_PTR(unsigned char *, ecx + edx)) != (uint16_t)esi)
    {
        esi = (uint16_t)esi;
        goto L_10312cbf;
    }
    esi = (uint16_t)esi;
    if (xi_ld16(XI_PTR(unsigned char *, ecx + edx + 2u)) != 0u)
    {
        ecx = ecx + 2u;
        goto L_10312ca3;
    }
    ecx = ecx + 2u;
L_10312cbf: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_10312ccb;
    eax = eax + 2u;
    goto L_10312c93;
L_10312cc9: ;
    eax = 0u;
L_10312ccb: ;
    return eax;
    return eax;
}

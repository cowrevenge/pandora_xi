/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d2626.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXGetFormatInfo_102d2626.h"

uint32_t D3DXGetFormatInfo(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x103cc408u)) <= 0x10345730u)
    {
        edx = in_edx;
        goto L_102d2644;
    }
    eax = 0x10345730u;
    ecx = (XI_GLOBAL(uint32_t, 0x103cc408u));
L_102d2635: ;
    if (arg1 == xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
    {
        edx = arg1;
        goto L_102d2649;
    }
    if (eax + 0x24u < ecx)
    {
        eax = eax + 0x24u;
        goto L_102d2635;
    }
    edx = arg1;
L_102d2644: ;
    eax = 0x10345708u;
L_102d2649: ;
    *out_edx = edx;
    return eax;
    return eax;
}
